#!/usr/bin/env python3
"""Merge per-function C units back into translation units.

usage:
    python tools/merge_units.py MODULE...          # e.g. SFOGame/Source/AIMsgs lib/lgaud
    python tools/merge_units.py --all-complete     # every module with no asm left in its range
    python tools/merge_units.py --all              # every run of adjacent units of one module
    python tools/merge_units.py --dry-run ...      # print the groups, change nothing
    python tools/merge_units.py --section-aware ... # retain separate nonadjacent data blocks
    python tools/merge_units.py --unmerge UNIT...  # split merged units back into func_<ADDR>.c

Run from the repository root after `python configure.py` (it needs splat's
asm/ for the symbol addresses and build/orig/SCUS_972.64.rom). CW38_DIR,
CW50_DIR and CW304_DIR name the licensed Metrowerks installs, as for
tools/check_match.py. See docs/merge_units.md.

A *module* is one original source file, a path from config/tu_ranges.txt such
as SFOGame/Source/game: its units are the part files src/SFOGame/Source/game.c,
game_2.c, ... and the per-function units src/SFOGame/Source/game/*.c (see
module_of). Units outside those files keep the older scheme, one module per
directory src/<main|lib>/<module>/. A *run* is a sequence of `c` subsegments of
one module with nothing between them in config/splat.yaml. Each run is cut into groups
greedily in address order; a unit joins the current group only if the merged
source, compiled and linked on its own at the retail addresses, reproduces the
retail bytes of all of the group's code and data:

* one compiler: the group's compiler (a unit built with another Metrowerks or
  EE-GCC build joins if the merged file still matches with one of the two);
* one data block: the units' data subsegments must be adjacent in
  config/splat.yaml (they become one `[ROM, .rodata|.data, unit]`), unless
  --section-aware can prove separate section ownership and retail placement;
* the merged file must compile (conflicting declarations of one symbol stop
  the group) and give the same code and data bytes.

The merged file keeps each original file as one block, in address order,
between `/* merge_units: begin func_XXXXXXXX */` and `... end ...` markers.
Duplicate type definitions and declarations are dropped (the first copy, or
the header's, stays), conflicting type names / statics are renamed with the
block's address as suffix, a macro redefined differently is #undef'd first,
and Metrowerks blocks are wrapped in `#pragma push`/`#pragma pop` so that
per-file pragmas stay per function.
"""
import argparse
import concurrent.futures
import json
import os
import re
import shutil
import subprocess
import sys
import tempfile
from pathlib import Path
from types import SimpleNamespace

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
sys.path.insert(1, str(ROOT))
import integrate_pending as ip  # noqa: E402
import section_data  # noqa: E402
try:
    import lit_pool  # noqa: E402  (EE-GCC literal pool, newer trees)
except ImportError:
    lit_pool = None

BASE = 0x100000
os.environ["GLIBC_TUNABLES"] = "glibc.cpu.hwcaps=-SSSE3,-SSE4_1,-SSE4_2,-AVX,-AVX2,-ERMS,-FSRM,-BMI1,-BMI2,-POPCNT,-LZCNT,-MOVBE"  # see compile_aligned.py
ROM_PATH = ROOT / "build" / "orig" / "SCUS_972.64.rom"
KIND_OF = {v: k for k, v in ip.OVR.items()}          # compiler_overrides value -> kind
OVR_OF = dict(ip.OVR)                                 # kind -> compiler_overrides value
MW_KINDS = ip.MW_KINDS
PIECE_TYPES = ip.PIECE_TYPES
LINKED = (".text",) + PIECE_TYPES   # configure.LINK_SECTIONS: .text* .data* .rodata* .sdata*
TAG = "/* merge_units */"
BEGIN = re.compile(r"^/\* merge_units: begin (\S+) \*/$")
END = re.compile(r"^/\* merge_units: end (\S+) \*/$")
FUNC_UNIT = re.compile(r"func_([0-9A-F]{8})$")
EXCLUDE_MODULES = ("main/sinit",)   # static initialisers of many modules, in the tail
RESERVED_NAMES = set()   # --skip-units: unit names a merged group must never take


# --------------------------------------------------------------------------- C text
KEYWORDS = set("""auto break case char const continue default do double else enum extern float for goto if
inline int long register restrict return short signed sizeof static struct switch typedef union unsigned void
volatile while asm __asm__ __attribute__ __inline__ __inline __volatile__ __extension__ __typeof__ typeof
_Bool class template namespace operator public private protected virtual friend new delete this""".split())

TOKEN = re.compile(r"""
  (?P<ws>\s+)
| (?P<cmt>//[^\n]*|/\*.*?\*/)
| (?P<str>"(?:\\.|[^"\\\n])*"|'(?:\\.|[^'\\\n])*')
| (?P<id>[A-Za-z_$][\w$]*)
| (?P<num>\.?\d(?:[eEpP][+-]|[\w.])*)
| (?P<op>::|->|\.\.\.|<<=|>>=|[-+*/%&|^<>=!]=|&&|\|\||\+\+|--|<<|>>|.)
""", re.S | re.X)


def tokens(text):
    """[(kind, value, start, end)] of a C fragment (comments and whitespace included)."""
    out, pos = [], 0
    while pos < len(text):
        m = TOKEN.match(text, pos)
        out.append((m.lastgroup, m.group(), pos, m.end()))
        pos = m.end()
    return out


def sig(text):
    """The significant tokens of a fragment (no comments, no whitespace)."""
    return [(k, v) for k, v, _, _ in tokens(text) if k not in ("ws", "cmt")]


def norm(text):
    return " ".join(v for _, v in sig(text))


def directive_after_comment(line, in_comment):
    """Where a preprocessor directive starts on a line whose text before it is only
    a comment (`<end of a block comment>*/#pragma ...`, `/* c */ #define ...`), else
    None. The preprocessor removes comments first, so these are directives."""
    pos = 0
    if in_comment:
        end = line.find("*/")
        if end < 0:
            return None
        pos = end + 2
    elif not line.lstrip().startswith("/*"):
        return None
    while True:
        m = re.match(r"[ \t]*(/\*.*?\*/)?", line[pos:])
        if not m or not m.group(1):
            break
        pos += m.end()
    rest = line[pos:]
    if rest.lstrip(" \t").startswith("#"):
        return pos
    return None


def pp_lines(text):
    """Split preprocessor lines (with continuations) off: yields (is_pp, fragment)."""
    out, cur = [], []
    lines = text.split("\n")
    i = 0
    in_comment = False
    while i < len(lines):
        line = lines[i]
        k = directive_after_comment(line, in_comment)
        if k is not None:
            # `... */#pragma cplusplus on`: the comment text stays in front of the
            # directive on its line (the lead of the directive's item), unchanged
            cur.append(line[:k])
            out.append((False, "\n".join(cur))); cur = []
            lines[i] = line = line[k:]
            in_comment = False
        if not in_comment and line.lstrip().startswith("#"):
            if cur:
                out.append((False, "\n".join(cur) + "\n")); cur = []
            pp = [line]
            while pp[-1].endswith("\\") and i + 1 < len(lines):
                i += 1; pp.append(lines[i])
            out.append((True, "\n".join(pp) + "\n"))
        else:
            cur.append(line)
            # track /* ... */ spanning lines so a '#' inside a comment is not a directive
            s = ("/*" if in_comment else "") + line
            s = re.sub(r'"(?:\\.|[^"\\])*"', '""', s)
            s = re.sub(r"//.*", "", s)
            s = re.sub(r"/\*.*?\*/", "", s)
            in_comment = "/*" in s
        i += 1
    if cur:
        out.append((False, "\n".join(cur) + "\n"))
    if out and not text.endswith("\n"):
        last = out[-1]
        out[-1] = (last[0], last[1][:-1])
    return out


class Item:
    """One top-level piece of a C file: a preprocessor line or a declaration/definition."""

    def __init__(self, lead, text, pp):
        self.lead, self.text, self.pp = lead, text, pp
        self.s = [] if pp else sig(text)
        self.kind, self.names, self.static = self.classify()

    def classify(self):
        if self.pp:
            m = re.match(r"\s*#\s*(\w+)\s*(.*)", self.text, re.S)
            d = m.group(1) if m else ""
            if d == "define":
                n = re.match(r"(\w+)", m.group(2))
                return "define", [n.group(1)] if n else [], False
            return d or "pp", [], False
        s = self.s
        vals = [v for _, v in s]
        if not vals:
            return "empty", [], False
        static = "static" in vals[:vals.index("{")] if "{" in vals else "static" in vals
        tags = [vals[i + 1] for i in range(len(vals) - 2)
                if vals[i] in ("struct", "union", "enum", "class") and s[i + 1][0] == "id"
                and (vals[i + 2] == "{" or (vals[i + 2] == ":" and "{" in vals[i + 3:]))]
        enums = []
        for i in range(len(vals) - 1):
            if vals[i] == "enum" and "{" in vals[i:i + 3]:
                j = vals.index("{", i); depth = 0
                expect = True
                for k in range(j, len(vals)):
                    v = vals[k]
                    if v in "({[":
                        depth += 1
                    elif v in ")}]":
                        depth -= 1
                        if depth == 0:
                            break
                    elif depth == 1 and expect and s[k][0] == "id":
                        enums.append(v); expect = False
                    elif depth == 1 and v == ",":
                        expect = True
        if self.is_function():
            return "func", [self.func_name()], static
        if vals[0] == "typedef":
            return "type", tags + enums + self.declarators(), False
        if vals[0] in ("struct", "union", "enum", "class") and vals[-1] == ";" and "{" in vals:
            close = self.match_close(vals.index("{"))
            # `struct V { ... } __attribute__((aligned(16)));` is a type definition as well
            if close == len(vals) - 2 or (vals[close + 1:close + 2] == ["__attribute__"]
                                          and self.match_close(close + 2) == len(vals) - 2):
                return "type", tags + enums, False
        decl = "=" not in vals and "{" not in vals and ("extern" in vals or self.is_prototype())
        return ("decl" if decl else "var"), tags + enums + self.declarators(), static

    def match_close(self, i):
        vals = [v for _, v in self.s]
        depth = 0
        for k in range(i, len(vals)):
            if vals[k] in "({[":
                depth += 1
            elif vals[k] in ")}]":
                depth -= 1
                if depth == 0:
                    return k
        return len(vals) - 1

    def is_function(self):
        vals = [v for _, v in self.s]
        depth = 0
        for k, v in enumerate(vals):
            if v == "{" and depth == 0:
                return k > 0 and (vals[k - 1] == ")" or vals[k - 1] == "const") and "=" not in vals[:k]
            if v in "([":
                depth += 1
            elif v in ")]":
                depth -= 1
        return False

    def func_name(self):
        vals = [v for _, v in self.s]
        k = vals.index("(")
        # `T __attribute__((weak)) f(...)`: the name follows the attribute's parentheses
        while k > 0 and vals[k - 1] == "__attribute__" and "(" in vals[self.match_close(k) + 1:]:
            k = vals.index("(", self.match_close(k) + 1)
        # `V operator*(float, V)`, `bool operator()(...)`: the name is `operator` plus its symbol
        if "operator" in vals[:k]:
            o = vals.index("operator")
            if vals[o + 1:o + 3] == ["(", ")"]:
                k = o + 3
            # overloads differ by their parameters: keep them in the name so they never collide
            depth, e = 0, k
            for e in range(k, len(vals)):
                depth += vals[e] == "("
                depth -= vals[e] == ")"
                if depth == 0:
                    break
            return "".join(vals[o:k]) + "".join(vals[k:e + 1])
        # `int (*f(void))(int) {`: skip a parenthesised declarator start
        while k > 0 and vals[k - 1] in ("(", "*"):
            k = vals.index("(", k + 1)
        return vals[k - 1]

    def is_prototype(self):
        s = self.s
        for k, (t, v) in enumerate(s):
            if v == "(":
                return k > 0 and s[k - 1][0] == "id" and s[k - 1][1] not in KEYWORDS
        return False

    def declarators(self):
        """Names declared at the outer level (typedef names, variables, functions)."""
        s = self.s
        out, depth, k = [], 0, 0
        # skip a struct/union/enum body
        vals = [v for _, v in s]
        while k < len(s):
            t, v = s[k]
            if v in "{":
                k = self.match_close(k) + 1; continue
            if v in "([":
                # the name of `(*name)` / `(name)` is inside the first parenthesis
                if v == "(" and depth == 0 and k + 1 < len(s) and s[k + 1][1] in ("*", "&"):
                    j = k + 1
                    while j < len(s) and s[j][1] in ("*", "&", "const", "volatile", "__restrict"):
                        j += 1
                    if j < len(s) and s[j][0] == "id":
                        out.append(s[j][1])
                depth += 1
            elif v in ")]":
                depth -= 1
            elif depth == 0 and t == "id" and v not in KEYWORDS and k + 1 < len(s) \
                    and s[k + 1][1] in (";", ",", "[", "=", "(", ":") and v != "__attribute__":
                out.append(v)
            if v == "=" and depth == 0:
                # skip the initialiser up to the next top-level comma
                d = 0
                while k < len(s):
                    if s[k][1] in "({[":
                        d += 1
                    elif s[k][1] in ")}]":
                        d -= 1
                    elif s[k][1] in (",", ";") and d == 0:
                        break
                    k += 1
                continue
            k += 1
        return [n for n in dict.fromkeys(out)]


def split_items(text):
    """Top-level items of a C file. Comments and blank lines in front of an
    item become its `lead`; trailing ones a final empty item."""
    items, lead = [], ""
    linkage = [0]
    for is_pp, frag in pp_lines(text):
        if is_pp:
            if items and not items[-1].pp and items[-1].kind == "open":
                items[-1].text += frag  # a directive inside a body
                continue
            items.append(Item(lead, frag, True)); lead = ""
            continue
        toks = tokens(frag)
        i = 0
        # continue an item left open by a directive inside it
        if items and getattr(items[-1], "kind", None) == "open":
            it = items.pop()
            buf, depth, func = it.text, it._depth, it._func
            prev = it._prev
            lead = it.lead
        else:
            buf, depth, func, prev = None, 0, False, None
        trail = None
        while i < len(toks):
            k, v, a, b = toks[i]
            if buf is None:
                if k == "ws" and "\n" in v:
                    trail = None
                if trail is not None and k in ("ws", "cmt") and "\n" not in v:
                    trail.text += v; i += 1; continue  # a comment on the item's last line stays with it
                if k in ("ws", "cmt"):
                    lead += v; i += 1; continue
                if v == "}" and linkage[0] > 0:
                    it = Item(lead, v, False); it.kind = "linkage"
                    items.append(it); lead = ""; trail = it; linkage[0] -= 1; i += 1; continue
                buf, depth, func, prev = "", 0, False, None
            buf += v
            if k == "ws" and "\n" in v and depth == 0 and not func and MACRO_CALL.fullmatch(buf.strip()) \
                    and [x for _, x in sig(buf)][-1:] == [")"]:
                # a file-scope macro invocation without a semicolon (DEFINE_X(T, 60)):
                # an item of its own, not the start of the next declaration
                it = Item(lead, buf.rstrip(" \t\n") , False)
                it.kind, it.names, it.static = "macrocall", [], False
                items.append(it); lead = v[v.index("\n"):]; buf = None; trail = None
                i += 1
                continue
            if k not in ("ws", "cmt"):
                if v == "{" and depth == 0 and prev == '"C"' and [x for _, x in sig(buf)] == ["extern", '"C"', "{"]:
                    # extern "C" { ... }: a linkage block, its contents are items of their own
                    it = Item(lead, buf, False); it.kind = "linkage"
                    items.append(it); lead = ""; buf = None; trail = it; linkage[0] += 1; i += 1; continue
                if v == "{" and depth == 0 and prev == ")":
                    func = True
                if v in "({[":
                    depth += 1
                elif v in ")}]":
                    depth -= 1
                # a namespace definition (`namespace X { ... }`, no semicolon) ends at its brace too:
                # otherwise the item runs on to the next `;` and swallows the directives and
                # declarations after it (path func_00164330)
                if depth == 0 and (v == ";" or (v == "}" and (func or [x for _, x in sig(buf)][:1] == ["namespace"]))):
                    it = Item(lead, buf, False)
                    items.append(it); lead = ""; buf = None; trail = it
                prev = v
            i += 1
        if buf is not None:
            it = Item.__new__(Item)
            it.lead, it.text, it.pp, it.kind = lead, buf, False, "open"
            it._depth, it._func, it._prev = depth, func, prev
            it.s, it.names, it.static = [], [], False
            items.append(it); lead = ""
    if items and items[-1].kind == "open":
        it = items.pop()
        items.append(Item(it.lead, it.text, False))
    if lead.strip():
        tail = Item(lead, "", False)
        items.append(tail)
    return items


ASM_WORDS = ("asm", "__asm", "__asm__")
# a file-scope invocation of an upper-case function-like macro (`DEFINE_X(T, 60)`)
MACRO_CALL = re.compile(r"[A-Z][A-Z0-9]*_[A-Z0-9_]*\s*\(.*\)", re.S)
# operands of Metrowerks asm statements that are registers, not C names: GPRs, FPRs,
# VU0 float/integer registers (with a field suffix: vf0w), ACC/Q/P/I/R, $names
ASM_REGISTER = re.compile(r"\$\w*|(?:vf|vi|f|\$f)\d+[xyzw]{0,4}|ACC|Q|P|I|R|zero|at|v[01]|a[0-3]"
                          r"|t[0-9]|s[0-8]|k[01]|gp|sp|fp|ra")


def rename_text(text, mapping):
    """Replace identifiers outside strings, comments and #include lines.

    In a Metrowerks asm body (`asm { ... }`, `asm volatile { ... }`, an `asm` function's
    body) only C operands are renamed: never an instruction mnemonic, a directive, a
    field suffix (`vadd.xyz`), a relocation operator (`%hi`) or a register name, so a
    renamed type or static `Q` leaves `vsqrt Q, vf3w` alone."""
    if not mapping:
        return text
    out = []
    asm = 0         # brace depth inside an asm body (0: C)
    pending = None  # after `asm`: "kw" (until `{` or `(`), "func" (an asm function, until its body)
    start = True    # at the start of an asm statement (the next identifier is the mnemonic)
    directive = False
    prev = None     # the previous significant token
    for is_pp, frag in pp_lines(text):
        if is_pp and re.match(r"\s*#\s*include\b", frag):
            out.append(frag); continue
        if is_pp:
            out.append("".join(mapping.get(v, v) if k == "id" else v for k, v, _, _ in tokens(frag)))
            continue
        for k, v, _, _ in tokens(frag):
            if k in ("ws", "cmt"):
                if asm and k == "ws" and "\n" in v:
                    start, directive = True, False
                out.append(v); continue
            if asm:
                if v == "{":
                    asm += 1
                elif v == "}":
                    asm -= 1
                elif v == ";":
                    start, directive = True, False
                elif v == "." and start:
                    directive = True
                elif k == "id":
                    first, start = start, False
                    if first or directive or prev in (".", "%") or ASM_REGISTER.fullmatch(v):
                        out.append(v); prev = v; continue
                elif k != "op" or v != ":":
                    start = False
                else:
                    start = True  # after a label
            elif k == "id" and v in ASM_WORDS:
                pending = "kw"
            elif pending == "kw" and v == "{":
                asm, start, directive, pending = 1, True, False, None
            elif pending == "kw" and v == "(":
                pending = None  # GCC asm("..." : operands): C expressions
            elif pending == "kw" and v not in ("volatile", "__volatile__", "__volatile"):
                pending = "func"
            elif pending == "func" and v == "{":
                asm, start, directive, pending = 1, True, False, None
            elif pending == "func" and v == ";":
                pending = None  # an asm function's declaration
            out.append(mapping.get(v, v) if k == "id" else v)
            prev = v
    return "".join(out)


