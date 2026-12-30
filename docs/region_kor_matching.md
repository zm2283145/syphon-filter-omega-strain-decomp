# Korean (SCKA_200.32) region matching

This is the Korean/Asian counterpart of [region_pal_matching.md](region_pal_matching.md).
Functions whose code in the Korean release (SCKA_200.32, NTSC-J/A) differs from US are
built byte-for-byte from the shared sources. A preprocessor define selects the Korean
values; the US build (`configure.py` defines no region macro) is unchanged and stays at
SHA-256 `9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`.

## Design

* `include/region.h` adds a Korean block after the PAL block. It is additive and leaves
  `REGION_SEL`/`REGION_PAL` unchanged:
  * `-DSFO_KOR` → `REGION_KOR` = 1 (otherwise 0), `REGION = REGION_KOR_ID` (2);
  * `REGION_KSEL(other, kor)` gives `kor` in the Korean build and `other` everywhere else.
* `SFO_PAL` is never defined together with `SFO_KOR`, so `REGION_SEL(us, pal)` gives the
  US value in the Korean build. Where PAL already differs, nest the selectors:
  `REGION_KSEL(REGION_SEL(us, pal), kor)`. Korean is often PAL-lineage, so `kor` is
  frequently the PAL value.
* Korean-only fields and statements go in `#if REGION_KOR ... #endif` blocks.
* Source edits are recorded in `config/SCKA_200.32/region_hunks.json`. This manifest is
  applied after the PAL manifest `config/SCES_520.33/region_hunks.json`, and its
  contexts are the text after the PAL hunks. Re-applying is idempotent.

## Usage

```sh
# Korean check (writes progress/SCKA_200.32/region_matches.json)
python tools/region_match.py --serial SCKA_200.32 check
python tools/region_match.py --serial SCKA_200.32 check --no-write SFOGame/Source/game_2
python tools/region_match.py --serial SCKA_200.32 diff --compiled cGameSystem_QueueMovie
# Region hunks
python tools/region_hunks.py export PALONLY HEAD --serial SCKA_200.32   # record Korean edits
python tools/region_hunks.py apply --serial SCKA_200.32             # apply PAL, then Korean
python tools/region_hunks.py apply                                  # PAL only (default)
```

`PALONLY` is a commit holding pristine `6931875b` sources with only the PAL manifest
applied (`apply` on a `6931875b` checkout), so the Korean manifest holds exactly the
changes beyond the PAL-edited text. On `6931875b` sources, `apply` followed by
`apply --serial SCKA_200.32` reproduces the merged tree.

In the `diff` output the right-hand side is labelled "PAL", but with `--serial SCKA_200.32`
it shows the Korean binary.

Statuses: `match` (credited); `unverified` (code bytes match, but the unit's
.data/.rodata, which hold Korean strings, could not be placed); `relocation` (code
matches, but a data relocation target differs); `mismatch`.

## Tool changes (shared files)

* `include/region.h`: Korean block (`REGION_KOR_ID`, `REGION_KOR`, `REGION_KSEL`, and
  since round 3 `REGION_KARG(x)`, which expands to `, x` under `SFO_KOR` and to nothing
  otherwise; it adds a trailing parameter or argument).
* `tools/region_match.py`:
  * `REGION_DEFINES` gains `"SCKA_200.32": "-DSFO_KOR"`.
  * `REGION_COMPILERS` maps a region serial to compiler substitutions:
    `{"SCKA_200.32": {"mwcps2-3.0b50-030527": "mwcps2-3.0b38-030307"}}`. `compile_unit`
    swaps the compiler path in the unit's US command line before adding the define.
    Serials not in the table, including PAL, are unchanged.
  * `Carry` uses `region_progress.Matcher` when it exists and falls back to
    `locate`/`check` otherwise.
  * Round 3: region-only symbols. `Carry` reads `config/<serial>/region_symbols.txt`
    (lines `name = 0xADDR;`) when it exists. `target()` resolves a relocation to such
    a name, which is not in the US symbol tables, to that region address. Only Korean has
    the file (`KOR_00423440`), so PAL results are identical.
  * Round 4: a `region_symbols.txt` name now takes precedence over a US global of the
    same name. Korean links newer libezctl/libezcnf versions, so `ezNetCtlExit`,
    `ezNetCnfInit` and `ezNetCnfExit` have different Korean addresses.
  * Round 4: data-section base inference. A unit with several sections of the same name
    (e.g. one `.data` per string) used to collapse them into one inferred base, so the
    unit stayed `unverified`. Inferred bases are now keyed `name#shndx` when a section name
    repeats, and `check_inferred` parses that key. Units with unique section names keep
    the old keys. This also verifies more PAL units: the PAL check goes from 205 to 213
    matched, carried-over non-matches go from 26 to 2, and no PAL match is lost.
  * Round 7: `region_symbols.txt` names may be double-quoted
    (`"__ct__Q23std...<...>Fv" = 0x288A20;`), so C++ template instances, whose names
    contain spaces, commas and angle brackets, can be overridden. Unquoted lines are
    parsed as before.
* `tools/region_hunks.py`:
  * `--serial` on `export`/`apply` (default `SCES_520.33`, the old behaviour).
  * `apply --serial X` applies every manifest up to and including X in order: PAL, then
    Korean.
  * `export --serial X` records only the changes beyond the earlier manifests.
  * A change that is still pending in its own file is no longer counted as "already"
    applied because its text appears in another file. This also covers pure insertions
    (empty `old`), e.g. a Korean `#endif` whose context repeats in another file.
* `docs/region_kor_matching.md`: this file.

## Patterns found

* **Older compiler.** The Korean executable was built with CodeWarrior 3.0 build 38
  (`mwcps2-3.0b38-030307`) for every unit that US builds with build 50
  (`mwcps2-3.0b50-030527`), 27 report units. With `REGION_COMPILERS`, 36 functions
  matched with no source changes and no matches were lost.
* **Swap-remove loop bound.** In the "remove, order not preserved" loops Korean
  compiles `for (i = 0; i <= last; i++)` where US has `last >= i`. The US form gives
  `bltz` + `nop`; the Korean form gives `slt $at` + `bnez`. The fix is
  `#if REGION_KOR` around the `for` line, in GobjMan_2 (2 sites), gameobj_5,
  AgentData_13, taser_6, grenade_3, human_93, backpack_3 and human_21: 8 matches.
  `cBaseObjList_Purge` matched in round 15.
* **PAL-lineage layouts.** Many struct offsets match PAL rather than US, e.g.
  `cGameSystem` (game_2/22/28) and sound/lobby `__LINE__` sites, so many fixes reuse the
  PAL value (`REGION_KSEL(REGION_SEL(us, pal), pal)`). Not every PAL difference carries
  over: wrapping every PAL site lost a match and gained none, so only verified sites are
  nested.
* **Memory-manager `__LINE__` constants** shift per file:
  * +3 in SpecFxDefs_7/17;
  * +0x15 in mem_3;
  * roughly +0x21 in game_*;
  * other values in particle_3, guiWidget_5, bullet_2, map, SFOLobby_Connect, etc.
* **Confirm-button masks** go from 0x40 to 0x20, the Asian circle/cross convention:
  * GuiRatings, GuiStartMenu_9, guiArrayWidget_6, GuiKeyboard (canvas flag);
  * GuiCommandCenter is still open.
* **Struct layout changes:**
  * MemCard: +4 at ≥0x560;
  * GuiMessageBox: new field at 0x54, and the ScreenRefHolder pad grows to 0x8C;
  * GuiStartMenu: 8 items instead of 7, +4 at ≥0xAC, and a new 0xAC field cleared in
    ctor/Create;
  * GuiKeyboard: +4 before and after `sel`;
  * cJoyPad: a fifth button mask at 0x11C and +4 at ≥0x12C;
  * GuiGameOptions: +4 at 0x8C, and the SetValues text order is swapped;
  * Checkpoint event: +0x40;
  * MoviePlayer: +0x9C at ≥0x190;
  * subtitle languages: 9 instead of 8, and GuiSubTitleDisplay row limits go
    0x3F→0x41 and 0x2E→0x30.
* **Literal-only differences** are wrapped automatically in kor2, with the PAL-style
  autoselect run against Korean.

* **Round 3: call-signature changes.**
  * `cGameFrontEnd_PushMessageBox` (KOR 0x2A9120) has a 7th byte argument. Prototypes
    gain `REGION_KARG(int)` and calls gain `REGION_KARG(0)`, across about 41 files. Two
    GuiOnlineConnect sites pass 1 (KOR 0x2A0E48, 0x2A26E8).
  * `GuiKeyboard_Display` (KOR 0x332230) gets a byte-limit argument after max-chars:
    0x20 for 0xF, 0xC8 for 0x28, 0x40 for 0x40.
  * `GuiOnlineOptions_ExitScreen` (KOR 0x2BBBC0) gets an `ask` argument. `HandleInput`
    passes 1 for the first button and 0 for the second; the Korean body shows box type 5
    with string 0xE and callback id 0x21. Matching needs an early `return` after the
    message branch, so the branch to the shared exit is not threaded.
* **Message-id shifts.** Many lobby/keyboard message ids are +1 in Korean, both at
  the call site (`PushMessageBox`/`GuiKeyboard_Display` ids) and in the matching
  `onMessage` comparisons (e.g. NetContacts 0xD→0xE, NetMessages 0x19→0x1A,
  OnlineOptions 0x1E→0x1F).
* **Korean-only helper `KOR_00423440`** (`int f(void*) { return 1; }`, globalization_2,
  no US counterpart). Korean calls it on a `String` before `c_str` when the text goes to a
  text widget or the lobby. It is declared as an extern and resolved through
  `region_symbols.txt`. Matched callers: GuiNetContacts_SelectAgentRemove,
  GuiNetAgencyCell_SelectAgentRemove, GuiNetMessageArray_onElementRender,
  GuiNetContacts_onMessage.

* **Round 4: Korean-only globals and new code.**
  * `cMap_Deactivate` sets a Korean-only byte (`KOR_004A0568`) to 1, `cMap_Activate`
    clears it, and `cMap_ctor` sets it after `cMap_ResetCamera`. The `SfoNew`/`SfoDelete`
    and `cMap_Activate` `__LINE__` values shift (+5/+6).
  * `GuiTitleScreen_onWake`: after `VerifyMemCard`, Korean pushes a message box
    ("MC_ALERT"/"MC_ISAUTOSAVE") and clears three Korean-only globals
    (`KOR_004979F8`, `KOR_005134E0`, `KOR_004979F0`).
  * `cMachine_ctor`: the allocation size is `REGION_KSEL(REGION_SEL(0x8A80, 0xa300), 0xCF0)`
    and the `__LINE__` is the PAL value.
  * `SFOLibInit_RequestEzNetConfig` calls `ezNetCtlExit` as PAL does
    (`#if REGION_PAL || REGION_KOR`).
  * Hunk note: `region_hunks.py` places an added `#include` after the first include
    block, so sources put `#include "region.h"` there (map_6.c).

* **Round 5: misplaced US data symbols.** The carry-over places some small US data
  objects at the wrong Korean address (unconfirmed or content-matched to a similar
  object). `config/SCKA_200.32/region_symbols.txt` now also lists the Korean address of
  such a US symbol, taken from the Korean code that uses it and backed by contents:
  pointer words that map to the corresponding Korean objects, equal strings, or the same
  neighbours at the same offsets (localized strings such as "QuitTitle" -> "MC_ALERT").
  This needs no source change and credited 12 functions (MemCard_MemCard* (4),
  GuiStartMenu_onAdd, GuiMissionSetup_Activate/onMessage, cGameOptions_Load,
  cGameSystem_ShowEndMissionScreens, GuiAccountLogin_EditPassword,
  GuiAgentCreate_onInput, cGameSound_StopVAG).
* **Round 5: Korean CharMap.** The Korean character map holds 16-bit glyph indices:
  `{ u8 owned; int size; int count; u16* chars; u16 buf[0x30][0x100]; u16* pages[256]; }`
  (pages at 0x6010) at 0x00574720. `CharMap_ctor(self, src, size)`, `CharMap_Load`
  (struct under `#if REGION_KOR`, page limit `REGION_KSEL(REGION_SEL(4, 5), 0x30)`)
  and `CharMap_Lookup` (16-bit pages) have Korean variants. `D_0055CA90` is mapped to the
  object start; `AgentFile_DecodeName`/`EncodeName` read the count through the Korean-only
  symbol `KOR_00574728` (an `&D_0055CA90 + 8` expression makes MWCC hoist the address).
  `nGlobalization_LoadCommonStrings` then matches unchanged.
* **Round 5: statement order.** `cMemMan_Init_void` clears the four `mBinReadyFlag`s in
  reverse order (code matches; still `unverified`, data section not placed).

* **Round 6: loop hoists.** Several loops (cElevatorGOBJ door/callbox checks,
  cNIEventOBJ child loops, cGameGOBJ_Enable/Disable, cSfxScheduler_ClearItemList,
  cTexMan_FlushDeletedTextures, cScriptInterpreter_RemoveFromAllGroups) are compiled by
  the Korean toolchain with the loop bound/base loaded before the loop; `#if REGION_KOR`
  variants hoist the load into a local.
* **Round 6: cGameSystem layout.** Korean cGameSystem has extra fields (offsets from 0x84
  shift by 8); Init, Reset, NextFrame, Render, HandleMessage, FindVUMGOBJ (2) and
  RemoveVUMGOBJNames use the KOR layout and call Korean-only functions through
  `KOR_*` symbols in `config/SCKA_200.32/region_symbols.txt`.
* **Round 6: movie player and subtitles.** Korean subtitles keep 4 text lines
  (`include/MovieSubtitles_types.h`, KOR `SubtitleBlock`); cMovieSubtitles_FirstFrame/
  ResetText, cSubtitleFeed_GetDisplayFlags, cSubtitleFont_dtor, cMoviePlayer_dtor and
  GameFlow_StartMovie follow.
* **Round 6: cFont.** The Korean cFont is 0xCE8 bytes; cFont_ctor/dtor use the KOR size and
  a vtable override.
* **Round 6: MGCL/lobby.** `SFOMGCL_Initialize_Module` (0x2FC-byte module object),
  `SFOLobby_GetErrorDetails` (an inserted error code), `SFOLobby_ContactUpdateMemberList`.
* **Round 6: UI text.** Language widths in GuiWeaponStats_onAdd, ASCII-only toupper in
  GetCodename/GuiTextListWidget_FindItem, a language-suffixed loading screen, GuiMessageBox
  font selection and callback (SetInfo, SetMessageText, onInput, onMessage),
  `StringPool_Load`, GuiTitleScreen_onAdd (unk48), GuiAgentSave_SaveDone (a save flag),
  GuiAgentLoad/Save_onWake, GuiAchievementScreen_PopulateList, cInfoBar_SetScrolling
  (`include/label_text_refresh.h` `LTR_TAIL`).
* **Round 6: C++ virtual casts.** GuiMapScreen_onAdd and GuiOnlineOfflineSelect_onAdd look
  up child widgets and cast them with a virtual `IsClass` call (`$t9`). This needs a real
  C++ class under `#pragma cplusplus on` (`VPAD16(a) VPAD4(b) virtual int IsClass(char*)`)
  and an inline `(p && p->IsClass(name)) ? p : 0`. GuiOnlineOfflineSelect also caches four
  widget pointers (KOR struct, ctor/Create).
* **Round 6: hunk round-trip.** `region_hunks.py` does not export include-only lines and
  re-inserts `#include "region.h"` after the leading header comment; sources now use that
  position so that applying the hunks reproduces them exactly.

* **Round 7: lobby and SFOLobby.** All of `SFOLobby_Config.c` and further SFOLobby/MGCL
  functions (`__LINE__` shifts, server-side text-filter errors, the `KOR_00542800` and
  `KOR_005446D8` globals, wait timers); the GuiNetAgencyCell and cDME callbacks,
  cGameFrontEnd, cGameOptions_ctor, the GuiTextEditWidget UTF-8 helpers.
* **Round 7: data strings.** Several units were `unverified` only because Korean changed a
  string in their data section: `__FILE__`-style names passed to `cMemMan_Deallocate`
  (`"GameGOBJ.hh"`, `"memcard.hh"`), the title GUI name `"TITLE_K"` (GuiCommandCenter,
  GuiGameOptions_ExitScreen), and the sinit class-rep names, which are off by one in US
  (GuiOnlineOptions/GuiMissionList/GuiNetContacts/GuiChatWindow/GuiNetAgencyCell) and
  correct in Korean. Each is a `REGION_KSEL` on the string.
* **Round 7: pointer tables.** The globalization language-name table has an eighth
  entry (`"KOREAN"`, `KOR_004CDB90`), which fixes both `nGlobalization_GetLanguageName_*`.
* **Round 7: address overrides.** `cMemMan_Init_void` (linker `_end` and stack symbols),
  `StaticInit_GuiObjectivesFactory`, and `cAgentData_ctor` (nine template instances,
  quoted names) match through `region_symbols.txt` overrides.
* **Round 7: stack frame.** In `cGameSystem_dtor` the Korean allocator guard sits 0xC
  bytes into a 0x1C-byte local. A `KGuard_36DF0 { char pad[0xC]; Guard_36DF0 g; }` local,
  passed as `(char*)&kg + 0xC` to the ctor and `&kg.g` to the dtor (two different
  expressions, so the address is not kept in a saved register), reproduces the frame.
  Plain unused padding locals are removed by the compiler and do not work.
* **Round 7: other.** `StaticInit_AgentData` clears two bit arrays in reverse order;
  `GuiOnlineConnect_DisplayDNASError` uses 0x200-byte buffers and flag 0x21;
  `GuiAccountLogin_EditUserName` a different message-box id.

