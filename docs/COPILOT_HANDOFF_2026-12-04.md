# GitHub Copilot handoff · December 4, 2026

## Game merge batch gm4

-20 units (3,646 -> 3,626). This batch has byte-neutral hand fixes: a shared
cMemMan_Allocate/Deallocate prototype with call-site casts, and per-part
namespace aliases. Of the 79 split points left, 55 are code differs/length.
Evidence: `build/agents/copilot_source_merge_20261204_goal/gm4/`.

## Game merge batch gm3

-18 units (3,664 -> 3,646). This batch has four more `merge_units.py`
declaration fixes (see docs/merge_units.md) and two byte-neutral hand
prototype edits. Of the 100 split points left, 53 are code differs/length.
The rest, with next steps, are in the evidence REPORT.md/deferred.txt.
Evidence: `build/agents/copilot_source_merge_20261204_goal/gm3/`.

## Game merge batch gm2

-8 units (3,672 -> 3,664). This batch has hand prototype fixes and six
`merge_units.py` fixes (macro undef at part end, type renames carried
across parts, header-vs-part type conflicts, K&R result types, stray `;`
after commented externs). The remaining reasons are in the evidence
REPORT.md/deferred.txt.
Evidence: `build/agents/copilot_source_merge_20261204_goal/gm2/`.

## Game merge batch gm1

-20 units (3,692 -> 3,672) from declaration unification in
`merge_units.py` (see docs/merge_units.md). The remaining game splits and
their reasons are in the evidence REPORT.md. Next: hand-unify declarations
in human, weapon, GenInfoObject, ska, path, npc and scriptManager.
Evidence: `build/agents/copilot_source_merge_20261204_goal/gm1/`.

## Orphan and sinit attribution (orph1)

Every orphan `main/func_*` and `main/sinit/*` unit has a proposed module,
confidence level and evidence in `attribution.tsv` (scripts
`attrib_core.py`/`attrib2.py` are in the evidence folder). Only 6 units
merged: 3,696 -> 3,692. What would unlock more:
- **Region-aware merging.** Most high-confidence orphans border parts that
  `region_hunks.json` references, so those hunks would have to be retargeted.
- **A sinit section split.** Each sinit would need to be emitted into a
  dedicated section that the linker script places in the sinit block.
Evidence: `build/agents/copilot_source_merge_20261204_goal/orph1/`.

## Naming round 14

Seven names applied (list and evidence in PROGRESS.md and the evidence
folder). New rule: a name that should survive the regeneration of the
region symbol maps needs a `config/symbol_addrs.txt` entry. Round 14 added
entries for its own names and for round 13's two names. The US objdiff now
reports `_copyRefImage` at 99.92%: Korean round 23 emits %hi/%lo relocations
there, and the retail target object has raw words. This is cosmetic because
the SHA matches. A clean fix is to have the target split emit the same
relocations. All agents stopped after this round at the user's request.
Evidence: `build/agents/copilot_source_merge_20261204_goal/nm14/`.

## Merge-tool batch tm13

3,746 -> 3,696 units. `merge_units.py` resolves conflicting declarations
between gcc parts with per-part aliases bound to the real symbol, drops
duplicate weak stubs, parses names after `__attribute__`, and stops
carrying object macros into parts that declare the object differently. Most
gains are in SDK libraries (medius +22). 212 compile-error split points
remain; the Metrowerks redeclaration/overload cases need source edits (list
in the evidence's `deferred.txt`). Region-aware merging (retargeting
region_hunks entries during a merge) was planned as tm14 but not started.
Evidence: `build/agents/copilot_source_merge_20261204_goal/tm13/`.

## Naming round 13

Five renames: the two `cHermiteSplineWithScaledDuration` destructors
(0x17D7F0, 0x17CA90), `cHumanCollisionRoutine_WasLowCeilingFound`
(0x1AE0B0) and `_sceMcpIsSpeckOutBlock`/`Clust` (0x2BB300/0x2BB358).
About 75 `func_` definitions remain; most have no string, vtable or
prototype evidence. Evidence: `build/agents/copilot_source_merge_20261204_goal/nm13/`.

## Merge-tool batch tm12

3,869 -> 3,746 units. `merge_units.py --permute-locals N` reorders a part's
leading local declarations so parts matched under the other Metrowerks
compiler also match under the group's compiler (+93; 129 rewrites). A fix
keeps a function's `{` when re-merging already merged files (+30). Still
blocked: 363 conflicting declarations between parts (need manual prototype
alignment), 58 code differences, 55 length differences, 50 data-layout
problems, 13 link problems, and asm stubs between C parts (mostly libkernl
and medius). Evidence: `build/agents/copilot_source_merge_20261204_goal/tm12/`.

## Source merging batch rm14

3,872 -> 3,869 units. NetQuickChatMsg is now whole, and player went from 9 to 7
parts. Declaration-only edits: one global type, one actor-key type and one
prototype. Deferred: player's remaining parts and mp_videodec alternate between
compilers; GuiWeaponDisplay has a size mismatch; dmaman contains gcc units;
gcc_wrapper has asm between its parts. Evidence:
`build/agents/copilot_source_merge_20261204_goal/rm14/`.
## Merge batches rm13 + tm11 (published together)

3,984 -> 3,872 units. rm13's rework tree was reused for rm14 before rm13 was
published, so both batches were verified and published together from the tool
tree (d171e720 + rm13 + tm11 + Korean round 22).

- **rm13 (-23):** declaration-only rework; 13 new whole files (gobj,
  charActionMsg, DeactivateMsg, callback, interface_gobj, skybox,
  NetCreateBlastMsg, NetShatterMsg, SwitchBodies, NetLabelMsg,
  enableSuperJumpMsg, gameGobjController, GuiOmegaStrain).
- **tm11 (-89):** `tools/merge_units.py --skip-units` gates merges per unit
  instead of per module. The 489 skipped units are those named by
  `region_hunks.json` (including stale names, which stay reserved), region
  `compiler_overrides.json`, `region_matches.json`, or sources using
  `region.h`/`REGION_`. 143 units -> 54 files in 33 previously excluded
  modules. `config/same_invocation.json` keeps one line per unit. See
  `docs/merge_units.md`.
- The shared configs (`splat.yaml`, `compiler_overrides.json`,
  `section_layouts.json`, `same_invocation.json`) were merged per key with
  no conflicts.
- Verification: clean US rebuild matches retail SHA; PAL 485 and Korean 733
  region-source with 0 carried-over losses. Evidence:
  `build/agents/copilot_source_merge_20261204_goal/rt13/`.
- Deferred: NetObjectMgr_3, which is in the Korean hunks.
## Merge-tool fixes (tm10)

Tool improvements merged 27 more units (4,011 → 3,984). Merged modules:
- mwUtils_PS2
- main/game
- main/NetObjectMgr (the 0x42CF30 run)
- scene
- activation
- tremor
- hud_netlobby
- WaterFx
- lib/medius (one run)
- collision
- animtexman
- materialProperties
- SFOLib NetObjectMgr

Tool changes, documented in `docs/merge_units.md`:
1. **Same-invocation guard.** The tool refuses a merge that would change the compiler of a unit listed in `config/same_invocation.json`. Node_3/_4/_5 are refused this way. Allowed groups are checked inside the shared compile run, but no real case has exercised that path yet.
2. **Return-type conflicts.** Each block gets its own prototype re-declared inside it, so MW emits the same direct call. In C the prototype goes inside the function body; in C++ it goes in a per-block namespace. Casting through a function pointer is not byte-neutral because it becomes an indirect call. This fix unblocked 15 of the 17 merged files.

Still blocked:
- humanAnimData literal pooling.
- `main/NetObjectMgr_3`, which needs hand prototype alignment.
- `main/gameFrontEnd`, a front-end module that would merge 2 → 1 but was deliberately skipped.

`build/agents/copilot_source_merge_20261204_goal/tm10/tool/deferred.txt` lists the 386 units in eligible modules that remain blocked.

Verification: US SHA unchanged; PAL 485 and Korean 732 region-source functions, with 0 carried-over losses.

## Source merging with rework (rm12)

Declaration-only rework merged 11 more units (4,022 → 4,011):

| Module | Parts | Note |
|---|---|---|
| guiTextWidget | 4 → 1 | Whole file |
| guiTextArrayWidget | 3 → 1 | Whole file |
| animtexman | 4 → 2 | |
| Node | 6 → 5 | |
| scene | 7 → 4 | |

The rework unified prototype families and gave shared inline definitions include guards. The edits are listed in `build/agents/copilot_source_merge_20261204_goal/rm12/rework/edits.txt`.

**Tool gap:** `tools/merge_units.py` does not check `config/same_invocation.json` when a merge changes a unit's compiler. Node_4 had to be backed out because it must be built with b38 together with machine_3/_4.

**Deferred:**
- iterator functions that return by value in one unit and through a hidden pointer in another (animtexman, scene_3, activation, NetObjectMgr);
- pickup_menu_4, which belongs to `main/backpack`;
- player_14/player_5, which use different compilers.

This batch was re-verified on top of Korean round 21 (9c39746d): US SHA unchanged; PAL 485 and Korean 732 region-source functions, with 0 carried-over losses.

## Source merging with rework (rm11)

Declaration-only rework merged 11 more units (4,033 → 4,022):
- tank −3
- character −2
- hudTargets −1
- main −1 (`main.cc` is now a whole file)
- pickup_menu −1
- GuiQuickChat −1
- NetMsg −1
- shadows −1

Deferred:

| Module | Reason |
|---|---|
| hud_netlobby | Merging changes the stack-slot order |
| GenInfoObject | Conflicting declaration in a shared header that region files also use |
| tank_11 | Calls `cTurret_Fire` with one argument |
| shadows_2 | `BuildProjection` overloading error |
| mp_videodec_2 | 16-argument `printf` shim |
| guiTextArrayWidget, guiTextWidget, animtexman | Conflicting prototype families |
| SDK/gcc library archives | `tu_ranges.txt` spans are guesses, so no evidence the parts came from one file |

Verification: US SHA unchanged; PAL 485 and Korean 727 region-source functions, with 0 carried-over losses. Evidence: `build/agents/copilot_source_merge_20261204_goal/rm11/`.

## Naming round 12 (nm12)

Round 12 named 23 functions: 1 in the US build (`func_0025C650` → `cGrenade_RenderArc`) and 22 PAL-only `func_pal_*` functions. The full list is in `build/agents/copilot_source_merge_20261204_goal/nm12/names/`.

Integration notes:
- PAL-only names are listed in `config/SCES_520.33/region_symbols.txt` (and the Korean file where relevant), because the matcher only resolves `func_pal_` names by address.
- Korean keeps its own Utf8ToLocal bodies (KOR_00422FF0 / KOR_00423440) through a Korean-only define.
- `cGrenade_RenderArc` is also renamed in the Korean `region_hunks.json`.
- Don't run `tools/apply_names.py`. It is out of date: it turns the named merge_units markers back into addresses.

108 names were skipped for lack of evidence: 93 `func_` functions and 15 `func_pal_` names.

Verification: US SHA unchanged; PAL 485 and Korean 727 region-source functions, with 0 carried-over losses.

## Source merging with rework (rm10)

Declaration-only rework merged 6 more units (4,039 → 4,033):

| Module | Units |
|---|---|
| scriptUtils | 16 → 14 |
| guiBitmapWidget | 4 → 1 (now a whole file) |
| NetCopyMsg | 3 → 2 |

Deferred:
- gobj, materialProperties and NetCopyMsg.c: the code differs after merging.
- tank: `cTurret_Fire` is called with different argument counts.
- character, hud_netlobby, the GenInfoObject/npc SetMoveMode/hudTargets retries and the library modules: not reached yet.

Verification: US SHA unchanged; PAL 485 and Korean 727 region-source functions, with 0 carried-over losses. Evidence: `build/agents/copilot_source_merge_20261204_goal/rm10/`.

## Merge-tool fixes (tm9)

Fixes to `tools/merge_units.py` merged 5 more units (4,044 → 4,039). The tool's documentation is in `docs/merge_units.md`.

| Module | Units | Merged |
|---|---|---|
| humanIk | 24 → 20 | `_10`+`_37` and `_22`+`_48`+`_7`, folded into `_4`/`_6`/`_7` |
| humanAnimData | 14 → 13 | `_16` into `_10` |

Tool fixes:
1. The per-unit type rename (`Q` → `Q_<ADDR>`, `cVector` → `cVector_<ADDR>`) now skips asm function bodies, `asm {}`/`__asm__()` blocks and assembler words such as registers and VU/COP2 mnemonics.
2. **K&R return types.** If an earlier block declares `int *f()` and a later block defines `char *f()`, the earlier block keeps its own result type. This uses a scoped `#define f(...) ((int *)f(__VA_ARGS__))` that is `#undef`'d at the end of the block. Without it the call loaded a byte (`lb`) instead of a word (`lw`).
3. Conflicting prototypes no longer convert arguments between int and float.
4. MW check compiles stop after 3 errors, so the logs show the first real error.

Still blocked in humanAnimData:
- `_5/_6`, `_6/_7`, `_7/_10`: the code matches, but the merged file shares string literals across the former units. No `dont_reuse_strings` setting reproduced the original layout.
- `_9/_63`, `_63/_5`: the stack-slot layout differs.
- `_50/_8`: the code differs.

The remaining humanIk blockers need the shared vector, quaternion and IK structs moved into one header.

Verification: US SHA unchanged; PAL 485 and Korean 727 region-source functions, with 0 carried-over losses. Evidence: `build/agents/copilot_source_merge_20261204_goal/tm9/`.

