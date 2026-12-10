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


def retarget_hunk(c, old_lines, new_path, new_lines, fmap, texts):
    """Updated copy of hunk c for new_path, or (None, reason)."""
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
    out, why = _retarget(c, c_new, old_lines, new_path, new_lines, fmap, texts, p)
    if out is not None and c_new is not c and why == "same":
        why = "header"
    return out, why


def _retarget(c, c_new, old_lines, new_path, new_lines, fmap, texts, p):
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
        if res is None:
            return None, "layered change not located in the old file"
        before, new, after, after_new, j_first = res
        out.update(before=before, new=new, after=after, after_new=after_new)
        real_j = fmap.nidx[j_first] if j_first < len(fmap.nidx) else len(new_lines)
        out["line"] = real_j + 1
        same = (before, new, after, after_new) == (c_new["before"], c_new["new"], c_new["after"],
                                                   c_new.get("after_new", c_new["after"]))
        return out, "position" if same else "layered context"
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
    return None, "rebuilt context not found at the mapped line"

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

        p = cfg / "region_hunks.json"
        if p.exists():
            hunks = json.loads(p.read_text())
            olds, news, fmaps, texts = {}, {}, {}, {}
            moved = 0
            for k, c in enumerate(hunks):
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
                new_c, why = retarget_hunk(c, olds[f], nf, news[nf], fmaps[(f, nf)], texts)
                if new_c is None:
                    errors.append(f"{serial}: hunk {k} ({f}:{c.get('line')}): {why}")
                    continue
                if why != "same":
                    moved += 1
                    report[serial].append(f"hunk {k}: {f}:{c.get('line')} -> {nf}:{new_c['line']} ({why})")
                hunks[k] = new_c
            if moved:
                writes[p] = json.dumps(hunks, indent=1) + "\n"

    for serial in serials:
        for line in report[serial]:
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
