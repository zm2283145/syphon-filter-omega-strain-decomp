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
| `block insert` | The hunk appends whole merge_units blocks after a block end marker and has no after-context: a region-only block at the end of a part file (KOR 1063 in `man_2.c`, 854 in `guiWidget_3.c`). After a join, merge_units may rewrite the blocks (blank lines, `#if 0` wrappers, regenerated `#undef`/flush lines) and the end of the block before them, and the next part's first block follows. | Finds the blocks by their begin/end labels, nearest the mapped position, so a block with the same label as the block after it is still found. The new lines are the merged text of the blocks. The before-context is rebuilt from the merged file. The after-context is the next block's opening lines, cut before any `#include "region.h"` line. |
| `merge lines`, `merge lines dropped` | The hunk only inserts merge_units bookkeeping lines (call macros, `#if 0` wrappers, `#undef`s that a region-only block made necessary), and the rebuilt contexts do not match. | The hunk's lines become the generated lines that the merged file now has between the surviving lines around it. `merge lines dropped`: the new merge no longer writes them. The hunk then becomes an empty insertion that keeps its place and replays as `already`. Code lines in that gap are refused. |
| `layer context`, `layer moved`, ... | A layered hunk (a PAL hunk under Korean edits) whose `layered context` alignment does not hold up in its own layer. For example, merge_units put an `#undef X /* merge_units */` inside a Korean `#else` branch next to the PAL hunk (PAL 51 and 54 in `MovieSubtitles_2.c`). | The hunk is retargeted again, in the old and new files with the later layers' hunks undone (the Korean hunks as at the base and as already retargeted). Its context is then its own layer's text. `line` stays a merged-file line. The case after `layer` is the one used in that view. |

**Order and own-moment context.** The tool retargets the Korean manifest before the PAL
one, and each manifest last hunk first. This way the hunks that apply after a hunk are
already in their final form when it is placed. The `rewritten`, `block insert` and
`merge lines` cases take context lines from the merged file, which also holds those later
changes. Their `before` and `after` are therefore taken from the merged file with the
later changes undone, which is the text a replay from the base sources sees. `after_new`
(everything applied) stays the merged file's text. For example, KOR 1577 (`xlib_5.c`,
merged into `xlib_4.c`) has KOR 1578's deleted line in its after-context. If nothing
later lies near the hunk, the result is the same as before.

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

**Shared header line.** Two parts that both carry a Korean `header` hunk
(` * <unit>: N files, A-B` changed) end up changing the same header line once they are
merged (KOR 735 and 753 for guiManager_3 and guiManager_4). The first keeps the change.
Each later one keeps the merged header as an unchanged line (`old` = `new`), so a replay
changes the line only once. The report says "header line also changed by hunk K".

Further refusals: a `block insert` whose blocks are not found or not delimited in the merged
file; a block insert or `merge lines` span that contains a change of its own layer or a
later one (that text would be replayed twice); two `merge lines` hunks that take the
same lines; a layered hunk that cannot be found in its own layer's view; and, for the
merged-file cases, a later change inside the hunk's own lines.

**Not rewritten.** `progress/<serial>/report.json` is not touched;
`region_progress.py` regenerates it.

**Limitation.** A `rewritten` hunk's `old` text is kept as it was, so it describes the
file before the merge.

**Check layered hunks.** A merge can insert lines into another region's edit, for
example `#undef X /* merge_units */` lines that belong to a Korean block next to a PAL
hunk. The tool now checks every `layered context` result against the merged file and its
own layer's view of it (the later layers' hunks undone). If neither holds the hunk, the
tool places it in that view (`layer ...`) or refuses it. Hand edits like the one in
the orph2 merges (PAL hunk 413, GuiKeyboard) are no longer needed. Still run the apply dry
runs: a hunk shown as `apply` instead of `already` means the manifests are stale.

**From-scratch check.** The dry runs only show that each hunk is present in the tree. To
check that the manifests still rebuild the regional text, undo the Korean and then the PAL
hunks of the affected files (`region_retarget.revert`), apply both manifests to that text
with `region_hunks.py apply` in a scratch root, and compare the result with the tree, before
and after the join. Hunk `old`/`new` contents should be the same, apart from
`/* merge_units */` lines and the merged-file cases above.

## Reviewed source edits inside hunk-owned lines (`--source-edit`)

A join sometimes needs a US source edit in lines that region hunks own. For example,
scriptUtils needs each guarded local `ScriptArg` copy replaced by
`#include "script_arg.h"`, but Korean hunks inserted the `#ifndef SCRIPT_ARG_DEFINED` guard
lines around those copies. The normal mode refuses such an edit, and still does. The opt-in
mode carries the edit into both region layers:

```sh
# make the edit in the work tree, then list its spans (1-based lines at --base):
#   [{"file": "src/...c", "lines": [a, b], "reason": "..."}]
python tools/region_retarget.py --source-edit EDITS.json --dry-run -v   # review first
python tools/region_retarget.py --source-edit EDITS.json -v
```

Each listed file goes through these steps:

1. The tool takes the file at `--base` (T, Korean-applied) and undoes the Korean hunks
   (P) and then the PAL hunks (U), keeping track of which lines each hunk owns.
2. Each span is checked. The edit may not change anything outside the listed spans. A hunk
   whose lines cross a span edge is refused. Inside a span, the layers may differ only in
   `/* merge_units */` lines, blank lines, or preprocessor-only lines (`#ifndef`,
   `#ifdef`, `#define`, `#undef`, `#endif`) without a `REGION_` token. Any regional code
   line or `REGION_` conditional inside a span is refused, and the error names the hunk
   and the line.
   One more case counts as neutral: a hunk inside a span may split code onto other lines
   (for example `proto; typedef ...;` split around an inserted guard), provided its code
   lines, joined and with whitespace ignored, are identical in `old` and `new`. A single
   changed token makes it regional code, and the hunk is refused (scriptUtils_5 KOR 6071
   is the accepted case).
3. The span is replaced by the edited lines in all three layers, giving US+edit, PAL+edit
   and KOR+edit.
4. The hunks inside a span are retired. They become empty insertions (`old` = `new` = [])
   that keep their place and their index, so replay counts stay the same. The tool prints
   every retired hunk with its exact lines (`retire <serial> hunk K`); copy that list into
   the commit body.
5. Hunks inside a span or next to one take their context from their own layer's edited
   text, as of their moment in the replay. Other hunks of the file only have their line
   numbers shifted.
6. Before writing, the tool runs a round trip, which is mandatory. The rewritten
   manifests, applied with `region_hunks.py apply` to US+edit in a scratch root, must give
   exactly PAL+edit and then KOR+edit. Any refusal or round-trip failure writes nothing.
   `--dry-run` prints everything, round trip included, without writing.

After the edit, commit or keep the tree as the base of the join. Run merge_units and the
normal retarget against that base, then the full gate (US SHA, both region checks with
0 carried-over not matching, both replays).