## Source merging with rework (rm9)

Declaration-only rework merged 10 more units (4,054 → 4,044):

| Module | Parts | Change |
|---|---|---|
| NetNPC | 7 → 6 | `SendMessage` and the stubs are now declared `void` everywhere |
| npc | 29 → 26 | Renamed the local `cNPC` struct in npc_5/_24/_26, which clashed with `npc_types.h` |
| targetManager | 7 → 6 | Renamed the local `TargetSlot` in targetManager_8 |
| tank | 11 → 10 | Retyped the vtable/data externs as arrays (also in `include/tank_obj_init.h`) |
| ai | 16 → 15 | Renamed the local `cAI` in ai_15 |
| hudTargets | 10 → 7 | Renamed `ListNode` to `HudListNode`; replaced the corrupted extern declarations in hudTargets_7; one prototype for `cHudTargetManager_Remove` |

Verification: the US SHA-256 is unchanged (`9924da91…dd31dc6`). PAL has 485 region-source functions and Korean 727, with 0 carried-over losses. All 375 files named in a `region_hunks.json` are byte-identical to HEAD.

Rolled back: **gameCamera**. Both gameCamera_3 and the `anim_channel_*.h` headers are named in the Korean `region_hunks.json`, so gameCamera stays split.

Deferred:

| Module | Reason |
|---|---|
| GenInfoObject | Retyping `cGenInfoObject_m_pGenInfo` changes the code of `cGenInfoObject_Add` |
| npc_16 / npc_3 | Use the return value of `cNPC_SetMoveMode`, which is defined as returning void |
| hudTargets_4 / _10 | `cHudTargetInfo_Update` returns `unsigned char`, but the caller only matches with an `int` return |
| gobj, materialProperties | Merging changes the code or its size |
| scriptUtils_24 | Code layout differs |

Evidence: `build/agents/copilot_source_merge_20261204_goal/rm9/`.

## Source merging with rework (rm8)

Declaration-only rework merged 17 more units (4,071 → 4,054):

| Module | Parts | Change |
|---|---|---|
| humanAnimData | 28 → 14 | Each clashing iterator, cString and vector helper now has one shared prototype (`void*` or `struct PtrCopyIter*` parameters, with casts). |
| humanIk | 27 → 24 | One V4 typedef tag; `nHumanIk_cHumanIkRoutine_boneIkList` declared as `char[]` and read through a cast; a prototype moved into the function that calls it; `void` externs for the init statics; a forward-declared `cQuaternion`; a macro guard on a duplicate `inline V::operator*`. |

Verification:
- The US build is unchanged (SHA-256 `9924da91…dd31dc6`).
- Region-source matches: PAL 485, Korean 723.
- 0 carried-over losses.

Modules listed in `rm1_exclude.json` were not touched: human, humanCollision, ska, scriptManager, GameGOBJ, AgentData, SpecFxDefs, weapon, hud, game and path. These carry region-specific code.

Deferred:
- **humanAnimData literal pooling.** Seven adjacent pairs compile to identical instructions, but merging pools duplicate string and float literals, which shifts data addresses. This needs a `merge_units.py` option to keep literals per unit.
- **humanAnimData `_15`/`_4`.** The two units use different compilers.
- **Tool renames in humanIk asm.** The tool renames classes and `Q` inside asm blocks (`_8`, `_37`, `_48`, `_15`).
- **humanIk merged-size differences** (`_5`, `_20`, `_25`).
- **humanIk generated prototypes.** Declaration syntax errors from tool-generated K&R prototypes.

Evidence: `build/agents/copilot_source_merge_20261204_goal/rm8/`.

## Source merging with rework (rm7)

Declaration-only rework merged 5 more units (4,076 → 4,071):

| Module | Units | Change |
|---|---|---|
| frontCharacter | 3 → 2 | The vector swap takes the struct type its macro declares, with a `PtrVec*` cast inside |
| hud_weapon | 3 → 2 | Same swap fix |
| inventory | 6 → 5 | Same swap fix; `ClearBufferVector` forward-declared in inventory_9 |
| npc | 31 → 29 | Swap fix in npc_3; `Record_dtor` declared `void*(void*, short)` in npc.c; npc_4's `Record_clear` takes `GuardedBuffer*` |

Verification: the US SHA-256 is unchanged (`9924da91…dd31dc6`). PAL has 485
region-source functions and Korean 722, with 0 carried-over losses.

Rolled back: **Loader** merged 11 → 9 cleanly, but `Loader.c` is listed in
`config/SCKA_200.32/region_hunks.json`, so it was reverted. Its declaration
fixes are recorded in the evidence `rework/deferred.txt`.

Still deferred:
- **Compiler mismatches:** scriptUtils_20 (default) and _24 (b38); hud_netlobby_4 (default) next to b38 units.
- **materialProperties_9:** every cast form for the fill loop changes the generated code.
- **NPCInfoObject:** `Find(int)` plus a cast matches, but the neighbouring units have their own blockers.
- **Not reached:** the GenInfoObject/collision wrapper idea; humanAnimData `opNe`; tank `cPlaySoundMsg`.

Evidence: `build/agents/copilot_source_merge_20261204_goal/rm7/`.

## Source merging with rework (rm6)

Declaration-only rework merged 4 more units (4,080 → 4,076):

| Module | Units | Change |
|---|---|---|
| targetManager | 8 → 7 | `_2`'s local `union V4` renamed; helper prototypes copied from `_3`; `g_Hud` declared `extern struct World*`, with a cast at its two uses |
| Libs/SFOLib/Source/GenInfoObject | 15 → 14 | `_14`/`_15` share one guarded `E43AA40` typedef and one `cGenInfoObject_m_pGenInfo` extern |
| Libs/SFOLib/Source/NPCInfoObject | 14 → 12 | `Setup`/`GetPrivateCopy` now match `npc_info_rec.h`; old-style `SetOwner` declaration; `_6` prototypes normalised |

Verification: the US SHA-256 is unchanged (`9924da91…dd31dc6`). PAL has 485
region-source functions and Korean 720, with 0 carried-over losses.

Still deferred:
- **targetManager `_11`:** the erase arguments land in swapped stack slots (6 words differ after 4 attempts).
- **GenInfoObject `_16`:** a cast through the bitfield struct changes register allocation.
- **GenInfoObject `_2`/`_9`:** the conflict comes from a header shared with the region-listed `_8`, so it was left alone.
- **NPCInfoObject `_6`/`_16`:** `cNPCInfoObject_Find` takes an `int` key in some units and an `int*` key in others.
- **Both modules:** list/tree iterator helpers are declared by value in some units and with the pointer form in others.
- **collision:** `SphereSweptRay_TestPoint` has a different arity and return type between units; by-value `V` conversions.
- **Not retried (no new idea):** playerCamera, Generator, humanLadder, lights.

Evidence: `build/agents/copilot_source_merge_20261204_goal/rm6/`.

## Source merging with rework (rm5)

Declaration-only rework merged 5 more units (4,085 → 4,080):

| Module | Units | Change |
|---|---|---|
| playerCamera | 4 → 3 | `GetCameraPitchAlongSlope` uses its real prototype; call arguments cast |
| Libs/SFOLib/Source/texture | 3 → 1 | texture_3's local `Pair` renamed; one `extern struct Mgr* g_TextureMgr` with value casts (the merger's address-deref shims removed) |
| humanLadder | 4 → 3 | `..._GetDistanceAlongLadder...` gets one `(struct H1Actor*, int)` prototype; unused trailing parameter |
| SFOGame/Source/Generator | 6 → 5 | `std_swap_..._17` takes the shared forward-declared vector type, with casts inside |

Verification: the US SHA-256 is unchanged (`9924da91…dd31dc6`). PAL has 485
region-source functions and Korean 720, with 0 carried-over losses.

Still deferred (about 3 attempts each):
- **playerCamera_3/_4:** `GetTargetLockAngle` arity mismatch; clashing `Vec3f`.
- **humanLadder.c/_2/_4:** three different `V` classes returned by value.
- **lights.c:** the merged candidate differs inside lights_2, with prototype conflicts.
- **Generator_3/_7/_8/_10:** iterator by-value or `char[]` type conflicts; overloads.
- **vu0man.c:** `Reset_CommonCode` takes `V` by value.
- **Not attempted beyond a scan:** collision, NPCInfoObject (five `Setup`
  prototypes), targetManager, the rest of GenInfoObject.

Evidence: `build/agents/copilot_source_merge_20261204_goal/rm5/`.

## Source merging with rework (rm4)

Declaration-only rework merged 11 more units (4,096 → 4,085):

| Module | Units | Change |
|---|---|---|
| guiSliderWidget | 2 → 1 | Consistent prototypes |
| GuiZeusShell | 2 → 1 | Consistent prototypes |
| main/gameobj | 3 → 2 | gameobj_2 uses gameobj_3's real helper prototypes, with casts at the calls |
| Libs/SFOLib/Source/system | 5 → 1 | See below |
| lights | 4 → 2 | `CompareSources(const void*, const void*)`; self-call dtor written out |
| vu0man | 3 → 2 | `do_assign` takes 4 arguments everywhere |
| SFOGame/Source/Generator | 7 → 6 | `GeneratorMessageBase_Pack` guarded by `#ifndef` |

The system changes were:
- a consistent trailing count argument for `deallocate_nodeP_uint_4/_5`;
- list helpers in the out-param form;
- the VT8 dtor and guarded release written out with shared types;
- the `char[]` data externs unified.

NetMsgThrottle was skipped because it contains `#if REGION_KOR`.

Verification: the US SHA-256 is unchanged (`9924da91…dd31dc6`). PAL has 485
region-source functions and Korean 715, with 0 carried-over losses.

Still deferred:
- **Iterator by-value return ABI:** animtexman, NPCInfoObject, Generator_3.
- **Prototype or overload clashes:** Generator `std_swap_*_17`, vu0man.c
  `Reset_CommonCode`, humanLadder, collision, targetManager.
- **Duplicate type or inline definitions:** playerCamera `V4`/`Vec3f`,
  texture `Pair`, lights.c `FASTDMA_Wait_ToSPR`.
- **mp_videodec:** the `printf` prototype breaks matching.

Evidence: `build/agents/copilot_source_merge_20261204_goal/rm4/`.

## Merge tool improvement (rm3)

Many "code differs" blockers were really a data-order problem. When a group's
data subsegments were adjacent, the checker always joined them in file order.
MW emits the blocks' data in another order, so the merged code addressed the
wrong statics. For example, GenInfoObject_12+13 got `lbu 30080(at)` where
retail has `30088(at)` at 0043A31C.

Changes in `tools/merge_units.py` (`--section-aware` only; see
`docs/merge_units.md`):
- **Retry:** a group that fails on code or data bytes with joined data is
  linked again with each data section at its own retail address. Every gain
  came from this.
- **`dat_<ADDR>` statics:** these now count as symbols at that address.
- **Relocation addresses:** used only when they land inside the group's own
  retail data.
- **GCC sections:** a section that spans consecutive subsegments joins them
  into one piece.

Each candidate must still reproduce the retail code and data bytes, and the
whole image is rebuilt and hashed.

Results:
- A full-tree dry-run finds 20 more possible merges.
- 4 of them are in region-guarded modules (SFOGame game and path, SFOLib
  gameobj), so they are excluded.
- The other 16 were applied, merging 28 units into 12 (4,112 → 4,096 units)
  in 11 modules: main/game, human, GameGOBJ, NIEvent, ska,
  materialProperties, NetObjectMgr (7 → 2), SFOGame ai, gameCamera and
  Loader, and SFOLib GenInfoObject.

Verification:
- The rebuild was re-verified on top of Korean round 14 (5a569e2d).
- US SHA-256: `9924da91…dd31dc6`.
- PAL: 485 region-source, 14,342 / 14,342.
- Korean: 715 region-source, 14,289 / 14,348.
- 0 carried-over losses.

Remaining blockers need manual source work:
- unify conflicting prototypes and extern types per module (SFOLib
  GenInfoObject, the `std_list_*`/`cAssocArray_*` helpers, `monster`);
- neighbouring units built with different compilers;
- MW string-literal pooling.

Most "no unique retail anchor" errors are garbage relocation addresses
computed from code that doesn't match retail. They hide a real code mismatch
rather than a layout problem.

Evidence: `build/agents/copilot_source_merge_20261204_goal/rm3/`.

## Source merging with rework (rm2)

A full `merge_units.py --all --section-aware --lookahead 3` scan on 4b2aeb6a
found no further automatic merges: every remaining multi-unit module stops on
a blocker. The blockers break down as about 800 compile conflicts when units
are concatenated, 265 "code differs", about 150 size differences, 115 section
layouts without a unique retail anchor, and 38 link problems. Region-guarded
modules (147), modules with open Korean functions (13) and region-manifest
files (7) were excluded.

This batch reworks modules whose only blockers were compile conflicts:

- **Fixes:** unified prototypes, renamed clashing file-local struct tags,
  removed duplicate externs and fixed macro-pasted declarations. The macros
  are in `include/queue_two_member_msg.h` and `include/payload_message_clone.h`.
- **Result:** units went 4,133 → 4,112.
  - Fully merged: bone, interface, interface_element, vu1model, xform,
    NetGeneratorCreate, VisionFxMan, hud_loading, hud_radar, humanIk, Loader,
    mp_vibuf, gameSound_msg.
  - Partly merged: main/collision 4→3, GameParticle 3→2, LargeInt 4→2,
    vu0man 4→3.
