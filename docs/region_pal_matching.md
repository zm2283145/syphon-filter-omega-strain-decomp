# PAL (SCES_520.33) region matching

The source tree builds the NTSC-U executable (SCUS_972.64, 100% matched). The PAL
release mostly reuses the same code; `tools/region_progress.py` credits it by carrying
over identical US matches. About 480 PAL functions differ from their US counterparts
(their bytes don't occur in the PAL executable even with relocation fields masked).
This document covers the PAL-specific source for those functions and how it is checked.

## Shared data in game round 210

The compiled keyboard table at 0x00498AD0 and the five-pointer
table at 0x004BC108 match 1,136 retail bytes. Each fits exactly
between two matched neighbors. The first two pointers in the latter
table look like text in the US image. Regional builds express them
as pointers so that the checker verifies all five relocations.
After regenerating data sources, replay the PAL manifest to restore
these shared PAL and Korean guards.

## Design

* **`include/region.h`** has only macros, so including it never changes code:
  * `REGION_SEL(us, pal)` gives the US expression by default and the PAL one when the
    unit is compiled with `-DSFO_PAL`.
  * `REGION_PAL` is 1/0 for `#if REGION_PAL ... #else ... #endif` blocks.
  * `REGION` is `REGION_US_ID` (0) or `REGION_PAL_ID` (1).
  * `REGION_PAL_ARG(x)` expands to `, x` under PAL only (an extra trailing argument).

  The Korean release uses the same scheme (`REGION_KSEL`, `REGION_KOR`, `REGION_KARG`,
  `-DSFO_KOR`; under `-DSFO_KOR`, `REGION_PAL` is 0). Where both regions change the same
  code, the macros combine:
  * same extra trailing argument: `f(a, b REGION_PAL_ARG(x) REGION_KARG(y))`;
  * different values: `REGION_KSEL(REGION_SEL(us, pal), kor)`;
  * region-only blocks: `#if REGION_PAL ... #elif REGION_KOR ... #else ... #endif`
    (or `#if REGION_PAL || REGION_KOR` when both regions have the same code).

  `configure.py` and `build.ninja` are unchanged: the US build never defines `SFO_PAL`.
  The US SHA-256 stays `9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`,
  verified with a full clean rebuild (`ninja -t clean && ninja`).
* **PAL source edits** go into the existing (US) sources, always behind
  `REGION_SEL`/`REGION_PAL`. Examples:
  * struct pads: `char pad95[3 + REGION_SEL(0, 0x10)];`
  * cMemMan line numbers: `cMemMan_Deallocate(0, p, "x.cc", REGION_SEL(0xF29, 0xF3A))`
  * constants: `D_004A7560 = REGION_SEL(0x3F5F66F3, 0x3F567750);`
  * small logic changes in `#if REGION_PAL` blocks.
* **`tools/region_match.py`** is the per-function PAL checker. It does not need a PAL link:
  1. It compiles each unit with the exact US command line from `ninja -t commands`
     (same compiler, flags and wrapper) plus `-DSFO_PAL`. Objects go to `build/region/SCES_520.33/`.
  2. It checks every function of the object against `orig/SCES_520.33`, byte for byte,
     with each relocated field required to encode the PAL address of its target.
  3. Target PAL addresses come from:
     * the carry-over (imported from `tools/region_progress.py`, which is not modified);
     * functions matched by this tool;
     * symbol and section addresses inferred from carried-over references;
     * the unit's own data sections, located by content.

  Fields with no known PAL target make a function `unverified`; those functions are
  listed but not counted. Subcommands:
  * `check [UNIT...]` (without `--no-write` it writes `progress/SCES_520.33/region_matches.json`);
  * `candidates` (where the unmatched US functions sit in PAL);
  * `diff NAME [--compiled]` (disassembly diff of the US build, or of the current PAL
    compile, against the PAL candidate);
  * `classify` (sorts mismatches by kind: immediates only, length change, ...).
* **Region compiler overrides** (`config/SCES_520.33/compiler_overrides.json`): some SDK
  libraries were rebuilt for PAL with another compiler. The PAL netcnfif/mc2 code
  (`lib/func_0027C*`, `lib/func_0027D*` and five `lib/func_002BC*` units) is
  `ee-gcc2.96 -c -O2 -G0 -w` (8-byte register slots, sibling-call `j` tails, nops before
  8-aligned jump targets), while the US build used 2.95.3/2.9-991111. The file maps
  `unit -> {"compiler", "flags"}`; `region_match.py` runs that compiler directly for the
  listed EE-GCC units (keeping the `-I` flags of the US command, plus `-DSFO_PAL`); a listed
  unit that the US build compiles with MWCC (`main/func_0027CFB0`, sceNetcnfifFreeWorkarea)
  is compiled with the region EE-GCC in the same way. The US
  build ignores the file. Only list units the carry-over doesn't already match (overriding
  the mc2 `_sceMcCore*` units made carried functions regress).
