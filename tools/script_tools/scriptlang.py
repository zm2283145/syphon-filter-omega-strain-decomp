"""Source-level model of the Omega Strain script language and its lowering.

  S / SS       source-level expression / statement nodes (what decompile.py prints
               and compile.py parses)
  Unit         symbol tables of one module (built from a .SO or from source)
  Lowerer      source nodes -> scriptir IR (implicit conversions, load/store
               variants, object-id packing, LINE markers)

The lowering is the single definition of "what the compiler emits"; the
decompiler only omits a detail from the text when lowering the shorter text
reproduces the original bytecode exactly (checked per statement).
See docs/formats/script_language.md.
"""
import struct
import scriptir as IR
from scriptir import Node, Stmt

INT, FLT, STR, VOID, LABEL = 1, 2, 3, 4, 7
OBJID, OBJPTR = -100, -101          # pseudo types: '#123' literal, result of an explicit unpack
PRIM = {1: "int", 2: "float", 3: "string", 4: "void", 7: "label"}

OP = IR.BY_NAME
BINF = {"==": 0x07, "!=": 0x11, ">": 0x09, ">=": 0x0B, "<": 0x0D, "<=": 0x0F,
        "+": 0x1A, "-": 0x1D, "*": 0x1F, "/": 0x21}
BINI = {"==": 0x06, "!=": 0x10, ">": 0x08, ">=": 0x0A, "<": 0x0C, "<=": 0x0E,
        "+": 0x19, "-": 0x1C, "*": 0x1E, "/": 0x20, "&&": 0x2C, "||": 0x2B}
SYM_OF = {}
for _d in (BINI, BINF):
    for _k, _v in _d.items():
        SYM_OF[_v] = _k
SYM_OF[0x1B] = "+"
CMP = {"==", "!=", ">", ">=", "<", "<="}

def f32bits(x):
    return struct.unpack("<I", struct.pack("<f", x))[0]

def bitsf32(b):
    return struct.unpack("<f", struct.pack("<I", b & 0xFFFFFFFF))[0]


def idof(t):
    """pseudo type 'object id of class t' (typed '#123:Class' literal)"""
    return -1000 - t

def is_idtype(t):
    return t == OBJID or (t is not None and t <= -1000)


class S:
    """Source expression.  k: var field num int str enum call sched group foreach
    un bin conv load addr rawbin.  line: explicit '@N' annotation (None = inherit)."""
    __slots__ = ("k", "a", "ch", "line", "xl", "ty")
    def __init__(self, k, a=(), ch=(), line=None):
        self.k = k; self.a = tuple(a); self.ch = list(ch); self.line = line; self.xl = None; self.ty = None
    def __repr__(self):
        return "%s%r%s%s" % (self.k, self.a, self.ch if self.ch else "", ("@%s" % self.line) if self.line is not None else "")

class SS:
    """Source statement.  k: assign expr if while return line."""
    __slots__ = ("k", "a", "line", "tl", "endline", "forinit")
    def __init__(self, k, *a, line=None):
        self.k = k; self.a = list(a); self.line = line; self.tl = None; self.endline = None; self.forinit = False
    def __repr__(self):
        return "SS%s%r@%s" % (self.k, self.a, self.line)

class SFunc:
    def __init__(self):
        self.fidx = None; self.params = []; self.locals = []   # [name, type, isid]
        self.body = []; self.close_line = None


