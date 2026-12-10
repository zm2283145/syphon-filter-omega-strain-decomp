# region_retarget.py

`tools/region_retarget.py` keeps the region manifests in step with merges and moves.
`tools/merge_units.py` merges part files and per-function units into one file and
renumbers the part files left over. Unit moves change unit names too. The PAL and
Korean manifests name units and files:

- `config/<serial>/region_hunks.json`: hunk `file`, `line` and context lines;
- `compiler_overrides.json`: keys;
- `absent_functions.txt`, `region_symbols.txt`, `symbol_map.txt`: unit names;
- `progress/<serial>/region_matches.json`: `unit` fields.

When those names go stale, merges are blocked or region builds break. Run the tool
after the merge, against the revision before it:

```sh
python tools/merge_units.py ...                     # or a unit move
python tools/region_retarget.py --base <rev before the merge> [--dry-run] [-v]
python configure.py ... && ninja                    # US SHA must still match
python tools/region_hunks.py apply --dry-run        # same counts as before
python tools/region_hunks.py apply --dry-run --serial SCKA_200.32
python tools/region_match.py check; python tools/region_match.py --serial SCKA_200.32 check
```

## How names and hunks are mapped

**Unit names.** A unit's new name is the unit that now owns its start address in
`config/splat.yaml`, compared with `--base`. Renumbered part files are followed this
way; extra renames can be given with `--map OLD=NEW`.

**Hunks.** A hunk whose file was renamed or edited is first found in the base file. It
is then mapped through a line diff of the old and new file. The tool tries these cases
in order, and the report names the case used for each hunk:

| Case | When it applies | What the tool does |
| --- | --- | --- |
| `moved` | The hunk is found unchanged in the new file. | Updates `file` and `line` only. |
| `context` | The merge changed lines around the hunk. | Rebuilds the context. Lines that still correspond to old context keep their manifest text, so a PAL hunk keeps its PAL-layer context next to a Korean edit. Only lines the merge inserted are taken from the new file. |
| `new context` | The merge changed lines around the hunk, and the `context` rebuild does not match. | Takes the whole context from the new file. |
| `rewritten` | The merge changed the hunk's own lines, for example `#undef X /* merge_units */` before a macro redefinition, or a duplicate declaration under `#if 0`. | The new text becomes the merged text of the same span. |
| `layered context`, `position` | The hunk is not found in the base file with its own context, because a later layer (usually a Korean edit) rewrote the lines around it. `region_hunks.py` only finds it with those edits undone. | Aligns the hunk's lines with the base file. Lines that match a surviving base line are kept with their manifest text. Lines the merge deleted are dropped. Lines the merge inserted are placed directly after the previous surviving line. Lines from the other layer are kept. `position` means only `file` and `line` changed. |
| `header`, `whole file` | Korean hunks were recorded in a tree that had already run merge_units. | `header`: the ` * <unit>: N files, A-B` header line takes the new header. `whole file`: a hunk that creates a whole merged file takes the whole new file. |

**Refusals.** If merged units have different region compiler overrides (for example
KOR `AgentData_9` with mw38), the tool writes nothing and stops. The same happens if
any hunk cannot be placed. Leave those units or modules unmerged; use `--skip-units`
in merge_units.py.

A `rewritten` hunk is also refused ("the merge dropped the hunk's lines") when less
than half of its non-blank lines are in the merged span and some of them are missing
from the whole merged file, even allowing for merge_units renames and
`/* merge_units */` bookkeeping lines. This catches a merge_units bug: when a part
file that was already merged is merged again, text after its last
`/* merge_units: end ... */` marker is lost. In orph2 this removed the PAL/KOR-only
`func_pal_002A8630` block at the end of `gameFrontEnd_7.c`. If a hunk is refused this
way, check the merged file and add the lost text back by hand. Then point the hunk at
it, or skip the module.

**Not rewritten.** `progress/<serial>/report.json` is not touched;
`region_progress.py` regenerates it.

**Limitation.** A `rewritten` hunk's `old` text is kept as it was, so it describes the
file before the merge.

**Check layered hunks.** A merge can insert lines into another region's edit, for
example `#undef X /* merge_units */` lines that belong to a Korean block next to a PAL
hunk. A `layered context` hunk can then get lines that `region_hunks.py` does not see
once the Korean edits are undone. The apply dry run shows such a hunk as `apply`
instead of `already`. Remove the extra lines from its `after`/`after_new` by hand and
run the dry run again. In the orph2 merges this happened once, in PAL hunk 413
(GuiKeyboard).
