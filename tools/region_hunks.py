#!/usr/bin/env python3
"""Carry region-guarded source edits between trees whose files may have moved.

The PAL edits are small line changes (a literal or a pad size wrapped in
REGION_SEL). Unit merges move code into combined files, so a plain patch does
not apply. This tool exports each change as old/new lines plus surrounding
context and applies it by finding the old lines anywhere in src/ and include/,
using as much context as needed to make the location unique.

  python tools/region_hunks.py export BASE [-o region_hunks.json | --serial SERIAL]
  python tools/region_hunks.py apply [MANIFEST...] [--serial SERIAL] [--dry-run]

Manifests default to config/<serial>/region_hunks.json. `apply` without
manifests applies the PAL one (SCES_520.33); with `--serial SCKA_200.32` it
applies the PAL one and then the Korean one, whose edits are relative to the
PAL-edited text. A change that a later manifest rewrote (a PAL REGION_SEL the
Korean edits wrap) counts as already applied when that later change is.

Lines that only add `#include "region.h"` are not exported; apply adds the
include to every file it changes that lacks it. Already applied changes are
reported as such, so apply can be rerun.
"""
import argparse
import json
import re
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
DEFAULT_SERIAL = "SCES_520.33"
CONTEXT = 6
INCLUDE = '#include "region.h"\n'
SKIP_FILES = {"include/region.h"}


def is_include_line(line):
    return re.match(r'\s*#include "region\.h"', line) is not None


def parse_diff(text):
    """Yield (file, lines) for each hunk; lines are (tag, text) with tag in ' -+'."""
    file = None
    hunk = None
    start = 0
    for line in text.splitlines():
        if line.startswith("diff "):
            if hunk:
                yield file, start, hunk
            file, hunk = None, None
            continue
        if line.startswith("+++ "):
            file = None if line[4:] == "/dev/null" else line[6:]
            continue
        if line.startswith("--- ") or line.startswith("index ") or line.startswith("new file") \
                or line.startswith("deleted file"):
            continue
        if line.startswith("@@"):
            if hunk:
                yield file, start, hunk
            hunk = []
            start = int(re.match(r"@@ -\d+(?:,\d+)? \+(\d+)", line).group(1))
            continue
        if hunk is not None and line[:1] in " -+":
            hunk.append((line[0], line[1:]))
    if hunk:
        yield file, start, hunk


def split_changes(file, start, hunk):
    """Split a hunk into change blocks, each with its own context."""
    # Pieces of the hunk: context lines, and change blocks with their old and new lines.
    pieces = []
    i = 0
    while i < len(hunk):
        j = i
        if hunk[i][0] == " ":
            while j < len(hunk) and hunk[j][0] == " ":
                j += 1
            lines = [t for _, t in hunk[i:j]]
            pieces.append((i, lines, lines, False))
        else:
            while j < len(hunk) and hunk[j][0] != " ":
                j += 1
            old = [t for tag, t in hunk[i:j] if tag == "-"]
            new = [t for tag, t in hunk[i:j] if tag == "+" and not is_include_line(t)]
            blank_only = not old and not any(l.strip() for l in new)
            pieces.append((i, old, new, old != new and not blank_only))
        i = j

    # Changes apply in order, so the context before a change is the new text of earlier
    # changes, and the context after it the old text (after_new: once all are applied).
    def side(ps, new):
        return [t for _, o, n, exported in ps for t in (n if new and exported else o)]

    out = []
    for k, (i, old, new, exported) in enumerate(pieces):
        if not exported:
            continue
        line = start + sum(1 for tag, _ in hunk[:i] if tag != "-")
        out.append({"file": file, "line": line, "before": side(pieces[:k], True)[-CONTEXT:],
                    "old": old, "new": new, "after": side(pieces[k + 1:], False)[:CONTEXT],
                    "after_new": side(pieces[k + 1:], True)[:CONTEXT]})
    return out