# --------------------------------------------------------------------------- headers
class Headers:
    """Names defined by the headers a file includes (recursively), for conflict checks."""

    def __init__(self):
        self.cache = {}

    def resolve(self, name, here):
        for d in [here, ROOT / "include", ROOT / "src"]:
            p = (d / name)
            if p.is_file():
                return p.resolve()
        return None

    def defs(self, path, seen=None):
        """{name: normalized defining text} for types, {macro: body} and {function: prototype}."""
        seen = seen if seen is not None else set()
        if path in seen:
            return {}, {}, {}
        seen.add(path)
        if path in self.cache:
            return self.cache[path]
        types, macros, protos = {}, {}, {}
        try:
            text = path.read_text(errors="replace")
        except OSError:
            return types, macros, protos
        for it in split_items(text):
            if it.pp:
                m = re.match(r'\s*#\s*include\s*"([^"]+)"', it.text)
                if m:
                    p = self.resolve(m.group(1), path.parent)
                    if p:
                        t, mc, pr = self.defs(p, seen)
                        types.update(t); macros.update(mc); protos.update(pr)
                elif it.kind == "define" and it.names:
                    macros[it.names[0]] = norm(it.text)
                continue
            if it.kind == "type":
                for n in it.names:
                    types[n] = norm(it.text)
            else:
                p = proto(it)
                if p:
                    protos.setdefault(p[0], p[1])
        self.cache[path] = (types, macros, protos)
        return types, macros, protos


def proto(it):
    """(name, normalized prototype) of a function declaration or definition, else None."""
    if it.pp or it.kind not in ("decl", "func") or len(it.names) != 1:
        return None
    vals = [v for _, v in it.s]
    if it.kind == "decl":
        if not it.is_prototype() or "__attribute__" in vals or vals[-1] != ";":
            return None
        vals = vals[:-1]
    else:
        vals = vals[:vals.index("{")]
    vals = [v for v in vals if v not in ("extern", "static", "inline", "__inline", "\"C\"")]
    return it.names[0], vals


def split_proto(name, vals):
    """(return type tokens, [parameter type tokens], variadic) of a prototype, or None."""
    if name not in vals:
        return None
    k = vals.index(name)
    ret, rest = vals[:k], vals[k + 1:]
    if not rest or rest[0] != "(" or rest[-1] != ")" or "(" in rest[1:-1] or "[" in rest:
        return None
    params, cur = [], []
    for v in rest[1:-1] + [","]:
        if v == ",":
            params.append(cur); cur = []
        else:
            cur.append(v)
    if params == [[]] or params == [["void"]]:
        return ret, [], False
    variadic = params[-1] == ["..."]
    out = []
    for p in params[:-1] if variadic else params:
        if not p:
            return None
        if len(p) > 1 and re.fullmatch(r"[A-Za-z_]\w*", p[-1]) and p[-1] not in KEYWORDS \
                and p[-2] not in ("struct", "union", "enum"):
            p = p[:-1]
        out.append(p)
    return ret, out, variadic


def obj_parts(vals, name):
    """(type tokens, pointer, dims) of `T name`, `T name[a][b]` or `T (*name)[a]`
    (vals without a trailing `;`); dims are the bracket contents. None otherwise."""
    if vals.count(name) != 1 or "{" in vals or "," in vals or "=" in vals:
        return None
    k = vals.index(name)
    ptr = k >= 2 and vals[k - 2:k] == ["(", "*"] and vals[k + 1:k + 2] == [")"]
    typ, rest = (vals[:k - 2], vals[k + 2:]) if ptr else (vals[:k], vals[k + 1:])
    if not typ or "(" in typ or ")" in typ or "(" in rest or ")" in rest:
        return None
    dims = []
    while rest:
        if rest[0] != "[" or "]" not in rest:
            return None
        j = rest.index("]")
        dims.append(rest[1:j])
        rest = rest[j + 1:]
    if ptr and not dims:
        return None
    return typ, ptr, dims


def dims_text(dims):
    return [t for d in dims for t in ["[", *d, "]"]]


def dims_str(dims):
    return "".join(f"[{' '.join(d)}]" for d in dims)


def obj_name(it):
    """The one object an item declares; for `T (*D)[N]` the parser also lists T."""
    if len(it.names) == 1:
        return it.names[0]
    vals = [v for _, v in it.s]
    hits = [n for n in it.names for k in range(2, len(vals) - 1)
            if vals[k] == n and vals[k - 2:k] == ["(", "*"] and vals[k + 1] == ")"]
    return hits[0] if len(hits) == 1 and len(it.names) == 2 else None


def obj_form(it):
    """(name, normalized type tokens) of a single-object declaration or definition
    (`extern int D[];`, `unsigned int D[2] = {...};`, `T (*D)[4];`), else None.
    The outer array size is dropped, so `int D[]` and `int D[2]` agree."""
    if it.pp or it.kind not in ("decl", "var") or it.static or not (name := obj_name(it)):
        return None
    vals = [v for _, v in it.s]
    if "=" in vals:
        vals = vals[:vals.index("=")]
    elif vals[-1:] == [";"]:
        vals = vals[:-1]
    vals = [v for v in vals if v not in ("extern", '"C"')]
    if not (parts := obj_parts(vals, name)):
        return None
    typ, ptr, dims = parts
    if ptr:
        return name, tuple(typ + ["(", "*", name, ")"] + dims_text(dims))
    return name, tuple(typ + [name] + dims_text([[]] + dims[1:] if dims else []))


def object_macro(name, vals):
    """`#define D (*(T*)&D)` (or `((T*)&D)` for an array, `((T (*)[b])&D)` for a
    two-dimensional one, `(*(T (**)[a])&D)` for a pointer to an array) to use an
    object that is already declared with another type as the block's
    declaration says."""
    # A language-linkage specifier is not part of the object's cast type.
    vals = [v for v in vals if v not in ("extern", '"C"')]
    if vals[-1:] != [";"] or not (parts := obj_parts(vals[:-1], name)):
        return None
    typ, ptr, dims = parts
    t = " ".join(typ)
    if ptr:
        return f"#define {name} (*({t} (**){dims_str(dims)})&{name})"
    if not dims:
        return f"#define {name} (*({t}*)&{name})"
    if len(dims) == 1:
        # An array lvalue rather than a pointer rvalue, so `&D` still compiles.
        return f"#define {name} (*({t} (*){dims_str(dims)})&{name})"
    return f"#define {name} (({t} (*){dims_str(dims[1:])})&{name})"


def word_type(t):
    """True for a parameter type passed as one 32-bit word that a cast from
    another word type does not change: a pointer, or int/long without short,
    char, long long, float or double."""
    if "&" in t or "[" in t:
        return False
    if "*" in t:
        return True
    return all(v in ("int", "long", "unsigned", "signed", "const", "volatile") for v in t) \
        and t.count("long") < 2


BUILTIN_TYPE_WORDS = {"void", "char", "short", "int", "long", "unsigned", "signed",
                      "float", "double", "const", "volatile", "*"}


def call_macro(name, mine, theirs, c_mode=False, structs=False):
    """A function-like macro that calls name with the prototype already in scope
    (theirs), converting the arguments to it and the result to the block's
    own return type (mine), unless the callee returns void:
    `#define f(a0) ((T)f((U)(a0)))`. None if the
    prototypes do not have the same number of parameters.

    c_mode: the calls are compiled as C, where a C++ struct tag of theirs is not
    a type name: pointer arguments are converted through void * instead.
    structs: a struct passed by value is reinterpreted in place (`*(U *)&(a0)`),
    for arguments that are lvalues of a same-layout struct."""
    a, b = split_proto(name, mine), split_proto(name, theirs)

    def unprototyped(vals, sp):
        # f(...) or (in C) f(): any arguments; f(void) takes none
        return sp is not None and not sp[1] and (sp[2] or "void" not in vals[vals.index(name) + 1:])
    if a and b and unprototyped(mine, a) and unprototyped(theirs, b):
        # neither side names the parameters: the calls pass their arguments as
        # they are, and only the result is converted
        if a[0] == b[0] or (b[0] == ["void"] and a[0] != ["void"]):
            return None
        return f"#define {name}(...) (({' '.join(a[0])}){name}(__VA_ARGS__))"
    if a and b and b[2] and not b[1] and a[1] and not a[2] and all(word_type(t) for t in a[1]):
        # theirs is f(...): the block's word arguments are converted to its own
        # parameter types and passed in the same registers
        if b[0] == ["void"] and a[0] != ["void"]:
            return None
        args = [f"a{i}" for i in range(len(a[1]))]
        body = f"{name}({', '.join(f'({chr(32).join(t)})({x})' for x, t in zip(args, a[1]))})"
        if a[0] != b[0]:
            body = f"({' '.join(a[0])})" + body
        return f"#define {name}({', '.join(args)}) ({body})"
    if a and b and b[2] and not b[1] and not a[1] and not a[2] and a[0] != b[0]:
        # theirs is f(...) and the block's f(void): only the result is converted
        if b[0] == ["void"]:
            return None
        return f"#define {name}() (({' '.join(a[0])}){name}())"
    loose = bool(a and b and not a[1] and not b[2] and b[1] and all(word_type(t) for t in b[1]))
    if loose:
        # the block declares f() or f(...): its calls pass default-promoted words
        # in the argument registers, and casts between word types generate no code
        a = (a[0], [None] * len(b[1]), False)
    if not a or not b or len(a[1]) != len(b[1]) or a[2] or b[2]:
        return None
    if not loose and any(ta != tb and ("&" in ta or "&" in tb) for ta, tb in zip(a[1], b[1])):
        return None  # a C++ reference parameter: a cast would not convert the argument
    args = [f"a{i}" for i in range(len(a[1]))]
    floating = {"float", "double"}
    if not loose and any(ta != tb and bool(set(ta) & floating) != bool(set(tb) & floating)
                         and "*" not in ta and "*" not in tb for ta, tb in zip(a[1], b[1])):
        # an integer argument converted to a float parameter (or back) changes its value
        # and its register: the calls cannot compile as in the block's own file
        return None

    def conv(tb):
        # A pointer to a builtin type is spelled the same in C and C++ (the
        # calls may follow a `#pragma cplusplus on`, where void * does not
        # convert implicitly); only a struct pointer goes through void *.
        if c_mode and "*" in tb and "&" not in tb and not set(tb) <= BUILTIN_TYPE_WORDS:
            return "void *"
        return " ".join(tb)

    def by_value(t):
        return t is not None and "*" not in t and "&" not in t and "[" not in t \
            and not set(t) <= BUILTIN_TYPE_WORDS

    def one(x, ta, tb):
        if ta == tb:
            return f"({x})"
        if structs and (by_value(ta) or by_value(tb)):
            return f"(*({conv(tb)} *)&({x}))"
        return f"({conv(tb)})({x})"
    call = ", ".join(one(x, ta, tb) for x, ta, tb in zip(args, a[1], b[1]))
    body = f"{name}({call})"
    if a[0] != b[0] and b[0] != ["void"]:
        body = f"({' '.join(a[0])})" + body
    return f"#define {name}({', '.join(args)}) ({body})"


HEADERS = Headers()


# --------------------------------------------------------------------------- chunks
class Chunk:
    """One original per-function file (a block of a merged file)."""

    def __init__(self, label, text, kind, cpp):
        self.label, self.text, self.kind, self.cpp = label, text, kind, cpp
        # functions whose declaration in this block an earlier merge disabled (`#if 0`):
        # in the merged source file, later blocks did not see that declaration
        self.disabled = set()
        # names the block's merged source file redefined with generated macros (None: the
        # block is no merged file's): a block of a merged file without such a macro saw
        # the file's own declaration there, not one carried from an earlier block
        self.tag_defs = None
        self.src = None  # the merged source file the block was read from

    @property
    def addr(self):
        return int(self.label[5:], 16)


def is_cpp(text):
    return bool(re.search(r"^\s*#\s*pragma\s+cplusplus\s+on\b", text, re.M))


def untag(lines):
    """lines without the generated (TAG-ended) ones; a function's opening line that
    with_local_decls extended keeps its own text."""
    # Old cxx_local output could span several lines. Recognize only a full
    # generated namespace declaration, ending at its own tagged closing brace.
    source = "\n".join(lines)
    source = re.sub(
        r'^namespace mu_\w+ \{ extern "C" [^{};#]+;[ \t]*\}[ \t]*'
        + re.escape(TAG) + r'[ \t]*(?:\n|$)', "", source, flags=re.M,
    )
    # A C-linkage definition was moved into a generated namespace when two
    # blocks declared different parameter types. Keep its linkage on remerge.
    # A C block only enabled C++ to spell the namespace and needs no qualifier.
    tag = re.escape(TAG)
    source = re.sub(
        rf'^(?P<from_c>\#pragma push {tag}\n\#pragma cplusplus on {tag}\n)?'
        rf'namespace mu_\w+ \{{ extern "C" {tag}\n',
        lambda m: '' if m.group("from_c") else 'extern "C" ',
        source, flags=re.M,
    )
    out = []
    for x in source.split("\n"):
        if not x.rstrip().endswith(TAG):
            out.append(x)
            continue
        m = re.match(r"^(.*\{) extern\b.*; " + re.escape(TAG) + r"\s*$", x)
        if m and m.group(1).strip():
            out.append(m.group(1))
    return out


def read_chunks(path, kind):
    """The chunks of a unit's source: one for a per-function file, the blocks of a merged one."""
    text = path.read_text(errors="replace")
    lines = text.split("\n")
    if not any(BEGIN.match(l) for l in lines):
        label = path.stem if FUNC_UNIT.match(path.stem) else path.stem
        return [Chunk(label, text if text.endswith("\n") else text + "\n", kind, is_cpp(text))]
    chunks, cur, label = [], None, None
    # Text before the first block (some merged files hoist the includes and
    # declarations their blocks share there) belongs to the first block, minus
    # the generated title comment.
    first = next(i for i, l in enumerate(lines) if BEGIN.match(l))
    pre = "\n".join(lines[:first])
    pre = re.sub(r"\A\s*/\*.*?\*/\n?", lambda m: "" if "merge_units" in m.group(0) else m.group(0), pre, flags=re.S)
    pre = re.sub(r"^/\* headers shared by the blocks below \*/\n", "", pre.strip("\n") + "\n", flags=re.M)
    preamble = untag(pre.split("\n")) if pre.strip() else []
    between = []  # lines outside any block after the first (e.g. a region `#include "region.h"`)
    for l in lines:
        m = BEGIN.match(l)
        if m:
            # Text between two blocks belongs to the next block, so a later merge keeps it.
            carried = [x for x in between if x.strip()]
            cur, label = ([] if chunks else list(preamble)) + carried, m.group(1)
            between = []
            continue
        m = END.match(l)
        if m and cur is not None:
            body = untag(cur)
            flush = re.compile(r"\s*static inline void merge_flush_" + re.escape(label)
                               + r"\((?:void)?\)\s*\{\s*\}\s*")
            body = [x for x in body if not flush.fullmatch(x)]
            t = "\n".join(body).strip("\n") + "\n"
            chunks.append(Chunk(label, t, kind, is_cpp(t)))
            off, dis = False, []
            for x in cur:
                if x.strip() == f"#if 0 {TAG}":
                    off = True
                elif x.strip() == f"#endif {TAG}":
                    off = False
                elif off:
                    dis.append(x)
            chunks[-1].disabled = {n for it in split_items("\n".join(dis) + "\n")
                                   if not it.pp and it.kind == "decl" for n in it.names}
            # name -> the generated #define line (without the tag); the first one wins
            tag_defs = {}
            for x in cur:
                if x.rstrip().endswith(TAG) and (m := re.match(r"\s*#\s*define\s+(\w+)", x)):
                    tag_defs.setdefault(m.group(1), x.rstrip()[:-len(TAG)].strip())
            chunks[-1].tag_defs = tag_defs
            chunks[-1].src = str(path)
            cur = None; continue
        if cur is not None:
            cur.append(l)
        elif chunks:
            between.append(l)
    tail = [x for x in between if x.strip()]
    if tail and chunks:
        # Text after the last block's end marker stays with the last block.
        chunks[-1].text = chunks[-1].text + "\n".join(tail) + "\n"
    return chunks


def bol(block, lead):
    """'\\n' if text appended after lead would not start a line (a directive must)."""
    prev = lead or (block[-1] if block else "\n")
    if prev.endswith("\n"):
        return ""
    # a lead that ends a comment begun on an earlier line (`... */#pragma ...`, see
    # directive_after_comment): the directive may stay on that line, as written
    if "\n" in prev and prev.rstrip(" \t").endswith("*/") \
            and directive_after_comment(prev.rsplit("\n", 1)[1] + "#", "/*" not in prev.rsplit("\n", 1)[1]) is not None:
        return ""
    return "\n"


class KrRet(str):
    """A knr_declarations result type; tdefs: the defining block's own definitions
    of the type names it uses (name -> normalized text)."""
    tdefs = {}


def knr_declarations(chunks):
    """{(chunk index, function): return type}: prototypes in C blocks of functions
    that a later C block defines with another prototype (no parameter that
    default promotions would change). synthesize declares those without a
    prototype and with the definition's return type, `ret f();`, which C accepts
    before the definition; the build check decides whether the calls still give
    the retail code."""
    defs, decls, tags, tdefs = {}, [], {}, {}
    for ci, c in enumerate(chunks):
        if c.cpp:
            continue
        for it in split_items(c.text):
            if it.pp:
                continue
            if it.kind == "type":
                for n in it.names:
                    tdefs.setdefault((ci, n), norm(it.text))
                # `typedef struct TAG {...} T;` / `typedef struct TAG T;`: T is struct TAG
                v = [x for _, x in it.s]
                if v[:2] in (["typedef", "struct"], ["typedef", "union"]) and len(v) > 3 \
                        and re.fullmatch(r"[A-Za-z_]\w*", v[2]) and v[-1] == ";" \
                        and re.fullmatch(r"[A-Za-z_]\w*", v[-2]) and (v[3] == "{" or len(v) == 5):
                    tags.setdefault((ci, v[-2]), f"{v[1]} {v[2]}")
                elif v[:3] in (["typedef", "struct", "{"], ["typedef", "union", "{"]) and v[-1] == ";" \
                        and re.fullmatch(r"[A-Za-z_]\w*", v[-2]) and "}" in v \
                        and (v[-3] == "}" or v[len(v) - v[::-1].index("}")] == "__attribute__"):
                    # (also `} __attribute__((aligned(16))) T;`)
                    # an anonymous one: synthesize gives it a tag (see anon_tags)
                    tags.setdefault((ci, v[-2]), f"{v[1]} {v[-2]}__mu_tag")
                continue
            if it.static:
                continue
            p = proto(it)
            if not p:
                continue
            if it.kind == "func":
                defs.setdefault(p[0], (ci, p[1]))
            else:
                decls.append((ci, p[0], p[1]))
    def type_block(ci, w):
        # the block defining type w for block ci: ci itself, else the latest earlier
        # block of its merged source file (where ci's duplicate definition was dropped)
        j = ci
        while (j, w) not in tdefs and j > 0 and chunks[j].src is not None \
                and chunks[j - 1].src == chunks[j].src:
            j -= 1
        return j if (j, w) in tdefs else None

    out = {}
    for ci, n, vals in decls:
        if n not in defs or defs[n][0] <= ci or defs[n][1] == vals:
            continue
        a, b = split_proto(n, vals), split_proto(n, defs[n][1])
        if not a or not b or a[2] or b[2]:
            continue
        if any(set(t) & {"char", "short", "float", "_Bool", "bool"} and "*" not in t for t in b[1]) \
                or any(set(t) & {"float", "double"} and "*" not in t for t in a[1]):
            # default promotions would change the definition's parameters, or the
            # declaring block's float arguments (a cast cannot keep them single)
            continue
        ret = b[0]
        plain = KrRet(" ".join(ret))
        plain.tdefs = {}
        for w in ret:
            if (j := type_block(defs[n][0], w)) is not None:
                plain.tdefs[w] = tdefs[(j, w)]
        if len(ret) > 1 and set(ret[1:]) == {"*"} and re.fullmatch(r"[A-Za-z_]\w*", ret[0]) \
                and ret[0] not in BUILTIN_TYPE_WORDS:
            # a pointer to a typedef'd struct of the defining block: an earlier block
            # can name it through its tag (`struct TAG;` declares it there), which C
            # treats as the same type as the typedef. A typedef a macro defines is
            # assumed to be `struct T` (if not, the merged file does not compile)
            tci = type_block(defs[n][0], ret[0])
            tci = defs[n][0] if tci is None else tci
            tag = tags.get((tci, ret[0]), f"struct {ret[0]}")
            out[(ci, n)] = (plain, tag + " " + " ".join(ret[1:]), tci)
        else:
            out[(ci, n)] = plain
    return out


