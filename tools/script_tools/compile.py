#!/usr/bin/env python3
"""Compiler: Omega Strain script source (decompile.py output language) -> .SO

  python tools/script_tools/compile.py file.ss -o file.SO
  python tools/script_tools/compile.py --roundtrip --so-dir <dir of .SO> [--out <dir for .ss>] [--only NAME]

--roundtrip decompiles every .SO, compiles the text again and compares bytes.
See docs/formats/script_language.md for the language and what is validated.
"""
import argparse, collections, json, re, struct, sys, time, traceback
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
from sofile import Script                     # noqa: E402
import scriptir as IR                         # noqa: E402
import scriptlang as SL                       # noqa: E402
import raiser as RZ                           # noqa: E402
from scriptlang import S, SS, SFunc, INT, FLT, STR, VOID, LABEL   # noqa: E402


class CompileError(Exception):
    """phys/col: 1-based position in the source text (filled in where known)."""
    def __init__(self, msg, phys=None, col=None):
        super().__init__(msg); self.phys = phys; self.col = col


TOKRE = re.compile(r"""
 (?P<ws>[ \t\r]+) | (?P<nl>\n) | (?P<lc>//[^\n]*) | (?P<bc>/\*.*?\*/)
 | (?P<dir>^\#(?:line|version|eofline|tail|string|object)\b)
 | (?P<str>[LS]?"(?:[^"\\\n]|\\.)*")
 | (?P<num>\d+\.\d*(?:[eE][-+]?\d+)?|\d+[eE][-+]?\d+|\.\d+(?:[eE][-+]?\d+)?|0x[0-9a-fA-F]+|\d+)
 | (?P<id>[A-Za-z_]\w*(?:::[A-Za-z_]\w*)*)
 | (?P<op>->|\+\+|--|==|!=|<=|>=|&&|\|\||[-+*/!<>=(){};,.\[\]&@\#:])
""", re.X | re.S | re.M)


def lex(text):
    toks = []; line = 1; pos = 0; n = len(text); phys = 1; bol = 0
    while pos < n:
        m = TOKRE.match(text, pos)
        if not m:
            raise CompileError("line %d: bad character %r" % (line, text[pos]), phys, pos - bol + 1)
        kind = m.lastgroup; v = m.group(kind); col = m.start() - bol + 1; pos = m.end()
        if kind == "nl":
            line += 1; phys += 1; bol = pos; continue
        if kind in ("ws", "lc"):
            continue
        if kind == "bc":
            line += v.count("\n"); phys += v.count("\n")
            if "\n" in v: bol = m.start() + v.rindex("\n") + 1
            continue
        if kind == "dir":
            if v == "#line":
                m2 = re.compile(r"[ \t]+(\d+)[ \t]*\r?\n").match(text, pos)
                if not m2: raise CompileError("line %d: bad #line" % line, phys, col)
                pos = m2.end(); line = int(m2.group(1)); phys += 1; bol = pos; continue
            toks.append(("dir", v, line, phys, col)); continue
        toks.append((kind, v, line, phys, col))
    toks.append(("eof", None, line, phys))
    toks.append(("eof", None, line, phys)); toks.append(("eof", None, line, phys))
    return toks


def copy_expr(e):
    c = S(e.k, e.a, [copy_expr(x) for x in e.ch], line=e.line)
    return c


def unq(tok):
    s = tok
    pre = None
    if s[0] in "LS":
        pre = s[0]; s = s[1:]
    s = s[1:-1]; out = []; k = 0
    while k < len(s):
        c = s[k]
        if c == "\\":
            k += 1; c = s[k]
            if c == "x": out.append(chr(int(s[k + 1:k + 3], 16))); k += 3; continue
            out.append({"n": "\n", "r": "\r", "t": "\t"}.get(c, c))
        else:
            out.append(c)
        k += 1
    return pre, "".join(out)


CONV = {"__itof": 0x2D, "__ftoi": 0x2E, "__itos": 0x31, "__ftos": 0x32, "__otos": 0x33, "__pack": 0x3C,
        "__unpack": 0x3D, "__unpack2": 0x41}
LOADS = {"__load": 0x28, "__loadf": 0x29, "__loads": 0x2A}
STORES = {"__store": 0x23, "__storef": 0x24, "__stores": 0x25}
PRIMS = {"int": INT, "float": FLT, "string": STR, "void": VOID, "label": LABEL, "unlinked": -1}
BINPREC = [("||",), ("&&",), ("==", "!="), ("<", ">", "<=", ">="), ("+", "-"), ("*", "/")]


