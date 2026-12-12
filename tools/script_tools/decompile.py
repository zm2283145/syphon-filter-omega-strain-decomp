#!/usr/bin/env python3
"""Decompiler: Omega Strain compiled script (.SO) -> source text.

  python tools/script_tools/decompile.py --so-dir <dir of .SO> --out <dir> [--only NAME]
  python tools/script_tools/decompile.py file.SO -o file.ss

The output language is described in docs/formats/script_language.md; compile.py
turns it back into a byte-identical .SO. Keep game-derived output local under
build/ or the ignored src/gamedata/ script paths.
"""
import argparse, collections, json, re, struct, sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
from sofile import Script                     # noqa: E402
import scriptir as IR                         # noqa: E402
import scriptlang as SL                       # noqa: E402
import raiser as RZ                           # noqa: E402
from scriptlang import S, SS, INT, FLT, STR, VOID, LABEL, OBJID, OBJPTR   # noqa: E402

MAXGAP = 8
CONVNAME = {0x2D: "__itof", 0x2E: "__ftoi", 0x31: "__itos", 0x32: "__ftos", 0x33: "__otos", 0x39: "__etos",
            0x3C: "__pack", 0x3D: "__unpack", 0x41: "__unpack2", 0x42: "cast"}
LOADNAME = {0x28: "__load", 0x29: "__loadf", 0x2A: "__loads"}
STORENAME = {0x23: "__store", 0x24: "__storef", 0x25: "__stores"}
PREC = {"||": 1, "&&": 2, "==": 3, "!=": 3, "<": 4, ">": 4, "<=": 4, ">=": 4, "+": 5, "-": 5, "*": 6, "/": 6}


def load_enum_names():
    p = HERE / "enum_registry.json"
    if p.exists():
        return json.loads(p.read_text())
    return {}


def qstr(s):
    out = ['"']
    for ch in s:
        o = ord(ch)
        if ch == '"': out.append('\\"')
        elif ch == "\\": out.append("\\\\")
        elif ch == "\n": out.append("\\n")
        elif ch == "\r": out.append("\\r")
        elif ch == "\t": out.append("\\t")
        elif o < 32 or o >= 127: out.append("\\x%02x" % o)
        else: out.append(ch)
    out.append('"')
    return "".join(out)


def fmt_float(bits):
    bits &= 0xFFFFFFFF
    f = SL.bitsf32(bits)
    if bits & 0x80000000 or f != f or f in (float("inf"),):
        return "__f(0x%08x)" % bits
    for p in range(1, 18):
        s = "%.*g" % (p, f)
        if SL.f32bits(float(s)) == bits:
            if "e" in s:
                m, e = s.split("e")
                s = m + "e" + str(int(e))
            return s
    return "__f(0x%08x)" % bits


class Layout:
    """Writes text so that token positions match the wanted source line numbers."""
    def __init__(self):
        self.lines = [""]; self.pl = 1      # physical (logical) line number of the current output line
        self.n_directives = 0
    def nl(self):
        self.lines.append(""); self.pl += 1
    def goto(self, L):
        cur = self.lines[-1]
        if L is None:
            if cur.strip(): self.nl()
            return
        if L == self.pl:
            return
        if self.pl < L <= self.pl + MAXGAP:
            while self.pl < L: self.nl()
            return
        if cur.strip(): self.nl()
        self.lines[-1] = "#line %d" % L; self.n_directives += 1
        self.lines.append(""); self.pl = L
    def put(self, text, L=None, indent=0, same=False):
        """Place text on line L (None: next free line, or the current line if same)."""
        if L is None and not same:
            if self.lines[-1].strip(): self.nl()
        else:
            self.goto(L) if L is not None else None
        cur = self.lines[-1]
        if cur.strip():
            self.lines[-1] = cur + " " + text
        else:
            self.lines[-1] = "    " * indent + text
    def text(self):
        return "\n".join(self.lines).rstrip() + "\n"