def kr_ret(ret, types):
    """The result type a knr_declarations entry can be declared with where `types`
    are in scope (the typedef itself, else its `struct TAG *` form), or None."""
    plain, tagged = (ret[0], ret[1]) if isinstance(ret, tuple) else (ret, None)
    own = getattr(plain, "tdefs", {})
    if all(w in BUILTIN_TYPE_WORDS or w in types or not re.fullmatch(r"[A-Za-z_]\w*", w)
           for w in plain.split()) \
            and not any(w in types and w in own and types[w] != own[w] for w in plain.split()):
        # (a type name in scope here that the defining block defines otherwise names
        # another type: that block's own is renamed, humanCollision `V4`)
        return plain
    return tagged


def anon_tags(chunks, kr):
    """chunks with a tag given to the anonymous `typedef struct {...} T;` of each
    knr_declarations result type an earlier block names as `struct T__mu_tag *`
    (a C struct tag changes no code or data)."""
    out = list(chunks)
    for k, r in kr.items():
        if not isinstance(r, tuple) or not r[1].split()[1].endswith("__mu_tag"):
            continue
        if r[2] <= k[0]:
            # the typedef is in scope in the declaring block already (an earlier block of
            # the defining block's merged file defines it): its name is used, no tag
            continue
        kw, tag = r[1].split()[:2]
        name, ci = tag[:-len("__mu_tag")], r[2]
        text = out[ci].text
        if re.search(r"\b" + re.escape(tag) + r"\b", text):
            continue
        for it in split_items(text):
            v = [x for _, x in it.s]
            if it.kind == "type" and not it.pp and v[:3] == ["typedef", kw, "{"] and v[-2:] == [name, ";"]:
                m = re.match(r"(\s*typedef\s+" + kw + r")(\s*\{)", it.text)
                k = text.find(it.text)
                if m and k >= 0:
                    text = text[:k] + m.group(1) + " " + tag + it.text[m.end(1):] + text[k + len(it.text):]
                    out[ci] = Chunk(out[ci].label, text, out[ci].kind, out[ci].cpp)
                break
    return out


def void_upgrades(chunks):
    """{function: return type tokens}: functions that a C block declares void while
    other C blocks declare them with one other return type (and no block defines
    them, or only a void definition without a return statement). synthesize
    gives the void declarations and definition that return type: a call that
    discards the result compiles the same, and the other blocks can use it. A
    pointer to a block type is returned as void *, which C converts implicitly."""
    voids, rets, defined = set(), {}, set()
    for c in chunks:
        mode, stack, in_c = False, [], 0
        for it in split_items(c.text):
            if it.kind == "linkage":
                in_c += 1 if it.text.rstrip().endswith("{") else -1
            # a block may enable C++ only around an include: track the mode per item
            pm = re.match(r"\s*#\s*pragma\s+(push|pop|cplusplus\s+(on|off|reset))\b", it.text) if it.pp else None
            if pm and pm.group(1) == "push":
                stack.append(mode)
            elif pm and pm.group(1) == "pop":
                mode = stack.pop() if stack else False
            elif pm:
                mode = pm.group(2) == "on"
            p = None if it.pp else proto(it)
            if not p:
                continue
            c_link = not mode or in_c or '"C"' in [v for _, v in it.s]
            sp = split_proto(p[0], p[1])
            if it.kind == "func":
                # a void definition without a return statement compiles the same
                # with a result type (the result register is left as it is)
                if not (c_link and sp and sp[0] == ["void"] and not it.static
                        and not re.search(r"\breturn\b", it.text)):
                    defined.add(p[0])
                    continue
            if not c_link or not sp:
                continue
            if sp[0] == ["void"]:
                voids.add(p[0])
            if sp[0] != ["void"]:
                ret = sp[0] if set(sp[0]) <= BUILTIN_TYPE_WORDS | {"*"} else \
                    ["void", "*"] if sp[0][-1] == "*" and sp[0].count("*") == 1 else None
                rets.setdefault(p[0], set()).add(tuple(ret) if ret else None)
    return {n: list(next(iter(r))) for n, r in rets.items()
            if n in voids and len(r) == 1 and None not in r and n not in defined}


def header_voids(chunks, unit_dir, names):
    """The names among names that a header included by one of the chunks declares
    with a void result and also names elsewhere (outside its #defines), e.g. in an
    inline function, so that header_conflicts cannot rename its declaration away."""
    out, seen = set(), set()
    for c in chunks if names else ():
        for m in re.finditer(r'^\s*#\s*include\s*"([^"]+)"', c.text, re.M):
            path = HEADERS.resolve(m.group(1), unit_dir)
            if path is None or path in seen:
                continue
            seen.add(path)
            body = "\n".join(it.text for it in split_items(header_text(path))
                             if not (it.pp and it.kind == "define"))
            for n in names - out:
                if re.search(r"\bvoid\s+" + re.escape(n) + r"\s*\(", body) \
                        and len(re.findall(r"\b" + re.escape(n) + r"\b", body)) > 1:
                    out.add(n)
    return out


def c_text(vals):
    """Tokens joined back into readable C: `void* f(void* p, short d)`."""
    t = " ".join(vals)
    t = re.sub(r"\s+([,)\]])", r"\1", t)
    t = re.sub(r"([(\[])\s+", r"\1", t)
    t = re.sub(r"\s+([*&])", r"\1", t)
    t = re.sub(r"(\w)\s+\(", r"\1(", t)
    return t


def proto_sig(name, vals):
    """(return type, parameter types) of a prototype without parameter names, or None."""
    sp = split_proto(name, vals) if name in vals else None
    return None if sp is None else (tuple(sp[0]), tuple(tuple(t) for t in sp[1]), sp[2])


def header_text(path, seen=None):
    """The text of a header and the headers it includes (recursively)."""
    seen = seen if seen is not None else set()
    if path in seen:
        return ""
    seen.add(path)
    try:
        text = path.read_text(errors="replace")
    except OSError:
        return ""
    out = [text]
    for m in re.finditer(r'^\s*#\s*include\s*"([^"]+)"', text, re.M):
        p = HEADERS.resolve(m.group(1), path.parent)
        if p:
            out.append(header_text(p, seen))
    return "\n".join(out)


def header_conflicts(path, pr, protos, macros, here, cxx, text):
    """[(name, macro)] for functions a header declares with another prototype than
    the one already in scope, where the header only declares them (no definition or
    use outside its macros), so its declaration can be renamed away. The macro
    calls the function through the prototype in scope (call_macro), or in C,
    where a cast function designator still compiles to a direct call, through a
    cast to the header's prototype."""
    out, body = [], None
    for n, d in pr.items():
        if n not in protos or n in macros or n in here or "=" in d or "..." in d \
                or (not cxx and "&" in d) or n not in d:
            continue
        a, b = proto_sig(n, protos[n]), proto_sig(n, d)
        if a is None or b is None or a == b or re.search(r"#\s*define\s+" + re.escape(n) + r"\b", text):
            continue
        if body is None:
            body = "\n".join(it.text for it in split_items(header_text(path))
                             if not (it.pp and it.kind == "define"))
        if len(re.findall(r"\b" + re.escape(n) + r"\b", body)) != 1:
            continue
        mac = call_macro(n, d, protos[n], not cxx, structs=True)
        if mac is None and not cxx:
            k = d.index(n)
            mac = f"#define {n} (({c_text(d[:k] + ['(', '*', ')'] + d[k + 1:])}){n})"
        if mac is not None:
            out.append((n, mac))
    return out


def hidden_protos(text, chunks, unit_dir):
    """{function: (prototype tokens, first chunk index)} for functions whose
    prototypes appear only after preprocessing (declared by a macro such as
    DEFINE_VTABLE2_BASE_DTOR, or by a header) and agree with each other.
    synthesize declares the other blocks' conflicting prototypes of such a
    function through it. Uses the host C preprocessor on the merged text. Also returns
    struct_tags of the preprocessed text (headers included). ({}, set()) if
    that is not available or fails."""
    cpp = shutil.which("cpp")
    if not cpp:
        return {}, set()
    expanded = ""
    # headers declare some things for C++ only (#ifdef __cplusplus): look at both views
    for defs in ([], ["-D__cplusplus=1"]):
        try:
            r = subprocess.run([cpp, "-P", "-C", "-nostdinc", "-x", "c", *defs, "-I", str(unit_dir),
                                "-I", str(ROOT / "include"), "-I", str(ROOT / "src"), "-"],
                               input=text, capture_output=True, text=True, timeout=60)
        except (OSError, subprocess.SubprocessError):
            return {}, set()
        if r.returncode:
            return {}, set()
        expanded += r.stdout
    labels = {c.label: k for k, c in enumerate(chunks)}
    raw, rawobj, objs, rawobjs, odd = [], [], {}, {}, set()
    for c in chunks:
        items = split_items(c.text)
        raw.append({p[0] for it in items if it.kind == "decl" and (p := proto(it))})
        rawobj.append({o[0] for it in items if it.kind == "decl" and (o := obj_form(it))})
    found, rawfound = {}, {}
    parts = re.split(r"/\* merge_units: begin (\S+) \*/", expanded)
    for label, seg in zip(parts[1::2], parts[2::2]):
        ci = labels.get(label)
        if ci is None:
            continue
        for it in split_items(seg):
            o = obj_form(it)
            if o and not (it.kind == "decl" and o[0] in rawobj[ci]):
                objs.setdefault(o[0], []).append((o[1], ci))
            elif o:
                rawobjs.setdefault(o[0], []).append((o[1], ci))
            elif it.kind == "decl" and not it.pp:
                odd.update(v for _, v in it.s)
            p = proto(it)
            if not p or it.static:
                continue
            sg = proto_sig(p[0], p[1])
            if sg is None:
                continue
            if it.kind == "decl" and p[0] in raw[ci]:
                # the block's own prototype: a candidate if no macro, header or definition fixes one
                if "(" in p[1] and p[1][p[1].index("(") + 1] != ")":
                    rawfound.setdefault(p[0], []).append((sg, p[1], ci))
                continue
            found.setdefault(p[0], []).append((sg, p[1], ci))
    out = {}
    for n, occ in found.items():
        if len({sg for sg, _, _ in occ}) == 1:
            out[n] = (occ[0][1], min(ci for _, _, ci in occ))
    # prototypes the blocks disagree on: the one that accepts the most calls (variadic,
    # with a result), if it names no type of a block
    for n, occ in rawfound.items():
        if n in found or len({sg for sg, _, _ in occ}) < 2:
            continue
        ok = [o for o in occ if all(v in KEYWORDS or not re.fullmatch(r"[A-Za-z_]\w*", v)
                                    for t in [o[0][0]] + list(o[0][1]) for v in t)]
        if (vals := loose_proto(n, [o[0] for o in occ])):
            out[n] = (vals, len(chunks))
        elif ok:
            best = max(ok, key=lambda o: (4 * o[0][2] + 2 * (o[0][0] != ("void",)) + bool(o[0][1]), -o[2]))
            out[n] = (best[1], best[2])
        elif (vals := common_proto(n, [o[0] for o in occ])):
            out[n] = (vals, len(chunks))
    # objects: a header's, macro's or definition's declaration, if they agree
    for n, occ in objs.items():
        if n not in out and len({f for f, _ in occ}) == 1:
            out[n] = (list(occ[0][0]), min(ci for _, ci in occ), "object")
    # objects only the blocks declare, each time in a form object_macro handles,
    # with other types: an untyped byte array that each block reads through an
    # object macro of its own type
    for n, occ in rawobjs.items():
        if n not in out and n not in objs and n not in found and n not in odd \
                and len({f for f, _ in occ}) > 1:
            out[n] = (["char", n, "[", "]"], len(chunks), "object")
    return out, struct_tags(expanded)


def builtin(t):
    return all(v in KEYWORDS or not re.fullmatch(r"[A-Za-z_]\w*", v) for v in t)


def loose_proto(name, sigs):
    """`ret name(...)` for prototypes (proto_sig values) that disagree on the
    parameter count, none variadic, when every parameter is a word (word_type)
    and every result void or a word. Each block calls it through a call macro
    that converts the arguments to its own parameter types, which compiles to
    the same call as its own prototype. The result is the first non-void one
    (void * for a pointer to a block type). None otherwise."""
    if any(sg[2] for sg in sigs) or len({len(sg[1]) for sg in sigs}) < 2:
        return None
    if not all(word_type(t) for sg in sigs for t in sg[1]):
        return None
    rets = [list(sg[0]) for sg in sigs if sg[0] != ("void",)]
    if not all(word_type(r) for r in rets):
        return None
    ret = rets[0] if rets else ["void"]
    if "*" in ret and not builtin(ret):
        ret = ["void", "*"]
    return ret + [name, "(", "...", ")"]


def common_proto(name, sigs):
    """A prototype every call of sigs (proto_sig values, same parameter count)
    compiles against: block types in pointers become void*, the result is the
    first non-void one (void* for a pointer to a block type). None if a
    parameter or the result is a block type by value or reference."""
    if any(sg[2] for sg in sigs) or len({len(sg[1]) for sg in sigs}) != 1:
        return None

    def one(ts, ret=False):
        ts = list(dict.fromkeys(ts))
        if ret:
            ts = [t for t in ts if t != ("void",)] or [("void",)]
        if any("&" in t for t in ts):
            return None
        if len(ts) == 1 and builtin(ts[0]):
            return list(ts[0])
        if all("*" in t for t in ts):
            return ["void", "*"]
        if all(builtin(t) for t in ts):
            return list(ts[0])
        return None
    ret = one([sg[0] for sg in sigs], True)
    if ret is None:
        return None
    params = []
    for k in range(len(sigs[0][1])):
        t = one([sg[1][k] for sg in sigs])
        if t is None:
            return None
        params += ([","] if params else []) + t
    return ret + [name, "("] + (params or ["void"]) + [")"]


def type_macro(call, macros, partial=False):
    """[(normalized definition, type names)] of a file-scope macro invocation that
    expands only to struct/union definitions (DEFINE_COPY_ELEMENT(Elem60, 60)),
    else None. Two blocks invoking such macros alike define the same types.
    With partial, the struct/union definitions of an expansion that also has
    other items (DEFINE_RESIZE_ELEMENT's inline helper)."""
    m = re.match(r"\s*(\w+)\s*\((.*)\)\s*$", call, re.S)
    d = macros.get(m.group(1)) if m else None
    dm = re.match(r"#\s*define\s+(\w+)\s*\(([^)]*)\)(.*)", d or "", re.S)
    if not dm:
        return None
    params = [x.strip() for x in dm.group(2).split(",") if x.strip()]
    args, depth, cur = [], 0, []
    for _, v in sig(m.group(2)):
        if v == "," and depth == 0:
            args.append(" ".join(cur)); cur = []
            continue
        depth += v in "([{"
        depth -= v in ")]}"
        cur.append(v)
    args.append(" ".join(cur))
    if len(args) != len(params) or "..." in params:
        return None
    body = [v for _, v in sig(dm.group(3)) if v != "\\"]
    k = 0
    while k + 1 < len(body):
        if body[k] == body[k + 1] == "#":
            body[k:k + 2] = ["##"]
        k += 1
    if "#" in body:
        return None
    sub = dict(zip(params, args))
    out = []
    for v in body:
        out.append(sub.get(v, v))
    text = " ".join(out)
    text = re.sub(r"\s*##\s*", "", text)
    items = [it for it in split_items(text) if it.kind != "empty" and it.text.strip()]
    if partial:
        items = [it for it in items if not it.pp and it.kind == "type" and it.names]
        return [(norm(it.text), it.names) for it in items] or None
    if not items or any(it.pp or it.kind != "type" or not it.names for it in items):
        return None
    return [(norm(it.text), it.names) for it in items]


def macro_expand(call, macros, painted=frozenset(), depth=0):
    """Text of a file-scope invocation of a function-like macro, with the macro and
    the function-like macros its expansion invokes expanded from their normalized
    definitions in macros (`#x` becomes a string literal), or None."""
    m = re.match(r"\s*(\w+)\s*\((.*)\)\s*$", call, re.S)
    d = macros.get(m.group(1)) if m and m.group(1) not in painted else None
    dm = re.match(r"#\s*define\s+(\w+)\s*\(([^)]*)\)(.*)", d or "", re.S)
    if not dm or depth > 8:
        return None
    params = [x.strip() for x in dm.group(2).split(",") if x.strip()]
    args, lvl, cur = [], 0, []
    for _, v in sig(m.group(2)):
        if v == "," and lvl == 0:
            args.append(" ".join(cur)); cur = []
            continue
        lvl += v in "([{"
        lvl -= v in ")]}"
        cur.append(v)
    args.append(" ".join(cur))
    if not params and args == [""]:
        args = []
    if len(args) != len(params) or "..." in params:
        return None
    body = [v for _, v in sig(dm.group(3)) if v != "\\"]
    k = 0
    while k + 1 < len(body):
        if body[k] == body[k + 1] == "#":
            body[k:k + 2] = ["##"]
        k += 1
    sub = dict(zip(params, args))
    out, k = [], 0
    while k < len(body):
        if body[k] == "#" and k + 1 < len(body) and body[k + 1] in sub:
            out.append('"' + sub[body[k + 1]].replace('"', "") + '"'); k += 2
            continue
        out.append(sub.get(body[k], body[k])); k += 1
    text = re.sub(r"\s*##\s*", "", " ".join(out))
    painted = painted | {m.group(1)}
    toks, res, i = sig(text), [], 0
    while i < len(toks):
        kd, v = toks[i]
        if kd == "id" and v in macros and v not in painted and i + 1 < len(toks) and toks[i + 1][1] == "(":
            lvl, j = 0, i + 1
            while j < len(toks):
                lvl += toks[j][1] in "([{"
                lvl -= toks[j][1] in ")]}"
                if lvl == 0:
                    break
                j += 1
            e = macro_expand(" ".join(x for _, x in toks[i:j + 1]), macros, painted, depth + 1)
            if e is not None:
                res.append(e); i = j + 1
                continue
        res.append(v); i += 1
    return " ".join(res)


def macro_decls(text):
    """([(name, signature, defines it)] of the C-linkage functions an expanded macro
    text declares or defines, movable): movable is True if everything the text
    defines has C linkage and it defines no types, so that it means the same inside
    a namespace (its symbols keep their names)."""
    out, ok, in_c = [], True, 0
    for it in split_items(text):
        if it.pp:
            ok = False
            continue
        if it.kind == "linkage":
            in_c += 1 if it.text.rstrip().endswith("{") else -1
            continue
        vals = [v for _, v in it.s]
        if not vals:
            continue
        clink = bool(in_c) or '"C"' in vals
        if it.kind == "type" or "namespace" in vals or "template" in vals \
                or (it.kind in ("func", "var") and (it.static or not clink)):
            ok = False
        p = proto(it)
        if p and clink and (s := proto_sig(p[0], p[1])) is not None:
            out.append((p[0], s, it.kind == "func"))
    return out, ok


def struct_tags(text):
    """Names of the named structs/classes/unions the text defines at file scope
    (`struct X {`, `typedef struct X {...} X;`): a C++ block may declare them
    ahead with `struct X;`."""
    out = set()
    for it in split_items(text):
        if it.kind != "type":
            continue
        v = [x for _, x in it.s]
        if v[:1] == ["typedef"]:
            v = v[1:]
        if len(v) > 2 and v[0] in ("struct", "class", "union") and v[2] in ("{", ":"):
            if it.text.lstrip().startswith("typedef") and it.names[-1:] != [v[1]]:
                continue
            out.add((v[0], v[1]))
    return out