class Unit:
    """Module symbol tables (mirrors the .SO tables)."""
    def __init__(self, so):
        self.so = so
        self.tname_to_id = {}
        for k, t in enumerate(so.types):
            self.tname_to_id.setdefault(t["name"], 100 + k)
        self.parent = {}
        for k, t in enumerate(so.types):
            self.parent[100 + k] = self.tname_to_id.get(t["parent"]) if t["parent"] else None
        self.vid = {}        # var index -> stores an object id
        self.pid = set()     # (func index, param index): script function parameter that receives an object id
        self.fldid = {}      # (type index, field index) -> stores an object id
        self.eof_line = None
        self.getstring = None
        for k, f in enumerate(so.funcs):
            if f["name"] == "game::GetString" and f["params"] == [LABEL] and f["ret"] == STR:
                self.getstring = k; break
        self.by_name = {}
        for k, f in enumerate(so.funcs):
            self.by_name.setdefault(f["name"], []).append(k)
        self.group_t = self.tname_to_id.get("Group")
        self.system_t = self.tname_to_id.get("System")

    def is_class(self, t):
        return t is not None and (t >= 100 or t == OBJPTR)
    def is_intlike(self, t):
        return t == INT or (t is not None and 10 <= t < 100) or is_idtype(t)
    def derives(self, a, b):
        """class a is b or derives from b"""
        seen = 0
        while a is not None and seen < 64:
            if a == b:
                return True
            a = self.parent.get(a); seen += 1
        return False

    def tname(self, t):
        so = self.so
        if t in PRIM: return PRIM[t]
        if t == -1: return "unlinked"
        if 10 <= t < 100: return so.enums[t - 10]["name"]
        if t >= 100: return so.types[t - 100]["name"]
        return "type%d" % t


class LowerError(Exception):
    pass


def _score(u, at, pt):
    if at is None or pt == -1:
        return 1
    if at == pt:
        return 100
    if at <= -1000 and pt >= 100:
        at = -1000 - at
    if pt >= 100:
        if at >= 100:
            d = 0; a = at
            while a is not None and d < 64:
                if a == pt: return 90 - d
                a = u.parent.get(a); d += 1
            return -1
        if at in (OBJPTR, OBJID): return 50
        if at in (INT, FLT): return 2
        return -1
    num = lambda t: u.is_intlike(t) or t == FLT
    if num(at) and num(pt): return 20
    if at in (STR, LABEL) and pt in (STR, LABEL): return 20
    return -1


def resolve_call(u, name, tys, skip_first=False):
    """Overload resolution: best total score over candidates with the same name and
    argument count (linked prototypes only); ties go to the lowest table index."""
    best = None; bs = None
    for k in u.by_name.get(name, ()):
        f = u.so.funcs[k]
        if f["ret"] == -1:
            continue
        ps = f["params"][1:] if skip_first else f["params"]
        if len(ps) != len(tys):
            continue
        sc = [_score(u, a, p) for a, p in zip(tys, ps)]
        if any(x < 0 for x in sc):
            continue
        t = sum(sc)
        if bs is None or t > bs:
            best, bs = k, t
    return best