- **Deferred:**
  - SFOGame/Source/main: cascading C++ clashes.
  - AgentData: retail string order is the reverse of the unit order.
  - NetCopyMsg: mixed compilers.
  - collision_181260/270: mw vs mw38.
  - vu0man: `do_assign` declared with 3 vs 4 arguments.
  - LargeInt `func_002F14E8`: weak stub rejected by the standalone link.
  - Not attempted: pickup_menu, libc, playerCamera, humanLadder, lights,
    animtexman, Generator, targetManager, system, SFOLib collision,
    NPCInfoObject.
- **Naming round 11:** `func_00234110` is renamed `KeepInBox` (prototype ELF
  `KeepInBox(const cBox&, const cBox*)` in the same slot).
  `func_0025C650` → `cGrenade_RenderArc` is proposed but deferred, because it
  appears in `config/SCKA_200.32/region_hunks.json`.

Verification:

- A clean US build gives SHA-256
  `9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`.
- On top of 87d47cd9, the PAL check gives 485 and the Korean check 711, with
  0 carried-over losses.
- Evidence: `build/agents/copilot_source_merge_20261204_goal/rm2/`.

## Final PAL and Korean matching batch (pal3)

**441** PAL-different functions match the PAL build (up from 440) and **506**
Korean-different functions match the Korean build (up from 503), with no
earlier match lost. Region matching was stopped after this batch at the
user's request.

- PAL: `cGameSystem_dtor` (`src/SFOGame/Source/game_6.c`). PAL's
  `cGameSystem` is 8 bytes larger, with the extra fields where the Korean
  layout already has them, so the destructor shares the Korean path under
  `#if REGION_KOR || REGION_PAL` and `REGION_KSEL(REGION_SEL(us, pal), kor)`.
  Other units with Korean struct-layout guards may yield more PAL matches the
  same way.
- Korean round 8: `cGrenade_NextFrame`, `GuiInterfaceDecorator_onMessage` and
  `cHuman_HandleMessage`. The Korean build switches on the raw value with the
  original case labels (`addi`, not `addiu`); `cHuman_HandleMessage` also needs
  nested `REGION_KSEL(REGION_SEL(...), ...)` values for its `__LINE__` constant
  and its `cCheckpoint_SetString` argument.
- Manifests: `config/SCES_520.33/region_hunks.json` has 950 PAL edits relative
  to 6931875b, and `config/SCKA_200.32/region_hunks.json` has 1113 Korean edits
  relative to the PAL-applied text.

Verification: applying the hunks to main gives 950 already and 2063 already; a
clean US build gives SHA-256
`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`. The PAL
check gives 441 and the Korean check 506, with no failures and match lists
identical to the agents' combined tree (`967b8d26`). Evidence:
`build/agents/copilot_source_merge_20261204_goal/pal3/`.

## PAL round 2 and Korean round 7 (pal2)

**440** PAL-different functions now match the PAL build (up from 213) and
**503** Korean-different functions match the Korean build (up from 450), with no
earlier PAL or Korean match lost.

- PAL: struct, line-number and argument fixes across the GUI, lobby and game
  code; PAL-only helpers named `func_pal_<addr>`; the netcnfif/mc2 SDK code is
  compiled with ee-gcc 2.96 through the new
  `config/SCES_520.33/compiler_overrides.json` (used by `tools/region_match.py`
  only); checker fixes for StaticInit functions and weakly placed zero data.
- Korean round 7: 53 more functions, more entries in
  `config/SCKA_200.32/region_symbols.txt`, and quoted (template) names in that
  file.
- The PAL and Korean edits overlapped in many files. Where both regions change
  a value it is nested as `REGION_KSEL(REGION_SEL(us, pal), kor)`. Where both
  add the same argument it is `x REGION_PAL_ARG(a) REGION_KARG(b)`. Where both
  add or drop the same code the guard is `#if REGION_PAL || REGION_KOR` or
  `#if !REGION_PAL && !REGION_KOR`. `include/region.h` gains `REGION_PAL_ARG`.
- `tools/region_hunks.py`: on a Korean apply, PAL changes are also checked
  against the file with the Korean edits undone, so reruns are idempotent.
- Manifests: `config/SCES_520.33/region_hunks.json` has 933 PAL edits relative
  to 6931875b. `config/SCKA_200.32/region_hunks.json` has 1095 Korean edits
  relative to the PAL-applied text.

Verification: applying the hunks to main gives 933 already and 2028 already; a
clean US build gives SHA-256
`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`. The PAL
check gives 440 and the Korean check 503, with no failures and match lists
identical to the agent's (`de6784cc`). Evidence:
`build/agents/copilot_source_merge_20261204_goal/pal2/`.

## Korean-specific matching, round 6 (kor6)

**450** Korean-different functions now match the Korean build, up from 375
(+75), with no earlier Korean or PAL match lost.

- More Korean-only symbols and address overrides in
  `config/SCKA_200.32/region_symbols.txt`, a Korean subtitle block in
  `include/MovieSubtitles_types.h`, and Korean guards in 52 source files.
- `#include "region.h"` was moved in 27 sources to where `region_hunks.py`
  places it, so applying the hunks reproduces the sources exactly (no build
  effect).

`config/SCKA_200.32/region_hunks.json` has 940 cumulative changes in 213 files.

Verification: Korean hunks give 1093 already / 206 applied, then 1299 already;
clean US build SHA-256
`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`; PAL 213
and Korean 450, with the same 2 and 6 failures as before. Open: the
`GuiOnlineOfflineSelect` state functions, `cGameSystem_dtor` (one stack slot),
`GuiRadioLog_onAdd` (extra `nop`), `cMovieSubtitles_NextFrame`,
`CharMap_Parse`, the UTF-8 converters, keyframe `Update` functions and
GuiOnlineConnect. Evidence: `build/agents/copilot_source_merge_20261204_goal/kor6/`.

## Korean-specific matching, round 5 (kor5)

**375** Korean-different functions now match the Korean build, up from 359
(+16), with no earlier Korean or PAL match lost.

- **Korean data addresses (+12):** 15 US data symbols sit elsewhere in the
  Korean executable; their Korean addresses are now in
  `config/SCKA_200.32/region_symbols.txt` (includes `cGameSound_StopVAG`).
- **Korean CharMap (+4):** `CharMap_ctor`, `CharMap_Load`, `CharMap_Lookup`,
  `nGlobalization_LoadCommonStrings`.
- `cMemMan_Init_void` has the Korean store order but is not credited until its
  data section is placed.

Verification: Korean hunks give 1072 already / 17 applied, then 1089 already;
clean US build SHA-256
`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`; PAL 213
and Korean 375, with the same 2 and 6 failures as before. Evidence:
`build/agents/copilot_source_merge_20261204_goal/kor5/`.

## Korean-specific matching, round 4 (kor4)

**359** Korean-different functions now match the Korean build, up from 344
(+15); PAL region-source matches rise from 204 to **213** through checker fixes
alone.

- `cMap_Activate`/`Deactivate`/`ctor` (Korean-only flag, `__LINE__` shifts),
  `GuiTitleScreen_onWake` (extra message box), `cMachine_ctor` (allocation
  size), `SFOLibInit_RequestEzNetConfig`, and 9 functions unlocked by tool fixes.
- `tools/region_match.py`: entries in `config/<serial>/region_symbols.txt` now
  take precedence over a US symbol of the same name (Korea links newer
  `libezctl`/`libezcnf`), and units with several same-named sections are keyed
  by section index instead of collapsing into one inferred base.

Verification: Korean hunks give 1059 already / 13 applied, then 1072 already;
clean US build SHA-256
`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`; Korean
failures drop from 29 to 6 and PAL from 26 to 2, none new. Evidence:
`build/agents/copilot_source_merge_20261204_goal/kor4/`.

## Korean-specific matching, round 3 (kor3)

**344** Korean-different functions now match the Korean build, up from 323
(+21), with no earlier Korean match lost.

- **Extra trailing argument:** the Korean `PushMessageBox` and
  `GuiKeyboard_Display` take one more argument. New `REGION_KARG(x)` in
  `include/region.h` expands to `, x` only in the Korean build.
- **Message-id shifts** and a Korean branch in `GuiNetContacts_onMessage`.
- **Korean-only callees:** `tools/region_match.py` now reads
  `config/<serial>/region_symbols.txt` (`name = 0xADDR;`) for code the US link
  lacks. The first entry is `KOR_00423440` (globalization_2, `return 1`), which
  unlocks its callers.

`config/SCKA_200.32/region_hunks.json` has 700 cumulative changes.

Verification:
- On this base, `region_hunks.py apply --serial SCKA_200.32` gives 861
  already and 198 applied; a second run gives 1059 already.
- Clean US build: SHA-256
  `9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`.
- PAL check is unchanged (205, same 26 failures); Korean check gives 344 with
  the same 29 failures as before. Evidence:
  `build/agents/copilot_source_merge_20261204_goal/kor3/`.

## Korean-specific matching, round 2 (kor2)

**323** Korean-different functions now match the Korean build, up from 269 (+54),
with no earlier Korean match lost.

- **Older compiler (+36):** the Korean build used CodeWarrior 3.0 b38 for units
  that US builds with b50. `tools/region_match.py` maps compilers per region
  (`REGION_COMPILERS`); no source changes were needed.
- **Loop bound (+8):** Korean "swap-remove" loops compare `i <= last` where US
  has `last >= i`, guarded with `#if REGION_KOR` in GobjMan_2, gameobj_5,
  AgentData_13, taser_6, grenade_3, backpack_3, human_21 and human_93.
- **Other fixes (+10).**

`tools/region_hunks.py` now also treats a pending pure insertion as pending when
the same text exists in another file. `config/SCKA_200.32/region_hunks.json`
has 502 cumulative changes in 139 files.

Verification:
- On this base, `region_hunks.py apply --serial SCKA_200.32` gives 843
  already and 18 applied; a second run gives 861 already.
- Clean US build: SHA-256
  `9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`.
- PAL check is unchanged (205, no new failures); Korean check gives 323 with
  no new failures.

Still open: `cBaseObjList_Purge` and functions that call a Korean-only
function at 0x2A9120. `region_match.py` only resolves symbols that exist in
the US build. Evidence: `build/agents/copilot_source_merge_20261204_goal/kor2/`.

## Korean-specific matching (kor1)

**269** functions whose Korean (SCKA-20032, NTSC-J/A) code differs from US now
match the Korean build byte-for-byte from the shared sources. The US and PAL
builds are unchanged. `include/region.h` gains an additive Korean block:
`-DSFO_KOR` sets `REGION_KOR`, and `REGION_KSEL(other, kor)` selects the
Korean value. Where PAL also differs, the selectors nest:
`REGION_KSEL(REGION_SEL(us, pal), kor)`.

The 484 Korean edits are recorded in `config/SCKA_200.32/region_hunks.json`.
They touch 131 files and are applied after the PAL manifest. Tool changes:

- `tools/region_hunks.py`: `--serial` on `export`/`apply`. `apply --serial
  SCKA_200.32` applies PAL, then Korean. A pending change is no longer
  reported as "already" applied just because its text exists in another file.
- `tools/region_match.py`: adds `SCKA_200.32` → `-DSFO_KOR`, and uses
  `region_progress.Matcher` when available.

See `docs/region_kor_matching.md`. Matched list:
`progress/SCKA_200.32/region_matches.json`.

Verification:
- `region_hunks.py apply --serial SCKA_200.32` gives 478 applied; a second run
  gives 843 (PAL + Korean) already. The PAL-only apply still gives 359 already.
- Clean US build: SHA-256
  `9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`; all
  14,348 functions and 3,660,472 code bytes match.
- PAL check is unchanged at 205 newly matched (204 credited in the published
  PAL list). Three more carried-over PAL functions are now compiled for PAL and
  report `unverified`: `SFOLobby_MessageAck`, `GuiAgentCreate_onAdd`,
  `GuiStartMenu_SetCurrentOption`. Their PAL code bytes are identical to US;
  only their unit's data could not be placed, as for the 23 already listed.

Evidence: `build/agents/copilot_source_merge_20261204_goal/kor1/`.

## PAL-specific matching (pal1)

**204** functions whose PAL (SCES-52033) code differs from US now match PAL
byte-for-byte from the shared sources, without changing the US build.
`include/region.h` provides
`REGION_SEL(us, pal)` and `REGION_PAL`. `configure.py` never defines
`SFO_PAL`, so the US build always takes the US branch.

| Tool | Purpose |
|---|---|
| `tools/region_match.py` | Compiles each unit with `-DSFO_PAL` and compares it with `orig/SCES_520.33`. |
| `tools/region_autosel.py` | Wraps literals that differ only in value. |
| `tools/region_hunks.py` | Re-applies the 359 recorded edits (`config/SCES_520.33/region_hunks.json`) onto merged or moved sources; idempotent. |

The edits touch 92 files. They cover:

- struct sizes (`cGameSystem`, GUI, lobby game, subtitle rows);
- memory-manager line numbers;
- the 196-glyph fonts and the larger CharMap;
- a few constant and argument changes.

See `docs/region_pal_matching.md` for the design, patterns, blockers and the
full list of matched functions. The agent continues to work on the remaining
PAL differences in a separate clone; its new edits arrive through the same
hunk file.

Verification: `region_hunks.py apply` gives 359 applied, 92 files; a second
run gives 359 already. Clean US build: SHA-256
`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`; all
**14,348 functions and 3,660,472 code bytes** match, data stays **339,640 /
339,664**. Evidence:
`build/agents/copilot_source_merge_20261204_goal/pal1/`.

