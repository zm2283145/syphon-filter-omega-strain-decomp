#!/usr/bin/env python3
"""Point the region manifests at the units and files a merge (or move) left behind.

tools/merge_units.py merges part files and per-function units into one file and
renumbers part files; tools that move units (git mv plus a splat.yaml rename) change
unit names too. The region manifests name units and source files:

  config/<serial>/region_hunks.json      hunks: "file", "line" and context lines
  config/<serial>/compiler_overrides.json region compiler per unit (keys)
  config/<serial>/absent_functions.txt   `unit function  # evidence`
  config/<serial>/region_symbols.txt     unit names in comments
  config/<serial>/symbol_map.txt         unit of every function (generated)
  progress/<serial>/region_matches.json  "unit" of every region match (generated)

This tool compares config/splat.yaml and the sources at BASE (default HEAD) with the
work tree and rewrites those entries. A unit's new name is the unit that now owns its
start address in splat.yaml (so renumbered part files are followed too). A hunk whose
file was renamed or whose file text changed is located again in the new file: its
lines are mapped through a line diff of the old and new file; the line number is
updated and, where the merge changed the lines around the change (generated
`/* merge_units */` lines, moved includes, blank lines), the context is rebuilt from
the new file. Context lines that still correspond to old context keep their manifest
text, so a PAL hunk keeps its PAL-layer context next to a Korean edit. Where the merge
rewrote the changed lines themselves (`#undef X /* merge_units */` before a macro
redefinition, a duplicate declaration put under `#if 0`), the hunk's new text becomes
the merged text of the same span ("rewritten"). Hunks recorded from a tree that ran
merge_units earlier are followed too: the ` * <unit>: N files, A-B` header line takes
the new header ("header") and a hunk that creates a whole merged file takes the whole
new file ("whole file"). A hunk that cannot be placed is reported and nothing is
written: leave that module unmerged.

Units merged into one unit must agree on their region compiler override (all the
same, or none); otherwise the tool stops without writing (the merge must be undone or
those units skipped). progress/<serial>/report.json is not touched: region_progress.py
regenerates it.

  python tools/region_retarget.py [--base REV] [--dry-run] [-v] [--map OLD=NEW ...]

Then check `python tools/region_hunks.py apply --dry-run [--serial S]` reports the same
counts as before the merge, and rerun the region checks (docs/region_progress.md).
"""
import argparse
import difflib
import json
import re
import subprocess
import sys
from collections import defaultdict
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import region_hunks as rh  # noqa: E402

CONTEXT = rh.CONTEXT
SPLAT_LINE = re.compile(r"^\s*- \[0x([0-9A-Fa-f]+),\s*([.\w]+),\s*([^\],]+?)\s*[\],]")
CODE_KINDS = {"c", "cpp", "asm", "hasm"}


def git(*args):
    return subprocess.run(["git", *args], cwd=ROOT, check=True, capture_output=True, text=True).stdout


def git_file(rev, path):
    r = subprocess.run(["git", "show", f"{rev}:{path}"], cwd=ROOT, capture_output=True)
    return r.stdout.decode("utf-8", "surrogateescape") if r.returncode == 0 else None


def parse_splat(text):
    """[(offset, kind, unit)] for the named subsegments, in file order."""
    out = []
    for line in text.splitlines():
        m = SPLAT_LINE.match(line)
        if m:
            out.append((int(m.group(1), 16), m.group(2), m.group(3)))
    return out


def unit_map(old_splat, new_splat):
    """{old unit: new unit} for every old unit whose start the work tree gives another unit."""
    def table(entries):
        code = sorted((o, u) for o, k, u in entries if k in CODE_KINDS)
        data = defaultdict(list)
        for o, k, u in entries:
            if k not in CODE_KINDS:
                data[k].append((o, u))
        return code, {k: sorted(v) for k, v in data.items()}

    def owner(rows, off):
        lo, hi = 0, len(rows)
        while lo < hi:  # last row with offset <= off
            mid = (lo + hi) // 2
            if rows[mid][0] <= off:
                lo = mid + 1
            else:
                hi = mid
        return rows[lo - 1][1] if lo else None

    old_code, _ = table(old_splat)
    new_code, new_data = table(new_splat)
    start = {}
    for o, k, u in old_splat:
        if k in CODE_KINDS:
            start.setdefault(u, o)
    out = {}
    for u, o in start.items():
        n = owner(new_code, o)
        if n is not None and n != u:
            out[u] = n
    # Units with data only: the data subsegment at the same offset.
    new_units = {u for _, _, u in new_splat}
    for o, k, u in old_splat:
        if u in start or u in out or u in new_units:
            continue
        n = owner(new_data.get(k, []), o)
        if n is not None and n != u:
            out[u] = n
    return out, {u for u in start}