def cmd_export(args):
    diff = subprocess.run(["git", "diff", "-U%d" % CONTEXT, args.base, args.head, "--", "src", "include"],
                          cwd=ROOT, check=True, capture_output=True, text=True).stdout
    changes = []
    for file, start, hunk in parse_diff(diff):
        if file is None or file in SKIP_FILES:
            continue
        changes.extend(split_changes(file, start, hunk))
    Path(args.output).write_text(json.dumps(changes, indent=1) + "\n")
    print(f"{len(changes)} changes in {len({c['file'] for c in changes})} files -> {args.output}")


def occurrences(lines, block, at=0):
    """Start indices of block in lines.

    Exported context never contains `#include "region.h"` lines, but apply adds that line
    to the files it changes (after the header comment, i.e. inside the context of a change
    near the top of a file). When the block is not found as it stands, it is looked for in
    the lines without those include lines; such a hit is accepted only when the include
    lies in the first `at` lines of the block (the `before` context), and the index returned
    is the one for which index + at is the true position of block[at]."""
    n = len(block)
    hits = [i for i in range(len(lines) - n + 1) if lines[i:i + n] == block]
    if hits or not n or max(block, key=len) not in lines or any(is_include_line(l) for l in block):
        return hits  # (a line of the block that the file lacks rules the file out cheaply)
    keep = [i for i, l in enumerate(lines) if not is_include_line(l)]
    if len(keep) == len(lines):
        return hits
    view = [lines[i] for i in keep]
    keep.append(len(lines))
    return [keep[j + at] - at for j in range(len(view) - n + 1)
            if view[j:j + n] == block and (at >= n or keep[j + n - 1] - keep[j + at] == n - 1 - at)]


def locate(texts, files, before, old, after, near=None):
    """Unique (file, start) of old in files, using the least context that is unique.

    Identical code can occur twice in a file; with full context still ambiguous,
    near=(file, line) picks the occurrence closest to the line the change had."""
    hits = []
    for k in range(max(len(before), len(after)) + 1):
        b = before[len(before) - min(k, len(before)):]
        a = after[:min(k, len(after))]
        block = b + old + a
        if not block:
            # An insertion without context is "found" at every line: that is no evidence, and
            # the nearest-line choice below must not fall back on it.
            continue
        found = [(f, i + len(b)) for f in files for i in occurrences(texts[f], block, len(b))]
        if len(found) == 1:
            return found[0], None
        if not found:
            break
        hits = found
    if not hits:
        return None, "not found"
    if near is not None:
        same = [h for h in hits if h[0] == near[0]]
        if same:
            return min(same, key=lambda h: abs(h[1] + 1 - near[1])), None
    return None, "ambiguous"


def candidate_files(root, change, cache):
    preferred = root / change["file"]
    files = [preferred] if preferred.exists() else []
    if "all" not in cache:
        cache["all"] = sorted(p for d in ("src", "include") for p in (root / d).rglob("*")
                              if p.suffix in (".c", ".cpp", ".h") and p.is_file())
    return files, cache["all"]


def add_include(lines):
    if any(is_include_line(l) for l in lines):
        return lines
    text = "".join(l + "\n" for l in lines)
    m = re.match(r"\s*/\*.*?\*/\s*\n", text, re.S)
    k = text[:m.end()].count("\n") if m else 0
    if m is None and lines and lines[0].startswith("#ifndef") and len(lines) > 1 and lines[1].startswith("#define"):
        k = 2
    return lines[:k] + [INCLUDE.rstrip("\n")] + lines[k:]


def manifest_path(serial):
    return f"config/{serial}/region_hunks.json"


def manifests(args):
    """Manifests to apply, in order: the given files, else PAL then the --serial region's."""
    if args.manifest:
        return args.manifest
    out = [manifest_path(DEFAULT_SERIAL)]
    if args.serial != DEFAULT_SERIAL:
        out.append(manifest_path(args.serial))
    return out