## Block-only object pins and 9 more names (op1)

When the blocks of a merge disagree about an object's type and no header or
shared declaration names it, the first block now declares
`extern char D_X [];` and each block reads the object through its own macro.
Object macros also handle pointers to arrays (`T (*D_X)[16]` becomes
`(*(T (**)[16])&D_X)`) and two-dimensional arrays (`T D_X[][11]` becomes
`((T (*)[11])&D_X)`). The pin is skipped if any declaration of the object
has a form the tool does not handle. See `docs/merge_units.md`. The full scan
accepted one group, `ai` + `ai_3` + `ai_4` (3 units into 1). Units drop from
4,135 to **4,133**.

Naming round 10 (`F/ai_names10.txt`) applies 9 of 13 proposals: the
`cHumanCollisionRoutine_cIntermediateLedgeSearchInfo_cTableEntry_dtor`
destructor, `expired`, `cGameSound_Name`, `CheckBuffers` and five
`cArray<int>` iterator helpers. The four mc2fat proposals (`func_002B6318`
`instr`, `func_002B6448` `isPathCurParent`, `func_002BB300`, `func_002BB358`)
make `_sceMcFatGetDir` 4 bytes longer, so they stay unnamed. 82 functions are
still unnamed; nearly all are trivial accessors, stubs or generic destructor
copies without prototype symbols.

Verification: clean build. The final image retains retail SHA-256
`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`; all
**14,348 functions and 3,660,472 code bytes** match, data stays **339,640 /
339,664**. Evidence:
`build/agents/copilot_source_merge_20261204_goal/op1/`.

## Parameter-count merges (lp1)

Blocks that declare one external function with different numbers of
parameters (`void *h(S *p, int n);` in one, `void h(void *p);` or
`int h(void);` in another) no longer stop a merge. When every parameter and
non-void result is word-sized, the first declaring block gets `ret h(...);`
(`extern "C"` in C++), and each block calls through its own macro, such as
`#define h(a0, a1) ((S *)h((S *)(a0), (int)(a1)))` or `#define h() ((int)h())`.
MWCC b38, b50 and 3.04 emit the same `jal` and argument registers as with
the original prototype; casting a call through a function pointer does not
(`lui`/`addiu`/`jalr`). See `docs/merge_units.md`, "Blocks that disagree on
the number of parameters". The full scan accepted **26 groups (55 units into
26)** in weapon, path, ai, hud, tank, NetNPC, scriptManager, 989snd and 14
more modules; "function call does not match" blockers drop from 142 to 120.
Units drop from 4,164 to **4,135** (92 complete modules).

Verification: clean build. The final image retains retail SHA-256
`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`; all
**14,348 functions and 3,660,472 code bytes** match, data stays **339,640 /
339,664**. Evidence:
`build/agents/copilot_source_merge_20261204_goal/lp1/`.

## 47 more function names (nm9)

Naming round 9 renames **47 `func_XXXXXXXX` functions** (21 high and 26
medium confidence), for example `func_003F24A0` ->
`std_vector_imp_cKeyframe_float_insert`, `func_0029A070` ->
`cPlaySoundMsg_dtor_29A070` (stores the `cPlaySoundMsg` vtable) and
`func_00462690` -> `std_vector_imp_tQuip_insert_462690`. Definitions,
callers, headers and `config/symbol_addrs.txt` are updated together; the
`<name>_V` vector types that `DEFINE_VECTOR_*` macros paste from a function
name are renamed with it. 104 of the 151 remaining unnamed functions were
skipped for lack of evidence (mostly trivial accessors, stubs and generic
destructor copies). Still **4,164 units, 92 complete modules**.

Verification: clean build. The final image retains retail SHA-256
`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`; all
**14,348 functions and 3,660,472 code bytes** match, data stays **339,640 /
339,664**. Evidence:
`build/agents/copilot_source_merge_20261204_goal/nm9/`.

## PAL and Korean region tracking

ByteMatch now also tracks the PAL (`SCES_520.33`) and Korean (`SCKA_200.32`)
retail executables, counting only existing US matches that carry over
byte-for-byte (relocations must resolve consistently; no region-specific
source was written). PAL: **13,769 / 14,348 functions (90.94% code)**;
Korea: **13,471 / 14,348 (85.30% code)**. Method, hashes and caveats:
[`docs/region_progress.md`](region_progress.md). Re-run
`tools/region_progress.py` after each verified US build so the region
reports follow unit merges.

## Void-to-value return merges (vu1)

