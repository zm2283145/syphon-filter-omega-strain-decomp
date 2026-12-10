# Matching decomp — progress log

## Latest verified snapshot (2026-12-10, game merge batch gm4)

More declaration fixes: 3,646 -> 3,626 units (-20). Modules merged:
main/game, ai, humanIk, humanCollision, Generator, NIEvent,
GuiEquipmentModify, gameobj, main/ska, main/interface_model,
globalization and DME.

The hand fixes are byte-neutral:
- a shared `cMemMan_Allocate`/`cMemMan_Deallocate` prototype, with
  casts at the call sites;
- per-part namespace aliases.

79 split points remain:
- 55 code differs/length;
- 11 overload conflicts;
- 6 other compile errors;
- 3 implicit declarations;
- 3 redeclarations;
- 1 section layout.

US SHA-256 unchanged
(`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`).
PAL 14,342 / 14,342 (485); Korean 14,311 / 14,342 (734). No losses.

## Previous verified snapshot (2026-12-10, game merge batch gm3)
More declaration fixes: 3,664 -> 3,646 units (-18). Modules merged:
hotbox, gameCamera, human, main/human, humanCollision, main/GameGOBJ,
backpack, GuiEquipmentSetup, GuiMissionList, GuiSlideShow,
main/GuiScoresEquip, 989snd and GenInfoObject.

`merge_units.py` changes:
- C definitions that conflict with an earlier prototype get the per-part
  namespace treatment, as C++ definitions already did;
- declarations already disabled with `#if 0` stay out of later parts;
- `#define X (*(T*)&X)` type macros are tracked per original file;
- structs defined by macro calls are deduplicated or renamed.

The hand edits declare the nested destructor base as returning `void*`
(GuiSlideShow, GuiMissionList).

100 split points remain:
- 53 code differs/length;
- 16 other compile errors;
- 15 overload conflicts, mostly `cMemMan_Allocate`/`Deallocate`;
- 10 redeclarations;
- 6 others.

US SHA-256 unchanged
(`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`).
PAL 14,342 / 14,342 (485); Korean 14,311 / 14,342 (734). No losses.

## Previous verified snapshot (2026-12-10, game merge batch gm2)

Hand-unified declarations plus six more `merge_units.py` fixes:
3,672 -> 3,664 units (-8). Merged pairs and groups:
- weapon_2+8
- npc_6+25
- path_13+15
- human_98+32
- ska_2+3B71A0+5
- NPCInfoObject_13+19
- GenInfoObject_7+19

The hand edits only correct prototypes to match their headers
(`TENode*` release functions, `cWeaponDB_GetEntry`).

119 game split points remain:
- 53 code differs/length;
- about 50 declaration conflicts: by-value vs pointer results,
  header-vs-definition mismatches, `cMemMan_Allocate` variants;
- the rest are other compile errors.

US SHA-256 unchanged
(`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`).
PAL 14,342 / 14,342 (485); Korean 14,311 / 14,342 (734). No losses.

## Previous verified snapshot (2026-12-10, game merge batch gm1)

Game-code merging, using declaration unification in `merge_units.py`:
3,692 -> 3,672 units (-20). The tool now:
- writes old-style declarations of struct-pointer results as `struct TAG *f();`;
- keeps identical inline functions (e.g. placement `operator new`) once;
- expands struct-defining macros and drops duplicate struct definitions;
- puts a definition whose prototype conflicts with an earlier declaration
  into a per-part namespace, which emits the same symbol.

Modules merged: main/game, gameCamera, main/human, humanIk,
humanCollision, targetManager, GuiKeyboard, AgentData, GuiMissionStatList,
GuiScoresEquip, materialProperties, GobjMan and guiInterfaceDecorator.

131 game split points remain:
- 50 are code differs/length;
- most of the rest are declaration conflicts that need hand edits, in
  human, weapon, GenInfoObject, ska, path, npc and scriptManager.

US SHA-256 unchanged
(`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`).
PAL 14,342 / 14,342 (485); Korean 14,311 / 14,342 (734). No losses. The
region manifests are untouched.

## Previous verified snapshot (2026-12-10, orphan attribution orph1)

All 535 orphan `main/func_*` units and all 203 `main/sinit/*` units now
have a proposed source module:

| | high | medium | low |
|---|---|---|---|
| orphans | 52 | 173 | 310 |
| sinits | 90 | 32 | 81 |

The table and its evidence are in the evidence folder (`attribution.tsv`).
- 10 high-confidence orphans moved into `main/AgentData`, `GuiNetAgencyCell`,
  `player`, `GuiAccountLogin` and `GuiOnlineOptions`.
- 6 of those merged with neighbours: 3,696 -> 3,692 units. The other 4
  border parts that are referenced by region manifests, so they stay as
  single units for now.
- The sinits are not merged. CW gives each function its own `.text`
  section and ignores section pragmas, so a merged TU cannot put its
  initializer back into the separate sinit block at 0x4C3700 without
  configure and linker work.
- The `lib/medius` MW stubs between GCC stubs cannot share a TU, so they
  are attributed low.

US SHA-256 unchanged
(`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`).
PAL 14,342 / 14,342 (485); Korean 14,311 / 14,342 (734). No losses.

## Previous verified snapshot (2026-12-07, naming round 14)

Seven more `func_` names recovered (3 high, 4 medium confidence):
`std_vector_cAreaEffectPtr_ctor` (0x0025DBA0),
`std_vector_int_ctor_void_2` (0x00424E60),
`std_vector_charPtr_ctor_void_4` (0x00344CE0),
`std_vector_charPtr_dtor_void_4` (0x00344BF0),
`opDelete_intP_int_bool_charP_etc` (0x003D6680),
`std_list_deleter_voidPtr_ctor_void_2` (0x002CDED0) and
`std_list_deleter_voidPtr_ctor_void_3` (0x0026A0F0).
- `config/symbol_addrs.txt` now has entries for these seven and for the
  two round 13 names (0x0017CA90, 0x001AE0B0). Without them the region
  symbol maps fell back to `func_` names on regeneration.
- The one Korean region_hunks.json hunk quoting `func_0025DBA0` is
  renamed with it.

The US objdiff report shows 14,347 / 14,348. The one partial function is
`_copyRefImage` (99.92%) from Korean round 23, a relocation-only
difference. The retail target object has the code as raw words without
`%hi`/`%lo` relocations. The bytes and the SHA are identical.

US: retail SHA-256
`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`.
PAL 14,342 / 14,342 (485 region-source); Korean 14,311 / 14,342 (734).
No carried-over match was lost.

## Previous verified snapshot (2026-12-07, Korean round 23)

Korean matching (SCKA_200.32): three more functions are credited
(14,311 / 14,342).
- `_copyRefImage` (handwritten asm) was emitted as raw `.word`s with
  the absolute address of its constant baked in. It is now written as
  instructions with `%hi`/`%lo` relocations; the US bytes are identical.
  Korean has the same code with the constant 0x10 lower, so it now
  matches, and `_copyAddRefImage` (which loads the same constant) is no
  longer dangling.
- `PtrVector_Erase_32DA80` is the US code byte for byte, but Korean has
  four identical copies. It is pinned in region_symbols.txt to the copy
  between its unit neighbours.
- The Korean region_hunks.json is regenerated against 226090af.

Korean: 14,311 / 14,342 functions, 3,626,688 / 3,659,108 code bytes (99.11%).
PAL is unchanged at 14,342 / 14,342 (485 region-source). The US build is
unchanged: retail SHA-256
`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`.
No carried-over match was lost in either region.

## Previous verified snapshot (2026-12-07, merge-tool batch tm13)

Tool-level merging took 3,746 -> 3,696 units (-50).
- `tools/merge_units.py` now handles parts that declare the same function or
  global differently. In gcc modules each part keeps its own declaration under
  a temporary alias bound to the real symbol (the Metrowerks compiler rejects
  this, so it is never used there). Identical repeated weak stubs are dropped,
  and differing ones become aliased declarations. Names after
  `__attribute__((...))` are parsed correctly, and object macros are no
  longer carried into parts that declare the object another way.
- gcc conflicting-type split points fell from 132 to 15, and compile errors
  overall from 363 to 212. The remaining Metrowerks conflicts (redeclarations
  and overloads) need source-level fixes.
- Gains: medius +22, libdbc +9, libkernl +5, rt_xmlparse +3, libcdvd and
  libinsck +2 each, and libgcc, libmpeg, usbkb, human, npc, path and weapon
  +1 each.

Region manifests, symbol maps and `config/same_invocation.json` are
unchanged. US: retail SHA-256
`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`.
PAL 485 and Korean 733 region-source; no carried-over match was lost in
either region.

## Previous verified snapshot (2026-12-07, naming round 13)

Five more names (4 of the 79 remaining `func_` names, plus one correction).
- `cHermiteSplineWithScaledDuration_cQuaternion_dtor` (0x17D7F0, corrected)
  and `cHermiteSplineWithScaledDuration_float_dtor` (0x17CA90).
- `cHumanCollisionRoutine_WasLowCeilingFound` (0x1AE0B0).
- `_sceMcpIsSpeckOutBlock` (0x2BB300) and `_sceMcpIsSpeckOutClust`
  (0x2BB358) in the memory-card library.

Units stay at 3,746. US: retail SHA-256
`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`.
PAL 485 and Korean 733 region-source; no carried-over match was lost in
either region.

## Previous verified snapshot (2026-12-07, merge-tool batch tm12)

Tool-level merging took 3,869 -> 3,746 units (-123) across 53 modules.
- `tools/merge_units.py --permute-locals N` (+93): when a module's parts
  alternate between the 3.0.3 and b38 compilers, a part's leading local
  declarations are reordered until it matches under the group's compiler.
  Candidates are only accepted after the whole merged file compiles and links
  byte-identically at the retail addresses; 129 such rewrites were used.
- Re-merging an already merged file no longer drops a function's `{` when
  that line carries a generated `extern` declaration (+30).
- Largest gains: npc, Loader, ai, player (6 -> 1), hud, human,
  humanCollision, ska and AgentData.

Region manifests, symbol maps and `config/same_invocation.json` are
unchanged. US: retail SHA-256
`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`.
PAL 485 and Korean 733 region-source; no carried-over match was lost in
either region.

## Previous verified snapshot (2026-12-07, source merging batch rm14)

Declaration-only source rework merged 3 more units (3,872 -> 3,869).
- NetQuickChatMsg 2 -> 1 is now a whole original file; one global
  (`D_005061D0`) now has the same type in both parts.
- player 9 -> 7: `player_10`, `_11` and `_4` became `player_3.c`, with one
  consistent type for `g_HumanActorClassKey` and one prototype for
  `cPlayer_RemoveWeapon`.

Only 6 split files were still eligible for this kind of rework. The rest are
gated by region manifests, compiler alternation, gcc units or asm parts.
US: retail SHA-256
`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`.
PAL 485 and Korean 733 region-source; no carried-over match was lost in
either region.

## Previous verified snapshot (2026-12-07, merge batches rm13 + tm11)

Two merge batches were verified together and published as one change:
3,984 -> 3,872 units (-112).

- **rm13 (declaration-only source rework, -23).** New whole original files:
  gobj, charActionMsg, DeactivateMsg, callback, interface_gobj, skybox,
  NetCreateBlastMsg, NetShatterMsg, SwitchBodies, NetLabelMsg,
  enableSuperJumpMsg, gameGobjController and GuiOmegaStrain.
- **tm11 (merge-tool `--skip-units`, -89).** 143 units were merged into 54
  files across 33 modules that had been excluded module-wide until now.
  Units named by the region manifests, region overrides, region matches or
  `region.h` (489 units) are skipped per unit, not per module. Modules: DME,
  gameobj, guiArrayWidget, guiManager, guiMLTextWidget, guiTextEditWidget,
  guiWidget, interface_model, man, manUtils, particle, scriptBase,
  scriptManager, ska, specfx, text, SFO_MGCL, main/gameFrontEnd, game,
  GameGOBJ, grenade, GuiAgentCreate, GuiAgentInfo, GuiEndGameAwards,
  GuiGameScreen, GuiPersonnelMenu, hud, human, humanCollision, NIEvent,
  path, playerControls, weapon.