class Printer:
    def __init__(self, so, modname, stats):
        self.so = so; self.st = stats; self.mod = modname
        self.u = SL.Unit(so)
        codelines = [w >> 16 for w in so.code if w & 0xFFFF == 0x3B]
        self.u.eof_line = max(codelines + [0])
        self.enum_names = dict(load_enum_names())
        self.enum_names.update(EXTRA_ENUMS)
        self.lay = Layout()
        self.objn = {}          # object id -> level object name (from --objnames)

    # ------------------------------------------------------------ names
    def tname(self, t):
        if t == -1: return "unlinked"
        return self.u.tname(t)

    def member_name(self, eid, m):
        e = self.so.enums[eid - 10]
        if e["members"] is not None:
            if 0 <= m < len(e["members"]): return e["members"][m][0]
            return None
        names = self.enum_names.get(e["name"])
        if names and 0 <= m < len(names): return names[m]
        return None

    def make_names(self, sf):
        taken = set(f["name"] for f in self.so.funcs) | set(v["name"] for v in self.so.vars) \
            | set(t["name"] for t in self.so.types) | set(e["name"] for e in self.so.enums)
        used = set()
        def uniq(base):
            base = re.sub(r"\W", "_", base) or "v"
            n = base; k = 1
            while n in used or n in taken or n in KEYWORDS:
                k += 1; n = "%s%d" % (base, k)
            used.add(n); return n
        for i, p in enumerate(sf.params):
            t = p[1]
            if t >= 100:
                tn = self.u.tname(t)
                base = "msg" if tn.endswith(("Msg", "Notice")) else tn.lower()
            elif 10 <= t < 100: base = "e"
            else: base = {INT: "i", FLT: "f", STR: "s", LABEL: "lbl"}.get(t, "p")
            p[0] = uniq(base if base not in ("i", "f", "s", "e", "p") else "%s%d" % (base, i))
        hints = self.local_hints(sf)
        for k, l in enumerate(sf.locals):
            t = l[1]
            if k in hints:
                l[0] = uniq(hints[k]); continue
            pre = {INT: "i", FLT: "f", STR: "s", LABEL: "lbl"}.get(t, "e" if 10 <= t < 100 else "o")
            l[0] = uniq("%s%d" % (pre, k))

    def local_hints(self, sf):
        """Readable local names from usage (names only; no effect on the bytes): for-each index -> i/j/k,
        for-each element -> its class, `x = [game::]Get<Name>(..)` / `Create<Name>(..)` -> name, other
        class-typed locals -> their class.  The .SO keeps no local names; native registrations take a
        `ScriptArg*` array, so there are no parameter names to recover from the executable."""
        hints = {}; loops = []
        def lc(name):
            name = name.split("::")[-1]
            if not name: return name
            if "_" in name or name[:2].isupper():
                m = re.match(r"[A-Z]+(?![a-z])|[A-Z]+(?=[A-Z][a-z])", name)   # GOBJ, NPC_x, AIMode -> lower run
                if "_" in name: return name.lower()
                if m: return name[:m.end()].lower() + name[m.end():]
            return name[:1].lower() + name[1:]
        def walk(body, depth):
            for i, s in enumerate(body):
                if s.k == "while" and i > 0:
                    m = self.match_for(body[i - 1], s, sf)
                    if m is not None:
                        ie, ee = m[1], m[2]
                        if ie.a[0][0] == "local": hints.setdefault(ie.a[0][1], "ijkmn"[min(depth, 4)])
                        if ee.a[0][0] == "local":
                            t = sf.locals[ee.a[0][1]][1]
                            if t >= 100: hints.setdefault(ee.a[0][1], lc(self.u.tname(t)))
                        walk(s.a[1], depth + 1); continue
                if s.k == "assign" and s.a[0].k == "var" and s.a[0].a[0][0] == "local":
                    v = s.a[1]
                    while v.k in ("conv", "retype") and v.ch: v = v.ch[0]
                    if v.k == "call":
                        fn = self.so.funcs[v.a[0]]["name"].split("::")[-1]
                        m = re.match(r"(?:Get|Create|Find)([A-Z]\w+)$", fn)
                        if m and m.group(1) not in ("Size", "String"):
                            hints.setdefault(s.a[0].a[0][1], lc(m.group(1)))
                if s.k == "if":
                    walk(s.a[1], depth); s.a[2] and walk(s.a[2], depth)
                elif s.k == "while":
                    walk(s.a[1], depth)
        walk(sf.body, 0)
        for k, l in enumerate(sf.locals):
            if k not in hints and l[1] >= 100:
                hints[k] = lc(self.u.tname(l[1]))
        return hints

    # ------------------------------------------------------------ expressions
    def ref_name(self, ref, sf):
        kind, i = ref
        if kind == "local": return sf.locals[i][0]
        if kind == "param": return sf.params[i][0]
        return self.so.vars[i]["name"]

    def call_name(self, fidx, args, sf, init, skip_first=False):
        name = self.so.funcs[fidx]["name"]
        L = SL.Lowerer(self.u, sf, init=init)
        try:
            tys = [L.rv(a, None).ty for a in args]
            got = SL.resolve_call(self.u, name, tys, skip_first)
        except Exception:
            got = None
        if got == fidx:
            return name
        # object-id literals carry the class of the object they name: type them with the parameter's class
        ps = self.so.funcs[fidx]["params"][1 if skip_first else 0:]
        changed = []
        for a, pt in zip(args, ps):
            x = a.ch[0] if (a.k == "conv" and a.a[0] in (0x3D, 0x41)) else a
            if x.k == "int" and len(x.a) == 1 and pt >= 100:
                x.a = (x.a[0], pt); changed.append(x)
        if changed:
            try:
                tys = [L.rv(a, None).ty for a in args]
                if SL.resolve_call(self.u, name, tys, skip_first) == fidx:
                    return name
            except Exception:
                pass
            for x in changed: x.a = (x.a[0],)
        self.st["esc_call_index"] += 1
        return "%s<%d>" % (name, fidx)

    def ex(self, e, sf, init, prec=0):
        s = self._ex(e, sf, init, prec)
        if e.line is not None:
            s = "@%d %s" % (e.line, s if s[0] in "(" or re.match(r"^[\w:#\"]+$", s) else "(" + s + ")")
            self.st["ann_node"] += 1
        return s

    def _ex(self, e, sf, init, prec):
        k = e.k
        if k == "var":
            return self.ref_name(e.a[0], sf)
        if k == "field":
            o = self.ex(e.ch[0], sf, init, 8)
            fname = self.so.types[e.a[1]]["fields"][e.a[2]][0]
            return "%s.%s" % (o, fname) if e.a[0] else "%s->%s" % (o, fname)
        if k == "num": return fmt_float(e.a[0])
        if k == "int":
            v = self.objn.get(e.a[0], e.a[0])
            return "#%s" % v if len(e.a) < 2 else "#%s:%s" % (v, self.tname(e.a[1]))
        if k == "str":
            s = qstr(self.so.strings[e.a[0]])
            if e.a[1] is None: return s
            self.st["label_literal" if e.a[1] else "esc_strkind"] += 1
            return ("L" if e.a[1] else "S") + s
        if k == "enum":
            en = self.so.enums[e.a[0] - 10]["name"]
            m = self.member_name(e.a[0], e.a[1])
            if m is None:
                self.st["enum_unnamed"] += 1
                return "%s[%d]" % (en, e.a[1])
            return "%s.%s" % (en, m)
        if k == "call":
            return "%s(%s)" % (self.call_name(e.a[0], e.ch, sf, init), ", ".join(self.ex(c, sf, init) for c in e.ch))
        if k == "sched":
            return "schedule(%s) %s(%s)" % (self.ex(e.ch[-1], sf, init), self.call_name(e.a[0], e.ch[:-1], sf, init),
                                           ", ".join(self.ex(c, sf, init) for c in e.ch[:-1]))
        if k == "group":
            return "{%s}" % ", ".join(self.ex(c, sf, init) for c in e.ch)
        if k == "foreach":
            return "foreach(%s) %s(%s)" % (self.ex(e.ch[0], sf, init), self.call_name(e.a[0], e.ch[1:], sf, init, True),
                                          ", ".join(self.ex(c, sf, init) for c in e.ch[1:]))
        if k == "un":
            s = e.a[0] + self.ex(e.ch[0], sf, init, 7)
            return "(" + s + ")" if prec > 7 else s
        if k == "bin":
            p = PREC[e.a[0]]
            s = "%s %s %s" % (self.ex(e.ch[0], sf, init, p), e.a[0], self.ex(e.ch[1], sf, init, p + 1))
            return "(" + s + ")" if prec > p else s
        if k == "conv":
            self.st["esc_conv"] += 1
            op = e.a[0]
            if op == 0x42: return "cast<%s>(%s)" % (self.tname(e.a[1]), self.ex(e.ch[0], sf, init))
            if op == 0x39: return "__etos<%s>(%s)" % (self.tname(e.a[1]), self.ex(e.ch[0], sf, init))
            return "%s(%s)" % (CONVNAME[op], self.ex(e.ch[0], sf, init))
        if k == "retype":
            self.st["esc_retype"] += 1
            s = "(%s)%s" % (self.tname(e.a[0]), self.ex(e.ch[0], sf, init, 7))
            return "(" + s + ")" if prec > 7 else s
        if k == "load":
            self.st["esc_load"] += 1
            return "%s(%s)" % (LOADNAME[e.a[0]], self.ex(e.ch[0], sf, init))
        if k == "addr":
            return "&" + self.ex(e.ch[0], sf, init, 8)
        raise ValueError(k)

    # ------------------------------------------------------------ statements
    def stmt_text(self, s, sf, init=False):
        k = s.k
        tl = (" @%d" % s.tl) if s.tl is not None else ""
        if s.tl is not None: self.st["ann_term"] += 1
        if k == "assign":
            if s.a[2] is not None or (len(s.a) > 3 and s.a[3]):
                self.st["esc_store"] += 1
                nm = STORENAME[s.a[2]] if s.a[2] is not None else "__store"
                if len(s.a) > 3 and s.a[3]: nm += "_nopack"
                return "%s(%s, %s)%s;" % (nm, self.ex(s.a[0], sf, init), self.ex(s.a[1], sf, init), tl)
            v = s.a[1]; t = s.a[0]
            if v.k == "bin" and v.a[0] in ("+", "-") and v.line is None and len(v.ch) == 2 and v.ch[1].k == "int" \
                    and v.ch[1].a == (1,) and v.ch[1].line is None and t.k == "var" and v.ch[0].k == "var" \
                    and v.ch[0].a == t.a and v.ch[0].line is None and t.line is None:
                self.st["sugar_incdec"] += 1
                return "%s%s%s;" % (self.ex(t, sf, init), "++" if v.a[0] == "+" else "--", tl)
            return "%s = %s%s;" % (self.ex(s.a[0], sf, init), self.ex(s.a[1], sf, init), tl)
        if k == "expr":
            return "%s%s;" % (self.ex(s.a[0], sf, init), tl)
        if k == "return":
            return "return%s%s;" % ("" if s.a[0] is None else " " + self.ex(s.a[0], sf, init), tl)
        if k == "line":
            self.st["esc_line"] += 1
            return "__line(%d);" % s.a[0]
        raise ValueError(k)

    # ------------------------------------------------------------ for (idx, elem in array) sugar
    def _plain(self, e):
        """no line annotation anywhere in the expression"""
        return e.line is None and all(self._plain(c) for c in e.ch)

    def _plain_call(self, e, name, sf, nargs):
        if e.k != "call" or self.so.funcs[e.a[0]]["name"] != name or len(e.ch) != nargs or e.line is not None:
            return False
        n0 = self.st["esc_call_index"]
        ok = self.call_name(e.a[0], e.ch, sf, False) == name
        self.st["esc_call_index"] = n0
        return ok

    def match_for(self, A, W, sf):
        """A: `idx = 0`, W: `while (idx < GetSize(arr)) { elem = Get(arr, idx); ...; idx++; }` with the lines the
        original compiler gives its for-each construct (header line H; everything else on H+1)."""
        if A.k != "assign" or W.k != "while" or A.tl is None or A.line != A.tl + 1:
            return None
        H = A.tl; S1 = H + 1
        def plain_assign(x):
            return x.k == "assign" and x.a[2] is None and not (len(x.a) > 3 and x.a[3]) and x.line == S1 and x.tl == H
        if not plain_assign(A) or A.a[0].k != "var" or not self._plain(A.a[0]):
            return None
        if A.a[1].k != "num" or A.a[1].a[0] != 0 or A.a[1].line is not None:
            return None
        idx = A.a[0].a[0]
        if W.line != S1 or W.tl is not None or W.endline != S1 or len(W.a[1]) < 2:
            return None
        c = W.a[0]
        if not (c.k == "bin" and c.a[0] == "<" and self._plain(c) and c.ch[0].k == "var" and c.ch[0].a[0] == idx
                and self._plain_call(c.ch[1], "GetSize", sf, 1)):
            return None
        arr = c.ch[1].ch[0]
        B0, Bn = W.a[1][0], W.a[1][-1]
        if not (plain_assign(B0) and B0.a[0].k == "var" and self._plain(B0.a[0]) and B0.a[0].a[0] != idx
                and self._plain_call(B0.a[1], "Get", sf, 2) and self._plain(B0.a[1])
                and repr(B0.a[1].ch[0]) == repr(arr) and B0.a[1].ch[1].k == "var" and B0.a[1].ch[1].a[0] == idx):
            return None
        v = Bn.a[1] if Bn.k == "assign" else None
        if not (plain_assign(Bn) and Bn.a[0].k == "var" and Bn.a[0].a[0] == idx and self._plain(Bn.a[0])
                and v.k == "bin" and v.a[0] == "+" and self._plain(v) and v.ch[0].k == "var" and v.ch[0].a[0] == idx
                and v.ch[1].k == "int" and v.ch[1].a == (1,)):
            return None
        return H, A.a[0], B0.a[0], arr, W.a[1][1:-1]

    def block(self, stmts, sf, ind):
        lay = self.lay
        skip = False
        for i, s in enumerate(stmts):
            k = s.k
            if skip:
                skip = False; continue
            m = self.match_for(s, stmts[i + 1], sf) if i + 1 < len(stmts) else None
            if m is not None:
                H, ie, ee, arr, body = m
                self.st["sugar_for"] += 1
                lay.put("for (%s, %s in %s) {" % (self.ex(ie, sf, False), self.ex(ee, sf, False), self.ex(arr, sf, False)), H, ind)
                self.block(body, sf, ind + 1)
                self.close(ind, "}", None)
                skip = True
                continue
            if k in ("assign", "expr", "return"):
                lay.put(self.stmt_text(s, sf), s.line, ind)
            elif k == "line":
                lay.put(self.stmt_text(s, sf), None, ind, same=True)
            elif k == "if":
                tl = (" @%d" % s.tl) if s.tl is not None else ""
                if s.tl is not None: self.st["ann_term"] += 1
                lay.put("if (%s)%s {" % (self.ex(s.a[0], sf, False), tl), s.line, ind)
                self.block(s.a[1], sf, ind + 1)
                els = s.a[2]
                while els is not None:
                    if len(els) == 1 and els[0].k == "if":
                        e = els[0]
                        tl = (" @%d" % e.tl) if e.tl is not None else ""
                        if e.tl is not None: self.st["ann_term"] += 1
                        self.close(ind, "} else if (%s)%s {" % (self.ex(e.a[0], sf, False), tl), e.line)
                        self.block(e.a[1], sf, ind + 1)
                        els = e.a[2]
                    else:
                        self.close(ind, "} else {", None)
                        self.block(els, sf, ind + 1)
                        els = None
                self.close(ind, "}", None)
            elif k == "while":
                tl = (" @%d" % s.tl) if s.tl is not None else ""
                if s.tl is not None: self.st["ann_term"] += 1
                lay.put("while (%s)%s {" % (self.ex(s.a[0], sf, False), tl), s.line, ind)
                self.block(s.a[1], sf, ind + 1)
                self.close(ind, "}", s.endline if s.endline is not None else self.lay.pl)

    def close(self, ind, text, L):
        """Closing brace (optionally followed by else-part) on line L or the next free line."""
        lay = self.lay
        if L is not None:
            lay.put(text, L, ind)
        else:
            lay.put(text, None, ind, same=True)

    # ------------------------------------------------------------ declarations
    def type_decl(self, k, t):
        parts = ["class", t["name"]]
        if t["parent"] is not None: parts += [":", t["parent"]]
        if t["external"]: parts.append("extern")
        s = " ".join(parts)
        if t["fields"]:
            fl = []
            offs = NATIVE_FIELDS.get(t["name"], {}) if t["external"] else {}
            for fi, (fn, ft) in enumerate(t["fields"]):
                h = "handle " if self.u.fldid.get((k, fi)) else ""
                fl.append("%s%s %s;%s" % (h, self.tname(ft), fn, " /*+0x%X*/" % offs[fn] if fn in offs else ""))
            return s + " { " + " ".join(fl) + " }"
        return s + ";"

    def enum_decl(self, e):
        if e["external"]:
            names = self.enum_names.get(e["name"])
            if names:
                return "enum %s extern { %s };" % (e["name"], ", ".join(names))
            return "enum %s extern;" % e["name"]
        return "enum %s { %s };" % (e["name"], ", ".join("%s = %d" % (n, v) for n, v in e["members"]))

    def proto(self, fk):
        f = self.so.funcs[fk]
        return "%s%s %s(%s);" % ("extern " if f["external"] else "", self.tname(f["ret"]), f["name"],
                                 ", ".join(("handle " if (fk, i) in self.u.pid else "") + self.tname(p) for i, p in enumerate(f["params"])))

    def attrs(self, f):
        out = []
        if f["xC"] != -1: out.append("bind(#%s)" % self.objn.get(f["xC"], f["xC"]))
        if f["varA"] != -1: out.append("bind(var %s)" % self.so.vars[f["varA"]]["name"])
        if f["varB"] != -1: out.append("bind(group %s)" % self.so.vars[f["varB"]]["name"])
        if f["sub"] != -1: out.append("enabler(%d)" % f["sub"])
        if f["x18"]: out.append("also")
        return (" " + " ".join(out)) if out else ""

    def var_decl(self, vi, init):
        v = self.so.vars[vi]
        s = "%s%s%s %s" % ("extern " if v["external"] else "", "handle " if self.u.vid.get(vi) else "",
                           self.tname(v["type"]), v["name"])
        if init is not None:
            line, ss = init
            tl = (" @%d" % ss.tl) if ss.tl is not None else ""
            if ss.tl is not None: self.st["ann_term"] += 1
            ml = self.multiline_group(s, line, ss.a[1], tl)
            if ml is not None:
                return ml
            return line, s + " = " + self.ex(ss.a[1], None, True) + tl + ";"
        return None, s + ";"

    def multiline_group(self, head, SL, g, tl):
        """Group initializer spread over several lines: the GROUP takes the '{' line, items their own line,
        the declaration's forced LINE is the ';' line.  Returns [(line, text), ...] or None."""
        if g.k != "group" or not g.ch or SL is None:
            return None
        G = g.line if g.line is not None else SL
        lines = []
        for c in g.ch:
            if c.k in ("enum", "group") or any(x.line is not None for x in c.ch) or \
                    any(not self._plain(x) for x in c.ch):
                return None
            lines.append(c.line if c.line is not None else G)
        if lines[0] < G or any(a > b for a, b in zip(lines, lines[1:])) or lines[-1] > SL:
            return None
        if G == SL and all(l == G for l in lines):
            return None
        saved = [c.line for c in g.ch]
        for c in g.ch: c.line = None
        texts = [self.ex(c, None, True) for c in g.ch]
        for c, l in zip(g.ch, saved): c.line = l
        self.st["multiline_group"] += 1
        out = []; cur = None
        for k, (t, l) in enumerate(zip(texts, lines)):
            sep = "," if k < len(texts) - 1 else ""
            if l != cur:
                out.append([l, (head + " = {" if not out else "    ") + t + sep]); cur = l
                if len(out) > 1 and out[0][0] == l: return None
            else:
                out[-1][1] += " " + t + sep
        if G != lines[0]:
            out.insert(0, [G, head + " = {"])
            out[1][1] = "    " + out[1][1][len(head) + 4:] if out[1][1].startswith(head) else out[1][1]
        end = "}" + tl + ";"
        if SL == out[-1][0]: out[-1][1] += end
        else: out.append([SL, end])
        return [tuple(x) for x in out]

    # ------------------------------------------------------------ strings in source order
    def strs_expr(self, e, out):
        if e is None: return
        k = e.k
        if k == "str": out.append(e.a[0]); return
        if k == "sched":
            self.strs_expr(e.ch[-1], out)
            for c in e.ch[:-1]: self.strs_expr(c, out)
            return
        for c in e.ch: self.strs_expr(c, out)

    def strs_block(self, ss, out):
        for s in ss:
            if s.k == "assign": self.strs_expr(s.a[0], out); self.strs_expr(s.a[1], out)
            elif s.k in ("expr", "return"): self.strs_expr(s.a[0], out)
            elif s.k == "if":
                self.strs_expr(s.a[0], out); self.strs_block(s.a[1], out)
                e = s.a[2]
                if e is not None: self.strs_block(e, out)
            elif s.k == "while": self.strs_expr(s.a[0], out); self.strs_block(s.a[1], out)

    # ------------------------------------------------------------ whole file
    def run(self, src_name):
        so = self.so; u = self.u; st = self.st
        lifted = []
        for fk, off, end in IR.function_ranges(so):
            lifted.append((fk, IR.Lifter(so, fk, IR.decode(so.code[off:end], off)).lift(), off, end))
        RZ.file_flags(u, [(a, b) for a, b, c, d in lifted])
        sfs = {}
        frs = [RZ.FuncRaiser(u, fk, irfn, so.code[off - 1] >> 16, st) for fk, irfn, off, end in lifted]
        RZ.infer_pid(u, frs)
        for fr in frs:
            sf = fr.run()
            self.make_names(sf)
            sfs[fr.fk] = sf
        inits = {}
        for vi, v in enumerate(so.vars):
            if v["init"]:
                inits[vi] = RZ.raise_init(u, vi, st)
        # ---- item order (vars / prototypes / definitions / unused strings)
        defs = [fk for fk, _, _, _ in lifted]
        used = set()
        def item_strs(kind, x):
            out = []
            if kind == "var" and x in inits: self.strs_expr(inits[x][1].a[1], out)
            if kind == "def": self.strs_block(sfs[x].body, out)
            res = []
            for s in out:
                if s not in res: res.append(s)
            return res
        allused = set()
        for vi in inits: allused.update(item_strs("var", vi))
        for fk in defs: allused.update(item_strs("def", fk))
        items = []; seen = set(); nxt = 0; ok = True
        vq = list(range(len(so.vars))); dq = list(defs); appeared = set(); fnext = 0
        def feasible(lst):
            new = [s for s in lst if s not in seen]
            return new == list(range(nxt, nxt + len(new))), new
        while vq or dq or nxt < len(so.strings):
            if nxt < len(so.strings) and nxt not in allused:
                items.append(("string", nxt)); seen.add(nxt); nxt += 1; st["esc_string_directive"] += 1; continue
            done = False
            if vq:
                f_, new = feasible(item_strs("var", vq[0]))
                if f_ and (not new or new[0] == nxt):
                    items.append(("var", vq[0])); seen.update(new); nxt += len(new); vq.pop(0); continue
            if dq:
                f_, new = feasible(item_strs("def", dq[0]))
                if f_:
                    fk = dq.pop(0)
                    while fnext < fk:
                        if fnext not in appeared:
                            items.append(("proto", fnext)); appeared.add(fnext)
                        fnext += 1
                    items.append(("def", fk)); appeared.add(fk)
                    if fnext == fk: fnext += 1
                    seen.update(new); nxt += len(new); continue
            if vq and not dq:
                f_, new = feasible(item_strs("var", vq[0]))
                if f_:
                    items.append(("var", vq[0])); seen.update(new); nxt += len(new); vq.pop(0); continue
            if nxt < len(so.strings):
                # the string first appeared in text that produced no code: pre-declare it
                items.append(("string", nxt)); seen.add(nxt); nxt += 1; st["esc_string_directive"] += 1; continue
            ok = False; break
        if not ok:
            raise RuntimeError("string table order not reproducible: next string %d %r; next var %s %s; next def %s %s" % (
                nxt, so.strings[nxt], vq[:1], vq and item_strs("var", vq[0]), dq[:1] and so.funcs[dq[0]]["name"], dq and item_strs("def", dq[0])[:12]))
        while fnext < len(so.funcs):
            if fnext not in appeared: items.append(("proto", fnext))
            fnext += 1
        # ---- level object names for the ids this module uses
        table = OBJNAMES.get(level_of(src_name) or "", {})
        objrows = []
        if table:
            ids = []
            def wexpr(e):
                if e is None: return
                if e.k == "int" and e.a[0] not in ids: ids.append(e.a[0])
                for c in e.ch: wexpr(c)
            def wblock(ss):
                for x in ss:
                    for c in x.a:
                        if isinstance(c, S): wexpr(c)
                    if x.k == "if":
                        wblock(x.a[1]); x.a[2] and wblock(x.a[2])
                    elif x.k == "while": wblock(x.a[1])
            for f in so.funcs:
                if f["xC"] != -1 and not f["external"] and f["xC"] not in ids: ids.append(f["xC"])
            for vi in sorted(inits): wexpr(inits[vi][1].a[1])
            for fk in defs: wblock(sfs[fk].body)
            taken = set(f["name"] for f in so.funcs) | set(v["name"] for v in so.vars)
            used = {}
            for i in sorted(ids):
                nm = table.get(str(i))
                if nm is None: continue
                base = ident(nm); n = base; k = 1
                while n in used or n in KEYWORDS:
                    k += 1; n = "%s_%d" % (base, k)
                used[n] = i; self.objn[i] = n
                objrows.append("#object %s %d%s" % (n, i, "" if nm == n else "   // %s" % qstr(nm)))
            st["objnames"] += len(objrows)
        # ---- print
        lay = self.lay
        lay.put("// decompiled from %s by tools/script_tools/decompile.py" % src_name)
        lay.put("#version %d" % so.version)
        lay.put("#eofline %d" % u.eof_line)
        if so.tail: lay.put("#tail %d" % len(so.tail))
        for r in objrows: lay.put(r)
        if so.subscripts:
            for sb in so.subscripts:
                lay.put("subscript %d %s;" % (sb["id"], qstr(sb["name"] or "")))
        for k, t in enumerate(so.types): lay.put(self.type_decl(k, t))
        for e in so.enums: lay.put(self.enum_decl(e))
        for kind, x in items:
            if kind == "string":
                lay.put("#string %s" % qstr(so.strings[x]))
            elif kind == "var":
                r = self.var_decl(x, inits.get(x))
                if isinstance(r, list):
                    for line, text in r: lay.put(text, line)
                else:
                    line, text = r
                    lay.put(text, line)
            elif kind == "proto":
                lay.put(self.proto(x))
            else:
                self.function(sfs[x])
        return lay.text()

    def function(self, sf):
        f = self.so.funcs[sf.fidx]; lay = self.lay
        params = ", ".join("%s%s %s" % ("handle " if h else "", self.tname(t), n) for n, t, h in sf.params)
        head = "%s %s(%s)%s {" % (self.tname(f["ret"]), f["name"], params, self.attrs(f))
        first = next((s.line for s in sf.body if getattr(s, "line", None) is not None), None)
        if first is not None and first - 1 >= 1:
            if lay.lines[-1].strip(): lay.nl()
            if not (lay.pl <= first - 1 <= lay.pl + MAXGAP):
                lay.goto(first - 1)
            lay.put(head, first - 1)
        else:
            lay.put(head, None)
        if sf.locals:
            lay.put(" ".join("%s%s %s;" % ("handle " if h else "", self.tname(t), n) for n, t, h in sf.locals), None, 1, same=True)
        self.block(sf.body, sf, 1)
        lay.put("}", sf.close_line, 0)