The merger now reconciles a function that one block declares `void` while
other blocks use its result (`docs/merge_units.md`, "A `void` function whose
result another block uses"). C-linkage declarations in C++ blocks
(`extern "C"`) count too, and a `void` definition without a `return`
statement is given the used return type (MWCC 3.0.3 emits identical code for
it). Placement-`operator new` and similar C++ prototypes are skipped safely.
Four tests cover these cases.

A full scan then merged **37 units into 14 (-23)**: NetNPC -8, GuiOnlineConnect
-3, Loader -2, guiCanvas -2, guiManager -2, and -1 each in weapon, humanIk,
SpecFxDefs, GuiMissionList, scriptManager and NetMsgThrottle. Now **4,164
units, 92 complete modules**.

Verification: clean build. The final image retains retail SHA-256
`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`; all
**14,348 functions and 3,660,472 code bytes** match, data stays **339,640 /
339,664**. Evidence:
`build/agents/copilot_source_merge_20261204_goal/vu1/`.

## Comment cleanup of the complete modules (cmt1)

The 92 complete modules (one translation unit per original source file) get
tidier comments: **1,095 one-line function descriptions** added above
definitions, 97 stale comments (split/carry notes that no longer apply)
removed and 57 reworded. The merge markers (`merge_units: begin` blocks,
`#pragma push/pop` and flush stubs) stay, since the merger and audits still
rely on them.
Code is unchanged (90 files edited); still **4,187 units, 92 complete
modules**.

Verification: clean build. The final image retains retail SHA-256
`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`; all
**14,348 functions and 3,660,472 code bytes** match, data stays **339,640 /
339,664**. Evidence:
`build/agents/copilot_source_merge_20261204_goal/cmt1/`.

## 23 more function names (nm8)

Naming round 8 renames **23 `func_XXXXXXXX` functions** (6 high and 17
medium confidence, each backed by callers, vtable slots or debug strings),
for example `func_0020FCA0` -> `cPlaySoundMsg_Clone`, `func_001D3A90` ->
`cMatrix_GetAxes`, `func_001EEBB0` -> `__arraydtor_cCollisionProbe_Ray` and
`func_0018C6A0` -> `cSkaSystem_GetRequestStream`. Definitions, callers,
headers and `config/symbol_addrs.txt` are updated together (101 files). No
units move: still **4,187 units, 92 complete modules**.

Verification: clean build. The final image retains retail SHA-256
`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`; all
**14,348 functions and 3,660,472 code bytes** match, data stays **339,640 /
339,664**. Evidence:
`build/agents/copilot_source_merge_20261204_goal/nm8/`.

## Loose-prototype and object-macro carry merges (va1)

A full rescan (lookahead 3) with two merger fixes retains **24 more
reductions: 4,211 -> 4,187 units** (751 fewer than the original 4,938):
game -3, backpack -2, HeadSet -2, and -1 each in libkernl, weapon, usbkb,
tank, GuiAccountLogin, GuiCommandCenter, medius (x2), GuiAgentModify, font,
particle, 989snd, animtexman, scriptBase, scriptManager, motionManager and
NPCInfoObject. `HeadSet`, `motionManager` and `GuiAccountLogin` are now
single units at their original paths: **92 complete modules**, no moves.

Merger changes (`tools/merge_units.py`, see `docs/merge_units.md`):
- Two loose prototypes that differ only in the result (`int
  cMemMan_Allocate(...)` against `char *cMemMan_Allocate(...)`) get a
  variadic call macro, `#define f(...) ((int)f(__VA_ARGS__))` (MWCC accepts
  `__VA_ARGS__` in C and C++). A block prototype with word-sized parameters
  is also called through an in-scope `f(...)` with its arguments cast.
- An object macro (`#define D_0049A890 ((char*)&D_0049A890)`) now carries
  forward to later blocks that use the object without declaring it, like
  call macros already did.
Unit tests cover both (`tests/test_merge_conflicts.py`, 30 tests).

Verification: clean build. The final image retains retail SHA-256
`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`; all
**14,348 functions and 3,660,472 code bytes** match, data stays **339,640 /
339,664**. Evidence:
`build/agents/copilot_source_merge_20261204_goal/va1/`.

## Header redeclaration handling and 14 more merges (ovl1)

A full rescan (lookahead 3) with a merger fix retains **14 more reductions:
4,225 -> 4,211 units** (727 fewer than the original 4,938), all in game
modules: guiTextEditWidget -2, and -1 each in SpecFxDefs, GuiAccountLogin,
GuiMissionList, main/GuiKeyboard, GuiAgentInfo, character, interface,
fstream, guiWidget, ActivateMsg, NPCInfoObject and guiMLTextWidget.
`Libs/SFOLib/Source/ActivateMsg` (original `ActivateMsg.cc`) is now a single
unit at its original path: **89 complete modules**, no required moves.

Merger change (`tools/merge_units.py`, see `docs/merge_units.md`): about 117
merge boundaries failed with C++ "illegal function overloading" because a
later block's header (for example `short_string_replace.h`) declares a
function that an earlier block declared with local types. When the header
only declares it, the merger now renames that declaration away around the
`#include` and calls the function through a call macro to the prototype in
scope (struct arguments reinterpreted in place). A pointer cast was tried
first but makes MWCC emit an indirect call in C++ (+8 bytes per call), so it
is only used in C. Later blocks that drop the duplicate include inherit the
macro. A unit test covers it (`tests/test_merge_conflicts.py`).

Verification: clean build. The final image retains retail SHA-256
`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`; all
**14,348 functions and 3,660,472 code bytes** match, data stays **339,640 /
339,664**. Evidence:
`build/agents/copilot_source_merge_20261204_goal/ovl1/`.

## Declaration splitting, pointer-cast fallback and 128 names (split1)

A full rescan (lookahead 3) retains **29 more reductions: 4,254 -> 4,225
units** (713 fewer than the original 4,938), from 12 accepted groups, all
in libraries: libkernl -12, libinsck -7, libmpeg -7, medius -3. No module
became complete; the inventory still reports 88 complete modules and no
required moves.

Shared declaration cleanup: many remaining "conflicting types" blockers came
from file-scope declarations with several declarators
(`extern int WaitSema(int),SignalSema(int);`), which the merger cannot pin
or replace with a call macro one name at a time. **273 such declarations in
102 files** were split into one declaration per statement on the same line,
so line numbers (and debug line info) are unchanged.

Merger change (`tools/merge_units.py`, see `docs/merge_units.md`): when no
call macro is possible (another number of parameters) and a C block does
not define the function itself, its calls now go through
`#define f ((ret (*)(params))f)`, a cast to the block's own prototype, and
the macro is undefined at the end of the block. Calls keep their argument
count and codegen.

Names recovered: **128** more `func_XXXXXXXX` functions (round 7; 133
proposed, the 5 in `src/lib/mc2fat/mc2fat.c` were dropped because renaming
them changed MWCC scheduling) were renamed in `src`/`include` and
`config/symbol_addrs.txt`.

Verification: clean build. The final image retains retail SHA-256
`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`; all
**14,348 functions and 3,660,472 code bytes** match, data stays **339,640 /
339,664**. Evidence:
`build/agents/copilot_source_merge_20261204_goal/split1/`.

## Struct tagging, 236 names and 86 more merges (tagn)

A full rescan (lookahead 3) retains **86 more reductions: 4,340 -> 4,254
units** (684 fewer than the original 4,938), from 81 accepted groups (167
units -> 81): human -11; medius -6; humanIk and ska -5 each; gameCanvas,
gameobj, Generator, GuiDossiers, GuiEndGameAwards, guiTextListWidget,
NetGeneratorCreate, scriptManager, tank and weapon -2 each; and 41 more
modules -1 each. DisableMsg, guiScrollBarWidget, hoglist, message
(SFOLib), GuiDossiers, GuiRanks, NetNPCMsgs and gameOptions (SFOGame) are
now single complete units at their original paths; the inventory reports
88 complete modules and no required moves.

Shared type cleanup: the largest scan blocker was "illegal function
overloading". A C block declares a function and a later C++ block defines it
using a file-local anonymous `typedef struct {...} Name;`, which the merger
could not forward-declare. **6,330 anonymous struct typedefs in 1,492 files**
were given a tag equal to their typedef name (`typedef struct Name {`),
wherever that tag was unused in the file. Tagging renumbers MWCC `@N`
temporaries, so the data anchors of 70 section-layout pieces in
`config/section_layouts.json` were remapped to their new numbers. `medius_21`
is excluded because its codegen changed (a GPREL16 overflow at link).

Names recovered: **236** more `func_XXXXXXXX` functions (two evidence-backed
rounds: 100 + 136) were renamed in `src`/`include` and
`config/symbol_addrs.txt`.

Verification: clean build (renames regenerate INCLUDE_ASM inputs without a
ninja edge). The final image retains retail SHA-256
`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`; all
**14,348 functions and 3,660,472 code bytes** match, data stays **339,640 /
339,664**. Evidence:
`build/agents/copilot_source_merge_20261204_goal/tagn/`.
## Prototype normalization, forward-declaration wrap and 483 names (protos1)

A full rescan (lookahead 3) retains **52 more reductions: 4,392 -> 4,340
units** (598 fewer than the original 4,938), from 47 accepted groups (99
units -> 47): gameobj -3; ska -3; gameSound, GobjMan, GuiKeyboard, human,
humanIk, inventory, scriptManager and WaterFx -2 each; and backpack,
character, decals, font, game, GenInfoObject, GuiEquipmentModify,
GuiGameOptions, guiInterfaceDecorator, GuiNetContacts, GuiQuickChat,
guiTextArrayWidget, hotbox, hud, humanAnimData, humanCollision,
interface_manager, Loader, map, motionManager, NetCopyMsg, NetMsgThrottle,
NPCInfoObject, path, scene, scriptBase, SFOLobby_Callback, system, taser and
terrain -1 each. `decals` is now a single complete unit at its original
path; the inventory reports 80 complete modules (75 original-path, 5
inferred) and no required moves.

Names recovered: **483** `func_XXXXXXXX` functions were renamed from
evidence-backed proposals (token renames in `src`/`include` and
`config/symbol_addrs.txt`). Renames are not always codegen-neutral: MWCC's
instruction scheduler is name-sensitive, so seven renames that swapped load
order in DME, GuiGameScreen and GuiNetMessages objects were dropped, as were
five names pasted into macro identifiers and `__destroy_array` (clashes
with `vector_array_member_dtor.h`).

Shared API cleanup: **379 forward declarations of 153 functions in 270
files** were normalized to one canonical prototype, so blocks of a merged
unit no longer disagree. Exclusions found by per-object comparison: removing
`const` from pointer parameters can make MWCC reject (or hang on) C++
sources, and `int`/`unsigned` parameter changes are not always
codegen-neutral (`medius_21` shrank 16 bytes), so 39 functions and ten
files keep their original declarations.

Merger change (`tools/merge_units.py`, documented in
`docs/merge_units.md`): a pinned prototype in a C++-mode block is now
wrapped as a forward declaration so it does not collide with the block's own
definition.

Verification note: renames change generated assembly that INCLUDE_ASM tail
objects depend on without a ninja edge, so this batch was verified with a
clean build.

The final image retains retail SHA-256
`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`; all
**14,348 functions and 3,660,472 code bytes** match, data stays **339,640 /
339,664**. Evidence:
`build/agents/copilot_source_merge_20261204_goal/protos1/`.
## String-pooling merger fix, more vtable cleanup and library names (vtpv2)

A full rescan (lookahead 3) retains **23 more reductions: 4,415 -> 4,392
units** (546 fewer than the original 4,938), from 17 accepted groups (40
units -> 17): GuiStartMenu -5; character -4; GuiEndGameAwards -2; and
gameCanvas, GuiAgentInfo, GuiAgentModify, guiBitmapWidget, guiButtonWidget,
GuiCharacterDisplay, GuiEquipmentSetup, GuiGameScreen, GuiMapScreen,
GuiScoresEquip, interface and path -1 each. `guiButtonWidget`,
`GuiCharacterDisplay` and `GuiMapScreen` are now single complete units; the
inventory reports 79 complete modules (74 original-path, 5 inferred) and no
required moves.

Merger change (`tools/merge_units.py`, documented in `docs/merge_units.md`):
MWCC pools identical string literals across the blocks of a merged unit,
while the original separate files each had their own copy, which surfaced as
"lacks a unique retail anchor" section failures. When an MW group fails
verification and its blocks share a string literal, the merger now retries
with `#pragma dont_reuse_strings on` inside each block and keeps that choice
for the group.

Shared type/API cleanup (each file was compiled and compared with its
original object before acceptance): about 57 more files declare their
vtables as `void* const D[N]`; new `_PV`/`_DECLARED` variants were added to
`anim_channel_dtor.h`, `guarded_new.h`, `vtable_chain_dtor.h` and
`vtable3_base_dtor.h` (with an `ANIM_CHANNEL_VTABLE_PV` switch).

Names recovered (53 byte-identical library copies, token-only renames also in
`config/symbol_addrs.txt`): `cCAMERA_GOBJ_{Init,Load,NextFrame,dtor}_N`,
26 `cGOBJ_*_2` accessors (e.g. `cGOBJ_GetLosPosition_2`,
`cGOBJ_CheckBullet_2`), five `cSystem_*_2` and `GuiWidgetList_dtor_2/_3`.

The final image retains retail SHA-256
`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`; all
**14,348 functions and 3,660,472 code bytes** match, data stays **339,640 /
339,664**. Evidence:
`build/agents/copilot_source_merge_20261204_goal/vtpv2/`.
## Vtable pointer-array cleanup, API fixes and AI names (vtpv)

A full rescan (lookahead 3) retains **21 more reductions: 4,436 -> 4,415
units** (523 fewer than the original 4,938), from 17 accepted groups (38
units -> 17): human -4; player -3; ai and hotbox -2 each; and GameGOBJ,
gameGobjController, gameSound, Generator, guiDecorator, GuiGameScreen,
guiTextArrayWidget, npc, SpecFxDefs and weapon -1 each. `guiDecorator` is now
a single complete unit; the inventory reports 76 complete modules (71
original-path, 5 inferred) and no required moves.

Shared type/API cleanup (each file was compiled and compared with its
original object before acceptance):

- vtables defined as `void* const D[N]` are now declared with the same type in
  every unit of their module (about 120 files), replacing mixed
  `extern char D[];` declarations that blocked merging with "redeclared"
  errors. Byte-sensitive uses are spelled `((char*)D)`;
- new macros `DEFINE_VTABLE2_BASE_DTOR_PV` (`include/vtable2_base_dtor.h`) and
  `DEFINE_NET_MSG_CLONE_PV` (`include/net_msg_clone.h`) accept such vtables;
- `cNode_GetLoc` is called by value in path and Generator, `OId::ptr` and
  `LookupGOBJ(int*)` signatures were aligned in npc, and the
  guiTextArrayWidget `GetText` call arguments now match their prototype.

Names recovered (token-only renames, also in `config/symbol_addrs.txt`):
`cMoveMsg_Template_dtor`, `cGeneratorMessage_dtor_2`,
`cMessage_SetTransportFlags`, `cLList_cCAMERA_GOBJPtr_Size_2`,
`cNetNPC_SetTeam`, `cNetNPC_NoticeDamage`, `cNetNPC_NoticeDeath`,
`cNetNPC_SetDesiredDistance`, `cNetNPC_CheckHotbox`, `cNetNPC_GetNextNode`,
`cGobjController_NoticeDeath` and `std_vector_cHotboxPtr_opIndex`.

The final image retains retail SHA-256
`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`; all
**14,348 functions and 3,660,472 code bytes** match, data stays **339,640 /
339,664**. Evidence:
`build/agents/copilot_source_merge_20261204_goal/vtpv/`.

## Builtin-pointer merger fix, strcmp/IsClass API cleanup and AI names

A full rescan (lookahead 3) retains **17 more reductions: 4,453 -> 4,436
units** (502 fewer than the original 4,938), from 14 accepted groups: game,
npc and message -2 each; Generator, GuiAgentCreate, GuiAgentLoad,
GuiEquipmentSetup (two groups), GuiNetAgencyCell, GuiAgentModify, texman,
guiManager and GuiStartMenu -1 each. The inventory reports 75 complete
modules (70 original-path, 5 inferred) and no required moves.

Merger and shared API cleanup (codegen neutral):

- `tools/merge_units.py`: in C mode, `call_macro` keeps builtin pointer
  types (`char*`, `int*`, ...) instead of rewriting them, so carried call
  macros no longer clash with C prototypes
  (`tests/test_merge_conflicts.py::test_c_calls_keep_builtin_pointer_types`);
- `strcmp`/`IsClass` callers in 29 files share one prototype; the MetroWerks
  temporary-symbol anchors (`@N`) that the change renumbered were remapped
  positionally in `config/section_layouts.json` (26 pieces).

Names recovered (token-only renames, also in `config/symbol_addrs.txt`):
`cNetInventoryMsg_NetReceive`, `cGameSystem_GetHud`,
`std_vector_deleter_tRecord_clear`, `cInterfaceElement_GetTextArea` and
`cVector_Set`.

The final image retains retail SHA-256
`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`; all
**14,348 functions and 3,660,472 code bytes** match, data stays **339,640 /
339,664**. Evidence:
`build/agents/copilot_source_merge_20261204_goal/builtinptr/`.
## Rescan after dtor cleanup, npc API fixes and GUI names

A full rescan (lookahead 3) after the destructor API cleanup retains **47 more
reductions: 4,500 -> 4,453 units** (485 fewer than the original 4,938), from
42 accepted groups (89 units -> 42). Gains include human -5; path,
scriptBase, GuiStartMenu, gameSound_msg and gameFrontEnd -3 each; guiManager,
hotbox, GuiSaveAgentWidget, GuiMissionSetup, GuiAgentModify, game,
GameParticle, weapon and particle -2 each; and single reductions in about 20
other modules (AgentData, map, ska, skeleton, NetNPC, GuiKeyboard, ...).
**GuiObjectives** is now a single file at its original path
(`src/SFOGame/Source/GuiObjectives.c`). The inventory reports 75 complete
modules (70 original-path, 5 inferred) and no required moves.

Shared API cleanup (codegen neutral):

- `Global_ResetNpc` is declared and defined as `void Global_ResetNpc(void*)`
  in npc_5/npc_6, which joins those units;
- `include/vtable_base_dtor.h` adds `DEFINE_VTABLE_BASE_DTOR_PV`, which
  declares the vtable as `extern void* const sym[]`; npc_5 and npc_22 use
  it, which joins npc_4 -> npc_5 and npc_21 -> npc_22.

A function-pointer cast to reuse the result of `void` npc APIs was tried and
rejected: MetroWerks emits an indirect `jalr` (+8 bytes).

Names recovered (token-only renames, also in `config/symbol_addrs.txt`):
`GuiCommonCanvas_ProcessInputEvent` (0x00465A40), `GuiTextWidget_SetFont`
(0x0041C010), `GuiMissionList_SetLobbyList` (0x002ACC80) and
`GuiWidget_GetInterface` (0x0032C110).

The final image retains retail SHA-256
`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`; all
**14,348 functions and 3,660,472 code bytes** match, data stays **339,640 /
339,664**. Evidence:
`build/agents/copilot_source_merge_20261204_goal/dtorclean/`.

## Carried call macros, C-mode pins and dtor API cleanup

This batch retains **23 more reductions: 4,523 -> 4,500 units** (438 fewer
than the original 4,938). Gains include scriptBase 13 -> 10,
GuiSubTitleDisplay 7 -> 4, hudTargets 12 -> 10, specfx 7 -> 5 and one each in
npc, machine, ai, map, GuiMessageBox, GuiPersonnelMenu, xform, particle, ska,
mp_vibuf, globalization, guiTextWidget and guiTextListWidget. All remain
partial; the inventory still confirms 69 complete original-path modules plus
five inferred completions, with no required moves.

Merger changes (`tools/merge_units.py`, 25 conflict tests):

- prototype pinning follows each item's own `#pragma cplusplus` state;
- a block declared `f()`/`f(...)` gets a casting call macro when every
  canonical parameter is a plain word type;
- a later block that calls a name without declaring it inherits the earlier
  block's call macro (regenerated for its own C/C++ mode, `#undef`'d at the
  end); a plain redeclaration clears it;
- in C mode, pointer arguments are cast through `void *`, and a canonical
  prototype naming a C++ struct is spelled `struct T` (forward-declared if
  needed) instead of being rejected.

Shared API cleanup: 43 deleting-destructor style APIs (`cMessage_dtor`,
`String_Dtor`, `cFileMan_dtor`, `cGOBJ_dtor`, `GuiWidget_dtor`, ...) had
mixed `(T*, int)` and `(void*, short)` declarations across about 530 sources
and five headers (`message_two_member_dtor.h`, `queue_two_member_msg.h`,
`event_toggle_send.h`, `objective_set_label.h`, `two_member_dtor.h`). Every
call passes a constant flag and no caller uses the result, so declarations
now use the canonical `void* name(void*, short)` (or `void` where the
`nested_null_dtor.h` macro defines the base that way). Code is unchanged.
Merges that the cleanup newly enables are left to the next scan.

The final image retains retail SHA-256
`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`; all
**14,348 functions and 3,660,472 code bytes** match, data stays **339,640 /
339,664**. Evidence:
`build/agents/copilot_source_merge_20261204_goal/modepin/`.

## Concluding pass after `e4d53404`

The all-module concluding scan (section-aware, lookahead 3) checks **300
eligible runs** and retains **3 more reductions: 4,526 -> 4,523 units**, or
415 fewer than the original 4,938. Two accepted groups: humanCollision
**31 -> 29** (absorbing `func_001EDD10`,
`func_001E2180` and two numbered parts) and interface_model **13 -> 12**
(absorbing `func_003ED2E0`). Freed numbered suffixes are reused. Both remain
partial; the inventory still confirms 69 complete original-path modules plus
five inferred completions, with no required moves.

No wider (lookahead 2/3) attempt succeeds. Remaining boundaries: 1,225
compile (mostly prototype mismatches between previously separate units, e.g.
`cWeapon_GetWeaponSlot`, `GuiGameScreen_WeaponSaveTransparency`,
`GuiEndGameAwards_PopulateAwards`, `PlayGuiSound`/`StopGuiSound`,
`func_00471EA0`), 412 code, 114 section layout, 34 link and 4
sections/symbols. These need per-API type reconciliation; the current
automatic strategies are exhausted.