def pin_decl(it, p, pin, ci, cpp, in_c, types, done, tags=(), local=False):
    """(replacement text, has call macro) for a block's prototype p of a function
    that a macro or header declares as pin = (tokens, chunk index), or None.
    local: the block redeclares the function itself (see local_ok), so no call
    macro is needed."""
    vals, first = pin
    a, b = proto_sig(p[0], p[1]), proto_sig(p[0], vals)
    if a is None or b is None or a == b:
        return None
    sp = split_proto(p[0], vals)
    used = [v for t in [sp[0]] + sp[1] for v in t]
    unknown = [v for v in dict.fromkeys(used) if re.fullmatch(r"[A-Za-z_]\w*", v) and v not in KEYWORDS
               and v not in types]
    emit = ci < first and not done
    fwd = []
    if not cpp:
        # C: the call macro converts pointer arguments through void *, so only a
        # non-pointer parameter, or the declaration emitted here, names the types
        if any(v in unknown for t in sp[1] if "*" not in t for v in t):
            return None
        if emit:
            # a C++ struct (no typedef of its name) is only a type as `struct T`
            ctags = {}
            for v in dict.fromkeys(used):
                tag = next((t for t in tags if t[1] == v), None)
                if v in unknown and tag is None:
                    return None  # a type that is not in scope here
                if tag and not (types.get(v) or "").startswith("typedef"):
                    ctags[v] = "union" if tag[0] == "union" else "struct"
                    if v in unknown:
                        # declared in C++ mode: a C-mode tag is redefined by a later C++ definition
                        fwd.append(f"#pragma push {TAG}\n#pragma cplusplus on {TAG}\n"
                                   f"{ctags[v]} {v}; {TAG}\n#pragma pop {TAG}\n")
            vals = [w for k, v in enumerate(vals)
                    for w in ([ctags[v], v] if v in ctags and (k == 0 or vals[k - 1] not in ("struct", "union", "class", "enum"))
                              else [v])]
    else:
        for v in unknown:
            tag = next((t for t in tags if t[1] == v), None)
            if tag is None or ci >= first:
                return None  # a type that is not in scope here
            fwd.append(f"{tag[0]} {v}; {TAG}\n")
    if cpp and not in_c and '"C"' not in [v for _, v in it.s]:
        return None  # C++ linkage: another function
    text = "".join(fwd)
    if ci < first and not done:
        text += ('extern "C" ' if cpp and not in_c else "") + c_text(vals) + f"; {TAG}\n"
    if local:
        return text, False
    mac = call_macro(p[0], p[1], vals, not cpp)
    if not mac and len(a[1]) == len(b[1]) and a[1] != b[1]:
        return None  # the calls cannot keep the block's own argument conversions
    if mac:
        text += f"{mac} {TAG}\n"
    return text, bool(mac)


def knr_before(kr, ci, name):
    """True if an earlier block than ci got the unprototyped declaration of name
    (knr_declarations). MW keeps that C declaration in scope; a C++ block that
    declared the pinned prototype again would overload it ("illegal function
    overloading", MemCard_5), so the C++ block only adds its call macro."""
    return any(k[1] == name and k[0] < ci for k in kr)


def pin_object(it, o, pin, ci, cpp, in_c, types, done):
    """Replacement text for a block's declaration of an object that a header,
    macro or definition declares as pin = (type tokens, chunk index, "object"):
    that declaration (once, if no earlier block has it) and an object macro
    for the block's own type; None if not possible."""
    vals, first = pin[0], pin[1]
    mac = object_macro(o[0], [v for _, v in it.s if v != '"C"'])
    if not mac:
        return None
    if any(re.fullmatch(r"[A-Za-z_]\w*", v) and v not in KEYWORDS and v not in types and v != o[0] for v in vals):
        return None
    text = ""  # (MW does not mangle object names in C++)
    if ci < first and not done:
        text += "extern " + c_text(vals) + f"; {TAG}\n"
    return text + f"{mac} {TAG}\n"


def shared_strings(text):
    """True if a string literal occurs in more than one merged block."""
    seen = {}
    for n, block in enumerate(text.split("/* merge_units: begin ")[1:]):
        body = re.sub(r"(?m)^[ \t]*#.*$", "", block)
        for s in set(re.findall(r'"(?:[^"\\\n]|\\.)*"', body)):
            if seen.setdefault(s, n) != n:
                return True
    return False


LOCAL = "local"  # synthesize(cast=LOCAL): cast, plus block-scope redeclarations


ALIAS = "alias"  # synthesize(cast=ALIAS), GCC only: conflicting declarations become asm-label aliases


def decl_key(it):
    """What a declaration says about its one name: ("f", prototype signature) or
    ("o", object type), else None."""
    if (p := proto(it)) and (s := proto_sig(p[0], p[1])) is not None:
        return p[0], ("f", s)
    if (o := obj_form(it)):
        return o[0], ("o", o[1])
    return None


def alias_canon(chunks, unit_dir):
    """(name -> declaration key that is in force in a merged GCC file, names declared
    static somewhere): a definition's, else a header's. A block that declares such a
    name otherwise keeps its own declaration through an alias (see synthesize)."""
    canon, hdr, static = {}, {}, set()
    for c in chunks:
        for it in split_items(c.text):
            if it.pp:
                m = re.match(r'\s*#\s*include\s*"([^"]+)"', it.text)
                if m and (hp := HEADERS.resolve(m.group(1), unit_dir)):
                    for n, d in HEADERS.defs(hp)[2].items():
                        if (s := proto_sig(n, d)) is not None:
                            hdr.setdefault(n, ("f", s))
                continue
            if it.static:
                static.update(it.names)
            elif it.kind in ("func", "var") and (k := decl_key(it)):
                canon.setdefault(k[0], k[1])
    for n, k in hdr.items():
        canon.setdefault(n, k)
    return canon, static


def alias_decl(text, name):
    """A declaration's text with the asm label `name` (its C name is a block macro)."""
    t = text.rstrip()
    return t[:-1].rstrip() + f' __asm__("{name}");' + text[len(t):]


# a weak stub that only tells GCC the callee is defined in the file (the link drops it)
DROP_STUB = re.compile(r"__attribute__\s*\(\(\s*weak\s*,\s*section\s*\(\s*\"\.dtors_drop\"\s*\)\s*\)\)")
ATTRIBUTE = re.compile(r"__attribute__\s*\(\((?:[^()]|\([^()]*\))*\)\)\s*")


def stub_decl(text):
    """`T f(params);` of a function definition's text, without attributes."""
    head = text[:text.index("{")]
    return ATTRIBUTE.sub("", head).strip() + ";"


def local_ok(it, p, cxx, in_c, here):
    """True if a block's prototype p of a function declared earlier with another
    prototype (e.g. returning a struct by value vs. through a hidden pointer) can be
    repeated in the block: at block scope in its functions (C), or as the same
    extern "C" function in a namespace of the block (C++)."""
    if p[0] in here or it.static or "(" not in p[1][p[1].index(p[0]):]:
        return False
    if cxx:
        return bool(in_c) or '"C"' in [v for _, v in it.s]
    return not in_c and '"C"' not in [v for _, v in it.s]


def knr_variadic(decl, name):
    """A C prototype with an empty parameter list (`int f()`, any arguments in C) as a
    C++ declaration that still accepts any arguments (`int f(...)`); others unchanged."""
    return re.sub(r"\b(" + re.escape(name) + r")\s*\(\s*\)", r"\1(...)", decl, count=1)


def cxx_local(it, name, label):
    """A C++ block's own extern "C" prototype of name, in a namespace of the block,
    and a macro that makes the block's uses of name refer to it (MW accepts the
    second extern "C" declaration with another type there)."""
    d = re.sub(r'^\s*extern\s+"C"\s*', "", it.text.strip())
    d = re.sub(r"^\s*extern\s+", "", d).rstrip().rstrip(";")
    # one line, so that a later merge of the file drops all of it with the tagged lines
    d = re.sub(r"\s*\n\s*", " ", d)
    ns = f"mu_{label}"
    return (f'namespace {ns} {{ extern "C" {d}; }} {TAG}\n'
            f"#define {name} {ns}::{name} {TAG}\n")


def with_local_decls(text, local):
    """A function definition with `extern <prototype>;` for each function of local
    (name -> prototype text) it uses, at the start of its body."""
    toks = tokens(text)
    depth = 0
    for k, v, s, e in toks:
        if k in ("ws", "cmt"):
            continue
        if v in "([":
            depth += 1
        elif v in ")]":
            depth -= 1
        elif v == "{" and depth == 0:
            body = text[e:]
            decls = [d if d.startswith("extern") else "extern " + d
                     for n, d in local.items() if re.search(r"\b" + re.escape(n) + r"\b", body)]
            if not decls:
                return text
            decls = [re.sub(r"\s*\n\s*", " ", re.sub(r"/\*.*?\*/|//[^\n]*", "", d, flags=re.S).strip()) for d in decls]
            return text[:e] + " " + " ".join(d.rstrip(";").rstrip() + ";" for d in decls) + f" {TAG}" + text[e:]
    return text


_HDR_MACROS = None


def header_macros():
    """Names that some header of the tree #defines (cached)."""
    global _HDR_MACROS
    if _HDR_MACROS is None:
        _HDR_MACROS = set()
        rx = re.compile(r"^[ \t]*#[ \t]*define[ \t]+([A-Za-z_]\w*)", re.M)
        for d in ("include", "src"):
            for p in (ROOT / d).rglob("*.h"):
                try:
                    _HDR_MACROS.update(rx.findall(p.read_text(errors="replace")))
                except OSError:
                    pass
    return _HDR_MACROS


