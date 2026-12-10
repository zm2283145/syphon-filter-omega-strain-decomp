# Game source consolidation handoff · December 10, 2026

## Pickup point

The requested stopping point is round 48, which joins the last two active GuiMissionSetup source files. Check the verified commit and the inventory for the exact checkout before resuming. The overall project remains unfinished. Resume with SFOGame. Defer deliberate Sony SDK and library consolidation until the game sources are complete.

## What changed

- GuiMissionSetup now has one source file. Its script and widget handlers use the recovered agent-count range of two through four. The lobby callbacks, widget vtable and front-end declarations now agree across the formerly separate files.
- GuiOnlineOptions, inventory and GuiEquipmentModify also reached one active source file in the closing rounds. GuiAgentInfo had two fragments joined. Its PAL and Korean paths needed the string accessor to use the same parameter type across the merged source.
- The inventory records have two text keys, a 32-byte name and a model pointer. CodeWarrior must see the C++ member-wise assignment in ItemRegTable_Append. The constructor and assignment emit different retail instruction sequences. The script registration wrapper also needs the original order of the two volatile stack slots.
- For GuiEquipmentModify, the widget factory calls the recovered typed constructor after guarded allocation. The US compiler selected by the byte comparison was mw50. Both regional variants also compile.

- The corrected Korean AgentData build uses CodeWarrior 3.0b38 for AgentData_10. RegisterLevel and RegisterDossier need the Korean ordering of local stack slots. A comparison with the last verified split objects matched all four function bodies and their relocation records in US, PAL and Korean builds. An earlier draft lost the Korean RegisterLevel match, so use the final published checkout for future work.

## Verification and inventory

The cumulative source checkpoint is [`67955ec8`](https://github.com/zm2283145/syphon-filter-omega-strain-decomp/commit/67955ec825d73e1737920cc9143fdfeb1b996142). The US build passed a whole-file binary comparison against retail SCUS_972.64. Both files have SHA-256 `9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`. All 304 tests passed.

| Region | Region-specific functions matched | Matched data bytes at the same US and regional address pairs |
| --- | ---: | ---: |
| PAL · SCES_520.33 | 485 | 287,379 |
| Korean · SCKA_200.32 | 734 | 285,615 |

The regional reports also retain the previously matched code totals and regional-only function emitters. These checks cover the existing regional matches. The complete binary identity check is for the US executable.

| Source area | One active source file | Still split |
| --- | ---: | ---: |
| SFOGame | 102 | 49 |
| SFOLib | 57 | 43 |
| SFOLobby | 12 | 4 |
| Named legacy game modules | 3 | 1 |
| **All named game modules** | **174** | **97** |

The 271 named modules occupy 726 active C files. On the current source map, 455 more joins would bring all of them to one file each.

The module inventory counts active C compilation units per attributed module. The 203 separate static-initializer stubs and 519 anonymous main/func_* units are tracked separately. The largest remaining SFOGame modules are human and game. See [the per-module list](game_source_inventory.md) for counts and paths.

## Resume after the pause

1. Start from the published checkpoint. Use a clean checkout and preserve unrelated edits in the shared checkout. Read [the merge workflow](merge_units.md) and the current inventory.
2. One candidate is the boundary between GuiEndGameAwards_2.c and GuiEndGameAwards_17.c. The vector insert helper declares its swap using the concrete vector type. The adjoining definition uses PtrVec. Check the record layout and actual callers, then test a typed swap against retail. This candidate has no verified merge yet.
3. For fragments outside the main source range, establish ownership before combining them. For example, the two vector helpers under main/GuiSaveAgentWidget near 0x002939D0 have no direct retail jumps in the current call scan. Their directory name alone does not establish their original source file.
4. Run the normal whole-US rebuild and binary comparison, the unit suite, and both regional checks. Compare the sets of regional function matches, the physical emitters of regional-only functions, and the matched data address pairs against the verified baseline. A successful per-file compile is only the first check.

## Local reproduction evidence

The shared checkout is D:/Claude/syphon-filter-omega-strain-decomp. The native verification checkout is /root/codex-game-round48-handoff in the sfos3 WSL distribution. Retail inputs and host-specific tools stay local.

Under build/agents/codex_game_round2_20261210, mission-setup-complete-game-round contains the merge, regional retarget and patch-audit logs. The sibling mission48-handoff-receipts directory contains the full-build receipt, US hashes, test output, PAL and Korean comparisons, and regional proof. Read proof.log alongside both region check logs. The scripts and receipts under build/ are local and ignored by Git.