* Round 8: `switch` on the raw value. Korean code that tests a switch value with `addi`
  (instead of `addiu`) before the `sltiu` range check comes from `switch (x)` with the
  original case labels; the US form `switch (x - k)` with shifted labels emits `addiu`.
  Under `#if REGION_KOR` the switch head is rewritten and the labels are shifted back
  (`cGrenade_NextFrame`, `GuiInterfaceDecorator_onMessage`, `cHuman_HandleMessage`; the
  last one also takes PAL's `cCheckpoint_SetString(..., 0)` and the `__LINE__` 0x54F).

* **Round 9 (claude-kor-1): PAL-lineage forms and GS packet builders (506 -> 565).**
  * **PAL forms reused.** The PAL forms added in the pal2/pal3 rounds also fit Korean for about 45 functions (lobby and GUI
    screens, DME, front end, memory card idle, joypad read, subtitles purge, XLib_Init/NextFrame, cHuman_InitHuman ...). Per
    function (or per file where prototypes interlock) the guards are widened: `#if REGION_PAL` -> `#if REGION_PAL || REGION_KOR`,
    `#if !REGION_PAL` -> `#if !REGION_PAL && !REGION_KOR`, `REGION_SEL(us, pal)` -> `REGION_KSEL(REGION_SEL(us, pal), pal)`,
    `REGION_PAL_ARG(x)` -> `REGION_PAL_ARG(x) REGION_KARG(x)`; an edit is kept only when the function then matches the Korean
    bytes and no other Korean or PAL match is lost. Korean-specific values replace the PAL one where they differ (line numbers,
    `cGameFrontEnd_DestroyGui` 0x4FC, `cMovieSubtitles_Purge` 0xC6/0x42D/0xCE/0xD4 and the 0xCE8-byte font).
  * **`include/region_kor_names.h`.** PAL region source names PAL-only code/data by PAL address (`func_pal_XXXXXXXX`,
    `D_pal_XXXXXXXX`). Where Korean shares the form, the header (macros only, included by `region.h` under `SFO_KOR`) maps each
    such name to `KOR_XXXXXXXX`, whose address is in `config/SCKA_200.32/region_symbols.txt`. Each pair was decoded from Korean
    code that is otherwise byte-identical to the PAL form compiled for Korea; pairs referenced from several functions agree, and
    seven reproduce symbols found independently in earlier rounds (0x58F900, 0x58F920, 0x4CF1D0, 0x423440, 0x423AA0, and this
    round's 0x544850, 0x550F60). PAL-only helper functions defined in source (`func_pal_002A2DC0`, `func_pal_002A8630`) then
    also match their Korean copies (`KOR_002A4100`, `KOR_002AA330`).
  * **GS packet builders (PAL == US code).** `XLib_ClearZBuffer`, `XLib_ClearScreen_void`, `XLib_ClearActiveBuffer`,
    `XLib_UpdateRenderFrameEnv`, `XLib_FrameBuffToUserEnv`, `XLib_SetModelContext`, `XLib_FullScreenSprite`, `XLib_DrawLines`,
    `XLib_DrawSprites2`, `XLib_DrawStrip`: the Korean code keeps the packet base and stores at growing offsets where US
    re-increments the pointer. The US sources need `#pragma opt_propagation off`; Korean is the default (the pragma is guarded
    `#if !REGION_KOR`, xlib_2/4/9), xlib_2/xlib_4 also carry the equivalent indexed `q[i]` form, `XLib_FullScreenSprite` uses
    `unsigned` y1/tv16 with plain expressions, and xdrawprim_2 writes the second tag at `p[1]` and advances once (`PKT_HEAD2`).
  * **Korean-only globals.** `cParticle_Render` returns early unless `KOR_004A0568` (the map flag); `cHuman_InitHuman` resets
    `KOR_004967D8/DC/E0`; `XLib_Init` clears `KOR_00550F60`; `cFileIO_IsReadDone` sets `KOR_00544850`;
    `GuiGameCanvas_onMessage` clears `KOR_004FC180`.
  * **Compiler check.** Every unit was compiled with ten CodeWarrior builds (3.0b38 ... 3.0.1b103): b38 is right for Korean; the
    functions whose PAL code equals US but whose Korean code differs need source forms, not another compiler.
  * **Manifest note.** `include/region_kor_names.h` is a new file and, like `include/region.h`, is copied rather than produced
    by the hunks; the per-block pragma guards carry a block-name comment so each hunk is unique.

* **Round 10 (claude-kor-2): container accessors (565 -> 606).**
  * **Hoisted data-pointer address.** In about 40 functions whose PAL code equals US, the Korean code is 8 to 0x14 bytes
    longer: before a loop it computes the address of an array's data pointer (`addiu $sN, obj, off`) and reads the pointer
    through that register on every pass, where US reads `off(obj)` directly. The Korean accessor is an inline that takes
    the embedded container object (`{x0, count, data}` at `off - 8`, or a list `{n, head}`) and reads the pointer through a
    reference (C++ `T*& Data() { return data; }`) or its address (C `T** DataP(Arr* a) { return &a->data; }`); it is
    called as `Data((Arr*)&obj->member)`. MWCC then keeps `obj + off` as a value and hoists it out of the loop. An accessor
    on the outer object pointer does not do this. Each site is a `#if REGION_KOR` accessor plus a macro that expands to the
    plain member access elsewhere, so US and PAL text is unchanged after preprocessing.
  * **Loop variables.** Where the loop counter (or count) then lands in another register than in the Korean code, the
    Korean loop has its own block-scope variables (`for (int j ...)`, `{ int m; int j; ... }`) instead of reusing the
    function-level ones (`cSkeleton_CreateBones`, `cAgentData_Reset`, `cTerrain_InitializeActivation_cPopulationR`,
    `ClassDef_exportFields`).
  * **Matched:** `cSkeleton_CreateBones`, `cScriptInterpreter_Reset` (vector `back()` and list `front()`),
    `cScriptInterpreter_exportData`, `cScriptInterpreter_callScheduledFunction`, `EnumDef_exportData`,
    `ClassDef_exportFields`, `MemberFunc_ctor`, `GuiRatings_onAdd`, `GuiCanvas_ProcessInput_cJoystickR` and
    `GuiCanvas_NextFrame` (list `front()`), `GuiArrayWidget_onRender`, `cHotbox_HandleInteract`, `cHud_SetScope`,
    `cAgentData_Reset`, `cAgentData_GetRequirements`, `cInteractGOBJ_HandleMessage`, `cPathedGOBJ_HandleMessage`,
    `cNIEventBase_NumChildrenActive`, `cNIEventBase_GetFirstVUM`, `cNIEventFXTrack_Init`, `cNetMsgThrottle_NextFrame`,
    `cTerrain_AddActivation`, `cTerrain_InitializeActivation_cPopulationR` and `_cArrayP`.
  * **Second batch.** More of the same family: `cHotbox_HandleExit`, `cAirTaser_AddTension`,
    `cScriptInterpreter_findFunc_FuncDefInitP` and `GuiSlideShow_BuildZeusSlideShow` (C units: an accessor with an
    `unsigned` index on the embedded array object, or one returning the address of the data pointer),
    `cParticleSystem_LoadRequestedEffects` (pointer taken before a `do`/`while`, plus `__LINE__` +8).
  * **Arrays cleared downwards.** `nGobjManager_InitIDs` and `cDME_Init_PreLobby` clear their arrays from the last element
    down (`for (i = 255; i >= 0; i--)`), as `StaticInit_AgentData` and `cMemMan_Init_void` do. `cNetObj_Clear` has the
    same loop but is still open (one register).
  * **PAL forms.** `GuiGameCanvas_DispatchInput` (PAL quick-chat path), and the PAL forms added in b76588de:
    `GuiNetAgencyCell_PollLobby`, `GuiOnlineConnect_Back`, `GuiOnlineConnect_DnasRetry`, `GetDNASErrorStrings`,
    `std_vector_deleter_cString_clear`. `D_004AABF0` (an empty-string message-box title) is at 0x004B7A60 in Korean
    (`region_symbols.txt`; four references in two functions agree, contents equal).
  * **Third batch.** `cNetObj_SendMessage` clears its five counters from the last one down (the same downward order);
    `GuiOnlineConnect_onInput` is the PAL form with the cancel button 0x40 (confirm and cancel are exchanged in Korean);
    `GuiOnlineOptions_onMessage` and `Actor_HandleObjectAction` take the PAL forms (four more names in
    `region_kor_names.h`).
  * **Same family, still open** (right length, two registers swapped between the hoisted address and another temporary):
    `cBaseObjList_Purge` (matched in round 15), `GuiMissionList_UpdateSelectList`, `cScriptInterpreter_SymbolTable_dtor` (matched in round 18),
    `cScriptInterpreter_removeString` (also `i <= n`), `cNIEventFloatTrack_Init_cPopulationR` (one `nop`).

* **Round 11 (claude-kor-3): SDK ez libraries and UI additions (606 -> 628).**
  * **libezctl / libezcnf.** Korean links the same later revision of the ezNetCtl / ezNetCnf client libraries as PAL. The
    PAL bodies added in 02361849 (`src/lib/libezctl/libezctl.c`, `src/lib/libezcnf/libezcnf.c`) are selected with
    `#if defined(SFO_PAL) || defined(SFO_KOR)`; under `SFO_KOR` the two units include `region_kor_names.h` (macros only),
    which maps the eleven PAL-addressed names to their Korean objects (each decoded from Korean code that is otherwise
    byte-identical; names used by several functions agree). `config/SCKA_200.32/compiler_overrides.json` lists the two
    units with the same compiler entry as the PAL file, so `region_match.py` compiles them for Korean. All fourteen
    `ezNetCtl*` / `ezNetCnf*` functions and `dmaIOP` match.
  * **Sound archives.** `cGameSound_Unload` formats the voice archive names with the language suffix
    (`"%s\\%s\\SNDVAG%s.HOG"`, `"ZMEDIA\\SNDVAG%s.HOG"`): `REGION_KARG(Loc_GetLanguageSuffix())` on two `sprintf`
    calls. The three format strings are US data symbols whose Korean addresses are given in `region_symbols.txt`
    (contents checked); with them `cGameSound_Load` verifies as well.
  * **Extra widget lookups.** `GuiGameOptions_onWake` shows a fourth widget (`"label_press"`) after the `if`/`else` (in
    both cases, not only in the front-end branch); `GuiAccountLogin_onAdd` shows `"buttoncircle"`. In the second one the
    name parameter of `GuiWidget_FindChild_charP` is a pointer in the Korean build (with an `int` parameter MWCC
    materialises the literal's address before the object argument).
  * **Reading a diff.** A positional word count hides structure: in `GuiGameOptions_onWake` every register of the
    then-branch differed only because the fourth lookup had been put inside the `else`; the branch offsets of the
    Korean code show where a join is.
  * **Second batch: more Korean UI additions.** `GuiPersonnelMenu_SetInfo` looks up `"buttoncircle"` and `"select"` by name
    (instead of the cached widget at 0xA4) and hides both while a voice line plays; `GuiStartMenu_onWake` shows
    `"label_press"` and greys out menu item 6 outside multiplayer (an inline with a `bool` parameter gives the
    `sltu`/`xori` normalisation of `!cDME_m_bIsMultiplayer`; Korean has nine item slots, `id` at 0xB4);
    `GuiStartMenu_onMessage` accepts answer 1 as well and restarts with kind `a3 == 0 ? 2 : 1`;
    `GuiEquipmentSetup_onMessage` resets the `"readybutton"` text to `EQS_EQUIP` before opening the equipment screen.
  * **Open signature: unfilled delay slots and aligned labels in Korean-added code.** In `GuiAgentCreate_NextScreen`,
    `GuiRadioLog_onAdd` (Korean adds `panel->bF0 = 1` at the end of the `if` block) and
    `Script_cAgentData__RegisterLevel(_2)` (Korean adds `if (bv != -1) bv += 0x78; if (cv != -1) cv += 0xF0;` before the
    par-time record) the natural source gives the right instructions, but the compiled code moves the instruction after a
    skipped block into the branch delay slot (and shares the constant -1), while the Korean code leaves a `nop`, pads the
    join label to 8 bytes and reloads the constant. Directive-only asm barriers, inline helpers, `goto`, `switch` and
    `? :` forms did not reproduce it; the cause is probably one compiler state shared by these functions.
  * **Near miss.** `GuiAgentCreate_NextScreen` (6 words): Korean builds the "no card" text as a `String`, passes it to
    the Korean-only `KOR_002A55E0(String*, int)` (replaces a marker in the text by the space needed, from
    `cMemCard_GetClustersNeeded`) and uses `c_str()` as the message. The form
    `{ Str* ps = &s; ctor(ps, m ? m : ""); }` gives the right length; Korean keeps the `? :` result in `$v0` and copies it
    after the join (`b; nop; nop` before an 8-aligned else label), the compiled code copies in both arms. The same
    helper is called from `GuiTitleScreen_VerifyMemCard` (2), `FrontEnd_SetLoadingScreen`, `SaveAgentWidget_Prepare` and
    `SaveAgentWidget_SpaceCheck`, where the Korean code has the compiled shape.

* **Round 12 (claude-kor-4): the unit compiler, memory-card messages, more PAL forms (628 -> 699).**
  * **The "unfilled delay slot / aligned label" signature is the compiler build.** Korean is CodeWarrior b38 output
    throughout. `tools/region_match.py` only mapped b50 to b38; units the US configuration compiles with
    `mwcps2-3.0.3-020716` (`AgentData_9`, `GuiStartMenu_8`) were therefore compiled with 3.0.3 for Korean too, and 3.0.3
    never emits the `nop` delay slot, the 8-byte aligned join label and the reloaded constant that b38 produces for a
    small `if` block. `config/SCKA_200.32/compiler_overrides.json` may now name a CodeWarrior build for a unit
    (`{"compiler": "mwcps2-3.0b38-030307"}`; flags stay those of the US unit). With b38: `Script_cAgentData__RegisterLevel_2`
    and `Script_cAgentData__RegisterLevel` (Korean adds `if (bv != -1) bv += 0x78; if (cv != -1) cv += 0xF0;`, longer par
    times) and `GuiRadioLog_onAdd` (Korean sets the panel byte 0xF0) match. US source that is tuned to 3.0.3 needs its b38
    spelling under `#if REGION_KOR`: the declaration order of the argument slots and locals in the four other
    `AgentData_9` script natives, and the widget cast written as one conditional expression
    (`return (obj && obj->IsA(x)) ? obj : 0;`) in `GuiStartMenu_8`.
  * **Memory-card messages through `KOR_002A55E0`.** `GuiTitleScreen_VerifyMemCard` builds each message as a `String`
    (`ctor(&s, text ? text : "")`), lets the Korean-only helper `KOR_002A55E0(String*, int clusters)` fill in the space
    marker (-1: computed there), and passes `c_str()`; the "checked" flag is set at the end, and the no-card message
    additionally needs the flag or `force`. Configuration bytes sit 4 higher than in US (0x5A1/0x5A2, free clusters 0x5A8,
    card slot 0x5AC): the same offsets finish `GuiSaveAgentWidget_Write`, `GuiAgentCreate_onMessage` and
    `GuiOnlineOfflineSelect_SetOnlineState` on top of their PAL forms.
  * **PAL forms.** `GuiCommandCenter_onAdvanceTime` (pal8 form), `GuiOnlineConnect_RetrieveServerNotices`,
    `GuiOnlineConnect_IsRetryableError`, `Actor_Revive` and `Actor_FireRespawnTimer` (PAL form with Korean line numbers,
    +0x16), `cElevatorGOBJ_ctor` (PAL form plus the embedded-vector accessor of round 10 with a block-scope counter).
  * **GuiOnlineOfflineSelect.** Korean keeps a connection state at `self+0x10`: `onInput` only reacts in state 0;
    `onAdvanceTime` (state 2) clears `KOR_00541158`, switches the front end online and opens `GuiOnlineConnect`
    (state 3); `onWake` (state 1) pumps the front end until pending boxes are gone (`KOR_002A8DF0`), asks
    `MC_ALERT`/`NET_RECONNECT` (answer id 0x15B3), pumps until answered and goes to state 2 or 0. `onAdd` and the
    constructor keep their existing Korean forms (widening every PAL guard of the file loses the constructor).
  * **Tools (workspace).** `allon.py` widens all PAL guards per merge block and lists functions that then match or change
    size; `qd.py` is a fast compiled-vs-Korean instruction diff; `cscan.py` compiles a variant with every CodeWarrior build.
  * **Second batch.** `cGameFrontEnd_NextFrame` matches with the shared PAL-round text (`__umoddi3` named in the Korean
    `region_symbols.txt`). Korean drops the PAL text-conversion checks (`func_pal_0041ED90`) again:
    `GuiAccountLogin_RegisterAccount`, `GuiAccountLogin_LoginAccount`, `GuiMissionLobbyScreen_onMessage`;
    `GuiAccountLogin_onInput` has no network-configuration shortcut. Cached state: `GuiTitleScreen_SavedAgentExists`
    keeps its answer per card slot id (`KOR_004979F0`, `KOR_005134E0`), `GuiAgentDirectoryWidget_UpdateNameList` returns
    early when the slot id cached at 0x80 is unchanged and `GuiAgentDirectoryWidget_onWake` resets that cache to -4.
    `GuiOnlineConnect_Update` restarts the connection in state 0xB (set by the reconnect prompt).
    `GuiKeyboard_ApplyLayout` is the PAL form read through a C accessor of the embedded vectors (unsigned index, block-scope
    counter in the second loop). `FrontEnd_CreateCanvas` still compares the ini key but has one interface hog.
    `GuiTitleScreen_onAdvanceTime` and `GuiGameOptions_onMessage` differ from PAL only in card offsets / a box id.
  * **Placement.** `GuiObjectives_GetClassName` / `_IsClass` are at 0x46C0F0 / 0x46C100 and `GuiMapScreen_IsClass` at
    0x47A3C0 (the carry-over had paired the GuiMapScreen copies with GuiObjectives); a `region_symbols.txt` address of a
    function is now also tried as a candidate by `check_function`, because such tiny functions have more identical
    copies than the search limit.

* **Round 12b (claude-kor-5): text, subtitles, memory card, save format, gameplay leftovers (in parallel with round 12; total now 702).**
  * **UTF-8 text.** Korean keeps UTF-8 text and counts characters where US/PAL count bytes. Two Korean-only helpers
    appear at every changed site: `KOR_003F6520(s, end)` (number of UTF-8 characters in a range) and `KOR_003F63C0(s)`
    (byte length of the character at `s`). `cTextArea_Render` and `TextObj_Draw` are the PAL forms whose ellipsis and
    wrap loops copy one character (1..6 bytes) with `memcpy` and advance by its length, pass the character count to
    `cFont_GetStringWidth` and the byte count to `Libc_Strncat`; `TextObj_Draw` also measures the finished line again
    unless the text has one line. The register order of these long mips2c-style functions follows the declaration
    order of the locals (Korean-only locals are declared where their register falls; `var_s1` moves up under
    `#if REGION_KOR`).
  * **Inline UTF-8 decoder.** The decoder inlined into `cMovieSubtitles_NextFrame` (typewriter effect: the cursor
    advances `(int)(q * characters)` characters) is the one of `globalization_2.c`, except that the continuation byte
    is written as an expression at each use (`((base + at)[i] & 0xFF) & 0x80` ...) and not kept in a local: only then is
    the first byte coloured after the hoisted constants 6/0xE/0x1E/0x3E/0x7E, as in every Korean copy of the decoder
    (0x379D74, 0x3F6524, 0x438DB4, 0x4418D4, 0x441A7C). A named local in the loop is coloured first and takes the
    lowest register.
  * **Subtitles.** `cSubtitleFeed_LoadINI` is the PAL form reading through `cFileMan_Read_void` + `memcpy` (no
    `volatile` buffer), Korean line numbers, and the shared memclear with its own temporaries (`$a0`; the pad before the
    quadword loop falls away at the Korean address). `cSubtitleFeed_ParseINISectionFEED` does not convert the text
    (`globalization_Utf8ToLocal_charP` is not called). `cMovieSubtitles_Init` allocates a 0xD00-byte subtitle font
    whose out-of-line constructor takes the owner (`KOR_004384C0(font, self)`); `cMovieSubtitles_Render` reads the
    font's texture index once. `D_004BEF20` (the time-text buffer) is at 0x004CE758 (`region_symbols.txt`).
  * **Movie player.** The Korean `cMoviePlayer` has a third `cFileMan` member at 0x22C for the subtitle file (later
    fields +0x9C); the constructor takes a second source record for it and `cMoviePlayer_Init` passes the member to
    `cMovieSubtitles_Init` instead of building the `.SUB` path on the stack.
  * **Memory card.** The Korean card object has its entry count at 0x564 and the status bytes 4 higher (0x5A1..0x5A4,
    card slot 0x5AC). With these offsets `cMemCard_FullCheck` (Korean 0x432E70) and the PAL forms of
    `cMemCard_GetClustersNeeded` and `cMemCard_IconExists` (0x432DD0) match. `cMemCard_MakeGameDir` is the PAL form
    plus: size from the file's cache buffer when there is one (`GetBuffer(&r) ? BufSize(&r) : GetSize(&r)`, the
    then-arm through an inline accessor), `Read(&r, &buf, size)`, Korean line numbers, and the directory file is
    freed when the first save fails. `MemCard_MemCardMain` reads with an explicit size (field 0x55C, -1 = the
    directory entry's size; the buffer address is taken into a local first).
  * **Save format 0x12.** `AgentData_Save` / `cAgentData_Load` write/read the agent name right after the version
    word, so the scrambled part starts at byte 0x18 and its key bytes are at 0x14/0x15; `cAgentData_Load` still reads
    the name at the old place for older versions. The level records go through the embedded-array accessor of round 10
    (C++ reference form in Save/Load with a block-scope counter, C `DataP` form in `cAgentData_NetPack` /
    `cAgentData_NetUnpack`).
  * **Gameplay.** `PlayerInput_Update` is the PAL form with the other face button as the pickup-menu accept button
    (`b.f[6]`, latch 0xAA), which also swallows the press (`joy->mask = 0x20; b.f[6] = 0; cJoystick_Debounce(joy)`
    through a pointer local) and the Korean line number. `cHuman_ReceiveDamage` is the PAL form plus a damage scale
    for player-versus-NPC hits (`KOR_004968E0`, 2.0). `cHuman_CheckForDisconnectedNetworkedPlayer` is the US form
    plus an early return while the agent's byte 0xB74 is set and the "player left" message only when not leaving
    the game and not for the host. `WeaponDb_FreeModel` checks that a slot holds a model before comparing its name.
  * **Not in the Korean executable (evidence only, totals unchanged).** `cMemCard_FileExists`: all eight Korean calls
    of `WildcardCompare` lie inside matched functions and between `cMemCard_GetFilenames` and `cMemCard_MakeGameDir`
    there is only a 0x7C-byte wait helper (0x4331F0); PAL lacks the function as well.
  * **Second batch: a removed effect and a real address.** The Korean build has no Belarus-2 snow effect:
    `SfxAtmosphericParticleEffect_eAtmosphericEffect` has no `case 3` (`#if !REGION_KOR`), and `Script_SnowBelarus2` /
    `Global_SnowBelarus2` have no Korean code (four `Script_*` natives and four `Global_*` bodies follow
    `Script_AtmosphericEffect` without a gap, all matched; evidence only, totals unchanged). `cNIEventOBJ_NetEnable` is
    at 0x258820 (the carried candidate was the next function) and takes the same address-of-array-member loop as
    `cNIEventOBJ_NetDisable`. `cElevatorGOBJ_dtor` is at 0x216810: PAL line number plus the
    embedded-vector accessor for the slot it clears.
  * **`tools/region_hunks.py`: re-apply is idempotent again.** `apply` adds `#include "region.h"` after the header
    comment, i.e. inside the 6-line context of a change near the top of a file, while exported context never contains
    include lines. Such a change was no longer recognised as applied (two Korean insertions at the top of `xlib_9.c`
    were offered again, one PAL change in `GuiSaveAgentWidget_3.c` that a Korean change rewrote was "not found").
    `occurrences()` now retries without the include lines when the include falls in the `before` context, and an
    insertion without any matching context is no longer placed by line number. Export format and from-pristine results
    are unchanged (`tests/test_region_hunks.py`).
  * **Third batch: GuiOnlineConnect.** All of `GuiOnlineConnect.c` / `GuiOnlineConnect_2.c` now match on the PAL forms
    (the Korean object has the PAL layout, `include/loose02_types.h`). Korean additions: `ShowGroup` shows/hides
    `"label_launch_netgui_"`, `"textbackground7"`, `"label_hardware"` and `"hardwareconfig"` after the tab loop;
    `Connect` skips the progress widget on a reconnect (`arg == -1`), has no DNAS display and leaves on error 6;
    `onWake` / `ListConfigs` take a short path when the reconnect prompt was accepted (`KOR_005446D8`, state 0xB);
    `HandleEvent` records the answer of box 0x22 in two bytes at 0x140; `onAdd` shows `"label_press"` on the logo page.
    `ListConfigs` is pal-3's natural C++ with a `Data()` accessor in `push_back` (hoisted data-pointer address, spilled).
  * **Fourth batch.** `cMachine_InitINI` (PAL form; eight languages; one start flag), `GuiGameOptions_onAdd` (PAL form
    without the PAL-only hidden video-mode row), `GuiPersonnelMenu_SetMode` (state stored first, no PAL language cases),
    `GuiStartMenu_ActivateOption` (Korean menu entry 6 = restart, quit moves to 7), `GuiOnlineOfflineSelect_onMessage`
    (state gate at 0x10, "online" connects at once, the reconnect box 0x15B3 records its answer).

* **Round 13 (claude-kor-6): keyboard, per-unit compiler invocation, widened message handlers.**
  * **Compiler invocation.** `config/same_invocation.json` compiles `machine_3` / `machine_4` after `Node_4.c` in one
    compiler run for the US build (CodeWarrior keeps the argument-register masks of its runtime-helper calls between
    files). The Korean code of `cMachine_NextFrame` and `loadingThread` has the shape these units get when compiled in
    their own run (viewport index and rectangle pointer in `$a1`/`$a2` where US and PAL have `$a2`/`$a3`), so the
    Korean build ran the compiler over another file sequence. `config/SCKA_200.32/compiler_overrides.json` takes
    `{"alone": true}` for a unit and `tools/region_match.py` then compiles it without the earlier sources.
    `loadingThread` needs nothing else (no source change).
  * **`cMachine_NextFrame`.** PAL form (whole file widened, including PAL's fixed-register device for the `box`
    initialisation: `int none = -2; asm { move v0, none } int box = none;`, ladder step 4, one register) plus Korean
    logic: after `FrontEnd_SetLoadingScreen(fe, 1, 0, 0)` in state 1 it waits on `func_002C7CB0` (the memory-card
    check of the loading screen); the movie skip button is 0x20; the state switch after a movie is on the raw state
    (`addi`); the level heap request is 0xDAC; the fonts are loaded before the level bin is created; a level restart
    (`eolFlags->restartLevel == 1`) goes back to state 14.
  * **GuiKeyboard.** The string object is 12 bytes (third member added to `Str_C390`; the PAL frame is unchanged) and
    the Korean character buffers are `char buf[16]`. `HandleEvent`: PAL form, `cur = 0` after the Relabel of the
    0x3EC/0x428 keys and before `RemoveCharAtCursor`. `Update`: the alternate-layout modifier is not polled. `onAdd`:
    `GuiKeyboard_ApplyLayout(self, 0)`. `Relabel`: the three embedded vectors are read through a reference accessor
    on the vector object (round 10 form) and the terminator is only written when the key has a character.
    `GuiKeyboard_ctor`: PAL layout plus one more layout-table entry (entry 14, `KOR_00539130` = `KOR_0049EC00`, 0x31
    keys). The layout data moved inside the unit's data, so its symbols are given in `region_symbols.txt` (each decoded
    from the matching code, table spacing as in US).
  * **Widening a whole file.** `GuiCommandCenter_onMessage` and `GuiNetAgencyCell_onMessage` are the PAL forms once
    every PAL guard of the file is widened and the `GuiKeyboard_Display` prototype has one byte-limit parameter;
    Korean builds the `String` but drops the convertibility check (`func_pal_0041ED90`) in both.

* **Round 14 (copilot-kor-7): face loop, codename filter, clear loops, class-definition accessor.**
  * **`cInterfaceModel_ctor`.** Korean reads the face count straight from the cursor (`n = *(int*)*cursor; *cursor += 4;`),
    uses a plain block-scope `for` counter and copies each face's position, texture and colour records from the source
    before the unrolled per-vertex loads (read from the copied records, without the separate pointers of US).
  * **`GuiScoresEquip_onAdvanceTime`.** The codename upper-casing only touches printable ASCII
    (`c > 0x20 && c < 0x80`), the same Korean filter as `GuiScoresEquip_GetCodename`.
  * **`cNetObj_Clear`.** The three per-slot records clear their 30-word arrays from the end
    (`for (j = 29; j >= 0; j--) rec->a[j] = 0;`, the array read as a struct member so the unrolled stores keep the
    0x1C displacement), with block-scope counters; `Alloc_Lock` takes its real single argument.
  * **`ClassDef_init`.** The definition vector's data pointer is read through the round 10 reference accessor
    (`E**& Data(V*)`), which hoists `self + 0xC` and keeps `self` in a saved register.

* **Round 15 (copilot-kor-7): swap, level-end codes, ledge presets, purge accessor, clamp.**
  * **`cMan_SortParts`.** The selection sort swaps both entries (`int t = which[bi]; which[bi] = which[i]; which[i] = t;`)
    where US only copies one.
  * **`cAgentData_EndLevel`.** The `cGame` pad before the level-code buffer is the PAL size (0x148). The second level
    code (`gGameSystem.levelName`) goes through a Korean-only copy helper that copies the first three bytes backwards
    (`for (j = 2; j >= 0; j--)`), and the record vector is read through a reference accessor on the embedded vector
    (the round 10 form), which hoists its data address.
  * **`cHumanCollisionRoutine_InitLedgeSearchWorkSpace`.** The ranges' upper angle is `-0.0f` (Korean `Libc_Cosf` gets
    `lui 0x8000`): one preset passes it as a literal (`LEDGE_ANG_HI`), and the presets whose range already starts at
    `-0.0f` share one local `z = -0.0f` for both bounds, which also gives the Korean store order.
  * **`cBaseObjList_Purge`.** The removal loop reads the objects vector's data through a reference accessor (hoists
    `self + 0xC`), and the lookup result is assigned inside the `if` condition (`Ne(nd = node, end)`), which gives the
    Korean register assignment. The Korean function ends at 0x4310D0 (the 0x1B8 size of the search includes the next
    function).
  * **`cSkaPlaybackGroup_Rewind`.** The clamp's upper bound is a local (`float hi = 1.0f;`), which puts `0.0f` in `$f0`.