def without_kor(line):
    """The line with Korean selections removed: REGION_KSEL(a, b) -> a, `|| REGION_KOR` dropped."""
    line = line.replace(" || REGION_KOR", "")
    while "REGION_KSEL(" in line:
        i = line.index("REGION_KSEL(")
        depth, j, comma = 0, i + len("REGION_KSEL"), None
        while j < len(line):
            ch = line[j]
            depth += ch == "("
            depth -= ch == ")"
            if ch == "," and depth == 1 and comma is None:
                comma = j
            if depth == 0:
                break
            j += 1
        if comma is None or j >= len(line):
            break
        line = line[:i] + line[i + len("REGION_KSEL("):comma] + line[j + 1:]
    return line


def is_applied(texts, files, c):
    full_new = c["before"] + c["new"] + c.get("after_new", c["after"])
    full_old = c["before"] + c["new"] + c["after"]
    found = [(p, i + len(c["before"])) for p in files for full in (full_new, full_old)
             for i in occurrences(texts[p], full, len(c["before"]))]
    if found or any("REGION_K" in l for l in full_new + full_old):
        return found
    # A non-Korean change in text that Korean edits have since wrapped.
    return [(p, i + len(c["before"])) for p in files for view in [[without_kor(l) for l in texts[p]]]
            for full in (full_new, full_old) for i in occurrences(view, full, len(c["before"]))]


def contains(lines, block):
    return bool(block) and bool(occurrences(lines, block))


