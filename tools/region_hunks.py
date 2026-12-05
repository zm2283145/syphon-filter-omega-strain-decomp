#!/usr/bin/env python3
"""Carry region-guarded source edits between trees whose files may have moved.

The PAL edits are small line changes (a literal or a pad size wrapped in
REGION_SEL). Unit merges move code into combined files, so a plain patch does
not apply. This tool exports each change as old/new lines plus surrounding
context and applies it by finding the old lines anywhere in src/ and include/,
using as much context as needed to make the location unique.

  python tools/region_hunks.py export BASE [-o region_hunks.json]
  python tools/region_hunks.py apply region_hunks.json [--dry-run]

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


def occurrences(lines, block):
    n = len(block)
    return [i for i in range(len(lines) - n + 1) if lines[i:i + n] == block]


def locate(texts, files, before, old, after, near=None):
    """Unique (file, start) of old in files, using the least context that is unique.

    Identical code can occur twice in a file; with full context still ambiguous,
    near=(file, line) picks the occurrence closest to the line the change had."""
    hits = []
    for k in range(max(len(before), len(after)) + 1):
        b = before[len(before) - min(k, len(before)):]
        a = after[:min(k, len(after))]
        block = b + old + a
        found = [(f, i + len(b)) for f in files for i in occurrences(texts[f], block)]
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


def cmd_apply(args):
    root = Path(args.root).resolve()
    changes = json.loads(Path(args.manifest).read_text())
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

    for c in changes:
        preferred, everything = candidate_files(root, c, cache)
        res = None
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
            near = (root / c["file"], c.get("line", 0))
            # Applied before (with all its context): checked first, since the old lines of an
            # insertion (none) or of a repeated line would otherwise be found again.
            full_new = c["before"] + c["new"] + c.get("after_new", c["after"])
            full_old = c["before"] + c["new"] + c["after"]
            done = [(p, i + len(c["before"])) for p in files for full in (full_new, full_old)
                    for i in occurrences(texts[p], full)]
            if done:
                res = ("already", done[0])
                break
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
    e.add_argument("-o", "--output", default="config/SCES_520.33/region_hunks.json")
    a = sub.add_parser("apply")
    a.add_argument("manifest", nargs="?", default="config/SCES_520.33/region_hunks.json")
    a.add_argument("--root", default=str(ROOT))
    a.add_argument("--dry-run", action="store_true")
    a.add_argument("-v", "--verbose", action="store_true")
    args = ap.parse_args()
    return {"export": cmd_export, "apply": cmd_apply}[args.cmd](args) or 0


if __name__ == "__main__":
    sys.exit(main())