KEYWORDS = {"if", "else", "while", "for", "in", "return", "class", "enum", "extern", "handle", "schedule", "foreach", "bind",
            "also", "var", "group", "cast", "enabler", "subscript", "int", "float", "string", "void", "label", "unlinked"}


EXTRA_ENUMS = {}
OBJNAMES = {}        # LEVEL -> {"id": editor name}  (objnames.py output)


def _native_fields():
    """native struct field offsets (cScriptBase_registerField, extract_registry.py) -> {class: {field: off}}"""
    p = HERE / "native_registry.json"
    if not p.exists():
        return {}
    r = json.loads(p.read_text())
    return {c: {f["name"]: f["offset"] for f in fs} for c, fs in r.get("fields", {}).items()}


NATIVE_FIELDS = _native_fields()
DEFAULT_OBJNAMES = HERE.parent.parent / "build" / "agents" / "scripts_research_1203" / "objnames.json"


def load_objnames(path=None):
    """Load level object names (objnames.py output); default path if it exists. Returns True if loaded."""
    p = Path(path) if path else DEFAULT_OBJNAMES
    if p.exists():
        OBJNAMES.clear(); OBJNAMES.update(json.loads(p.read_text())); return True
    return False


def level_of(module_path):
    parts = module_path.replace("\\", "/").upper().split("/")
    return parts[1] if len(parts) > 2 and parts[0] == "GAMEDATA" else None


