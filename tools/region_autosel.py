#!/usr/bin/env python3
"""Propose region source for functions whose region code differs only in immediates.

For every unmatched function that `tools/region_match.py classify` puts in the
"immediates" class (same instructions as US, some 16-bit immediates changed: struct
offsets of a grown class, cMemMan line numbers, sizes), wrap the source literals with
the US value in REGION_SEL(us, region) inside the function body, and add
`#include "region.h"` to the file. The edit never changes US code (REGION_SEL picks
the US expression unless SFO_PAL is defined); run `tools/region_match.py check` on
the units afterwards to see which functions now match, and `revert` the rest.

  tools/region_autosel.py apply [NAME...]   edit sources (default: every candidate)
  tools/region_autosel.py pads [NAME...]    grow leading pads of local view structs
                                            for changed offsets not literal in the body
  tools/region_autosel.py revert NAME...    undo the REGION_SEL edits in functions
  tools/region_autosel.py list              show candidates without editing

A value is only replaced when it never occurs unchanged as an immediate of the same
function and the literal occurs in the function body; otherwise the function is
reported for manual work (e.g. the offset comes from struct padding in a header).
"""

import argparse
import re
import sys
from collections import Counter
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import region_match as rm  # noqa: E402

ROOT = rm.ROOT
NUM = re.compile(r"(?<![\w.])(-\s*)?(0[xX][0-9a-fA-F]+|\d+)([uUlL]*)(?![\w.])")
SEL = re.compile(r"REGION_SEL\(([^,()]+), [^()]+\)")
INCLUDE = '#include "region.h" /* region_autosel */\n'


def source_of(unit):
    for ext in (".c", ".cpp", ".cc"):
        p = ROOT / "src" / (unit + ext)
        if p.exists():
            return p
    return None


def skip_code(text):
    """text with comments, strings and char literals blanked (same length)."""
    out, i, n = list(text), 0, len(text)
    while i < n:
        c = text[i]
        if text.startswith("//", i):
            j = text.find("\n", i)
            j = n if j < 0 else j
        elif text.startswith("/*", i):
            j = text.find("*/", i + 2)
            j = n if j < 0 else j + 2
        elif c in "\"'":
            j = i + 1
            while j < n and text[j] != c:
                j += 2 if text[j] == "\\" else 1
            j += 1
        else:
            i += 1
            continue
        for k in range(i, min(j, n)):
            if out[k] != "\n":
                out[k] = " "
        i = j
    return "".join(out)


def function_body(text, clean, name):
    """(start, end) of the body braces of the definition of name, or None."""
    for m in re.finditer(r"(?<![\w.>])" + re.escape(name) + r"\s*\(", clean):
        i, depth = m.end() - 1, 0
        while i < len(clean):
            if clean[i] == "(":
                depth += 1
            elif clean[i] == ")":
                depth -= 1
                if depth == 0:
                    break
            i += 1
        j = i + 1
        while j < len(clean) and clean[j] in " \t\r\n":
            j += 1
        # skip "const" and similar after the parameter list
        while re.match(r"[A-Za-z_]\w*", clean[j:]):
            j += re.match(r"[A-Za-z_]\w*\s*", clean[j:]).end()
        if j >= len(clean) or clean[j] != "{":
            continue
        depth, k = 0, j
        while k < len(clean):
            if clean[k] == "{":
                depth += 1
            elif clean[k] == "}":
                depth -= 1
                if depth == 0:
                    return j, k + 1
            k += 1
    return None


def macro_call(clean, name):
    """(start, end) of the argument list of a macro invocation `MACRO(name, ...)`, or None
    (functions such as message Clone methods are defined by macros)."""
    m = re.search(r"\b[A-Z_][A-Z0-9_]*\s*\(\s*" + re.escape(name) + r"\s*,", clean)
    if not m:
        return None
    i, depth = clean.index("(", m.start()), 0
    for k in range(i, len(clean)):
        if clean[k] == "(":
            depth += 1
        elif clean[k] == ")":
            depth -= 1
            if depth == 0:
                return i, k + 1
    return None