The complete final-path image retains retail SHA-256
`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`; all
**14,348 functions and 3,660,472 code bytes** match, data stays **339,640 /
339,664**. No headers change. Evidence:
`build/agents/copilot_source_merge_20261204_goal/apiclean2-conclusion/`.

## Previous continuation: void results and native template aliases

The continuation from `9a8e35d1` retains **48 reductions: 4,574 -> 4,526
units**, or 412 fewer than the original 4,938. There are 41 accepted groups
across 33 modules. AgentData decreases **26 -> 21**; other gains include human
(five), scriptManager (four), humanIk, humanAnimData and gameobj (two each).
These remain partial consolidations. The inventory still confirms **69
complete original-path modules**, plus five explicitly inferred completions,
and requires no layout moves.

A compatibility call macro no longer tries to cast a canonical `void` result
to an old integer or pointer declaration. Ignored calls can compile; a caller
that needs a value still fails. Valid nonvoid conversions are unchanged.
This enables broader merges without inventing return values or changing any
byte, section-ownership or placement check.

AgentData shares the actual rank/range row layouts and constructor/lookup
APIs, types the requirement callers, and uses the existing void deallocation
API. Declared-base and declared-vtable destructor helpers retain real pointer
results and pointer-table declarations instead of conflicting provisional
views. The partial progression view is now `AgentDataLayout`, distinct from
the original `cAgentData` C++ class; the constructor keeps its native names.

The matcher parses quoted literal C++ linker aliases and honors explicit
`config/extra.ld` assignments for weak functions deliberately emitted in
`.dtors_drop`. Section-aware partial linking uses the same rule before
discarding those helpers. Retained functions, strong definitions, data and
unconfigured helpers are not redirected. This fixes a false constructor link
boundary and permits the destructor/constructor group at `00335830-00336700`.
The next wider group still lacks a unique retail data anchor; do not guess it.
Early rank/requirement boundaries still differ in code, and later resize/swap
APIs still conflict. Continue bounded repairs only while diagnostics improve.

The complete final-path image retains retail SHA-256
`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`.
All **14,348 functions and 3,660,472 code bytes** remain matched. Data remains
**339,640 / 339,664 bytes**, including the unchanged 24-byte padding gap.
The canonical/native audit covers **5,021 exact inputs**, with `configure.py`
checked separately, and explicitly rebuilds **87 changed-header consumers**.
Fifteen repaired/renamed definition units individually match, and **73 focused
regressions** pass, including rejection of value-using void calls and
partial/final-link relocation checks. Compilers run only in isolated WSL.
Windows rules are refreshed without compiler execution.

The separate naming agent recovers `cCharActionMsg_ObjectId_Int_dtor_2` at
`00186670`, originally `__dt__Q27nMSGLIB27cCharActionMsg_ObjectId_IntFv`.
Named ObjectId_Int vtable slot 2 corresponds in both prototypes; all 112 body
bytes agree after resolving vtable/call addresses. The named retail Clone
independently installs `D_004E0180`. Its vtable is embedded in human source.
The unsuffixed copy at `0024FB50` remains distinct. Anonymous reported
functions decrease **1,099 -> 1,098**.

Evidence is preserved under
`build/agents/copilot_source_merge_20261204_goal/apiclean2/`: accepted plan,
broad and refreshed AgentData scans, controls, naming evidence, regression
logs, final-path receipt and layout inventory. The broader scan checks 300
eligible runs; its accepted groups plus the refreshed constructor result
produce the verified batch. A concluding pass will check the remaining runs
with the new alias strategy after publication.

## Previous continuation: shared APIs and legacy resynthesis

The follow-up to `ca239678` retains **11 reductions: 4,585 -> 4,574 units**.
Four accepted groups absorb fifteen units. Checkpoint decreases **7 -> 1**
and is complete at `src/SFOGame/Source/Checkpoint.c`, the recovered
`SFOGame/Source/Checkpoint.cc` location under this repository's `.c`
convention. AgentData decreases **29 -> 26** and GameGOBJ **33 -> 31**.
The original-path inventory now confirms **69 complete modules**, with no
required moves; five other complete library modules remain explicitly inferred.

Targeted source repairs preserve the actual allocator return/lock APIs,
use typed C++ payload forwards for network callbacks, distinguish message
identifier values from their addresses, and correct iterator pointer depth
and globalization text arguments. AgentData also shares a requirement-row
view and its constructor declaration; syntax progress on those earlier
boundaries still ends in code differences, so those merges are deferred.
The bit-array chunk-count caller now agrees with the existing no-argument
definition and retains identical bytes.

`read_chunks` now recognizes an older empty `merge_flush_<own-block>`
helper even without the generated-line tag. Resynthesis regenerates it
under its original block pragmas. Otherwise, a preceding function-generating
macro can be misclassified as a conflicting static function and renamed to
an undefined macro. Nonempty helpers and differently named helpers remain
untouched. This also unlocks the GameGOBJ group; no placement or comparison
checks are weakened.

The complete final-path executable reproduces retail SHA-256
`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`.
All **14,348 functions and 3,660,472 code bytes** remain matched. Data stays
**339,640 / 339,664 bytes**, with the same 24-byte padding gap.
The canonical/native proof covers **5,069 exact inputs**, with
`configure.py` checked separately, and explicitly rebuilds thirteen consumers
of the changed header. The 61 focused source-layout, section-data and merger
checks pass. Windows configuration is refreshed without compiling there.

The separate naming agent recovers three methods:

| Retail address | Flattened source name | Independent evidence |
| --- | --- | --- |
| `00133EC0` | `cMatrix_GetTranslation` | Both named prototype bodies match; the named activation-point callers corroborate the matrix argument and call target. |
| `001D2870` | `cJointInfo_Limits_InJointSpace_001D2870` | Both named prototype bodies match; corresponding PositionLeg call sites identify this retained copy. |
| `003E57B0` | `cCharActionMsg_DestinationParams_Pack` | The named class vtable selects Pack at offset `+0x10` in both prototypes and retail. |

Keep the joint-info address suffix: the unsuffixed flattened name already
belongs to the separate `001A7DE0` copy. The Pack prototype bodies differ,
so its identity follows the class/vtable correspondence, not body equality.
The old earlier-map suggestion that `00133EC0` is `cPlayer::IsPlayer` is
incorrect; the named getter and caller provide independent contrary evidence.
All renamed definition units individually match, and all declarations,
macro aliases and live references are updated. The full-image proof includes
these changes. Anonymous reported functions decrease **1,102 -> 1,099**.

The source batch is published as `9b9543b0`. A concluding complete
`--lookahead 3` pass checks **300 eligible runs with zero additional accepted
groups**. It includes 1,540 three-unit and 1,309 four-unit attempts after
failed pairs. The post-scan audit reconfirms the same 5,069 exact inputs,
complete retail image and unchanged report. This is a practical stopping
point for the current methods, not proof that further reverse engineering
cannot unlock another merge.

Remaining primary boundaries report 1,285 compile failures, 406 code-byte/size
differences, 109 section-placement failures, 36 link failures and four
unsupported-section/symbol failures. Keep declaration repair attempts bounded
unless diagnostics improve; do not guess data placement or retain changed code.

Evidence is preserved under
`build/agents/copilot_source_merge_20261204_goal/apiclean1/`, including
`scan-final.log` (the complete pass plus refreshed affected-module results),
`accepted-plan.json`, individual controls, the name-recovery evidence,
`native-final/receipt.json`, and the source-layout inventory. The concluding
pass is recorded in `final-scan.log`, `final-scan-summary.json` and
`post-scan-audit.json`.

## Previous continuation: new merge strategies

The user requested further merging after the previous automatic fixed point.
The first new-strategy pass retains **12 reductions: 4,597 -> 4,585 units**,
starting from published commit `27319c01`. These are actual retained merges,
not just successful test fixtures. Compiler execution remains isolated in WSL.

Three additional strategies are implemented:

| Strategy | Evidence and limits |
| --- | --- |
| Relocation-graph placement | Propagate `R_MIPS_32` pointers, including addends, from already anchored data sections. Reject conflicting evidence and never infer an address from an unseeded cycle. |
| Anonymous section selectors | Use an explicit ELF index plus section name when no named data symbol exists. Keep exact ownership/order/alignment/size checks; add target labels only to anonymous comparison intervals, not link objects. |
| Bounded lookahead | `--lookahead 2` tries a group plus two following units after a failed pair. Keep only the complete matching candidate; never cross module/run or compiler-family boundaries. The default remains pairwise. |

The gains are in `libgraph` (1), `libkernl` (2), `libcdvd` (1), `libc` (1),
`libdbc` (1), `medius` (4) and `libinsck` (2). The complete scan with
`--lookahead 2` found eleven accepted groups. It did not find a matching
wider candidate after a failed pair; do not credit the actual reductions to
lookahead. Proved section placement and anonymous-section support enabled them.

The final-path rebuild reproduces retail SHA-256
`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`.
All **14,348 functions and 3,660,472 code bytes** remain matched. Data stays
**339,640 / 339,664 bytes**, including the same 24-byte padding gap. The
canonical/native audit covers **5,080 exact inputs**, with `configure.py`
checked separately. Windows rules are regenerated without compiler trials.
The layout inventory still confirms 68 complete original-path modules and
requires no moves.

The 97 focused regression checks pass. Invalid EE-GCC literal pools now
reject their individual candidates with an explicit diagnostic instead of
exiting the complete scan; no byte check was relaxed. Evidence is under
`build/agents/copilot_source_merge_20261204_goal/newways1/`, including
`scan2.log`, `accepted-plan.json`, `native-final/receipt.json` and the
source-layout inventory.

The source/tool batch is published as `ce38d385`. A subsequent complete
`--lookahead 3` pass checks **301 eligible runs** and finds **zero additional
accepted groups**. It includes 1,550 three-unit and 1,318 four-unit attempts
after failed pairs. This is the new practical automatic-merge stopping point,
not proof that further reverse engineering cannot enable another merge.

Remaining primary boundaries report 1,301 compile failures, 401 code-byte/size
differences, 109 section-placement failures, 36 link failures and four
unsupported-section/symbol failures. A bounded experiment treating the
kernel's `dat_<address>` locals as address seeds did not improve the remaining
`libkernl_21` anchor failure, so it was not added to the tools. No address was
guessed and no unmatched candidate was retained. No further names were recovered.

The concluding pass and bounded probe are preserved under
`build/agents/copilot_source_merge_20261204_goal/newways2/`, including
`scan-summary.json` and the post-scan source/image audit. Future work can
target the remaining declaration/ABI conflicts or independently prove how to
split a compiler section spanning multiple retail ranges; neither is bypassed.

## Previous goal: original safe-merge pass exhausted

The user has requested continued merging and GitHub synchronization until
no more safe merges can be found. The **4,890-unit verified snapshot** below
is the publication baseline for that goal. Work stays on the existing `main`
branch; commit and push only related, verified source/configuration/tool/docs
changes, preserving unrelated local work.

Run complete section-aware passes, make bounded attempts at declaration/API
repairs, and repeat after accepted batches. A full pass with no accepted
candidates is a practical stopping point, not proof that future reverse
engineering cannot unlock a merge. Record the remaining reasons rather than
weakening placement checks or changing compiler behavior to force a result.
The user explicitly permits additional attempts while a candidate keeps
getting closer: resolving compile/link failures, narrowing a code-size gap,
or reducing byte differences. Keep evidence of that progress and defer a
boundary when it stalls rather than imposing a rigid retry count.
Every published batch must reproduce the complete retail image and preserve
all function/code matches and the established data totals.

Run speculative compiler trials **inside WSL `sfos3`**, in the isolated
`/root/copilot-source-merge-dec4` cache, using its Linux ELF `wibo` runner.
A native Windows all-module scan opened legacy compiler unhandled-exception
dialogs on the user's desktop and was stopped. No Windows compiler or
WerFault processes from that scan remained afterward. The replacement WSL
scan captures diagnostics in logs; do not resume native Windows compiler
trials or suppress actual compiler failures as successes.

Completed original modules belong at the paths recovered in
`config/tu_ranges.txt` and the private prototype DWARF/map evidence. Keep the
repository's `.c` compiler-front-end convention for recovered `.cc` files
unless a separately verified extension change is necessary. For files with
no original path, choose a conservative subsystem/library location using
available symbol and ownership evidence, label it as inferred, and do not
present it as a recovered original path. Moving a source also requires byte
checks: filename/path-sensitive code generation is a known compiler behavior.

## Final verified goal snapshot

The goal retains **293 reductions: 4,890 -> 4,597 units**, or 341 fewer
than the original 4,938-unit starting snapshot. The first 290 were
published as `13075d8d`. The subsequent complete pass found two additional
merges in `Checkpoint` and `gameFrontEnd`; a bounded message API repair
enabled one more in the inferred `main/NetMsgThrottle` family.

The final complete section-aware scan checks **302 eligible runs and finds
zero additional accepted groups**. This meets the practical stopping
criterion for the current pass. Remaining boundaries report incompatible
declarations/object views, changed code or sizes, unresolved/discarded
symbols, and data sections without an unambiguous original retail anchor.
Do not treat this as proof that future reverse engineering cannot enable
more merging. The body-toss boundary advanced from declaration conflicts
to an unanchored data section and was deferred rather than guessing.