class Parser:
    def __init__(self, text):
        self.t = lex(text); self.i = 0
        self.so = Script(); self.so.version = 8
        self.strings = {}; self.eof_line = None
        self.classes = []      # (name, parent, ext, fields[(handle, typename, name)])
        self.enums = []
        self.items = []        # ('var', d) ('proto', d) ('def', d)
        self.ext_names = {}    # extern enum -> member names given in its declaration
        self.objects = {}      # `#object NAME id` level object names (#NAME == #id)
        self.sphys = {}        # id(statement) -> physical line (diagnostics)

    # ---- token helpers
    def peek(self, k=0): return self.t[self.i + k]
    def nxt(self):
        t = self.t[self.i]; self.i += 1; return t
    def at(self, v, k=0):
        t = self.t[self.i + k]; return t[1] == v and t[0] in ("op", "id", "dir")
    def expect(self, v):
        t = self.nxt()
        if t[1] != v: raise CompileError("line %d (text line %d): expected %r, got %r" % (t[2], t[3], v, t[1]))
        return t
    def ident(self):
        t = self.nxt()
        if t[0] != "id": raise CompileError("line %d: expected identifier, got %r" % (t[2], t[1]))
        return t[1]
    def number(self):
        neg = False
        if self.at("-"): self.nxt(); neg = True
        t = self.nxt()
        if t[0] != "num": raise CompileError("line %d: expected number" % t[2])
        v = int(t[1], 0)
        return -v if neg else v
    def objnum(self):
        """object id after '#': a number or a name from a `#object` directive"""
        t = self.peek()
        if t[0] == "id":
            self.nxt()
            if t[1] not in self.objects:
                raise CompileError("line %d (text line %d): unknown object name #%s (no #object directive)" % (t[2], t[3], t[1]))
            return self.objects[t[1]]
        return self.number()
    def intern(self, s):
        if s not in self.strings:
            self.strings[s] = len(self.strings)
        return self.strings[s]

    # ---- file level
    def parse(self):
        while self.peek()[0] != "eof":
            t = self.peek()
            if t[0] == "dir":
                self.directive(); continue
            if self.at("class"): self.class_decl(); continue
            if self.at("enum"): self.enum_decl(); continue
            if self.at("subscript"):
                self.nxt(); i = self.number(); s = unq(self.nxt()[1])[1]; self.expect(";")
                self.so.subscripts.append(dict(id=i, name=s or None)); continue
            self.decl()
        return self

    def directive(self):
        d, line = self.nxt()[1], self.peek()[2]
        if d == "#version": self.so.version = self.number()
        elif d == "#eofline": self.eof_line = self.number()
        elif d == "#tail": self.so.tail = b"\0" * self.number()
        elif d == "#string": self.intern(unq(self.nxt()[1])[1])
        elif d == "#object":
            nm = self.ident(); v = self.number()
            if nm in self.objects and self.objects[nm] != v:
                raise CompileError("line %d: object name %s defined twice" % (line, nm))
            self.objects[nm] = v
        else: raise CompileError("line %d: unknown directive %s" % (line, d))

    def class_decl(self):
        self.nxt(); name = self.ident(); parent = None; ext = 0; fields = []
        if self.at(":"): self.nxt(); parent = self.ident()
        if self.at("extern"): self.nxt(); ext = 1
        if self.at("{"):
            self.nxt()
            while not self.at("}"):
                h = False
                if self.at("handle"): self.nxt(); h = True
                tn = self.ident(); fn = self.ident(); self.expect(";")
                fields.append((h, tn, fn))
            self.nxt()
        else:
            self.expect(";")
        self.classes.append((name, parent, ext, fields))

    def enum_decl(self):
        self.nxt(); name = self.ident()
        if self.at("extern"):
            self.nxt(); names = None
            if self.at("{"):
                self.nxt(); names = []
                while not self.at("}"):
                    names.append(self.ident())
                    if self.at(","): self.nxt()
                self.nxt()
            self.expect(";"); self.enums.append((name, 1, None)); self.ext_names[name] = names; return
        self.expect("{"); mem = []
        while not self.at("}"):
            mn = self.ident(); self.expect("="); mem.append((mn, self.number()))
            if self.at(","): self.nxt()
        self.nxt(); self.expect(";"); self.enums.append((name, 0, mem))

    def decl(self):
        start = self.peek()[2]; self._decl_phys = self.peek()[3]
        ext = False; h = False
        if self.at("extern"): self.nxt(); ext = True
        if self.at("handle"): self.nxt(); h = True
        tline = self.peek()[2]
        tn = self.ident(); name = self.ident()
        if self.at("("):
            self.nxt(); params = []
            while not self.at(")"):
                ph = False
                if self.at("handle"): self.nxt(); ph = True
                ptn = self.ident(); pn = None
                if self.peek()[0] == "id" and not self.at(",", 0): pn = self.ident() if self.peek()[0] == "id" else None
                params.append((ph, ptn, pn))
                if self.at(","): self.nxt()
            self.nxt()
            if self.at(";"):
                self.nxt(); self.items.append(("proto", dict(ext=ext, ret=tn, name=name, params=params))); return
            attrs = dict(sub=-1, xC=-1, varA=None, varB=None, x18=0)
            while not self.at("{"):
                a = self.ident()
                if a == "also": attrs["x18"] = 1
                elif a == "bind":
                    self.expect("(")
                    if self.at("#"): self.nxt(); attrs["xC"] = self.objnum()
                    else:
                        w = self.ident(); vn = self.ident()
                        attrs["varA" if w == "var" else "varB"] = vn
                    self.expect(")")
                elif a == "enabler":
                    self.expect("("); attrs["sub"] = self.number(); self.expect(")")
                else: raise CompileError("line %d: unknown attribute %s" % (self.peek()[2], a))
            self.nxt()
            locs = []
            while True:
                k = 0; lh = False
                if self.at("handle"): lh = True; k = 1
                t1, t2, t3 = self.peek(k), self.peek(k + 1), self.peek(k + 2)
                if t1[0] == "id" and t2[0] == "id" and t3[1] == ";" and (t1[1] in PRIMS or t1[1] in self.typenames()):
                    if lh: self.nxt()
                    self.nxt(); self.nxt(); self.nxt(); locs.append((lh, t1[1], t2[1]))
                else:
                    break
            self.cur_fn = dict(params=params, locals=locs)
            body = self.block_body()
            close = self.nxt()[2]   # '}'
            self.items.append(("def", dict(ret=tn, name=name, params=params, locals=locs, attrs=attrs, body=body, close=close,
                                           phys=self._decl_phys)))
            return
        init = None
        if self.at("="):
            self.nxt(); self.cur_fn = None
            e = self.expr(); tl = self.term_ann()
            init = [start, e, tl]
        semi = self.expect(";")
        if init is not None:
            init[0] = semi[2]      # an initializer's forced LINE is the line of its ';' (yacc reduction)
            init = tuple(init)
        self.items.append(("var", dict(ext=ext, handle=h, type=tn, name=name, init=init, phys=self._decl_phys)))

    def typenames(self):
        if not hasattr(self, "_tn") or len(self._tn) != len(self.classes) + len(self.enums):
            self._tn = set(c[0] for c in self.classes) | set(e[0] for e in self.enums)
        return self._tn

    # ---- statements
    def block_body(self):
        out = []
        while not self.at("}"):
            r = self.stmt()
            if isinstance(r, list): out += r
            else: out.append(r)
        return out

    def term_ann(self):
        if self.at("@"):
            self.nxt(); return self.number()
        return None

    def stmt(self):
        r = self._stmt()
        for x in (r if isinstance(r, list) else [r]):
            self.sphys[id(x)] = self._stmt_phys
        return r

    def _stmt(self):
        t = self.peek(); L = t[2]; self._stmt_phys = t[3]
        if self.at("if"):
            self.nxt(); self.expect("("); c = self.expr(); self.expect(")"); tl = self.term_ann()
            self.expect("{"); th = self.block_body(); self.expect("}")
            els = None
            if self.at("else"):
                self.nxt()
                if self.at("if"):
                    els = [self.stmt()]
                else:
                    self.expect("{"); els = self.block_body(); self.expect("}")
            s = SS("if", c, th, els, line=L); s.tl = tl; return s
        if self.at("while"):
            self.nxt(); self.expect("("); c = self.expr(); self.expect(")"); tl = self.term_ann()
            self.expect("{"); body = self.block_body(); end = self.expect("}")[2]
            s = SS("while", c, body, line=L); s.tl = tl; s.endline = end; return s
        if self.at("for"):
            # for (idx, elem in array) { body }  ==  the original compiler's for-each expansion:
            #   idx = 0; while (idx < GetSize(array)) { elem = Get(array, idx); body; idx++; }
            # synthesized parts carry the header line H, statement starts and the loop end use H + 1.
            self.nxt(); self.expect("("); ie = self.expr(); self.expect(","); ee = self.expr()
            if not (self.peek()[0] == "id" and self.peek()[1] == "in"):
                raise CompileError("line %d (text line %d): expected 'in' in for (index, element in array)" % (t[2], t[3]))
            self.nxt(); arr = self.expr(); self.expect(")"); self.expect("{")
            body = self.block_body(); self.expect("}")
            H = L; S1 = H + 1; cp = copy_expr
            A = SS("assign", ie, S("num", (0,)), None, False, line=S1); A.tl = H
            B0 = SS("assign", ee, S("call", ("Get",), [cp(arr), cp(ie)]), None, False, line=S1); B0.tl = H
            Bn = SS("assign", cp(ie), S("bin", ("+",), [cp(ie), S("int", (1,))]), None, False, line=S1); Bn.tl = H
            W = SS("while", S("bin", ("<",), [cp(ie), S("call", ("GetSize",), [cp(arr)])]), [B0] + body + [Bn], line=S1)
            W.endline = S1
            return [A, W]
        if self.at("return"):
            self.nxt(); v = None
            if not self.at(";"): v = self.expr()
            tl = self.term_ann(); self.expect(";")
            s = SS("return", v, line=L); s.tl = tl; return s
        if self.at("__line"):
            self.nxt(); self.expect("("); n = self.number(); self.expect(")"); self.expect(";")
            return SS("line", n, line=L)
        if t[0] == "id" and (t[1] in STORES or t[1].endswith("_nopack") and t[1][:-7] in STORES):
            nm = self.nxt()[1]; nop = nm.endswith("_nopack"); base = nm[:-7] if nop else nm
            self.expect("("); lv = self.expr(); self.expect(","); v = self.expr(); self.expect(")")
            tl = self.term_ann(); self.expect(";")
            op = STORES[base] if not (nop and base == "__store") else None
            if nop and base != "__store": op = STORES[base]
            s = SS("assign", lv, v, op, nop, line=L); s.tl = tl; return s
        e = self.expr()
        if self.at("++") or self.at("--"):
            op = self.nxt()[1][0]
            tl = self.term_ann(); self.expect(";")
            v = S("bin", (op,), [S(e.k, e.a, list(e.ch)), S("int", (1,))])
            s = SS("assign", e, v, None, False, line=L); s.tl = tl; return s
        if self.at("="):
            self.nxt(); v = self.expr(); tl = self.term_ann(); self.expect(";")
            s = SS("assign", e, v, None, False, line=L); s.tl = tl; return s
        tl = self.term_ann(); self.expect(";")
        s = SS("expr", e, None, line=L); s.tl = tl; return s

    # ---- expressions
    def expr(self, lvl=0):
        if lvl == len(BINPREC):
            return self.unary()
        a = self.expr(lvl + 1)
        while self.peek()[0] == "op" and self.peek()[1] in BINPREC[lvl]:
            op = self.nxt()[1]; b = self.expr(lvl + 1)
            a = S("bin", (op,), [a, b])
        return a

    def unary(self):
        if self.at("@"):
            self.nxt(); n = self.number(); e = self.unary(); e.line = n; return e
        if self.at("!"):
            self.nxt(); return S("un", ("!",), [self.unary()])
        if self.at("-"):
            self.nxt(); return S("un", ("-",), [self.unary()])
        if self.at("&"):
            self.nxt(); return S("addr", (), [self.postfix()])
        if self.at("(") and self.peek(1)[0] == "id" and self.at(")", 2) and \
                (self.peek(1)[1] in PRIMS or self.peek(1)[1] in self.typenames()):
            self.nxt(); tn = self.nxt()[1]; self.nxt()
            return S("retype", (("T", tn),), [self.unary()])
        return self.postfix()

    def postfix(self):
        e = self.primary()
        while self.at(".") or self.at("->"):
            xf = self.nxt()[1] == "."
            fn = self.ident()
            e = S("field", (xf, None, fn), [e])
        return e

    def args(self):
        self.expect("("); out = []
        while not self.at(")"):
            out.append(self.expr())
            if self.at(","): self.nxt()
        self.nxt(); return out

    def callee(self):
        name = self.ident()
        if self.at("<") and self.peek(1)[0] == "num" and self.at(">", 2):
            self.nxt(); k = self.number(); self.expect(">"); return (name, k)
        return name

    def primary(self):
        t = self.peek()
        if t[0] == "num":
            self.nxt(); v = t[1]
            if v.startswith("0x"): raise CompileError("line %d: hex literal outside __f()" % t[2])
            return S("num", (SL.f32bits(float(v)),))
        if t[0] == "str":
            self.nxt(); pre, s = unq(t[1]); idx = self.intern(s)
            return S("str", (idx, None if pre is None else pre == "L"))
        if self.at("#"):
            self.nxt(); v = self.objnum()
            if self.at(":") and self.peek(1)[0] == "id":
                self.nxt(); return S("int", (v, ("T", self.ident())))
            return S("int", (v,))
        if self.at("("):
            self.nxt(); e = self.expr(); self.expect(")"); return e
        if self.at("{"):
            lb = self.nxt()[2]; items = []; first = []
            while not self.at("}"):
                first.append(self.peek()[2])
                items.append(self.expr())
                if self.at(","): self.nxt()
            le = self.nxt()[2]
            g = S("group", (), items)
            if le != lb:
                # multi-line group literal: the GROUP takes the '{' line, each item the line of its first token
                # (enum constants keep their own rule); explicit @N still wins
                g.line = lb
                for it, ln in zip(items, first):
                    if it.line is None and it.k != "enum":
                        it.line = ln
            return g
        if t[0] != "id":
            raise CompileError("line %d: unexpected %r" % (t[2], t[1]))
        v = t[1]
        if v == "schedule":
            self.nxt(); self.expect("("); d = self.expr(); self.expect(")")
            f = self.callee(); a = self.args(); return S("sched", (f,), a + [d])
        if v == "foreach":
            self.nxt(); self.expect("("); g = self.expr(); self.expect(")")
            f = self.callee(); a = self.args(); return S("foreach", (f,), [g] + a)
        if v == "__f":
            self.nxt(); self.expect("("); b = int(self.nxt()[1], 16); self.expect(")"); return S("num", (b,))
        if v in CONV:
            self.nxt(); self.expect("("); x = self.expr(); self.expect(")"); return S("conv", (CONV[v],), [x])
        if v in ("cast", "__etos"):
            self.nxt(); self.expect("<"); tn = self.ident(); self.expect(">")
            self.expect("("); x = self.expr(); self.expect(")")
            return S("conv", (0x42 if v == "cast" else 0x39, ("T", tn)), [x])
        if v in LOADS:
            self.nxt(); self.expect("("); x = self.expr(); self.expect(")"); return S("load", (LOADS[v],), [x])
        self.nxt()
        if self.at("(") or (self.at("<") and self.peek(1)[0] == "num" and self.at(">", 2)):
            self.i -= 1; f = self.callee(); return S("call", (f,), self.args())
        if self.at(".") and v in [e[0] for e in self.enums]:
            self.nxt(); m = self.ident(); return S("enum", (("E", v, m),))
        if self.at("[") and v in [e[0] for e in self.enums]:
            self.nxt(); m = self.number(); self.expect("]"); return S("enum", (("E", v, m),))
        return S("name", (v,))