* **Round 18 (copilot-kor-7): symbol-table clear loops.**
  * **`cScriptInterpreter_SymbolTable_dtor`.** Both clear loops (the vectors at 0x20 and 0x10) are guarded `do`-loops
    (`i = 0; if (0 < n) { void*** pd = &self->v.data; do { ... (*pd)[i] ... } while (++i < n); }`), which hoists the
    vector's data address as in Korean. The declaration order (`pd, i, n` for the first loop, `pd, n, i` for the
    second) gives the Korean register assignment.
  * Still open with the same form: `cNIEventFloatTrack_Init_cPopulationR` (2 words: Korean keeps an empty preheader
    `addiu; nop`), the keyframe updates and `GuiSlideShow_onInput` (2 and 4 words: Korean keeps a loop-invariant load
    as `addiu rX,base,off; lw rY,0(rX)`, which this compiler always folds to `lw rY,off(base)`),
    `GuiSlideShow_NextSlide` (5 words, two registers swapped in the forward search) and
    `GuiAgentCreate_NextScreen` (5 words, join-block copy placement).

* **Round 19 (copilot-kor-7): field type and another hoisted loop.**
  * **`cMan_UpdateHandMorphs`.** The Korean code clears the morph weight with `mtc1 zero,f0; swc1 f0`, so the
    `EquipAnim.cur` field is a `float` under `REGION_KOR` (an `int` in US/PAL, `man_10.c`).
  * **`GuiMissionStatistics_UpdateMissionStats`.** Same block-scoped pointer form as round 18
    (`i = 0; if (i < n) { Ent** pe = &self->ents; ... do { e = &(*pe)[i]; ...`), which gives Korean's hoisted
    `addiu sX,base,off` + `lw 0(sX)`.
  * **Compiler sweep for the folded loads.** `cNIEventFloatTrack_Init_cPopulationR`, the keyframe updates and
    `GuiSlideShow_onInput` were compiled with every available MW build: b50/b52 give the same code as b38, 3.04/3.0.3
    are much further off, and the 3.0.1 builds emit the `addiu`+`lw` form but lay out the whole function differently.
    No build matches, so no compiler override. `#pragma padloop` is on by default; the extra Korean nops are
    loop-head alignment plus code-shape differences, not a flag.
  * Still open: `GuiSlideShow_NextSlide` and `GuiAgentCreate_NextScreen` (5 words each after a few more tries),
    `GuiMissionList_UpdateSelectList` (5 words with the hoist form; Korean also hoists `&it.idx` / `&it.fl` before the
    data pointer, which changes the register colours) and `cHotbox_HandleEnter` (the hoist works, but the Korean frame
    is 0x40 bytes larger and the body differs elsewhere).

* **Round 20 (copilot-kor-7): an extra call and indexed packet stores.**
  * **`GuiAgentModify_UserInterface`.** The Korean build ends with an unconditional
    `cMan_SortParts(&self->tbl->skel);` (`REGION_KOR`). The extra call alone explains every differing word, including
    the register colours.
  * **`cVU1Man_SetView`.** The Korean build stores the 14 packet quadwords as `p[0]`..`p[13]` from one base pointer
    instead of `p[0]; p[1]; p += 2;` pairs (`REGION_KOR` block in `vu1man.c`), which also removes the pointer
    increments (0xC bytes smaller).
  * Still open: `Parts_SetTypeFlag` (28 calls where Korean computes `a1` before `a0`, 56 words; no source form or
    MW build tried reproduces that order) and `cModeSwitch_33_ctor` (rewritten, frame 0x10 bytes larger).

* **Round 21 (copilot-kor-7): small Korean differences and a carry-over fix.**
  * **`Script_SnowBelarus2`.** The Korean build no longer calls `Global_SnowBelarus2` (absent in Korean) and only returns 0 (`#if !REGION_KOR` in `SpecFxDefs_14.c`).
  * **`StaticInit_globalization`.** The Korean build calls `CharMap_ctor(map, 0, 0)` and registers the global `CharMap` for destruction (`CharMap_dtor`
    and `KOR_00574708` added to `region_symbols.txt`).
  * **`GuiDecorator_dtor` / `GuiDecorator_ctor`.** The Korean build calls `GuiAbstractInterface_dtor` and
    `GuiAbstractInterface_ctor` (new in `region_symbols.txt`) out of line, where US and PAL inline them.
  * **`ConcreteWidgetClassRep_GuiAgentSave_Create`.** The Korean object is 4 bytes larger (`REGION_KSEL(0x80, 0x84)`).
  * **Carry-over fix.** `tools/region_progress.py` now records which neighbour each displacement placement relied on,
    and unplaces those blocks when the neighbour is unplaced. As a result, `GuiObjectives_IsClass` is no longer
    credited at 0x47A3C0, which is `GuiMapScreen_IsClass`; it is now compiled at 0x46C100. PAL function
    placements are unchanged.
  * Still open: `cSnowEffect_Render` (Korean prefix checks the level and the player's zone area; the best source
    form is one word off, because our compiler fills the last `beq` delay slot, where Korean has a `nop`).

* **Round 22 (copilot-kor-7): one more hoisted data-pointer match and two closer near misses.**
  * **`cSkaAnimationSet_InitWithSkasFile` (matched).** The Korean `std_vector_imp_cString4_insert` call reads
    `self->keys.data` through a `#if REGION_KOR` reference accessor on the embedded vector (`Data_5580(&self->keys)`).
    MWCC hoists `self + 0xC` above the outer loop and spills it, which also accounts for the larger frame (+0x10).
  * **`GuiMissionList_UpdateSelectList` (still open, 162 → 4 words).** The same accessor on `self->list` gives the
    right length. Two hoisted registers are swapped (`&self->list.data` and `&it.idx`). Changing the scope and order
    of `it` and the accessor form did not help.
  * **`cHotbox_HandleEnter` (still open, 324 → 7 words).** The accessor on `unk60`, plus PAL's larger `SimpleMsg`
    (`#if REGION_PAL || REGION_KOR`), gives the right length. Cases 3 and 4 match. In case 1, Korean hoists the data
    address after the three `EnableMsg` field addresses; ours hoists it first. Loop form, local scope and order did
    not change this.
  * Not tractable within three tries: `cModeSwitch_33_ctor` (inlined bit-array setup with one more saved register and
    a different temporary-register assignment throughout). `cSubtitleFont_GetBounds` and the other text/font
    functions are Korean (DBCS) rewrites. The keyframe updates already had the `DataP` accessor tried (kf1).

* **Round 23 (copilot-kor-7): three functions credited without new region source.**
  * **`_copyRefImage` and `_copyAddRefImage` (hasm/1056C8).** splat had emitted `_copyRefImage` as data words, so
    its `lui`/`addiu` of the 0xFF00FF clamp constant `D_00106460` carried the US absolute address. It is now written
    as instructions with `%hi`/`%lo` relocations (same US bytes). The Korean copy at 0x00106408 matches, with the
    constant 0x10 lower like the rest of the unit. `_copyAddRefImage` (0x001063A8) loads the same constant; it was
    dangling (it pointed into a function with no Korean address) and is matched now.
  * **`PtrVector_Erase_32DA80`.** Unchanged code, but four identical Korean copies made it ambiguous, and the
    window search failed because a tiny shared neighbour (`gsmCreate`) sits elsewhere. It is pinned in
    `config/SCKA_200.32/region_symbols.txt` to 0x00335380: the copy between String_Compare_32D950 (0x003350D0) and
    Vector_Insert_32DBA0 (0x00335490), which ends where Vector_Insert starts. The pin is verified like any other
    candidate.
  * **Near misses, three more tries each, still open.**
    * `GuiMissionList_UpdateSelectList` (4 words): tried an insert-position local, store order, an aggregate or
      helper initialiser for `it`, and a reference local `It*& data`. Swapping the `idx`/`fl` stores only rotates
      which field address takes s0; `&list.data` stays in s1.
    * `cHotbox_HandleEnter` (7 words): tried a pointer accessor, a reference local and a plain `.data` for case 1,
      an inline message initialiser, a count accessor, field store order, and the order of the `var_s4`/`var_s5`
      initialisations. Korean hoists the data address last; ours hoists it first.
  * The early 0x238 size estimate for `GuiSlideShow_onWake` was superseded by round 27.

* **Round 24 (game round 186).** Two more functions match including relocations.
  * `GuiMissionList_UpdateSelectList` at `0x002B6E20` (0x2A0 bytes). Binding a reference to
    `it.idx` before assigning the lobby ID and using the vector data accessor resolves the four
    remaining register differences.
  * `cHotbox_HandleEnter` at `0x00170F70` (0x548 bytes). Use the larger PAL message layout,
    access the target data through its address and bind references to the player, flags and
    kind fields before storing them. The compiler now hoists all three addresses in retail order.

* **Round 25 (game round 188).** The three keyframe updates match at
  `0x00419500` (float), `0x00419680` (cXyz) and `0x00419850` (tRGB).
  The backward scan uses a guarded do-while loop with `*pk`. In the forward
  scan, assign the inline accessor result to a separate pointer inside
  the loop before incrementing the index. This yields the missing
  `addiu v1,a0,0x28` and `lw a1,0(v1)` in all three functions.

* **Round 26 (game round 190).** `GuiSlideShow_onInput` matches at
  `0x0032E690` (0x320 bytes). Expand the count loop in each key handler
  with propagation disabled. Read the initial bound through a volatile
  access and assign the pointer returned by SlideCount in the inner loop.
  The inline Total helper folded the reload in both branches.

* **Round 27 (game round 191).** `GuiSlideShow_onWake` starts at
  `0x0032EAD0`, immediately after onSleep. Its 0x18C bytes and alignment
  padding end at GetNumSlides (`0x0032EC60`). The Korean count loop from
  round 26 also matches here when the declaration order supports both the
  C wake handler and the C++ key handlers. US onWake remains 0x184 bytes.

* **Round 28 (game round 192).** Three switch tables match in full,
  including all 28 R_MIPS_32 entries. Each function below loads the
  table address through a matching HI16/LO16 pair. Use the code
  references to recover the placement if a later merge changes the
  compiler's local symbol numbers.

  | Korean function | Table | Entries | Address loads |
  | --- | --- | ---: | --- |
  | `GuiMissionList_onElementRender` | `0x004B90C0` | 6 | `0x002B5DBC`, `0x002B5DC4` |
  | `cHuman_HandleMessage` | `0x004AB630` | 11 | `0x001B446C`, `0x001B4474` |
  | `cPlayer_HandleMessage` | `0x004A7DE0` | 11 | `0x00142094`, `0x0014209C` |

  The prior dangling candidate for GuiMissionList was `0x004B97C0`.
  Retail loads `0x004B90C0` and all six destinations agree there.
  The three tables add 112 physical bytes and 115 weighted bytes.