`net_msg_clone.h` now offers `DEFINE_NET_MSG_CLONE_DECLARED_VTABLE` for
already-declared typed vtables; the existing macro remains source-compatible.
The body-toss clone/destructor declarations agree on the actual const
pointer table, clone result, integer getter and short destructor flag.
The full rebuild explicitly recompiles **22 changed-header consumers**.
The original SDK's exact source spelling is not inferred from this repair.

The complete final-path executable still reproduces retail SHA-256
`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`.
All **14,348 functions and 3,660,472 code bytes** remain matched. Data is
still **339,640 / 339,664 bytes**, with the same 24-byte padding gap.
The canonical/native source-set audit covers **5,092 exact input hashes**,
with `configure.py` checked separately. Final Windows rules are generated
without running compiler trials on Windows; the 34 focused checks pass.

The recovered-path complete module count remains **68**, twelve more than
before the goal, and the final layout inventory requires no further moves.
AgentData decreases 30 -> 29; Checkpoint ends at seven units, gameFrontEnd
at ten, and the inferred NetMsgThrottle family at three. No additional
anonymous names were recovered in this goal batch.

Evidence in `build/agents/copilot_source_merge_20261204_goal/` includes
`final-exhaustion.json`, the complete `pass4-wsl-scan.log`, the final
`source-layout-inventory.json`, and `pass3/native-final/receipt.json`.
Keep compiler execution inside WSL; the Windows crash-dialog mitigation
does not convert compiler errors into successful trials.

## Previous verified batch: first repository-wide section-aware pass

The complete WSL dry run checked **322 eligible runs**. Its accepted groups
were rechecked and applied in the isolated native cache: **502 units became
212**, retaining **290 reductions** and taking the report **4,890 -> 4,600**.
The previous 4,890-unit baseline was published as `b7f04dfd`; this batch was
published as `13075d8d`. The later reductions and concluding full pass are
recorded above.

The final-path native rebuild reproduces the complete retail SHA-256
`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`.
All **14,348 functions and 3,660,472 code bytes** match; data remains
**339,640 / 339,664 bytes**, including the same 24-byte padding gap.
The exact canonical/native audit covers **5,095 input files**, with
`configure.py` checked separately. Both generated build reports, the saved
publication report, executable, `.ok`, and Windows build rules are refreshed.
The 34 focused source-layout/section-data checks pass.

Twelve additional original modules are now represented by their established
single `.c` file, bringing the confirmed original-path complete count from
**56 to 68**:

| Original source directory | Newly completed stems |
| --- | --- |
| `Libs/SFOLib/Source` | `NetActivateAndControlMsg`, `NetPlayGameMsg`, `USBKeybd`, `console`, `db`, `gobjController` |
| `SFOGame/Source` | `BeamMsg`, `GuiChatWindow`, `NetAimWeapon`, `RestoreBody`, `frontend`, `game_msg` |

The layout audit checks the whole recovered TU range, including remaining
assembly, rather than treating one leftover `src/main/<class>` fragment as
a completed original file. Existing inline/template copies and compiler-
family splits are preserved where attribution is uncertain; a matching class
basename alone does not establish original-file ownership. All confirmed
completed modules already have the expected source path.

Evidence belongs under
`build/agents/copilot_source_merge_20261204_goal/`: complete pass logs,
`pass1/accepted-plan.json`, trial decisions, source baselines, native
receipts, final reports and the exact installed-source audit. The saved
report is explicitly refreshed from `build/report.json`; `ninja report`
does not itself update `progress/report.json`.

## Previous: section-aware merging and shared API cleanup

The fourth pass retains **17 additional translation-unit reductions**:
**4,907 -> 4,890 units**, 48 fewer than the original 4,938-unit snapshot.
These are partial consolidations; the modules are not yet single-source.

| Original source module | Before fourth pass | Current units |
| --- | ---: | ---: |
| `SFOGame/Source/AgentData` | 32 | 30 |
| `SFOGame/Source/GuiAgentCreate` | 18 | 17 |
| `SFOGame/Source/GuiEquipmentSetup` | 11 | 8 |
| `SFOGame/Source/GuiZeusShell` | 5 | 3 |
| `SFOGame/Source/GuiEquipmentModify` | 9 | 7 |
| `SFOGame/Source/GuiRatings` | 6 | 4 |
| `SFOGame/Source/GuiRanks` | 4 | 3 |
| `SFOGame/Source/GuiAgentInfo` | 14 | 10 |

### Section-aware implementation

`tools/merge_units.py --section-aware` now tries nonadjacent data blocks
without moving or concatenating them. `config/section_layouts.json` maps
each code owner to exclusive `merge_data/d_<VRAM>` dot subsegments and
compiler symbol selectors. `tools/section_data.py` requires complete,
unambiguous ownership and preserves every section's original address,
order, alignment, data bytes, relocations and padding. Address evidence comes
from known symbols and the existing retail code-relocation logic factored
into `check_match.data_addresses`, not a search for byte patterns.

Metrowerks emits multiple distinct ELF sections named `.data`; the helper
therefore renames by ELF index. Synthetic aliases avoid splat's one-sibling
per-section-type limitation. The existing sorted `.tail.<VRAM>` link scheme
still places the data, including all intervening ordinary blocks.
Comparison targets and compiler-unavailable fallback assemble the aliases
separately. Focused integration tests cover duplicate-name sections,
intervening data, relocations, anonymous literal evidence, invalid ownership,
large alignment, comparison-symbol padding, literal naming and fallback.

Objdiff's report generator normally recombines data sections. Section-aware
units explicitly set `combineDataSections: false` to retain their reviewed
block boundaries; other units are unchanged. Comparison-only normalization
extends each emitted section's terminal symbol over alignment padding and
uses actual same-section target labels for compiler-local literals. Link
symbols and retail bytes are not changed by that normalization.

Ordinary adjacent-data merging remains the default. Existing section-aware
owners can participate in later merges without the flag. Automatic
`--unmerge` of these owners explicitly refuses to guess per-block ownership.
See `docs/merge_units.md` and `docs/data_split.md` for the durable formats.

### Shared API cleanup and bounded deferrals

`include/memman_allocate.h` supplies the common C/C++ allocator declaration
used by the string, guarded allocation and message-clone helpers. Relevant
explicit consumers now agree on the unsigned byte-count parameter.
This reconciles the established helper ABI; it is not a claim that the
original SDK used this exact source declaration. GUI vtable class-name and
IsClass signatures, plus GuiRanks' opaque PopulateList interface, now agree
with their definitions without changing emitted bytes.

Do not treat a header-only rebuild as proof: the existing build does not
track every transitive header dependency. The native verifier explicitly
forced recompilation of **284 active consumers** of the changed headers in
the final snapshot. Earlier header-conflict attempts and all later repairs
are recorded in the round-four logs.

Remaining boundaries were deferred after bounded checks. AgentData's
`func_00336700` retains references to discarded `.dtors_drop` helpers and
stays untouched. Other blockers include incompatible iterator/result
declarations, GUI object views, string-tag overloads, and real code changes
(for example `0x00364D38` in the AgentInfo scan). Literal pooling/reordering
that destroys distinct original ranges is still rejected.

### Verification, evidence and publication state

The complete executable is byte-identical to retail SHA-256
`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`.
The final native report matches all **14,348 functions and 3,660,472 code
bytes**, with data still **339,640 / 339,664 bytes** and the same 24-byte
padding gap. The suite runs **249 tests**, six skipped, with no failures.
Distinct anonymous function names remain **1,102**; this round did not
recover additional names.

The final canonical/native file sets and all **5,385 input hashes** agree;
`configure.py` is also checked separately. No temporary merger sources remain.
Canonical `build/SCUS_972.64`, its `.ok`, both build reports, and
`progress/report.json` are refreshed. Windows configuration is regenerated.
A repeat section-aware dry run leaves GuiZeusShell at three units and the
verified source/configuration snapshot unchanged.

Receipts, exact input audits, plans, trial logs, header-consumer lists and
verification helpers are under
`build/agents/copilot_source_merge_20261204_round4/`.
The isolated native cache is `/root/copilot-source-merge-dec4` on WSL
`sfos3`; regenerate Windows configuration separately. Preserve the new
`src/SFOGame/Source/AgentData_25.c` and the earlier
`src/SFOGame/Source/GuiAgentInfo_8.c` alongside absorbed-file deletions.
Suffixes were recycled: use current `splat.yaml`, not old scan filenames.

**No commit or push was made this round.** Local `main` and its published
baseline remain at `5f7007c03b49172dc2199303395bc8527b6b01d9`, with the
index empty. The two local passes reduce 4,915 -> 4,890 units. Preserve the
unrelated existing progress history, `docs/HANDOFF.md`, and research files.

## Previous: published baseline and third verified merge pass

The user requested publication and another merge round. The prior verified
work was committed and pushed to `origin/main` as
`5f7007c03b49172dc2199303395bc8527b6b01d9`
(`Consolidate 23 matching source units and recover 13 function names`).
GitHub's `main` ref was checked equal to that commit after the push.
The earlier local VU0 commit `84ca0298` was included by the normal fast-forward
push. Unrelated progress history, `docs/HANDOFF.md` edits, and research/tool
files were deliberately left unstaged.

The subsequent third merge pass is **verified but not yet committed or
pushed**. It reduces the native report **4,915 -> 4,907 units**, or 31 fewer
units than the original 4,938-unit snapshot.

| Original source module | Before third pass | Current units |
| --- | ---: | ---: |
| `SFOGame/Source/GuiAgentCreate` | 20 | 18 |
| `SFOGame/Source/GuiAgentInfo` | 15 | 14 |
| `SFOGame/Source/GuiAgentModify` | 9 | 8 |
| `SFOGame/Source/GuiEquipmentModify` | 11 | 9 |
| `SFOGame/Source/GuiEquipmentSetup` | 13 | 11 |

These are still partial consolidations. AgentData remains at 32 units.
The eight new reductions reuse a matching assignment-helper signature:
pointer return and two compatible element-pointer arguments instead of
conflicting void/int/local-view declarations. Forward-copy, fill, and
backward-copy helpers now agree; identical visible element declarations can
be deduplicated across blocks. GuiEquipmentModify's clear helper also uses
the erase helper's destructor argument view. Every retained merge passed
linked retail code/data comparison and the full combined image check.

The complete executable remains byte-identical to retail SHA-256
`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`.
The report still matches all **14,348 functions and 3,660,472 code bytes**.
Data remains **339,640 / 339,664 bytes** with the same 24-byte padding gap.
This merge-only round leaves distinct anonymous function names at **1,102**.
The canonical/native input-file sets and all **5,398 input hashes** agree.
The existing suite ran 238 tests, with six skips and no failures.

Receipts, exact source audit, baseline hashes, trial sources/plans/logs,
and blocker counts are saved under
`build/agents/copilot_source_merge_20261204_round3/`.
Canonical `build/SCUS_972.64`, its `.ok`, and both native report copies are
refreshed. The private native cache remains `/root/copilot-source-merge-dec4`
on WSL `sfos3`. Windows build configuration is regenerated separately.
The new source `src/SFOGame/Source/GuiAgentInfo_8.c` is untracked and must be
preserved with the other source changes and deleted absorbed units.
Local `main`/`origin/main` remain at `5f7007c0`, with the index empty.

### How to unlock more merges

Initial diagnostics across the 41 GUI modules scanned in rounds two and three
recorded 288 blocked boundary decisions: **167 nonadjacent-data ownership,
90 declaration/compiler errors, and 31 code-byte/size differences**. These
are diagnostic snapshot counts, not a fresh count after all accepted repairs.
`round3-boundary-summary.json` gives the per-scan breakdown.

The immediate repeatable win is compatible shared declarations: align return
types, element-pointer views, destructor flags, and C/C++ linkage, then test
each boundary. One assignment-helper repair pattern unlocked this pass's
eight reductions without changing global compiler settings.
For the larger data-ownership group, a future section-aware merger/linker
change would need to retain separate per-original-block data sections and
place every section at its retail range. Do not simply remove the adjacency
guard, reorder interleaved data, or fold it into one ordinary data section.
That requires its own focused implementation and exact-image proof.

The remaining eleven split GUI modules, GuiQuickChat through GuiZeusShell,
were diagnosed in `round3-gui-scan.log`. A bounded QuickChat attempt reconciled
its location/message declarations but then changed code at `0x002B0F15`;
all QuickChat source edits were discarded. Factory boundaries still expose
signed/unsigned allocator and local destructor declaration conflicts.
No global allocator header change was retained. Prefer a small shared
declaration fix with explicit byte checks over repeated compiler grids.

## Publication baseline

The verified 4,915-unit snapshot below is the publication baseline for the next
merge pass on the existing `main` branch. References to uncommitted/unpushed
work in the checkpoint records describe their state when verified.
Unrelated working changes in `docs/HANDOFF.md`, older progress-log entries,
and research/tool files are not part of this source-consolidation publication.

## Latest resumption: second verified merge and naming pass

The second pass retains **eight more translation-unit reductions** and
**six further original-name recoveries**. The combined native report is now
**4,915 units**, down from 4,923 at the start of this pass and 4,938 before
the first resumption. All **14,348 functions and 3,660,472 code bytes**
remain matched. Data is still **339,640 / 339,664 bytes**, with the same
24-byte padding gap. The complete rebuilt image again matches retail SHA-256
`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`.

| Original source module | Before second pass | Current units |
| --- | ---: | ---: |
| `SFOGame/Source/GuiAgentModify` | 12 | 9 |
| `SFOGame/Source/GuiEquipmentModify` | 14 | 11 |
| `SFOGame/Source/GuiEquipmentSetup` | 15 | 13 |