class Builder:
    """Parsed declarations -> Script tables, then lower all code."""
    def __init__(self, P, enum_names):
        self.P = P; self.so = P.so; self.enum_names = enum_names

    def tid(self, name):
        if name in PRIMS: return PRIMS[name]
        if name in self.cls: return self.cls[name]
        if name in self.enm: return self.enm[name]
        raise CompileError("unknown type %s" % name)

    def build(self):
        P = self.P; so = self.so
        self.cls = {}; self.enm = {}
        for k, c in enumerate(P.classes): self.cls.setdefault(c[0], 100 + k)
        for k, e in enumerate(P.enums): self.enm.setdefault(e[0], 10 + k)
        so.types = [dict(name=c[0], external=c[2], parent=c[1], fields=[(fn, self.tid(tn)) for h, tn, fn in c[3]]) for c in P.classes]
        so.enums = [dict(name=e[0], external=e[1], members=e[2]) for e in P.enums]
        so.strings = [None] * len(P.strings)
        for s, i in P.strings.items(): so.strings[i] = s
        # vars and funcs in order of appearance
        so.vars = []; so.funcs = []; self.vidx = {}; pending = collections.defaultdict(list); defs = []; protos = []
        for kind, d in P.items:
            if kind == "var":
                self.vidx.setdefault(d["name"], len(so.vars))
                so.vars.append(dict(name=d["name"], type=self.tid(d["type"]), external=int(d["ext"]), slot=len(so.vars), init=[], _d=d))
            elif kind == "proto":
                k = len(so.funcs)
                f = dict(name=d["name"], ret=self.tid(d["ret"]), external=int(d["ext"]), unused=k, x14=0, offset=0, sub=-1,
                         xC=-1, varA=-1, varB=-1, x18=0, params=[self.tid(p[1]) for p in d["params"]])
                so.funcs.append(f); protos.append((k, d))
                if not d["ext"]:
                    pending[(f["name"], tuple(f["params"]))].append(k)
            else:
                key = (d["name"], tuple(self.tid(p[1]) for p in d["params"]))
                if pending[key]:
                    k = pending[key].pop(0)
                else:
                    k = len(so.funcs)
                    so.funcs.append(dict(name=d["name"], ret=self.tid(d["ret"]), external=0, unused=k, x14=0, offset=0, sub=-1,
                                         xC=-1, varA=-1, varB=-1, x18=0, params=list(key[1])))
                defs.append((k, d))
        for key, ks in pending.items():
            if ks: raise CompileError("function %s declared but not defined" % key[0])
        for k, d in defs:
            f = so.funcs[k]; a = d["attrs"]
            f["ret"] = self.tid(d["ret"]); f["sub"] = a["sub"]; f["xC"] = a["xC"]; f["x18"] = a["x18"]
            f["varA"] = self.vidx[a["varA"]] if a["varA"] else -1
            f["varB"] = self.vidx[a["varB"]] if a["varB"] else -1
            f["x14"] = d["close"]
        u = self.u = SL.Unit(so)
        u.eof_line = P.eof_line
        for k, d in protos:
            for i, p in enumerate(d["params"]):
                if p[0]: u.pid.add((k, i))
        for k, d in defs:
            for i, p in enumerate(d["params"]):
                if p[0]: u.pid.add((k, i))
        for vi, v in enumerate(so.vars):
            if v["_d"]["handle"]: u.vid[vi] = True
        for k, c in enumerate(P.classes):
            for fi, (h, tn, fn) in enumerate(c[3]):
                if h: u.fldid[(k, fi)] = True
        # code
        code = []
        for k, d in defs:
            sf = SFunc(); sf.fidx = k; sf.close_line = d["close"]
            sf.params = [[p[2], self.tid(p[1]), p[0]] for p in d["params"]]
            sf.locals = [[n, self.tid(tn), h] for h, tn, n in d["locals"]]
            self.scope = {n: ("param", i) for i, (n, t, h) in enumerate(sf.params)}
            self.scope.update({n: ("local", i) for i, (n, t, h) in enumerate(sf.locals)})
            self.sf = sf; self.cur_phys = d.get("phys")
            sf.body = [self.fix_stmt(s) for s in d["body"]]
            try:
                w = RZ.lower_function(u, sf)
            except (SL.LowerError, KeyError, IndexError, TypeError, ValueError, AttributeError) as e:
                raise CompileError("in %s: %s" % (d["name"], e or type(e).__name__), self.locate(u, sf, d))
            so.funcs[k]["offset"] = len(code) + 1
            code += w
        so.code = code
        self.scope = {}; self.sf = None
        for vi, v in enumerate(so.vars):
            d = v.pop("_d")
            if d["init"] is not None:
                self.cur_phys = d.get("phys")
                line, e, tl = d["init"]
                ss = SS("assign", S("name", (d["name"],)), e, None, False, line=line); ss.tl = tl
                ss = self.fix_stmt(ss)
                v["init"] = RZ.lower_init(u, line, ss)
        for f in so.funcs:
            if f["external"]:
                f["x14"] = 0
        return so

    def locate(self, u, sf, d):
        """physical line of the (innermost) statement that fails to lower on its own"""
        best = None
        def w(ss):
            nonlocal best
            for x in ss:
                try:
                    SL.Lowerer(u, sf).stmt(x)
                except Exception:
                    best = self.P.sphys.get(id(x), best)
                if x.k == "if":
                    w(x.a[1]); x.a[2] and w(x.a[2])
                elif x.k == "while":
                    w(x.a[1])
        try:
            w(sf.body)
        except Exception:
            pass
        return best or d.get("phys")

    # ---- resolve names inside parsed nodes
    def fix_stmt(self, s):
        self.cur_phys = self.P.sphys.get(id(s), getattr(self, "cur_phys", None))
        try:
            return self._fix_stmt(s)
        except CompileError as e:
            if e.phys is None: e.phys = self.cur_phys
            raise

    def _fix_stmt(self, s):
        k = s.k
        if k == "assign":
            s.a[0] = self.fix(s.a[0]); s.a[1] = self.fix(s.a[1])
        elif k == "expr":
            s.a[0] = self.fix(s.a[0])
        elif k == "if":
            s.a[0] = self.fix(s.a[0]); s.a[1] = [self.fix_stmt(x) for x in s.a[1]]
            self.cur_phys = self.P.sphys.get(id(s), self.cur_phys)
            if s.a[2] is not None: s.a[2] = [self.fix_stmt(x) for x in s.a[2]]
        elif k == "while":
            s.a[0] = self.fix(s.a[0]); s.a[1] = [self.fix_stmt(x) for x in s.a[1]]
        elif k == "return" and s.a[0] is not None:
            s.a[0] = self.fix(s.a[0])
        return s

    def fix(self, e):
        e.ch = [self.fix(c) for c in e.ch]
        k = e.k
        if k == "name":
            n = e.a[0]
            if n in self.scope: ref = self.scope[n]
            elif n in self.vidx: ref = ("global", self.vidx[n])
            else: raise CompileError("unknown name %s" % n)
            e.k = "var"; e.a = (ref,)
        elif k == "enum" and isinstance(e.a[0], tuple):
            _, en, m = e.a[0]; eid = self.enm[en]
            if isinstance(m, str):
                ent = self.so.enums[eid - 10]
                names = [x[0] for x in ent["members"]] if ent["members"] is not None else (self.P.ext_names.get(en) or [])
                if m not in names: raise CompileError("unknown enum member %s.%s" % (en, m))
                m = names.index(m)
            e.a = (eid, m)
        elif k == "int" and len(e.a) > 1 and isinstance(e.a[1], tuple):
            e.a = (e.a[0], self.tid(e.a[1][1]))
        elif k == "retype" and isinstance(e.a[0], tuple):
            e.a = (self.tid(e.a[0][1]),)
        elif k == "conv" and len(e.a) > 1 and isinstance(e.a[1], tuple):
            e.a = (e.a[0], self.tid(e.a[1][1]))
        elif k == "field" and e.a[1] is None:
            e.a = ("?", e.a[0], e.a[2])      # resolved during lowering (needs the object's type)
        return e