def source_of(rev_or_none, unit):
    """src path of a unit's source file at rev (None: work tree)."""
    for ext in (".c", ".cpp"):
        p = f"src/{unit}{ext}"
        if rev_or_none is None:
            if (ROOT / p).exists():
                return p
        elif git_file(rev_or_none, p) is not None:
            return p
    return None


def rename_regex(mapping):
    names = sorted(mapping, key=len, reverse=True)
    if not names:
        return None
    return re.compile(r"(?<![\w/])(" + "|".join(re.escape(n) for n in names) + r")(?![\w/])")


def rename_text(text, rx, mapping):
    if rx is None:
        return text, 0
    n = [0]

    def sub(m):
        n[0] += 1
        return mapping[m.group(1)]
    return rx.sub(sub, text), n[0]


# --- hunks -----------------------------------------------------------------------

def view(lines):
    """(view lines, real index of each) without `#include "region.h"` lines."""
    idx = [i for i, l in enumerate(lines) if not rh.is_include_line(l)]
    return [lines[i] for i in idx], idx


def view_pos(idx, real):
    """Position in a view of the first kept line at or after real index."""
    lo, hi = 0, len(idx)
    while lo < hi:
        mid = (lo + hi) // 2
        if idx[mid] < real:
            lo = mid + 1
        else:
            hi = mid
    return lo


class FileMap:
    """Line correspondence between an old and a new file (views without region.h)."""

    def __init__(self, old_lines, new_lines):
        self.old, self.oidx = view(old_lines)
        self.new, self.nidx = view(new_lines)
        self.fwd, self.back = {}, {}
        sm = difflib.SequenceMatcher(None, self.old, self.new, autojunk=False)
        for tag, i1, i2, j1, j2 in sm.get_opcodes():
            if tag == "equal":
                for k in range(i2 - i1):
                    self.fwd[i1 + k] = j1 + k
                    self.back[j1 + k] = i1 + k

    def map_pos(self, i):
        """New view position for old view position i (nearest mapped line before, shifted)."""
        if i in self.fwd:
            return self.fwd[i]
        k = i - 1
        while k >= 0 and k not in self.fwd:
            k -= 1
        if k >= 0:
            return self.fwd[k] + (i - k)
        k = i + 1
        while k < len(self.old) and k not in self.fwd:
            k += 1
        return self.fwd[k] - (k - i) if k < len(self.old) else None


MERGE_HEADER = re.compile(r"^ \* \S+: \d+ files?, ")
BEGIN_MARK = re.compile(r"^/\* merge_units: begin (\S+) \*/$")
END_MARK = re.compile(r"^/\* merge_units: end (\S+) \*/$")


def block_insert(c):
    """(lead, first label, last label) for a hunk that inserts whole merge_units blocks.

    Such a hunk has no old lines and no after-context, its before-context ends at a block
    end marker, and its new lines are blank lines (lead of them) followed by one or more
    whole `begin X` .. `end Y` blocks: a region-only block appended after the last block of
    a part file. Returns None for any other hunk."""
    new = c["new"]
    if c["old"] or c["after"] or c.get("after_new") or not c["before"] or not new:
        return None
    if not END_MARK.match(c["before"][-1].strip()):
        return None
    lead = next((k for k, l in enumerate(new) if l.strip()), None)
    if lead is None or not BEGIN_MARK.match(new[lead].strip()) or not END_MARK.match(new[-1].strip()):
        return None
    return lead, BEGIN_MARK.match(new[lead].strip()).group(1), END_MARK.match(new[-1].strip()).group(1)