def synthesize(chunks, unit_dir, mw, title, cast=False, noreuse=False):
    """Merged source for chunks (in order). Returns the text.

    cast: a function declared again with another prototype is called through
    a cast to the block's prototype instead of being redeclared.
    noreuse: each Metrowerks block keeps its own copies of string literals
    (#pragma dont_reuse_strings), as the separately compiled files did.
    cast=ALIAS (GCC): a block that declares a function or object otherwise than the
    definition, a header or the first declaration does keeps its declaration under
    a block-local name with an asm label of the real symbol."""
    alias = cast == ALIAS
    if alias:
        cast = False
        canon, alias_static = alias_canon(chunks, unit_dir)
        first_key, alias_defs = {}, {}
    out = [f"/*\n * {title}\n * One translation unit merged from per-function files by tools/merge_units.py\n"
           f" * (docs/merge_units.md); each `merge_units: begin` block is one original file.\n */\n"]
    types = {}       # type name -> normalized defining text (in scope)
    decl_seen = set()  # normalized declarations / type definitions emitted
    # declaration -> True while every emitted copy sits inside a preprocessor conditional
    # (#if REGION_KOR ...): a later unconditional copy is kept, or the other builds lose it
    decl_cond_only = {}
    macros = {}      # macro -> normalized definition
    includes = set()
    statics = {}     # static name -> normalized text
    inlines = set()  # normalized non-static inline function definitions emitted
    mac_named = set()  # identifiers named in earlier blocks' file-scope macro invocations
    declared = set()  # names of objects and functions declared so far
    protos = {}      # function -> prototype tokens
    objdecls = {}    # object -> normalized first declaration
    comments = set()
    kr = knr_declarations(chunks) if cast else {}
    if kr:
        chunks = anon_tags(chunks, kr)
    upgrades = void_upgrades(chunks) if cast else {}
    for n in header_voids(chunks, unit_dir, set(upgrades)):
        # a header the group includes declares it void and also uses it, so that
        # declaration cannot be renamed away (header_conflicts): an upgraded result
        # type would only conflict with it; the blocks keep calling the void function
        del upgrades[n]
    macro_only = set()
    if upgrades:
        # functions no block defines in its own text, named by a file-scope macro
        # invocation: if the macro defines them void (see below), that definition
        # cannot take the upgraded result (DEFINE_VECTOR_INSERT_FILL_OBJ, materialProperties)
        defined, named = set(), set()
        for c in chunks:
            for it in split_items(c.text):
                if it.pp:
                    continue
                if it.kind == "func":
                    defined.update(it.names)
                elif it.kind == "macrocall":
                    named.update(v for k_, v in it.s if k_ == "id")
        macro_only = {n for n in upgrades if n in named and n not in defined}
    kr_void = {k for k, r in kr.items() if r == "void"}
    for k, r in list(kr.items()):
        if r == "void" and k[1] in upgrades:
            # the void definition takes the upgraded result (see void_upgrades): so
            # does the declaration without a prototype
            kr[k] = " ".join(upgrades[k[1]])
    pinned, tags = {}, set()
    if cast:
        base = synthesize(chunks, unit_dir, mw, title)
        pinned, tags = hidden_protos(base, chunks, unit_dir)
        for n in sorted(macro_only):
            pv = pinned.get(n)
            if pv and len(pv) == 2 and (sp := split_proto(n, pv[0])) and sp[0] == ["void"]:
                # the macro's definition (in the expanded text) is void
                del upgrades[n]
                for k in kr_void:
                    if k[1] == n:
                        kr[k] = "void"
        for n, ret in upgrades.items():
            # a pinned void prototype (e.g. of the definition) takes the upgraded result too
            pv = pinned.get(n)
            if pv and len(pv) == 2 and n in pv[0] and (sp := split_proto(n, pv[0])) and sp[0] == ["void"]:
                pinned[n] = (ret + pv[0][pv[0].index(n):], pv[1])
    pin_done = set()
    # block macros that a later block names without defining them (and no header
    # defines): #undef'd after the block, which only its own text used
    def_rx = re.compile(r"^[ \t]*#[ \t]*define[ \t]+([A-Za-z_]\w*)", re.M)
    chunk_ids = [set(re.findall(r"[A-Za-z_]\w*", re.sub(r"(?m)^[ \t]*#.*$", "", c.text))) for c in chunks]
    chunk_defs = [set(def_rx.findall(c.text)) for c in chunks]
    leaky = []
    for ci in range(len(chunks)):
        later = set()
        redefined = set()
        for j in range(ci + 1, len(chunks)):
            if chunks[ci].src is not None and chunks[j].src == chunks[ci].src:
                # a later block of the same (already merged) file: it relied on the
                # macro staying defined there (its own identical #define was dropped)
                continue
            # a block after a later redefinition uses that one, not this block's
            later |= (chunk_ids[j] - chunk_defs[j]) - redefined
            redefined |= chunk_defs[j]
        leaky.append({n for n in chunk_defs[ci] & later if n not in header_macros()})
    carried = {}  # function -> call macro of the latest block that declared it with one
    obj_carried = {}  # object -> object macro of the latest block that declared it with one
    file_obj = {}  # (merged source file, object) -> macro of the file's first block declaring it
    local_carried = {}  # function -> prototype the latest block redeclared it with (cast=LOCAL)
    mac_protos = {}  # function -> first signature a C++ file-scope macro invocation gave it (cast=LOCAL)
    proto_cxx = {}  # function -> whether its first prototype in protos was written in C++ mode
    local_c = set()  # functions whose local_carried prototype was written in a C block
    hdr_cast = {}  # function -> (pointer type, signature) of a header declaration renamed away
    hdr_types = []
    for c in chunks:
        ts = set()
        for m in re.finditer(r'^[ \t]*#[ \t]*include[ \t]*"([^"]+)"', c.text, re.M):
            hp = HEADERS.resolve(m.group(1), unit_dir)
            if hp:
                ts.update(HEADERS.defs(hp)[0])
        hdr_types.append(ts)
    # type names a C block defines that a later block's headers define too: the C
    # block's own type takes a block-local name (C type names are not symbols)
    later_hdr = [set().union(*hdr_types[ci + 1:]) - hdr_types[ci] for ci in range(len(chunks))]
    type_carried = {}  # type name -> block-local name the latest block defining it renamed it to
    for ci, c in enumerate(chunks):
        text = c.text
        # rename conflicting type names and statics (to a fixpoint)
        own_types = {n for it in split_items(text) if it.kind == "type" and not it.pp for n in it.names}
        ids = set(re.findall(r"[A-Za-z_]\w*", text))
        # a block that uses a type an earlier block of its own file defined (merged
        # before, the duplicate definition dropped) uses that block's renamed type
        # macros the block can invoke at file scope (earlier blocks', its headers'),
        # for struct definitions written as DEFINE_X_ELEMENT(T, 60)
        blk_macros = dict(macros)
        for m in re.finditer(r'^[ \t]*#[ \t]*include[ \t]*"([^"]+)"', text, re.M):
            hp = HEADERS.resolve(m.group(1), unit_dir)
            if hp:
                for n, d in HEADERS.defs(hp)[1].items():
                    blk_macros.setdefault(n, d)
        for it in split_items(text):
            if it.kind == "macrocall":
                for _, ns in type_macro(it.text, blk_macros, True) or ():
                    own_types.update(ns)
        mapping = {n: r for n, r in type_carried.items()
                   if n not in own_types and n in ids and n not in hdr_types[ci]}
        for _ in range(8):
            items = split_items(rename_text(text, mapping))
            new = {}
            for it in items:
                if it.pp:
                    continue
                if it.kind == "macrocall":
                    # a struct a macro defines (all its users are extern "C", so the C
                    # type name is not part of any symbol) that conflicts with an earlier
                    # or a later header's definition takes a block-local name
                    for nt, ns in type_macro(it.text, blk_macros, True) or ():
                        for n in ns:
                            if n in mapping:
                                continue
                            if n in later_hdr[ci] and cast:
                                new[n] = f"{n}_{c.label[5:]}"
                            elif nt not in decl_seen and types.get(n) not in (None, nt):
                                new[n] = f"{n}_{c.label[5:]}"
                    continue
                if it.kind == "type":
                    nt = norm(it.text)
                    for n in it.names:
                        if n in later_hdr[ci] and n not in mapping and not c.cpp and cast:
                            new[n] = f"{n}_{c.label[5:]}"
                    if nt in decl_seen:
                        continue
                    for n in it.names:
                        prev = types.get(n)
                        if prev is not None and prev != nt and n not in mapping:
                            new[n] = f"{n}_{c.label[5:]}"
                elif it.kind in ("func", "var", "decl") and it.static:
                    nt = norm(it.text)
                    for n in it.names:
                        if n in mapping or (it.kind == "func" and statics.get(n) == nt):
                            continue
                        if n in declared or n in statics:
                            new[n] = f"{n}_{c.label[5:]}"
            if not new:
                break
            mapping.update(new)
        # a header this block includes defines the type again: later blocks use the
        # header's type, not an earlier block's renamed one
        for n in hdr_types[ci] - own_types:
            type_carried.pop(n, None)
        for n in own_types:
            if n in mapping:
                type_carried[n] = mapping[n]
            else:
                type_carried.pop(n, None)
        text = rename_text(text, mapping)
        items = split_items(text)
        block, undefs = [], []
        in_c = 0  # inside extern "C" { }
        # C++ mode at the current item (units compile with -lang c; a block may
        # enable C++ only around an include, between #pragma push and pop)
        cxx, cxx_stack = False, []
        # functions this block defines: a call macro would rewrite the definition
        here = {it.names[0] for it in items if it.kind == "func" and it.names}
        # an earlier block's call macro stays in force for a later block that calls the
        # function without declaring it (its duplicate declaration was dropped when the
        # blocks were first merged, so it relied on the earlier block's declaration)
        own = {p[0] for it in items if it.kind == "decl" and (p := proto(it))} | here
        explicit = set(own)
        hdr_sigs = {}
        for it in items:
            m = re.match(r'\s*#\s*include\s*"([^"]+)"', it.text) if it.pp else None
            if m and (hp := HEADERS.resolve(m.group(1), unit_dir)):
                own.update(HEADERS.defs(hp)[2])
                for n, d in HEADERS.defs(hp)[2].items():
                    hdr_sigs.setdefault(n, proto_sig(n, d))
        block_mac, block_plain, block_hdr = {}, set(), {}
        block_local = {}  # function -> the block's own prototype, declared in its functions (cast=LOCAL)
        block_local_x = {}  # likewise, declared in a namespace of a C++ block
        block_qual = set()  # functions the block defines after declaring them in its namespace
        modes, mode, stack = [], False, []
        for it in items:
            pm = re.match(r"\s*#\s*pragma\s+(push|pop|cplusplus\s+(on|off|reset))\b", it.text) if it.pp else None
            if pm and pm.group(1) == "push":
                stack.append(mode)
            elif pm and pm.group(1) == "pop":
                mode = stack.pop() if stack else False
            elif pm:
                mode = pm.group(2) == "on"
            modes.append(mode)
        for n, (mine, theirs) in carried.items():
            if n in own or re.search(r"#\s*define\s+" + re.escape(n) + r"\b", text):
                continue
            use = next((md for it, md in zip(items, modes)
                        if not it.pp and re.search(r"\b" + re.escape(n) + r"\s*\(", it.text)), None)
            if use is not None and (mac := call_macro(n, mine, theirs, not use)):
                block.append(f"{mac} {TAG}\n")
                undefs.append(n)
        if cast:
            for n, (vals, first) in sorted((n, pv) for n, pv in pinned.items() if len(pv) == 2):
                # a C block calls a function nothing declares before it (an implicit `int
                # f()`), which a later block's header or macro declares with a prototype:
                # C++ would reject that declaration after the implicit one ("illegal
                # function overloading"), so the block declares it like the header does
                # and calls it through a call macro (materialProperties: cMemMan_Deallocate)
                if first <= ci or n in own or n in declared or n in protos or n in macros \
                        or n in undefs or n in carried or not (sp := split_proto(n, vals)) \
                        or not builtin(sp[0]) or not all(builtin(x) for x in sp[1]) \
                        or re.search(r"#\s*define\s+" + re.escape(n) + r"\b", text):
                    continue
                uses = [md for it, md in zip(items, modes)
                        if not it.pp and re.search(r"\b" + re.escape(n) + r"\b", it.text)]
                if not uses or any(uses) or any(not it.pp and it.kind != "func"
                                                and re.search(r"\b" + re.escape(n) + r"\b", it.text)
                                                for it in items):
                    continue
                block.append(f"{c_text(vals)}; {TAG}\n")
                mac = call_macro(n, ["int", n, "(", ")"], vals, True)
                if mac:
                    block.append(f"{mac} {TAG}\n")
                    undefs.append(n)
                protos[n] = vals
                declared.add(n)
                pin_done.add(n)
        for n, d in local_carried.items():
            # a later block using a function an earlier block redeclared for itself (its
            # declaration was in scope from that block in their original file)
            if n in own or n in undefs or re.search(r"#\s*define\s+" + re.escape(n) + r"\b", text):
                continue
            uses = [(it, md) for it, md in zip(items, modes)
                    if not it.pp and re.search(r"\b" + re.escape(n) + r"\b", it.text)]
            if not uses or any(it.kind != "func" or n in it.names for it, _ in uses):
                continue  # e.g. a macro at file scope that defines the function
            use = uses[0][1]
            if use:
                if n in local_c:
                    # a C block's unprototyped `T f()` means any arguments; in the C++
                    # namespace declaration `()` would mean none, so it becomes `T f(...)`
                    d = knr_variadic(d, n)
                fake = SimpleNamespace(text=d)
                block.append(f"#pragma push {TAG}\n#pragma cplusplus on {TAG}\n"
                             + cxx_local(fake, n, c.label).split("\n")[0]
                             + f"\n#pragma pop {TAG}\n#define {n} mu_{c.label}::{n} {TAG}\n")
                undefs.append(n)
            elif use is not None:
                block_local[n] = re.sub(r'^\s*extern\s+"C"\s*', "", d)
        for n, (mac, sig) in hdr_cast.items():
            # a later block calling a function whose header declaration was renamed away
            # (its own copy of the include was dropped as a duplicate) calls it through
            # the same cast
            if n in explicit or n in undefs or (n in hdr_sigs and hdr_sigs[n] != sig) \
                    or re.search(r"#\s*define\s+" + re.escape(n) + r"\b", text):
                continue
            if any(not it.pp and re.search(r"\b" + re.escape(n) + r"\s*\(", it.text) for it in items):
                block.append(f"{mac} {TAG}\n")
                undefs.append(n)
        # likewise an object macro for a later block that uses the object without
        # declaring it
        block_objs = {n for it in items if it.kind in ("decl", "var") and not proto(it) for n in it.names}
        inc_text = None
        for n, mac in obj_carried.items():
            if c.tag_defs is not None and n not in c.tag_defs:
                # the block saw its own merged file's file-scope declaration (that of the
                # file's first block declaring the object): its macro, if the merge gave
                # that declaration one
                mac = file_obj.get((c.src, n))
                if mac is None:
                    continue
            elif c.tag_defs is not None and re.fullmatch(
                    r"#\s*define\s+" + re.escape(n) + r"\s+\(.*&\s*" + re.escape(n) + r"\s*\)?\)",
                    c.tag_defs[n]):
                # the block's own merged file gave it this object macro: the block's own
                # view of the object, not the latest earlier block's (weapon: func_00142320
                # reads g_WeaponDatabase as void*, the block before it as int)
                mac = c.tag_defs[n]
            if n in block_objs or n in here or n in undefs \
                    or re.search(r"#\s*define\s+" + re.escape(n) + r"\b", text):
                continue
            # a header the block includes declares the object itself
            if inc_text is None:
                inc_text = "\n".join(header_text(hp) for it in items if it.pp
                                     and (m := re.match(r'\s*#\s*include\s*"([^"]+)"', it.text))
                                     and (hp := HEADERS.resolve(m.group(1), unit_dir)))
            if re.search(r"\b" + re.escape(n) + r"\b", inc_text):
                continue
            # a macro invocation or linkage block that may declare the object itself
            if any(not it.pp and it.kind != "func" and re.search(r"\b" + re.escape(n) + r"\b", it.text)
                   for it in items):
                continue
            if any(not it.pp and re.search(r"\b" + re.escape(n) + r"\b", it.text) for it in items):
                block.append(f"{mac} {TAG}\n")
                undefs.append(n)
        block_obj = {}
        block_alias = set()
        prev_named = set(mac_named)
        cond = 0  # depth of #if/#ifdef/#ifndef around the item in this block
        for it in items:
            lead = it.lead
            keep = True
            if it.pp and it.kind in ("if", "ifdef", "ifndef"):
                cond += 1
            elif it.pp and it.kind == "endif":
                cond = max(cond - 1, 0)
            if it.kind == "linkage":
                in_c += 1 if it.text.rstrip().endswith("{") else -1
            if it.pp:
                pm = re.match(r"\s*#\s*pragma\s+(push|pop|cplusplus\s+(on|off|reset))\b", it.text)
                if pm and pm.group(1) == "push":
                    cxx_stack.append(cxx)
                elif pm and pm.group(1) == "pop":
                    cxx = cxx_stack.pop() if cxx_stack else False
                elif pm:
                    cxx = pm.group(2) == "on"
                m = re.match(r'\s*#\s*include\s*(["<][^">]+[">])', it.text)
                if m:
                    if m.group(1) in includes:
                        keep = False
                    else:
                        includes.add(m.group(1))
                        if m.group(1).startswith('"'):
                            p = HEADERS.resolve(m.group(1)[1:-1], unit_dir)
                            if p:
                                t, mc, pr = HEADERS.defs(p)
                                if cast:
                                    hidden = header_conflicts(p, pr, protos, macros, here, cxx,
                                                              "".join(block) + text)
                                    if hidden:
                                        # the header declares a function an earlier block declared
                                        # with another prototype: its declaration names a dummy, and
                                        # the block calls the function through a cast to the header's
                                        block.append(lead); lead = ""
                                        for n, _ in hidden:
                                            block.append(f"#define {n} {n}__mu_{c.label} {TAG}\n")
                                        block.append(it.text)
                                        own_protos = {q[0] for q in (proto(x) for x in items
                                                                      if not x.pp and x.kind != "func") if q}
                                        for n, mac in hidden:
                                            if n in own_protos:
                                                # the block declares the function itself (player_2): its
                                                # own prototype follows, and a call macro defined here
                                                # would expand inside that declaration
                                                block.append(f"#undef {n} {TAG}\n")
                                                block_plain.add(n)
                                                continue
                                            block.append(f"#undef {n} {TAG}\n{mac} {TAG}\n")
                                            undefs.append(n)
                                            block_hdr[n] = (mac, proto_sig(n, pr[n]))
                                            block_plain.add(n)
                                        keep = False
                                        for n, _ in hidden:
                                            pr = {k: v for k, v in pr.items() if k != n}
                                for n, d in t.items():
                                    types.setdefault(n, d)
                                for n, d in mc.items():
                                    macros.setdefault(n, d)
                                for n, d in pr.items():
                                    if n not in protos:
                                        proto_cxx[n] = bool(cxx)
                                    protos.setdefault(n, d)
                                    declared.add(n)
                elif it.kind == "define" and it.names:
                    n, d = it.names[0], norm(it.text)
                    if n in macros and macros[n] != d:
                        block.append(lead); lead = ""
                        block.append(f"{bol(block, lead)}#undef {n} {TAG}\n")
                    elif macros.get(n) == d:
                        keep = False
                    macros[n] = d
                elif it.kind == "undef":
                    n = re.match(r"\s*#\s*undef\s+(\w+)", it.text)
                    if n:
                        macros.pop(n.group(1), None)
            elif it.kind == "macrocall":
                if cxx:
                    mac_named.update(v for k, v in it.s if k == "id")
                if cast == LOCAL and cxx and (mx := macro_expand(it.text, macros)) is not None:
                    md, movable = macro_decls(mx)
                    clash, same = [], False
                    for n, s, d in md:
                        e = proto_sig(n, protos[n]) if n in protos else mac_protos.get(n)
                        if e is not None and e != s and n not in macros and n not in undefs and n not in clash:
                            clash.append(n)
                        elif e is not None and e == s and not d:
                            # declared alike at file scope already: inside the namespace MW
                            # would find both declarations ("ambiguous access", GuiStartMenu)
                            same = True
                        mac_protos.setdefault(n, s)
                    if clash and movable and not same:
                        # a C++ macro invocation that declares or defines extern "C" functions
                        # an earlier block declared with other prototypes: the invocation goes
                        # into a namespace of the block (MW accepts the second extern "C"
                        # declaration there; the symbols keep their names), and the block's
                        # later uses of those names refer to it
                        ns = f"mu_{c.label}"
                        block.append(f"{lead}{bol(block, lead)}namespace {ns} {{ {TAG}\n{it.text.strip()}\n}} {TAG}\n")
                        for n in dict.fromkeys([n for n, _, d in md if d] + clash):
                            block.append(f"#define {n} {ns}::{n} {TAG}\n")
                            undefs.append(n)
                        if lead.strip():
                            comments.add(lead.strip())
                        continue
                ex = type_macro(it.text, macros)
                if ex and all(nt in decl_seen or not any(n in types for n in ns) for nt, ns in ex) \
                        and any(nt in decl_seen for nt, _ in ex):
                    # struct definitions from a macro, some exactly as an earlier block
                    # defined them: the block keeps (the expansion of) only the others
                    keep = False
                    new = [nt for nt, _ in ex if nt not in decl_seen]
                    if new:
                        block.append(lead + "\n".join(new) + f" {TAG}\n")
                        lead = ""
                if ex:
                    for nt, ns in ex:
                        if nt not in decl_seen and not any(n in types for n in ns):
                            decl_seen.add(nt)
                            for n in ns:
                                types[n] = nt
                else:
                    # a macro that also defines other items (an inline helper): its
                    # structs are defined all the same (a later macro may repeat them)
                    for nt, ns in type_macro(it.text, macros, True) or ():
                        if nt not in decl_seen and not any(n in types for n in ns):
                            decl_seen.add(nt)
                            for n in ns:
                                types[n] = nt
            elif it.kind == "type":
                nt = norm(it.text)
                if nt in decl_seen or (it.names and all(types.get(n) == nt for n in it.names)):
                    keep = False
                else:
                    decl_seen.add(nt)
                    for n in it.names:
                        types[n] = nt
            elif it.kind == "decl":
                nt = norm(it.text)
                p = proto(it)
                ak = decl_key(it) if alias and not cxx and not in_c and not it.static else None
                if ak and ak[0] not in here and ak[0] not in alias_static and ak[0] not in macros \
                        and "__attribute__" not in it.text and it.text.rstrip().endswith(";") \
                        and (ak[0] in block_alias or ak[1] != canon.get(ak[0], first_key.get(ak[0], ak[1]))):
                    # the block's own declaration, under a block-local name that the
                    # assembler resolves to the real symbol
                    n = ak[0]
                    if n not in block_alias:
                        block.append(f"{lead}{bol(block, lead)}#define {n} {n}__mu_{c.label} {TAG}\n")
                        lead = ""
                        block_alias.add(n)
                        undefs.append(n)
                    block.append(lead + alias_decl(it.text, n))
                    continue
                if ak:
                    first_key.setdefault(ak[0], ak[1])
                if nt in decl_seen and cond == 0 and decl_cond_only.get(nt):
                    # the earlier copies are only compiled for some regions: keep this one
                    pass
                elif nt in decl_seen:
                    keep = False
                    if p:
                        block_plain.add(p[0])
                elif p and (ci, p[0]) in kr and p[0] not in protos and p[0] not in macros \
                        and (ret := kr_ret(kr[(ci, p[0])], types)):
                    # a later C block defines the function with another prototype: declare it
                    # without one here, so that the definition is compatible (its result
                    # type must be in scope here, or be a pointer to a tagged struct)
                    fwd = ""
                    if ret.startswith(("struct ", "union ")):
                        fwd = " ".join(ret.split()[:2]) + "; "
                    kdecl = f"{fwd}{ret} {p[0]}(); {TAG}\n"
                    if cxx and any(md and not x.pp and re.search(r"\b" + re.escape(p[0]) + r"\s*\(\s*[^\s)]", x.text)
                                   for x, md in zip(items, modes) if x is not it):
                        # in C++ `()` means no parameters: declared in C mode, MW keeps the
                        # declaration unprototyped, so the block's C++ calls still pass their
                        # arguments, and the later C definition is compatible (humanCollision_5)
                        kdecl = f"#pragma push {TAG}\n#pragma cplusplus off {TAG}\n{kdecl}#pragma pop {TAG}\n"
                    block.append(f"{lead}{bol(block, lead)}#if 0 {TAG}\n{it.text.strip()}\n#endif {TAG}\n{kdecl}")
                    own = split_proto(p[0], p[1])
                    narrow = own and not own[2] and any(
                        set(x) & {"char", "short", "_Bool", "bool"} and "*" not in x for x in own[1])
                    if narrow:
                        # the block's own char/short parameters: its calls convert those
                        # arguments as the prototype did (weapon: `unsigned char slot`), the
                        # others are passed as they are (default promotions)
                        args = [f"a{i}" for i in range(len(own[1]))]
                        conv = ", ".join(f"({' '.join(x)})({a})" if set(x) & {"char", "short", "_Bool", "bool"}
                                         and "*" not in x else f"({a})" for a, x in zip(args, own[1]))
                        body = f"{p[0]}({conv})"
                        if own[0] not in (ret.split(), ["void"]) and ret != "void":
                            body = f"({' '.join(own[0])})" + body
                        block.append(f"#define {p[0]}({', '.join(args)}) ({body}) {TAG}\n")
                        undefs.append(p[0])
                    elif own and own[0] not in (ret.split(), ["void"]) and ret != "void":
                        # the block's calls keep their own result type (`*f(x)` loads
                        # an int, not the definition's char)
                        block.append(f"#define {p[0]}(...) (({' '.join(own[0])}){p[0]}(__VA_ARGS__)) {TAG}\n")
                        undefs.append(p[0])
                    declared.add(p[0])
                    continue
                elif p and (not cxx or in_c or '"C"' in [v for _, v in it.s]) and p[0] in upgrades \
                        and p[0] not in protos and p[0] not in macros \
                        and p[0] not in hdr_sigs and pinned.get(p[0], (None, ci))[1] == ci \
                        and (sp := split_proto(p[0], p[1])) and sp[0] == ["void"]:
                    # a later block uses the result: declare the function with its return
                    # type (a call that discards the result compiles the same)
                    vals = upgrades[p[0]] + p[1][p[1].index(p[0]):]
                    block.append(f"{lead}{bol(block, lead)}#if 0 {TAG}\n{it.text.strip()}\n#endif {TAG}\n{c_text(vals)}; {TAG}\n")
                    protos[p[0]] = vals
                    if p[0] in pinned:
                        pinned[p[0]] = (vals, ci)
                        pin_done.add(p[0])
                    declared.add(p[0])
                    block_plain.add(p[0])
                    continue
                elif cast and p and cxx and p[0] in protos and proto_cxx.get(p[0]) is False \
                        and p[0] not in here and p[0] not in macros \
                        and protos[p[0]][-2:] == ["(", ")"] and p[1][-2:] == ["(", ")"] \
                        and protos[p[0]][:protos[p[0]].index(p[0])] == p[1][:p[1].index(p[0])]:
                    # `extern "C" T f();` in C++ (no parameters) after a C block's `T f();`
                    # (any arguments): the C declaration stays in force; the block's calls
                    # have no arguments, and its uses of the address are the same
                    block.append(f"{lead}{bol(block, lead)}#if 0 {TAG}\n{it.text.strip()}\n#endif {TAG}\n")
                    block_plain.add(p[0])
                    continue
                elif p and p[0] in here:
                    own_s = proto_sig(p[0], p[1])
                    prev_s = proto_sig(p[0], protos[p[0]]) if p[0] in protos else mac_protos.get(p[0])
                    if cast == LOCAL and cxx and not it.static and (in_c or '"C"' in [v for _, v in it.s]) \
                            and p[0] not in macros and p[0] not in undefs \
                            and own_s is not None and prev_s is not None and own_s != prev_s:
                        # the block's own extern "C" prototype of a function it defines, after
                        # an earlier block's other prototype: declared in a namespace of the
                        # block, and defined there (below)
                        block.append(f"{lead}{bol(block, lead)}#if 0 {TAG}\n{it.text.strip()}\n#endif {TAG}\n")
                        block.append(cxx_local(it, p[0], c.label))
                        undefs.append(p[0])
                        block_qual.add(p[0])
                        declared.add(p[0])
                        continue
                elif cast and p and len(pinned.get(p[0], ())) == 2 and p[0] not in macros and (ci, p[0]) not in kr \
                        and (pin := pin_decl(it, p, pinned[p[0]], ci, cxx, in_c, types,
                                             p[0] in pin_done or (cxx and knr_before(kr, ci, p[0])), tags,
                                             cast == LOCAL and local_ok(it, p, cxx, in_c, here))):
                    # a macro or header declares the function with another prototype: declare
                    # it like that (once) and call it through a call macro
                    block.append(f"{lead}{bol(block, lead)}#if 0 {TAG}\n{it.text.strip()}\n#endif {TAG}\n{pin[0]}")
                    if pin[1]:
                        undefs.append(p[0])
                        block_mac[p[0]] = (p[1], pinned[p[0]][0])
                    else:
                        block_plain.add(p[0])
                        if cast == LOCAL and local_ok(it, p, cxx, in_c, here):
                            if cxx:
                                block.append(cxx_local(it, p[0], c.label))
                                undefs.append(p[0])
                                block_local_x[p[0]] = it.text.strip()
                            else:
                                block_local[p[0]] = it.text.strip()
                    pin_done.add(p[0])
                    protos[p[0]] = pinned[p[0]][0]
                    declared.add(p[0])
                    continue
                elif cast and p and p[0] in protos and protos[p[0]] != p[1] and p[0] not in macros \
                        and not (cast == LOCAL and local_ok(it, p, cxx, in_c, here)) \
                        and (mac := call_macro(p[0], p[1], protos[p[0]], not cxx)):
                    n = p[0]
                    block.append(f"{lead}{bol(block, lead)}#if 0 {TAG}\n{it.text.strip()}\n#endif {TAG}\n{mac} {TAG}\n")
                    undefs.append(n)
                    block_mac[n] = (p[1], protos[n])
                    continue
                elif cast and p and p[0] in protos and p[0] not in macros \
                        and proto_sig(p[0], p[1]) != proto_sig(p[0], protos[p[0]]):
                    # no call macro possible (another parameter count, `int f();`, variadic):
                    # in C, the calls go through a pointer cast to the block's own prototype
                    # (an object-like macro, so the block's argument count still compiles)
                    block.append(f"{lead}{bol(block, lead)}#if 0 {TAG}\n{it.text.strip()}\n#endif {TAG}\n")
                    if cast == LOCAL and local_ok(it, p, cxx, in_c, here):
                        # the block's functions declare the function again with the
                        # block's own prototype (C: at block scope; C++: in a namespace),
                        # so that their calls compile as in the block's own file
                        if cxx:
                            block.append(cxx_local(it, p[0], c.label))
                            undefs.append(p[0])
                            block_local_x[p[0]] = it.text.strip()
                        else:
                            block_local[p[0]] = it.text.strip()
                    elif not cxx and p[0] not in here and "(" in p[1][p[1].index(p[0]):]:
                        k = p[1].index(p[0])
                        ftype = c_text(p[1][:k] + ["(", "*", ")"] + p[1][k + 1:])
                        block.append(f"#define {p[0]} (({ftype}){p[0]}) {TAG}\n")
                        undefs.append(p[0])
                    block_plain.add(p[0])
                    continue
                elif cast == LOCAL and p and p[0] in prev_named and p[0] not in protos and p[0] not in macros \
                        and p[0] not in hdr_sigs and (ci, p[0]) not in kr and local_ok(it, p, cxx, in_c, here):
                    # an earlier block's macro invocation may declare the function with
                    # another prototype (e.g. a vector clone's swap helper): the block
                    # declares it again in its own scope, as for a conflicting prototype
                    block.append(f"{lead}{bol(block, lead)}#if 0 {TAG}\n{it.text.strip()}\n#endif {TAG}\n")
                    if cxx:
                        block.append(cxx_local(it, p[0], c.label))
                        undefs.append(p[0])
                        block_local_x[p[0]] = it.text.strip()
                    else:
                        block_local[p[0]] = it.text.strip()
                    block_plain.add(p[0])
                    continue
                elif cast and not p and (o := obj_form(it)) and len(pinned.get(o[0], ())) == 3 \
                        and o[1] != tuple(pinned[o[0]][0]) and o[0] not in macros \
                        and (pin := pin_object(it, o, pinned[o[0]], ci, c.cpp, in_c, types, o[0] in pin_done)):
                    # a header, macro or definition declares the object with another type
                    block.append(f"{lead}{bol(block, lead)}#if 0 {TAG}\n{it.text.strip()}\n#endif {TAG}\n{pin}")
                    undefs.append(o[0])
                    pin_done.add(o[0])
                    objdecls.setdefault(o[0], "pinned")
                    declared.add(o[0])
                    block_obj[o[0]] = object_macro(o[0], [v for _, v in it.s if v != '"C"'])
                    continue
                elif cast and not p and len(it.names) == 1 and objdecls.get(it.names[0], nt) != nt \
                        and it.names[0] not in macros and (mac := object_macro(it.names[0], [v for _, v in it.s])):
                    block.append(f"{lead}{bol(block, lead)}#if 0 {TAG}\n{it.text.strip()}\n#endif {TAG}\n{mac} {TAG}\n")
                    undefs.append(it.names[0])
                    block_obj[it.names[0]] = mac
                    continue
                if not p and len(it.names) == 1:
                    objdecls.setdefault(it.names[0], nt)
                decl_seen.add(nt)
                decl_cond_only[nt] = decl_cond_only.get(nt, True) and cond > 0
                if p:
                    if p[0] not in protos:
                        proto_cxx[p[0]] = bool(cxx)
                    protos.setdefault(p[0], p[1])
                    block_plain.add(p[0])
                declared.update(it.names)
            elif it.kind in ("func", "var"):
                p = proto(it)
                if alias and it.kind == "func" and p and not it.static and not cxx and not in_c \
                        and p[0] in alias_defs and DROP_STUB.search(it.text):
                    # a weak stub of a function an earlier block defines already (see
                    # MATCHING_TECHNIQUES.md): the same stub is dropped, another prototype's
                    # becomes the block's alias declaration
                    if alias_defs[p[0]] != norm(it.text):
                        n = p[0]
                        if n not in block_alias:
                            block.append(f"{lead}{bol(block, lead)}#define {n} {n}__mu_{c.label} {TAG}\n")
                            block_alias.add(n)
                            undefs.append(n)
                        block.append(f"#if 0 {TAG}\n{it.text.strip()}\n#endif {TAG}\n"
                                     + alias_decl("extern " + stub_decl(it.text), n) + "\n")
                    elif lead.strip() and lead.strip() not in comments:
                        block.append(lead)
                    continue
                if alias and it.kind == "func" and p and not it.static:
                    alias_defs.setdefault(p[0], norm(it.text))
                if it.kind == "func" and block_local and not cxx and not in_c:
                    it.text = with_local_decls(it.text, block_local)
                prev_proto = protos.get(p[0]) if p else None
                if it.kind == "func" and p and p[0] in upgrades and not it.static \
                        and (not cxx or in_c or '"C"' in [v for _, v in it.s]) \
                        and (m := re.match(r'(\s*(?:extern\s+"C"\s+)?)void(\s+)' + re.escape(p[0]) + r"\s*\(", it.text)):
                    # a void definition whose result a later block uses (see void_upgrades)
                    it.text = m.group(1) + c_text(upgrades[p[0]]) + m.group(2) + it.text[len(m.group(1)) + 4 + len(m.group(2)):]
                    p = (p[0], upgrades[p[0]] + p[1][p[1].index(p[0]):])
                    protos[p[0]] = p[1]
                nt = norm(it.text)
                qual = it.kind == "func" and p and p[0] in block_qual and not it.static
                if qual:
                    # declared in the block's namespace above (`#define f mu_<label>::f`)
                    block.append(f"{lead}{bol(block, lead)}#undef {p[0]} {TAG}\n")
                    lead = ""
                if cast == LOCAL and it.kind == "func" and p and not it.static and (p[0] not in undefs or qual) \
                        and (in_c or '"C"' in [v for _, v in it.s] or not cxx or qual) \
                        and (qual or p[0] in prev_named
                             or (prev_proto is not None and proto_sig(p[0], prev_proto) is not None
                                 and proto_sig(p[0], prev_proto) != proto_sig(p[0], p[1]))):
                    # an extern "C" definition of a function an earlier block declared with
                    # another prototype (itself, or a C++ macro it invokes): defined in a
                    # namespace of the block, which MW accepts as the same C function (a C
                    # block's definition is compiled as C++ for that; the byte check decides)
                    ns = f"mu_{c.label}"
                    d = re.sub(r'^\s*extern\s+"C"\s*', "", it.text.strip())
                    on, off = ("", "") if cxx else (f"#pragma push {TAG}\n#pragma cplusplus on {TAG}\n",
                                                    f"#pragma pop {TAG}\n")
                    block.append(f"{lead}{bol(block, lead)}{on}namespace {ns} {{ extern \"C\" {TAG}\n{d}\n}} {TAG}\n"
                                 f"{off}#define {p[0]} {ns}::{p[0]} {TAG}\n")
                    undefs.append(p[0])
                    for n in it.names:
                        declared.add(n)
                    if lead.strip():
                        comments.add(lead.strip())
                    continue
                if it.static and it.kind == "func" and any(statics.get(n) == nt for n in it.names):
                    keep = False
                if it.kind == "func" and not it.static and re.match(r"\s*inline\b", it.text):
                    # an identical inline definition (e.g. placement operator new) that an
                    # earlier block has already given
                    if nt in inlines:
                        keep = False
                    inlines.add(nt)
                for n in it.names:
                    if it.static:
                        statics[n] = nt
                    declared.add(n)
                if p:
                    if p[0] not in protos:
                        proto_cxx[p[0]] = bool(cxx)
                    protos.setdefault(p[0], p[1])
            if keep:
                # a directive must start a line, also after an item without a final newline
                block.append(lead + (bol(block, lead) if it.pp else "") + it.text)
            else:
                # keep a dropped item's comment unless it repeats one already kept
                if lead.strip() and lead.strip() not in comments:
                    block.append(lead)
            if lead.strip():
                comments.add(lead.strip())
        body = "".join(block).strip("\n") + "\n"
        for n in block_plain:
            carried.pop(n, None)
            hdr_cast.pop(n, None)
            if n not in c.disabled:
                local_carried.pop(n, None)
        carried.update(block_mac)
        # the same for a C block's block-scope redeclarations (path func_0015FA70 lost
        # cPathSystem_RequestPath's local declaration)
        local_carried.update(block_local)
        local_c.update(block_local)
        # a C++ block's namespace view stays in scope for the later blocks even when an earlier
        # merge disabled the block's own declaration: that merge disabled it only to replace it
        # with the view, and the later blocks were merged relying on it (re-merging a merged
        # file otherwise drops their views: path func_00160720)
        local_carried.update(block_local_x)
        local_c.difference_update(n for n in block_local_x if n not in c.disabled)
        hdr_cast.update(block_hdr)
        for n in block_objs:
            obj_carried.pop(n, None)
            if c.src is not None:
                file_obj.setdefault((c.src, n), block_obj.get(n))
        obj_carried.update(block_obj)
        out.append(f"\n/* merge_units: begin {c.label} */\n")
        if mw:
            out.append(f"#pragma push {TAG}\n")
            if noreuse:
                out.append(f"#pragma dont_reuse_strings on {TAG}\n")
        out.append(body)
        for n in undefs:
            out.append(f"#undef {n} {TAG}\n")
        for n in sorted(leaky[ci]):
            if n in macros and n not in undefs:
                out.append(f"#undef {n} {TAG}\n")
                macros.pop(n, None)
        if mw:
            if "merge_flush_" not in body:
                # an empty inline function: MW generates the block's deferred code here,
                # under the block's own pragmas (C/C++ mode), before the pop
                out.append(f"static inline void merge_flush_{c.label}(void) {{}} {TAG}\n")
            out.append(f"#pragma pop {TAG}\n")
        out.append(f"/* merge_units: end {c.label} */\n")
    return "".join(out)