def symbol_name(fobj):
    obj, sec, value = fobj
    for name, v, size, bind, stype, shndx in obj.symbols:
        if stype == rm.STT_FUNC and shndx == sec and v == value:
            return name
    return None


def plan(carry, names=None):
    cls, fobjs = rm.classify_all(carry)
    out = []
    for b, r, imm, same in cls["immediates"]:
        sym = symbol_name(fobjs[b.us])
        if names and b.name not in names and sym not in names:
            continue
        changes, notes = {}, []
        for u, p in sorted(set(imm)):
            if any(q != p for uu, q in imm if uu == u):
                notes.append(f"{u:#x} maps to several values")
            elif same.get(u):
                notes.append(f"{u:#x} also occurs unchanged")
            else:
                changes[u] = p
        out.append((b, r, sym, changes, notes))
    return out


def value_of(lit, neg):
    v = int(lit, 0) if not (len(lit) > 1 and lit[0] == "0" and lit[1] not in "xX") else int(lit, 8)
    return (-v if neg else v) & 0xFFFF


def apply(carry, names):
    edits = Counter()
    for b, r, sym, changes, notes in plan(carry, names):
        src = source_of(b.unit)
        status = []
        if src is None or sym is None:
            print(f"SKIP {b.name}: no source")
            continue
        text = src.read_text()
        clean = skip_code(text)
        span = function_body(text, clean, sym) or macro_call(clean, sym)
        if span is None:
            print(f"SKIP {b.name} ({sym}): definition not found in {src.relative_to(ROOT)}")
            continue
        s, e = span
        body = text[s:e]
        cbody = clean[s:e]
        pieces, last, done = [], 0, set()
        for m in NUM.finditer(cbody):
            if "REGION_SEL(" in cbody[max(0, m.start() - 11):m.start()]:
                continue
            neg = bool(m.group(1))
            v = value_of(m.group(2), neg)
            if v not in changes:
                continue
            p = changes[v]
            if neg:
                new = f"REGION_SEL({body[m.start():m.end()]}, -{(-p) & 0xFFFF:#x})"
            else:
                new = f"REGION_SEL({body[m.start():m.end()]}, {p:#x})"
            pieces.append(body[last:m.start()] + new)
            last = m.end()
            done.add(v)
        missing = set(changes) - done
        if not pieces:
            print(f"SKIP {b.name}: no literal for " + " ".join(f"{u:#x}" for u in changes)
                  + ("; " + "; ".join(notes) if notes else ""))
            continue
        body = "".join(pieces) + body[last:]
        text = text[:s] + body + text[e:]
        if "region.h" not in text:
            # after the leading comment block of the unit
            m = re.match(r"\s*/\*.*?\*/\s*\n", text, re.S)
            k = m.end() if m else 0
            text = text[:k] + INCLUDE + text[k:]
        src.write_text(text)
        edits[b.unit] += 1
        if missing:
            status.append("not in body: " + " ".join(f"{u:#x}" for u in sorted(missing)))
        status += notes
        print(f"EDIT {b.name} ({b.unit}) pal 0x{r:08X}: "
              + " ".join(f"{u:#x}->{p:#x}" for u, p in sorted(changes.items()))
              + ("  [" + "; ".join(status) + "]" if status else ""))
    print("units edited:", " ".join(sorted(edits)))


STRUCT = re.compile(r"struct\s+(\w+)?\s*\{\s*(?:unsigned\s+|signed\s+)?(?:char|u8|s8)\s+\w+\[\s*"
                    r"(0[xX][0-9a-fA-F]+|\d+)\s*\]\s*;([^{}]*)\}\s*(\w+)?")