def carry(h_lines, fmap, center, window=400):
    """h_lines with the old->new file edits applied: each line is (segment, text).

    h_lines is aligned to the old file near view position `center`; lines that match an
    old line follow it (kept if the line survives, dropped if the merge removed it), lines
    the merge inserted between them are added, and lines not in the old file (another
    region's text) are kept. Returns (lines, first new-file index) or None."""
    lo = max(0, center - window)
    seg = fmap.old[lo:center + window]
    sm = difflib.SequenceMatcher(None, [t for _, t in h_lines], seg, autojunk=False)
    h2o = {}
    for a, b, n in sm.get_matching_blocks():
        for k in range(n):
            h2o[a + k] = lo + b + k
    if len(h2o) < max(2, len(h_lines) // 2):
        return None
    out, last_j, first_j, pending_seg = [], None, None, None
    last_k, last_sg = None, None
    for k, (sg, text) in enumerate(h_lines):
        o = h2o.get(k)
        if o is None:
            out.append((sg, text))
            continue
        j = fmap.fwd.get(o)
        if j is None:
            pending_seg = pending_seg or sg
            continue
        if last_j is not None:
            # The merge's lines go straight after the previous surviving line, ahead of
            # any other region's lines that follow it in the hunk.
            ins = [(pending_seg or last_sg, fmap.new[jj])
                   for jj in range(last_j + 1, j) if jj not in fmap.back]
            out[last_k + 1:last_k + 1] = ins
        pending_seg = None
        out.append((sg, text))
        last_k, last_sg = len(out) - 1, sg
        last_j = j
        first_j = j if first_j is None else first_j
        first_j = j if first_j is None else first_j
    if first_j is None:
        return None
    return out, first_j


def layered(c, fmap, i0):
    """(before, new, after, after_new, new-file index of the first line) for hunk c."""
    parts = {}
    for name, after in (("after", c["after"]), ("after_new", c.get("after_new", c["after"]))):
        h = [("b", t) for t in c["before"]] + [("n", t) for t in c["new"]] + [("a", t) for t in after]
        res = carry(h, fmap, i0)
        if res is None:
            return None
        lines, first_j = res
        parts[name] = lines
    a = parts["after"]
    b = parts["after_new"]
    seg = lambda ls, s: [t for g, t in ls if g == s]
    if seg(a, "b") != seg(b, "b") or seg(a, "n") != seg(b, "n"):
        return None
    before = seg(a, "b")
    # Approximate line of the change (region_hunks.py only uses it to prefer a nearby hit).
    return before, seg(a, "n"), seg(a, "a"), seg(b, "a"), first_j + len(before)


def is_whole_file(c):
    """A hunk that creates a whole merged file (exported from a tree that ran merge_units)."""
    return (not c["old"] and not c["before"] and c.get("line", 1) == 1
            and any(l.startswith(" * One translation unit merged") for l in c["new"][:4]))


def dropped(text, new_lines):
    """Hunk lines (stripped, non-blank) the merged file no longer has, even renamed.

    merge_units bookkeeping lines (`/* merge_units */`) may go: a Korean hunk recorded
    in a merged tree carries them, and the new merge writes its own. Other lines count
    as kept if the file has them or a close variant (merge_units renames per-part
    types, e.g. `V` to `V_0025CDC0`)."""
    have = {l.strip() for l in new_lines}
    out = []
    for t in text:
        if "merge_units" in t or t in have:
            continue
        cands = difflib.get_close_matches(t, have, n=1, cutoff=0.75)
        if not cands:
            out.append(t)
    return out


def revert(lines, later):
    """lines with the later layers' hunks undone (last first), as region_hunks.py apply sees
    a lower layer's text; and for each line its index in lines (None: a restored old line)."""
    view, src = list(lines), list(range(len(lines)))
    for c in reversed(later):
        for after in (c["after"], c.get("after_new", c["after"])):
            full = c["before"] + c["new"] + after
            if not full:
                continue
            hits = rh.occurrences(view, full, len(c["before"]))
            if not hits:
                continue
            i = min(hits, key=lambda h: abs(h + 1 - c.get("line", 0))) + len(c["before"])
            view[i:i + len(c["new"])] = c["old"]
            src[i:i + len(c["new"])] = [None] * len(c["old"])
            break
    return view, src


FROM_MERGED = {"rewritten", "block insert", "merge lines", "merge lines dropped"}


def own_context(out, new_lines, after, p):
    """out with the before/after-context of its own moment in the replay.

    The cases in FROM_MERGED take context lines from the merged file, which also holds the
    changes applied after this one (later hunks of its manifest, later manifests). A replay
    from the base sources applies the hunk before those. If region_hunks.py would not place
    the hunk at its spot in that text (the merged file with those changes undone), `before`
    and `after` are taken from that text; `after_new` (all applied) stays the merged file's.
    Otherwise the hunk is returned unchanged. (None, reason) if neither replays."""
    rv, src = revert(new_lines, after)
    if rv == new_lines:
        return out, None
    pos = {r: i for i, r in enumerate(src) if r is not None}
    s, n = out["line"] - 1, len(out["new"])
    a = pos.get(s, None) if n else next((pos[r] for r in range(s, len(new_lines)) if r in pos), len(rv))
    if a is None or rv[a:a + n] != out["new"] or (n and pos.get(s + n - 1) != a + n - 1):
        return None, "a later change lies inside the hunk's lines"
    # The text the hunk is applied to in that replay, and whether it is placed there.
    pre = rv[:a] + out["old"] + rv[a + n:]

    def replays(h):
        hit, _ = rh.locate({p: pre}, [p], h["before"], h["old"], h["after"], (p, a + 1))
        return hit is not None and hit[1] == a
    if replays(out):
        return out, None  # the merged-file context already does (the usual case: no change)
    before = rv[max(0, a - len(out["before"])):a]
    aft = []
    for l in rv[a + n:a + n + CONTEXT]:
        if rh.is_include_line(l):
            break
        aft.append(l)
    if a + n + len(aft) == len(rv) and aft and aft[-1] == "":
        aft.pop()
    res = dict(out, before=before, after=aft)
    if not replays(res):
        return None, "context of its own moment not placed"
    if not rh.is_applied({p: new_lines}, [p], res):
        return None, "context of its own moment not found in the merged file"
    return res, None


def retarget_hunk(c, old_lines, new_path, new_lines, fmap, texts, later=None, after=None):
    """Updated copy of hunk c for new_path, or (None, reason).

    later: (old, new) hunks of the later layers (the Korean ones for a PAL hunk) for this
    file, as at the base and as retargeted; used to place a layered hunk in its own layer."""
    p = ROOT / new_path
    texts[p] = new_lines
    if is_whole_file(c):
        # The file now holds more blocks: the hunk creates the whole merged file.
        body = new_lines[:-1] if new_lines and new_lines[-1] == "" else new_lines
        out = dict(c, file=new_path, line=1, new=list(body), after=[], after_new=[])
        if 0 in {i for _, i in rh.is_applied(texts, [p], out)}:
            return out, "whole file"
        return None, "whole-file hunk not found"
    # merge_units header lines (" * <unit>: N files, A-B") now describe the larger merge.
    hdr = next((l for l in new_lines[:4] if MERGE_HEADER.match(l)), None)
    if hdr is not None:
        fix = lambda ls: [hdr if MERGE_HEADER.match(l) else l for l in ls]
        c_new = dict(c, new=fix(c["new"]), before=fix(c["before"]), after=fix(c["after"]))
        if "after_new" in c:
            c_new["after_new"] = fix(c["after_new"])
    else:
        c_new = c
    out, why = _retarget(c, c_new, old_lines, new_path, new_lines, fmap, texts, p, later)
    if out is not None and after and why in FROM_MERGED:
        res, err = own_context(out, new_lines, after, p)
        if res is None:
            # As before this check existed: context from the merged file. Reported, since a
            # replay from the base sources may not find such a hunk.
            return out, f"{why}; merged-file context: {err}"
        out = res
    if out is not None and c_new is not c and why == "same":
        why = "header"
    return out, why


def in_layer(out, p, new_lines, new_rv):
    """The hunk is found applied in the merged file or in its own layer's view of it."""
    return bool(rh.is_applied({p: new_lines}, [p], out) or rh.is_applied({p: new_rv}, [p], out))


def retarget_in_layer(c, c_new, old_lines, new_path, new_lines, later, p):
    """Retarget a layered hunk against the files with the later layers' hunks undone.

    merge_units can insert lines into a later layer's edit next to the hunk (e.g. an
    `#undef X /* merge_units */` inside a Korean `#else` branch). Aligned against the
    merged file, such lines end up in this layer's context, which region_hunks.py does not
    see once the later edits are undone. In the reverted views the hunk is found with its
    own context, and its context is this layer's text. `line` is the merged file's line."""
    later_old, later_new = later
    old_rv, _ = revert(old_lines, later_old)
    new_rv, src = revert(new_lines, later_new)
    fm = FileMap(old_rv, new_rv)
    texts = {p: new_rv}
    out, why = _retarget(c, c_new, old_rv, new_path, new_rv, fm, texts, p, None)
    if out is None:
        return None, f"layered change not placed in its own layer ({why})"
    if not rh.is_applied({p: new_rv}, [p], out):
        return None, "layered change not found in its own layer"
    k = out["line"] - 1
    while k < len(src) and src[k] is None:
        k += 1
    out["line"] = (src[k] if k < len(src) else len(new_lines)) + 1
    return out, f"layer {why}"


def is_merge_line(line):
    """A merge_units bookkeeping line (`... /* merge_units */`, block markers) or a blank line."""
    return not line.strip() or "/* merge_units" in line


def retarget_merge_lines(c, fmap, new_lines, i0, texts, p, out):
    """Place a hunk that only inserts merge_units bookkeeping lines.

    A region recorded in a merged tree can insert generated lines of its own (call macros,
    `#if 0` wrappers, `#undef`s that a region-only block made necessary). The new merge
    generates them again for the whole file, or no longer at all. The hunk's lines are
    replaced by the generated lines the merged file now has between the surviving lines
    around it (none: the hunk becomes an empty insertion that only holds its place). Code
    lines there are refused: they are not the hunk's."""
    k = i0 - 1
    while k >= 0 and k not in fmap.fwd:
        k -= 1
    m = i0 + len(c["new"])
    while m < len(fmap.old) and m not in fmap.fwd:
        m += 1
    lo = fmap.fwd[k] + 1 if k >= 0 else 0
    hi = fmap.fwd[m] if m < len(fmap.old) else len(fmap.new)
    if hi < lo:
        return None, "merge_units lines not placed"
    between = fmap.new[lo:hi]
    if not all(map(is_merge_line, between)):
        return None, "merge_units lines replaced by code"
    real_lo = fmap.nidx[lo] if lo < len(fmap.nidx) else len(new_lines)
    before = fmap.new[max(0, lo - CONTEXT):lo]
    real_hi = fmap.nidx[hi] if hi < len(fmap.nidx) else len(new_lines)
    after = []
    for l in new_lines[real_hi:real_hi + CONTEXT]:
        if rh.is_include_line(l):
            break
        after.append(l)
    out.update(new=list(between), before=before, after=after, after_new=list(after), line=real_lo + 1)
    if real_lo in {i for _, i in rh.is_applied(texts, [p], out)}:
        return out, "merge lines" if between else "merge lines dropped"
    return None, "merge_units lines not found at the mapped line"


def _retarget(c, c_new, old_lines, new_path, new_lines, fmap, texts, p, later=None):
    # Where the change is in the old file: found with its context (the manifest line
    # may be stale), else the manifest line.
    old_p = Path("/old") / c["file"]
    old_hits = sorted({i for _, i in rh.is_applied({old_p: old_lines}, [old_p], c)})
    real_i0 = c.get("line", 1) - 1
    if old_hits:
        real_i0 = min(old_hits, key=lambda i: abs(i - real_i0))
    i0 = view_pos(fmap.oidx, real_i0)
    j0 = fmap.map_pos(i0)
    if j0 is None:
        return None, "no corresponding lines"
    n_new = len(c_new["new"])
    hits = sorted({i for _, i in rh.is_applied(texts, [p], c_new)})
    real_j0 = fmap.nidx[j0] if j0 < len(fmap.nidx) else len(new_lines)
    out = dict(c_new, file=new_path)
    if hits and (not old_hits or real_j0 in hits):
        best = min(hits, key=lambda i: abs(i - real_j0))
        out["line"] = best + 1
        return out, "moved" if out["line"] != c.get("line") or new_path != c["file"] else "same"
    if not old_hits:
        # Not in the old file with its own context: a change a later region's edit rewrote
        # (region_hunks.py finds it in the file with those edits undone). Carry the merge's
        # line edits over into the hunk's own text.
        res = layered(c_new, fmap, i0)
        if res is not None:
            before, new, after, after_new, j_first = res
            out.update(before=before, new=new, after=after, after_new=after_new)
            real_j = fmap.nidx[j_first] if j_first < len(fmap.nidx) else len(new_lines)
            out["line"] = real_j + 1
            same = (before, new, after, after_new) == (c_new["before"], c_new["new"], c_new["after"],
                                                       c_new.get("after_new", c_new["after"]))
            why = "position" if same else "layered context"
            if same or not later or not later[1] or in_layer(out, p, new_lines, revert(new_lines, later[1])[0]):
                return out, why
        if not later or not later[1]:
            return None, "layered change not located in the old file"
        # The alignment put lines of another layer into the hunk (or found nothing):
        # place it in its own layer's view instead.
        return retarget_in_layer(c, c_new, old_lines, new_path, new_lines, later, p)
    # Context changed (or the applied text lies under a later region's edit):
    # rebuild the context from the new file, keeping manifest text for lines that map back,
    # so only lines the merge inserted or rewrote are taken from the new file.
    old_lo = i0 - len(c_new["before"])
    before = []
    for j in range(max(0, j0 - CONTEXT), j0):
        o = fmap.back.get(j)
        before.append(c_new["before"][o - old_lo] if o is not None and old_lo <= o < i0 else fmap.new[j])
    after, after_new = [], []
    old_hi = i0 + len(c["new"])
    for j in range(j0 + n_new, min(len(fmap.new), j0 + n_new + CONTEXT)):
        o = fmap.back.get(j)
        if o is not None and old_hi <= o < old_hi + len(c_new["after"]):
            after.append(c_new["after"][o - old_hi])
            after_new.append(c_new.get("after_new", c_new["after"])[o - old_hi])
        else:
            after.append(fmap.new[j])
            after_new.append(fmap.new[j])
    out.update(before=before, after=after, after_new=after_new, line=real_j0 + 1)
    if real_j0 in {i for _, i in rh.is_applied(texts, [p], out)}:
        return out, "context"
    # Context taken entirely from the new file (the merge rewrote the manifest's context,
    # e.g. dropped a duplicate declaration next to the change).
    before = fmap.new[max(0, j0 - CONTEXT):j0]
    after = fmap.new[j0 + n_new:j0 + n_new + CONTEXT]
    out.update(before=before, after=after, after_new=list(after))
    if real_j0 in {i for _, i in rh.is_applied(texts, [p], out)}:
        return out, "new context"
    if old_hits and not c_new["old"] and c_new["new"] and all(map(is_merge_line, c_new["new"])):
        return retarget_merge_lines(c_new, fmap, new_lines, i0, texts, p, out)
    # The merge rewrote the changed lines themselves (e.g. `#undef X /* merge_units */`
    # before a macro redefinition, or a duplicate declaration under `#if 0`): the change
    # now introduces the merged text of the same span.
    if old_hits and c["new"]:
        j1 = fmap.map_pos(i0 + len(c["new"]) - 1)
        if j1 is not None and j0 <= j1 < j0 + 3 * len(c["new"]) + 10:
            new = fmap.new[j0:j1 + 1]
            # The merge must have kept the hunk's code: a span that lost most of it means
            # merge_units dropped region-only text (e.g. after a part's last end marker).
            kept = {l.strip() for l in new}
            text = [l.strip() for l in c_new["new"] if l.strip()]
            if sum(l in kept for l in text) * 2 < len(text) and dropped(text, new_lines):
                return None, "the merge dropped the hunk's lines"
            before = fmap.new[max(0, j0 - CONTEXT):j0]
            after = fmap.new[j1 + 1:j1 + 1 + CONTEXT]
            out.update(new=new, before=before, after=after, after_new=list(after))
            if real_j0 in {i for _, i in rh.is_applied(texts, [p], out)}:
                return out, "rewritten"
    blk = block_insert(c_new)
    if blk is not None:
        return retarget_block(c_new, blk, fmap, new_lines, i0, j0, texts, p, dict(c_new, file=new_path))
    return None, "rebuilt context not found at the mapped line"

def retarget_block(c, blk, fmap, new_lines, i0, j0, texts, p, out):
    """Place a block-insert hunk (see block_insert) in the merged file.

    The merge can rewrite the inserted blocks (blank lines, `#if 0` wrappers, the generated
    `#undef`/flush lines) and the lines around them: the end of the block before it and,
    once the part is merged into a larger file, the next part's first block instead of the
    end of the file. The blocks are found by their begin/end labels (the occurrence nearest
    the mapped position); their merged text becomes the new lines. The before-context is
    rebuilt from the merged file, keeping the manifest's text for lines that map back to
    the old before-context (another region's text). The after-context is the next block's
    opening lines, up to an `#include "region.h"` line (exported context never has one)."""
    lead, first, last = blk
    bm, em = f"/* merge_units: begin {first} */", f"/* merge_units: end {last} */"
    begins = [j for j, l in enumerate(fmap.new) if l.strip() == bm]
    if not begins:
        return None, f"inserted block {first} not in the merged file"
    b = min(begins, key=lambda j: (abs(j - lead - j0), j))
    e = next((j for j in range(b, len(fmap.new)) if fmap.new[j].strip() == em), None)
    s = b - lead
    if e is None or s < 0 or fmap.new[s:b] != c["new"][:lead]:
        return None, f"inserted blocks {first}..{last} not delimited in the merged file"
    real_s, real_e = fmap.nidx[s], fmap.nidx[e]
    new = new_lines[real_s:real_e + 1]
    kept = {l.strip() for l in new}
    text = [l.strip() for l in c["new"] if l.strip() and "merge_units" not in l]
    if sum(l in kept for l in text) * 2 < len(text) and dropped(text, new_lines):
        return None, "the merge dropped the hunk's lines"
    old_lo = i0 - len(c["before"])
    before = []
    for j in range(max(0, s - CONTEXT), s):
        o = fmap.back.get(j)
        before.append(c["before"][o - old_lo] if o is not None and old_lo <= o < i0 else fmap.new[j])
    after = []
    for l in new_lines[real_e + 1:real_e + 1 + CONTEXT]:
        if rh.is_include_line(l):
            break
        after.append(l)
    if real_e + 1 + len(after) == len(new_lines) and after and after[-1] == "":
        after.pop()  # the file's final newline, not a line (old blocks at EOF had no after-context)
    out.update(new=new, before=before, after=after, after_new=list(after), line=real_s + 1)
    if real_s in {i for _, i in rh.is_applied(texts, [p], out)}:
        return out, "block insert"
    out.update(before=fmap.new[max(0, s - CONTEXT):s])
    if real_s in {i for _, i in rh.is_applied(texts, [p], out)}:
        return out, "block insert"
    return None, "block insert not found at the merged blocks"


def share_headers(hunks, ks):
    """Header hunks (one ` * <unit>: N files, A-B` line changed into another) among hunks[k]
    for k in ks that now change the same line of the same file, because their part files
    were merged into one: the first keeps the change, each later one keeps the merged header
    as an unchanged line (old = new), so a replay changes the line once. Returns
    [(k, first k)] for the hunks changed."""
    seen, out = {}, []
    for k in sorted(ks):
        c = hunks[k]
        if not (len(c["old"]) == len(c["new"]) == 1 and c["old"] != c["new"]
                and MERGE_HEADER.match(c["new"][0]) and MERGE_HEADER.match(c["old"][0])):
            continue
        key = (c["file"], c.get("line"))
        if key in seen:
            hunks[k] = dict(c, old=list(c["new"]))
            out.append((k, seen[key]))
        else:
            seen[key] = k
    return out


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--base", default="HEAD", help="revision before the merge (default HEAD)")
    ap.add_argument("--map", action="append", default=[], metavar="OLD=NEW",
                    help="extra unit rename (normally derived from splat.yaml)")
    ap.add_argument("--serial", action="append", help="region serials (default: every config/*/region.json)")
    ap.add_argument("--dry-run", action="store_true")
    ap.add_argument("-v", "--verbose", action="store_true")
    args = ap.parse_args()

    old_splat = parse_splat(git_file(args.base, "config/splat.yaml"))
    new_splat = parse_splat((ROOT / "config/splat.yaml").read_text())
    mapping, old_units = unit_map(old_splat, new_splat)
    for m in args.map:
        o, n = m.split("=", 1)
        mapping[o] = n
    new_units = {u for _, _, u in new_splat}
    for o, n in sorted(mapping.items()):
        print(f"unit {o} -> {n}")
    rx = rename_regex(mapping)
    serials = args.serial or sorted(p.parent.name for p in (ROOT / "config").glob("*/region.json"))

    # Old source path -> new source path, for renamed units and for files whose text changed.
    file_map = {}
    for o, n in mapping.items():
        op, np_ = source_of(args.base, o), source_of(None, n)
        if op and np_:
            file_map[op] = np_
    changed = set(git("diff", "--name-only", args.base, "--", "src").split())
    changed |= {l[3:] for l in git("status", "--porcelain", "--", "src").splitlines() if l[:2] != "??"}

    writes, errors, report = {}, [], defaultdict(list)
    blocks, final, spans = [], {}, []  # placed block inserts; every serial's hunks after retargeting
    for serial in serials:
        cfg, prog = ROOT / "config" / serial, ROOT / "progress" / serial

        # Region compiler overrides: merged units must agree.
        p = cfg / "compiler_overrides.json"
        if p.exists():
            ov = json.loads(p.read_text())
            groups = defaultdict(list)
            for u in old_units:
                groups[mapping.get(u, u)].append(u)
            for n, us in groups.items():
                if len(us) < 2:
                    continue
                vals = {json.dumps(ov.get(u), sort_keys=True) for u in us}
                if len(vals) > 1:
                    errors.append(f"{serial}: {n} would merge units with different region compiler "
                                  f"overrides: " + ", ".join(f"{u}={ov.get(u)}" for u in sorted(us)))
            new_ov = {}
            for k, v in ov.items():
                nk = mapping.get(k, k)
                if nk in new_ov and new_ov[nk] != v:
                    errors.append(f"{serial}: compiler_overrides {k} -> {nk} conflicts")
                new_ov[nk] = v
            if new_ov != ov:
                indent = next((i for i in (1, 2, 4) if json.dumps(ov, indent=i) + "\n" == p.read_text()), 1)
                writes[p] = json.dumps(new_ov, indent=indent) + "\n"
                report[serial].append(f"compiler_overrides.json: {sum(k in mapping for k in ov)} keys")

        for name in ("absent_functions.txt", "region_symbols.txt", "symbol_map.txt"):
            p = cfg / name
            if p.exists():
                text, n = rename_text(p.read_text(), rx, mapping)
                if n:
                    writes[p] = text
                    report[serial].append(f"{name}: {n} unit names")
        p = cfg / "absent_functions.txt"
        if p in writes:
            for line in writes[p].splitlines():
                parts = line.partition("#")[0].split()
                if len(parts) == 2 and parts[0] not in new_units:
                    errors.append(f"{serial}: absent_functions names unknown unit {parts[0]}")

        p = prog / "region_matches.json"
        if p.exists():
            doc = json.loads(p.read_text())
            n = 0
            for key, rows in doc.items():
                if isinstance(rows, list):
                    for r in rows:
                        if isinstance(r, dict) and r.get("unit") in mapping:
                            r["unit"] = mapping[r["unit"]]
                            n += 1
            if n:
                writes[p] = json.dumps(doc, indent=1) + "\n"
                report[serial].append(f"region_matches.json: {n} entries")

    base_hunks = {s: json.loads((ROOT / "config" / s / "region_hunks.json").read_text())
                  for s in serials if (ROOT / "config" / s / "region_hunks.json").exists()}
    for serial in reversed(serials):
        cfg = ROOT / "config" / serial
        p = cfg / "region_hunks.json"
        if p.exists():
            hunks = json.loads(p.read_text())
            later_serials = [s for s in serials[serials.index(serial) + 1:] if s in final]
            olds, news, fmaps, texts = {}, {}, {}, {}
            moved, retargeted = 0, set()
            # Last first: a hunk's own-moment context undoes the later hunks, already retargeted.
            for k in reversed(range(len(hunks))):
                c = hunks[k]
                f = c["file"]
                nf = file_map.get(f, f)
                if nf == f and f not in changed:
                    continue
                if not (ROOT / nf).exists():
                    errors.append(f"{serial}: hunk {k} ({f}:{c.get('line')}): {nf} does not exist")
                    continue
                if f not in olds:
                    t = git_file(args.base, f)
                    olds[f] = t.replace("\r\n", "\n").split("\n") if t is not None else None
                if olds[f] is None:
                    continue
                if nf not in news:
                    news[nf] = (ROOT / nf).read_bytes().decode("utf-8", "surrogateescape") \
                        .replace("\r\n", "\n").split("\n")
                if (f, nf) not in fmaps:
                    fmaps[(f, nf)] = FileMap(olds[f], news[nf])
                later = ([h for s in later_serials for h in base_hunks[s] if h["file"] == f],
                         [h for s in later_serials for h in final[s] if h["file"] == nf])
                after = [h for h in hunks[k + 1:] if h["file"] == nf] + later[1]
                new_c, why = retarget_hunk(c, olds[f], nf, news[nf], fmaps[(f, nf)], texts,
                                           later if later_serials else None, after)
                if new_c is None:
                    errors.append(f"{serial}: hunk {k} ({f}:{c.get('line')}): {why}")
                    continue
                if why.startswith("merge lines") and new_c["new"]:
                    spans.append((serial, k, nf, new_c["line"] - 1, new_c["line"] - 1 + len(new_c["new"])))
                if why.startswith("block insert"):
                    blocks.append((serial, k, nf, new_c["line"] - 1, new_c["line"] - 1 + len(new_c["new"])))
                if why != "same":
                    moved += 1
                    report[serial].append((k, f"hunk {k}: {f}:{c.get('line')} -> {nf}:{new_c['line']} ({why})"))
                hunks[k] = new_c
                retargeted.add(k)
            for k, k0 in share_headers(hunks, retargeted):
                report[serial].append((k, f"hunk {k}: {hunks[k]['file']}:{hunks[k].get('line')} header line "
                                          f"also changed by hunk {k0} (now unchanged)"))
                moved += 1
            final[serial] = hunks
            if moved:
                writes[p] = json.dumps(hunks, indent=1) + "\n"

    # A block insert's new lines are the merged text: no change of its own layer or a later
    # one may lie inside it (that text would be replayed twice). Serials apply in sorted order.
    # Hunks that take the merge's generated lines must not take the same lines twice.
    for a in spans:
        for b in spans:
            if a[:2] < b[:2] and a[0] == b[0] and a[2] == b[2] and a[3] < b[4] and b[3] < a[4]:
                errors.append(f"{a[0]}: hunks {a[1]} and {b[1]} ({a[2]}:{a[3] + 1}) take the same merge_units lines")
    for serial, k, nf, lo, hi in blocks:
        for s2 in serials[serials.index(serial):]:
            for k2, c2 in enumerate(final.get(s2, [])):
                if (s2, k2) != (serial, k) and c2["file"] == nf and lo < c2.get("line", 0) - 1 < hi:
                    errors.append(f"{serial}: hunk {k} ({nf}:{lo + 1}): block insert contains "
                                  f"{s2} hunk {k2} ({nf}:{c2.get('line')})")

    for serial in serials:
        rows = report[serial]
        for line in [r for r in rows if isinstance(r, str)] + [r[1] for r in sorted(r for r in rows if isinstance(r, tuple))]:
            print(f"{serial}: {line}")
    for e in errors:
        print("ERROR", e)
    if errors:
        print("nothing written")
        return 1
    for p, text in writes.items():
        if not args.dry_run:
            p.write_text(text, newline="\n")
    print(f"{len(writes)} files {'to rewrite (dry run)' if args.dry_run else 'rewritten'}")
    return 0


if __name__ == "__main__":
    sys.exit(main())