class Lowerer:
    """Lower one function (or one initializer) from source nodes to IR with LINE markers."""

    def __init__(self, unit, sf=None, init=False):
        self.u = unit; self.so = unit.so; self.sf = sf; self.init = init

    # ---------- types of storage
    def ref_type(self, ref):
        kind, i = ref
        if kind == "local": return self.sf.locals[i][1], self.sf.locals[i][2]
        if kind == "param": return self.so.funcs[self.sf.fidx]["params"][i], self.sf.params[i][2]
        v = self.so.vars[i]; return v["type"], self.u.vid.get(i, False)

    def ref_addr(self, ref):
        kind, i = ref
        if kind == "local": return Node("addr", (0x15, -i))
        if kind == "param": return Node("addr", (0x15, i + 1))
        return Node("addr", (0x16, i))

    @staticmethod
    def setl(n, ln, role="op"):
        n.ln = dict(n.ln) if isinstance(n.ln, dict) else {}
        n.ln[role] = ln
        return n

    # ---------- lvalues
    def lvalue(self, e, ln):
        """-> (IR address node, value type, isid)"""
        ln = e.line if e.line is not None else ln
        if e.k == "var":
            t, isid = self.ref_type(e.a[0])
            return self.setl(self.ref_addr(e.a[0]), ln), t, isid
        if e.k == "field":
            if e.a[0] == "?":
                obj = self.rv(e.ch[0], ln)
                tidx, fi = self.find_field(obj.ty, e.a[2])
                e.a = (e.a[1], tidx, fi)
                xf = e.a[0]
            else:
                xf, tidx, fi = e.a
                obj = self.rv(e.ch[0], ln)
            fn_, ft = self.so.types[tidx]["fields"][fi]
            n = self.setl(Node("field", (0x30 if xf else 0x2F, fi, tidx), [obj]), ln)
            return n, ft, self.u.fldid.get((tidx, fi), False)
        raise LowerError("not an lvalue: %s" % e.k)

    def find_field(self, t, name):
        so = self.so; seen = 0
        while t is not None and t >= 100 and seen < 64:
            for fi, (fn, ft) in enumerate(so.types[t - 100]["fields"]):
                if fn == name:
                    return t - 100, fi
            t = self.u.parent.get(t); seen += 1
        for k, ty in enumerate(so.types):
            for fi, (fn, ft) in enumerate(ty["fields"]):
                if fn == name:
                    return k, fi
        raise LowerError("unknown field %s" % name)

    def load_op(self, t):
        return 0x29 if t == FLT else 0x2A if t == STR else 0x28

    def store_op(self, t):
        return 0x24 if t == FLT else 0x25 if t == STR else 0x23

    # ---------- conversions
    def conv(self, n, frm, to):
        if to is None or frm == to or to in (VOID, -1) or frm is None or n.fx:
            return n
        ln = (n.ln or {}).get("op") if isinstance(n.ln, dict) else None
        def un(op, extra=None, ty=None):
            m = Node("un", (op,) if extra is None else (op, extra), [n]); m.ty = ty; self.setl(m, ln); return m
        if to == FLT:
            if self.u.is_intlike(frm): return un(0x2D, ty=FLT)
            return n
        if to == INT or 10 <= to < 100:
            if frm == FLT: return un(0x2E, ty=to)
            return n
        if to == STR:
            if frm == FLT: return un(0x32, ty=STR)
            if frm == INT: return un(0x31, ty=STR)
            if frm == LABEL and self.u.getstring is not None:
                m = Node("call", (self.u.getstring,), [n]); m.ty = STR
                return self.setl(m, None if self.init else self.u.eof_line)
            if self.u.is_class(frm): return un(0x33, ty=STR)
            return n
        if to >= 100:
            if is_idtype(frm): return un(0x3D, ty=to)
            return n
        return n

    # ---------- rvalues
    def rv(self, e, ln):
        n = self._rv(e, e.line if e.line is not None else ln)
        return n

    def _rv(self, e, ln):
        k = e.k; so = self.so
        if k == "var" or k == "field":
            a, t, isid = self.lvalue(e, ln)
            n = Node("un", (self.load_op(t),), [a]); self.setl(n, ln); n.ty = t
            if isid:
                n = Node("un", (0x3D,), [n]); self.setl(n, ln); n.ty = t
            return n
        if k == "num":
            n = Node("flt", (e.a[0],)); n.ty = FLT; return self.setl(n, ln)
        if k == "int":
            n = Node("int", (e.a[0],)); n.ty = OBJID if len(e.a) < 2 else idof(e.a[1]); return self.setl(n, ln)
        if k == "str":
            n = Node("str", (0x43 if e.a[1] else 0x34, e.a[0])); n.ty = LABEL if e.a[1] else STR
            return self.setl(n, ln)
        if k == "enum":
            n = Node("enum", (e.a[0], e.a[1])); n.ty = e.a[0]
            if e.line is None and not self.init:
                self.setl(n, ln, "restore")
                ln = self.u.eof_line
            return self.setl(n, ln)
        if k == "call":
            raw = [self.rv(c, ln) for c in e.ch]
            fidx = self.target(e.a[0], raw, False); f = so.funcs[fidx]
            if len(e.ch) != len(f["params"]): raise LowerError("argc")
            args = [self.conv_arg(c, n, pt, (fidx, i)) for i, (c, n, pt) in enumerate(zip(e.ch, raw, f["params"]))]
            n = Node("call", (fidx,), args); n.ty = f["ret"]; return self.setl(n, ln)
        if k == "sched":
            raw = [self.rv(c, ln) for c in e.ch[:-1]]
            fidx = self.target(e.a[0], raw, False); f = so.funcs[fidx]
            if len(raw) != len(f["params"]): raise LowerError("argc")
            args = [self.conv_arg(c, n, pt, (fidx, i)) for i, (c, n, pt) in enumerate(zip(e.ch[:-1], raw, f["params"]))]
            d = self.rv(e.ch[-1], ln); d = self.conv(d, d.ty, FLT)
            n = Node("sched", (fidx,), args + [d]); n.ty = INT
            self.setl(n, ln); self.setl(n, None, "argc"); self.setl(n, None, "func")
            return n
        if k == "group":
            items = [self.arg(c, self.u.system_t, ln) for c in e.ch]
            n = Node("group", (), items); n.ty = self.u.group_t
            self.setl(n, ln); self.setl(n, ln, "n"); return n
        if k == "foreach":
            g = self.rv(e.ch[0], ln)
            raw = [self.rv(c, ln) for c in e.ch[1:]]
            fidx = self.target(e.a[0], raw, True); f = so.funcs[fidx]
            args = [self.conv_arg(c, n, pt) for c, n, pt in zip(e.ch[1:], raw, f["params"][1:])]
            n = Node("foreach", (fidx,), [g] + args); n.ty = VOID
            self.setl(n, ln); self.setl(n, ln, "argc"); return n
        if k == "un":
            x = self.rv(e.ch[0], ln)
            if e.a[0] == "!":
                n = Node("un", (0x03,), [x]); n.ty = INT
            else:
                n = Node("un", (0x27 if x.ty == FLT else 0x26,), [x]); n.ty = x.ty
            return self.setl(n, ln)
        if k == "bin":
            sym = e.a[0]
            a = self.rv(e.ch[0], ln); b = self.rv(e.ch[1], ln)
            if sym in CMP and self.u.is_class(a.ty) and is_idtype(b.ty):
                b = self.conv(b, b.ty, a.ty)
            elif sym in CMP and self.u.is_class(b.ty) and is_idtype(a.ty):
                a = self.conv(a, a.ty, b.ty)
            if sym in ("&&", "||"):
                n = Node("bin", (BINI[sym],), [a, b]); n.ty = INT
            elif sym == "+" and (a.ty in (STR, LABEL) or b.ty in (STR, LABEL)):
                a = self.conv(a, a.ty, STR); b = self.conv(b, b.ty, STR)
                n = Node("bin", (0x1B,), [a, b]); n.ty = STR
            elif a.ty == FLT or b.ty == FLT:
                a = self.conv(a, a.ty, FLT); b = self.conv(b, b.ty, FLT)
                n = Node("bin", (BINF[sym],), [a, b]); n.ty = INT if sym in CMP else FLT
            else:
                n = Node("bin", (BINI[sym],), [a, b]); n.ty = INT if sym in CMP else (a.ty if a.ty == b.ty else INT)
            return self.setl(n, ln)
        if k == "rawbin":
            a = self.rv(e.ch[0], ln); b = self.rv(e.ch[1], ln)
            n = Node("bin", (e.a[0],), [a, b]); n.ty = e.a[1]; return self.setl(n, ln)
        if k == "conv":
            x = self.rv(e.ch[0], ln); op = e.a[0]
            n = Node("un", e.a, [x])
            n.ty = {0x2D: FLT, 0x2E: INT, 0x31: STR, 0x32: STR, 0x33: STR, 0x39: STR, 0x3C: OBJID}.get(op)
            if op in (0x3D, 0x41): n.ty = x.ty if self.u.is_class(x.ty) and x.ty != OBJPTR else OBJPTR
            if op == 0x42: n.ty = e.a[1]
            if op == 0x3C: n.ty = OBJID
            n.fx = True
            return self.setl(n, ln)
        if k == "retype":
            x = self.rv(e.ch[0], ln); x.ty = e.a[0]; x.fx = True; return x
        if k == "load":
            a, t, isid = self.lvalue(e.ch[0], ln)
            n = Node("un", (e.a[0],), [a]); n.ty = e.a[1] if len(e.a) > 1 else t
            return self.setl(n, ln)
        if k == "addr":
            return self.addr(e.ch[0], ln)
        raise LowerError("unknown expr %s" % k)

    def addr(self, e, ln):
        a, t, isid = self.lvalue(e, e.line if e.line is not None else ln)
        a.ty = t; return a

    def arg(self, c, pt, ln):
        n = self.rv(c, ln)
        return self.conv_arg(c, n, pt)

    def conv_arg(self, c, n, pt, slot=None):
        if slot is not None and slot in self.u.pid and c.k in ("var", "field") \
                and n.k == "un" and n.a[0] == 0x3D and not n.fx and n.ch[0].k == "un" and n.ch[0].a[0] in (0x28, 0x29, 0x2A):
            return n.ch[0]                # object id passed through to a script function as is
        if c.k == "str" and c.a[1] is None and pt == LABEL and n.k == "str":
            n.a = (0x43, n.a[1]); n.ty = LABEL
            return n
        return self.conv(n, n.ty, pt)

    def target(self, t, raw, skip_first):
        if isinstance(t, int):
            return t
        if isinstance(t, tuple):           # (name, explicit index)
            return t[1]
        k = resolve_call(self.u, t, [n.ty for n in raw], skip_first)
        if k is None:
            raise LowerError("no matching function for %s(%s)" % (t, ", ".join(self.u.tname(n.ty) if n.ty is not None else "?" for n in raw)))
        return k

    # ---------- statements
    def stmts(self, ss, ln):
        return [self.stmt(s) for s in ss]

    def stmt(self, s):
        L = s.line; k = s.k
        if k == "line":
            st = Stmt("line", s.a[0]); st.ln = {"start": None}; return st
        if k == "assign":
            a, t, isid = self.lvalue(s.a[0], L)
            v = self.rv(s.a[1], L)
            if isid and is_idtype(v.ty) and not v.fx:
                pass                      # an object-id literal is stored as is
            else:
                v = self.conv_arg(s.a[1], v, t)
            if isid and not is_idtype(v.ty) and not (len(s.a) > 3 and s.a[3]):
                p = Node("un", (0x3C,), [v]); self.setl(p, (v.ln or {}).get("op")); v = p
            dflt = self.store_op(t)
            if t is not None and t >= 100 and v.ty in (FLT, STR):
                dflt = self.store_op(v.ty)      # class-typed target keeps the value's store variant
            op = s.a[2] if len(s.a) > 2 and s.a[2] else dflt
            st = Stmt("assign", a, v, op)
        elif k == "expr":
            e = self.rv(s.a[0], L)
            pop = (e.ty != VOID) if (len(s.a) < 2 or s.a[1] is None) else s.a[1]
            st = Stmt("expr", e, "pop" if pop else None)
        elif k == "if":
            c = self.rv(s.a[0], L)
            st = Stmt("if", c, self.stmts(s.a[1], L), None if s.a[2] is None else self.stmts(s.a[2], L))
        elif k == "while":
            c = self.rv(s.a[0], L)
            st = Stmt("while", [], c, self.stmts(s.a[1], L))
            st.ln = {"end": s.endline}
        elif k == "return":
            v = None
            if s.a[0] is not None:
                v = self.rv(s.a[0], L)
                v = self.conv(v, v.ty, self.so.funcs[self.sf.fidx]["ret"])
            st = Stmt("return", v)
        else:
            raise LowerError("stmt %s" % k)
        if not isinstance(st.ln, dict): st.ln = {}
        sched = k == "expr" and s.a[0].k == "sched"
        # no statement-start LINE for `while` (the head re-emits it); for a schedule without arguments the
        # start LINE comes after the argc/func PUSHIs (they never carry lines), i.e. from the delay node
        st.ln.setdefault("start", L if k != "while" and not (sched and len(s.a[0].ch) == 1) else None)
        # a schedule statement's POP carries the line after the schedule expression's line
        sl = (s.a[0].line if s.a[0].line is not None else L) if sched else None
        st.ln["term"] = s.tl if s.tl is not None else term_default(s)
        return st