def apply_pads(carry, names):
    """Grow the leading pad of local view structs used by a function.

    For changed immediates whose literal is not in the function body, look for
    `struct [T] { char pad[US]; ... } [Alias]` in the same file, where T or Alias is used in
    the function (signature or body), and make the pad REGION_SEL(US, region): the field
    after it moves to the region offset, and every later field moves with it."""
    edits = Counter()
    for b, r, sym, changes, notes in plan(carry, names):
        src = source_of(b.unit)
        if src is None or sym is None:
            continue
        text = src.read_text()
        clean = skip_code(text)
        span = function_body(text, clean, sym)
        if span is None:
            continue
        s, e = span
        sig = clean.rfind(";", 0, s)
        sig = max(sig, clean.rfind("}", 0, s)) + 1
        fn = clean[sig:e]
        used = set(re.findall(r"[A-Za-z_]\w*", fn))
        todo = {u: p for u, p in changes.items()
                if not any(value_of(m.group(2), bool(m.group(1))) == u for m in NUM.finditer(clean[s:e]))
                and not re.search(r"REGION_SEL\(\s*" + f"(?:{u:#x}|{u:#X}|{u})" + r"\s*,", text[s:e], re.I)}
        if not todo:
            continue
        done = []
        for m in STRUCT.finditer(clean):
            names_ = {m.group(1), m.group(4)} - {None}
            if not names_ & used:
                continue
            u = value_of(m.group(2), False)
            if u not in todo:
                continue
            a, z = m.span(2)
            text = text[:a] + f"REGION_SEL({text[a:z]}, {todo[u]:#x})" + text[z:]
            clean = skip_code(text)
            done.append(f"{'/'.join(sorted(names_))}: pad {u:#x}->{todo[u]:#x}")
            break
        if not done:
            print(f"PADSKIP {b.name}: no pad for " + " ".join(f"{u:#x}" for u in todo))
            continue
        if "region.h" not in text:
            mm = re.match(r"\s*/\*.*?\*/\s*\n", text, re.S)
            k = mm.end() if mm else 0
            text = text[:k] + INCLUDE + text[k:]
        src.write_text(text)
        edits[b.unit] += 1
        print(f"PAD {b.name} ({b.unit}) pal 0x{r:08X}: " + "; ".join(done))
    print("units edited:", " ".join(sorted(edits)))


def revert(carry, names):
    fobjs = rm.us_function_objects(carry)
    for b in carry.code:
        if b.name not in names or b.us not in fobjs:
            continue
        sym = symbol_name(fobjs[b.us])
        src = source_of(b.unit)
        text = src.read_text()
        clean = skip_code(text)
        span = function_body(text, clean, sym) or macro_call(clean, sym)
        if span is None:
            continue
        s, e = span
        body = SEL.sub(lambda m: m.group(1), text[s:e])
        text = text[:s] + body + text[e:]
        if "REGION_SEL" not in text and "REGION_PAL" not in text:
            text = text.replace(INCLUDE, "")
        src.write_text(text)
        print(f"REVERT {b.name} ({b.unit})")


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--serial", default="SCES_520.33")
    ap.add_argument("cmd", choices=("apply", "pads", "revert", "list"))
    ap.add_argument("names", nargs="*")
    args = ap.parse_args()
    carry = rm.Carry(args.serial)
    if args.cmd == "apply":
        apply(carry, set(args.names))
    elif args.cmd == "pads":
        apply_pads(carry, set(args.names))
    elif args.cmd == "revert":
        revert(carry, set(args.names))
    else:
        for b, r, sym, changes, notes in plan(carry, set(args.names)):
            print(f"{b.name} ({sym}, {b.unit}) pal 0x{r:08X}: "
                  + " ".join(f"{u:#x}->{p:#x}" for u, p in sorted(changes.items()))
                  + ("  [" + "; ".join(notes) + "]" if notes else ""))


if __name__ == "__main__":
    main()