US: retail SHA-256
`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`,
14,348 / 14,348 functions. PAL 14,342 / 14,342 (485 region-source); Korean
14,308 / 14,342 (733 region-source); no carried-over match was lost in either
region. Region manifests are unchanged.
## Previous verified snapshot (2026-12-07, Korean round 22)

Korean matching (SCKA_200.32): `cSkaAnimationSet_InitWithSkasFile` now
matches through region source, so 733 functions match by region source.
The Korean key-vector insert reads the data pointer through an accessor
on the embedded vector, so `&self->keys.data` is hoisted out of the
outer loop and spilled.

Korean: 14,308 / 14,342 functions, 3,626,212 / 3,659,108 code bytes (99.10%).
PAL is unchanged at 14,342 / 14,342 (485 region-source). The US build is
unchanged: retail SHA-256
`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`.
No carried-over match was lost in either region.

## Previous verified snapshot (2026-12-07, merge-tool batch tm10)

Tool improvements merged 27 more units, taking the tree from 4,011 to 3,984 units. Merged modules:
- mwUtils_PS2
- main/game
- main/NetObjectMgr: one run
- scene
- activation
- tremor
- hud_netlobby
- WaterFx
- lib/medius: one run
- collision
- animtexman
- materialProperties
- SFOLib NetObjectMgr

Changes to `tools/merge_units.py`:
- **Same-invocation sets:** the tool now refuses a merge that would change the compiler of any unit in a `config/same_invocation.json` set.
- **Return-type conflicts:** when units disagree on a function's return type (for example by-value vs hidden-pointer iterator returns), each block now gets its own prototype re-declared inside it. Inside function bodies this is C; in a per-block namespace it is C++. MW then emits the same direct call.

US build unchanged: retail SHA-256 `9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`, 14,348/14,348 functions. PAL is 14,342/14,342 (485 region-source) and Korean is 14,307/14,342 (732 region-source). Neither region lost a carried-over match.

## Previous verified snapshot (2026-12-07, source merging batch rm12)

Declaration-only source rework merged 11 more units, taking the tree from 4,022 to 4,011 units:
- **guiTextWidget:** 4 → 1. `guiTextWidget.cc` is now a whole file.
- **guiTextArrayWidget:** 3 → 1. `guiTextArrayWidget.cc` is now a whole file.
- **animtexman:** 4 → 2.
- **Node:** 6 → 5.
- **scene:** 7 → 4.

A Node_4 merge was backed out because `config/same_invocation.json` requires that unit to be built with the b38 compiler together with machine_3/_4. Still deferred:
- iterator functions that return by value in one unit and through a hidden pointer in another (animtexman, scene_3, activation, NetObjectMgr);
- units that belong to another original file or need another compiler (pickup_menu_4, player);
- many 2-part files with real code or size differences.

US build unchanged: retail SHA-256 `9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`, 14,348/14,348 functions. PAL is 14,342/14,342 (485 region-source) and Korean is 14,307/14,342 (732 region-source). Neither region lost a carried-over match.

## Previous verified snapshot (2026-12-07, Korean round 21)

Korean matching (SCKA_200.32): five more functions match through region
source, so 732 functions match by region source.
- `Script_SnowBelarus2`, `StaticInit_globalization`, `GuiDecorator_dtor`,
  `GuiDecorator_ctor`, and `ConcreteWidgetClassRep_GuiAgentSave_Create`.
- Carry-over fix in `tools/region_progress.py`: a block placed at a
  neighbour's displacement is unplaced again when that neighbour is unplaced.
  This moves `GuiObjectives_IsClass` off a false spot at 0x47A3C0 (now
  `GuiMapScreen_IsClass`) and to the compiled copy at 0x46C100.

Korean: 14,307 / 14,342 functions, 3,623,188 / 3,659,108 code bytes (99.02%).
PAL is unchanged at 14,342 / 14,342 (485 region-source); with the fix, two more
PAL data blocks match (298,705 data bytes). The US build is unchanged: retail
SHA-256 `9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`.
No carried-over match was lost in either region.

## Previous verified snapshot (2026-12-07, source merging batch rm11)

Declaration-only source rework merged 11 more units, taking the tree from 4,033 to 4,022 units:

| Module | Units removed |
|---|---|
| tank | 3 |
| character | 2 |
| hudTargets | 1 |
| main | 1 (`main.cc` is now one whole file) |
| pickup_menu | 1 |
| GuiQuickChat | 1 |
| NetMsg | 1 |
| shadows | 1 |

Still deferred:
- **hud_netlobby:** merging changes the stack-slot order, and a reference/int mismatch remains.
- **GenInfoObject:** its conflicting declaration is in a shared header that region files also use.
- **tank_11:** it calls `cTurret_Fire` with one argument.
- **shadows_2:** fails with "illegal function overloading" on `BuildProjection`.
- **mp_videodec_2:** uses a 16-argument `printf` shim.
- **SDK and gcc library archives:** their `tu_ranges.txt` spans are guesses, so there's no evidence their parts came from one file.

US build unchanged: retail SHA-256 `9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`, 14,348/14,348 functions. PAL is 14,342/14,342 (485 region-source) and Korean is 14,301/14,342 (727 region-source). Neither region lost a carried-over match.

## Previous verified snapshot (2026-12-07, naming round 12)

23 more functions got evidence-backed names:
- **US:** `func_0025C650` is now `cGrenade_RenderArc`.
- **PAL-only:** 22 `func_pal_*` functions. 14 of them are PAL copies of functions that already had names: the splash thread pair, `GuiMessageBox_SetMessageText`, `cMemCard_GetClustersNeeded` and 8 ezNetCtl/ezNetCnf functions. 3 ez functions are named from their own log strings, and 5 are medium-confidence names: the 2 `globalization_Utf8ToLocal_*` functions, `Loc_GetLanguageSuffix_eLanguage`, `strlwr` and a duplicate string assign.

The PAL-only names have entries in `region_symbols.txt`. Korean keeps its own Utf8ToLocal replacement bodies through a Korean-only define. 76 `func_XXXXXXXX` definitions remain in the US source, and round 12 found no new evidence for them.

US build unchanged: retail SHA-256 `9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`, 14,348/14,348 functions, 4,033 units. PAL is 14,342/14,342 (485 region-source) and Korean is 14,301/14,342 (727 region-source). Neither region lost a carried-over match.

## Previous verified snapshot (2026-12-06, source merging batch rm10)

Declaration-only source rework merged 6 more units, taking the tree from 4,039 to 4,033 units:
- **scriptUtils:** 16 → 14.
- **guiBitmapWidget:** 4 → 1. This original file is now a single unit.
- **NetCopyMsg:** 3 → 2.

Deferred because the code differs: gobj, materialProperties and NetCopyMsg.c. tank is also deferred, because the argument count of `cTurret_Fire` differs.

US build unchanged: retail SHA-256 `9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`, 14,348/14,348 functions. PAL is 14,342/14,342 (485 region-source) and Korean is 14,301/14,342 (727 region-source). Neither region lost a carried-over match.

## Previous verified snapshot (2026-12-06, merge-tool batch tm9)

Fixes to `tools/merge_units.py` allowed 5 more units to merge, taking the tree from 4,044 to 4,039 units:
- **humanIk:** 24 → 20. `_10`, `_37`, `_22` and `_48` folded into `_4`, `_6` and `_7`.
- **humanAnimData:** 14 → 13. `_16` folded into `_10`.

The tool fixes:
- The per-unit type rename now skips asm function bodies, asm blocks, and assembler registers and mnemonics.
- When an earlier block declares a function with a different return type, the tool keeps that block's own type (via a scoped cast macro).
- The tool no longer converts arguments between int and float when prototypes conflict.
- MW check compiles now stop after 3 errors.

US build unchanged: retail SHA-256 `9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`, 14,348/14,348 functions. PAL is 14,342/14,342 (485 region-source) and Korean is 14,301/14,342 (727 region-source). Neither region lost a carried-over match.

## Previous verified snapshot (2026-12-06, source merging batch rm9)

Hand rework merged 10 more units (4,054 → 4,044):

| Module | Units | Fix |
|---|---|---|
| NetNPC | 7 → 6 | Matching void declarations |
| npc | 29 → 26 | Renamed a local `cNPC` struct that clashed with the shared header |
| targetManager | 7 → 6 | Renamed a local `TargetSlot` |
| tank | 11 → 10 | Retyped vtable/data externs as arrays |
| ai | 16 → 15 | Renamed a local `cAI` |
| hudTargets | 10 → 7 | Renamed `ListNode` to `HudListNode`, cleaned up externs, unified one prototype |

The gameCamera merge was rolled back because its files appear in the Korean `region_hunks.json`.

The US build is unchanged: SHA-256 `9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`, all 14,348 functions match. PAL is at 14,342 / 14,342 and Korean at 14,301 / 14,342 (727 region-source). Neither region lost a carried-over match.

## Previous verified snapshot (2026-12-06, Korean round 20)

Korean matching (SCKA_200.32): two more functions match through region source,
so 727 functions match by region source.
- `GuiAgentModify_UserInterface`: the Korean build calls `cMan_SortParts` on
  the agent's skeleton at the end of the function.
- `cVU1Man_SetView`: the Korean build writes the view packet's quadwords at
  fixed offsets from one base pointer, without advancing it.

Korean: 14,301 / 14,342 functions, 3,622,460 / 3,659,108 code bytes (99.00%).
PAL is unchanged at 14,342 / 14,342 (485 region-source). The US build is
unchanged: retail SHA-256
`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`. No
carried-over match was lost in either region.

## Previous verified snapshot (2026-12-06, Korean round 19)

Korean matching (SCKA_200.32): two more functions match through region source,
so 725 functions match by region source.
- `cMan_UpdateHandMorphs`: the morph weight it clears is a `float` in the
  Korean build (an `int` in US/PAL).
- `GuiMissionStatistics_UpdateMissionStats`: the loop is a guarded do-while
  with a block-scoped pointer to the entry vector's data.

The Korean region_hunks manifest is regenerated, which also refreshes the hunks
for the rm8 files.

Korean: 14,299 / 14,342 functions, 3,620,168 / 3,659,108 code bytes (98.94%).
PAL is unchanged at 14,342 / 14,342 (485 region-source). The US build is
unchanged: retail SHA-256
`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`. No
carried-over match was lost in either region.

## Previous verified snapshot (2026-12-06, source merging batch rm8)

Hand rework merged 17 more units: 4,071 → 4,054 units.
- humanAnimData: 28 → 14 parts. Each clashing iterator, cString and vector helper now has one shared prototype (`void*` or `struct PtrCopyIter*` parameters, with casts).
- humanIk: 27 → 24 parts. One typedef tag for V4, `UpperBodyNodeTable` declared as `char[]` and read through a cast, `void` externs for the init statics, a forward-declared `cQuaternion` parameter, and a macro guard on a duplicated inline operator.

Every edit is to declarations only. The US build is unchanged: retail SHA-256 `9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`, with all 14,348 functions (3,660,472 code bytes) matching. Region matching is unaffected:
- PAL: 14,342 / 14,342 functions (485 region-source)
- Korean: 14,297 / 14,342 functions (723 region-source)

Neither region lost a previously matched function. Modules that carry region-specific code stay unmerged.

## Previous verified snapshot (2026-12-06, Korean round 18)

Korean matching (SCKA_200.32): cScriptInterpreter_SymbolTable_dtor now matches
through region source (its two clear loops become guarded do-while loops with a
block-scoped pointer to the vector data), so 723 functions match by region
source. The Korean region_hunks manifest is regenerated, which also refreshes
the hunks for the rm7 files.

Korean: 14,297 / 14,342 functions, 3,619,032 / 3,659,108 code bytes (98.90%).
PAL is unchanged at 14,342 / 14,342 (485 region-source). The US build is
unchanged: retail SHA-256
`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`. No
carried-over match was lost in either region.

## Previous verified snapshot (2026-12-06, source merging batch rm7)