* **Inferred-symbol rules** in `region_match.py` (`Carry.validate_symbols`, `verify`):
  * bss/zero-data symbols with no located neighbour are accepted when another such symbol
    within 0x400 has the same US->PAL delta (a library's bss moved as a whole); the distance
  to a neighbour is the gap between the two objects (an object extends to the next symbol),
  so a 4 KiB bss buffer is adjacent to the symbol after its end (pal4: the netcnfif
  callback and mc2 thread stacks);
  * a data symbol whose PAL address comes only from a small (<= 8 bytes), all-zero data
    block placed by the carry-over between its neighbours (`Carry.weak_data`) may be
    re-voted by compiled references; the vote is then validated like any other
    (for example `D_0048B374`, sceNetcnfifTerm's flag, PAL 0x4920E4, not 0x4920CC).
* **`tools/region_autosel.py`** automates the most common case: functions whose PAL code
  differs only in 16-bit immediates.
  * `apply` wraps the source literals in `REGION_SEL`.
  * `pads` grows the leading pads of local view structs.
  * `revert` undoes the edits for functions that still don't match.
  * `list` shows the candidates.
* **`tools/region_hunks.py`** carries the region edits onto a tree whose files have moved or
  merged (for example the lp1 merge batch). `export BASE [HEAD] [--serial S]` turns
  `git diff BASE HEAD` into `config/<S>/region_hunks.json`, with each change stored as
  old/new lines plus context. The manifests are layered:
  * `config/SCES_520.33/region_hunks.json`: the PAL edits relative to `6931875b`
    (exported from a PAL-only tree: `6931875b` plus the PAL edits, no Korean edits);
  * `config/SCKA_200.32/region_hunks.json`: the Korean edits relative to the PAL-edited
    text (PAL-only tree -> merged tree).

  `apply` applies the PAL manifest; `apply --serial SCKA_200.32` applies the PAL one and
  then the Korean one. It works like this:
  * It finds each change's old lines in the original file, or else in any `src/`/`include/`
    file, using the least context that makes the location unique.
  * It adds `#include "region.h"` where needed.
  * It is idempotent: changes already present are reported as `already`. A PAL change
    that a Korean change later rewrote (or inserted text next to) is checked against the
    file with the other manifests' changes undone, so reruns on a fully applied tree
    report every change as `already`.
  * It exits nonzero if any change is `not found` or `ambiguous`.

## Usage (WSL, in a built US tree)

```sh
ninja && ninja report                       # US build (must print OK) + build/report.json
python tools/region_match.py check           # all units with unmatched PAL functions (~5 min)
python tools/region_match.py check --no-write SFOGame/Source/game_5   # one unit
python tools/region_match.py diff --compiled cGameSystem_GetHud
python tools/region_autosel.py list
```

Workflow for one function:
1. Run `diff` to see how PAL differs.
2. Edit the source with `REGION_SEL`/`#if REGION_PAL`.
3. Run `check --no-write` on the unit.
4. Rebuild US (`ninja`) and check the SHA.

After `ninja -t clean`, `ninja report` needs the target objects again
(`ninja targets build/asm/*.o` as listed in build.ninja) before it succeeds.

## Results

* 441 functions newly match PAL byte for byte through region source (205 at main
  `835dc829`). They are listed in `progress/SCES_520.33/region_matches.json` (`matched`).
* After merging main `c0d07589` (Korean round 7): PAL 441, Korean 503 (no loss in either).
* After merging Korean round 8 (kor-match `e6bde1b8`): PAL 441, Korean 506 (no loss in either).
  `cGameSystem_dtor` (game_6) is new: PAL's `cGameSystem` has its 8 extra bytes where the
  Korean layout has them (`k3C`, `k74`), so the dtor reuses the Korean path with
  `#if REGION_KOR || REGION_PAL` and `REGION_KSEL(REGION_SEL(us, pal), kor)`. Other units
  with `#if REGION_KOR` layout guards may yield more PAL matches the same way.
* Round pal4 (claude-pal-1, 2026-12-06): 453 (+12). cGameSound_Load (PAL format string
  `SNDVAG%s.HOG`), GuiNetAgencyCell_PollLobby and _onMessage, GuiOnlineOptions_onMessage,
  GuiSaveAgentWidget_StartChecks (PAL 0x371590, Prepare inlined),
  GuiOnlineOfflineSelect_onAdvanceTime/onWake/SetOnlineState,
  std_vector_deleter_cString_clear (PAL 0x2A2EF0), sce_callback_function,
  sceNetcnfifCreateMc2Thread and sceNetcnfifFreeWorkarea. Korean stays 506.
* Round pal5 (claude-pal-2, 2026-12-06): 458 (+5), and one more function shown absent.
  cMan_BloodHit (PAL 0x3ADB50) and cBullet_Move (0x276040) lose their blood blocks,
  Actor_HandleObjectAction (0x18D770) gains a scripted-action skip, PlayerInput_Update
  (0x241480) has the shifted pad block, another dead zone and a mode flag for the left stick,
  and GuiSaveAgentWidget_OnEvent (0x371AA0) is the PAL memory card dialogue flow. Korean
  stays 565.
* Round pal6 (claude-pal-2): 463 (+5), the ee-gcc 2.96 SDK units: sce_sync (0x27CEB0),
  sceNetcnfifSync (0x27BFB0), sceNetcnfifCheck (0x27BFC8), my_open (0x2C7428) and
  sceNetcnfifSetup (0x27BD88). See "EE-GCC 2.96 translation units" below.
* Round pal7 (claude-pal-2): 478 (+15), the ez network libraries: libezctl (ezNetCtlInit
  0x361BC0 ... dmaIOP 0x362488) and libezcnf (ezNetCnfInit 0x362B48 ... ezNetCnfGetProperties
  0x363040). See "ez libraries" below.
* Round pal8 (claude-pal-3): 481 (+3). GuiCommandCenter_onAdvanceTime (0x297A80),
  GuiKeyboard_ApplyLayout (0x332240) and GuiOnlineConnect_ListConfigs (0x29E830); see
  "US devices are not PAL source" and "Natural C++ for new PAL code" below.
* Round pal9 (claude-pal-4): 485 (+4), every PAL function matches (14,342 / 14,342).
  cMachine_NextFrame (0x1783C0), cGameFrontEnd_NextFrame (0x2A8330), cSubtitleFeed_LoadINI
  (0x432E10) and sceNetcnfifLoadEntryAuto (0x27C240); see "The last four" below.
* 8 more functions match with unchanged US code. The carry-over missed them because their
  relocations point at different PAL addresses (`unchanged_code`). Static initializers
  (`__sinit_*`) are counted when their data references resolve by content
  (`inferred_contents_ok`, with a relaxed retry over weakly placed data).
* No carried-over function fails to verify any more (earlier: 23 checker limitations).
* After merging main `3bed7681` (Korean kor2-kor6), the Korean check gives 452 newly
  matched (main had 450; `cAgentData_ctor` and `sceBInetGetVersionStringPtr` are new).
  Four carried Korean functions are reported `unverified` (nGlobalization_GetLanguageName
  x2, SFOLobby_ConfigLaunchNetGui, GuiGameOptions_ExitScreen). The same happens with
  main's own `3bed7681` sources, so this predates the merge.
* The checker does not cover EE-GCC units or units with no compiler.

### Patterns found

* **cGameSystem** has extra fields in PAL. Offsets after them shift by +4/+8 (`include/game_types.h`).
* **GUI screen structs** change size: GuiOnlineConnect +0x10, GuiGameOptions items +4/−4,
  joystick PadEntry +4.
* **cMemMan line numbers** (`__LINE__` arguments of Allocate/Deallocate, MovieAlloc/Free,
  Del_*) shift per file.
* **Fonts** have 196 glyphs in PAL (180 in US). The font object is 0xA2F4 bytes instead of
  0x8A74, and the glyph table limit is 0xC4 instead of 0xB4.
* **globalization CharMap** is 0x100 bytes bigger in PAL and has 5 page buffers.
* **SFOLobby/DME**: the game struct is 0x26AC → 0x27AC and the lobby allocation
  0x26B0 → 0x27B0.
* **Movie subtitles**: entries grow 0x140 → 0x1A4 (one more 100-byte text row), and row
  stride 320 → 420.
* **Gameplay and UI tweaks**: a button mask 0x100 → 0x8000 (GuiGameScreen_onInput), a flag
  cleared instead of set (GuiNetMessages_onWake), a GUI callback argument 3 → 6 (Medius
  connect), taser f100 argument 4 → 0, and a static-init float constant.
* **Library version**: `ezNetCtlExit` takes an argument in PAL (libinit).
* **PAL-only helpers** are called as `func_pal_XXXXXXXX` / `D_pal_XXXXXXXX`; the checker
  resolves those names to the literal PAL address. Examples: `PushMessageBox` (0x2A7410)
  takes an extra trailing argument (`REGION_PAL_ARG(0)`); 0x41F810 converts a string from
  UTF-8 in place; 0x41ED90 validates account names; 0x420160 returns a language suffix by
  index.
* **Lobby message codes** passed to message boxes shift by +1 in PAL. `GetLobbyString`
  codes do not shift. `SFOLobby_GetErrorDetails` gains `ERROR_CONFIGGETLIST_EMPTY` at 48.
* **Splash/busy wrappers**: several lobby and memory card actions in PAL run inside a
  message box with Start/StopSplashThread (sometimes with `DelayThread(750000)`). The
  front end gains a `b2EE` "busy" byte. The once-guard and clear pattern on the lobby busy
  flag is an RAII struct with inline ctor/dtor.
* **Timeouts**: PAL adds `cTimer_GetMillisecondTime() + 30000` deadlines to lobby polling.
* **Language-dependent PAL behaviour**: `Loc_GetLanguage()` (0x4201E0) selects voice files
  (GuiPersonnelMenu_SetMode swaps "0_4_7"/"0_4_6" and skips some voice lines for language 2)
  and a UK-English fallback; a disconnect grace timer was added to networked players.
* **Memory card card-change latch**: PAL remembers the card slot id (`g_CardSlotId`, PAL
  0x4F1C30, and a second latch at 0x4F1C34) and re-asks when the card changes.
  SaveAgentWidget_Prepare is inlined into StartChecks in PAL and creates the game directory
  with PAL-only `MC_CREATEDIRT`/`MC_CREATEDIRM` strings (written as literals).
* **Wait box + busy flag around server list fetches** (GuiOnlineOptions_Activate).
* **Checker mapping fixes**: when a US data symbol maps to the wrong PAL address (pointer
  variables, or functions without a verified PAL address such as a PAL-rewritten
  StartChecks), use a `D_pal_`/`func_pal_` literal inside the `REGION_PAL` code.
* **Reduced violence** (pal5): PAL takes the blood out with plain `#if` blocks. cMan_BloodHit
  no longer allocates blood data or calls cMan_BloodHitPart (which PAL does not contain),
  cBullet_Move drops the blood decal on a hit team mate (its cMemMan line numbers grow by
  exactly the two `#if`/`#endif` lines), and Actor_HandleObjectAction drops one scripted
  action (level `BELARUS2`, animation `stone_slashed_with_knife`).
* **PAL controls** (pal5): PlayerInput_Update reads the pad block 4 bytes further into
  cJoystick (the button word stays at 0x14C), swaps two inputs (`b.f[0]`/`b.f[1]`), uses a
  25 degree dead zone with a second 10 degree term, and reads the left stick with a flag that
  is 0 in control modes 6, 7 and 8. The map toggle also needs the map to be closed.
* **Quit requests** (pal5): PAL latches cDME's quit request (`D_pal_0057D440`, see
  cDME_DoQuit in GuiGameOptions_11.c); cMachine_NextFrame expands that inline for a lost
  host (`HOST_LOST_NET`, `HOST_ABORT_M`) where US pushes a message box.
* **EE-GCC 2.96 translation units** (pal6): the SDK 3.0 archives on the build PC give the
  original file layout (`netcnfif.a`: `netcnfif.o` Setup..Term, `rpc.o` sce_cbfunc,
  sce_create_sema, sce_delete_sema, sce_call_rpc, sce_sync; `netifmc2.a` `userdef.o`:
  initialize_mc2_socket, create_mc2_socket, delete_mc2_socket, my_open, ...). ee-gcc 2.96
  fills delay slots differently when the callee was **defined earlier in the same
  translation unit**: sce_sync gets PAL's `beq` (not `beql`) only with sce_delete_sema
  defined before it, my_open gets PAL's `beql` only with delete_mc2_socket defined before it.
  The PAL sources of these two units therefore define that callee first (`#ifdef SFO_PAL`,
  same body as the callee's own unit; the checker verifies the copy against the same PAL
  address). sceNetcnfifSync/Check are 2.96 code in PAL (frame + sibling `j sce_sync`), so
  their units are in `compiler_overrides.json`; `region_match.py` now also handles a listed
  unit that the US build compiles with MWCC through the alignment wrapper.
  sceNetcnfifSetup's PAL delay loop is the plain `i = 0x10000; while (i--);`: 2.96 steps it
  by 4 and the assembler pads the short loop with nops (the US source spells the nops out).
* **ez libraries** (pal7): PAL links a later revision of the ezNetCnf/ezNetCtl client
  sample code (same compiler as US, ee-gcc 2.96 -O2 -G0; link order ctl before cnf). Both
  units carry it as an `#ifdef SFO_PAL` body: log headers name the function, names are
  copied with `strncpy`, result buffers are checked for 64-byte alignment and their cache
  lines flushed/invalidated, the RPC buffers are 0x180 bytes, `ezNetCtlExit` takes flags,
  SetProperties/SetCombination wait for an interface event and return it, combination list
  entries are 200 bytes, and there are three PAL-only entry points (`ezNetCtlUnloadModemCnf`
  0x3620B0, `ezNetCtlWaitEventTO` 0x3623D0, `ezNetCnfGetCount` 0x362CE8, written as
  `func_pal_*`). No Sony ez sample source exists on the build PC; the code was written from
  the PAL disassembly on top of the US source.
* **GNU as relocation pairs** (pal7): in EE-GCC objects the ELF partner of a HI16 is often a
  LO16 in another function (as pairs a HI16 with any LO16 of the same symbol and addend).
  `region_match.py` (`UnitCheck.local_partner`) now pairs such a field with the LO16/HI16 of
  the same symbol and low addend inside the function, so both fields are compared with the
  image; before, these functions stayed `unverified`.
* **US devices are not PAL source** (pal8): two long-standing near misses were not compiler
  puzzles. Where the US text reproduces the compiler's output by hand, PAL's new code has to be
  written the way the original was, not in the style of the emulation.
  * GuiCommandCenter_onAdvanceTime: every temporary used `a0/v1` where PAL has `v1/v0`. PAL
    calls the base class update (`GuiLobbyScreen_onAdvanceTime`) *last* and wraps the highlight
    block in the `if` instead of returning early; the register shift was only a consequence.
    Read the whole PAL function before treating a register difference as allocation noise.
  * GuiKeyboard_ApplyLayout: the US function is built with `#pragma opt_strength_reduction off`
    and hand-written offset variables. PAL's two new loops over the special keys only come out
    right (order of the three hoisted stack addresses) when the compiler does the strength
    reduction itself: the PAL build drops the pragma (`#if !REGION_PAL`), writes those loops as
    plain indexed `for` loops, and indexes the widget/type/index vectors with an unsigned value
    (`KB_IDX`, what `vector::operator[](size_type)` does), which MWCC does not reduce. A pragma
    placed inside a function body applies to the whole function (the state at the end counts).
* **Natural C++ for new PAL code** (pal8, GuiOnlineConnect_ListConfigs): the PAL function
  (wait box, network interface enumeration through libnet, per-entry text and icon state,
  memory card check on failure) matches as ordinary C++ with small inline wrapper classes
  over the existing `std_basic_string_*` / `std_vector_*` routines. What decided the bytes:
  * A 12-byte string class with inline constructor/destructor/`operator=`/`operator+=`/
    `c_str()`: the compiler's own temporaries then get PAL's stack slots (named locals first,
    in source order; temporaries after them; arrays and objects of 16 bytes or more in a
    lower area).
  * The default constructor clears the three words through a cast of `this`
    (`int* q = (int*)this; q[0] = 0; ...`). The object's base address is then a value that MWCC
    hoists out of the loop (`&text`, `&hw`), and the loop gets PAL's out-of-line preheader at
    the end of the function. Plain member stores become `sp`-relative stores instead.
  * `vector::operator[](unsigned)` keeps the hardware-name search loop unreduced; the
    `push_back` position is formed through a small iterator class (`(It(data) + count).p`),
    which gives PAL's order of the two hoisted member addresses.
  * The icon state is a conditional expression with **enum** arms
    (`special ? PI2 : (e->fC >= 0 ? PI0 : PI1)`): branches with unaligned labels and
    target-filled delay slots. Integer arms fold to `slt`; `if`/`else` statements align the
    join label.
  * `SFOLobby_GetErrorDetails` is declared as returning `int` for PAL (the register is
    narrowed once, at the first test); the "box shown" flag is a `bool` tested as
    `(unsigned char)shown == 0`.
  * `"aolnet"` and `".userid."` are string literals held in locals: the address of a literal
    stays in a register across calls, the address of an extern array is re-materialised at
    every use.
* **The last four** (pal9). Each was a near miss for several rounds; what closed them:
  * *cSubtitleFeed_LoadINI* (natural source). MWCC turns `if (c) x = a; else x = 0;` into the
    short form `x = 0; if (c) x = a;` when both arms are single instructions. PAL keeps the
    if/else with the arm's instruction in the branch delay slot and an empty `b; nop` behind
    it. A block-local temporary gives that: `if (len > 12) { int t = len - 12; off = t; } else
    off = 0;` keeps the arm two statements until register allocation coalesces the copy. The
    name goes through an inline accessor (array decay keeps name and offset separate), and
    `f = 0` follows the first `cFileMan_Open` (`r = Open(fm); f = 0; if (!r) f = fm; ...`).
  * *sceNetcnfifLoadEntryAuto* (ee-gcc 2.96, natural source). The residue was global register
    allocation only (PAL: `match` and `path` in registers, `mode` and `found` in the frame).
    The `-dl`/`-dg` dumps give references and live length per pseudo; 2.96 orders by
    `floor_log2(refs) * refs / live_length`, and a pseudo whose first set is a constant has its
    live length doubled (`update_equiv_regs`), which is why `found` and `match` lose. PAL's
    order needs 10 to 15 references to `match`. Writing the mode test as `if (mode == 1) { if
    (!strcmp(...)) { if (match) return -12; match = e; } } else { ...same... }` gives 11: the
    allocator sees both arms, and cross-jumping after reload merges the two tails into the
    code the conditional-expression form produces. The US unit's `do { } while (0)` device is
    compiled out for PAL; loop wrappers leave no loop notes in 2.96.
  * *cGameFrontEnd_NextFrame* (ladder step 2, pragma). PAL forms the address of the message
    list's tail node in two instructions (`addiu v1,s3,0x300; addiu s0,v1,4`). Every accessor,
    array, iterator and upcast form folds to one `addiu` (a `this` upcast keeps a null check).
    The US image has 33 such two-step addresses; the matched sources get them with
    `#pragma opt_propagation off` and a pointer local, and so does this function
    (`PalSubBB30* h = o->s300.p; PalS300BB30* l = &o->s300; pp = &l->p;`). The pragma is under
    `#if REGION_PAL || REGION_KOR` and changes no other instruction. The `% 1000` on the
    64-bit time calls the compiler helper `__umoddi3`; the US link has no symbol of that
    name, so `config/SCES_520.33/region_symbols.txt` names PAL 0x11B278 (the routine carried
    as Libgcc_Umoddi3).
  * *cMachine_NextFrame* (ladder step 4, one fixed register). PAL and Korean initialise the
    local `box` with `addiu v0,zero,-2 ... daddu s4,v0`. MWCC emits every constant assignment
    as temporary + move and the allocator coalesces the move unless the two interfere (the
    only other MWCC instance in the US image is cGameSystem_Reset's `if (x == 1) mode = 1`,
    where the constant is shared with the compare and `mode` is live). About 135 natural
    forms coalesce; function-level optimisation pragmas change nothing. The source uses
    `int none = -2; asm { move v0, none } int box = none;`: the asm statement emits no
    instruction and ties `none` to `$v0`. Also needed: PAL's `g_Game.mFrontEnd` is at +0xBC
    (US +0xB4); the quick compare masks relocations and did not show it.
  * None of the three MWCC residues comes from the compiler build: the units are b38 in the US
    configuration, b50 and b52 give identical PAL code, 3.0.3 and the 3.0.1 builds differ in
    hundreds of words and show none of the three shapes.
* **Address CSE** (pal4): when one member is read and written (or read several times around
  calls) through the same struct view, MWCC keeps the member's address in a callee-saved
  register; PAL reloads from the object. Reading through a second view of the same object
  (another struct type with the member at the same offset) gives the PAL code. Disclosed in
  the source where used (StartChecks, Refresh_pal_OOS).
* **Label padding** (pal4): the join label of a user `if` is aligned to 8 bytes with a `nop`,
  the internal label of a `&&` chain is not; a flag computed as `a && b && !c` instead of
  nested `if`s moves the `nop` (Refresh_pal_OOS). A flag declared `unsigned char`/`int`
  instead of `bool` changes its register priority.
* **Scoped busy flag**: a 16-byte hole at the top of a PAL frame is the busy-flag guard
  object (inline ctor/dtor), also in GuiOnlineOptions_onMessage (that block is C++ in PAL).
* **Reused locals**: a pointer local reused for a later value keeps its early register
  priority (PollLobby: the name pointer of the comparison is reused for `b.c_str()`).
* **MWCC tips**: locals declared first get higher stack slots and callee-saved register
  priority. Call arguments are evaluated left to right, so precompute into a temporary when
  PAL evaluates a later argument first.

### Blockers / what's left

* Earlier blockers that are now matched: the `PushMessageBox` callers, the PAL video
  rewrites (GetDisplayFlags, Render, FirstFrame, Init), cFont_ctor/dtor, cDME_ExitGame,
  SFOLibInit_RequestEzNetConfig and GuiOnlineConnect_ctor.
* **Near misses**: none left (pal9 matched cSubtitleFeed_LoadINI, cGameFrontEnd_NextFrame,
  cMachine_NextFrame and sceNetcnfifLoadEntryAuto; see "The last four").
* **Not in the PAL executable** (`config/SCES_520.33/absent_functions.txt`, left out of the
  PAL totals by `tools/region_progress.py`, so the PAL total is 14,343 functions = the US
  list minus these six; see docs/region_progress.md): cMan_BloodHitPart (removed with its only
  call site: PAL cMan_BloodHit, which matches, has no blood block; PAL man_8 runs BloodHitVert
  0x3AD8A0, BloodHit 0x3ADB50, then cMan_UpdateHandMorphs 0x3ADFC0); SaveAgentWidget_Prepare (inlined into StartChecks, PAL
  0x371590); cMemCard_FileExists (its search loop is inlined into
  cMemCard_GetClustersNeeded, PAL 0x42F738; PAL MemCard_3 runs GetFilenames 0x42F820 ->
  MakeGameDir 0x42F8B0 with no gap); GuiEndGameObjectives_dtor_void (PAL has two copies of
  this destructor, 0x375530 and 0x46BBC0, both carried by GuiObjectives_dtor_2 and
  GuiMapScreen_dtor_void; US has three); the two string-compare template copies of
  GuiOnlineOfflineSelect_3 (no copy inside the PAL unit 0x2A3390-0x2A3F50).
* **SDK**: the ez libraries (pal7) and sceNetcnfifLoadEntryAuto (pal9) match.
* About 260 remaining functions differ in length or control flow. `classify` and `diff`
  show them, ranked by how many lines differ.

## Integrating into the main repo

The merged tree (branch `pal2`) contains main `3bed7681` plus the PAL work. Both manifests
reproduce its `src/`/`include/` exactly from pristine `6931875b` sources:

1. Copy `include/region.h`, `tools/region_hunks.py`, `tools/region_match.py`,
   `config/SCES_520.33/*`, `config/SCKA_200.32/region_hunks.json`, this doc and the
   `progress/*/region_matches.json` files (or merge the branch).
2. On `6931875b` sources: `python tools/region_hunks.py apply` (950 apply), then
   `python tools/region_hunks.py apply --serial SCKA_200.32` (950 already, 1113 apply).
   Rerunning either reports everything as `already`.
3. `ninja` (must print OK) and `sha256sum build/SCUS_972.64` = `9924da91…dd31dc6`.
4. `ninja report`, `python tools/region_match.py check` (PAL, 441) and
   `python tools/region_match.py --serial SCKA_200.32 check` (Korean, 506).
5. Optional hook for `tools/region_progress.py`: after the carry-over, credit each
   `matched` and `unchanged_code` entry of `progress/<serial>/region_matches.json`
   (`name`, `region_address`, `size`) that the carry-over didn't credit already.

To regenerate the manifests after new edits: keep a PAL-only tree (`6931875b` plus PAL
edits only), carry each PAL commit's `src`/`include` diff onto it, then
`export 6931875b <pal-only>` and `export <pal-only> HEAD --serial SCKA_200.32`.

## Matched functions (unit: name PAL address)
- `Libs/989snd/ee/989snd_3`: LibInit_LoadIrxModule 0x003C84E0
- `Libs/SFOLib/Source/DME_3`: cDME_CreateLobby 0x0044AFF0, cDME_SvrResponseCallback 0x0044B140, cDME_RemoteClientDisconnectCallback 0x0044B400, cDME_HostChangeCallback 0x0044B580
- `Libs/SFOLib/Source/DME_5`: DME_Update 0x0044B8A0, cDME_JoinGame 0x0044BD60
- `Libs/SFOLib/Source/DME_7`: cDME_ExitGame 0x0044CE50
- `Libs/SFOLib/Source/FileHalPS2`: cFileIO_IsReadDone 0x0038AF60, cFileIO_Read_charP_int_int 0x0038B060, cFileIO_Read_void 0x0038B2C0, cFileIO_Close 0x0038B3B0, cFileIO_dtor 0x0038B4F0
- `Libs/SFOLib/Source/HeadSet`: cHeadSet_DetectAndSetupUSB 0x0045A0E0
- `Libs/SFOLib/Source/MemCard`: cMemCard_GetClustersNeeded 0x0042F6F0
- `Libs/SFOLib/Source/MemCard_3`: cMemCard_MakeGameDir 0x0042F8B0, cMemCard_Init 0x00430680
- `Libs/SFOLib/Source/MemCard_5`: MemCard_MemCardIdle 0x00431160
- `Libs/SFOLib/Source/MoviePlayer_2`: cMoviePlayer_Init 0x00419E60, cMoviePlayer_PurgeBuffers 0x0041A260, MoviePlayer_AllocBuffers 0x0041A740
- `Libs/SFOLib/Source/MovieSubtitles_2`: cSubtitleFeed_ParseINISectionFEED 0x004320F0, cSubtitleFeed_LoadINI 0x00432E10, cSubtitleFont_Display 0x004330E0
- `Libs/SFOLib/Source/MovieSubtitles_3`: cMovieSubtitles_Render 0x00433B70, cMovieSubtitles_NextFrame 0x00434060, cMovieSubtitles_ResetText 0x00434360, cSubtitleFeed_GetLanguage 0x00434400, cSubtitleFeed_GetEndTime 0x00434430, cSubtitleFeed_GetStartTime 0x00434460, cSubtitleFeed_GetText 0x004344D0, cSubtitleFeed_GetNumLines 0x00434510, cSubtitleFeed_GetDisplayFlags 0x00434540, cMovieSubtitles_FirstFrame 0x00434580, cMovieSubtitles_Purge 0x00434680, cMovieSubtitles_Init 0x00434960
- `Libs/SFOLib/Source/MovieSubtitles_4`: cSubtitleFont_GetBounds 0x00433890, cSubtitleFont_dtor 0x004339C0
- `Libs/SFOLib/Source/NetObj_2`: cNetObj_SendMessage_int_int_ucharP_int_etc 0x0041C770
- `Libs/SFOLib/Source/WeaponVisChangeMsg`: CharMap_Load 0x004617D0, CharMap_ctor 0x004619F0
- `Libs/SFOLib/Source/font`: cFont_Display_charP_tRGBAR_float_float_etc 0x0038C130
- `Libs/SFOLib/Source/font_2`: cFont_GetStringWidth 0x0038C850, cFont_Load 0x0038C980, cFont_dtor 0x0038CD40, cFont_ctor 0x0038CDC0
- `Libs/SFOLib/Source/globalization_2`: globalization_Utf8ToLocal_String 0x0041F810, nGlobalization_LoadLevelStrings 0x0041FD70, nGlobalization_LoadCommonStrings 0x00420010
- `Libs/SFOLib/Source/globalization_7`: Language_FromSystem 0x00420200
- `Libs/SFOLib/Source/gobjController`: cMemCard_dtor 0x0040BD50
- `Libs/SFOLib/Source/gui`: std_fill_n_cString_int_fill_n 0x002A2D60, std_copy_backward_cString_copy_backward 0x002A2E80
- `Libs/SFOLib/Source/joystick`: cJoyPad_GetStickPosition 0x0038B770
- `Libs/SFOLib/Source/joystick_2`: cJoyPad_ApplyDeadZone 0x0038B800, cJoyPad_Read 0x0038BA40, cJoyPad_Clear 0x0038BCD0, cJoystick_IsDormant 0x0038BD90, cJoystick_AddPad 0x0038BF60
- `Libs/SFOLib/Source/libinit`: SFOLibInit_RequestEzNetConfig 0x003C8060, Iop_LoadNetModules 0x003C80F0
- `Libs/SFOLib/Source/man_12`: cMan_AddDisguise 0x003B2A00, cMan_RemoveCostume 0x003B2BF0, cMan_dtor 0x003B3C40
- `Libs/SFOLib/Source/man_5`: cMan_MergeSKLs 0x003B2320
- `Libs/SFOLib/Source/man_8`: cMan_BloodHit 0x003ADB50
- `Libs/SFOLib/Source/text`: cTextArea_Render 0x003F0D70, TextObj_Draw 0x003F1490, TextObj_GetLineCount 0x003F1EC0
- `Libs/SFOLib/Source/xlib_4`: XLib_NextFrame 0x0039C7F0, XLib_DeferDeleteDmaData 0x0039CEE0
- `Libs/SFOLib/Source/xlib_6`: Renderer_Teardown 0x003A0140, XLib_Init 0x003A05A0
- `Libs/SFOLobby/SFOLobby/SFOLobby_Account`: SFOLobby_AccountLogoutRequest 0x0037BF10, SFOLobby_AccountLoginRequest 0x0037C040, SFOLobby_GetAnnouncements 0x0037C190, SFOLobby_GetPolicy 0x0037C300, SFOLobby_AccountLogOut 0x0037C470, SFOLobby_AccountLogIn 0x0037C660, SFOLobby_AccountCreate 0x0037C7B0
- `Libs/SFOLobby/SFOLobby/SFOLobby_Callback_2`: SFOLobby_Callback_AccountLogin 0x0037E1D0
- `Libs/SFOLobby/SFOLobby/SFOLobby_Cell`: SFOLobby_Callback_CellRevokeClanInvitation 0x0037E980, SFOLobby_Callback_DisbandClan 0x0037EA20, SFOLobby_Callback_GetClanByName 0x0037EAF0, SFOLobby_Callback_GetClanByID 0x0037EC40, SFOLobby_Callback_CellRespondToInvitation 0x0037EDD0, SFOLobby_Callback_GetCellInvites 0x0037EED0, SFOLobby_Callback_CellGetMessage 0x0037F1B0, SFOLobby_Callback_CellSetMessage 0x0037F2F0, SFOLobby_Callback_CellGetMemberList 0x0037F390, SFOLobby_Callback_CellMemberInvite 0x0037F900, SFOLobby_Callback_CellCreate 0x0037FAA0, SFOLobby_CellGetClanByID 0x0037FC60, SFOLobby_CellDisband 0x0037FD70, SFOLobby_CellRespondToInvitation 0x0037FF50, SFOLobby_CellGetSentInvites 0x00380100, SFOLobby_CellRevokeInvite 0x00380250, SFOLobby_CellUpdateClanInvitations 0x003804B0, SFOLobby_CellGetInfo 0x003805F0, SFOLobby_CellGetMemberList 0x00380910, SFOLobby_CellGetCellByName 0x00380B30, SFOLobby_CellGetMessage_Raw 0x00380E80, SFOLobby_CellSetMessage 0x00381010, SFOLobby_CellRemoveAgent 0x003813E0, SFOLobby_CellInviteAgent 0x003817E0, SFOLobby_CellCreate 0x00381B60, SFOLobby_CellScreenIntel 0x00381D70
- `Libs/SFOLobby/SFOLobby/SFOLobby_Config`: SFOLobby_ConfigVerifyDNAS 0x00382390, SFOLobby_StartNetwork 0x003826D0, SFOLobby_NetUp 0x00382A50, SFOLobby_DownCtl 0x00382C90, SFOLobby_ConfigGetList 0x00382D90, SFOLobby_ConfigScreenStart 0x003830F0
- `Libs/SFOLobby/SFOLobby/SFOLobby_Connect`: SFOLobby_MediusConnectMUIS 0x00383410, SFOLobby_MediusConnectMLS 0x00383B10, SFOLobby_MediusConnectMAS 0x00383EB0
- `Libs/SFOLobby/SFOLobby/SFOLobby_Contact`: SFOLobby_ContactUpdateMemberList 0x003843B0, SFOLobby_RequestBuddyList 0x00384520
- `Libs/SFOLobby/SFOLobby/SFOLobby_Games`: SFOLobby_JoinGame 0x00385100, SFOLobby_CreateGame 0x00385630
- `Libs/SFOLobby/SFOLobby/SFOLobby_Main`: SFOLobby_ChannelInfoRequest 0x00388A40, SFOLobby_FindChannel 0x00388BA0, SFOLobby_JoinChannel 0x00388D20, SFOLobby_CreateChannel 0x00389190
- `Libs/SFOLobby/SFOLobby/SFOLobby_Main_2`: SFOLobby_JoinMissionChannel 0x00389810, SFOLobby_InitializeMediusBare 0x003899A0, SFOLobby_GetErrorDetails 0x00389CC0, SFOLobby_Poll 0x0038A180, SFOLobby_ResetConnectionFlags 0x0038A4B0, SFOLobby_ctor 0x0038AB00
- `Libs/SFOLobby/SFOLobby/SFOLobby_Main_3`: SFOLobby_FindAndJoinChannel 0x003893A0
- `Libs/SFOLobby/SFOLobby/SFOLobby_Mission`: SFOLobby_CheckMissionLobby 0x003790B0
- `Libs/SFOLobby/SFOLobby/SFOLobby_Support`: SFOLobby_ServerTextFilter 0x00379CA0
- `Libs/SFOLobby/SFOLobby/SFO_MGCL`: SFOMGCL_Update 0x0037B2A0, SFOMGCL_Initialize_Module 0x0037BC00
- `SFOGame/Source/AgentData_16`: cAgentData_EndLevel 0x0033B810
- `SFOGame/Source/AgentData_25`: cNetAddObjectiveMsg_Clone 0x0033D010
- `SFOGame/Source/AgentData_28`: cAgentData_Load 0x0033A730
- `SFOGame/Source/Checkpoint`: Global_SetPlayersCheckpoint 0x0022E630, Global_SetCheckpoint 0x0022E740, cAddCheckpointMsg_Pack 0x0022ECA0, cAddCheckpointMsg_AddCheckpointCallback 0x0022ED30, cAddCheckpointMsg_ctor 0x0022EE20, cAddCheckpointMsg_Clone 0x0022F3D0
- `SFOGame/Source/GameGOBJ_11`: cElevatorGOBJ_SetFloorName 0x00215740
- `SFOGame/Source/GameGOBJ_2`: cElevatorGOBJ_CreateElevatorInfo 0x002120B0, cElevatorGOBJ_ElevatorCreationCallback 0x00212510
- `SFOGame/Source/GameGOBJ_20`: cElevatorGOBJ_dtor 0x002166B0
- `SFOGame/Source/GameGOBJ_22`: cPathedGOBJ_dtor 0x00219BD0
- `SFOGame/Source/GameGOBJ_29`: cElevatorGOBJ_ctor 0x00215E30
- `SFOGame/Source/GameGOBJ_3`: cPathedGOBJ_CreatePathedGobjInfo 0x00212950, cPathedGOBJ_PathedGobjCreationCallback 0x00212E30
- `SFOGame/Source/GuiAccountLogin`: GuiAccountLogin_RegisterAccount 0x002893B0, GuiAccountLogin_SaveDone 0x00289760, GuiAccountLogin_LoginAccount 0x002899D0, GuiAccountLogin_onInput 0x00289FB0, GuiAccountLogin_onMessage 0x0028A2B0, GuiAccountLogin_EditPassword 0x0028A850, GuiAccountLogin_EditUserName 0x0028A900
- `SFOGame/Source/GuiAgentCreate_2`: GuiAgentCreate_onInput 0x0028BB30, GuiAgentCreate_NextScreen 0x0028C210, GuiAgentCreate_onMessage 0x0028C370
- `SFOGame/Source/GuiAgentInfo`: GuiAgentInfo_DisplayRemoteAgent 0x0046D680, GuiAgentInfo_DisplayLocalAgent 0x0046DB40
- `SFOGame/Source/GuiAgentInfo_4`: GuiAgentDisplay_onAdvanceTime 0x0046FEC0
- `SFOGame/Source/GuiAgentLoad_2`: GuiAgentLoad_onMessage 0x00293340
- `SFOGame/Source/GuiAgentLoad_3`: GuiAgentSave_SaveDone 0x00293080
- `SFOGame/Source/GuiAgentLoad_7`: GuiAgentDirectoryWidget_UpdateNameList 0x002936F0
- `SFOGame/Source/GuiAgentModify`: GuiAgentModify_onInput 0x003457C0, GuiAgentModify_HandleEvent 0x003469C0
- `SFOGame/Source/GuiCommandCenter_11`: GuiCommandCenter_Activate 0x002987D0
- `SFOGame/Source/GuiCommandCenter_5`: GuiCommandCenter_SaveDone 0x00296690
- `SFOGame/Source/GuiCommandCenter_6`: GuiCommandCenter_onInput 0x002968A0, GuiCommandCenter_onMessage 0x00296B10, GuiCommandCenter_onAdvanceTime 0x00297A80
- `SFOGame/Source/GuiDossiers`: GuiDossiers_ItemAction 0x0034FDC0
- `SFOGame/Source/GuiEquipmentModify`: GuiEquipmentModify_onInput 0x002C7620
- `SFOGame/Source/GuiEquipmentSetup`: GuiEquipmentSetup_onInput 0x002AC290
- `SFOGame/Source/GuiEquipmentSetup_3`: GuiEquipmentSetup_dtor 0x002AEB10, GuiEquipmentSetup_ctor 0x002AED50
- `SFOGame/Source/GuiGameOptions`: GuiGameOptions_RevertProscan 0x0029AAF0, GuiGameOptions_DeactivateGroup 0x0029AC20, GuiGameOptions_ActivateGroup 0x0029ACD0, GuiGameOptions_UpdateHints 0x0029ADD0, GuiGameOptions_SelectGroup 0x0029AEC0, GuiGameOptions_onInput 0x0029AFB0, GuiGameOptions_onMessage 0x0029B5B0, GuiGameOptions_SetValues 0x0029BEC0, GuiGameOptions_ApplySettings 0x0029C180, GuiGameOptions_UpdateKickList 0x0029C290, GuiGameOptions_onWake 0x0029C610
- `SFOGame/Source/GuiGameOptions_11`: GuiGameOptions_onAdd 0x0029C810, GuiGameOptions_onAdvanceTime 0x0029CE80, GuiGameOptions_ctor 0x0029CF70, cDME_DoQuit 0x0029D260
- `SFOGame/Source/GuiGameOptions_12`: cGameSystem_GetPlayer 0x0029D320
- `SFOGame/Source/GuiGameScreen_6`: GuiGameScreen_onInput 0x00464C20
- `SFOGame/Source/GuiKeyboard`: GuiKeyboard_UpdateStateKeys 0x0032FF20
- `SFOGame/Source/GuiKeyboard_3`: GuiKeyboard_FindKey 0x003301A0, GuiKeyboard_Close 0x00330210, GuiKeyboard_Display 0x00330430, GuiKeyboard_Relabel 0x00330540, GuiKeyboard_HandleInput 0x00330960
- `SFOGame/Source/GuiKeyboard_5`: GuiKeyboard_GetKeyChar 0x00331180, GuiKeyboard_FindSpecialKey 0x00331240, GuiKeyboard_GetModifierIndex 0x00331330, GuiKeyboard_HandleEvent 0x003313F0, GuiKeyboard_Update 0x003319D0, GuiKeyboard_Wake 0x00331B70, GuiKeyboard_onAdd 0x00331CB0
- `SFOGame/Source/GuiKeyboard_6`: GuiKeyboard_ApplyLayout 0x00332240, GuiKeyboard_ctor 0x003325A0
- `SFOGame/Source/GuiLobbyScreen`: GuiLobbyScreen_PushLobbyScreen 0x00342300, GuiLobbyScreen_ContactInviteAgent 0x00342800, GuiLobbyScreen_CellInviteAgent 0x00342A20, GuiLobbyScreen_onMessage 0x00342FF0
- `SFOGame/Source/GuiLobbyScreen_2`: GuiLobbyScreen_ReturnToOnlineOfflineSelect 0x00343120
- `SFOGame/Source/GuiMessageBox`: GuiMessageBox_SetMessageText 0x002B2360, GuiMessageBox_SetInfo 0x002B2480
- `SFOGame/Source/GuiMissionList_2`: GuiMissionList_onElementRender 0x002B3D00
- `SFOGame/Source/GuiMissionLobbyScreen`: GuiMissionLobbyScreen_onAdvanceTime 0x00343E90
- `SFOGame/Source/GuiMissionLobbyScreen_2`: GuiMissionLobbyScreen_onMessage 0x00344000, GuiMissionLobbyScreen_SelectAgentInfo 0x00344540
- `SFOGame/Source/GuiMissionLobbyScreen_4`: GuiMissionLobbyScreen_SelectAgentChat 0x00345030, GuiMissionLobbyScreen_SelectAgent 0x00345100
- `SFOGame/Source/GuiMissionLobbyScreen_5`: GuiMenuScreen_JoinGame 0x00344710
- `SFOGame/Source/GuiMissionSetup`: GuiOnlineOfflineSelect_Create 0x002A3F50, GuiMissionSetup_FailedLobbyConnect 0x002AB350
- `SFOGame/Source/GuiMissionSetup_2`: GuiMissionSetup_CreateMission 0x002AB430, GuiMissionSetup_onMessage 0x002AB6B0
- `SFOGame/Source/GuiMissionSetup_7`: GuiMissionSetup_Activate 0x002ABCF0
- `SFOGame/Source/GuiNetAgencyCell`: GuiNetAgencyCell_SelectAgentRemove 0x002B8210, GuiNetAgencyCell_UpdateCellMessage 0x002B82C0, GuiNetAgencyCell_onAdvanceTime 0x002B8360
- `SFOGame/Source/GuiNetAgencyCell_2`: GuiNetAgencyCell_Activate 0x002B8BC0
- `SFOGame/Source/GuiNetContacts`: GuiNetContacts_SelectAgentRemove 0x002B69D0, GuiNetContacts_onMessage 0x002B6A80
- `SFOGame/Source/GuiNetJoinMission_8`: GuiNetJoinMission_onMessage 0x002B3390, GuiNetJoinMission_Activate 0x002B3660
- `SFOGame/Source/GuiNetMessages`: GuiNetMessages_onMessage 0x0034CAA0
- `SFOGame/Source/GuiNetMessages_2`: GuiNetMessages_MessageSelected 0x0034CCF0, GuiNetMessages_onWake 0x0034D590, GuiNetMessageArray_onElementRender 0x0034E2F0
- `SFOGame/Source/GuiOnlineConnect`: GuiOnlineConnect_dtor 0x0029E130, GuiOnlineConnect_ShowGroup 0x0029E240, GuiOnlineConnect_RetrieveServerNotices 0x0029E6B0, GuiOnlineConnect_ListConfigs 0x0029E830
- `SFOGame/Source/GuiOnlineConnect_12`: ConcreteWidgetClassRep_GuiOnlineConnect_Create 0x002A3240
- `SFOGame/Source/GuiOnlineConnect_2`: GuiOnlineConnect_DnasRetry 0x0029F390, GuiOnlineConnect_DisplayDNASError 0x0029F9D0, GuiOnlineConnect_Connect 0x0029FB40, GuiOnlineConnect_Back 0x0029FFF0, GuiOnlineConnect_Advance 0x002A0280, GuiOnlineConnect_Update 0x002A0460, GuiOnlineConnect_HandleEvent 0x002A0630, GuiOnlineConnect_onInput 0x002A0F00, GuiOnlineConnect_onSleep 0x002A1310, GuiOnlineConnect_onWake 0x002A1380, GuiOnlineConnect_onRemove 0x002A15C0, GuiOnlineConnect_onAdd 0x002A1620, GuiOnlineConnect_ctor 0x002A1A00, GetDNASErrorStrings 0x002A1AC0, GuiOnlineConnect_IsRetryableError 0x002A1E00
- `SFOGame/Source/GuiOnlineOfflineSelect`: GuiOnlineOfflineSelect_onMessage 0x002A3390
- `SFOGame/Source/GuiOnlineOfflineSelect_3`: GuiOnlineOfflineSelect_onInput 0x002A3560, GuiOnlineOfflineSelect_onAdd 0x002A3DB0, GuiOnlineOfflineSelect_ctor 0x002A3F00
- `SFOGame/Source/GuiOnlineOptions`: GuiOnlineOptions_ExitScreen 0x002B9D90
- `SFOGame/Source/GuiOnlineOptions_2`: GuiOnlineOptions_SaveDone 0x002B9F10, GuiOnlineOptions_HandleInput 0x002BA110, GuiOnlineOptions_ApplyChanges 0x002BA270, GuiOnlineOptions_Activate 0x002BA4F0
- `SFOGame/Source/GuiPersonnelMenu_2`: GuiPersonnelMenu_SetMode 0x00365260
- `SFOGame/Source/GuiSaveAgentWidget`: GuiSaveAgentWidget_Write 0x00371110
- `SFOGame/Source/GuiSaveAgentWidget_3`: SaveAgentWidget_SpaceCheck 0x00371380, GuiSaveAgentWidget_StartChecks 0x00371590, GuiSaveAgentWidget_HandleEvent 0x003717C0, GuiSaveAgentWidget_OnEvent 0x00371AA0
- `SFOGame/Source/GuiStartMenu_3`: GuiWeaponStats_onAdd 0x00374260, GuiStartMenu_ActivateOption 0x00374A00
- `SFOGame/Source/GuiTitleScreen`: GuiTitleScreen_onMessage 0x00287880, GuiTitleScreen_onAdvanceTime 0x00287AF0, GuiTitleScreen_onWake 0x00287D60
- `SFOGame/Source/GuiTitleScreen_5`: GuiTitleScreen_VerifyMemCard 0x00287E60
- `SFOGame/Source/bullet_2`: cBullet_Move 0x00276040
- `SFOGame/Source/gameCanvas`: GuiGameCanvas_NextFrame 0x00475230
- `SFOGame/Source/gameCanvas_2`: GuiGameCanvas_DispatchInput 0x00475550, GuiGameCanvas_onMessage 0x004758E0
- `SFOGame/Source/gameCanvas_3`: GuiCommonCanvas_NextFrame 0x00475DC0
- `SFOGame/Source/gameCanvas_7`: GuiFrontendCanvas_onMessage 0x00475B50
- `SFOGame/Source/gameConsole`: GuiTitleScreen_SavedAgentExists 0x00288040
- `SFOGame/Source/gameFrontEnd`: FrontEnd_SplashThreadMain 0x002A4930, cGameFrontEnd_Restore 0x002A59D0
- `SFOGame/Source/gameFrontEnd_2`: cGameFrontEnd_CloseCharacter 0x002A6140, FrontEnd_GetCharacterData 0x002A6210, cGameFrontEnd_CloseZeusHog 0x002A62E0, cGameFrontEnd_OpenZeusHog 0x002A63A0, cGameFrontEnd_LobbyStopAccountScreen 0x002A6620, cGameFrontEnd_LobbyStartAccountScreen 0x002A6810, cGameFrontEnd_LobbyCreate 0x002A6BD0
- `SFOGame/Source/gameFrontEnd_4`: cGameFrontEnd_LobbyCallback 0x002A8BC0, cGameFrontEnd_Init 0x002A8DE0, cGameFrontEnd_ctor 0x002A8FC0
- `SFOGame/Source/gameFrontEnd_6`: cGameFrontEnd_PushMessageBox 0x002A7410, cGameFrontEnd_DestroyGui 0x002A7750, cGameFrontEnd_InitGui 0x002A79D0
- `SFOGame/Source/gameFrontEnd_7`: FrontEnd_CreateCanvas 0x002A8080, cGameFrontEnd_NextFrame 0x002A8330
- `SFOGame/Source/gameFrontEnd_8`: std_list_deleter_MessageBoxEntry_insert 0x002AAC00
- `SFOGame/Source/gameOptions`: cGameOptions_Save 0x00378AC0
- `SFOGame/Source/gameSound_2`: cGameSound_PauseMusic 0x001C8490, cGameSound_StopVAG 0x001C8A30
- `SFOGame/Source/gameSound_3`: cGameSound_Unload 0x001C9DA0, cPlayQuipMsg_Clone 0x001CAA30, cStopAllQuipsMsg_Clone 0x001CACA0
- `SFOGame/Source/gameSound_6`: Voice_PlayQuip 0x001C6E20
- `SFOGame/Source/game_10`: cGameSystem_RemoveVUMGOBJNames 0x00130D80, cGameSystem_AddVUMGOBJ 0x00130F80, cGameSystem_RemoveCamera 0x00131360, cGameSystem_PopCamera 0x001314B0, cGameSystem_PushCamera 0x00131590
- `SFOGame/Source/game_11`: cGameSystem_Reset 0x001348C0, cGameSystem_Init 0x00135370
- `SFOGame/Source/game_13`: World_Construct 0x00137DC0
- `SFOGame/Source/game_19`: cGameSystem_SetPlayer 0x00131670, cGameSystem_AddTeleport 0x00131680
- `SFOGame/Source/game_2`: cGameSystem_QueueMovie 0x00130660, GameFlow_StartMovie 0x00130790, cGameSystem_LoadHud 0x00130A60, cGameSystem_DestroySkeletons 0x00130BC0, cGameSystem_DestroyAnimationSets 0x00130C10
- `SFOGame/Source/game_20`: cGameSystem_PauseGame 0x001316E0, cGameSystem_GetAgentData 0x00131760, cGameSystem_PopWeaponCam 0x00131780, cGameSystem_PushWeaponCam 0x001317B0
- `SFOGame/Source/game_22`: cGameSystem_DestroyPlayerCameraAndScene 0x00132CB0
- `SFOGame/Source/game_23`: cGameSystem_Render 0x001330C0
- `SFOGame/Source/game_28`: cGameSystem_CreatePlayerCameraAndScene 0x00132E30
- `SFOGame/Source/game_3`: cGameSystem_GetHud 0x0012F530, cGameSystem_SetPlayerFilename 0x0012F640, cGameSystem_GetClientPlayerLocation 0x0012F820, cGameSystem_SetClientPlayerLocation 0x0012F830, cGameSystem_GetClientPlayerName 0x0012F840, cGameSystem_SetClientPlayerName 0x0012F850, cGameSystem_InitMEM 0x0012F8A0
- `SFOGame/Source/game_33`: cGameSystem_ShowEndMissionScreens 0x00134390
- `SFOGame/Source/game_4`: cGameSystem_UpdateTimeStep 0x001335B0, cGameSystem_NextFrame 0x00133690
- `SFOGame/Source/game_5`: cGameSystem_Restart 0x0012FCD0, cGameSystem_ShutdownFrontEnd 0x0012FEA0, cGameSystem_UpdateFrontEnd 0x0012FEF0, cGameSystem_InitFrontEnd 0x0012FF40, cGameSystem_FrontEndRunning 0x0012FFB0, cGameSystem_UpdateMovie 0x0012FFD0, cGameSystem_EndMovie 0x001301C0, cGameSystem_PlayMovie_void 0x001301F0, Game_CountAttractMovies 0x00130560
- `SFOGame/Source/game_6`: cGameSystem_InitAgentData 0x001369B0, cGameSystem_LoadWeaponDB 0x00136D10, cGameSystem_HandleMessage 0x00136D30, cGameSystem_ClearNodeGroups 0x00136E70, cGameSystem_ClearNodeList 0x00136F70, cGameSystem_dtor 0x00137090
- `SFOGame/Source/game_msg`: cEndLevelMsg_NetEndLevelCallback 0x0020EA20
- `SFOGame/Source/hotbox_4`: cHotbox_HandleEnter 0x00170E70
- `SFOGame/Source/hud`: LoadInterface_charP_cHogFileR 0x00237A10
- `SFOGame/Source/hud_11`: cHud_SetCallout 0x00238E40
- `SFOGame/Source/hud_2`: LoadInterface_charP_cHogListR 0x00237B10
- `SFOGame/Source/hud_4`: cHud_ClearCallout 0x002389E0
- `SFOGame/Source/human_10`: Actor_HandleObjectAction 0x0018D770
- `SFOGame/Source/human_120`: cHuman_Deactivate 0x001B57A0
- `SFOGame/Source/human_130`: cEquipGogglesMsg_Clone 0x001B9E20, cNetThrowStarMsg_Clone 0x001BA0E0, cNetMeleeAttackMsg_Clone 0x001BA260
- `SFOGame/Source/human_137`: cNetShockMsg_Clone 0x001BB160
- `SFOGame/Source/human_19`: cHuman_GrabLedge 0x001A21F0
- `SFOGame/Source/human_23`: Actor_Revive 0x00189D90
- `SFOGame/Source/human_24`: cHuman_InitializationToDoUponActivation 0x001B5B70, cHuman_dtor 0x001B5DD0, cHuman_InitHuman 0x001B65F0, cHuman_ctor_cPopulationR_eCharacterType_SKLP_cGeneratorParamsP 0x001B70E0
- `SFOGame/Source/human_26`: cHuman_CreateGobjController 0x001AE9C0
- `SFOGame/Source/human_27`: cHuman_ctor_cMatrix_int_charP_int_etc 0x001B8130, cHuman_ctor_cMatrix_int_charP_int_etc_2 0x001B8760, cTurnOnWeaponPickupMsg_Clone 0x001B9CE0
- `SFOGame/Source/human_3`: cHuman_LoadNetworkData 0x00185CD0, cHuman_SetParticleEffect 0x001861D0
- `SFOGame/Source/human_33`: cHuman_UnInitStatics 0x001AFD10, cHuman_InitStatics 0x001B0090
- `SFOGame/Source/human_35`: cHuman_CheckForDisconnectedNetworkedPlayer 0x001B3400
- `SFOGame/Source/human_37`: cHuman_NetDeactivate 0x001B4F80, cHuman_NetActivate 0x001B5550
- `SFOGame/Source/human_4`: cHuman_ReceiveDamage 0x001877F0
- `SFOGame/Source/human_46`: Actor_FireRespawnTimer 0x001BA760, cNetUpdateStatsMsg_Clone_void 0x001BABD0, cNetForceHolsterMsg_Clone 0x001BAD30, cNetUpdateStatsMsg_Clone_void_2 0x001BAEA0
- `SFOGame/Source/human_62`: cHuman_Land 0x001A10A0
- `SFOGame/Source/human_9`: cHuman_HandleMessage 0x001B4170
- `SFOGame/Source/machine`: cMachine_InitINI 0x00175D90
- `SFOGame/Source/machine_2`: StringPool_Load 0x00179DF0, cMachine_ctor 0x00179FD0
- `SFOGame/Source/machine_3`: cMachine_UnloadLoadingScreen 0x00176910, cMachine_SetLoadingScreen 0x00176BB0, RegisterVBLANKThread 0x00176E10
- `SFOGame/Source/machine_4`: cMachine_NextFrame 0x001783C0
- `SFOGame/Source/machine_5`: cMachine_DestroyNetworkLobbyScreen 0x001776A0, cMachine_CreateNetworkLobbyScreen 0x00177C60, cMachine_ChooseNetworkServer 0x00177DB0
- `SFOGame/Source/netBackpackMsg`: cNetBackpackMsg_UnpackAndProcess 0x00281100
- `SFOGame/Source/playerControls_2`: PlayerInput_Update 0x00241480
- `SFOGame/Source/playerControls_3`: cPlayerControls_KillPickup 0x0023D1D0
- `SFOGame/Source/taser_15`: cAirTaser_UpdateShock 0x00263EE0
- `SFOGame/Source/taser_3`: cAirTaser_Release 0x002636D0
- `SFOGame/Source/taser_9`: cAirTaser_UpdateShot 0x00265270
- `lib/func_0027C328`: sceNetcnfifSetup 0x0027BD88
- `lib/func_0027C3D0`: sceNetcnfifInit 0x0027BE48
- `lib/func_0027C410`: sceNetcnfifCreateCallbackThread 0x0027BE88
- `lib/func_0027C4D8`: sceNetcnfifDeleteCallbackThread 0x0027BF50
- `lib/func_0027C548`: sceNetcnfifGetResult 0x0027BFE0
- `lib/func_0027C628`: sceNetcnfifGetCount 0x0027C0C8
- `lib/func_0027C690`: sceNetcnfifGetList 0x0027C128
- `lib/func_0027C720`: sceNetcnfifLoadEntry 0x0027C1A8
- `lib/func_0027C7B8`: sceNetcnfifLoadEntryAuto 0x0027C240
- `lib/func_0027CB80`: sceNetcnfifAddEntry 0x0027C610
- `lib/func_0027CC08`: sceNetcnfifEditEntry 0x0027C698
- `lib/func_0027CCA8`: sceNetcnfifDeleteEntry 0x0027C738
- `lib/func_0027CD28`: sceNetcnfifSetLatestEntry 0x0027C7B0
- `lib/func_0027CDA8`: sceNetcnfifDeleteAll 0x0027C828
- `lib/func_0027CE00`: sceNetcnfifCheckCapacity 0x0027C878
- `lib/func_0027CE58`: sceNetcnfifCheckAdditionalAT 0x0027C8C8
- `lib/func_0027CEB0`: sceNetcnfifCheckSpecialProvider 0x0027C918
- `lib/func_0027CF38`: sceNetcnfifGetAddr 0x0027C9A0
- `lib/func_0027CF70`: sceNetcnfifAllocWorkarea 0x0027C9D0
- `lib/func_0027CFE8`: sceNetcnfifSetEnv 0x0027CA40
- `lib/func_0027D038`: sceNetcnfifTerm 0x0027CA90
- `lib/func_0027D078`: sce_callback 0x0027CAD0
- `lib/func_0027D1D0`: sce_create_callback_thread 0x0027CC38
- `lib/func_0027D278`: sce_delete_callback_thread 0x0027CCE8
- `lib/func_0027D2F8`: sce_create_sema 0x0027CD68
- `lib/func_0027D350`: sce_delete_sema 0x0027CDC0
- `lib/func_0027D3A8`: sce_call_rpc 0x0027CE18
- `lib/func_0027D438`: sce_sync 0x0027CEB0
- `lib/func_002BC828`: initialize_mc2_socket 0x002C72E8
- `lib/func_002BC868`: create_mc2_socket 0x002C7328
- `lib/func_002BC960`: my_open 0x002C7428
- `lib/func_002BCA38`: my_read 0x002C7500
- `lib/libezcnf/libezcnf`: ezNetCnfInit 0x00362B48, ezNetCnfExit 0x00362C68, ezNetCnfGetCombinationList 0x00362DA8, ezNetCnfGetCombination 0x00362EE0, ezNetCnfGetDefault 0x00362F90, ezNetCnfGetProperties 0x00363040
- `lib/libezctl/libezctl`: ezNetCtlInit 0x00361BC0, ezNetCtlExit 0x00361CE0, ezNetCtlSetProperties 0x00361D68, ezNetCtlSetCombination 0x00361F00, ezNetCtlPreloadModemCnf 0x00361FF0, ezNetCtlUpInterface 0x00362160, ezNetCtlDownInterface 0x003621F0, ezNetCtlGetStatus 0x00362280, dmaIOP 0x00362488
- `lib/libnet/libnet_34BCE0`: sceBInetGetVersionStringPtr 0x00326B98
- `main/func_0027C538`: sceNetcnfifSync 0x0027BFB0
- `main/func_0027C540`: sceNetcnfifCheck 0x0027BFC8
- `main/GuiKeyboard/GuiKeyboard`: GuiKeyboard_dtor_2 0x0032FC10
- `main/GuiKeyboard/GuiKeyboard_2`: ConcreteWidgetClassRep_GuiKeyboard_Create 0x00334040
- `main/gameFrontEnd/gameFrontEnd_2`: FrontEnd_SetLoadingScreen 0x002A41B0, FrontEnd_StopSplashThread 0x002A4650, FrontEnd_StartSplashThread 0x002A4770
- `main/sinit/func_004CF9B0`: StaticInit_playerControls 0x004D71A0
- `main/sinit/func_004D4E50`: StaticInit_GuiObjectivesFactory 0x004DFBE0
- `main/sinit/func_004D68C0`: StaticInit_devices 0x004DE5F0
- `main/sinit/func_004D8570`: StaticInit_guiConstants 0x004E0170

Matching with unchanged US code (carry-over missed them):

Game_ParseCommandLine 0x0013D420, cGeneratorMessage_dtor 0x00141E10, cCharActionMsg_dtor 0x00141E80, cMoveMsg_Template_dtor 0x001424A0, cGOBJTriggerEventMsg_dtor 0x00142500, cMoveMsg_Template_Clone 0x00142AA0, cMoveMsg_Template_1_Clone 0x00142BD0, cGobjController_CriticalNextFrame 0x0016E4F0, cStartLevelMsg_dtor 0x00179A60, cPauseMusicMsg_dtor 0x00179AC0, cPauseMusicMsg_Clone 0x0017A1B0, BuildAnimationBlend_RollBack 0x00207220, alloc_ptr_node_cAllocator_node_dtor_void 0x002AADB0, cAllocator_node_deallocate_nodeP_uint_21 0x002AAE90, PtrVector_Begin_344E80 0x0034ABC0, cXform_GetTranslation_ParentRelative 0x00391DC0, ConcreteWidgetClassRep_GuiObjectives_Create 0x00467DF0, GuiMapScreen_dtor_void_2 0x00474C10, GuiMapScreen_GetClassName 0x00474C70, GuiMapScreen_IsClass 0x00474C80, StaticInit_NetGeneratorCreate 0x004DB180, StaticInit_NetGeneratorDelete 0x004DB1A0, StaticInit_NetLabelMsg 0x004DB1C0, StaticInit_NetNPCMsgs 0x004DB1E0, StaticInit_NetObjectiveMsg 0x004DB200, StaticInit_NetPathMsg 0x004DB220, StaticInit_NetWeaponMsg 0x004DB280, StaticInit_NetRemoveHudObjectiveMsg 0x004DB2E0, StaticInit_GuiEndGameObjectivesFactory 0x004DFC80