* **Round 29 (game round 194).** `GuiSlideShow_NextSlide` matches
  at `0x0032DFC0` (0x294 bytes). Take the groups pointer before the
  initial scan. Pass the pointer and a false flag to the inline forward
  helper. Reuse the initial scan flag for the backward search and reload
  the group pointer through the accessor. This resolves the register
  swap in the five-word near miss. The Korean update call takes only
  the slideshow object.

* **Round 30 (game round 195).** `cNIEventFloatTrack_Init_cPopulationR`
  matches at `0x002568D0` (0x1AC bytes). After both resize calls and the
  positive-count check, take the address of the vector data pointer.
  Use it for all four fields of each key. With size optimization on,
  the compiler omits the alignment instruction at `0x002569B4`.
  A single explicit `nop` keeps the first loop instruction at
  `0x002569B8`. The original US loop is unchanged.

* **Round 31 (game round 196).** `cSnowEffect_Render` matches at
  `0x00233440` (0x174 bytes). In level 12, check the local player's
  scene area before initializing the matrix. The unsigned-byte helper
  returns true for the five areas that skip rendering. The compiler
  emits the comparisons in reverse switch-case order.

  Seven pointer records previously marked unconfirmed now match.
  GuiMissionStatistics_onAdd loads the pair at `0x0049F478` and
  `0x0049F480`. GuiPersonnelMenu_SetInfo loads `0x0049F9C8`
  and GuiPersonnelMenu_onAdd loads the four records from `0x0049F9D0`
  through `0x0049F9E8`. The retail HI16/LO16 pairs establish each
  address. All seven relocated pointers refer to previously matched
  widget-name strings. The seven verified targets in `region_symbols.txt`
  correct inferred addresses, including `D_004BAA78` at `0x004C7838`
  (config_list). This adds 52 physical bytes and 61 weighted bytes.

* **Round 32 (game round 197).** `GuiAgentCreate_NextScreen` matches
  at `0x0028C690` (0x198 bytes). The Korean configuration flag is at
  offset 0x5A1. The no-card path looks up the message, constructs a
  temporary string with an empty fallback, calls `KOR_002A55E0` with
  -1 and passes the result to the message box. The non-null branch
  has an explicit nop to reproduce retail instruction scheduling.

  Three pairs of retail loads establish the string addresses for
  GuiAgentSave (0x004B6628), AGENTOPN (0x004B6638) and MC_NOCARDCONT
  (0x004B6648). All three 16-byte blocks match, including padding.
  This moves 48 bytes from unplaced to matched in `data/d_004A98D0`.

* **Round 33 (game round 198).** `CharMap_Parse` matches at
  `0x00466F80` (0x26C bytes). The Korean character map uses a pointer
  to a 16-bit buffer. When the requested count exceeds capacity and
  the map owns the buffer, the parser releases the old allocation
  and allocates twice the count in bytes. Separate local variables
  for the old buffer and allocation result resolve the previous
  register swap. The Korean parser returns 1 after the loop.

* **Round 34 (game round 199).** Matched code identifies 17 pointer
  records for the network menus, mission setup, keyboard, ratings,
  statistics, equipment display and pause menu. For each record the
  Korean instruction pair identifies the pointer address, and its
  value resolves to the full matched string block. All 17 trailing
  words are zero. This moves 136 bytes from unconfirmed to matched
  and adds 137 weighted bytes after per-unit rounding. The proposed
  location for `D_00492640` at `0x0049EEF0` overlaps a credited
  block and remains excluded from the anchors.

* **Round 35 (game round 200).** The 69 eight-byte lobby settings
  from US `0x00497728` through `0x00497948` match Korean records
  from `0x0049FE20` through `0x004A0040`. Each address comes from
  a pair of instructions in matched code. Repeated values alone
  could not establish placement. The compiled data checks confirm
  all 552 bytes, resolving 61 ambiguous and eight unplaced blocks.

* **Round 36 (game round 201).** `cModeSwitch_33_ctor` matches at
  `0x001B7D60` (0x338 bytes). Taking the two field addresses in
  order before the bit-array initialization keeps both addresses
  live for the final stores. That reproduces the extra saved
  register and the allocation throughout the unrolled loop.

  Matched `StaticInit_flashlight` instructions reference nine records
  from `0x004A4800` through `0x004A4840`. These settings account
  for 72 bytes, previously eight unplaced blocks and one ambiguous
  block. All nine match compiled source including padding.

* **Round 37 (game round 202).** Seven records have unique Korean
  placements after resolving the nine string pointers to independently
  matched string blocks. All 88 bytes match compiled data, including
  the zero words. Six records were unplaced and one was ambiguous.
  The widget table at 0x004EE710 and another record at 0x004983F0
  overlap existing matched blocks and are excluded from these anchors.

* **Round 38 (game round 203).** Both Korean Utf8ToLocal overloads
  return 1 immediately. The eight-byte sequences alone are ambiguous.
  Each occurs once in its interval between matched neighbors. The
  following paired calls also identify the two entry points.

  * `globalization_Utf8ToLocal_charP` at 0x00422FF0 corresponds to
    PAL 0x0041F3A0. The calls are at offsets 0x2F8 in
    GuiMissionList_onElementRender, 0x94 in GuiScreen_PollLobby and
    0x2E8 in GuiMenuScreen_JoinGame in both releases.
  * `globalization_Utf8ToLocal_String` at 0x00423440 corresponds to
    PAL 0x0041F810. Both releases call it at offset 0x40 in
    GuiNetContacts_SelectAgentRemove and GuiNetAgencyCell_SelectAgentRemove
    and at 0x58 in GuiNetAgencyCell_UpdateCellMessage.

  The two Korean bodies total 16 bytes. The regional report uses
  the US sizes, 0xB0 and 0x300, for 944 weighted code bytes.

* **Round 39 (game round 204).** The Korean subtitle measurement
  routine `cSubtitleFont_GetBounds` at 0x00438050 decodes UTF-8 and
  checks Hangul syllables, Jamo and compatibility Jamo. Its page
  pointers begin at 0x0054B0A0. A missing page or glyph index 0xFFFF
  contributes no width. Other BMP characters go through
  `CharMap_Lookup` at 0x004233A0. Inclusive range ends reproduce
  the register choices, and disabling strength reduction keeps the
  decoder's indexed byte loads. All 0x3C8 bytes match after relocation.
  The report weights this function by its US size of 0x128.

* **Round 40 (game round 205).** `cFont_GetStringWidth` matches
  0x3E0 bytes at 0x0038F9D0. It selects one of two Hangul sizes
  using the height at offset 0x99 and the two 14, 16 tables at
  0x004CB580 and 0x004CB588. The character limit counts a Hangul
  character once even if its glyph is missing. Invalid sequences
  consume bytes without decrementing that limit. Both this function
  and the subtitle routine use `korean_glyphs.h` and compare exactly
  after relocation. The report adds the US weight of 0x128 bytes.

  The language-name table at 0x004A0B10 is also verified. Both
  getters reference it. Seven pointers resolve to previously
  matched strings and the eighth points to KOREAN at 0x004CDB90.
  This adds one 32-byte physical match and brings the total to
  118 Korean data anchors.

* **Round 41 (game round 206).** Five more Korean data blocks
  match through references in matched functions. MGCLInitialize
  and MGCLGetQueuedRequest locate adjacent words at 0x0049F55C
  and 0x0049F560. The latter equals another word at 0x0049F794,
  independently referenced by MediusGetQueuedRequest. lgAudARead
  identifies 0x0049DAC4. std_vector_imp_cString_insert references
  the 16-byte allocator.hh block at 0x004B7D00. The comparisons
  include the padding. These 32 physical bytes bring the total
  to 123 verified anchors.

* **Round 42 (game round 207).** `cFont_Load` at 0x0038FDB0
  matches all 0x460 bytes after relocation. The Korean version
  accepts up to 196 glyphs and clears the kerning flag after reading
  it. For the default font it loads two more textures using the
  filenames at 0x004A0058, then initializes the shared character map
  once. The US size contributes 0x3B4 weighted code bytes.

* **Round 43 (game round 208).** `cXViewport_Validate` at
  0x0039A090 matches all 0x3F8 bytes after relocation. A byte
  at 0x0054FB90 selects a stored scissor rectangle. The four
  coordinates at 0x0054FB98 through 0x0054FBB0 are eight bytes
  apart. Otherwise the routine calculates the rectangle from
  the viewport and framebuffer settings. The report uses the US
  size of 0x3A8 bytes.

* **Round 44 (game round 209).** `TextObj_GetLineCount` at
  0x003F57A0 matches 0x378 bytes after relocation. The Korean
  version measures a word in UTF-8 characters and advances by
  whole characters when a word has to wrap. Even if the first
  character is too wide, the loop advances past it. Giving the
  fit loop its own counter reproduces the register allocation.
  The US size contributes 0x348 weighted code bytes.

* **Round 45 (game round 210).** Two shared PAL and Korean
  records now match compiled source. The 592-byte keyboard table
  at 0x0049E380 maps the third character of key 0x89 to U+007C.
  The 544-byte table at 0x004C1D28 uses five relocated pointers.
  All five point to individually matched data. This brings the
  total to 125 verified Korean anchors. Both edits replay through
  the PAL manifest, the first layer of the Korean replay.

* **Round 46 (game round 211).** `Parts_SetTypeFlag` matches all
  0x494 bytes at 0x00425530. The Korean build computes the name
  pointer before completing each label address. An explicit
  temporary with propagation disabled inside the function's
  pragma scope reproduces that order. References from
  SKL_RemoveBlanks, SKL_UncompressSKL and SKL_CompressSKL establish
  the part cache base at 0x0057B480 and its key table at 0x0057E090.
  The flags byte is at offset 0x5C16 from the cache base.

* **Round 47 (game round 212).** `GuiMLTextWidget_AddText` matches
  0x51C bytes at 0x00464BE0. Korean wrapping measures a character
  count, keeps the selected line end separate from the last space
  and resumes scanning from the start of the next line. The inline
  decoder checks up to five continuation bytes. A negative length
  skips an invalid prefix without counting it as a character.
  The US function contributes 0x3C8 weighted code bytes.

* **Round 48 (game round 213).** `GuiAgentInfo_SetupWidgets` matches
  0x774 bytes at 0x004738A0. After the lobby checks, Korea displays
  the select and circle prompts when either action is visible.
  The navigation prompt requires both actions. The three widget
  names start at 0x004D0660, 0x004D0668 and 0x004D0678. The reset
  and display functions also reference the same empty string at
  0x004D0588. The US size contributes 0x6DC weighted code bytes.

* **Round 49 (game round 214).** `GuiKeyboard_HandleInput` matches
  0xB88 bytes at 0x00332770, contributing 0x6F8 weighted code bytes.
  Korea uses a reverse character map at 0x00423330 and an encoding
  buffer at 0x005390A0. Its eight-byte `GuiKeyboard_onRemove` at
  0x00333E20 jumps to the base widget method. This region-only
  method resolves slot four in the 96-byte table at 0x004EC240.
  All 21 pointer relocations match retail. The region-only scanner
  limits its masked search to 64 candidates. There are 244 earlier
  jump and delay-slot candidates. The separately relocated eight
  bytes are unique in retail at the table target (see proof.py).
  No extra function credit is assigned for the forwarding method.

* **Round 50 (game round 215).** Korean-only `GuiPersonnelMenu_onRender`
  at 0x003669A0 (124 bytes) draws the menu title last. The slot at
  +0x30 in the table at 0x004ECAD0 resolves to this method.
  `GuiObjectives_onRender` at 0x0046C130 (120 bytes) updates four
  focus flags before base rendering. The start menu and end-game
  objectives tables at 0x004ED090 and 0x004EEFC0 both use this method.
  All 67 pointers across the three tables match. These methods have
  no US counterparts and add no weighted function credit.

* **Round 51 (game round 216).** `func_002C7CB0` (0x390 bytes at
  0x002A5790) waits for controller and memory card prompts before
  testing the splash timer and animation. The controller check uses
  the same state views as `GuiCommonCanvas_NextFrame`. The loading
  screen opens the controller and memory card dialogs in
  `FrontEnd_SetLoadingScreen` (0x568 bytes at 0x002A5B20).
  The 20-byte callback at 0x002A6090 records whether the response
  was 0x1A. The two US counterparts contribute 772 weighted bytes.
  The callback is Korean-only.

* **Round 52 (game round 217).** `GuiSubTitleDisplay_onRender`
  matches 0x818 bytes at 0x00378590. It clips the viewport to the
  subtitle widget, copies complete UTF-8 characters into the display
  buffer and restores the viewport. The decoder can now fetch the
  lead byte after checking the pointer. The two existing font callers
  still pass the lead byte directly. Both complete Korean font objects
  are identical before and after this change. The renderer contributes
  0x4D0 weighted code bytes.

* **Round 53 (game round 218).** `GuiSubTitleDisplay_Atomize`
  matches 0xA50 bytes at 0x00379840. For a line that overflows its
  width, Korea walks forward by UTF-8 characters and records both
  the last space pointer and its character index. The next text
  offset advances by bytes while the line length remains a character
  count. The function contributes 0x780 weighted code bytes.

* **Round 54.** `cScriptInterpreter_SymbolTable_loadScript` matches
  all 0x1F58 bytes at 0x003FF730, including relocations. The Korean
  vector accessor binds a reference to the `data` member so the
  compiler can hoist its address while reloading the buffer in each
  loop. This adds 0x1F20 weighted code bytes.

* **Round 55.** `cFont_Display_charP_tRGBAR_float_float_etc` matches
  0xE88 bytes at 0x0038EB40. `cSubtitleFont_Display` matches 0x1238
  bytes at 0x00436B60. Both use the Korean UTF-8 decoder and glyph
  pages. The subtitle renderer saves the original alpha before scaling
  it by 0.75 for the first pair of vertices and restores it for the
  second pair. Both functions have a unique match with all relocation
  targets resolved. Together they add 3,528 US-weighted code bytes.

  After source-only attempts left only register differences, each
  Korean branch uses one approved MW38 register tie: `v0` for the atlas
  column count and `$f5` for the subtitle scale. Neither move emits an
  extra instruction. No US or PAL branch needs these constraints.

## Historical blockers / skipped

* `GuiAgentDirectoryWidget_onWake`: not resolved.
* `GuiRadioLog_onAdd`: an extra `nop`.
* `cMovieSubtitles_NextFrame`: not resolved.
* `GuiOnlineOfflineSelect_SetOnlineState`/`onAdvanceTime`/`onWake`/`onInput`/`onMessage`:
  Korean rewrote the class (a Korean-only state function at 0x2A5190, a state word at
  0x58). SetOnlineState reloads `w48` and `nDevices_mMemCard` instead of reusing them and passes
  booleans through `sltu`/`andi`; about 15 variants gave at best a 65-line diff.
* GuiOnlineConnect (17 functions): Korean restructures the object (0x144 bytes vs
  0x124) and the carry-over map points these names at unrelated Korean code.
* `GuiOnlineOptions_onMessage`: Korean adds a handler for callback 0x21 that calls eight
  Korean-side functions and uses a byte at 0x0058FAF8.
* Other `KOR_00423440` callers with larger diffs: GuiNetAgencyCell_PollLobby,
  UpdateCellMessage and Activate; GuiOnlineOptions_ApplyChanges and Activate;
  GuiMissionLobbyScreen_onAdvanceTime and SelectAgentInfo; GuiMenuScreen_JoinGame;
  GuiAgentInfo_DisplayRemoteAgent and DisplayLocalAgent.
* `GuiAccountLogin_RegisterAccount`/`LoginAccount`/`onInput`/`onMessage`: larger reworks
  (extra string locals, Korean-only calls such as 0x2A9120).
* `GuiObjectives_GetClassName`/`GuiMapScreen_GetClassName`: the class-name string occurs
  twice in Korean, so the data section is ambiguous (tool limitation).
* `StaticInit_GuiEndGameStatisticsFactory`: the carried Korean address is the
  GuiEndGameObjectives registration; the mapping is suspect.
* `GuiOnlineConnect_IsRetryableError`: the carried Korean address is inside another
  function.
* Misaligned or unresolved: `cMemCard_GetClustersNeeded`, `cMemCard_FileExists`,
  `GuiDecorator_ctor`, `GuiOnlineOfflineSelect_onInput`, `GuiPersonnelMenu_onAdd`
  (relocation into an unplaced `.data` section).

## Results

Round 55 verifies 765 of 765 region-specific functions and 14,342 of 14,342 overall.
All 3,659,108 weighted code bytes match. Round 70 raised weighted data to 338,561 of 339,664 bytes.
Neither regional check reports a carry-over regression. See [region progress](region_progress.md)
for the current totals. These measurements do not establish a complete Korean executable link.

### Historical results and unit names

At the earlier 723-function checkpoint, the following results were recorded. Round 1 matched 269, round 2 reached 323,
round 3 reached 344, round 4 reached 359, round 5 reached 375, round 6 reached 450,
round 7 reached 503 (SFOLobby and lobby UI, data strings, address overrides, the
KOREAN language entry, and the cGameSystem_dtor frame; after merging the PAL work at
ced0e1b2, one more function verifies), and round 8 reached 506 (raw-value switches).

The carried-over functions that the Korean check reports as not matching dropped from 29
to 6, all from that earlier list:
* `nGlobalization_GetLanguageName_eLanguage` and `nGlobalization_GetLanguageName_void`
  (unverified);
* `SFOLobby_ConfigLaunchNetGui` (unverified);
* `GuiGameOptions_ExitScreen` (unverified);
* `GuiMapScreen_GetClassName` and `GuiPersonnelMenu_onAdd` (relocation).

The PAL check reports 441 matches (after merging the PAL work at 94abb999), with 0 carried-over non-matches, and no PAL match
is lost. The US build is byte-identical.

### Matched functions