def standalone(chunks, k, unit_dir, mw):
    """A self-contained source for chunk k of a merged file: the declarations
    visible before it that it uses (transitively), then its own text."""
    before = []
    cxx = re.compile(r"^[ \t]*#[ \t]*pragma[ \t]+cplusplus[ \t]+on\b", re.M)
    own_cxx = bool(cxx.search(chunks[k].text))
    for c in chunks[:k]:
        is_cxx = bool(cxx.search(c.text))
        if is_cxx and not own_cxx:
            continue  # C++ declarations are no use to a C block
        for it in split_items(c.text):
            it.cxx = is_cxx
            if it.pp:
                if re.match(r"\s*#\s*(include|define|undef)\b", it.text):
                    before.append(it)
            elif it.kind in ("type", "decl"):
                before.append(it)
            elif it.kind == "func" and it.static and re.search(r"\binline\b", it.text):
                before.append(it)
    own = chunks[k].text
    mine = set()
    for it in split_items(own):
        if not it.pp:
            mine.update(it.names)
        else:
            m = re.match(r"\s*#\s*define\s+(\w+)", it.text)
            if m:
                mine.add(m.group(1))
    # the block's own declarations win over earlier blocks' (possibly conflicting) ones
    before = [it for it in before if not (set(it.names) & mine)
              and not ((m := re.match(r"\s*#\s*(?:define|undef)\s+(\w+)", it.text)) and m.group(1) in mine)]
    # names the included headers declare are taken from there; of the earlier blocks'
    # declarations of one name only the first was in effect in the merged file
    hdr = set()
    for t in [own] + [it.text for it in before if it.pp]:
        for inc in re.findall(r'^\s*#\s*include\s*"([^"]+)"', t, re.M):
            p = HEADERS.resolve(inc, unit_dir)
            if p:
                for d in HEADERS.defs(p):
                    hdr.update(d)
    seen, kept = set(hdr), []
    for it in before:
        if not it.pp and it.kind in ("type", "decl") and it.names:
            if set(it.names) & (seen if it.kind == "decl" else hdr):
                continue
            seen.update(it.names)
        kept.append(it)
    before = kept
    used = {v for k_, v in sig(own) if k_ == "id"}
    for _, frag in pp_lines(own):
        used |= {v for k_, v, _, _ in tokens(frag) if k_ == "id"}
    keep = set()
    changed = True
    while changed:
        changed = False
        for i, it in enumerate(before):
            if i in keep:
                continue
            if it.pp and re.match(r"\s*#\s*include\b", it.text):
                keep.add(i); changed = True; continue
            if any(n in used for n in it.names):
                keep.add(i); changed = True
                used |= {v for k_, v, _, _ in tokens(it.text) if k_ == "id"}
    # C blocks' declarations go first (in C mode, as in the merged file), C++ blocks'
    # after the block's own `#pragma cplusplus on`
    pre = "".join(before[i].text.rstrip("\n") + "\n" for i in sorted(keep) if not before[i].cxx)
    post = "".join(before[i].text.rstrip("\n") + "\n" for i in sorted(keep) if before[i].cxx)
    m = cxx.search(own)
    if post and m:
        e = own.index("\n", m.end()) + 1 if "\n" in own[m.end():] else len(own)
        own = own[:e] + post + "\n" + own[e:]
    # an own declaration repeated in the prefix is harmless; a pragma state is not carried over
    return (pre + ("\n" if pre else "") + own)


# --------------------------------------------------------------------------- layout
def load_layout():
    yp = ROOT / "config" / "splat.yaml"
    y = yp.read_text().split("\n")
    i0, i1, segs, indent = ip.load_segments(y)
    end_off = ip.end_of_segments(y, i1)
    return y, i0, i1, segs, indent, end_off


SAME_INVOCATION = ROOT / "config" / "same_invocation.json"


def load_same_invocation():
    """{unit: [earlier units]}: units configure.py compiles in one Metrowerks run after
    the earlier units' sources (config/same_invocation.json)."""
    return json.loads(SAME_INVOCATION.read_text()) if SAME_INVOCATION.exists() else {}


def unit_kind(name, overrides):
    v = overrides.get(name)
    if v:
        return KIND_OF.get(v, v)
    return "gcc" if ip.is_gcc_unit(name) else "mw"


_SOURCES = None


def source_modules():
    """Original source files (config/tu_ranges.txt paths without extension)."""
    global _SOURCES
    if _SOURCES is None:
        _SOURCES = ip.source_modules(ROOT)
    return _SOURCES


def module_of(name):
    """The module a c unit is grouped in, or None if it is never merged.

    Original source files: SFOGame/Source/game/<file> (a per-function unit) and
    SFOGame/Source/game, game_2, ... (part files) all belong to module
    SFOGame/Source/game. Older scheme: main/<module>/<file> and lib/<module>/<file>
    belong to main/<module> and lib/<module>; main/<file> belongs to none."""
    if not name or name.startswith("data/"):
        return None
    head = name.rsplit("/", 1)[0] if "/" in name else ""
    if head.split("/")[0] in ("", "main", "lib"):
        if name.count("/") != 2:
            return None
        return None if head in EXCLUDE_MODULES else head
    if head in source_modules():
        return head
    stem = re.sub(r"_\d+$", "", name)
    if stem in source_modules():
        return stem
    return None


def is_source_module(mod):
    return mod.split("/")[0] not in ("main", "lib")


def files_dir(mod):
    """Directory that holds a module's merged files: src/<dir of the original
    file> for an original source file, src/<module> in the older scheme."""
    return ROOT / "src" / (mod.rsplit("/", 1)[0] if is_source_module(mod) else mod)


def runs(segs, skip=frozenset()):
    """[(module, [segment index])]: maximal runs of adjacent c units of one module.
    A unit in skip belongs to no run, so it splits its module's run in two."""
    out, cur, mod = [], [], None
    for i, (s, t, n, _) in enumerate(segs):
        m = module_of(n) if t == "c" and n not in skip else None
        if m is not None and m == mod:
            cur.append(i); continue
        if cur:
            out.append((mod, cur))
        cur, mod = ([i], m) if m is not None else ([], None)
    if cur:
        out.append((mod, cur))
    return out


def complete_modules(segs):
    first, last, count = {}, {}, {}
    for i, (s, t, n, _) in enumerate(segs):
        m = module_of(n) if t == "c" else None
        if m:
            first.setdefault(m, i); last[m] = i
    done = set()
    for m in first:
        rng = segs[first[m]:last[m] + 1]
        if all(t == "c" and module_of(n) == m for _, t, n, _ in rng):
            done.add(m)
    return done


def data_of(segs, layouts=None):
    """{unit: [segment index of its data subsegments]}"""
    out = {}
    owners = {name: unit for unit, layout in (layouts or {}).items() for name in layout}
    for i, (s, t, n, _) in enumerate(segs):
        if t in PIECE_TYPES and n:
            out.setdefault(owners.get(n, n), []).append(i)
    return out


# --------------------------------------------------------------------------- checking
def first_error(err):
    """The compiler's first error message (later ones are mostly consequences)."""
    lines = [l.strip() for l in (err or "").splitlines()]
    for i, l in enumerate(lines):
        if re.match(r"#\s+Error:", l) or re.search(r":\d+: ", l):
            if l.startswith("#"):
                # MW: '#   NNN: source', '#   Error:   ^', '#   message...' up to the next block
                j = i + 1
                msg = []
                while j < len(lines) and lines[j].startswith("#") and not lines[j].startswith("###") \
                        and not re.match(r"#\s+\d+:", lines[j]) and len(msg) < 4:
                    msg.append(lines[j].lstrip("# ").strip()); j += 1
                src = lines[i - 1].lstrip("# ").strip() if i else ""
                return " ".join(msg) + " | at: " + src
            return l
    return " | ".join(lines[-8:])



def static_hint(name):
    """dat_<ADDR>: the project's name for a static data object at its retail address."""
    m = re.fullmatch(r"dat_([0-9A-F]{8})", name or "")
    return int(m.group(1), 16) if m else None


def infer_layout(blob, specs, address, references=None):
    """section_data.infer_pieces, tolerant of noisy evidence; the caller byte-checks the result.

    specs: the group's data subsegments in order, each with its segment index.
    A section's base comes from its retail symbols (also dat_<ADDR> statics) or,
    without any, from the code/data references that place it inside the group's
    retail data; references that point elsewhere (pairs of a mismatching HI16/LO16)
    are ignored. A section that spans consecutive subsegments of one kind joins
    them into one piece; its "parts" lists the joined subsegments' starts."""
    import data_obj
    secs, data = section_data.data_sections(blob)
    symbols = data_obj.symbols(blob, secs)
    parent = list(range(len(specs)))

    def find(i):
        while parent[i] != i:
            i = parent[i]
        return i

    def owner(start, size):
        """(first, last) spec indices of the shortest run of consecutive same-kind specs holding it"""
        for i, p in enumerate(specs):
            if not p["start"] <= start < p["start"] + p["size"]:
                continue
            j = i
            while start + size > specs[j]["start"] + specs[j]["size"]:
                if (j + 1 >= len(specs) or specs[j + 1]["index"] != specs[j]["index"] + 1
                        or specs[j + 1]["kind"] != p["kind"]):
                    return None
                j += 1
            return i, j
        return None

    placed = []
    for sec in data:
        named = [(s[1], address(s[1]) if address(s[1]) is not None else static_hint(s[1]), s[2])
                 for s in symbols if s[-1] == sec[0] and s[4] != 3 and s[1]]
        known = [(n, a, o) for n, a, o in named if a is not None]
        bases = {a - o for _, a, o in known}
        if not bases:
            bases = {b for b in (references or {}).get(sec[0], set()) if owner(b, sec[5])}
        if len(bases) != 1:
            raise ValueError(f"data section {sec[0]} ({sec[2]}) lacks a unique retail anchor")
        start = bases.pop()
        run = owner(start, sec[5])
        if run is None:
            raise ValueError(f"data section {sec[0]} does not fit one owned retail range")
        for j in range(run[0] + 1, run[1] + 1):
            parent[find(j)] = find(run[0])
        anchors = [n for n, _, _ in known] or [n for n, _, _ in named]
        placed.append((sec, start, run[0], sorted(anchors)[0] if anchors else f"section:{sec[0]}:{sec[2]}"))
    out, root_piece = [], {}
    for i, p in enumerate(specs):
        r = find(i)
        if r in root_piece:
            piece = root_piece[r]
            piece["size"] += p["size"]
            piece["parts"].append(p["start"])
            continue
        piece = dict(name=p["name"], start=p["start"], size=p["size"], kind=p["kind"],
                     anchors=[], parts=[p["start"]])
        root_piece[r] = piece
        out.append(piece)
    expected = {}
    for sec, start, first, anchor in placed:
        root_piece[find(first)]["anchors"].append(anchor)
        expected[sec[0]] = start
    if any(not p["anchors"] for p in out):
        raise ValueError("an owned retail range has no compiler-emitted data")
    for piece, members, offsets, _ in section_data.select_sections(blob, out):
        if any(offsets[i] != expected[i] for i in members):
            raise ValueError(f"section order/alignment differs for {piece['name']}")
    return out