def term_default(s):
    """Line of a statement's terminal instruction when no ` @N` is written [data]:
    schedule statement: POP = schedule line + 1; `return value;`: JMP = statement line + 1
    (both look like yacc lookahead); everything else: the statement line."""
    L = s.line
    if s.k == "expr" and s.a[0].k == "sched":
        sl = s.a[0].line if s.a[0].line is not None else L
        return sl + 1 if sl is not None else L
    if s.k == "return" and s.a[0] is not None and L is not None:
        return L + 1
    return L


class Resolver:
    """Turn desired lines (node.ln) into LINE markers, mimicking the lifter's
    canonical placement (depth-0 markers become 'line' statements)."""

    def __init__(self, cur):
        self.cur = cur; self.first = False; self.sl = None; self.restore = None

    def ins(self, owner, role, want, force=False, eofnode=False):
        if self.restore is not None and want is not None and not eofnode:
            self.restore = None           # the next line change ends the EOF-line region
        if self.restore is not None and want is not None:
            r = self.restore; self.restore = None
            if self.first:
                self.sl.append(r)
            else:
                owner.pl.setdefault(role, []).append(r)
            self.cur = r
        if want is not None and (want != self.cur or force):
            if self.first:
                self.sl.append(want)
            else:
                owner.pl.setdefault(role, []).append(want)
            self.cur = want
        self.first = False

    def expr(self, n):
        k = n.k; ln = n.ln or {}
        g = ln.get
        if k in ("addr", "int", "flt", "str", "enum"):
            self.ins(n, "op", g("op"), eofnode=(k == "enum" and "restore" in ln))
            if k == "enum" and "restore" in ln and ln["restore"] is not None:
                self.restore = ln["restore"]
        elif k in ("field", "un"):
            self.expr(n.ch[0]); self.ins(n, "op", g("op"))
        elif k == "bin":
            self.expr(n.ch[0]); self.expr(n.ch[1]); self.ins(n, "op", g("op"))
        elif k == "call":
            for c in reversed(n.ch): self.expr(c)
            self.ins(n, "op", g("op"))
        elif k == "sched":
            for c in reversed(n.ch[:-1]): self.expr(c)
            self.ins(n, "argc", g("argc")); self.ins(n, "func", g("func"))
            self.expr(n.ch[-1]); self.ins(n, "op", g("op"))
        elif k == "group":
            for c in reversed(n.ch): self.expr(c)
            self.ins(n, "n", g("n")); self.ins(n, "op", g("op"))
        elif k == "foreach":
            for c in reversed(n.ch[1:]): self.expr(c)
            self.ins(n, "argc", g("argc")); self.expr(n.ch[0]); self.ins(n, "op", g("op"))

    def block(self, stmts):
        out = []
        for s in stmts:
            out.extend(self.stmt(s))
        return out

    def stmt(self, s):
        """-> list of IR statements (line statements + s)."""
        pre = []; self.sl = pre
        ln = s.ln or {}
        k = s.k
        if k == "line":
            self.cur = s.a[0]; return [s]
        st = ln.get("start")
        if st is not None and st != self.cur:
            pre.append(st); self.cur = st
        self.first = True
        term = ln.get("term")
        if k == "assign":
            self.expr(s.a[0]); self.expr(s.a[1]); self.ins(s, "store", term)
        elif k == "expr":
            self.expr(s.a[0])
            if s.a[1] == "pop": self.ins(s, "pop", term)
        elif k == "if":
            self.expr(s.a[0]); self.ins(s, "jz", term)
            out = [Stmt("line", l) for l in pre] + [s]
            s.a[1] = self.block(s.a[1])
            if s.a[2] is not None:
                s.a[2] = self.block(s.a[2])
            self.first = False
            return out
        elif k == "while":
            head = [self.cur]          # loop head re-emits the current line
            self.sl = head; self.first = True
            self.expr(s.a[1]); self.ins(s, "jz", term)
            s.a[0] = head
            s.a[2] = self.block(s.a[2])
            out = [Stmt("line", l) for l in pre] + [s]
            end = ln.get("end")
            if end is not None and end != self.cur:
                out.append(Stmt("line", end)); self.cur = end
            return out
        elif k == "return":
            if s.a[0] is not None:
                self.expr(s.a[0])
            self.ins(s, "jmp", term)
        out = [Stmt("line", l) for l in pre] + [s]
        return out


def finish_function(fn_ir, close_line, pre_cur):
    """Apply the function frame line rules; returns the IR Func ready for emit_function."""
    R = Resolver(pre_cur)
    fn_ir.body = R.block(fn_ir.body)
    fn_ir.epi_lines = [close_line] if R.cur != close_line else []
    # the lifter folds trailing depth-0 LINEs into the epilogue unless a return targets the closing LINE
    return fn_ir