Hand rework merged 5 more units, taking the tree from 4,076 to 4,071.
Modules: frontCharacter 3 → 2, hud_weapon 3 → 2, inventory 6 → 5 and npc
31 → 29. Every edit is declaration-only:
- each vector swap definition takes the struct type its vector macro declares,
  with a cast to `PtrVec*` inside;
- the `Record_dtor` and `Record_clear` prototypes are unified;
- a `ClearBufferVector` forward declaration.

The US build is unchanged: retail SHA-256
`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`, all
14,348 functions / 3,660,472 code bytes match. Region matching is unaffected:
PAL 14,342 / 14,342 (485 region-source) and Korean 14,296 / 14,342 (722
region-source, 6 absent functions excluded), with no carried-over match lost.

## Previous verified snapshot (2026-12-06, Korean round 17 and absent functions)

Korean matching (SCKA_200.32): cScriptInterpreter_removeString and
GuiInterfaceDecorator_Load now match through region source, so 722 functions
match by region source. Six US functions that the Korean executable does not
contain are now listed in `config/SCKA_200.32/absent_functions.txt`, each with
positive evidence, and left out of the Korean totals (status `not_in_region`),
as is already done for PAL:
- SaveAgentWidget_Prepare and cMemCard_FileExists are inlined into matched callers;
- GuiEndGameObjectives_dtor_void and two string-compare template copies are
  duplicates, and every Korean copy is credited to another function;
- Global_SnowBelarus2 was removed with its call sites.

Korean: 14,296 / 14,342 functions, 3,617,532 / 3,659,108 code bytes (98.86%);
before the change it was 14,294 / 14,348. PAL is unchanged at 14,342 / 14,342
(485 region-source). The US build is unchanged: retail SHA-256
`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`. No
carried-over match was lost in either region.

## Previous verified snapshot (2026-12-06, source merging batch rm6)

Hand rework merged 4 more units, taking the tree from 4,080 to 4,076.
Modules: targetManager 8 → 7, SFOLib GenInfoObject 15 → 14 and SFOLib
NPCInfoObject 14 → 12. Every edit is declaration-only:
- a renamed local union;
- shared helper prototypes and typedefs, with guards;
- `cNPCInfoObject_Setup` and `GetPrivateCopy` now match `npc_info_rec.h`;
- casts at the calls.

The US build is unchanged: retail SHA-256
`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`, all
14,348 functions / 3,660,472 code bytes match. Region matching is unaffected:
PAL 14,342 / 14,342 (485 region-source) and Korean 14,294 / 14,348 (720
region-source), with no carried-over match lost.

## Previous verified snapshot (2026-12-06, source merging batch rm5)

Hand rework merged 5 more units, taking the tree from 4,085 to 4,080.
Modules: playerCamera 4 → 3, SFOLib texture 3 → 1, humanLadder 4 → 3 and
SFOGame Generator 6 → 5. Every edit is declaration-only:
- real prototypes, with casts at the calls;
- an unused trailing parameter;
- a renamed local typedef;
- one consistent `g_TextureMgr` declaration, with value casts at the uses.

The US build is unchanged: retail SHA-256
`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`, all
14,348 functions / 3,660,472 code bytes match. Region matching is unaffected:
PAL 14,342 / 14,342 (485 region-source) and Korean 14,294 / 14,348 (720
region-source, including Korean round 15), with no carried-over match lost.

## Previous verified snapshot (2026-12-06, source merging batch rm4)

Hand rework merged 11 more units, taking the tree from 4,096 to 4,085.
Modules: guiSliderWidget 2 → 1, GuiZeusShell 2 → 1, main/gameobj 3 → 2,
SFOLib system 5 → 1, lights 4 → 2, vu0man 3 → 2 and Generator 7 → 6. Every
edit is declaration-only:
- consistent prototypes, with casts at the calls;
- unused trailing parameters;
- macro-built functions written out with shared types;
- a guard on Generator's shared inline helper.

The US build is unchanged: retail SHA-256
`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`, all
14,348 functions / 3,660,472 code bytes match. Region matching is unaffected:
PAL 14,342 / 14,342 (485 region-source) and Korean 14,289 / 14,348 (715
region-source), with no carried-over match lost.

## Previous verified snapshot (2026-12-06, source merging batch rm3)

`merge_units.py --section-aware` now retries a failing group with each data
section linked at its own retail address. It also accepts more data-placement
evidence. With this it merged 28 more units into 12, taking the tree from
4,112 to 4,096 units, in 11 modules: main/game, main/human, main/GameGOBJ,
main/NIEvent, main/ska, main/materialProperties, main/NetObjectMgr (7 → 2),
SFOGame ai, gameCamera and Loader, and SFOLib GenInfoObject. The US build is
unchanged: retail SHA-256
`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`, all
14,348 functions / 3,660,472 code bytes match. Region matching is unaffected:
PAL 14,342 / 14,342 (485 region-source) and Korean 14,289 / 14,348 (715
region-source), with no carried-over match lost.

## Previous verified snapshot (2026-12-06, source merging batch rm2)

21 more units are merged into their modules: 4,133 → 4,112 units, with 13
modules now in a single file (bone, interface, interface_element, vu1model,
xform, NetGeneratorCreate, VisionFxMan, hud_loading, hud_radar, humanIk,
Loader, mp_vibuf, gameSound_msg). Others are partly merged: collision,
GameParticle, LargeInt and vu0man. These merges needed small source rework
(unified prototypes, renamed clashing local types, shared declarations), with
generated code unchanged. `func_00234110` is renamed `KeepInBox`. The US build
is unchanged: retail SHA-256
`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`, all
14,348 functions / 3,660,472 code bytes match. Region matching is unaffected:
PAL 14,342 / 14,342 (485 region-source) and Korean 14,285 / 14,348 (711
region-source), with no carried-over match lost.

## Previous verified snapshot (2026-12-06, final PAL and Korean matching batch)

**441** PAL-different functions now match the PAL build (SCES-52033), up from
440, and **506** Korean-different functions match the Korean build
(SCKA-20032), up from 503. Region matching is now paused. The US build is
unchanged: retail SHA-256
`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`, all
14,348 functions / 3,660,472 code bytes match, 4,133 units. See
`docs/region_pal_matching.md` and `docs/region_kor_matching.md`.

## Previous verified snapshot (2026-12-06, PAL round 2 and Korean round 7)

**440** PAL-different functions now match the PAL build (SCES-52033), up from
213, and **503** Korean-different functions match the Korean build
(SCKA-20032), up from 450. Overlapping region edits are combined with nested
`REGION_SEL`/`REGION_KSEL` guards. The US build is unchanged: retail SHA-256
`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`, all
14,348 functions / 3,660,472 code bytes match, 4,133 units. See
`docs/region_pal_matching.md` and `docs/region_kor_matching.md`.

## Previous verified snapshot (2026-12-05, Korean-specific matching round 6)

**450** Korean-different functions now match the Korean build (SCKA-20032),
up from 375. PAL stays at 213. The US build is unchanged: retail SHA-256
`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`, all
14,348 functions / 3,660,472 code bytes match, 4,133 units. See
`docs/region_kor_matching.md`.

## Previous verified snapshot (2026-12-05, Korean-specific matching round 5)

**375** Korean-different functions now match the Korean build (SCKA-20032),
up from 359, from Korean data addresses and Korean `CharMap` support. PAL
stays at 213. The US build is unchanged: retail SHA-256
`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`, all
14,348 functions / 3,660,472 code bytes match, 4,133 units. See
`docs/region_kor_matching.md`.

## Previous verified snapshot (2026-12-05, Korean-specific matching round 4)

**359** Korean-different functions now match the Korean build (SCKA-20032),
up from 344, and PAL region-source matches rise from 204 to 213 through
checker fixes. The US build is unchanged: retail SHA-256
`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`, all
14,348 functions / 3,660,472 code bytes match, 4,133 units. See
`docs/region_kor_matching.md`.

## Previous verified snapshot (2026-12-05, Korean-specific matching round 3)

**344** Korean-different functions now match the Korean build (SCKA-20032),
up from 323. New matches come from a Korean-only extra argument
(`REGION_KARG`), message-id shifts, and calls to Korean-only code listed in
`config/SCKA_200.32/region_symbols.txt`. The US build is unchanged: retail
SHA-256 `9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`,
all 14,348 functions / 3,660,472 code bytes match, 4,133 units. PAL is
unchanged. See `docs/region_kor_matching.md`.

## Previous verified snapshot (2026-12-05, Korean-specific matching round 2)

**323** Korean-different functions now match the Korean build (SCKA-20032),
up from 269. Most new matches come from building units with CodeWarrior 3.0
b38 for Korean, plus a Korean-only loop-bound form. The US build is
unchanged: retail SHA-256
`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`, all
14,348 functions / 3,660,472 code bytes match, 4,133 units. PAL stays at 204
credited matches. See `docs/region_kor_matching.md`.

## Previous verified snapshot (2026-12-05, Korean-specific matching)

**269** Korean-different functions now match the Korean build (SCKA-20032)
from the shared sources through `REGION_KSEL`/`REGION_KOR` guards
(`include/region.h`). They are applied as 484 recorded edits across 131 files,
after the PAL edits. The US build is unchanged: retail SHA-256
`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`, all
14,348 functions / 3,660,472 code bytes match, data stays 339,640 / 339,664,
4,133 units. PAL stays at 204 credited matches. See
`docs/region_kor_matching.md` and the
[December 4 handoff](docs/COPILOT_HANDOFF_2026-12-04.md).

## Previous verified snapshot (2026-12-05, PAL-specific matching)

**204** PAL-different functions now match the PAL build (SCES-52033) from the
shared sources through `REGION_SEL`/`REGION_PAL` guards (`include/region.h`),
applied as 359 recorded edits across 92 files. The US build is unchanged:
retail SHA-256 `9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`,
all 14,348 functions / 3,660,472 code bytes match, data stays 339,640 /
339,664, 4,133 units. See `docs/region_pal_matching.md` and the
[December 4 handoff](docs/COPILOT_HANDOFF_2026-12-04.md).

## Previous verified snapshot (2026-12-05, block-only object pins and names round 10)

Blocks that declare the same object with different types (with no shared
declaration) now share an `extern char D_X [];` read through per-block
macros, which merges `ai`, `ai_3` and `ai_4` into one unit; units drop from
4,135 to **4,133** (92 complete modules). Naming round 10 names 9 more
functions; 82 remain unnamed. The image keeps retail SHA-256
`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`, all
14,348 functions / 3,660,472 code bytes match, and data stays 339,640 /
339,664. See the [December 4 handoff](docs/COPILOT_HANDOFF_2026-12-04.md).

## Previous verified snapshot (2026-12-04, parameter-count merges)

Blocks that declare a function with different numbers of word-sized
parameters now share one `ret f(...);` declaration with per-block call
macros (same `jal` and registers on all three compilers), which merges **55
units into 26** (weapon, path, ai, hud, tank, NetNPC and 16 more modules).
Units drop from 4,164 to **4,135** (92 complete modules). The image keeps
retail SHA-256 `9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`,
all 14,348 functions / 3,660,472 code bytes match, and data stays 339,640 /
339,664. See the [December 4 handoff](docs/COPILOT_HANDOFF_2026-12-04.md).

## Previous verified snapshot (2026-12-04, names round 9)

Naming round 9 gives **47 more `func_XXXXXXXX` functions** evidence-backed
names (for example `std_vector_imp_cKeyframe_float_insert`,
`cPlaySoundMsg_dtor_29A070`), updating callers, headers and
`config/symbol_addrs.txt`. Units stay at 4,164 (92 complete modules). The
image keeps retail SHA-256
`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`, all
14,348 functions / 3,660,472 code bytes match, and data stays 339,640 /
339,664. See the [December 4 handoff](docs/COPILOT_HANDOFF_2026-12-04.md).

## Previous verified snapshot (2026-12-04, void-to-value return merges)