| Function | Unit | KOR address | US address | Size |
|---|---|---|---|---|
| `__PopStackFrame` | main/func_001025D0 | 0x001025D0 | 0x001025D0 | 0x2A8 |
| `cGameSystem_GetHud` | SFOGame/Source/game_3 | 0x0012F530 | 0x0012F2C0 | 0x8 |
| `cGameSystem_SetPlayerFilename` | SFOGame/Source/game_3 | 0x0012F640 | 0x0012F3D0 | 0x158 |
| `cGameSystem_GetClientPlayerLocation` | SFOGame/Source/game_3 | 0x0012F820 | 0x0012F5B0 | 0x10 |
| `cGameSystem_SetClientPlayerLocation` | SFOGame/Source/game_3 | 0x0012F830 | 0x0012F5C0 | 0x10 |
| `cGameSystem_GetClientPlayerName` | SFOGame/Source/game_3 | 0x0012F840 | 0x0012F5D0 | 0x10 |
| `cGameSystem_SetClientPlayerName` | SFOGame/Source/game_3 | 0x0012F850 | 0x0012F5E0 | 0x48 |
| `cGameSystem_InitMEM` | SFOGame/Source/game_3 | 0x0012F8A0 | 0x0012F630 | 0xAC |
| `cGameSystem_Restart` | SFOGame/Source/game_5 | 0x0012FCD0 | 0x0012FA60 | 0x16C |
| `cGameSystem_ShutdownFrontEnd` | SFOGame/Source/game_5 | 0x0012FEA0 | 0x0012FC30 | 0x48 |
| `cGameSystem_UpdateFrontEnd` | SFOGame/Source/game_5 | 0x0012FEF0 | 0x0012FC80 | 0x48 |
| `cGameSystem_InitFrontEnd` | SFOGame/Source/game_5 | 0x0012FF40 | 0x0012FCD0 | 0x68 |
| `cGameSystem_FrontEndRunning` | SFOGame/Source/game_5 | 0x0012FFB0 | 0x0012FD40 | 0x20 |
| `cGameSystem_UpdateMovie` | SFOGame/Source/game_5 | 0x0012FFD0 | 0x0012FD60 | 0x1EC |
| `cGameSystem_EndMovie` | SFOGame/Source/game_5 | 0x001301C0 | 0x0012FF50 | 0x28 |
| `cGameSystem_PlayMovie_void` | SFOGame/Source/game_5 | 0x001301F0 | 0x0012FF80 | 0x24C |
| `Game_CountAttractMovies` | SFOGame/Source/game_5 | 0x00130560 | 0x001302F0 | 0xF4 |
| `cGameSystem_QueueMovie` | SFOGame/Source/game_2 | 0x00130660 | 0x001303F0 | 0x130 |
| `GameFlow_StartMovie` | SFOGame/Source/game_2 | 0x00130790 | 0x00130520 | 0x314 |
| `cGameSystem_LoadHud` | SFOGame/Source/game_2 | 0x00130B30 | 0x001307F0 | 0x154 |
| `cGameSystem_DestroySkeletons` | SFOGame/Source/game_2 | 0x00130C90 | 0x00130950 | 0x50 |
| `cGameSystem_DestroyAnimationSets` | SFOGame/Source/game_2 | 0x00130CE0 | 0x001309A0 | 0x134 |
| `cGameSystem_RemoveVUMGOBJNames` | SFOGame/Source/game_10 | 0x00130E50 | 0x00130B10 | 0x208 |
| `cGameSystem_AddVUMGOBJ` | SFOGame/Source/game_10 | 0x00131060 | 0x00130D10 | 0x208 |
| `cGameSystem_FindVUMGOBJ_charP_cVUMGOBJPP` | SFOGame/Source/game_10 | 0x00131290 | 0x00130F40 | 0xD4 |
| `cGameSystem_FindVUMGOBJ_charP_charP_cVUMGOBJPP` | SFOGame/Source/game_10 | 0x00131370 | 0x00131010 | 0xE0 |
| `cGameSystem_RemoveCamera` | SFOGame/Source/game_10 | 0x00131450 | 0x001310F0 | 0x148 |
| `cGameSystem_PopCamera` | SFOGame/Source/game_10 | 0x001315A0 | 0x00131240 | 0xD8 |
| `cGameSystem_PushCamera` | SFOGame/Source/game_10 | 0x00131680 | 0x00131320 | 0xA8 |
| `cGameSystem_SetPlayer` | SFOGame/Source/game_19 | 0x00131760 | 0x00131400 | 0x10 |
| `cGameSystem_AddTeleport` | SFOGame/Source/game_19 | 0x00131770 | 0x00131410 | 0x24 |
| `cGameSystem_PauseGame` | SFOGame/Source/game_20 | 0x001317D0 | 0x00131470 | 0x74 |
| `cGameSystem_GetAgentData` | SFOGame/Source/game_20 | 0x00131850 | 0x001314F0 | 0x20 |
| `cGameSystem_PopWeaponCam` | SFOGame/Source/game_20 | 0x00131870 | 0x00131510 | 0x2C |
| `cGameSystem_PushWeaponCam` | SFOGame/Source/game_20 | 0x001318A0 | 0x00131540 | 0x5C8 |
| `cGameSystem_DestroyPlayerCameraAndScene` | SFOGame/Source/game_22 | 0x00132DA0 | 0x00132A40 | 0x138 |
| `cGameSystem_CreatePlayerCameraAndScene` | SFOGame/Source/game_28 | 0x00132F20 | 0x00132BC0 | 0x260 |
| `cGameSystem_Render` | SFOGame/Source/game_23 | 0x001331B0 | 0x00132E50 | 0x358 |
| `cGameSystem_UpdateTimeStep` | SFOGame/Source/game_4 | 0x001336C0 | 0x00133340 | 0xD4 |
| `cGameSystem_NextFrame` | SFOGame/Source/game_4 | 0x001337A0 | 0x00133420 | 0x4E4 |
| `cGameSystem_ShowEndMissionScreens` | SFOGame/Source/game_33 | 0x001344A0 | 0x00134110 | 0x52C |
| `cGameSystem_Reset` | SFOGame/Source/game_11 | 0x001349D0 | 0x00134640 | 0x7C4 |
| `cGameSystem_Init` | SFOGame/Source/game_11 | 0x00135480 | 0x001350E0 | 0x894 |
| `cGameSystem_InitAgentData` | SFOGame/Source/game_6 | 0x00136AC0 | 0x00136710 | 0x1B4 |
| `cGameSystem_LoadWeaponDB` | SFOGame/Source/game_6 | 0x00136E20 | 0x00136A70 | 0x20 |
| `cGameSystem_HandleMessage` | SFOGame/Source/game_6 | 0x00136E40 | 0x00136A90 | 0x148 |
| `cGameSystem_ClearNodeGroups` | SFOGame/Source/game_6 | 0x00136F90 | 0x00136BD0 | 0xFC |
| `cGameSystem_ClearNodeList` | SFOGame/Source/game_6 | 0x00137090 | 0x00136CD0 | 0x6C |
| `cGameSystem_dtor` | SFOGame/Source/game_6 | 0x001371B0 | 0x00136DF0 | 0x7F4 |
| `World_Construct` | SFOGame/Source/game_13 | 0x00137EE0 | 0x00137AB0 | 0x924 |
| `cNetAgentUpdateMsg_Clone` | SFOGame/Source/game_53 | 0x00138DA0 | 0x001388E0 | 0x128 |
| `std_vector_pod_int_insert` | main/game/game_5 | 0x001396C0 | 0x00139200 | 0x4B0 |
| `std_vector_pod_int_reserve` | main/game/game_5 | 0x00139B70 | 0x001396D0 | 0x240 |
| `cPlayer_HandleMessage` | SFOGame/Source/player_5 | 0x00142020 | 0x00177380 | 0x508 |
| `cNPC_SystemInit` | SFOGame/Source/npc_31 | 0x0015BE80 | 0x00158A80 | 0x80 |
| `std_vector_imp_tNodeLink_erase` | SFOGame/Source/Node_6 | 0x0015FDB0 | 0x0015CB10 | 0x150 |
| `cPathSystem_Init` | SFOGame/Source/path_19 | 0x00167740 | 0x001644B0 | 0x164 |
| `cMachine_UnloadLoadingScreen` | SFOGame/Source/machine_3 | 0x00176A30 | 0x00166190 | 0x29C |
| `cMachine_SetLoadingScreen` | SFOGame/Source/machine_3 | 0x00176CD0 | 0x00166430 | 0x218 |
| `RegisterVBLANKThread` | SFOGame/Source/machine_3 | 0x00176F30 | 0x00166690 | 0x12C |
| `cMachine_DestroyNetworkLobbyScreen` | SFOGame/Source/machine_5 | 0x001777C0 | 0x00166F20 | 0xB4 |
| `cMachine_CreateNetworkLobbyScreen` | SFOGame/Source/machine_5 | 0x00177D80 | 0x001674E0 | 0x148 |
| `cMachine_ChooseNetworkServer` | SFOGame/Source/machine_5 | 0x00177ED0 | 0x00167630 | 0x60C |
| `StringPool_Load` | SFOGame/Source/machine_2 | 0x00179F60 | 0x001695C0 | 0x130 |
| `cMachine_ctor` | SFOGame/Source/machine_2 | 0x0017A140 | 0x00169780 | 0x138 |
| `cHuman_LoadNetworkData` | SFOGame/Source/human_3 | 0x00185E40 | 0x00185840 | 0xF8 |
| `cHuman_SetParticleEffect` | SFOGame/Source/human_3 | 0x00186340 | 0x00185D40 | 0x4B0 |
| `cTreeNode_cSkaAnimAnchor_TreeNodeData_DetachParent` | SFOGame/Source/human_21 | 0x001A07C0 | 0x001A0080 | 0x90 |
| `cHuman_Land` | SFOGame/Source/human_62 | 0x001A1270 | 0x001A0B30 | 0x8B8 |
| `cHuman_GrabLedge` | SFOGame/Source/human_19 | 0x001A23C0 | 0x001A1C80 | 0x7F0 |
| `cArray_cTreeNode_cSkaSystemPtrPtr_Remove_OrderNotPreserved` | SFOGame/Source/human_93 | 0x001AE080 | 0x001AD940 | 0x7C |
| `cHuman_CreateGobjController` | SFOGame/Source/human_26 | 0x001AEB90 | 0x001AE450 | 0x37C |
| `cHuman_UnInitStatics` | SFOGame/Source/human_33 | 0x001AFEE0 | 0x001AF7A0 | 0xE0 |
| `cHuman_InitStatics` | SFOGame/Source/human_33 | 0x001B0260 | 0x001AFB20 | 0x1D0 |
| `cHuman_HandleMessage` | SFOGame/Source/human_9 | 0x001B42F0 | 0x001B3B60 | 0xE00 |
| `cHuman_NetDeactivate` | SFOGame/Source/human_37 | 0x001B5100 | 0x001B4970 | 0x1A0 |
| `cHuman_NetActivate` | SFOGame/Source/human_37 | 0x001B56D0 | 0x001B4F40 | 0x244 |
| `cHuman_Deactivate` | SFOGame/Source/human_120 | 0x001B5920 | 0x001B5190 | 0x238 |
| `cHuman_InitializationToDoUponActivation` | SFOGame/Source/human_24 | 0x001B5CF0 | 0x001B5560 | 0x258 |
| `cHuman_dtor` | SFOGame/Source/human_24 | 0x001B5F50 | 0x001B57C0 | 0x654 |
| `cHuman_ctor_cPopulationR_eCharacterType_SKLP_cGeneratorParamsP` | SFOGame/Source/human_24 | 0x001B7260 | 0x001B6AB0 | 0xAC8 |
| `cHuman_ctor_cMatrix_int_charP_int_etc` | SFOGame/Source/human_27 | 0x001B82B0 | 0x001B7B00 | 0x62C |
| `cHuman_ctor_cMatrix_int_charP_int_etc_2` | SFOGame/Source/human_27 | 0x001B88E0 | 0x001B8130 | 0x60C |
| `cTurnOnWeaponPickupMsg_Clone` | SFOGame/Source/human_27 | 0x001B9E60 | 0x001B96B0 | 0xF8 |
| `cEquipGogglesMsg_Clone` | SFOGame/Source/human_130 | 0x001B9FA0 | 0x001B97F0 | 0x110 |
| `cNetThrowStarMsg_Clone` | SFOGame/Source/human_130 | 0x001BA260 | 0x001B9AB0 | 0x120 |
| `cNetMeleeAttackMsg_Clone` | SFOGame/Source/human_130 | 0x001BA3E0 | 0x001B9C30 | 0x118 |
| `cNetUpdateStatsMsg_Clone_void` | SFOGame/Source/human_46 | 0x001BAD50 | 0x001BA590 | 0x120 |
| `cNetForceHolsterMsg_Clone` | SFOGame/Source/human_46 | 0x001BAEB0 | 0x001BA6F0 | 0x110 |
| `cNetUpdateStatsMsg_Clone_void_2` | SFOGame/Source/human_46 | 0x001BB020 | 0x001BA860 | 0x118 |
| `cNetShockMsg_Clone` | SFOGame/Source/human_137 | 0x001BB2E0 | 0x001BAB20 | 0x120 |
| `std_vector_pod_int_erase` | main/human/human_2 | 0x001BE020 | 0x001BD860 | 0x110 |
| `std_vector_imp_cSkaSwitchValue_erase` | main/human/human_5 | 0x001BFBF0 | 0x001BF440 | 0x150 |
| `std_vector_pod_int_do_assign` | SFOGame/Source/GameParticle_2 | 0x001C58B0 | 0x001C50F0 | 0x268 |
| `std_vector_pod_int_init_uintP_uintP_forwarditeratortag` | SFOGame/Source/GameParticle_3 | 0x001C5B70 | 0x001C53C0 | 0x1C0 |
| `cGameSound_PauseMusic` | SFOGame/Source/gameSound_2 | 0x001C85A0 | 0x001C7E00 | 0x2AC |
| `cGameSound_StopVAG` | SFOGame/Source/gameSound_2 | 0x001C8B40 | 0x001C83A0 | 0x348 |
| `cPlayQuipMsg_Clone` | SFOGame/Source/gameSound_3 | 0x001CAB40 | 0x001CA360 | 0x108 |
| `cStopAllQuipsMsg_Clone` | SFOGame/Source/gameSound_3 | 0x001CADB0 | 0x001CA5D0 | 0x118 |
| `cElevatorGOBJ_CreateElevatorInfo` | SFOGame/Source/GameGOBJ_2 | 0x002121D0 | 0x00211980 | 0x418 |
| `cElevatorGOBJ_ElevatorCreationCallback` | SFOGame/Source/GameGOBJ_2 | 0x00212630 | 0x00211DE0 | 0x25C |
| `cPathedGOBJ_CreatePathedGobjInfo` | SFOGame/Source/GameGOBJ_3 | 0x00212A70 | 0x00212220 | 0x31C |
| `cPathedGOBJ_PathedGobjCreationCallback` | SFOGame/Source/GameGOBJ_3 | 0x00212F50 | 0x00212700 | 0x19C |
| `cElevatorGOBJ_SendCreated` | SFOGame/Source/GameGOBJ_5 | 0x002144C0 | 0x00213C70 | 0xF4 |
| `cElevatorGOBJ_OutsideDoorsAreOpen` | SFOGame/Source/GameGOBJ_24 | 0x00214840 | 0x00213FE0 | 0xA0 |
| `cElevatorGOBJ_InsideDoorsAreOpen` | SFOGame/Source/GameGOBJ_24 | 0x002148E0 | 0x00214080 | 0xE0 |
| `cElevatorGOBJ_OutsideDoorsAreClosed` | SFOGame/Source/GameGOBJ_25 | 0x00214A00 | 0x002141A0 | 0x98 |
| `cElevatorGOBJ_InsideDoorsAreClosed` | SFOGame/Source/GameGOBJ_25 | 0x00214AA0 | 0x00214240 | 0xD8 |
| `cElevatorGOBJ_ToggleOutsideDoors` | SFOGame/Source/GameGOBJ_25 | 0x00214B80 | 0x00214310 | 0x164 |
| `cElevatorGOBJ_ToggleInsideDoors` | SFOGame/Source/GameGOBJ_25 | 0x00214CF0 | 0x00214470 | 0x1D0 |
| `cElevatorGOBJ_ChooseFloor` | SFOGame/Source/GameGOBJ_11 | 0x00215450 | 0x00214BD0 | 0xC4 |
| `cElevatorGOBJ_SetFloorName` | SFOGame/Source/GameGOBJ_11 | 0x002158A0 | 0x00215010 | 0x198 |
| `cElevatorGOBJ_DisableCallboxes` | SFOGame/Source/GameGOBJ_29 | 0x00215CC0 | 0x00215430 | 0x80 |
| `cElevatorGOBJ_EnableCallboxes` | SFOGame/Source/GameGOBJ_29 | 0x00215D40 | 0x002154B0 | 0x80 |
| `cPathedGOBJ_dtor` | SFOGame/Source/GameGOBJ_22 | 0x00219D60 | 0x00219470 | 0x2B4 |
| `cGameGOBJ_Disable` | SFOGame/Source/GameGOBJ_23 | 0x0021B230 | 0x0021A940 | 0xE0 |
| `cGameGOBJ_Enable` | SFOGame/Source/GameGOBJ_23 | 0x0021B310 | 0x0021AA20 | 0xE8 |
| `cTargetManager_RemoveGobj` | SFOGame/Source/targetManager_4 | 0x0022D020 | 0x0022C720 | 0x3A8 |
| `Global_SetPlayersCheckpoint` | SFOGame/Source/Checkpoint | 0x0022E7C0 | 0x0022DED0 | 0xC0 |
| `Global_SetCheckpoint` | SFOGame/Source/Checkpoint | 0x0022E8D0 | 0x0022E080 | 0x78 |
| `cAddCheckpointMsg_Pack` | SFOGame/Source/Checkpoint | 0x0022EE30 | 0x0022E680 | 0x90 |
| `cAddCheckpointMsg_AddCheckpointCallback` | SFOGame/Source/Checkpoint | 0x0022EEC0 | 0x0022E710 | 0xE4 |
| `cAddCheckpointMsg_ctor` | SFOGame/Source/Checkpoint | 0x0022EFB0 | 0x0022E800 | 0x74 |
| `cAddCheckpointMsg_Clone` | SFOGame/Source/Checkpoint | 0x0022F560 | 0x0022EE30 | 0x130 |
| `cNetSpawnLightMsg_Clone` | SFOGame/Source/SpecFxDefs | 0x00230C40 | 0x002304F0 | 0x120 |
| `Global_Shatter` | SFOGame/Source/SpecFxDefs_30 | 0x00231530 | 0x00230DE0 | 0x1074 |
| `SfxAtmosphericParticleEffect_eEffectName_float_float_float_etc` | SFOGame/Source/SpecFxDefs_17 | 0x00233240 | 0x00232C00 | 0x1FC |
| `SnowField_Update` | SFOGame/Source/SpecFxDefs_17 | 0x002335F0 | 0x00232F10 | 0x1154 |
| `cSnowEffect_dtor` | SFOGame/Source/SpecFxDefs_20 | 0x00234CB0 | 0x002345D0 | 0x290 |
| `cCameraAtmosphericEffect_NextFrame` | SFOGame/Source/SpecFxDefs_7 | 0x00235320 | 0x00234C40 | 0xD58 |
| `cCameraAtmosphericEffect_dtor` | SFOGame/Source/SpecFxDefs_2 | 0x002361C0 | 0x00235AE0 | 0x290 |
| `cHumanParticleGroup_NextFrame` | SFOGame/Source/SpecFxDefs_2 | 0x00236640 | 0x00235F60 | 0x418 |
| `cHumanParticleGroup_dtor` | SFOGame/Source/SpecFxDefs_2 | 0x00236C60 | 0x00236580 | 0x288 |
| `cHumanParticleGroup_ctor` | SFOGame/Source/SpecFxDefs_2 | 0x00236EF0 | 0x00236810 | 0x208 |
| `cParticleFx_SfxStop` | SFOGame/Source/SpecFxDefs_16 | 0x00237400 | 0x00236D20 | 0xB4 |
| `cParticleFx_SfxStart` | SFOGame/Source/SpecFxDefs_16 | 0x002374C0 | 0x00236DE0 | 0xC0 |
| `cNetSpawnParticleMsg_Clone` | SFOGame/Source/SpecFxDefs_29 | 0x00237940 | 0x00237260 | 0x118 |
| `LoadInterface_charP_cHogFileR` | SFOGame/Source/hud | 0x00237B30 | 0x00241B70 | 0xF4 |
| `LoadInterface_charP_cHogListR` | SFOGame/Source/hud_2 | 0x00237C30 | 0x00241C70 | 0x124 |
| `cHud_ToggleMap` | SFOGame/Source/hud_2 | 0x00238770 | 0x002427A0 | 0x44 |
| `cHud_ClearCallout` | SFOGame/Source/hud_4 | 0x00238B10 | 0x00242B40 | 0x284 |
| `cPlayerControls_KillPickup` | SFOGame/Source/playerControls_3 | 0x0023D300 | 0x00247320 | 0xB4 |
| `cPlayerControls_DecrementTargetFrameTimer_AndClearStickyTargetedObjectIfNecessary` | SFOGame/Source/playerControls_6 | 0x0023F310 | 0x00249330 | 0x88 |
| `std_vector_imp_cTargetZRotationStackSlot_erase` | SFOGame/Source/pickup_menu | 0x00246F60 | 0x00250EE0 | 0x150 |
| `cBackpack_Remove` | SFOGame/Source/backpack_3 | 0x0024A7E0 | 0x00254770 | 0x224 |
| `AreaEffect_dtor` | SFOGame/Source/grenade_3 | 0x00250250 | 0x0025A1D0 | 0x100 |
| `cGrenade_NextFrame` | SFOGame/Source/grenade_4 | 0x00250E00 | 0x0025AD80 | 0x18C4 |
| `cNIEventFXTrack_Update` | SFOGame/Source/NIEvent_2 | 0x00255450 | 0x00238990 | 0xCC |
| `cNIEventOBJ_UpdateChildren` | SFOGame/Source/NIEvent_6 | 0x00257C00 | 0x0023B120 | 0xA0 |
| `cNIEventOBJ_NetDisable` | SFOGame/Source/NIEvent_7 | 0x002587A0 | 0x0023BCC0 | 0x80 |
| `cNIEventOBJ_DeactivateChildren` | SFOGame/Source/NIEvent_7 | 0x002589D0 | 0x0023BEE0 | 0xF8 |
| `cNIEventOBJ_ActivateChildren` | SFOGame/Source/NIEvent_18 | 0x00258B10 | 0x0023C010 | 0xF8 |
| `std_vector_imp_FloatKey_erase` | main/NIEvent/NIEvent | 0x0025D0A0 | 0x00240570 | 0x1E0 |
| `std_vector_imp_VisKey_erase` | main/NIEvent/NIEvent_2 | 0x0025DF50 | 0x00241430 | 0x150 |
| `cAirTaser_Release` | SFOGame/Source/taser_3 | 0x00263870 | 0x00263080 | 0x7A0 |
| `cAirTaser_UpdateShock` | SFOGame/Source/taser_15 | 0x00264080 | 0x00263890 | 0xAD0 |
| `cAirTaser_Shoot_cGOBJP_bool_int_cVector` | SFOGame/Source/taser_5 | 0x002663A0 | 0x00265B90 | 0x66C |
| `cAirTaser_dtor` | SFOGame/Source/taser_6 | 0x00266C80 | 0x00266470 | 0x138 |
| `nRumbleManager_StopAll` | SFOGame/Source/Rumble | 0x0026C570 | 0x0026BD60 | 0x74 |
| `cMap_Deactivate` | SFOGame/Source/map_6 | 0x0026DF30 | 0x0026D720 | 0xFC |
| `cMap_Activate` | SFOGame/Source/map_8 | 0x0026E3E0 | 0x0026DBC0 | 0x204 |
| `cMap_dtor` | SFOGame/Source/map_8 | 0x0026E5F0 | 0x0026DDC0 | 0x1C0 |
| `cMap_ctor` | SFOGame/Source/map_8 | 0x0026E8A0 | 0x0026E070 | 0x8C4 |
| `cBullet_RemoveBlastSibling` | SFOGame/Source/bullet_2 | 0x00275690 | 0x002756E0 | 0x78 |
| `cBullet_Move` | SFOGame/Source/bullet_2 | 0x00276420 | 0x00276460 | 0x1638 |
| `cBullet_InitBullet` | SFOGame/Source/bullet_2 | 0x00277A60 | 0x00277AA0 | 0x380 |
| `GuiTitleScreen_onMessage` | SFOGame/Source/GuiTitleScreen | 0x00287DC0 | 0x00287E00 | 0x268 |
| `GuiTitleScreen_onWake` | SFOGame/Source/GuiTitleScreen | 0x002882A0 | 0x002882B0 | 0x10C |
| `GuiTitleScreen_onAdd` | main/func_002886D0 | 0x002889E0 | 0x002888E0 | 0x28 |
| `GuiAccountLogin_SaveDone` | SFOGame/Source/GuiAccountLogin | 0x00289CE0 | 0x002891D0 | 0x268 |
| `GuiAccountLogin_EditPassword` | SFOGame/Source/GuiAccountLogin | 0x0028ACA0 | 0x0028A180 | 0xA8 |
| `GuiAccountLogin_EditUserName` | SFOGame/Source/GuiAccountLogin | 0x0028AD50 | 0x0028A230 | 0x160 |
| `GuiAgentCreate_onInput` | SFOGame/Source/GuiAgentCreate_2 | 0x0028BFB0 | 0x0028B3C0 | 0x6DC |
| `GuiAgentCreate_onAdvanceTime` | SFOGame/Source/GuiAgentCreate_11 | 0x0028F6A0 | 0x0028EA40 | 0xFC |
| `Vector_Insert_290CB0` | SFOGame/Source/GuiAgentCreate_15 | 0x002922B0 | 0x00290CB0 | 0x4B0 |
| `Vector_Reserve_291180` | SFOGame/Source/GuiAgentCreate_15 | 0x00292760 | 0x00291180 | 0x240 |
| `std_vector_imp_cSkaSwitchValue_erase_2` | SFOGame/Source/GuiAgentCreate_17 | 0x00293410 | 0x00291DF0 | 0x150 |
| `GuiAgentSave_SaveDone` | SFOGame/Source/GuiAgentLoad_3 | 0x00293EF0 | 0x002928E0 | 0xA4 |
| `GuiAgentSave_onWake` | SFOGame/Source/GuiAgentLoad_2 | 0x00294040 | 0x00292A20 | 0xAC |
| `GuiAgentLoad_onWake` | SFOGame/Source/GuiAgentLoad_2 | 0x002944B0 | 0x00292DD0 | 0xAC |
| `PtrVector_Erase_2939D0` | main/GuiSaveAgentWidget/GuiSaveAgentWidget_2939D0 | 0x00295A80 | 0x002939D0 | 0x110 |
| `Vector_Insert_293AF0` | main/GuiSaveAgentWidget/GuiSaveAgentWidget_2939D0 | 0x00295B90 | 0x00293AF0 | 0x4B0 |
| `ConcreteWidgetClassRep_GuiAgentLoad_Create` | SFOGame/Source/GuiCommandCenter | 0x00296180 | 0x002940B0 | 0xDC |
| `GuiCommandCenter_SaveDone` | SFOGame/Source/GuiCommandCenter_5 | 0x00297500 | 0x00295430 | 0x180 |
| `GuiCommandCenter_onInput` | SFOGame/Source/GuiCommandCenter_6 | 0x00297710 | 0x00295640 | 0x26C |
| `GuiGameOptions_RevertProscan` | SFOGame/Source/GuiGameOptions | 0x0029B950 | 0x002996D0 | 0xA4 |
| `GuiGameOptions_DeactivateGroup` | SFOGame/Source/GuiGameOptions | 0x0029BA80 | 0x00299800 | 0xA8 |
| `GuiGameOptions_ActivateGroup` | SFOGame/Source/GuiGameOptions | 0x0029BB30 | 0x002998B0 | 0xFC |
| `GuiGameOptions_UpdateHints` | SFOGame/Source/GuiGameOptions | 0x0029BC30 | 0x002999B0 | 0xF0 |
| `GuiGameOptions_SelectGroup` | SFOGame/Source/GuiGameOptions | 0x0029BD20 | 0x00299AA0 | 0xF0 |
| `GuiGameOptions_onInput` | SFOGame/Source/GuiGameOptions | 0x0029BE10 | 0x00299B90 | 0x4E0 |
| `GuiGameOptions_SetValues` | SFOGame/Source/GuiGameOptions | 0x0029CD20 | 0x0029AA50 | 0x2AC |
| `GuiGameOptions_UpdateKickList` | SFOGame/Source/GuiGameOptions | 0x0029D0F0 | 0x0029AE60 | 0x20C |
| `GuiGameOptions_onAdvanceTime` | SFOGame/Source/GuiGameOptions_11 | 0x0029DC70 | 0x0029B920 | 0xE4 |
| `GuiGameOptions_ctor` | SFOGame/Source/GuiGameOptions_11 | 0x0029DD60 | 0x0029BA10 | 0x124 |
| `cDME_DoQuit` | SFOGame/Source/GuiGameOptions_11 | 0x0029E050 | 0x0029BD00 | 0x88 |
| `cGameSystem_GetPlayer` | SFOGame/Source/GuiGameOptions_12 | 0x0029E110 | 0x0029BDA0 | 0x8 |
| `cNetKickMsg_Clone` | SFOGame/Source/GuiGameOptions_12 | 0x0029E2F0 | 0x0029BF80 | 0x118 |
| `GuiOnlineConnect_dtor` | SFOGame/Source/GuiOnlineConnect | 0x0029EF20 | 0x0029CAC0 | 0xB0 |
| `GuiOnlineConnect_DisplayDNASError` | SFOGame/Source/GuiOnlineConnect_2 | 0x002A0C60 | 0x0029D980 | 0x170 |
| `GuiOnlineConnect_Advance` | SFOGame/Source/GuiOnlineConnect_2 | 0x002A14D0 | 0x0029DFC0 | 0x1D8 |
| `GuiOnlineConnect_onSleep` | SFOGame/Source/GuiOnlineConnect_2 | 0x002A25C0 | 0x0029ECD0 | 0x70 |
| `GuiOnlineConnect_onRemove` | SFOGame/Source/GuiOnlineConnect_2 | 0x002A28D0 | 0x0029EF30 | 0x54 |
| `ConcreteWidgetClassRep_GuiOnlineConnect_Create` | SFOGame/Source/GuiOnlineConnect_12 | 0x002A4580 | 0x002A0070 | 0xAC |
| `GuiOnlineOfflineSelect_onAdd` | SFOGame/Source/GuiOnlineOfflineSelect_3 | 0x002A5350 | 0x002A0970 | 0x144 |
| `GuiOnlineOfflineSelect_ctor` | SFOGame/Source/GuiOnlineOfflineSelect_3 | 0x002A54A0 | 0x002A0A50 | 0x58 |
| `GuiOnlineOfflineSelect_Create` | SFOGame/Source/GuiMissionSetup | 0x002A5500 | 0x002A0C30 | 0xD4 |
| `FrontEnd_StopSplashThread` | main/gameFrontEnd/gameFrontEnd_2 | 0x002A62C0 | 0x002C81D0 | 0x11C |
| `FrontEnd_StartSplashThread` | main/gameFrontEnd/gameFrontEnd_2 | 0x002A63E0 | 0x002C82F0 | 0x16C |
| `cGameFrontEnd_Restore` | SFOGame/Source/gameFrontEnd | 0x002A7640 | 0x002C9510 | 0x290 |
| `cGameFrontEnd_CloseCharacter` | SFOGame/Source/gameFrontEnd_2 | 0x002A7DB0 | 0x002C9C80 | 0xCC |
| `FrontEnd_GetCharacterData` | SFOGame/Source/gameFrontEnd_2 | 0x002A7E80 | 0x002C9D50 | 0xCC |
| `cGameFrontEnd_CloseZeusHog` | SFOGame/Source/gameFrontEnd_2 | 0x002A7F50 | 0x002C9E20 | 0xBC |
| `cGameFrontEnd_OpenZeusHog` | SFOGame/Source/gameFrontEnd_2 | 0x002A8010 | 0x002C9EE0 | 0x184 |
| `cGameFrontEnd_LobbyStopAccountScreen` | SFOGame/Source/gameFrontEnd_2 | 0x002A8290 | 0x002CA160 | 0x1EC |
| `cGameFrontEnd_LobbyStartAccountScreen` | SFOGame/Source/gameFrontEnd_2 | 0x002A8480 | 0x002CA350 | 0x224 |
| `cGameFrontEnd_Init` | SFOGame/Source/gameFrontEnd_4 | 0x002AAAE0 | 0x002CC3E0 | 0xB8 |
| `cGameFrontEnd_ctor` | SFOGame/Source/gameFrontEnd_4 | 0x002AACC0 | 0x002CC5A0 | 0x134 |
| `GuiMissionSetup_FailedLobbyConnect` | SFOGame/Source/GuiMissionSetup | 0x002AD050 | 0x002A0E80 | 0xE0 |
| `GuiMissionSetup_onMessage` | SFOGame/Source/GuiMissionSetup_2 | 0x002AD3B0 | 0x002A1140 | 0x1A4 |
| `GuiMissionSetup_Activate` | SFOGame/Source/GuiMissionSetup_7 | 0x002AD9F0 | 0x002A1780 | 0x234 |
| `GuiEquipmentSetup_onInput` | SFOGame/Source/GuiEquipmentSetup | 0x002ADF90 | 0x002A1D20 | 0x44C |
| `GuiEquipmentSetup_dtor` | SFOGame/Source/GuiEquipmentSetup_3 | 0x002B0880 | 0x002A45A0 | 0x1D4 |
| `GuiEquipmentSetup_ctor` | SFOGame/Source/GuiEquipmentSetup_3 | 0x002B0AC0 | 0x002A47E0 | 0xBBC |
| `std_vector_imp_cSkaSwitchValue_erase_3` | SFOGame/Source/GuiEquipmentSetup_4 | 0x002B28A0 | 0x002A65C0 | 0x150 |
| `GuiMessageBox_onInput` | SFOGame/Source/GuiMessageBox | 0x002B3DD0 | 0x002A7B00 | 0x13C |
| `GuiMessageBox_onMessage` | SFOGame/Source/GuiMessageBox | 0x002B3F10 | 0x002A7C20 | 0x1CC |
| `GuiMessageBox_SetEditBufferSize` | SFOGame/Source/GuiMessageBox | 0x002B40E0 | 0x002A7DD0 | 0x18 |
| `GuiMessageBox_SetMessageText` | SFOGame/Source/GuiMessageBox | 0x002B4100 | 0x002A7DF0 | 0x118 |
| `GuiMessageBox_SetInfo` | SFOGame/Source/GuiMessageBox | 0x002B4220 | 0x002A7E90 | 0x570 |
| `GuiMessageBox_SetActiveMessageBox` | SFOGame/Source/GuiMessageBox | 0x002B47D0 | 0x002A8390 | 0x80 |
| `GuiMessageBox_onAdd` | SFOGame/Source/GuiMessageBox | 0x002B4850 | 0x002A8410 | 0x284 |
| `GuiMessageBox_onWake` | SFOGame/Source/GuiMessageBox | 0x002B4B30 | 0x002A86F0 | 0x50 |
| `GuiMessageBox_ctor` | SFOGame/Source/GuiMessageBox | 0x002B4BC0 | 0x002A8780 | 0x84 |
| `ConcreteWidgetClassRep_GuiMessageBox_Create` | SFOGame/Source/GuiNetJoinMission | 0x002B4DD0 | 0x002A89B0 | 0xAC |
| `GuiNetJoinMission_onMessage` | SFOGame/Source/GuiNetJoinMission_8 | 0x002B5180 | 0x002A8D60 | 0x268 |
| `GuiNetJoinMission_Activate` | SFOGame/Source/GuiNetJoinMission_8 | 0x002B5450 | 0x002A9030 | 0x20C |
| `GuiNetContacts_SelectAgentRemove` | SFOGame/Source/GuiNetContacts | 0x002B87D0 | 0x002ADA10 | 0xAC |
| `GuiNetContacts_onMessage` | SFOGame/Source/GuiNetContacts | 0x002B8880 | 0x002ADAB0 | 0x3E8 |
| `GuiNetAgencyCell_SelectAgentRemove` | SFOGame/Source/GuiNetAgencyCell | 0x002BA050 | 0x002AF190 | 0xAC |
| `GuiNetAgencyCell_UpdateCellMessage` | SFOGame/Source/GuiNetAgencyCell | 0x002BA100 | 0x002AF230 | 0x98 |
| `GuiNetAgencyCell_onAdvanceTime` | SFOGame/Source/GuiNetAgencyCell | 0x002BA1A0 | 0x002AF2A0 | 0x3C |
| `GuiOnlineOptions_ExitScreen` | SFOGame/Source/GuiOnlineOptions | 0x002BBBC0 | 0x002A96A0 | 0x178 |
| `GuiOnlineOptions_SaveDone` | SFOGame/Source/GuiOnlineOptions_2 | 0x002BBD40 | 0x002A97E0 | 0xC |
| `GuiOnlineOptions_HandleInput` | SFOGame/Source/GuiOnlineOptions_2 | 0x002BBF40 | 0x002A98D0 | 0x15C |
| `GuiEquipmentModify_onInput` | SFOGame/Source/GuiEquipmentModify | 0x002C9440 | 0x002BCB50 | 0xA04 |
| `Vector_Insert_2C2770` | SFOGame/Source/GuiEquipmentModify_2 | 0x002CF060 | 0x002C2770 | 0x4B0 |
| `Vector_Reserve_2C2C40` | SFOGame/Source/GuiEquipmentModify_2 | 0x002CF510 | 0x002C2C40 | 0x240 |
| `std_vector_imp_cSkaSwitchValue_erase_4` | SFOGame/Source/GuiEquipmentModify_2 | 0x002D02C0 | 0x002C3A00 | 0x150 |
| `cNetPathMsg_InitNet` | SFOGame/Source/NetPathMsg | 0x002DAE40 | 0x002D78C0 | 0xCC |
| `sceBInetGetVersionStringPtr` | lib/libnet/libnet_34BCE0 | 0x00328968 | 0x0034BD18 | 0xC |
| `GuiKeyboard_dtor_2` | main/GuiKeyboard/GuiKeyboard | 0x00331A10 | 0x0032ACD0 | 0x108 |
| `GuiKeyboard_UpdateStateKeys` | SFOGame/Source/GuiKeyboard | 0x00331D20 | 0x0032AFE0 | 0x280 |
| `GuiKeyboard_FindKey` | SFOGame/Source/GuiKeyboard_3 | 0x00331FA0 | 0x0032B260 | 0x68 |
| `GuiKeyboard_Close` | SFOGame/Source/GuiKeyboard_3 | 0x00332010 | 0x0032B2D0 | 0x218 |
| `GuiKeyboard_GetKeyChar` | SFOGame/Source/GuiKeyboard_5 | 0x00333310 | 0x0032C120 | 0xB8 |
| `GuiKeyboard_FindSpecialKey` | SFOGame/Source/GuiKeyboard_5 | 0x003333D0 | 0x0032C1E0 | 0xAC |
| `GuiKeyboard_GetModifierIndex` | SFOGame/Source/GuiKeyboard_5 | 0x003334C0 | 0x0032C2D0 | 0xC0 |
| `GuiKeyboard_Sleep` | SFOGame/Source/GuiKeyboard_5 | 0x00333C80 | 0x0032C9A0 | 0x58 |
| `GuiKeyboard_Wake` | SFOGame/Source/GuiKeyboard_5 | 0x00333CE0 | 0x0032CA00 | 0x138 |
| `Vector_Insert_32DBA0` | main/GuiKeyboard/GuiKeyboard_2 | 0x00335490 | 0x0032DBA0 | 0x4B0 |
| `Script_cAgentData_HasSoloPartime` | SFOGame/Source/AgentData_14 | 0x00337B20 | 0x0032F9C0 | 0xF0 |
| `cAgentData_GetLockedParts_cArrayP` | SFOGame/Source/AgentData_13 | 0x0033A660 | 0x00332500 | 0x110 |
| `cAgentData_UpdateRatings` | SFOGame/Source/AgentData_28 | 0x0033D3D0 | 0x003351E0 | 0xEC |
| `cAgentData_SetBonusBits` | SFOGame/Source/AgentData_16 | 0x0033E050 | 0x00335E50 | 0x20C |
| `cAgentData_dtor` | SFOGame/Source/AgentData_16 | 0x0033E680 | 0x00336460 | 0x134 |
| `cAgentData_ctor` | SFOGame/Source/AgentData_16 | 0x0033E920 | 0x00336700 | 0x32C |
| `cAgentData_tAchievement_Reset` | SFOGame/Source/AgentData_18 | 0x0033EF60 | 0x00336D40 | 0x40 |
| `cNetAddObjectiveMsg_Clone` | SFOGame/Source/AgentData_25 | 0x0033F250 | 0x00337030 | 0x110 |
| `std_vector_imp_tMissionStats_erase` | main/func_0033AA80 | 0x00342CA0 | 0x0033AA80 | 0x300 |
| `GuiLobbyScreen_ContactInviteAgent` | SFOGame/Source/GuiLobbyScreen | 0x00344A30 | 0x0033C7C0 | 0x220 |
| `GuiLobbyScreen_onMessage` | SFOGame/Source/GuiLobbyScreen | 0x00345220 | 0x0033CF90 | 0x130 |
| `GuiMissionLobbyScreen_SelectAgentChat` | SFOGame/Source/GuiMissionLobbyScreen_4 | 0x00347270 | 0x0033EE40 | 0xC4 |
| `GuiMissionLobbyScreen_SelectAgent` | SFOGame/Source/GuiMissionLobbyScreen_4 | 0x00347340 | 0x0033EF10 | 0x13C |
| `GuiAgentModify_onInput` | SFOGame/Source/GuiAgentModify | 0x00347A00 | 0x0033FA80 | 0x8A0 |
| `GuiAgentModify_HandleEvent` | SFOGame/Source/GuiAgentModify | 0x00348C00 | 0x00340C80 | 0x2D8 |
| `Vector_Insert_345110` | SFOGame/Source/GuiAgentModify_3 | 0x0034D080 | 0x00345110 | 0x4B0 |
| `Vector_Reserve_3455E0` | SFOGame/Source/GuiAgentModify_3 | 0x0034D530 | 0x003455E0 | 0x240 |
| `std_vector_imp_cSkaSwitchValue_erase_5` | SFOGame/Source/GuiAgentModify_3 | 0x0034E280 | 0x00346340 | 0x150 |
| `GuiNetMessages_onMessage` | SFOGame/Source/GuiNetMessages | 0x0034EC90 | 0x00346D60 | 0x24C |
| `GuiNetMessages_onWake` | SFOGame/Source/GuiNetMessages_2 | 0x0034F780 | 0x003477D0 | 0x44 |
| `GuiNetMessageArray_onElementRender` | SFOGame/Source/GuiNetMessages_2 | 0x003504E0 | 0x00348530 | 0x3D4 |
| `GuiDossiers_ItemAction` | SFOGame/Source/GuiDossiers | 0x00351FB0 | 0x00349FD0 | 0x270 |
| `GuiRatings_onInput` | SFOGame/Source/GuiRatings | 0x00352440 | 0x0034D2D0 | 0x32C |
| `GuiAchievementScreen_PopulateList` | SFOGame/Source/GuiAchievementScreen_3 | 0x003656E0 | 0x00353700 | 0x90 |
| `GuiPersonnelMenu_onInput` | SFOGame/Source/GuiPersonnelMenu | 0x00366AD0 | 0x00354A70 | 0xD8 |
| `GetCodename` | SFOGame/Source/GuiScoresEquip | 0x0036EBC0 | 0x0035CB30 | 0xD4 |
| `std_vector_imp_cSkaSwitchValue_erase_6` | main/GuiScoresEquip/GuiScoresEquip | 0x00371040 | 0x0035EF90 | 0x150 |
| `GuiEquipmentPane_onInput` | SFOGame/Source/GuiStartMenu_9 | 0x00375490 | 0x00454B10 | 0x464 |
| `GuiWeaponStats_onAdd` | SFOGame/Source/GuiStartMenu_3 | 0x003764E0 | 0x00455B60 | 0xB0 |
| `GuiStartMenu_SetCurrentOption` | SFOGame/Source/GuiStartMenu_16 | 0x00377020 | 0x00456600 | 0xC4 |
| `GuiStartMenu_onInput` | SFOGame/Source/GuiStartMenu_16 | 0x003770F0 | 0x004566D0 | 0x154 |
| `GuiStartMenu_onAdd` | SFOGame/Source/GuiStartMenu_10 | 0x003776A0 | 0x00456BF0 | 0x194 |
| `GuiStartMenu_ctor` | SFOGame/Source/GuiStartMenu_10 | 0x00377840 | 0x00456D90 | 0x68 |
| `GuiStartMenu_Create` | SFOGame/Source/GuiStartMenu_2 | 0x00378080 | 0x004575D0 | 0xE4 |
| `GuiSubTitleDisplay_onSleep` | SFOGame/Source/GuiSubTitleDisplay | 0x00378E80 | 0x00458080 | 0xBC |
| `GuiSubTitleDisplay_onWake` | SFOGame/Source/GuiSubTitleDisplay | 0x00378F40 | 0x00458140 | 0x13C |
| `GuiSubTitleDisplay_dtor` | SFOGame/Source/GuiSubTitleDisplay | 0x00379080 | 0x00458280 | 0x12C |
| `GuiSubTitleDisplay_CalcLineTimes` | SFOGame/Source/GuiSubTitleDisplay_6 | 0x00379700 | 0x00458900 | 0x118 |
| `GuiSubTitleDisplay_DestroyTextLines` | SFOGame/Source/GuiSubTitleDisplay_2 | 0x0037A480 | 0x004593A0 | 0xB0 |
| `GuiSubTitleDisplay_Clear` | SFOGame/Source/GuiSubTitleDisplay_2 | 0x0037A530 | 0x00459450 | 0xB0 |
| `GuiSubTitleDisplay_AddMessage` | SFOGame/Source/GuiSubTitleDisplay_2 | 0x0037A5E0 | 0x00459500 | 0x188 |
| `Vector_Insert_459BD0` | SFOGame/Source/gameOptions | 0x0037ACB0 | 0x00459BD0 | 0x4B0 |
| `cGameOptions_Load` | SFOGame/Source/gameOptions | 0x0037B300 | 0x0045A150 | 0x14C |
| `cGameOptions_ctor` | SFOGame/Source/gameOptions | 0x0037B8D0 | 0x0045A7A0 | 0x54 |
| `SFOLobby_CheckMissionLobby` | Libs/SFOLobby/SFOLobby/SFOLobby_Mission | 0x0037BA50 | 0x00442510 | 0x154 |
| `SFOLobby_ServerTextFilter` | Libs/SFOLobby/SFOLobby/SFOLobby_Support | 0x0037C640 | 0x00443100 | 0x178 |
| `SFOMGCL_Update` | Libs/SFOLobby/SFOLobby/SFO_MGCL | 0x0037DC40 | 0x004446E0 | 0x32C |
| `SFOMGCL_Initialize_Module` | Libs/SFOLobby/SFOLobby/SFO_MGCL | 0x0037E5A0 | 0x00444FF0 | 0x144 |
| `SFOLobby_AccountLogoutRequest` | Libs/SFOLobby/SFOLobby/SFOLobby_Account | 0x0037E8B0 | 0x004452F0 | 0x130 |
| `SFOLobby_AccountLoginRequest` | Libs/SFOLobby/SFOLobby/SFOLobby_Account | 0x0037E9E0 | 0x00445420 | 0x148 |
| `SFOLobby_GetAnnouncements` | Libs/SFOLobby/SFOLobby/SFOLobby_Account | 0x0037EB30 | 0x00445570 | 0x150 |
| `SFOLobby_GetPolicy` | Libs/SFOLobby/SFOLobby/SFOLobby_Account | 0x0037ECA0 | 0x004456E0 | 0x164 |
| `SFOLobby_AccountLogOut` | Libs/SFOLobby/SFOLobby/SFOLobby_Account | 0x0037EE10 | 0x00445850 | 0x178 |
| `SFOLobby_AccountLogIn` | Libs/SFOLobby/SFOLobby/SFOLobby_Account | 0x0037F000 | 0x00445A40 | 0x144 |
| `SFOLobby_AccountCreate` | Libs/SFOLobby/SFOLobby/SFOLobby_Account | 0x0037F150 | 0x00445B90 | 0x200 |
| `SFOLobby_Callback_AccountLogin` | Libs/SFOLobby/SFOLobby/SFOLobby_Callback_2 | 0x00380B70 | 0x004475E0 | 0x1B0 |
| `SFOLobby_Callback_CellRevokeClanInvitation` | Libs/SFOLobby/SFOLobby/SFOLobby_Cell | 0x00381320 | 0x00447D90 | 0x98 |
| `SFOLobby_Callback_DisbandClan` | Libs/SFOLobby/SFOLobby/SFOLobby_Cell | 0x003813C0 | 0x00447E30 | 0xD0 |
| `SFOLobby_Callback_GetClanByName` | Libs/SFOLobby/SFOLobby/SFOLobby_Cell | 0x00381490 | 0x00447F00 | 0x148 |
| `SFOLobby_Callback_GetClanByID` | Libs/SFOLobby/SFOLobby/SFOLobby_Cell | 0x003815E0 | 0x00448050 | 0x188 |
| `SFOLobby_Callback_CellRespondToInvitation` | Libs/SFOLobby/SFOLobby/SFOLobby_Cell | 0x00381770 | 0x004481E0 | 0x90 |
| `SFOLobby_Callback_GetCellInvites` | Libs/SFOLobby/SFOLobby/SFOLobby_Cell | 0x00381870 | 0x004482E0 | 0x190 |
| `SFOLobby_Callback_CellGetMessage` | Libs/SFOLobby/SFOLobby/SFOLobby_Cell | 0x00381B50 | 0x004485C0 | 0x138 |
| `SFOLobby_Callback_CellSetMessage` | Libs/SFOLobby/SFOLobby/SFOLobby_Cell | 0x00381C90 | 0x00448700 | 0x98 |
| `SFOLobby_Callback_CellGetMemberList` | Libs/SFOLobby/SFOLobby/SFOLobby_Cell | 0x00381D30 | 0x004487A0 | 0x3D0 |
| `SFOLobby_Callback_CellMemberInvite` | Libs/SFOLobby/SFOLobby/SFOLobby_Cell | 0x003822A0 | 0x00448D10 | 0x118 |
| `SFOLobby_Callback_CellCreate` | Libs/SFOLobby/SFOLobby/SFOLobby_Cell | 0x00382440 | 0x00448EB0 | 0x138 |
| `SFOLobby_CellGetClanByID` | Libs/SFOLobby/SFOLobby/SFOLobby_Cell | 0x00382600 | 0x00449070 | 0x104 |
| `SFOLobby_CellDisband` | Libs/SFOLobby/SFOLobby/SFOLobby_Cell | 0x00382710 | 0x00449180 | 0x1DC |
| `SFOLobby_CellRespondToInvitation` | Libs/SFOLobby/SFOLobby/SFOLobby_Cell | 0x003828F0 | 0x00449360 | 0x1AC |
| `SFOLobby_CellGetSentInvites` | Libs/SFOLobby/SFOLobby/SFOLobby_Cell | 0x00382AA0 | 0x00449510 | 0x148 |
| `SFOLobby_CellRevokeInvite` | Libs/SFOLobby/SFOLobby/SFOLobby_Cell | 0x00382BF0 | 0x00449660 | 0x10C |
| `SFOLobby_CellUpdateClanInvitations` | Libs/SFOLobby/SFOLobby/SFOLobby_Cell | 0x00382E50 | 0x004498C0 | 0xD4 |
| `SFOLobby_CellGetInfo` | Libs/SFOLobby/SFOLobby/SFOLobby_Cell | 0x00382F90 | 0x00449A00 | 0x320 |
| `SFOLobby_CellGetMemberList` | Libs/SFOLobby/SFOLobby/SFOLobby_Cell | 0x003832B0 | 0x00449D20 | 0x218 |
| `SFOLobby_CellGetCellByName` | Libs/SFOLobby/SFOLobby/SFOLobby_Cell | 0x003834D0 | 0x00449F40 | 0x114 |
| `SFOLobby_CellGetMessage_Raw` | Libs/SFOLobby/SFOLobby/SFOLobby_Cell | 0x00383820 | 0x0044A290 | 0x188 |
| `SFOLobby_CellSetMessage` | Libs/SFOLobby/SFOLobby/SFOLobby_Cell | 0x003839B0 | 0x0044A420 | 0x3C0 |
| `SFOLobby_CellRemoveAgent` | Libs/SFOLobby/SFOLobby/SFOLobby_Cell | 0x00383D80 | 0x0044A810 | 0x3F8 |
| `SFOLobby_CellInviteAgent` | Libs/SFOLobby/SFOLobby/SFOLobby_Cell | 0x00384180 | 0x0044AC10 | 0x378 |
| `SFOLobby_CellCreate` | Libs/SFOLobby/SFOLobby/SFOLobby_Cell | 0x00384500 | 0x0044AF60 | 0x204 |
| `SFOLobby_CellScreenIntel` | Libs/SFOLobby/SFOLobby/SFOLobby_Cell | 0x00384710 | 0x0044B180 | 0x1E4 |
| `SFOLobby_ConfigVerifyDNAS` | Libs/SFOLobby/SFOLobby/SFOLobby_Config | 0x00384D30 | 0x0044B7A0 | 0x1FC |
| `SFOLobby_StartNetwork` | Libs/SFOLobby/SFOLobby/SFOLobby_Config | 0x00385070 | 0x0044BAB0 | 0x398 |
| `SFOLobby_NetUp` | Libs/SFOLobby/SFOLobby/SFOLobby_Config | 0x00385410 | 0x0044BDE0 | 0x234 |
| `SFOLobby_DownCtl` | Libs/SFOLobby/SFOLobby/SFOLobby_Config | 0x00385650 | 0x0044BFF0 | 0xF4 |
| `SFOLobby_ConfigGetList` | Libs/SFOLobby/SFOLobby/SFOLobby_Config | 0x00385750 | 0x0044C0E0 | 0x2D8 |
| `SFOLobby_ConfigScreenStart` | Libs/SFOLobby/SFOLobby/SFOLobby_Config | 0x00385AB0 | 0x0044C440 | 0x1F4 |
| `SFOLobby_GetMyIP` | Libs/SFOLobby/SFOLobby/SFOLobby_Connect | 0x00385CB0 | 0x0044C620 | 0x138 |
| `SFOLobby_MediusConnectMUIS` | Libs/SFOLobby/SFOLobby/SFOLobby_Connect | 0x00385DF0 | 0x0044C760 | 0x1D4 |
| `SFOLobby_UpdateClientState` | Libs/SFOLobby/SFOLobby/SFOLobby_Connect | 0x00385FD0 | 0x0044C940 | 0x8C |
| `SFOLobby_MediusDisconnectMLS` | Libs/SFOLobby/SFOLobby/SFOLobby_Connect | 0x00386060 | 0x0044C9D0 | 0x60 |
| `SFOLobby_MediusDisconnectMAS` | Libs/SFOLobby/SFOLobby/SFOLobby_Connect | 0x003860C0 | 0x0044CA30 | 0x60 |
| `SFOLobby_SessionEndRequest` | Libs/SFOLobby/SFOLobby/SFOLobby_Connect | 0x00386120 | 0x0044CA90 | 0x148 |
| `SFOLobby_SessionBeginRequest` | Libs/SFOLobby/SFOLobby/SFOLobby_Connect | 0x00386270 | 0x0044CBE0 | 0x140 |
| `SFOLobby_UniverseInformationRequest` | Libs/SFOLobby/SFOLobby/SFOLobby_Connect | 0x003863B0 | 0x0044CD20 | 0x140 |
| `SFOLobby_MediusConnectMLS` | Libs/SFOLobby/SFOLobby/SFOLobby_Connect | 0x003864F0 | 0x0044CE60 | 0x394 |
| `SFOLobby_MediusConnectMAS` | Libs/SFOLobby/SFOLobby/SFOLobby_Connect | 0x00386890 | 0x0044D200 | 0x1CC |
| `SFOLobby_ContactUpdateMemberList` | Libs/SFOLobby/SFOLobby/SFOLobby_Contact | 0x00386D90 | 0x0044D700 | 0x88 |
| `SFOLobby_RequestBuddyList` | Libs/SFOLobby/SFOLobby/SFOLobby_Contact | 0x00386F00 | 0x0044D860 | 0x164 |
| `SFOLobby_JoinGame` | Libs/SFOLobby/SFOLobby/SFOLobby_Games | 0x00387AE0 | 0x0044E430 | 0x530 |
| `SFOLobby_CreateGame` | Libs/SFOLobby/SFOLobby/SFOLobby_Games | 0x00388010 | 0x0044E960 | 0x264 |
| `SFOLobby_UpdateStats` | Libs/SFOLobby/SFOLobby/SFOLobby_Lobby | 0x00389C90 | 0x004505E0 | 0x298 |
| `SFOLobby_ChannelInfoRequest` | Libs/SFOLobby/SFOLobby/SFOLobby_Main | 0x0038B420 | 0x00451D70 | 0x154 |
| `SFOLobby_FindChannel` | Libs/SFOLobby/SFOLobby/SFOLobby_Main | 0x0038B580 | 0x00451ED0 | 0x17C |
| `SFOLobby_JoinChannel` | Libs/SFOLobby/SFOLobby/SFOLobby_Main | 0x0038B700 | 0x00452050 | 0x464 |
| `SFOLobby_CreateChannel` | Libs/SFOLobby/SFOLobby/SFOLobby_Main | 0x0038BB70 | 0x004524C0 | 0x208 |
| `SFOLobby_FindAndJoinChannel` | Libs/SFOLobby/SFOLobby/SFOLobby_Main_3 | 0x0038BD80 | 0x004526D0 | 0x388 |
| `SFOLobby_JoinMissionChannel` | Libs/SFOLobby/SFOLobby/SFOLobby_Main_2 | 0x0038C1F0 | 0x00452B40 | 0x12C |
| `SFOLobby_InitializeMediusBare` | Libs/SFOLobby/SFOLobby/SFOLobby_Main_2 | 0x0038C380 | 0x00452CD0 | 0x254 |
| `SFOLobby_GetErrorDetails` | Libs/SFOLobby/SFOLobby/SFOLobby_Main_2 | 0x0038C6A0 | 0x00452FF0 | 0x4B8 |
| `SFOLobby_Poll` | Libs/SFOLobby/SFOLobby/SFOLobby_Main_2 | 0x0038CB60 | 0x004534A0 | 0x20C |
| `SFOLobby_ResetConnectionFlags` | Libs/SFOLobby/SFOLobby/SFOLobby_Main_2 | 0x0038CE90 | 0x004537D0 | 0xF8 |
| `SFOLobby_Reset` | Libs/SFOLobby/SFOLobby/SFOLobby_Main_2 | 0x0038D1C0 | 0x00453B00 | 0x194 |
| `SFOLobby_ctor` | Libs/SFOLobby/SFOLobby/SFOLobby_Main_2 | 0x0038D510 | 0x00453E20 | 0x10C |
| `cFileIO_Read_charP_int_int` | Libs/SFOLib/Source/FileHalPS2 | 0x0038DA70 | 0x00369270 | 0x258 |
| `cFileIO_Read_void` | Libs/SFOLib/Source/FileHalPS2 | 0x0038DCD0 | 0x003694D0 | 0xEC |
| `cFileIO_Close` | Libs/SFOLib/Source/FileHalPS2 | 0x0038DDC0 | 0x003695C0 | 0xE4 |
| `cFileIO_dtor` | Libs/SFOLib/Source/FileHalPS2 | 0x0038DF00 | 0x00369700 | 0x114 |
| `cJoyPad_GetStickPosition` | Libs/SFOLib/Source/joystick | 0x0038E180 | 0x00369980 | 0x88 |
| `cJoyPad_ApplyDeadZone` | Libs/SFOLib/Source/joystick_2 | 0x0038E210 | 0x00369A10 | 0x240 |
| `cJoyPad_Clear` | Libs/SFOLib/Source/joystick_2 | 0x0038E6E0 | 0x00369EE0 | 0xB8 |
| `cJoystick_IsDormant` | Libs/SFOLib/Source/joystick_2 | 0x0038E7A0 | 0x00369F90 | 0x158 |
| `cJoystick_AddPad` | Libs/SFOLib/Source/joystick_2 | 0x0038E970 | 0x0036A160 | 0xD8 |
| `cFont_dtor` | Libs/SFOLib/Source/font_2 | 0x00390210 | 0x0036AF40 | 0x70 |
| `cFont_ctor` | Libs/SFOLib/Source/font_2 | 0x00390280 | 0x0036AFC0 | 0xA8 |
| `cMemMan_Init_int_uint_uint` | Libs/SFOLib/Source/mem_3 | 0x00390670 | 0x0036B3B0 | 0x274 |
| `cMemMan_Init_void` | Libs/SFOLib/Source/mem_3 | 0x003908F0 | 0x0036B630 | 0x5D4 |
| `cXformNode_dtor` | Libs/SFOLib/Source/fileman_2 | 0x003938C0 | 0x0036E600 | 0xDC |
| `cVU1Model_UpdateLighting` | Libs/SFOLib/Source/vu1model | 0x0039BAD0 | 0x003767E0 | 0x138 |
| `XLib_DeferDeleteDmaData` | Libs/SFOLib/Source/xlib_4 | 0x003A0300 | 0x0037B0C0 | 0x1F4 |
| `Renderer_Teardown` | Libs/SFOLib/Source/xlib_6 | 0x003A3440 | 0x0037E320 | 0x460 |
| `cTexMan_AddTextureTDX` | Libs/SFOLib/Source/texman | 0x003A4FC0 | 0x0037FEA0 | 0x2D0 |
| `cTexMan_AddTexture` | Libs/SFOLib/Source/texman_2 | 0x003A5ED0 | 0x00380DB0 | 0x1F8 |
| `cTexMan_UseMrYuckTexture` | Libs/SFOLib/Source/texman_2 | 0x003A6120 | 0x00381000 | 0xFC |
| `cTexMan_FlushDeletedTextures` | Libs/SFOLib/Source/texman_2 | 0x003A6470 | 0x003812D0 | 0xD4 |
| `cTexMan_EndLockedBatch` | Libs/SFOLib/Source/texman_10 | 0x003A7340 | 0x00382190 | 0x3A8 |
| `TexMan_UploadSlots` | Libs/SFOLib/Source/texman_10 | 0x003A76F0 | 0x00382540 | 0x3CC |
| `cTexMan_EndBatch` | Libs/SFOLib/Source/texman_10 | 0x003A7AC0 | 0x00382910 | 0x314 |
| `cMan_BloodHit` | Libs/SFOLib/Source/man_8 | 0x003B1200 | 0x0038C050 | 0x584 |
| `cMan_MergeSKLs` | Libs/SFOLib/Source/man_5 | 0x003B5B10 | 0x00390940 | 0x67C |
| `cMan_AddDisguise` | Libs/SFOLib/Source/man_12 | 0x003B61F0 | 0x00391020 | 0x1F0 |
| `cMan_RemoveCostume` | Libs/SFOLib/Source/man_12 | 0x003B63E0 | 0x00391210 | 0xE4 |
| `cMan_LipSyncPlay` | Libs/SFOLib/Source/man_12 | 0x003B69E0 | 0x00391810 | 0x30C |
| `cMan_LipSyncLoad` | Libs/SFOLib/Source/man_12 | 0x003B6CF0 | 0x00391B30 | 0x270 |
| `cMan_dtor` | Libs/SFOLib/Source/man_12 | 0x003B7410 | 0x00392260 | 0x114 |
| `cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Remove_OrderNotPreserved` | Libs/SFOLib/Source/gameobj_5 | 0x003B87B0 | 0x00393600 | 0x7C |
| `cEffectRequest_dtor` | Libs/SFOLib/Source/particle_3 | 0x003BD050 | 0x00397EA0 | 0xDC |
| `cParticleSystem_RequestEffectLoad` | Libs/SFOLib/Source/particle_3 | 0x003BD220 | 0x00398070 | 0x264 |
| `RainSnowPool_Create` | Libs/SFOLib/Source/particle_5 | 0x003C03C0 | 0x0039B210 | 0xDC |
| `cParticleShatter_NextFrame` | Libs/SFOLib/Source/particle_5 | 0x003C1D20 | 0x0039CB70 | 0x2380 |
| `cParticleShatter_dtor` | Libs/SFOLib/Source/particle_6 | 0x003C48F0 | 0x0039F740 | 0x11C |
| `cParticleSystem_Clear` | Libs/SFOLib/Source/particle_4 | 0x003C8830 | 0x003A3670 | 0x220 |
| `Iop_LoadMcUsbModules` | Libs/SFOLib/Source/libinit | 0x003CB6B0 | 0x003A64F0 | 0x50 |
| `Iop_LoadPadSoundModules` | Libs/SFOLib/Source/libinit | 0x003CB700 | 0x003A6560 | 0xA8 |
| `SFOLibInit_RequestEzNetConfig` | Libs/SFOLib/Source/libinit | 0x003CB840 | 0x003A6680 | 0x78 |
| `std_vector_imp_cBoneScale_erase` | Libs/SFOLib/Source/ska | 0x003CFEC0 | 0x003AAD00 | 0x1C8 |
| `cScriptInterpreter_RemoveFromAllGroups` | Libs/SFOLib/Source/scriptManager_2 | 0x003FF550 | 0x003D9F40 | 0xD4 |
| `cScriptInterpreter_Schedule` | Libs/SFOLib/Source/scriptManager_10 | 0x00404A70 | 0x003DF400 | 0x31C |
| `std_vector_imp_EnumField_erase` | main/scriptManager/scriptManager | 0x00408B10 | 0x003E3480 | 0x1C8 |
| `std_vector_imp_cObjectId_erase` | Libs/SFOLib/Source/character | 0x004091E0 | 0x003E3B60 | 0x110 |
| `cMemCard_dtor` | Libs/SFOLib/Source/gobjController | 0x0040F9B0 | 0x003EA340 | 0xD4 |
| `cFileStreamMan_Purge` | Libs/SFOLib/Source/fstream_2 | 0x00410DC0 | 0x003EB750 | 0x19C |
| `cSfxScheduler_ClearItemList` | Libs/SFOLib/Source/specfx | 0x004117B0 | 0x003EC130 | 0xA8 |
| `Subtitles_SelectTrack` | Libs/SFOLib/Source/MoviePlayer | 0x0041D640 | 0x003F7FB0 | 0x20 |
| `cMoviePlayer_ReadMpeg` | Libs/SFOLib/Source/MoviePlayer | 0x0041D690 | 0x003F8000 | 0x214 |
| `cMoviePlayer_NextFrame` | Libs/SFOLib/Source/MoviePlayer | 0x0041D8B0 | 0x003F8220 | 0x16C |
| `cMoviePlayer_PurgeBuffers` | Libs/SFOLib/Source/MoviePlayer_2 | 0x0041DEA0 | 0x003F8840 | 0x4D8 |
| `MoviePlayer_AllocBuffers` | Libs/SFOLib/Source/MoviePlayer_2 | 0x0041E380 | 0x003F8D20 | 0x5DC |
| `cMoviePlayer_dtor` | Libs/SFOLib/Source/MoviePlayer_2 | 0x0041E960 | 0x003F9300 | 0x88 |
| `cInfoBar_SetScrolling` | Libs/SFOLib/Source/infobar | 0x0041F840 | 0x003FA1B0 | 0x30 |
| `cInfoBar_ctor` | Libs/SFOLib/Source/infobar | 0x0041FB90 | 0x003FA500 | 0xB8 |
| `CharMap_Lookup` | Libs/SFOLib/Source/globalization_2 | 0x004233A0 | 0x003FD6B0 | 0x98 |
| `nGlobalization_UnloadLevelStrings` | Libs/SFOLib/Source/globalization_2 | 0x004235C0 | 0x003FDBB0 | 0xEC |
| `nGlobalization_LoadLevelStrings` | Libs/SFOLib/Source/globalization_2 | 0x004236B0 | 0x003FDCA0 | 0x210 |
| `nGlobalization_LoadCommonStrings` | Libs/SFOLib/Source/globalization_2 | 0x00423950 | 0x003FDF40 | 0x14C |
| `LoadStrings` | Libs/SFOLib/Source/globalization_7 | 0x00423C00 | 0x003FE1F0 | 0x44C |
| `cBaseObjList_dtor` | Libs/SFOLib/Source/GobjMan_2 | 0x00431240 | 0x0040B830 | 0xF0 |
| `cMemCard_GetFilenames` | Libs/SFOLib/Source/MemCard_3 | 0x00433160 | 0x0040D600 | 0x8C |
| `cMemCard_Format` | Libs/SFOLib/Source/MemCard_3 | 0x00433720 | 0x0040DB10 | 0x9C |
| `cMemCard_GetFileSize` | Libs/SFOLib/Source/MemCard_3 | 0x004337C0 | 0x0040DBB0 | 0xD0 |
| `cMemCard_DeleteFile` | Libs/SFOLib/Source/MemCard_3 | 0x00433890 | 0x0040DC80 | 0x138 |
| `cMemCard_RenameFile` | Libs/SFOLib/Source/MemCard_3 | 0x004339D0 | 0x0040DDC0 | 0x13C |
| `cMemCard_LoadFile` | Libs/SFOLib/Source/MemCard_3 | 0x00433B10 | 0x0040DF00 | 0x198 |
| `cMemCard_SaveFile` | Libs/SFOLib/Source/MemCard_3 | 0x00433CB0 | 0x0040E090 | 0x290 |
| `cMemCard_Init` | Libs/SFOLib/Source/MemCard_3 | 0x004340E0 | 0x0040E4C0 | 0x124 |
| `MemCard_MemCardUpdateMan` | Libs/SFOLib/Source/MemCard_5 | 0x004345D0 | 0x0040E980 | 0x160 |
| `MemCard_MemCardRenameMan` | Libs/SFOLib/Source/MemCard_5 | 0x00434730 | 0x0040EAE0 | 0x1A0 |
| `MemCard_MemCardWriteMan` | Libs/SFOLib/Source/MemCard_5 | 0x004348D0 | 0x0040EC80 | 0x250 |
| `MemCard_MemCardMakeSFO` | Libs/SFOLib/Source/MemCard_5 | 0x00434B20 | 0x0040EED0 | 0xC8 |
| `MemCard_ctor` | Libs/SFOLib/Source/MemCard_5 | 0x00434DF0 | 0x0040F190 | 0xF8 |
| `cSubtitleFont_dtor` | Libs/SFOLib/Source/MovieSubtitles_4 | 0x00438420 | 0x00411730 | 0xA0 |
| `cMovieSubtitles_ResetText` | Libs/SFOLib/Source/MovieSubtitles_3 | 0x00439100 | 0x00412050 | 0x70 |
| `cSubtitleFeed_GetLanguage` | Libs/SFOLib/Source/MovieSubtitles_3 | 0x004391A0 | 0x004120F0 | 0x28 |
| `cSubtitleFeed_GetEndTime` | Libs/SFOLib/Source/MovieSubtitles_3 | 0x004391D0 | 0x00412110 | 0x28 |
| `cSubtitleFeed_GetStartTime` | Libs/SFOLib/Source/MovieSubtitles_3 | 0x00439200 | 0x00412130 | 0x28 |
| `cSubtitleFeed_GetText` | Libs/SFOLib/Source/MovieSubtitles_3 | 0x00439270 | 0x00412190 | 0x3C |
| `cSubtitleFeed_GetNumLines` | Libs/SFOLib/Source/MovieSubtitles_3 | 0x004392B0 | 0x004121D0 | 0x28 |
| `cSubtitleFeed_GetDisplayFlags` | Libs/SFOLib/Source/MovieSubtitles_3 | 0x004392E0 | 0x004121F0 | 0x28 |
| `cMovieSubtitles_FirstFrame` | Libs/SFOLib/Source/MovieSubtitles_3 | 0x00439320 | 0x00412220 | 0xF8 |
| `nSubtitles_GetLanguageId` | Libs/SFOLib/Source/MovieSubtitles_3 | 0x00439D30 | 0x00412C40 | 0xA4 |
| `GuiCanvas_dtor` | Libs/SFOLib/Source/guiCanvas | 0x0043C780 | 0x00415F00 | 0xBC |
| `GuiInterfaceDecorator_onMessage` | Libs/SFOLib/Source/guiInterfaceDecorator_3 | 0x0043DBD0 | 0x004173B0 | 0x3D8 |
| `GuiManager_ConstructGui` | Libs/SFOLib/Source/guiManager_2 | 0x0043EFE0 | 0x004187C0 | 0x11C |
| `GuiManager_dtor` | Libs/SFOLib/Source/guiManager_4 | 0x0043FE50 | 0x00419590 | 0xDC |
| `GuiTextEditWidget_SetCursorPos` | Libs/SFOLib/Source/guiTextEditWidget_4 | 0x004409D0 | 0x0041A100 | 0x84 |
| `GuiTextEditWidget_RemoveCharAtCursor` | Libs/SFOLib/Source/guiTextEditWidget_4 | 0x00440A60 | 0x0041A180 | 0x174 |
| `GuiTextEditWidget_InsertAtCursor` | Libs/SFOLib/Source/guiTextEditWidget_4 | 0x00440BE0 | 0x0041A2C0 | 0x158 |
| `GuiTextEditWidget_UpdateText` | Libs/SFOLib/Source/guiTextEditWidget_6 | 0x00441300 | 0x0041AA10 | 0x5C |
| `GuiTextEditWidget_onInput` | Libs/SFOLib/Source/guiTextEditWidget_6 | 0x00441360 | 0x0041AA80 | 0x244 |
| `GuiWidget_dtor` | Libs/SFOLib/Source/guiWidget_5 | 0x004460D0 | 0x0041F370 | 0x240 |
| `GuiButtonWidget_onInput` | Libs/SFOLib/Source/guiButtonWidget | 0x00447A80 | 0x00420C90 | 0xB4 |
| `GuiTextListWidget_FindItem_charP` | Libs/SFOLib/Source/guiTextListWidget_2 | 0x00448330 | 0x00421540 | 0xAC |
| `GuiArrayWidget_onInput` | Libs/SFOLib/Source/guiArrayWidget_6 | 0x0044AAD0 | 0x00423CC0 | 0x748 |
| `Vector_Insert_425630` | Libs/SFOLib/Source/guiArrayWidget_4 | 0x0044C440 | 0x00425630 | 0x4B0 |
| `Vector_Insert_427B30` | Libs/SFOLib/Source/guiTextArrayWidget_2 | 0x0044E920 | 0x00427B30 | 0x4B0 |
| `cDME_CreateLobby` | Libs/SFOLib/Source/DME_3 | 0x004502E0 | 0x00429510 | 0xC4 |
| `cDME_SvrResponseCallback` | Libs/SFOLib/Source/DME_3 | 0x00450430 | 0x00429660 | 0x104 |
| `cDME_RemoteClientDisconnectCallback` | Libs/SFOLib/Source/DME_3 | 0x004506F0 | 0x00429920 | 0x17C |
| `cDME_HostChangeCallback` | Libs/SFOLib/Source/DME_3 | 0x00450870 | 0x00429A60 | 0x7C |
| `cDME_Init` | Libs/SFOLib/Source/DME_7 | 0x00451E10 | 0x0042AF00 | 0xBC |
| `cDME_ExitGame` | Libs/SFOLib/Source/DME_7 | 0x00452130 | 0x0042B230 | 0x9C |
| `cHeadSet_DetectAndSetupUSB` | Libs/SFOLib/Source/HeadSet | 0x0045F3C0 | 0x004384C0 | 0x2B0 |
| `GuiMLTextWidget_Clear` | Libs/SFOLib/Source/guiMLTextWidget_3 | 0x00464A80 | 0x0043DB80 | 0x160 |
| `GuiMLTextWidget_onRemove` | Libs/SFOLib/Source/guiMLTextWidget_3 | 0x00465130 | 0x0043E0E0 | 0xBC |
| `GuiMLTextWidget_onAdd` | Libs/SFOLib/Source/guiMLTextWidget_3 | 0x00465380 | 0x0043E330 | 0x184 |
| `CharMap_Load` | Libs/SFOLib/Source/WeaponVisChangeMsg | 0x00466C00 | 0x0043FBB0 | 0x22C |
| `CharMap_ctor` | Libs/SFOLib/Source/WeaponVisChangeMsg | 0x00466F20 | 0x0043FDD0 | 0x58 |
| `GuiGameScreen_onInput` | SFOGame/Source/GuiGameScreen_6 | 0x0046A280 | 0x0045D420 | 0x2E4 |
| `GuiGameScreen_WeaponRestoreTransparency` | SFOGame/Source/GuiGameScreen_6 | 0x0046A570 | 0x0045D710 | 0xF8 |
| `GuiGameScreen_WeaponSaveTransparency` | SFOGame/Source/GuiGameScreen_6 | 0x0046A670 | 0x0045D7F0 | 0xF8 |
| `GuiEndGameAwards_onInput` | SFOGame/Source/GuiEndGameAwards | 0x0046D790 | 0x0045F3F0 | 0xD4 |
| `Vector_Insert_4612A0` | SFOGame/Source/GuiEndGameAwards_2 | 0x0046F640 | 0x004612A0 | 0x4B0 |
| `GuiEndGameObjectives_HandleInput` | SFOGame/Source/GuiEndGameObjectives_2 | 0x00470700 | 0x00462380 | 0x160 |
| `GuiEndGameStatistics_HandleInput` | SFOGame/Source/GuiEndGameStatistics_2 | 0x004714E0 | 0x00463160 | 0x1A4 |
| `Vector_Insert_463AB0` | main/func_00463AB0 | 0x00471E30 | 0x00463AB0 | 0x4B0 |
| `Vector_Insert_365D30` | SFOGame/Source/GuiAgentInfo_2 | 0x00478640 | 0x00365D30 | 0x4B0 |
| `Vector_Reserve_366200` | SFOGame/Source/GuiAgentInfo_2 | 0x00478AF0 | 0x00366200 | 0x240 |
| `std_vector_imp_cSkaSwitchValue_erase_7` | SFOGame/Source/GuiAgentInfo_8 | 0x004798F0 | 0x00367010 | 0x150 |
| `GuiMapScreen_onAdd` | SFOGame/Source/GuiMapScreen | 0x0047A6A0 | 0x00464B70 | 0x18C |
| `GuiFrontendCanvas_onMessage` | SFOGame/Source/gameCanvas_7 | 0x0047B2C0 | 0x00465610 | 0x1D4 |
| `PlayGuiSound` | SFOGame/Source/gameCanvas_3 | 0x0047BA30 | 0x00465C50 | 0x84 |
| `StaticInit_playerControls` | main/sinit/func_004CF9B0 | 0x004DCFA0 | 0x004CF9B0 | 0x304 |
| `StaticInit_AgentData` | main/sinit/func_004D3840 | 0x004E1240 | 0x004D3840 | 0x1294 |
| `StaticInit_devices` | main/sinit/func_004D68C0 | 0x004E4440 | 0x004D68C0 | 0x94 |