# --------------------------------------------------------------------------- local declaration order
# Metrowerks builds allocate registers and stack slots partly in declaration order, so a block
# that matched under its own compiler may match under the group's one with its leading local
# declarations in another order (or a `T a, b;` split into `T a; T b;`). --permute-locals
# searches those orders; the per-group byte check still decides.
DECL_LINE = re.compile(
    r"^[ \t]+(?!(?:return|if|while|for|do|switch|goto|else|case|default|break|continue|delete|throw"
    r"|asm|__asm|__asm__|static|extern|typedef)\b)"
    r"(?:(?:const|unsigned|signed|struct|union|enum|volatile|register|class)\s+)*[A-Za-z_][\w:]*"
    r"[\s*&]+[*&\s]*[A-Za-z_]\w*(?:\[[^\]]*\])*"
    r"(?:\s*,\s*[*&]*\s*[A-Za-z_]\w*(?:\[[^\]]*\])*)*(?:\s*=\s*[^;]+)?;[ \t]*(?://.*|/\*.*\*/)?$")
SPLIT_DECL = re.compile(
    r"^([ \t]+)((?:(?:const|unsigned|signed|struct|union|enum|volatile|register|class)\s+)*"
    r"[A-Za-z_][\w:]*)(\s*)([*&\s]*[A-Za-z_]\w*(?:\[[^\]]*\])*(?:\s*,\s*[*&]*\s*[A-Za-z_]\w*(?:\[[^\]]*\])*)+);"
    r"[ \t]*$")


def local_decl_blocks(text):
    """[(first line, end line)]: the leading local declarations of each function definition
    in text (lines right after a definition's opening `{` line)."""
    lines = text.split("\n")
    out = []
    i = 0
    while i < len(lines):
        l = lines[i]
        if l and not l[0].isspace() and l[0] not in "#}/" and "(" in l and not l.rstrip().endswith(";"):
            j = i
            while j < len(lines) and j < i + 8 and "{" not in lines[j] and not lines[j].rstrip().endswith(";"):
                j += 1
            if j < len(lines) and lines[j].rstrip().endswith("{") and lines[j].count("{") == 1:
                d0 = d1 = j + 1
                while d1 < len(lines) and DECL_LINE.match(lines[d1]):
                    d1 += 1
                if d1 > d0:
                    out.append((d0, d1))
                i = max(j, d1)
        i += 1
    return out


def split_decl(line):
    """`T a, *b;` -> [`T a;`, `T *b;`]; a line without a plain declarator list stays as it is."""
    m = SPLIT_DECL.match(line)
    if not m or "=" in line or "(" in line:
        return [line]
    return [f"{m.group(1)}{m.group(2)} {d.strip()};" for d in m.group(4).split(",")]


def decl_orders(decls, limit):
    """Up to limit declaration line lists: the declarators one per line, then their
    permutations (the original order first)."""
    import itertools
    split = [x for d in decls for x in split_decl(d)]
    seen = {tuple(decls)}
    n = 0
    for perm in itertools.permutations(split):
        if n >= limit:
            return
        if perm in seen:
            continue
        seen.add(perm)
        n += 1
        yield list(perm)


class Checker:
    def __init__(self, segs, end_off, section_aware=False):
        import check_match as cm
        import configure
        self.cm = cm
        self.rom = (ROOT / "build" / "orig" / "SCUS_972.64.rom").read_bytes()
        self.names, self.starts = cm.symbols()
        self.ends = cm.function_ends()
        self.permute_limit = 0
        self.local_fixes = {}
        self.explicit_aliases = cm.absolute_symbols((ROOT / "config" / "extra.ld").read_text())
        # symbols the build's link gets from these scripts (addresses outside the
        # executable, data inside C-owned blocks)
        for f in (ROOT / "config" / "extra.ld", ROOT / "build" / "undefined_syms_auto.txt",
                  ROOT / "build" / "undefined_funcs_auto.txt"):
            if f.exists():
                for name, address in cm.absolute_symbols(f.read_text()).items():
                    self.names.setdefault(name, address)
        self.segs, self.end_off = segs, end_off
        self.section_aware = section_aware
        path = ROOT / "config" / "section_layouts.json"
        self.section_layouts = json.loads(path.read_text()) if path.exists() else {}
        self.checked_layouts = {}
        prefix = configure.binutils_prefix(None)
        exe = ".exe" if os.name == "nt" else ""
        self.ld = prefix + "ld" + exe
        self.objcopy = prefix + "objcopy" + exe
        import yaml
        cfg = yaml.safe_load((ROOT / "config" / "splat.yaml").read_text())
        self.gp = cfg["options"]["gp_value"]
        self.dirs = {"mw304": os.environ.get("CW304_DIR"), "mw38": os.environ.get("CW38_DIR"),
                     "mw50": os.environ.get("CW50_DIR")}
        self.work = ROOT / "build" / "merge_units"
        self.work.mkdir(parents=True, exist_ok=True)
        # config/same_invocation.json: {unit: [earlier units]} compiled in one compiler run
        self.after = load_same_invocation()
        self.dependents = {}
        for unit, earlier in self.after.items():
            for e in earlier:
                self.dependents.setdefault(e, []).append(unit)
        self.overrides = {}
        self._dep_objects = {}

    def invocation(self, names, kind, start):
        """(earlier sources, None) for a group of units under config/same_invocation.json,
        or (None, reason) if the group cannot keep the same compiler and invocation.

        A unit compiled after earlier units (a key) passes its earlier sources on to the
        whole group; an earlier unit (a value) keeps its dependents only if they are built
        with the group's compiler (dependents_ok then compares their objects)."""
        keys = [n for n in names if n in self.after]
        earlier = list(dict.fromkeys(e for n in keys for e in self.after[n]))
        for n in keys:
            if set(self.after[n]) != set(earlier):
                return None, f"same_invocation: {n} and {keys[0]} are compiled after different units"
        for n in names:
            if (n in self.after or n in self.dependents) and unit_kind(n, self.overrides) != kind:
                return None, f"same_invocation: {n} would change compiler to {kind}"
        for e in earlier:
            if e in names:
                return None, f"same_invocation: {e} is compiled before {keys[0]} in one run"
            if unit_kind(e, self.overrides) != kind:
                return None, f"same_invocation: {e} is not built with {kind}"
        if keys and (kind not in MW_KINDS or start % 16):
            return None, "same_invocation: the group is not a 16-byte aligned Metrowerks unit"
        for n in names:
            for d in self.dependents.get(n, []):
                if d in names:
                    return None, f"same_invocation: {n} is compiled before {d} in one run"
                if unit_kind(d, self.overrides) != kind:
                    return None, f"same_invocation: {d} (compiled after {n}) is not built with {kind}"
        return [ROOT / "src" / (e + ".c") for e in earlier], None

    def _dependent_object(self, unit, sources):
        """Bytes of unit's object compiled in one run after sources, or None."""
        kind = unit_kind(unit, self.overrides)
        obj, _ = self.cm.compile_with(kind, ROOT / "src" / (unit + ".c"), ["-Iinclude", "-Isrc"],
                                      self.dirs, sources)
        if obj is None:
            return None
        try:
            return Path(obj).read_bytes()
        finally:
            os.unlink(obj)

    def dependents_ok(self, text, unit_dir, names):
        """None if every unit compiled after one of names (config/same_invocation.json)
        gives the same object when compiled after the merged text instead, else the reason."""
        deps = list(dict.fromkeys(d for n in names for d in self.dependents.get(n, [])))
        if not deps:
            return None
        fd, src = tempfile.mkstemp(prefix=".merge_units_", suffix=".c", dir=unit_dir)
        os.close(fd)
        Path(src).write_text(text, newline="\n")
        try:
            for d in deps:
                old = [ROOT / "src" / (e + ".c") for e in self.after[d]]
                new = list(dict.fromkeys(Path(src) if e in names else ROOT / "src" / (e + ".c")
                                         for e in self.after[d]))
                if d not in self._dep_objects:
                    self._dep_objects[d] = self._dependent_object(d, old)
                before = self._dep_objects[d]
                if before is None:
                    return f"same_invocation: {d} does not compile after {', '.join(self.after[d])}"
                if self._dependent_object(d, new) != before:
                    return f"same_invocation: {d} compiles differently after the merged text"
            return None
        finally:
            os.unlink(src)

    def nxt(self, k):
        return self.segs[k + 1][0] if k + 1 < len(self.segs) else self.end_off

    def score(self, text, kind, unit_dir):
        """Differing words of the retail functions text defines, compiled alone with kind
        (relocated fields masked), or None if it does not compile or defines none."""
        fd, src = tempfile.mkstemp(prefix=".merge_units_", suffix=".c", dir=unit_dir)
        os.close(fd)
        Path(src).write_text(text, newline="\n")
        obj = None
        try:
            obj, _ = self.cm.compile_with(kind, Path(src), ["-maxerrors", "1", "-Iinclude", "-Isrc"]
                                          if kind in MW_KINDS else ["-Iinclude", "-Isrc"], self.dirs)
            if obj is None:
                return None
            results, _ = self.cm.compare(obj, self.rom, self.names, self.starts, self.ends)
        finally:
            for p in (src, obj):
                if p and os.path.exists(p):
                    os.unlink(p)
        total, known = 0, False
        for _, a, res in results:
            if a is None:
                continue
            known = True
            if res != "MATCH":
                bad = res[len("DIFF at "):]
                m = re.search(r"\(\+(\d+)\)$", bad)
                total += len(bad.split(",")) + (int(m.group(1)) if m else 0)
        return total if known else None

    def fix_locals(self, chunks, kind, unit_dir, mw, log=None):
        """chunks with the blocks built with another compiler than kind rewritten to a local
        declaration order that matches under kind on its own, or None if no block needs or
        has one. Each block costs at most permute_limit compiles (cached per text)."""
        out, changed = list(chunks), False
        for ci, c in enumerate(chunks):
            if c.kind == kind or not self.permute_limit:
                continue
            base = standalone(out, ci, unit_dir, mw)
            key = (base, kind)
            if key not in self.local_fixes:
                self.local_fixes[key] = None
                best = self.score(base, kind, unit_dir)
                if best:
                    lines = c.text.split("\n")
                    budget = self.permute_limit
                    nblock = 0
                    while best and budget > 0:
                        blocks = local_decl_blocks("\n".join(lines))
                        if nblock >= len(blocks):
                            break
                        d0, d1 = blocks[nblock]
                        nblock += 1
                        cur = lines
                        for order in decl_orders(lines[d0:d1], budget):
                            budget -= 1
                            t = "\n".join(lines[:d0] + order + lines[d1:])
                            trial = out[:ci] + [Chunk(c.label, t, c.kind, c.cpp)] + out[ci + 1:]
                            s = self.score(standalone(trial, ci, unit_dir, mw), kind, unit_dir)
                            if s is not None and s < best:
                                best, cur = s, t.split("\n")
                                if not s:
                                    break
                        lines = cur
                    if best == 0:
                        self.local_fixes[key] = "\n".join(lines)
                if log:
                    log(f"  {c.label}: local declarations under {kind}: "
                        + ("match" if self.local_fixes[key] is not None
                           else "no change needed" if best == 0 else f"no match ({best} words)"))
            fixed = self.local_fixes[key]
            if fixed is not None:
                out[ci] = Chunk(c.label, fixed, c.kind, c.cpp)
                changed = True
        return out if changed else None

    def addr_of(self, name):
        a = self.names.get(name)
        if a is None:
            m = re.fullmatch(r"(?:func|D)_([0-9A-F]{8})", name)
            if m:
                a = int(m.group(1), 16)
        return a

    def check(self, text, kind, unit_dir, text_idx, pieces, after=()):
        """None if the merged text reproduces the retail code/data of the group, else the reason.

        text_idx: segment indices of the group's c units; pieces: segment indices
        of its data subsegments (adjacent, in order); after: earlier sources compiled
        before the text in one Metrowerks run (config/same_invocation.json)."""
        from elftools.elf.elffile import ELFFile
        # in the unit's directory, so that #include "x.h" finds the same files as in the build
        fd, src = tempfile.mkstemp(prefix=".merge_units_", suffix=".c", dir=unit_dir)
        os.close(fd)
        Path(src).write_text(text, newline="\n")
        obj = elf = script = None
        try:
            # Metrowerks: stop after a few errors so that the (tail-truncated) output keeps the
            # first one, not a cascade (e.g. a whole block parsed as "unknown assembler instruction")
            limit = ["-maxerrors", "3"] if kind in MW_KINDS else []
            obj, err = self.cm.compile_with(kind, Path(src), limit + ["-Iinclude", "-Isrc"], self.dirs, after)
            if obj is None:
                return "compile: " + first_error(err)
            start = self.segs[text_idx[0]][0] + BASE
            align = next(a for a in (16, 8, 4) if start % a == 0)
            if kind not in MW_KINDS or align != 16:
                # configure.py: the cc_aligned / gcc rules set the .text alignment from the start address;
                # the gcc rule also points .lit4/.lit8 loads at the retail literal pool (tools/lit_pool.py)
                extra = []
                if kind not in MW_KINDS and lit_pool is not None:
                    try:
                        pooled = lit_pool.resolve(obj, str(ROM_PATH), self.gp, start)
                    except SystemExit as exc:
                        return "literal pool: " + str(exc)
                    for n in pooled:
                        extra += ["--remove-section", n]
                subprocess.run([self.objcopy, "--set-section-alignment", f".text={align}", *extra, obj],
                               check=True)
            with open(obj, "rb") as fh:
                e = ELFFile(fh)
                syms = list(e.get_section_by_name(".symtab").iter_symbols())
                names = [section.name for section in e.iter_sections()]
                forced_aliases = self.cm.discarded_function_aliases(syms, names, self.explicit_aliases)
                # a weak stub in .dtors_drop still defines its name in this object, so the
                # `"name" = address;` lines for undefined names never apply to it: once its
                # real definition is in another unit, point it at that retail address too
                for s in syms:
                    if (s.name and s.name not in forced_aliases and s["st_info"]["type"] == "STT_FUNC"
                            and s["st_info"]["bind"] == "STB_WEAK" and isinstance(s["st_shndx"], int)
                            and names[s["st_shndx"]] == ".dtors_drop"
                            and (a := self.addr_of(s.name)) is not None):
                        forced_aliases[s.name] = a
                undef = sorted({s.name for s in syms if s["st_shndx"] == "SHN_UNDEF" and s.name})
                common = [s.name for s in syms if s["st_shndx"] == "SHN_COMMON"]
                # like the build's link script: .text* .data* .rodata* .sdata* are linked, the rest
                # is discarded (C++ exception tables and the like); allocated data elsewhere is lost
                bad = [s.name for s in e.iter_sections() if s["sh_flags"] & 2 and s["sh_size"]
                       and ((s["sh_type"] == "SHT_NOBITS")
                            or (not s["sh_flags"] & 4 and not s.name.startswith(LINKED)
                                and not s.name.startswith(self.cm.NOT_DATA)))]
                datas = [s for s in e.iter_sections()
                         if s.name.startswith(PIECE_TYPES) and s["sh_size"]]
            if bad or common:
                return "sections/symbols the build cannot link: " + ",".join(bad + common)
            if datas and not pieces:
                return "data without a data subsegment"
            separated = (any(self.segs[i][2] in self.section_layouts for i in text_idx)
                         or self.section_aware and any(b != a + 1 for a, b in zip(pieces, pieces[1:])))
            # concatenated data may still be placed piece by piece: the compiler can emit
            # the blocks' data in another order, or with other gaps, than the retail pieces
            modes = [separated] + ([True] if not separated and self.section_aware and len(pieces) > 1 else [])
            raw = Path(obj).read_bytes()
            first_why = None

            def place(separated):
                nonlocal script, elf
                layout = None
                if separated:
                    specs = [dict(name=self.segs[p][2], start=self.segs[p][0] + BASE,
                                  size=self.nxt(p) - self.segs[p][0], kind=self.segs[p][1], index=p)
                             for p in pieces]
                    try:
                        with open(obj, "rb") as fh:
                            references = self.cm.data_addresses(ELFFile(fh), self.rom, self.names)
                        layout = infer_layout(Path(obj).read_bytes(), specs, self.addr_of, references)
                        selected = section_data.select_sections(Path(obj).read_bytes(), layout)
                    except ValueError as exc:
                        return "section layout: " + str(exc)
                    renamed = section_data.rename_sections(
                        Path(obj).read_bytes(),
                        {i: f".merge_data.{i}" for _, members, _, _ in selected for i in members})
                    Path(obj).write_bytes(renamed)
                tend = self.nxt(text_idx[-1]) + BASE
                lines = ["SECTIONS\n{", f"    _gp = {self.gp:#x};"]
                for n in undef:
                    a = self.addr_of(n)
                    if a is not None:  # else only used by discarded sections, or the link fails
                        lines.append(f"    \"{n}\" = {a:#x};")  # quoted: C++ names may hold any character
                for name, address in sorted(forced_aliases.items()):
                    lines.append(f'    "{name}" = {address:#x};')
                lines.append(f"    .text {start:#x} : {{ *(.text*) }}")
                pstart = pend = None
                if layout is not None:
                    for piece, members, _, _ in selected:
                        lines.append(f"    {section_data.section_name(piece)} {piece['start']:#x} : "
                                     f"{{ *({' '.join(f'.merge_data.{i}' for i in members)}) }}")
                elif pieces:
                    pstart = self.segs[pieces[0]][0] + BASE
                    pend = self.nxt(pieces[-1]) + BASE
                    lines.append(f"    .dat {pstart:#x} : {{ *(.data* .rodata* .sdata*) }}")
                lines += ["    /DISCARD/ : { *(*) }", "}"]
                script = obj + ".ld"
                Path(script).write_text("\n".join(lines) + "\n")
                elf = obj + ".elf"
                r = subprocess.run([self.ld, "-EL", "-T", script, "-o", elf, obj, "--no-check-sections"],
                                   capture_output=True, text=True)
                if r.returncode:
                    return "link: " + " | ".join((r.stdout + r.stderr).strip().splitlines()[-3:])
                with open(elf, "rb") as fh:
                    e = ELFFile(fh)
                    t = e.get_section_by_name(".text")
                    code = t.data() if t is not None else b""
                    d = e.get_section_by_name(".dat")
                    dat = d.data() if d is not None else b""
                    separate_data = [(piece, e.get_section_by_name(section_data.section_name(piece)).data())
                                     for piece in layout] if layout is not None else []
                end = start + len(code)
                if end > tend:
                    return f"code {len(code):#x} bytes longer than the units ({tend - start:#x})"
                nstart = tend
                nalign = next(a for a in (16, 8, 4) if nstart % a == 0) if nstart != self.end_off + BASE else 4
                if (end + nalign - 1) // nalign * nalign < nstart or any(self.rom[end - BASE:tend - BASE]):
                    return f"code {len(code):#x} bytes shorter than the units ({tend - start:#x})"
                rom = self.rom[start - BASE:end - BASE]
                if code != rom:
                    k = next(i for i in range(len(code)) if code[i] != rom[i])
                    return f"code differs at {start + k:08X}"
                if layout is not None:
                    for piece, dat in separate_data:
                        if (len(dat) + 3) // 4 * 4 != piece["size"]:
                            return f"data size differs for {piece['name']}"
                        begin = piece["start"] - BASE
                        if dat != self.rom[begin:begin + len(dat)] or any(
                                self.rom[begin + len(dat):begin + piece["size"]]):
                            return f"data differs at {piece['start']:08X}"
                    self.checked_layouts[(tuple(text_idx), kind)] = layout
                elif pieces:
                    if (len(dat) + 3) // 4 * 4 != pend - pstart:
                        return f"data {len(dat):#x} bytes vs data subsegments {pend - pstart:#x}"
                    rd = self.rom[pstart - BASE:pstart - BASE + len(dat)]
                    if dat != rd:
                        k = next(i for i in range(len(dat)) if dat[i] != rd[i])
                        return f"data differs at {pstart + k:08X}"
                return None

            for separated in modes:
                Path(obj).write_bytes(raw)
                why = place(separated)
                if why is None:
                    return None
                first_why = first_why or why
                if not why.startswith(("code differs", "data")):
                    break
            return first_why
        finally:
            if not os.environ.get("MERGE_UNITS_KEEP"):
                for p in (src, obj, script, elf):
                    if p and os.path.exists(p):
                        os.unlink(p)
            elif src and os.path.exists(src):
                shutil.move(src, str(obj or src) + ".c")