The merger now gives a `void` declaration (or a `void` definition without a
`return`) the return type other blocks use, which merges **37 units into 14**
(NetNPC, GuiOnlineConnect, Loader, guiCanvas, guiManager and six more).
Units drop from 4,187 to **4,164** (92 complete modules). The image keeps
retail SHA-256 `9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`,
all 14,348 functions / 3,660,472 code bytes match, and data stays 339,640 /
339,664. See the [December 4 handoff](docs/COPILOT_HANDOFF_2026-12-04.md).

## Previous verified snapshot (2026-12-04, complete-module comment cleanup)

The 92 complete modules get **1,095 one-line function descriptions**, with
97 stale comments removed and 57 reworded; merge markers stay and code is
unchanged. Units stay at 4,187 (92 complete modules). The image keeps retail
SHA-256 `9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`,
all 14,348 functions / 3,660,472 code bytes match, and data stays 339,640 /
339,664. See the [December 4 handoff](docs/COPILOT_HANDOFF_2026-12-04.md).

## Previous verified snapshot (2026-12-04, names round 8)

Naming round 8 gives **23 more `func_XXXXXXXX` functions** evidence-backed
names (for example `cPlaySoundMsg_Clone`, `cMatrix_GetAxes`), updating
callers, headers and `config/symbol_addrs.txt`. Units stay at 4,187 (92
complete modules). The image keeps retail SHA-256
`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`, all
14,348 functions / 3,660,472 code bytes match, and data stays 339,640 /
339,664. See the [December 4 handoff](docs/COPILOT_HANDOFF_2026-12-04.md).

## Previous verified snapshot (2026-12-04, loose-prototype merges)

Two merger fixes (variadic call macros for loose prototypes, object macros
carried to later blocks) retain **24 more reductions: 4,211 -> 4,187 units**
(751 fewer than the original 4,938); HeadSet, motionManager and
GuiAccountLogin are now complete. The image keeps retail SHA-256
`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`, all
14,348 functions / 3,660,472 code bytes match, and data stays 339,640 /
339,664. Layout: 92 complete modules, no moves. See the
[December 4 handoff](docs/COPILOT_HANDOFF_2026-12-04.md).
## Previous verified snapshot (2026-12-04, header redeclaration merges)

A merger fix for headers that redeclare a function with another prototype
retains **14 more reductions: 4,225 -> 4,211 units** (727 fewer than the
original 4,938) in SFOGame/SFOLib modules; ActivateMsg is now complete. The
image keeps retail SHA-256
`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`, all
14,348 functions / 3,660,472 code bytes match, and data stays 339,640 /
339,664. Layout: 89 complete modules, no moves. See the
[December 4 handoff](docs/COPILOT_HANDOFF_2026-12-04.md).
## Previous verified snapshot (2026-12-04, declaration splitting and names)

273 split multi-declarator declarations, a pointer-cast fallback in the
merger and 128 recovered function names retain **29 more reductions:
4,254 -> 4,225 units** (713 fewer than the original 4,938): libkernl -12,
libinsck -7, libmpeg -7, medius -3. The image keeps retail SHA-256
`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`, all
14,348 functions / 3,660,472 code bytes match, and data stays 339,640 /
339,664. Layout: 88 complete modules, no moves. See the
[December 4 handoff](docs/COPILOT_HANDOFF_2026-12-04.md).
## Previous verified snapshot (2026-12-04, struct tagging and names)

6,330 tagged struct typedefs (with 70 remapped data anchors) and 236
recovered function names retain **86 more reductions: 4,340 -> 4,254
units** (684 fewer than the original 4,938): human -11, medius -6, humanIk
and ska -5 each, ten modules -2 each and 41 single reductions. The image
keeps retail SHA-256
`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`, all
14,348 functions / 3,660,472 code bytes match, and data stays 339,640 /
339,664. Layout: 88 complete modules (8 new: DisableMsg,
guiScrollBarWidget, hoglist, message, GuiDossiers, GuiRanks, NetNPCMsgs,
gameOptions), no moves. See the
[December 4 handoff](docs/COPILOT_HANDOFF_2026-12-04.md).
## Previous verified snapshot (2026-12-04, prototype normalization and names)

483 recovered function names, 379 normalized cross-file prototypes and a
C++-mode forward-declaration wrap in the merger retain **52 more reductions:
4,392 -> 4,340 units** (598 fewer than the original 4,938): gameobj -3,
ska -3, eight modules -2 each and 30 single reductions. The image keeps
retail SHA-256
`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`, all
14,348 functions / 3,660,472 code bytes match, and data stays 339,640 /
339,664. Layout: 80 complete modules (75 original-path + 5 inferred;
`decals` is new), no moves. See the
[December 4 handoff](docs/COPILOT_HANDOFF_2026-12-04.md).

## Previous verified snapshot (2026-12-04, string-pooling merger fix)

A `dont_reuse_strings` merger fallback, about 57 more `void* const[]` vtable
declarations and 53 library names retain **23 more reductions: 4,415 ->
4,392 units** (546 fewer than the original 4,938): GuiStartMenu -5,
character -4, GuiEndGameAwards -2 and 12 single reductions. The image keeps
retail SHA-256
`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`, all
14,348 functions / 3,660,472 code bytes match, and data stays 339,640 /
339,664. Layout: 79 complete modules (74 original-path + 5 inferred), no
moves. See the [December 4 handoff](docs/COPILOT_HANDOFF_2026-12-04.md).
## Previous verified snapshot (2026-12-04, vtable pointer-array cleanup)

Consistent `void* const[]` vtable declarations (about 120 files, two new
`_PV` macros), npc/path/Generator/guiTextArrayWidget API fixes and twelve new
names retain **21 more reductions: 4,436 -> 4,415 units** (523 fewer than the
original 4,938): human -4, player -3, ai and hotbox -2 each and 10 single
reductions. The image keeps retail SHA-256
`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`, all
14,348 functions / 3,660,472 code bytes match, and data stays 339,640 /
339,664. Layout: 76 complete modules (71 original-path + 5 inferred), no
moves. See the [December 4 handoff](docs/COPILOT_HANDOFF_2026-12-04.md).

## Previous verified snapshot (2026-12-04, builtin-pointer rescan)

A C-mode builtin-pointer fix in the merger, a shared `strcmp`/`IsClass`
prototype (with `@N` anchor remapping) and five new names retain **17 more
reductions: 4,453 -> 4,436 units** (502 fewer than the original 4,938): game,
npc and message -2 each and 11 single reductions. The image keeps retail
SHA-256 `9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`,
all 14,348 functions / 3,660,472 code bytes match, and data stays 339,640 /
339,664. Layout: 75 complete modules (70 original-path + 5 inferred), no
moves. See the [December 4 handoff](docs/COPILOT_HANDOFF_2026-12-04.md).

## Previous verified snapshot (2026-12-04, dtor-cleanup rescan)

A full rescan after the destructor API cleanup, plus npc `Global_ResetNpc`
and vtable-declaration fixes, retains **47 more reductions: 4,500 -> 4,453
units** (485 fewer than the original 4,938): human -5; path, scriptBase,
GuiStartMenu, gameSound_msg and gameFrontEnd -3 each; nine modules -2 and
about 20 single reductions. GuiObjectives is now one file at its original
path. Four GUI function names were recovered. The image keeps retail SHA-256
`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`, all
14,348 functions / 3,660,472 code bytes match, and data stays 339,640 /
339,664. Layout: 75 complete modules (70 original-path + 5 inferred), no
moves. See the [December 4 handoff](docs/COPILOT_HANDOFF_2026-12-04.md).

## Previous verified snapshot (2026-12-04, dtor API cleanup)

Carried call macros, mode-aware and C-mode prototype pinning, plus a shared
cleanup of 43 deleting-destructor APIs to `void* name(void*, short)`, retain
**23 more reductions: 4,523 -> 4,500 units** (438 fewer than the original
4,938): scriptBase 13 -> 10, GuiSubTitleDisplay 7 -> 4, hudTargets and specfx
-2 each, and 15 single reductions. The image keeps retail SHA-256
`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`, all
14,348 functions / 3,660,472 code bytes match, and data stays 339,640 /
339,664. Layout: 74 complete modules (69 original-path + 5 inferred), no
moves. See the [December 4 handoff](docs/COPILOT_HANDOFF_2026-12-04.md).

## Previous verified snapshot (2026-12-04, concluding pass)

A concluding all-module scan over 300 eligible runs retains **3 more
reductions: 4,526 -> 4,523 units** (415 fewer than the original 4,938):
humanCollision 31 -> 29 and interface_model 13 -> 12. No wider group
succeeds; the remaining 1,789 boundaries are mostly cross-unit prototype
mismatches needing per-API reconciliation. The image keeps retail SHA-256
`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`, all
14,348 functions / 3,660,472 code bytes match, and data stays 339,640 /
339,664. Layout: 74 complete modules (69 original-path + 5 inferred), no
moves. See the [December 4 handoff](docs/COPILOT_HANDOFF_2026-12-04.md).

## Previous verified snapshot (2026-12-04)

The new void-result and native-template alias strategies retain **48 more
translation-unit reductions: 4,574 -> 4,526 units**, or **412 fewer** than the
original 4,938. Forty-one accepted groups span 33 modules. AgentData decreases
**26 -> 21**, including its preserved-name C++ constructor. Other gains include
human, scriptManager, humanIk, humanAnimData and gameobj. All remain partial;
the inventory confirms 69 complete original-path modules plus five explicitly
inferred completions, with no required layout moves.

Ignored calls keep a canonical void expression rather than an illegal
integer/pointer cast; value-using callers still fail. Rank/range APIs,
deallocation, destructor results and message vtable views are reconciled.
`AgentDataLayout` no longer conflicts with the original C++ class. Explicit
quoted linker aliases for weak `.dtors_drop` helpers are honored consistently
by the matcher and section-aware partial linker. No comparison or ownership
check is relaxed.

The separate naming agent recovers `cCharActionMsg_ObjectId_Int_dtor_2`
at `00186670` from both named prototype vtables and matching normalized bodies;
the existing unsuffixed copy at `0024FB50` is preserved. Anonymous reported
functions decrease **1,099 -> 1,098**.

The complete final-path image retains retail SHA-256
`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`.
All **14,348 functions and 3,660,472 code bytes** remain matched. Data stays
**339,640 / 339,664 bytes**, including the unchanged 24-byte padding gap.
The canonical/native audit covers **5,021 exact inputs**; **87 changed-header
consumers** are explicitly rebuilt, fifteen definition controls match, and
73 focused regressions pass. Compiler execution remains in WSL only.

Evidence is preserved under
`build/agents/copilot_source_merge_20261204_goal/apiclean2/`; see the
[December 4 continuation](docs/COPILOT_HANDOFF_2026-12-04.md).
A concluding all-module scan will check remaining runs after publication.

## Previous verified snapshot (2026-12-04, shared APIs)

Shared API repairs and safer resynthesis retain **11 more translation-unit
reductions: 4,585 -> 4,574 units**, or 364 fewer than the original 4,938.
**Checkpoint is fully merged** from seven units into
`src/SFOGame/Source/Checkpoint.c`, matching its recovered original source
path. AgentData decreases 29 -> 26 and GameGOBJ 33 -> 31. The confirmed
original-path complete module count rises **68 -> 69**.

The repairs reconcile iterator pointer depth, text lookup arguments,
allocator results and typed network callbacks. Older untagged empty
per-block flush helpers are regenerated instead of being mistaken for
static functions following a function-generating macro. No byte or section
ownership check was relaxed.

Three original names are recovered with independent prototype/caller or
class-vtable evidence: `cMatrix_GetTranslation`,
`cJointInfo_Limits_InJointSpace_001D2870` and
`cCharActionMsg_DestinationParams_Pack`. The joint-info suffix distinguishes
an existing separate copy. Anonymous reported functions decrease
**1,102 -> 1,099**.

The complete final-path executable still reproduces retail SHA-256
`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`.
All **14,348 functions and 3,660,472 code bytes** remain matched. Data stays
**339,640 / 339,664 bytes**, including the same 24-byte padding gap.
The canonical/native audit covers **5,069 exact inputs**, with thirteen
changed-header consumers explicitly rebuilt. The 61 focused merger,
section-data and source-layout checks pass. Compiler execution stays in WSL;
Windows rules are regenerated without compiler trials.