def cmd_apply(args):
    root = Path(args.root).resolve()
    changes, layer = [], []
    paths = [Path(m) if Path(m).exists() else root / m for m in manifests(args)]
    for m, p in enumerate(paths):
        cs = json.loads(p.read_text())
        changes.extend(cs)
        layer.extend([m] * len(cs))
    # Other regions' manifests are not applied, only consulted for rewritten changes.
    others = [c for p in sorted((root / "config").glob("*/region_hunks.json"))
              if p.resolve() not in {q.resolve() for q in paths} for c in json.loads(p.read_text())]
    texts, raw, crlf, cache, touched = {}, {}, set(), {}, set()
    status = {}

    def raw_of(p):
        if p not in raw:
            raw[p] = p.read_bytes().decode("utf-8", "surrogateescape")
        return raw[p]

    def text_of(p):
        if p not in texts:
            t = raw_of(p)
            if "\r\n" in t:
                crlf.add(p)
            texts[p] = t.replace("\r\n", "\n").split("\n")
        return texts[p]

    views = {}

    def reverted(p, m):
        """The file as it was before the changes of later manifests and other regions, which
        are undone (last first) where found with their full context. A change those edits
        rewrote around (an insertion next to a Korean edit) is then found as applied."""
        if (p, m) not in views:
            view = raw_of(p).replace("\r\n", "\n").split("\n")
            for later in reversed([c for c, n in zip(changes, layer) if n > m] + others):
                for after in (later["after"], later.get("after_new", later["after"])):
                    full = later["before"] + later["new"] + after
                    if not full:
                        continue
                    hits = occurrences(view, full, len(later["before"]))
                    if not hits:
                        continue
                    if len(hits) > 1 and later["file"] == p.relative_to(root).as_posix():
                        hits = [min(hits, key=lambda i: abs(i + 1 - later.get("line", 0)))]
                    if len(hits) == 1:
                        i = hits[0] + len(later["before"])
                        view[i:i + len(later["new"])] = later["old"]
                        break
            views[(p, m)] = view
        return views[(p, m)]

    def superseded(k, c):
        """A change rewritten by a later (or another region's) change that is already applied,
        e.g. a PAL REGION_SEL that the Korean edits wrap in REGION_KSEL."""
        for later in changes[k + 1:] + others:
            if contains(later["old"], c["new"]):
                _, every = candidate_files(root, later, cache)
                needle = later["new"][0] if later["new"] else None
                fs = [p for p in every if needle and needle in raw_of(p)]
                for p in fs:
                    text_of(p)
                done = is_applied(texts, fs, later)
                if done:
                    return ("already", done[0])
        return None

    for k, c in enumerate(changes):
        preferred, everything = candidate_files(root, c, cache)
        groups = []
        for files in (preferred, everything):
            if not files:
                continue
            if files is everything:
                needle = c["old"][0] if c["old"] else None
                newneedle = c["new"][0] if c["new"] else None
                files = [p for p in files
                         if (needle and needle in raw_of(p)) or (newneedle and newneedle in raw_of(p))]
            for p in files:
                text_of(p)
            groups.append(files)
        res = None
        # Still pending in its own file: an "applied" copy elsewhere is duplicated code.
        pending = bool(preferred) and locate(
            texts, preferred, c["before"], c["old"], c["after"], (root / c["file"], c.get("line", 0)))[0]
        # Applied before (with all its context): checked first, since the old lines of an
        # insertion (none) or of a repeated line would otherwise be found again.
        for files in groups:
            done = [h for h in is_applied(texts, files, c) if not pending or h[0] in preferred]
            if done:
                res = ("already", done[0])
                break
        if res is None and (layer[k] < layer[-1] or others):
            for files in groups:
                view = {p: reverted(p, layer[k]) for p in files}
                done = [h for h in is_applied(view, files, c) if not pending or h[0] in preferred]
                if done:
                    res = ("already", done[0])
                    break
        sup = superseded(k, c) if res is None else None
        if sup and (not pending or sup[1][0] in preferred):
            res = sup
        for files in groups if res is None else []:
            near = (root / c["file"], c.get("line", 0))
            hit, why = locate(texts, files, c["before"], c["old"], c["after"], near)
            if hit:
                res = ("apply", hit)
                break
            done, _ = locate(texts, files, c["before"], c["new"], c["after"])
            if done:
                res = ("already", done)
                break
            res = (why, None)
        res = res or ("not found", None)
        kind, hit = res
        status[kind] = status.get(kind, 0) + 1
        where = f"{hit[0].relative_to(root)}:{hit[1] + 1}" if hit else c["file"]
        if kind != "apply" or args.verbose:
            print(f"{kind:10s} {where}: {' | '.join(c['old'])[:100]}")
        if kind == "apply":
            p, i = hit
            texts[p][i:i + len(c["old"])] = c["new"]
            touched.add(p)
    for p in touched:
        lines = texts[p]
        if any("REGION_" in l for l in lines):
            lines = add_include(lines)
        if not args.dry_run:
            out = "\n".join(lines)
            if p in crlf:
                out = out.replace("\n", "\r\n")
            p.write_bytes(out.encode("utf-8", "surrogateescape"))
    print(", ".join(f"{n} {k}" for k, n in sorted(status.items())) + f"; {len(touched)} files changed"
          + (" (dry run)" if args.dry_run else ""))
    return 1 if set(status) - {"apply", "already"} else 0


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    sub = ap.add_subparsers(dest="cmd", required=True)
    e = sub.add_parser("export")
    e.add_argument("base")
    e.add_argument("head", nargs="?", default="HEAD")
    e.add_argument("-o", "--output", help="default config/<serial>/region_hunks.json")
    e.add_argument("--serial", default=DEFAULT_SERIAL)
    a = sub.add_parser("apply")
    a.add_argument("manifest", nargs="*", help="manifests, applied in order (default: the PAL one, "
                                               "then the --serial region's)")
    a.add_argument("--serial", default=DEFAULT_SERIAL)
    a.add_argument("--root", default=str(ROOT))
    a.add_argument("--dry-run", action="store_true")
    a.add_argument("-v", "--verbose", action="store_true")
    args = ap.parse_args()
    if args.cmd == "export" and not args.output:
        args.output = manifest_path(args.serial)
    return {"export": cmd_export, "apply": cmd_apply}[args.cmd](args) or 0


if __name__ == "__main__":
    sys.exit(main())