def compile_text(text, enum_names=None):
    if enum_names is None:
        import decompile
        enum_names = decompile.load_enum_names()
    P = Parser(text)
    try:
        P.parse()
    except CompileError as e:
        if e.phys is None:
            t = P.t[max(0, min(P.i, len(P.t)) - 1)] if P.t else None
            if t: e.phys, e.col = t[3], t[4] if len(t) > 4 else None
        raise
    B = Builder(P, enum_names)
    try:
        return B.build().serialize()
    except CompileError as e:
        if e.phys is None: e.phys = getattr(B, "cur_phys", None)
        raise
    except SL.LowerError as e:
        raise CompileError(str(e), getattr(B, "cur_phys", None))


def check_text(text, fname="<input>"):
    """Compile and collect diagnostics: {file, ok, size, diagnostics: [{severity, line, column, message}]}
    (+ 'blob' with the .SO bytes when ok; not JSON-serialisable, dropped by --check)."""
    diags = []; blob = None
    try:
        blob = compile_text(text)
    except CompileError as e:
        diags.append(dict(severity="error", line=e.phys or 1, column=e.col or 1, message=str(e)))
    except Exception as e:      # internal error: still report it at a position
        diags.append(dict(severity="error", line=1, column=1, message="internal error: %s: %s" % (type(e).__name__, e)))
    if blob is not None:
        defs = {}
        for m in re.finditer(r"^[\w:]+[ \t]+([\w:]+)[ \t]*\(", text, re.M):
            defs.setdefault(m.group(1), text.count("\n", 0, m.start()) + 1)
        for w in validate(blob):
            ln = 1
            for nm, l in defs.items():
                if nm in w: ln = l; break
            diags.append(dict(severity="warning", line=ln, column=1, message=w))
    return dict(file=fname, ok=blob is not None, size=len(blob) if blob else None, diagnostics=diags, blob=blob)


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("file", nargs="?"); ap.add_argument("-o")
    ap.add_argument("--roundtrip", action="store_true"); ap.add_argument("--so-dir"); ap.add_argument("--out")
    ap.add_argument("--only")
    ap.add_argument("--objnames", help="--roundtrip: level object names JSON (default: build/agents/"
                    "scripts_research_1203/objnames.json if present)")
    ap.add_argument("--no-objnames", action="store_true")
    ap.add_argument("--check", action="store_true", help="compile FILE, write nothing, print JSON diagnostics")
    a = ap.parse_args()
    if a.roundtrip:
        import decompile
        names = decompile.load_enum_names()
        decompile.scan_module_enums(a.so_dir)
        if not a.no_objnames:
            print("object names:", "loaded" if decompile.load_objnames(a.objnames) else "none (objnames.json missing)")
        ok = 0; n = 0; fails = collections.Counter(); stats = collections.Counter(); t0 = time.time()
        out = Path(a.out) if a.out else None
        if out: out.mkdir(parents=True, exist_ok=True)
        for p in sorted(Path(a.so_dir).iterdir()):
            if p.suffix.upper() != ".SO" or (a.only and a.only not in p.name): continue
            n += 1; blob = p.read_bytes()
            try:
                txt = decompile.decompile_bytes(blob, p.name.replace("__", "/"), stats)
                if out: (out / (p.stem + ".ss")).write_text(txt, encoding="utf-8")
                b2 = compile_text(txt, names)
                if b2 == blob: ok += 1
                else:
                    fails["mismatch"] += 1; print("MISMATCH", p.name, first_diff(blob, b2))
            except Exception as e:
                fails[type(e).__name__] += 1; print("FAIL", p.name, type(e).__name__, str(e)[:300])
                if a.only: traceback.print_exc()
        print("roundtrip: %d/%d byte-identical (%.1fs)" % (ok, n, time.time() - t0))
        print("failures:", dict(fails)); print("stats:", dict(stats))
        return 0 if ok == n else 1
    if not a.file:
        ap.error("give a .ss file (or --roundtrip)")
    text = Path(a.file).read_text(encoding="utf-8")
    r = check_text(text, a.file)
    if a.check:
        r.pop("blob", None)
        print(json.dumps(r, indent=1))
        return 0 if r["ok"] else 1
    for d in r["diagnostics"]:     # gcc style: file:line:col: severity: message (editor problem matchers)
        print("%s:%d:%d: %s: %s" % (a.file, d["line"], d["column"], d["severity"], d["message"]))
    if not r["ok"]:
        return 1
    if a.o:
        Path(a.o).write_bytes(r["blob"])
        print("%s: ok, %d bytes -> %s" % (a.file, r["size"], a.o))
    else:
        print("%s: ok, %d bytes (no -o: nothing written)" % (a.file, r["size"]))
    return 0