# --------------------------------------------------------------------------- planning
def plan_run(chk, mod, idx, segs, overrides, dpieces, log, lookahead=1):
    """Group one run, optionally testing wider candidates after a failed pair."""
    unit_dir = files_dir(mod)
    unit_dir.mkdir(parents=True, exist_ok=True)
    units = []
    for i in idx:
        name = segs[i][2]
        kind = unit_kind(name, overrides)
        chunks = read_chunks(ROOT / "src" / (name + ".c"), kind)
        units.append((i, name, kind, chunks))
    groups = []

    def pieces_of(members):
        ps = sorted(p for i in members for p in dpieces.get(segs[i][2], []))
        return ps

    def adjacent(ps):
        return all(b == a + 1 for a, b in zip(ps, ps[1:]))

    def family(k):
        return "mw" if k in MW_KINDS else "gcc"

    def attempt(cur, following):
        members = cur[1] + [u[0] for u in following]
        ps = pieces_of(members)
        if not adjacent(ps) and not chk.section_aware and not any(
                segs[j][2] in chk.section_layouts for j in members):
            return None, "data subsegments not adjacent to the group's"
        cs = cur[2] + [chunk for u in following for chunk in u[3]]
        names = [segs[j][2] for j in members]
        why = None
        for k in dict.fromkeys([cur[0], *(u[2] for u in following)]):
            earlier, why = chk.invocation(names, k, segs[members[0]][0] + BASE)
            if earlier is None:
                continue
            prev = None
            casts = [LOCAL] if cur[4] == LOCAL else [True, LOCAL] if cur[4] else [False, True, LOCAL]
            if family(k) != "mw":
                casts = [ALIAS] if cur[4] == ALIAS else casts + [ALIAS]
            for cast in casts:
                text = synthesize(cs, unit_dir, family(k) == "mw", mod, cast, cur[5])
                if text == prev or (cast is True and not cur[4] and (not why.startswith("compile") or (
                        f"#if 0 {TAG}" not in text and f"__mu_" not in text))):
                    prev = text
                    continue
                prev = text
                why = chk.check(text, k, unit_dir, members, ps, earlier) or chk.dependents_ok(text, unit_dir, names)
                if why is None:
                    return [k, members, cs, text, cast, cur[5]], None
                if chk.permute_limit and family(k) == "mw" and why.startswith(("code differs", "code 0x")):
                    fixed = chk.fix_locals(cs, k, unit_dir, True, log)
                    if fixed is not None:
                        ftext = synthesize(fixed, unit_dir, True, mod, cast, cur[5])
                        fwhy = chk.check(ftext, k, unit_dir, members, ps, earlier) \
                            or chk.dependents_ok(ftext, unit_dir, names)
                        if fwhy is None:
                            return [k, members, fixed, ftext, cast, cur[5]], None
                        why = f"{why} (local declarations reordered: {fwhy})"
                if not cur[5] and family(k) == "mw" and not why.startswith(("compile", "same_invocation")) \
                        and shared_strings(text):
                    # string literals pooled across the merged blocks
                    text = synthesize(cs, unit_dir, True, mod, cast, True)
                    if chk.check(text, k, unit_dir, members, ps, earlier) is None \
                            and chk.dependents_ok(text, unit_dir, names) is None:
                        return [k, members, cs, text, cast, True], None
        return None, why

    cur = None  # [kind, members, chunks, text, cast]
    position = 0
    while position < len(units):
        i, name, kind, chunks = units[position]
        if cur is not None and family(kind) == family(cur[0]):
            candidate, why = attempt(cur, [units[position]])
            consumed = 1
            if candidate is None:
                for count in range(2, min(lookahead, len(units) - position) + 1):
                    following = units[position:position + count]
                    if any(family(u[2]) != family(cur[0]) for u in following):
                        break
                    candidate, wider_why = attempt(cur, following)
                    log(f"  {name}: lookahead {count} units: {wider_why or 'MATCH'}")
                    if candidate is not None:
                        consumed = count
                        break
            if candidate is not None:
                cur = candidate
                position += consumed
                continue
            log(f"  {name}: {why} -> new group")
        if cur is not None:
            groups.append(cur)
        cur = [kind, [i], list(chunks), None, False, False]
        position += 1
    if cur is not None:
        groups.append(cur)
    return groups


def remove_empty_dirs(d):
    """Remove d and its parents up to src/ while they are empty (a module's
    per-function directory once all of its units are merged)."""
    src = ROOT / "src"
    while d != src and src in d.parents and d.is_dir() and not any(d.iterdir()):
        d.rmdir()
        d = d.parent


def is_part_name(mod, name):
    """SFOGame/Source/game, SFOGame/Source/game_2, ... for module SFOGame/Source/game."""
    return name == mod or re.fullmatch(re.escape(mod) + r"_\d+", name) is not None


def needs_part_name(mod, name):
    return is_source_module(mod) and not is_part_name(mod, name)


def name_groups(mod, groups, segs):
    """Names for the merged groups in address order, skipping names of units of
    the module that are not regrouped: SFOGame/Source/game, game_2, ... for an
    original source file; <module>/<base>, <base>_2, ... in the older scheme."""
    base = mod.rsplit("/", 1)[1]
    prefix = mod if is_source_module(mod) else f"{mod}/{base}"
    # a lone unit (merged before or not) stays as is - except in an original source
    # file, where it moves out of the per-function directory to a part-file name
    merged = [g for g in groups if len(g[1]) > 1 or needs_part_name(mod, segs[g[1][0]][2])]
    mine = {segs[i][2] for g in merged for i in g[1]}
    taken = {n for _, t, n, _ in segs if t == "c" and n and n not in mine} | (RESERVED_NAMES - mine)
    rel = files_dir(mod).relative_to(ROOT / "src").as_posix()
    taken |= {f"{rel}/{p.stem}" for p in files_dir(mod).glob("*.c")} - mine
    names, n = {}, 1
    for g in sorted(merged, key=lambda g: segs[g[1][0]][0]):
        while (name := prefix + ("" if n == 1 else f"_{n}")) in taken:
            n += 1
        names[id(g)] = name
        n += 1
    return names


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawTextHelpFormatter)
    ap.add_argument("modules", nargs="*")
    ap.add_argument("--all-complete", action="store_true")
    ap.add_argument("--all", action="store_true")
    ap.add_argument("--dry-run", action="store_true")
    ap.add_argument("--section-aware", action="store_true",
                    help="try nonadjacent data blocks with explicit named-section ownership")
    ap.add_argument("--lookahead", type=int, default=1, metavar="UNITS",
                    help="try up to UNITS following units after a failed pair (default: 1)")
    ap.add_argument("--unmerge", action="store_true", help="split the named merged units into per-function files")
    ap.add_argument("--jobs", type=int, default=os.cpu_count())
    ap.add_argument("--skip-units", metavar="FILE",
                    help="file of unit names (one per line) that are never merged or renamed;\n"
                         "a merged group never takes one of these names either")
    ap.add_argument("--permute-locals", type=int, default=0, metavar="COMPILES",
                    help="a Metrowerks block that differs under the group's compiler (another build\n"
                         "than its own) may take another order of its leading local declarations;\n"
                         "try up to COMPILES orders per block (default: 0, off)")
    ap.add_argument("-v", "--verbose", action="store_true")
    args = ap.parse_args()
    if args.lookahead < 1:
        ap.error("--lookahead must be at least 1")
    os.chdir(ROOT)
    y, i0, i1, segs, indent, end_off = load_layout()
    op = ROOT / "config" / "compiler_overrides.json"
    overrides = json.loads(op.read_text()) if op.exists() else {}
    if args.unmerge:
        return unmerge(args, y, i0, i1, segs, indent, end_off, overrides, op)
    lp = ROOT / "config" / "section_layouts.json"
    layouts = json.loads(lp.read_text()) if lp.exists() else {}
    dpieces = data_of(segs, layouts)
    skip = set()
    if args.skip_units:
        skip = {l.split("#")[0].strip() for l in open(args.skip_units)} - {""}
        RESERVED_NAMES.update(skip)
    whole = runs(segs)
    allruns = runs(segs, skip)
    unsplit = {tuple(idx) for _, idx in whole}
    if args.all:
        want = {m for m, _ in allruns}
    elif args.all_complete:
        want = complete_modules(segs)
    else:
        want = set(args.modules)
        unknown = want - {m for m, _ in whole}
        if unknown:
            sys.exit(f"no units for module(s): {', '.join(sorted(unknown))}")
    # a lone unit left between skipped units keeps its name
    todo = [(m, idx) for m, idx in allruns
            if m in want and (len(idx) > 1 or (needs_part_name(m, segs[idx[0]][2]) and tuple(idx) in unsplit))]
    chk = Checker(segs, end_off, args.section_aware)
    chk.overrides = overrides
    chk.permute_limit = args.permute_locals

    def work(r):
        m, idx = r
        lines = []
        groups = plan_run(chk, m, idx, segs, overrides, dpieces, lines.append, args.lookahead)
        return m, idx, groups, lines

    results = []
    with concurrent.futures.ThreadPoolExecutor(max(1, args.jobs)) as ex:
        for m, idx, groups, lines in ex.map(work, todo):
            results.append((m, idx, groups))
            n = sum(len(g[2]) for g in groups)
            print(f"{m}: {len(idx)} units ({n} functions/files) -> {len(groups)} units")
            if args.verbose:
                for l in lines:
                    print(l)
            for g in groups:
                if len(g[1]) > 1 or args.verbose:
                    a, b = segs[g[1][0]][0] + BASE, segs[g[1][-1]][0] + BASE
                    print(f"    {g[0]:9} {a:08X}-{b:08X} {len(g[2])} files")
    if args.dry_run:
        return
    # rewrite: per module, name the merged groups in address order
    bymod = {}
    for m, idx, groups in results:
        bymod.setdefault(m, []).extend(groups)
    rename, drop, new_files, ovr = {}, set(), {}, {}
    old_files = []
    piece_names, new_layouts, folded = {}, {}, {}
    for m, groups in bymod.items():
        names = name_groups(m, groups, segs)
        for g in groups:
            if id(g) not in names:
                continue
            kind, members, chunks, text, cast, noreuse = g
            new = names[id(g)]
            layout = chk.checked_layouts.get((tuple(members), kind))
            if layout is not None:
                new_layouts[new] = {}
                for piece in layout:
                    alias = f"merge_data/d_{piece['start']:08X}"
                    piece_names[piece["start"] - BASE] = alias
                    for part in piece.get("parts", [])[1:]:
                        folded[part - BASE] = alias
                    new_layouts[new][alias] = piece["anchors"]
            if len(members) == 1:
                # a lone unit renamed to a part file: a merged file keeps its text, a
                # per-function file becomes a one-block file if that still matches
                old = segs[members[0]][2]
                text = (ROOT / "src" / (old + ".c")).read_text(errors="replace")
                if not any(BEGIN.match(l) for l in text.split("\n")):
                    text = synthesize(chunks, files_dir(m), kind in MW_KINDS,
                                      f"{m}: 1 file, {segs[members[0]][0] + BASE:08X}")
                    earlier, why = chk.invocation([old], kind, segs[members[0]][0] + BASE)
                    if earlier is not None:
                        why = (chk.check(text, kind, files_dir(m), members, dpieces.get(old, []), earlier)
                               or chk.dependents_ok(text, files_dir(m), [old]))
                    if why is not None:
                        print(f"  {old}: stays (as a one-block file: {why})")
                        continue
                new_files[new] = text
                old_files.append(old)
                rename[old] = new
                ovr[new] = kind
                if old in layouts:
                    new_layouts[new] = layouts[old]
                continue
            text = synthesize(chunks, files_dir(m), kind in MW_KINDS, f"{m}: {len(chunks)} files, "
                              f"{segs[members[0]][0] + BASE:08X}-{segs[members[-1]][0] + BASE:08X}", cast,
                              noreuse)
            new_files[new] = text
            for i in members:
                old_files.append(segs[i][2])
                rename[segs[i][2]] = new
            ovr[new] = kind
    # segments
    out = []
    for s in segs:
        start, t, n, comments = s
        if start in folded and t in PIECE_TYPES:
            # a later subsegment of a piece whose data section spans several: one subsegment now
            assert out and out[-1][2] == folded[start], (hex(start), out[-1])
            out[-1][3] += comments
            continue
        if start in piece_names and t in PIECE_TYPES:
            out.append([start, t, piece_names[start], list(comments)])
        elif n in rename:
            new = rename[n]
            if t == "c" and out and out[-1][1] == "c" and out[-1][2] == new:
                out[-1][3] += comments; continue
            if t in PIECE_TYPES and out and out[-1][1] in PIECE_TYPES and out[-1][2] == new:
                out[-1][3] += comments
                if t == ".rodata" or (t == ".data" and out[-1][1] == ".sdata"):
                    out[-1][1] = t
                continue
            out.append([start, t, new, list(comments)])
        else:
            out.append([start, t, n, list(comments)])
    for old in old_files:
        overrides.pop(old, None)
        layouts.pop(old, None)
    layouts.update(new_layouts)
    for new, kind in ovr.items():
        if kind in OVR_OF:
            overrides[new] = OVR_OF[kind]
        else:
            overrides.pop(new, None)
    for old in old_files:
        p = ROOT / "src" / (old + ".c")
        if p.exists() and old not in new_files:
            p.unlink()
            remove_empty_dirs(p.parent)
    for new, text in new_files.items():
        (ROOT / "src" / (new + ".c")).parent.mkdir(parents=True, exist_ok=True)
        (ROOT / "src" / (new + ".c")).write_text(text, newline="\n")
    y[i0:i1] = ip.dump_segments(out, indent)
    (ROOT / "config" / "splat.yaml").write_text("\n".join(y), newline="\n")
    op.write_text(json.dumps(overrides, indent=2) + "\n", newline="\n")
    if layouts or lp.exists():
        lp.write_text(json.dumps(layouts, indent=2) + "\n", newline="\n")
    if any(n in rename for k, v in chk.after.items() for n in [k, *v]):
        # the merged units keep their place in their compiler run under their new names
        after = {}
        for k, v in chk.after.items():
            after[rename.get(k, k)] = list(dict.fromkeys(rename.get(e, e) for e in v))
        # one line per unit, as the file is written by hand
        body = ",\n".join(f"  {json.dumps(k)}: {json.dumps(v)}" for k, v in after.items())
        SAME_INVOCATION.write_text("{\n" + body + "\n}\n", newline="\n")
    print(f"merged {len(old_files)} units into {len(new_files)}")


def unmerge(args, y, i0, i1, segs, indent, end_off, overrides, op):
    """Split merged units back into one func_<ADDR>.c unit per block.

    Each block's code must start at the retail address of its function and
    each data subsegment is handed to the block whose function references it
    (checked with the same compile-and-link test as merging)."""
    chk = Checker(segs, end_off)
    dpieces = data_of(segs)
    out = [list(s) for s in segs]
    writes, unlinks = [], []
    for unit in args.modules:
        if unit in chk.section_layouts:
            sys.exit(f"{unit}: section-aware data ownership cannot be unmerged automatically")
        k = next((j for j, s in enumerate(out) if s[1] == "c" and s[2] == unit), None)
        if k is None:
            sys.exit(f"{unit}: not a c unit")
        kind = unit_kind(unit, overrides)
        path = ROOT / "src" / (unit + ".c")
        chunks = read_chunks(path, kind)
        if len(chunks) < 2:
            sys.exit(f"{unit}: not a merged unit")
        # per-function units go back to the module's directory: SFOGame/Source/game_2 ->
        # SFOGame/Source/game/func_<ADDR>, main/aiMsgs/aiMsgs -> main/aiMsgs/func_<ADDR>
        mod = module_of(unit) or unit.rsplit("/", 1)[0]
        (ROOT / "src" / mod).mkdir(parents=True, exist_ok=True)
        texts = [standalone(chunks, j, ROOT / "src" / mod, kind in MW_KINDS) for j in range(len(chunks))]
        # new text subsegments
        starts = [c.addr - BASE for c in chunks]
        if starts[0] != out[k][0]:
            sys.exit(f"{unit}: first block {chunks[0].label} does not start the unit")
        new_text = [[a, "c", f"{mod}/{c.label}", out[k][3] if j == 0 else []] for j, (a, c) in enumerate(zip(starts, chunks))]
        out[k:k + 1] = new_text
        # data: try to give each block the pieces it needs (one block owns all if only one has data)
        pidx = [j for j, s in enumerate(out) if s[2] == unit and s[1] in PIECE_TYPES]
        owner = None
        if pidx:
            if len(pidx) != 1:
                sys.exit(f"{unit}: several data subsegments")
            for j, t in enumerate(texts):
                seg_tmp = out
                chk.segs = seg_tmp
                ti = [k + j]
                why = chk.check(t, kind, ROOT / "src" / mod, ti, pidx)
                if why is None:
                    owner = j; break
            if owner is None:
                sys.exit(f"{unit}: no single block reproduces the unit's data; split it by hand")
            out[pidx[0]][2] = f"{mod}/{chunks[owner].label}"
        chk.segs = out
        for j, t in enumerate(texts):
            ti = [k + j]
            why = chk.check(t, kind, ROOT / "src" / mod, ti, pidx if j == owner else [])
            if why is not None:
                sys.exit(f"{unit}: block {chunks[j].label} does not match on its own: {why}")
        if args.dry_run:
            print(f"{unit}: would split into {len(chunks)} units"); continue
        for c, t in zip(chunks, texts):
            writes.append((ROOT / "src" / mod / (c.label + ".c"), t))
            if kind in OVR_OF:
                overrides[f"{mod}/{c.label}"] = OVR_OF[kind]
        overrides.pop(unit, None)
        unlinks.append(path)
        print(f"{unit}: split into {len(chunks)} units")
    if args.dry_run:
        return
    # only now that every unit passed: a failure above leaves the tree untouched
    for p in unlinks:
        p.unlink()
    for p, t in writes:
        p.write_text(t, newline="\n")
    y[i0:i1] = ip.dump_segments(out, indent)
    (ROOT / "config" / "splat.yaml").write_text("\n".join(y), newline="\n")
    op.write_text(json.dumps(overrides, indent=2) + "\n", newline="\n")


if __name__ == "__main__":
    main()