def ident(name):
    s = re.sub(r"\W+", "_", name.strip()).strip("_") or "obj"
    return "o_" + s if s[0].isdigit() else s


def scan_module_enums(so_dir):
    """Member names of enums that other script modules define (cross-module 'extern' enums)."""
    for p in sorted(Path(so_dir).iterdir()):
        if p.suffix.upper() != ".SO": continue
        so = Script.parse(p.read_bytes())
        for e in so.enums:
            if not e["external"] and e["name"] not in EXTRA_ENUMS:
                if [v for _, v in e["members"]] == list(range(len(e["members"]))):
                    EXTRA_ENUMS[e["name"]] = [n for n, _ in e["members"]]


def decompile_bytes(blob, src_name, stats):
    so = Script.parse(blob)
    return Printer(so, src_name, stats).run(src_name)


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("file", nargs="?"); ap.add_argument("-o")
    ap.add_argument("--so-dir"); ap.add_argument("--out"); ap.add_argument("--only")
    ap.add_argument("--modules", help="directory of all .SO files: name cross-module enum members")
    ap.add_argument("--objnames", help="level object names JSON (objnames.py; default build/agents/"
                    "scripts_research_1203/objnames.json if present)")
    ap.add_argument("--no-objnames", action="store_true", help="print object ids as numbers")
    a = ap.parse_args()
    if not a.no_objnames:
        load_objnames(a.objnames)
    stats = collections.Counter()
    if a.modules or a.so_dir:
        scan_module_enums(a.modules or a.so_dir)
    if a.file:
        txt = decompile_bytes(Path(a.file).read_bytes(), Path(a.file).name.replace("__", "/"), stats)
        Path(a.o).write_text(txt, encoding="utf-8") if a.o else sys.stdout.write(txt)
    else:
        out = Path(a.out); out.mkdir(parents=True, exist_ok=True)
        for p in sorted(Path(a.so_dir).iterdir()):
            if p.suffix.upper() != ".SO" or (a.only and a.only not in p.name): continue
            txt = decompile_bytes(p.read_bytes(), p.name.replace("__", "/"), stats)
            (out / (p.stem + ".ss")).write_text(txt, encoding="utf-8")
            stats["files"] += 1
    print(json.dumps(dict(stats), indent=0))


if __name__ == "__main__":
    main()