def validate(blob):
    """Post-compile checks: container re-parse, per-function stack/frame/jump analysis
    (disasm.Analyzer), calls to unlinked prototypes, and natives unknown to the
    game's registration tables (native_registry.json; warning only)."""
    import collections as C, json
    import disasm
    out = []
    anomalies = []
    disasm.disassemble("compiled", blob, C.Counter(), anomalies)
    out += anomalies
    reg = HERE / "native_registry.json"
    if reg.exists():
        r = json.loads(reg.read_text())
        known = {n["script_name"] for n in r["natives"]} | {"game::Unschedule", "game::Reschedule", "game::ClearSchedules"}
        so = Script.parse(blob)
        called = {d for w in so.code for op, d in [((w & 0xFFFF), IR.s16(w))] if op == 0x12}
        for k in sorted(called):
            f = so.funcs[k]
            if f["external"] and (f["name"].startswith("game::") or "::" not in f["name"]) and f["name"] not in known:
                out.append("call to %s: not found in the native registration tables (native, Group/Array method, or a script class method?)" % f["name"])
    return out


def first_diff(a, b):
    try:
        x = Script.parse(a); y = Script.parse(b)
    except Exception as e:
        return "unparsable output: %s" % e
    for k in ("version", "strings", "types", "enums", "subscripts", "vars", "funcs", "code", "tail"):
        if getattr(x, k) != getattr(y, k):
            xa, ya = getattr(x, k), getattr(y, k)
            if isinstance(xa, list):
                for i, (p, q) in enumerate(zip(xa, ya)):
                    if p != q: return "%s[%d]: %r != %r" % (k, i, str(p)[:200], str(q)[:200])
                return "%s length %d != %d" % (k, len(xa), len(ya))
            return k
    return "?"


if __name__ == "__main__":
    sys.exit(main())