The source batch is published as `9b9543b0`. A subsequent complete
`--lookahead 3` pass checks **300 eligible runs** and finds **zero additional
safe groups**, including 1,540 three-unit and 1,309 four-unit attempts after
failed pairs. The post-scan source/image/report audit is unchanged. This is
the current practical stopping point, not proof that further reverse
engineering cannot enable another merge.

Evidence and the accepted plan are preserved under
`build/agents/copilot_source_merge_20261204_goal/apiclean1/`; see the
[December 4 continuation](docs/COPILOT_HANDOFF_2026-12-04.md).

## Previous verified snapshot (2026-12-04, new merge strategies)

New proved data-placement strategies retain **12 more translation-unit
reductions: 4,597 -> 4,585 units**, or 353 fewer than the original 4,938.
The accepted groups are in `libgraph`, `libkernl`, `libcdvd`, `libc`,
`libdbc`, `medius` and `libinsck`. These remain partial library consolidations;
the confirmed original-path complete module count stays at **68**.

Anchored data relocations can now prove additional section addresses, and
anonymous sections can use explicit ELF index/name selectors. Comparison-only
labels preserve the data report without changing link symbols or bytes.
Bounded lookahead is available for failed pairs; this pass's actual gains
come from the improved section placement, not a successful wider candidate.

The complete final-path executable still reproduces retail SHA-256
`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`.
All **14,348 functions and 3,660,472 code bytes** remain matched. Data stays
**339,640 / 339,664 bytes**, including the same 24-byte padding gap. The
canonical/native audit covers 5,080 exact inputs; all 97 focused checks pass.
Compiler trials remain isolated in WSL, with invalid literal pools reported
as rejected candidates rather than aborting the whole scan.

The source/tool batch is published as `ce38d385`. The subsequent complete
pass checks **301 eligible runs**, including 1,550 three-unit and 1,318
four-unit lookahead attempts after failed pairs, with **zero further safe
groups**. This is the new practical stopping point for these methods, not
proof that further type/ownership recovery cannot unlock more consolidation.

See the [December 4 continuation](docs/COPILOT_HANDOFF_2026-12-04.md) and
`build/agents/copilot_source_merge_20261204_goal/newways1/` receipts.

## Previous verified snapshot (2026-12-04, original goal)

The continuing goal retains **293 additional translation-unit reductions:
4,890 -> 4,597 units**. The first 290 were published as `13075d8d`; a
follow-up pass merged two more Checkpoint/gameFrontEnd boundaries, and
typed message-vtable/API cleanup enabled one more. The complete executable
still reproduces retail SHA-256
`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`;
all **14,348 functions and 3,660,472 code bytes** remain matched. Data stays
**339,640 / 339,664 bytes**, including the unchanged 24-byte padding gap.

Twelve additional original modules are now single-source files at their
recovered paths, bringing the evidence-backed complete original-path count
to **68**. These include `GuiChatWindow`, `BeamMsg`, `frontend`, `game_msg`,
`NetAimWeapon`, `RestoreBody`, `USBKeybd`, `console`, `db`, `gobjController`,
`NetActivateAndControlMsg`, and `NetPlayGameMsg`. Isolated inline/header copies
are not mistaken for completed original files.

Compiler trials now run inside isolated WSL using the Linux ELF `wibo`
runner. The native Windows scan was stopped after legacy compiler crashes
opened desktop error dialogs; failures remain logged and rejected in WSL.
The concluding complete pass checks **302 eligible runs with zero additional
safe merges**. This is the current automatic-merge fixed point, not proof
that further type recovery cannot unlock another merge. See the
[December 4 continuation](docs/COPILOT_HANDOFF_2026-12-04.md) and local
`build/agents/copilot_source_merge_20261204_goal/` receipts.

## Previous verified snapshot (2026-12-04, section-aware baseline)

The **4,890-unit snapshot is the publication baseline** for the continuing
merge goal: scan all remaining modules, retain only byte-identical batches,
and synchronize verified work to GitHub. Completed modules use recovered
original source paths where available; inferred locations remain explicitly
distinguished. A full pass with no safe candidates is the stopping criterion.

Section-aware merging and shared API cleanup retain **17 more translation-unit
reductions**, taking the native report **4,907 -> 4,890 units**. AgentData
decreases 32 -> 30, GuiAgentCreate 18 -> 17, GuiEquipmentSetup 11 -> 8,
GuiZeusShell 5 -> 3, GuiEquipmentModify 9 -> 7, GuiRatings 6 -> 4,
GuiRanks 4 -> 3, and GuiAgentInfo 14 -> 10. These remain partial
consolidations, not completed single-file modules.

Nonadjacent data blocks now keep explicit section ownership and their
original retail addresses. Shared allocator declarations and compatible GUI
API signatures remove additional declaration conflicts. The complete image
still matches retail SHA-256
`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`;
all **14,348 functions and 3,660,472 code bytes** remain matched. Data stays
**339,640 / 339,664 bytes**, including the unchanged 24-byte padding gap.
The existing suite runs 249 tests with six skips and no failures.