These are partial consolidations, not completed single-file modules.
AgentData remains at 32 units after the previous four reductions.
The new GUI merges distinguish the resize/erase helper types, share the
erase/copy element declaration where those helpers are combined, and reuse
the existing `TStrErr` declaration in `string_compare_range.h` rather than
redeclaring the same error-stream global with a different struct type.
GuiAgentModify's patch callback now uses the same object view as its definition;
cache-taking calls consistently pass the cache address across its local views.
Each retained boundary passed linked retail code/data comparison before the
combined whole-image rebuild.

The merge tool recycled part numbers. New, currently untracked source files
that must be preserved along with the tracked edits/deletions are
`GuiAgentModify_4.c`, `GuiAgentModify_5.c`, `GuiEquipmentModify_7.c`, and
`GuiEquipmentSetup_9.c` under `src/SFOGame/Source/`. Consult `splat.yaml`
for current address ownership rather than old suffixes.

The separate naming agent recovered six retained, unreferenced template copies:

| Address | Recovered alias |
| --- | --- |
| `0x00363CD0` | `cBone_SkeletonBBoxContribution_ctor_00363CD0` |
| `0x00363E80` | `cSkeletonBBoxContribution_ctor_00363E80` |
| `0x00364A20` | `cHermiteSplineWithScaledDuration_float_ctor_floatR_floatR_floatR_floatR_etc_00364A20` |
| `0x00364AB0` | `cSplinedMotion_float_TeleportByDelta_00364AB0` |
| `0x00364FB0` | `cHermiteSplineWithScaledDuration_float_ResetPoint_00364FB0` |
| `0x00364FE0` | `cSplinedMotion_float_IsTransitionInProgress_00364FE0` |

Every complete body is byte-identical to a unique named function in both
prototype ELFs and to its existing named retail copy. Address suffixes
distinguish the additional retained copies. No source callers or retail
direct/aligned function-pointer references were found for these copies;
this is exact body/symbol evidence, not caller-based attribution.
All six aliases score 100% in the combined report. Distinct anonymous function
names decrease **1,108 -> 1,102** (1,115 before both resumptions).

### Second-pass evidence and next pickup

Receipts, exact input-set/hash audit, naming patch/provenance, trial plans,
trial candidates, and logs are under
`build/agents/copilot_source_merge_20261204_round2/`. The canonical source set
and all **5,406 source/header/config/tool/test file hashes** equal the verified
native snapshot in `/root/copilot-source-merge-dec4` on WSL `sfos3`.
The verified executable, `.ok`, and native report are persisted in canonical
`build/`, and `progress/report.json` is refreshed. Windows configuration is
regenerated: 4,884 C units and 63 assembly objects. The existing suite ran
238 tests, with six skips and no failures.

Bounded diagnostics covered the next 30 split GUI modules, from
GuiAgentModify through GuiPersonnelMenu. Scalar/array and callback declaration
repairs in GuiCommandCenter, GuiEndGameAwards, and GuiMissionStatistics still
failed compilation or changed bytes, so all those source repairs were removed.
GuiEquipmentSetup's following erase/copy boundary is blocked by nonadjacent
data ownership, not a reason to force a merge. The three `round2-gui-scan`
logs record the other remaining split reasons. Continue with the remaining
typed declaration conflicts, or the next GUI modules beginning at GuiQuickChat,
rather than repeating the same compiler grid. Naming excluded a NuRand
candidate whose original prototype spellings disagree; the earlier excluded
player clone, multi-label SDK boundary, and owner-retained assembly remain
untouched.

Everything remains **uncommitted and unpushed** on the same local `main`
at `84ca0298`; the index is still empty. Preserve all earlier user changes.

## Previous resumption: verified source merges and names

The canonical checkout remains `D:\Claude\syphon-filter-omega-strain-decomp`,
on local `main` at `84ca0298`, with the changes below **uncommitted and
unpushed**. No branch, index or remote was changed. The earlier handoff is
preserved below as historical context; its pending integration steps are now
complete, except for the deliberately excluded player-message attribution.

The combined executable matches retail SHA-256
`9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`.
The regenerated `progress/report.json` contains **4,923 native units**, down
from 4,938: six previously verified reductions were integrated, followed by
nine new reductions. All **14,348 functions and 3,660,472 code bytes** remain
matched. Data remains **339,640 / 339,664 bytes**, with the same 24-byte gap.

| Original source module | Before this resumption | Current units |
| --- | ---: | ---: |
| `SFOGame/Source/AgentData` | 36 | 32 |
| `SFOGame/Source/GameGOBJ` | 35 | 34 |
| `SFOGame/Source/GuiAccountLogin` | 6 | 5 |
| `SFOGame/Source/GuiAchievementScreen` | 6 | 5 |
| `SFOGame/Source/GuiAgentInfo` | 17 | 15 |
| `Libs/SFOLib/Source/mem` | 6 | 3 |
| `Libs/SFOLib/Source/xlib` | 12 | 11 |
| `SFOGame/Source/gameCamera` | 15 | 13 |

These are reductions in translation units, not claims that the remaining
split modules are single files. `main/AgentData` remains three separate units.
The new AgentData merges share the existing script-argument declaration and
reconcile `Clear`/`Reset` and `SetBonusBits` as void calls. The merged reset
view has a named struct tag. GameGOBJ's destructor now agrees with its actual
eight-entry vtable. GuiAgentInfo shares one placement-new definition.
The GUI string callers use the existing `ShortStr`/`ShortStrIterTag`
declarations; the merged erase helper has a distinct element-type name.
Every retained source merge passed linked retail code/data comparison, then
the complete combined image passed the retail hash check.

The separate naming agent reconciled the five pending candidates and supplied
three additional exact library identities. Seven strict recoveries were
integrated: `_sceFs_Rcv_Intr` (0x00110DA8), `sceFsInit` (0x001112E0),
`__sceKernlGetEhSemaId` (0x00116258), `cStopSoundMsg_Clone` (0x0020E660),
`copysign` (0x00120B78), `isinf` (0x00120F38), and `copysignf` (0x00121648).
Each scores 100% in the combined report. Distinct anonymous function names
decreased **1,115 -> 1,108**. The optional
`cPlayerToggleRightStickMsg_Clone` attribution was not integrated because
neither prototype retains its exact out-of-line method symbol.
The multi-label `func_00115E40` range and the owner's three retained assembly
routines remain untouched.

### Evidence and next pickup

Local receipts, trial runners, logs, the final report and the canonical-source
hash audit are saved under `build/agents/copilot_source_merge_20261204/`.
The isolated native WSL cache is `/root/copilot-source-merge-dec4` in `sfos3`;
the shared `/root/sfos-decomp` cache was not modified. The final provenance
check compared 5,414 source/header/config/tool/test files with the canonical
checkout. Windows configuration was regenerated with the existing `.venv`;
the default system Python lacks `splat`. The verified executable and report
were copied back to canonical `build/`. The project Python environment ran
238 tests with six skips and no failures; `tests-windows.log` preserves the
result. The canonical input-file set and hashes equal the verified native
snapshot, and the branch, HEAD and empty index were checked unchanged.

The follow-on pass inspected `BeamMsg`, `Checkpoint`, `GameGOBJ`,
`GameParticle`, `Generator`, `GuiAccountLogin`, `GuiAchievementScreen`,
`GuiAgentCreate`, `GuiAgentInfo` and `GuiAgentLoad`. Remaining boundaries were
deferred after a few targeted attempts, not forced through:

- AgentData still has C/C++ linkage, typed constructor and vector helper
  conflicts, nonadjacent data, and compiler-dependent byte differences.
  The rating-boundary declaration repair compiled but changed bytes at
  0x0032E484, so it was discarded. Its constructor's existing discarded-helper
  aliases also prevent the merge tool's standalone wrapper from linking.
- Checkpoint message-ID declarations were reconciled experimentally, but
  callback signatures then exposed forward-tag synthesis conflicts. All
  rejected Checkpoint edits were removed; its sources remain unchanged.
- The other inspected boundaries are recorded in `following-agentdata.log`.
  Continue from the remaining `GuiAgentCreate`/`GuiAgentLoad` conflicts or the
  next split GUI modules rather than repeating an unrestricted compiler grid.

## Original 00:53 handoff (historical)

Work stopped at the owner's request around 00:53 Eastern. Both the source-consolidation and function-naming agents were interrupted. The active checkout is `D:\Claude\syphon-filter-omega-strain-decomp`. The desktop chat opened in the sibling `-work2` directory. The private branches, verification receipts and retail executable referenced below live on this workstation.

## Where each change stands

| Location | Revision or evidence | State at handoff |
| --- | --- | --- |
| GitHub `main` | `7a2bd4c56c40889a687dbdb2b1d8f5ade26bfd85` | Confirmed with `git ls-remote origin refs/heads/main`. Includes 36 fewer native compilation units, 59 recovered function names across the published batches, and the VU0 visibility work. The native report has 4,938 units and 1,115 distinct anonymous function rows. |
| Local `main` | `84ca0298506a1a952791cb775da7d85fc8440805` | One commit ahead of GitHub. Adds verified VU0 character skinning and header dispatch. The retail semantic verifier passed. Windows ran 238 tests, with six skipped. |
| Private consolidation branch | `87fc6e458ca9e7ae423f159f18305269500d7785` | Six additional file reductions verified against the whole retail executable. Based on `bfebb015`, this takes the report from 4,938 to 4,932 units. Private checkout and bundle are described below. |
| Private naming checkout | Branch `codex/verified-sdk-message-names`, HEAD `bfebb015`, working changes present | A five-name trial has an exact-image receipt on its own base, with 1,115 → 1,110 anonymous rows. Review the working diff against the recorded patch before committing it. The six consolidations and these five names still need a combined native build and report. |

The canonical checkout also has pre-existing tracked edits in `PROGRESS.md` and `docs/HANDOFF.md`. Preserve them when staging. This handoff is a separate local file.

## Main executable and ByteMatch

The US executable matches retail SHA-256 `9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`. The native report credits all **14,348 functions** and all **3,660,472 tracked code bytes**. Its data measure credits **339,640 of 339,664 bytes**. The residual 24 bytes are padding. The owner chose to retain the final three handwritten routines as assembly. Anonymous names are a source-readability task.

ByteMatch already served all code and data as matched for **139 mission/script objects** and **eight VU upload packages**. The last live lookup returned report commit `8eb87fec`. More recent report workflows were queued when checked. Compare the commit in the service response with the GitHub branch when reporting progress. The published byte totals come from reassembling full objects. Higher-level VU behavior is independently checked against decoded retail instructions. [Component regeneration](component_progress.md) · [GitHub report runs](https://github.com/zm2283145/syphon-filter-omega-strain-decomp/actions/workflows/report.yml)

## Source consolidation and names

The private consolidation checkout is `build/agents/astra_source_merge_round3/checkout`, branch `codex/further-source-consolidation`. The sibling `round3.bundle` contains the branch. The six reductions bring `mem` from 6 to 3 units, `xlib` from 12 to 11 and `gameCamera` from 15 to 13. The directory contains `result.json`, `final.sha256`, `final-report.json`, `manifest.json` and `final-tests.log`. The independent full build matched retail and 234 tests passed. The shared native WSL tree is `/root/sfos-decomp` in distro `sfos3`. Its sources were selectively synchronized through the published gameplay names, before these six reductions. The private verification receipts identify the exact tested trees.

The private naming checkout is `D:\Claude\sfos-name-audit-third\checkout`. Evidence for the published MPEG/runtime and gameplay batches is in sibling directories `more` and `game`. The five-name trial is in `next`, including `names.patch`, `proof.json`, `hashes.txt` and `receipt.json`. The reported aggregate measures in that receipt still use the pre-consolidation count of 4,938 units. Generate a fresh report after combining the sources to carry both the names and unit counts forward.

Keep the separate `boundary` investigation isolated. The existing 860-byte assembly row at `func_00115E40` spans three distinct SDK labels in the reference symbols, plus a local object and alignment. The candidate labels are `_kTLBException`, `_kExitTLBHandler` and `_kDebugException`. Assigning a single label to the whole row would misidentify code. The owner's assembly decision still applies.

## Higher-level VU recovery

The implementation and verifier are under `tools/vu_programs/`. Four VU1 particle draw entries (20, 21, 25, 26) passed comparisons of **6,771 packet qwords**. Character shadow entry 28 passed **4,670 cache and packet qword comparisons** covering rigid transforms, weighted spans, indexed output and guarded clipping. VU0 page 0 passed 480 batch visibility results and 768 box/triangle queries. Local commit `84ca0298` also checked 943 VU0 page-1 skinning outputs and all 24 page-2 header-load slots. The documented checks operate on finite inputs. Page 28's guarded packet check takes its incoming history from the two live registers at the projection boundary. [Models, coverage and remaining limits](vu_high_level.md)

Run the following from the canonical checkout with the local retail ELF at `orig/SCUS_972.64`.

```powershell
python -m tools.vu_programs.verify
python -m unittest discover -s tests -q
```

When work resumes, the first integration step is to fetch the consolidation branch from the private checkout and combine it with local `84ca0298`. Then reconcile the five-name working patch and run the native whole-image comparison and report generation on the combined tree. Check the resulting report for 4,932 units and each recovered name. Publish only after verifying the combined state. For further VU work, the page-2 character and page-4 thermal packet paths still have partial semantic coverage. The earlier research handoff locates the full local instruction listings. [Script and VU research handoff](AI_HANDOFF_2026-12-03_ASTRA_VU_SCRIPTS.md)