This publication adds 25 reductions beyond `5f7007c0` (4,915 units), covering
the preceding two verified local passes. Anonymous names remain at 1,102.
See the [December 4 continuation](docs/COPILOT_HANDOFF_2026-12-04.md),
[section-aware usage](docs/merge_units.md#section-aware-merging), and evidence
under `build/agents/copilot_source_merge_20261204_round4/`.

## Previous verified snapshot (2026-12-04, third resumption)

The previous two-pass work was pushed to `origin/main` as `5f7007c0`:
23 fewer translation units and 13 recovered names. Unrelated local progress
history, handoff edits, and research files were excluded from publication.

The next merge-only pass adds **eight further verified reductions**:
GuiAgentCreate 20 -> 18, GuiAgentInfo 15 -> 14, GuiAgentModify 9 -> 8,
GuiEquipmentModify 11 -> 9, and GuiEquipmentSetup 13 -> 11.
The refreshed native report contains **4,907 units**, down from 4,915.
All **14,348 functions and 3,660,472 code bytes** remain matched; data remains
339,640 / 339,664 bytes with the same 24-byte padding gap.
The complete executable still reproduces retail SHA-256
`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`.
Anonymous function names remain at 1,102. The exact source audit covers 5,398
files; 238 existing tests run with six skips and no failures.

These newest eight reductions are local, uncommitted changes on `main`.
The [December 4 continuation](docs/COPILOT_HANDOFF_2026-12-04.md) records
the accepted assignment/copy-helper repairs, the remaining data-section
blockers, and evidence in `build/agents/copilot_source_merge_20261204_round3/`.

## Previous verified snapshot (2026-12-04, second resumption)

The second consolidation/naming pass preserves the complete retail SHA-256
`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`.
The native report now contains **4,915 units**, down eight from 4,923.
GuiAgentModify decreases from 12 to 9, GuiEquipmentModify from 14 to 11,
and GuiEquipmentSetup from 15 to 13. These modules remain split; AgentData
remains at 32 units. The cumulative reduction across both resumptions is 23.
All **14,348 functions and 3,660,472 code bytes** remain matched; data remains
339,640 / 339,664 bytes with the same 24-byte padding gap.

Six additional exact prototype-backed names reduce distinct anonymous names
from **1,108 to 1,102**. Their complete bodies match unique named symbols in
both prototype ELFs and existing named retail copies. All six score 100% in
the combined report. The exact canonical/native input-set audit covers 5,406
files; 238 existing tests run with six skips and no failures.
See the [December 4 continuation](docs/COPILOT_HANDOFF_2026-12-04.md)
and local `build/agents/copilot_source_merge_20261204_round2/` receipts for
names, accepted boundaries, and bounded deferrals. This verified snapshot is
the publication baseline for the next merge pass on local `main`.

## Previous verified snapshot (2026-12-04, first resumption)

The combined source-consolidation and naming pass preserves the retail
SHA-256 `9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`.
The refreshed native report contains **4,923 units** instead of 4,938, with
all **14,348 tracked functions and 3,660,472 code bytes matched**. Data remains
339,640 / 339,664 bytes; the existing 24-byte padding gap is unchanged.

Six pending verified reductions in mem, xlib and gameCamera were integrated.
New bounded merging reduced AgentData from 36 to 32 units, GameGOBJ from 35
to 34, GuiAccountLogin and GuiAchievementScreen from six to five each, and
GuiAgentInfo from 17 to 15. Nonmatching boundaries were left split.
Seven evidence-backed function names reduce distinct anonymous names from
1,115 to 1,108. See the [December 4 continuation](docs/COPILOT_HANDOFF_2026-12-04.md)
for exact names, local receipts and deferred boundaries. Changes remain
uncommitted and unpushed.

## Historical verified snapshot (2026-11-30)

The current report records **14,311/14,351 functions, 97.0299% matched code,
and 40 functions remaining**. Documented original handwritten assembly counts
under the existing source policy; unfinished C/C++ candidates do not count.
The complete executable, including remaining assembly, reproduces retail
SHA-256 `9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`.

See [the current handoff](docs/HANDOFF.md) for active matching work, validation
and known blockers, and [the saved report](progress/report.json) for exact
totals. The entries below are historical, with their original dates and counts.

The latest checkpoint completes `sceGsSetDefDispEnv` (884 bytes), including its
52-byte string, under the existing GCC29 profile. Original SDK field owners
remain intact; byte copies, defined packing arithmetic and an initialized PMODE
view reproduce all linked instructions and call offsets. The full retail hash,
all report targets and 203 tests pass. Arithmetic checks cover all nonzero
16-bit widths, all 16-bit heights and 36,155 vertical-offset cases. Twelve of
the original 52 functions are complete; work continues on the remaining 40.

The preceding checkpoint completes `NetIInitialize` (1008 bytes) under the existing
GCC296G0 profile. Public input/result/address/key/callback owners are typed from
paired primary metadata. The clock owns its actual eight-byte timestamp, and
all helper declarations retain their established return contracts. Scalar code
and calls remain C; initialized empty register and memory views retain status,
argument and publication order. Full-body/function/data/call checks, complete
retail SHA-256 and203 tests pass. Another512 cases check ten path categories,
aligned key copies, complete memory/canaries, API arguments and128-bit registers.
Eleven functions have completed in this pass; work continues on the remaining41.

The next checkpoint completes `cDmaMan_EndChain_int_ulongP` (128 bytes) and
`cDmaMan_BeginChain_eDmaChannel_eDmaMode_int_int_etc` (160 bytes). All count,
tag, pointer, branch and return operations are C; empty initialized views and
publication boundaries preserve the observed ordering. Their scoped shared
GCC296 labels8 profile retains eight-byte branch-target alignment. Standard
checks, independently linked full bodies, complete retail SHA-256 and203 tests
pass. Another8192 bounded cases check all paths, bytes, memory traces, returned
cursors and128-bit register preservation. Ten functions have completed in this
pass, and work continues on the remaining42.

The next checkpoint completes `cDmaMan_InsertChain` (144 bytes) with all tag
shifts, arithmetic, pointer/packet stores and control in C. Initialized register
views and memory commit boundaries use only empty assembly templates. Standard
GCC296G0 produces the exact full body without a new flag profile. Complete
retail SHA-256 and203 tests pass. Another4096 bounded instruction-model cases
check both overrun and publication paths, full bytes, traces and preserved GPRs.
Eight functions have completed in this pass; work continues on the remaining44.
`EndChain` and `BeginChain` now have private exact128/160-byte C candidates
with8-byte branch-label alignment; their full-build acceptance is still pending.

The next checkpoint completes `SHSTransform` (8008 bytes). All80 SHA1 rounds,
four in-place message-ring expansions and state writes remain unsigned C.
Six real 128-bit register snapshots preserve its EE ABI. Its scoped compiler
profile uses unmodified GCC output through the existing modern R5900 assembler;
that assembler's MOVE expansion resolves the final one-word difference without
rewriting assembly or object bytes. Standard and independently linked body/data/
call checks, the complete retail SHA-256 and203 tests pass. Another2098 bounded
candidate comparisons preserve exact read/write traces and all register bits.
Seven functions have completed in this pass; work continues on the remaining45.

The next checkpoint completes `md5Transform` (3496 bytes). All64 scalar MD5
rounds are unsigned C. Real 128-bit register snapshots and the packed state
tail use the documented native copy/MMI primitives, with initialized register
views and commented scheduling boundaries. Its scoped `gcc296md5` profile
protects the entry snapshots from automatic allocation; compiler frame/return
code and every retail byte match. Standalone function/data/call checks, the
full retail SHA-256 and203 tests pass. Another2098 bounded model comparisons
and512 bit-selection cases support the source contract. The eight alignment
bytes after its true end stay outside function extents. Six functions have
completed in this pass; work continues on the remaining46.

The next checkpoint completes `KM_GetSoftwareID` (12 bytes) as a plain C
read of its existing mutable input object. A dedicated `gcc296v0` allocation
profile reserves the other allocator registers so GCC shares the address high
part with its return register. This is a reconstruction control, not a claim
about original compiler options. The standard checker, independent full-body
link, full retail SHA-256 and all203 tests pass. Five new functions are now
counted during this continuous pass; work continues on the remaining47.

The continuous matching pass completes `longReverse` (44 bytes). Its scalar
loads, stores and loop remain C; the three EE packed-byte operations use their
hardware intrinsic, with documented register and scheduling constraints.
Standalone function/data/call checks and the full retail rebuild pass, including
203 tests. Evidence is retained in `build/agents/continue_1129_network`.
`GridProcessDataPack` also completes its exact 2660-byte code and 156-byte
jump-table checks and full retail rebuild, with all203 tests passing. Both
functions are counted. The next checkpoint also completes `md5Encode` (92 bytes)
and `SHAtoByte` (116 bytes), using tied-register byte views to avoid redundant
mask instructions. All scalar loads/stores/shifts/control remain C; SHA retains
only its three real MMI instructions. Both full retail builds pass203 tests;
the final layout reclassifies4+12 bytes of alignment padding as data so they
do not become false functions. Another7728 bounded byte-oracle/model checks
pass, including partial counts and overlapping buffers. All four new functions
are counted, and work continues. Private NellyLog2 research now has a116-byte,
10-word near miss under GCC990721 (11 under standard GCC296G0); it is not counted.

The latest crypto reconstruction checkpoints add **zero matches**. Five complete
private C baselines now reproduce the observed memory/algorithm behavior in bounded
software-model checks. longReverse shrinks from 80 to the actual 44-byte extent,
but still has eight instruction differences. Complete MD5 and SHA transforms pass
independent compression checks and fourteen standard digest vectors; their output
instructions still differ substantially. All five full objects/links retain their
entire payload with no undefined/data/literal failures. The alignment assumptions,
failed compiler/fixture attempts and 6,826 model cases are documented in HANDOFF.
No candidate is promoted; production source, report and retail hash are unchanged.
The next checkpoint repairs the MD5 quadword-address model after checking the EE
instruction manual: the preferred3380B C source explicitly rounds the tail address
and agrees with retail for1049 cases across all four word-aligned context offsets.
This supersedes the extra alignment assumption in the earlier3368B diagnostic,
without claiming a byte match. Total private model cases this continuation:7875.


The preceding packed-byte continuation adds **no new matches or improved near
misses**. A fresh `longReverse` reconstruction uses assembly only for its three
EE packed-byte instructions; C generates all memory operations and loop control,
with byte copies instead of an unproved 64-bit typed overlay. Standard GCC 2.96
emits 80 bytes against retail's 44: the copies introduce a stack temporary and
unaligned copy sequences, and register/delay-slot choices differ. A private
instruction-subset check agrees with a separate byte-reversal oracle for 408
cases in the observed aligned 56/64-byte caller domain; this is not hardware
execution, original-source proof or matching acceptance. The candidate remains
private and unpromoted.

The preceding audio continuation also added **no new matches or improved near misses**.
One bounded NellyLog2 control replaces the first float-to-union assignment
with a defined four-byte builtin copy into the same zero-initialized object.
Standard GCC 2.96 emits 124 bytes for both the ordinary baseline and the copy,
against retail's 116-byte body. The copy loses the matching opening mask
sequence and still converts the exponent through a register instead of retail's
stack slot. Both complete objects link without extra data, literals, helpers
or unresolved symbols, but neither function matches. This excludes that
specific copy-lowering explanation, not C reconstruction generally or any
particular original compiler. The private control is not promoted.

The preceding allocator continuation also added **no new matches or improved
near misses**. A fresh complete compile/link of its 628-byte initializer still has
four address-generation differences, with all six call targets and offsets
exact. The full emitted timer-guard destructor also links exactly at its
actual retail size of **120 bytes**; the older 104-byte prototype label is
not the retail extent. Paired debug-reference records supply only the known
globals, not a missing inline interface. No justified source fix emerged, so
no artificial lifetime use or repeated source grid was introduced.

The preceding matching continuation also added **no new function matches**. A bounded
Ledge prerequisite check removes an unproven forced inline-depth override from
the earlier generated Ray-constructor fixture. Normal smart inlining reduces
that private wrapper from 276 to 240 bytes, still beyond retail's 220-byte body,
with only two of seven required calls. The same native initialization graph's
separate 184-byte parameterized constructor compiles and links exactly under
the normal profile, but that constructor is already counted. No remaining
function improves, and the failed wrapper is not substituted into Validate.

The preceding continuation delivered
`tools/branch_diff.py` to make branch-delay near misses easier to investigate.
It reports every raw word difference, branch/slot semantics, executable
relocations and bounded register first-access evidence without relaxing
acceptance. Its 21 focused tests pass on Windows and in the WSL build checkout.

Applied to the complete GridProcessDataPack candidate, it isolates the same
three `bne`/`bnel` differences. Reused read-only compiler tracing identifies
the delayed-branch pass and its opposite-path live registers (`v0`, `v0`, `a1`)
at those exact sites; the traced outputs preserve all allocated payload and
relocations. This supplies a precise condition for a future source-supported
hypothesis, not recovered original source, a safe branch patch, or a new match.
No new game-source variant is promoted.

The preceding distinct linker-boundary experiment compiled the clean
GridProcessDataPack candidate once:
GNU and the bundled Metrowerks linker produce identical complete 2,660-byte
function and 156-byte table output, still three branch words short of retail.
This is not a linker-substitution fix; no source is promoted. The bundled
linker is not proved to be the exact original retail linker.

Only 52 functions remain, but they contain 125,488 code bytes. The five largest
account for 44.37% of that remainder. Other near misses depend on original
C++ lifetime/inlining and cleanup interfaces, exact compiler scheduling, or
data ownership; unsafe byte-matching tricks do not qualify as source matches.

The preceding private native-member AgentData reconstruction reproduces its
first 292 bytes exactly.
Correcting the prototype-supported capacity-reference contract and reserve/flag
order reduces that diagnostic from 848 to 832 bytes, against an **812-byte body**
(816 bytes including following padding). Its January-sized outer layout is
also not a recovered complete retail class.
Its remaining vector and cleanup boundaries are unresolved; it is not integrated.
A standalone natural bit-array constructor is exact, but is already-counted code.

The preceding verified production pass restores the
prototype-supported zero-argument `InitNet` contracts and NPC callback signature,
then consolidates all seven `NetCreateCharacterMsg.cc` functions into one
byte-identical source file. The affected machine caller remains exact. Report
units decrease from 5,615 to 5,614; matched functions and bytes are unchanged.
The full retail rebuild, all report targets and 182 tests pass.

An actual adjacent-source-context trial for `cMachine::NextFrame` still has ten
differing words at the exact 5,572-byte extent. Its data layout also prevents
integration; it remains a private near miss, not a counted match.

One older SDK file-writing reconstruction was returned to ordinary unmatched
assembly because it reads an automatic integer before initialization. This
withdraws one function and 1,600 bytes of invalid C credit. The complete retail
rebuild still matches exactly; all report targets and 182 tests passed.

The NPC pickup-state routine now uses the prototypes' empty comparator hierarchy
in place of an artificial scalar tag. All 728 code bytes remain identical;
this original-type correction preserves the matched-function totals.

Four more completed original sections now compile as single files:
`player_msg.c`, `Insignia.c`, `hog.c`, and `libinit.c`. Eight part files became
four complete files in their existing prototype-derived directories. This is
source consolidation; it adds no matched functions.

## Decisions needed (owner)

1. **Exact compiler build.** The game code is Metrowerks CodeWarrior PS2.
   The decomp.me archive builds that run without a FlexLM license
   (`mwcps2-3.0-011126`, `3.0.1-020123`, `3.0.3-020716`) reproduce small and
   straight-line functions, but differ systematically from the retail code in
   instruction scheduling around calls and branch targets (an extra `nop`
   before branch targets and after calls, different delay-slot filling).
   The owner-licensed CodeWarrior PS2 3.0 build 38 installation reports
   `Version 3.0 build 38`, built March 7, 2003, and is now the primary game
   compiler for units selected in `config/compiler_overrides.json`. CodeWarrior
   3.04 build 22 remains selected for one static initializer, with default
   3.0.3 and EE-GCC 2.95.3/2.96 used for their own matched units. A clean full
   build with these per-unit choices reproduces the retail executable byte for
   byte. This establishes code-generation compatibility, not proof of the
   exact compiler used for every retail unit.
2. **CI access to the executable** — not needed for decomp.dev: reports are
   generated locally and uploaded by CI (see [DECOMP_DEV.md](DECOMP_DEV.md)).

## Current status (2026-10-10)

### Library batch and build fixes

56 more EE-GCC library functions (C library, SDK, MPEG, network helpers)
and one Metrowerks MPEG parser stub are matched. Two build changes go with
them:

- A Metrowerks unit that starts on an 8-byte (not 16-byte) boundary gets its
  `.text` alignment from its retail address, as the GCC units already did.
- Without a licensed override compiler, `configure.py` now prints a warning
  and builds its assigned units from their retail assembly, so the
  license-free build still matches (those functions then count as unmatched
  in a local report).

`tools/check_match.py FILE.c -c mw,mw38,mw304,gcc,gcc296` compiles a candidate
with each selected compiler and reports per function which one reproduces the
retail bytes.

### Toolchain fingerprints in the unmatched code

A scan of the 7,873 unmatched functions outside `0x00400000`–`0x00476B00`:
573 contain a single-precision compare followed directly by `bc1t`/`bc1f`
(3.04 emits this; 3.0.3 always inserts a `nop`), against 7 with the 3.0.3
form; and 1,452 of 2,302 functions with loops have loop heads padded to an
8-byte boundary by a `nop`, which 3.04 also produces. Most of the remaining
game code therefore looks like 3.04 output, while existing matches show some
units need 3.0.3, so the compiler stays a per-unit choice.

### Earlier CodeWarrior 3.04 batch

This batch adds 24 functions (1,612 code bytes) in the reserved
`0x00400000`–`0x00476B00` range: object-registry lookup and collision checking,
local-player publication, GUI and menu helpers, lobby callbacks, destructors,
and initialization routines. These original matches were made with 3.04 and
have since been retested with CodeWarrior 3.0 build 38 overrides.
The independently recovered `func_0045A7A0` landed upstream during the rebase;
its upstream implementation is preserved and is not counted in this batch.
All 24 are identical in objdiff, and the mixed-compiler whole build prints
`OK: build/SCUS_972.64 matches retail SCUS_972.64` with SHA-256
`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`.

| Item | State |
| --- | --- |
| Round-trip build | **Byte-identical**, SHA-256 `9924da91…31dc6` (Windows, native tools) |
| Build with C | **Byte-identical** with 6,047 matched functions (Metrowerks 3.0.3 / 3.0 build 38 / 3.04 + EE-GCC 2.95.3 / 2.96) |
| Functions (objdiff) | 6,047 / 14,845 matched (40.73 %) |
| Code bytes (objdiff) | 314,420 / 3,663,320 (8.58 %) |
| Linked code | 8.58 % — every matched C unit is fully linked |
| Named functions | ~2,700 in `config/symbol_addrs.txt` |
| Data | 339,552 bytes counted separately; not linked from C |
| decomp.dev | listed: https://decomp.dev/zm2283145/syphon-filter-omega-strain-decomp |

### Additional reserved-range matches using CodeWarrior 3.0 build 38

One hundred and fifty-three readable functions (38,032 code bytes) were added in the reserved range:
`0x00412110`, `0x0041C0D0`, `0x0041C0F0`, `0x0041DA60`, `0x00421670`,
`0x00425E00`, `0x0042AFC0`, `0x00431850`, `0x00436BA0`, `0x004375D0`,
`0x00444E10`, `0x0044A070`, `0x00452C70`, `0x0045A968`, `0x0045EC60`,
`0x0041ACE0`, `0x00426350`, `0x004320F0`, `0x00437830`, `0x004459D0`,
`0x00448270`, `0x0043A810`, `0x00457040`, `0x00457110`, `0x0040BBD0`,
`0x00421480`, `0x004214C0`, `0x00421500`, `0x00434740`, `0x00434920`,
`0x0043A8B0`, `0x0041D400`, `0x0041D5C0`, `0x0041D780`, `0x0041D8C0`,
`0x0041DAA0`, `0x0041DB80`, `0x0041DC70`, `0x0041DDC0`, `0x0041DF00`,
`0x0041E040`, `0x0041E130`, `0x0041E230`, `0x0041E2B0`, `0x0041E330`,
`0x0041E3B0`, `0x0041E470`, `0x0041EBF0`, `0x0041C560`, `0x0041EE50`,
`0x0041EF10`, `0x0041EFA0`, `0x0041F090`, `0x0041F210`, `0x0041F370`,
`0x0041F5B0`, `0x0041F610`, `0x00420E50`, `0x00421690`, `0x00421700`,
`0x004217D0`, `0x004218F0`, `0x00421950`, `0x00421AA0`, `0x00421B00`,
`0x004210C0`, `0x00421290`, `0x00421380`, `0x00421CD0`, `0x00421D40`,
`0x00421DA0`, `0x00421E20`, `0x00422F10`, `0x00422F80`, `0x00423000`,
`0x00423080`, `0x00423160`, `0x004231F0`, `0x00424430`, `0x004245D0`,
`0x00424670`, `0x00424820`, `0x004248C0`, `0x004249A0`, `0x00423670`,
`0x00423BE0`, `0x00424A90`, `0x00423CC0`, `0x00426100`, `0x004261D0`,
`0x004262D0`, `0x00426590`, `0x00426600`, `0x004267B0`, `0x00426810`,
`0x004263C0`, `0x004268E0`, `0x00426940`, `0x00426A80`, `0x00426AE0`,
`0x00426BD0`, `0x004282A0`, `0x004283C0`, `0x00428A00`, `0x00428A80`,
`0x00428B10`, `0x00428CD0`, `0x00428DE0`, `0x00428E70`, `0x0042A520`,
`0x0042A680`, `0x0042B320`, `0x0042B4E0`, `0x0042B770`, `0x0042D110`,
`0x0042D1B0`, `0x0042D790`, `0x0042D910`, `0x0042DA30`, `0x0042DEA0`,
`0x0042D360`, `0x0042DF20`, `0x0042E6D0`, `0x0042CF30`, `0x0042EB20`,
`0x0042EDF0`, `0x0042EE70`, `0x0042EEF0`, `0x0042EF70`, `0x0042F970`,
`0x0042FC50`, `0x0042FF30`, `0x00430210`, `0x0042F030`, `0x0042F170`,
`0x0042F2C0`, `0x0042F400`, `0x0042F510`, `0x0042F650`, `0x0042F760`,
`0x0042F8A0`, `0x004304F0`, `0x00430660`, `0x00430710`, `0x00430A50`,
`0x00430BC0`, `0x00430C70`, `0x00430D40`, `0x00430EB0`, `0x00430F60`,
`0x00431030`, `0x004311A0`, and `0x00431250`.
All 153 are identical in objdiff. 151 use CodeWarrior 3.0 build 38 overrides;
`0x00412110` and `0x0045A968` also match with the default 3.0.3 compiler. The
complete mixed build printed the retail SHA-256 OK line without any
compiler falling back to assembly. The preceding addition comprises two layered
widget stream loaders and four GUI state/registration routines: six functions
totaling 1,356 code bytes plus 52 padding bytes. The loaders preserve
NUL-terminated string scanning, temporary string lifetime, four-byte stream
alignment, numeric fields and flag updates. State notifications preserve
flag-update order and live end-iterator queries after child callbacks. The
companion `0x0041ED20` routine remains assembly because its draft still differs.

The preceding destruction addition recovers the contiguous `0x0041F370`-`0x0041F690`
destruction block: a 576-byte widget destructor and two list cleanup routines,
totaling 792 code bytes plus 8 padding bytes. It preserves scoped allocator
locking and depth accounting, virtual child/handler destruction, live child-list
end queries, embedded-sentinel cleanup, base instance counting and optional
deallocation. Aggregate-return iterator temporaries and caller-scoped
`AllocGuard` objects reproduce the original stack layout without padding tricks.
All three routines match both build 38 and 3.04; default 3.0.3 differs. The
existing `.dtors_drop` mechanism discards the extra allocator-guard destructor
and its compiler delete reference; no additional code or data is linked.

The preceding addition is the 312-byte text-row renderer at `0x00420E50`.
It selects the highlighted or per-entry style, converts rectangle coordinates
in pairs, updates the child text and draws it, then always calls the base row
renderer. Typed entry access and staged conversions preserve the original
load/store ordering. It matches build 38 and 3.04, but not default 3.0.3.
A clean whole build verifies the expanded rendering layout declarations leave
every previously complete unit unchanged.

The preceding addition is the contiguous `0x00421690`-`0x00421BF0` text-child
lifecycle block: seven routines totaling 1,328 code bytes plus 48 padding bytes.
It resolves named/default resources, lazily allocates and initializes the text
child, synchronizes its state, and releases the child, entry storage and widget
base in the original order. The allocation and cleanup paths retain scoped
allocator locking and depth accounting. The final vector cleanup uses
`inline_depth(8)` so the allocator guard remains inlined through its cleanup
layers; no call into the discarded guard destructor remains. All seven
routines match build 38 and 3.04, but differ with default 3.0.3. The clean
whole build confirms all previously complete units, including the text-row
renderer using the expanded shared layouts, remain unchanged.

The preceding addition recovers text-list insertion and removal together with
entry/vector cleanup: seven routines totaling 1,132 code bytes plus 36 padding
bytes. Removal shifts later entries and destroys the old last entry; insertion
preserves temporary string lifetime and copies the new entry into the vector.
Both paths notify the layout through virtual slot `0x5C` using the live count.
The contiguous `0x00421CD0`-`0x00421F10` cleanup unit retains nested base
destruction and scoped allocator accounting. All seven match build 38 and
3.04, but differ with default 3.0.3. The clean whole build confirms that every
previously complete unit remains identical after the shared virtual-slot
declaration was added.

The preceding addition recovers the contiguous `0x00422F10`-`0x00423250`
vector-support block: six routines totaling 788 code bytes plus 44 padding
bytes. These preserve repeated entry assignment, overlap-safe backward copying,
vector storage destruction, guarded deallocation, and inline/heap-backed string
copying and replacement. All six match build 38 and 3.04, but differ with
default 3.0.3; the whole build leaves every prior complete unit unchanged.
The larger insertion implementation at `0x00422A50` remains assembly because
its draft still differs in pointer register allocation.

The preceding addition recovers six grid-selection and sizing routines in
`0x00424430`-`0x00424730` and `0x00424820`-`0x004249D0`: 1,172 code bytes
plus 28 padding bytes. Selection changes preserve old/new virtual callbacks,
live state reads, viewport adjustment, marker positioning and scrollbar
updates. Sizing preserves unsigned row-height conversions and the last
column's remaining-width fallback. Staging the marker's Y coordinate before
its unsigned offset conversion reproduces the original floating-point ordering.
All six match build 38 and 3.04, but differ with default 3.0.3.

The existing resource helper at `0x0036A2F0` supplies a byte-sized height
metric, not a pointer. Its return type and the text-list caller's declaration
now use the integer ABI, and `0x00424820` receives the padded numeric height.
Both existing units retain their identical instructions and are not counted
as new matches. The whole build confirms every prior complete unit is unchanged.

The preceding addition recovers the 1,380-byte grid drawing routine, its 224-byte
fixed-viewport row mapper and the 296-byte grid activation routine: 1,900 code
bytes plus 20 padding bytes. Drawing preserves separate column, row and cell
passes, live dimensions after callbacks, signed column-width conversions and
unsigned row-height conversions. Fixed-viewport mapping retains the original
wrap limits; activation resets selection, refreshes visible dimensions and
notifies the selected cell. Distinct cell-pass coordinate locals preserve the
original floating-point register lifetimes. All three match build 38 and 3.04,
but differ with default 3.0.3. The clean whole build leaves every prior complete
unit unchanged and brings code progress just above 8 percent (8.000393 %).

The preceding addition is the 1,864-byte grid input handler at `0x00423CC0`
(plus 8 padding bytes). It preserves confirmation messages, directional
selection, page movement, row wrapping, event consumption and change
notifications. The original horizontal edge behavior reselects the boundary
column rather than wrapping; this behavior is intentionally unchanged.
Direct Boolean predicates, byte-valued event classification and explicit
page-boundary branches reproduce the original control flow without a jump
table. The routine matches build 38 and 3.04, but differs with default 3.0.3.
The clean whole build leaves every previously complete unit unchanged.

The preceding addition recovers text-array row construction and child lifecycle
in `0x00426100`-`0x00426350` and `0x00426590`-`0x00426870`: seven routines
totaling 1,296 code bytes plus 32 padding bytes. The 432-byte row builder
allocates independently owned rows, initializes default string/color cells and
appends each row after copying its cells. Keeping the allocation lifetime
separate from the stored row pointer reproduces the original register and
stack layout. Typed row/store pointers and the complete 48-byte cell layout
preserve existing field offsets. Child activation, cleanup and resource reset
retain the original allocation and state-update order. All seven match build
38 and 3.04, but differ with default 3.0.3. A clean whole build verifies every
previously complete unit remains unchanged with the expanded shared layouts.

The preceding addition recovers the text-array row-release loop and the contiguous
`0x004268E0`-`0x00426CC0` destruction block: six routines totaling 1,208 code
bytes plus 40 padding bytes. The row loop retains live count queries until its
final reset. The 316-byte widget destructor releases rows, the rendering child,
pointer storage and grid state in order before optional object deletion.
Nested base null checks and allocator guards retain the retail control flow;
no call into discarded allocator-destructor code remains. All six match
build 38 and 3.04, but differ with default 3.0.3. The clean whole build confirms
all previously complete units remain unchanged.

The preceding addition recovers five cell-range routines in
`0x004282A0`-`0x00428450` and `0x00428A00`-`0x00428B90`: 796 code bytes
plus 36 padding bytes. Erasure compacts surviving cells and destroys the vacated
tail; forward/backward copying and repeated assignment preserve string
ownership and bitwise quadword color transfers. Clearing destroys cells in
reverse order before resetting the count. A shared inline cell-assignment
helper preserves the retail signed-byte load and aligned color copy. All five
match build 38 and 3.04, but differ with default 3.0.3. The clean whole build
leaves every prior complete unit unchanged and reaches 6,000 matched functions.
The larger string-storage reservation draft at `0x00427700` remains assembly
because its saved-register allocation still differs.

The preceding addition recovers the contiguous `0x00428CD0`-`0x00428EF0`
value-event block: three routines totaling 528 code bytes plus 16 padding
bytes. It clones the base header and value payload, registers the payload
fields and receive callback, and serializes the value and state. The serializer
preserves the strict capacity check (greater than 16) and returns failure when
the output type pointer is absent, even after writing the payload. All three
match build 38 and 3.04; registration also matches default 3.0.3. The whole
build leaves every prior complete unit unchanged. The receive callback and
the larger integer-vector insertion draft remain assembly because their
register lifetimes and scheduling still differ.

The preceding addition recovers game-address enumeration at `0x0042A520` and
worker-stop coordination at `0x0042A680`: two routines totaling 528 code bytes,
with no padding. Enumeration preserves iterator reset at the end and the
16-byte name copy; worker shutdown retains priority comparison, wake/delay
ordering, live completion-flag polling and final flag resets. Both match
build 38 and 3.04, but differ with default 3.0.3. The whole build leaves every
prior complete unit unchanged. The larger leave-session routine remains
assembly because its request initialization and host predicate still differ.

The preceding addition recovers peer-sample averaging, retry-slot status and
admission-capacity checks: three routines totaling 640 code bytes with no
padding. Averaging includes only nonzero samples and preserves the retail
unordered floating-point comparison behavior. Retry status retains the exact
software floating-point helper calls and sentinel comparisons; admission
retains flag normalization and live player-count queries. All three match
build 38 and 3.04, but differ with default 3.0.3. The whole build leaves every
prior complete unit unchanged. Slot reservation at `0x0042B5D0` remains
assembly because its predicate/result register allocation still differs.

The preceding addition recovers transfer-timer removal/refresh and object-reference
registration/removal: four routines totaling 1,116 code bytes plus 20 padding
bytes. Timer updates preserve logging, map iteration and the existing software
clock conversion. Reference lifetime preserves scoped allocator locking, the
invalid-ID fallback, controller dispatch and notice construction/destruction.
Aggregate-return iterator temporaries and the fallback ID's scope reproduce the
retail stack layout without padding tricks. All four match build 38 and 3.04,
but differ with default 3.0.3. The clean whole build leaves every prior complete
unit unchanged, with the extra allocator destructor and its delete reference
confined to the existing discarded section. The larger 1,028-byte transfer
routine at `0x0042D360` was deferred at this stage because two erase-iterator
stack offsets differed; the cleanup addition below resolves those differences.

The preceding addition recovers the 1,124-byte ownership-change router at
`0x0042DA30` and its 96-byte request destructor: 1,220 code bytes plus 12
padding bytes. The router preserves current/previous-owner lookup, host
gating, live local-peer queries, remote request/release notices, transfer
timers, local virtual callbacks and final shared-state cleanup. Disabling
common-subexpression elimination for the router retains retail's repeated
member-address calculations; it is re-enabled for the destructor. Both
functions match build 38 and 3.04, but differ with default 3.0.3. The linker
places the compiler's separate text sections on the required 16-byte
boundaries and discards exception metadata. The whole build leaves every
prior complete unit unchanged. The 1,348-byte registration draft at
`0x0042E180` remains assembly because its reference-construction scheduling
and later instruction placement still differ.

The preceding addition recovers three transfer-lifecycle routines: the 1,028-byte
queued/new-message sender, 608-byte owned-entry removal and 1,052-byte map
cleanup, totaling 2,688 code bytes plus 16 padding bytes. It preserves scoped
allocator guards, virtual message destruction, reference release order, live
end-iterator queries and the order of all five map clears. The sender retains
host/local-peer routing, explicit peer narrowing and normalized state flags.
Separating map selection from raw end-iterator conversion restores temporary
lifetimes in both erase paths, resolving the previously deferred sender.
A raw aggregate iterator copy retains the cleanup routine's floating-point
load/store pair without inline assembly. All three match build 38 and 3.04,
but differ with default 3.0.3. The clean whole build leaves every prior
complete unit unchanged; no allocator-destructor code or exception metadata
is linked into the executable.

The preceding addition recovers the 720-byte transfer-completion update, its four
adjacent 128-byte ID-map lookups and the 432-byte timeout processor: six
functions totaling 1,664 code bytes, with no padding. Reference validation
retains object-ID checks, advances the iterator before callbacks or erasure,
and releases completed or stale entries under the allocator guard. The
lookups share the existing unsigned-key node layout and return each map's
sentinel when absent. Timeout processing samples the software clock once,
expires only deadlines strictly less than that sample, updates ownership and
erases each expired entry even when its object no longer exists. Per-unit
optimizer settings preserve normalized validity flags, iterator lifetimes and
recomputed member addresses. All six match build 38 and 3.04, but differ with
default 3.0.3. The whole build leaves every prior complete unit unchanged;
compiler exception metadata and the extra allocator destructor remain discarded.

The preceding addition recovers the contiguous `0x0042F970`-`0x004304F0` map
destruction block: four 724-byte routines totaling 2,896 code bytes plus
48 padding bytes. A shared typed template preserves left-before-right
postorder traversal, the two expanded descendant levels and each map's
distinct value/node allocator calls. Nodes are released without taking
ownership of the separately managed payloads. The root's allocator guard
is inlined; recursive calls and intermediate cleanup calls retain their
retail targets. All four match build 38 and 3.04, but differ with default
3.0.3. The whole build leaves every prior complete unit unchanged, with no
extra template bodies or allocator-destructor code linked into the image.

The latest addition combines two independently developed transfer-map families:
four erase/unique-insert pairs and four allocate/link/release/deallocate groups.
Twenty functions add 4,896 code bytes plus 32 padding bytes. Shared typed
templates preserve minimum-iterator updates, tagged parent/color bits,
duplicate-key results, allocation overflow handling and allocator-guard lifetime.
The erase routines require the ordered peephole and optimization-level settings
to retain the minimum pointer and entry-load ordering. The allocator's unsigned
maximum-size comparison and placement-copy subobject check retain retail's
control flow. All twenty match build 38; twelve also match 3.04, while the four
erase and four allocate/link routines differ. None match default 3.0.3 with
these sources. The combined whole build leaves all 4,019 previously complete
units unchanged, and all new functions are fully linked.

The same milestone adds `tools/rank_candidates.py` for byte-weighted candidate
and conservative family discovery, with optional port-research citations, and
`tools/try_match.py` for bounded serial compiler/pragma trials. Both distinguish
heuristic or per-function results from whole-image verification. Sixty tooling
and configuration tests pass. The parallel large-vector investigation produced
no exact candidates and is not counted in these gains.

The existing helper at `0x001C43A0` forwards `String_Compare`'s integer
result, rather than assigning a string. Its return declaration and comment
were corrected for the new name-search consumer while retaining the legacy
symbol and identical machine code; this is not counted as a new match.
The clean build also confirms the extended shared GUI layouts and virtual-slot
declarations leave the previous traversal, lookup, dispatch and lifecycle blocks
unchanged. Compiler exception metadata is discarded by the existing linker
script. The two stream loaders match with build 38 but differ with both
3.04 and default 3.0.3 for the same source and flags; the four state/registration
routines also match with 3.04. This is further evidence of build 38's practical
code-generation advantage, not proof of the original compiler's provenance.

"Matched" means the whole executable still builds with the SHA-256 of the
retail file and objdiff reports the function as identical. Function totals
are splat/spimdisasm's function detection and shift slightly as boundaries
are refined.

## How the matched C was produced

* **Automatic translators (≈3,400):** templates for leaf patterns and clones,
  a symbolic translator for branch-free code and a register-level translator
  for small branchy functions, each verified against the retail bytes.
* **Readability pass (all of `src/main/`):** the generated code was rewritten
  with typed structs (`include/*_types.h`), named fields and locals and
  structured control flow, file by file, re-verifying every function.
* **Hand matching (≈1,100):** functions the translators could not reproduce,
  written as readable C. Techniques that the retail code turned out to need:
  per-file optimizer pragmas (`optimization_level 1` for areas built at -O1,
  `peephole off`, `opt_propagation off`, `opt_common_subs off`), C++ mode
  (`#pragma cplusplus on`) with class declarations for virtual calls through
  `$t9`, empty allocator/tag structs passed by value, the SSO string layout,
  and staging of script arguments through stack slots.
* **Library code with EE-GCC (src/lib/):** Sony SDK and middleware functions
  matched with EE-GCC 2.95.3-136 (`-O2 -G0`).

Every candidate is compiled, compared with the retail bytes (call targets and
`%hi/%lo` data addresses included) and finally checked by the full
byte-identical build.

## What blocks the rest (14,328 − 5,122)

| Group | Functions | Reason |
| --- | ---: | --- |
| Branch targets padded to 8 bytes | ~4,500 | the retail Metrowerks build inserts a `nop` so branch targets are 8-byte aligned; the license-free 2002 builds never do (decision 1) |
| Other branchy/scheduling differences | ~1,700 | delay-slot filling, `nop` after FP compares, `beql`, `cvt.w.s`, destructor epilogues — also compiler-build differences |
| GCC library code, 8-byte aligned | ~1,250 | EE-GCC 2.95.3 matches part; the rest needs per-function work |
| `sd`-saving library code | ~860 | built with EE-GCC 2.96 (or 2.9-991111), which only exists as a Linux binary; usable on Windows only through WSL |
| VU0 macro code | ~600 | needs inline assembly |

## Toolchain identification — evidence

* **ELF container**: 5 `PT_LOAD` entries (0x00100000 empty, 0x00100000 image
  filesz 0x3E1D80 / memsz 0x498980, 0x00598980 empty, 0x01E68000 memsz
  0x180000, 0x70000000 scratchpad), unnamed section headers, empty
  `.symtab`/`.strtab`, `.reginfo` with gp = 0x004E9B70: characteristic of the
  Metrowerks linker `mwldps2`.
* **`.comment`** = `"MW MIPS C Compiler (2.4.1.01)\0PlayStation2\0"`. Every
  archived `mwldps2.exe` embeds this string, so it identifies the linker, not
  the compiler build.
* **Startup**: `_start` at 0x00100008 clears all GPRs with `padduw`, zeroes
  BSS (0x004E1D80–0x00598980), sets gp and calls `SetupThread` — Metrowerks
  `__start`.
* **Code idioms**: game functions save `ra` with `sd` and callee-saved
  registers with `sq`, move with `daddu rd, rs, $zero`, keep `ra` below the
  locals, and are 16-byte aligned. Library code (Sony SDK 2.8, Medius 1.50,
  lgaud 1.09, 989snd, …) is EE-GCC style (8-byte alignment, `move a0,sp`,
  locals below `ra`) and is linked between game objects.
* **Test compiles**: `mwccps2 -O4,p` (`,p` gives the post-call `nop` inside
  loops) matches thousands of functions with the license-free builds; the
  remaining scheduling differences are described in decision 1.
* **Code in the data area**: rt_crypt assembly routines (0x004AE1C0,
  0x004B13D0) and the static-initialiser functions (0x004C3700–0x004D8D0C,
  called through the table at 0x004D8D10 by `StaticInit_RunAll`) are split
  as code.

## Setup

* `configure.py` + ninja; splat 0.50.0 / spimdisasm 1.42.4; binutils
  mips-ps2-decompals v0.10; objdiff-cli v3.8.2. See README.md.
* `tools/extract_rom.py` takes the program image from the user's ELF,
  `tools/elf_rebuild.py` rebuilds the retail container,
  `tools/check_sha256.py` verifies it, `tools/publish_report.py` copies the
  objdiff report for CI.
* Objects are linked in address order with a short wildcard linker script and
  a response file (fast with thousands of objects); every object is 16-byte
  aligned, so a C unit must start and end on 16-byte function boundaries.

## Next steps

1. Keep hand-matching the remaining compiler-compatible functions (agents in
   parallel; the address range 0x00400000–0x00476B00 is reserved for a second
   contributor working through pull requests).
2. EE-GCC 2.96 for the `sd`-saving libraries (optional WSL path in
   `configure.py`), which would unlock ~860 functions.
3. Recover more structures and merge single-function files into real
   translation units (`config/tu_ranges.txt`).
4. Add objdiff progress categories (game vs. SDK/middleware).
5. Split data/rodata by unit so data progress can be tracked.
6. Resolve the compiler-build question (decision 1): the 8-byte branch-target
   padding is the single largest blocker.
