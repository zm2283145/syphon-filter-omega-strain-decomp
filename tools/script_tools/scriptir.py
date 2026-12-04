"""Structured intermediate representation (IR) for Omega Strain scripts.

lift_function(): bytecode of one function -> IR tree (statements/expressions)
emit_function(): IR tree -> bytecode words (inverse; byte-exact by design)

The IR keeps every LINE marker: depth-0 markers become ('line', n) statements,
markers inside an expression are attached to the node whose instruction they
precede (node.pl[role]).  decompile.py prints the IR as source text, compile.py
parses source text back into the IR.  See docs/formats/script_language.md.
"""
import struct
from opcodes import OPS, EXTRA, BY_NAME

def s16(w):
    d = (w >> 16) & 0xFFFF
    return d - 0x10000 if d & 0x8000 else d

def i32(w):
    w &= 0xFFFFFFFF
    return w - (1 << 32) if w & 0x80000000 else w

def decode(words, base=0):
    out = []; i = 0
    while i < len(words):
        w = words[i]; op = w & 0xFFFF
        if op not in OPS:
            raise ValueError("unknown opcode 0x%x at %d" % (op, base + i))
        ex = words[i + 1] if op in EXTRA else None
        out.append([base + i, op, s16(w), ex, w])
        i += 2 if op in EXTRA else 1
    return out

class LiftError(Exception):
    pass

# ---------------------------------------------------------------- nodes
class Node:
    """Expression node.  k = kind, a = attributes, ch = children,
    pl = {role: [line,...]} LINE markers emitted right before an owned
    instruction of this node (role 'op' = the node's main instruction)."""
    __slots__ = ("k", "a", "ch", "pl", "ty", "ln", "xl", "fx")
    def __init__(self, k, a=(), ch=()):
        self.k = k; self.a = tuple(a); self.ch = list(ch); self.pl = {}; self.ty = None; self.ln = None; self.xl = {}; self.fx = False
    def __repr__(self):
        return "%s%r%s" % (self.k, self.a, self.ch if self.ch else "")

# opcode -> node kind for 1-child / 2-child generic ops
UNARY = {0x03, 0x26, 0x27, 0x28, 0x29, 0x2A, 0x2D, 0x2E, 0x31, 0x32, 0x33, 0x3C, 0x3D, 0x41, 0x35, 0x36, 0x37, 0x38}
BINARY = {0x06, 0x07, 0x08, 0x09, 0x0A, 0x0B, 0x0C, 0x0D, 0x0E, 0x0F, 0x10, 0x11, 0x19, 0x1A, 0x1B,
          0x1C, 0x1D, 0x1E, 0x1F, 0x20, 0x21, 0x2B, 0x2C}
STORES = {0x23, 0x24, 0x25}

class Stmt:
    __slots__ = ("k", "a", "pl", "ln", "xl")
    def __init__(self, k, *a):
        self.k = k; self.a = list(a); self.pl = {}; self.ln = None; self.xl = {}
    def __repr__(self):
        return "S%s%r" % (self.k, self.a)

class Func:
    def __init__(self):
        self.index = None; self.pre_line = None; self.nlocals = 0; self.body = []
        self.epi_lines = []; self.enter_pl = []; self.ret_pl = []

# ---------------------------------------------------------------- lifting
class Lifter:
    def __init__(self, so, fidx, ins):
        self.so = so; self.fidx = fidx
        self.ins = ins
        self.at = {x[0]: p for p, x in enumerate(ins)}
        self.loop_heads = {}
        for p, x in enumerate(ins):
            if x[1] == 0x04:
                t = self.tgt(p)
                if t <= p:
                    self.loop_heads.setdefault(t, []).append(p)

    def tgt(self, p):
        i, op, d = self.ins[p][:3]
        t = i + 1 + d
        if t not in self.at:
            raise LiftError("jump into instruction at %d" % i)
        return self.at[t]

    def lift(self):
        ins = self.ins; fn = Func(); fn.index = self.fidx
        p = 0
        if ins[0][1] != 0x01:
            raise LiftError("no ENTER")
        fn.nlocals = ins[0][2]
        pret = len(ins) - 1
        if ins[pret][1] != 0x02:
            raise LiftError("last insn not RET")
        targets = {self.tgt(q) for q, x in enumerate(ins) if x[1] in (4, 5)}
        epi = pret
        while epi - 1 > 0 and ins[epi - 1][1] == 0x3B and epi not in targets:
            epi -= 1
        # if a jump lands on a later LINE than epi, shrink
        tail_t = [t for t in targets if epi <= t <= pret]
        if tail_t:
            epi = max(tail_t) if max(tail_t) != min(tail_t) else min(tail_t)
            if any(t < epi for t in tail_t):
                raise LiftError("several jump targets in epilogue")
        self.epi = epi
        fn.epi_lines = [x[2] for x in ins[epi:pret]]
        fn.ret_n = ins[pret][2]
        fn.body = self.block(1, epi, [])
        return fn

    def block(self, lo, hi, loops):
        out = []; k = lo; ins = self.ins
        while k < hi:
            if k in self.loop_heads and any(lo <= j < hi for j in self.loop_heads[k]):
                k = self.loop(k, hi, loops, out); continue
            if ins[k][1] == 0x3B:
                out.append(Stmt("line", ins[k][2])); k += 1; continue
            k = self.statement(k, hi, loops, out)
        if k != hi:
            raise LiftError("block overran %d>%d" % (k, hi))
        return out

    def loop(self, k, hi, loops, out):
        ins = self.ins
        jback = max(j for j in self.loop_heads[k] if j < hi)
        x = jback + 1
        q = k; head_lines = []
        while ins[q][1] == 0x3B:
            head_lines.append(ins[q][2]); q += 1
        res = self.expr_run(q, hi)
        if res[0] == "cond" and self.tgt(res[2]) == x:
            _, cond, jz, jzl = res
            body = self.block(jz + 1, jback, loops + [(k, x)])
            s = Stmt("while", head_lines, cond, body); s.pl["jz"] = jzl
        else:
            body = self.block(q, jback, loops + [(k, x)])
            s = Stmt("loop", head_lines, body)
        out.append(s)
        return x

    def statement(self, k, hi, loops, out):
        ins = self.ins
        res = self.expr_run(k, hi)
        kind = res[0]
        if kind == "stmt":
            out.append(res[1]); return res[2]
        if kind == "cond":
            _, cond, j, jzl = res
            t = self.tgt(j)
            if t <= j or t > hi:
                raise LiftError("JZ target outside block at %d" % ins[j][0])
            els = None; then_hi = t
            if t - 1 > j and ins[t - 1][1] == 0x04:
                u = self.tgt(t - 1)
                if t <= u <= hi and not self.is_jumpstmt(t - 1, u, loops):
                    els = (t, u); then_hi = t - 1
            then = self.block(j + 1, then_hi, loops)
            if els:
                eb = self.block(els[0], els[1], loops)
                s = Stmt("if", cond, then, eb)
                s.pl["jmp"] = []
                end = els[1]
            else:
                s = Stmt("if", cond, then, None); end = t
            s.pl["jz"] = jzl
            out.append(s); return end
        if kind == "jump":
            _, val, j, jl = res
            u = self.tgt(j)
            if u == self.epi:
                s = Stmt("return", val)
            elif val is None and loops and u == loops[-1][1]:
                s = Stmt("break")
            elif val is None and loops and u == loops[-1][0]:
                s = Stmt("continue")
            else:
                raise LiftError("unstructured jump at %d" % ins[j][0])
            s.pl["jmp"] = jl
            out.append(s); return j + 1
        raise LiftError("bad run")

    def is_jumpstmt(self, p, u, loops):
        """JMP at p could be either an else-skip or a return/break.  The
        compiler gives return/break/continue a LINE marker of its own, an
        else-skip never has one directly before it."""
        if self.ins[p - 1][1] != 0x3B:
            return False
        return u == self.epi or (loops and u in (loops[-1][1], loops[-1][0]))

    def expr_run(self, k, hi):
        """Evaluate from k until the stack empties (statement), a JZ (condition) or a JMP."""
        ins = self.ins; so = self.so
        st = []; pend = []
        while k < hi:
            i, op, d, e, w = ins[k]
            if op == 0x3B:
                if not st:
                    raise LiftError("depth-0 LINE inside run at %d" % i)
                pend.append(d); k += 1; continue
            def take():
                nonlocal pend
                l = pend; pend = []; return l
            if op == 0x05:
                if len(st) != 1: raise LiftError("JZ at depth %d at %d" % (len(st), i))
                return ("cond", st.pop(), k, take())
            if op == 0x04:
                if len(st) > 1: raise LiftError("JMP at depth %d at %d" % (len(st), i))
                return ("jump", st.pop() if st else None, k, take())
            if op in (0x01, 0x02):
                raise LiftError("ENTER/RET inside body at %d" % i)
            n = None
            if op in (0x15, 0x16):
                n = Node("addr", (op, d))
            elif op == 0x17:
                n = Node("int", (i32(e),))
            elif op == 0x18:
                n = Node("flt", (e & 0xFFFFFFFF,))
            elif op in (0x34, 0x43):
                n = Node("str", (op, d))
            elif op == 0x3A:
                n = Node("enum", (d, i32(e)))
            elif op in (0x2F, 0x30):
                n = Node("field", (op, d, i32(e)), [st.pop()])
            elif op in (0x39, 0x42):
                n = Node("un", (op, i32(e)), [st.pop()])
            elif op in UNARY:
                n = Node("un", (op,), [st.pop()])
            elif op in BINARY:
                b = st.pop(); a = st.pop(); n = Node("bin", (op,), [a, b])
            elif op == 0x12:
                f = so.funcs[d]; np_ = len(f["params"])
                if len(st) < np_: raise LiftError("call underflow at %d" % i)
                args = [st.pop() for _ in range(np_)]
                n = Node("call", (d,), args)
                n.pl["op"] = take()
                if f["ret"] == 4:
                    if st: raise LiftError("void call inside expression at %d" % i)
                    s = Stmt("expr", n, None)
                    return ("stmt", s, k + 1)
                st.append(n); k += 1; continue
            elif op == 0x3E:
                delay = st.pop(); fn = st.pop(); argc = st.pop()
                if fn.k != "int" or argc.k != "int": raise LiftError("SCHED non-const at %d" % i)
                args = [st.pop() for _ in range(argc.a[0])]
                n = Node("sched", (fn.a[0],), args + [delay])
                n.pl["argc"] = argc.pl.get("op", []); n.pl["func"] = fn.pl.get("op", [])
            elif op == 0x3F:
                cnt = st.pop()
                if cnt.k != "int": raise LiftError("GROUP non-const at %d" % i)
                items = [st.pop() for _ in range(cnt.a[0])]
                n = Node("group", (), items); n.pl["n"] = cnt.pl.get("op", [])
            elif op == 0x40:
                g = st.pop(); argc = st.pop()
                if argc.k != "int": raise LiftError("FOREACH non-const at %d" % i)
                args = [st.pop() for _ in range(argc.a[0])]
                n = Node("foreach", (d,), [g] + args); n.pl["argc"] = argc.pl.get("op", [])
                n.pl["op"] = take()
                if st: raise LiftError("FOREACH in expression")
                return ("stmt", Stmt("expr", n, None), k + 1)
            elif op == 0x13:
                v = st.pop(); s = Stmt("expr", v, "pop"); s.pl["pop"] = take()
                if st: raise LiftError("POP leaves stack at %d" % i)
                return ("stmt", s, k + 1)
            elif op in STORES:
                v = st.pop(); a = st.pop(); s = Stmt("assign", a, v, op); s.pl["store"] = take()
                if st: raise LiftError("STORE leaves stack at %d" % i)
                return ("stmt", s, k + 1)
            else:
                raise LiftError("unhandled op %s at %d" % (OPS[op][0], i))
            n.pl.setdefault("op", take())
            if not n.pl["op"]: del n.pl["op"]
            st.append(n); k += 1
        raise LiftError("expression runs past block end at %d" % k)

# ---------------------------------------------------------------- emitting
class Emitter:
    def __init__(self):
        self.w = []; self.fix = []
    def lines(self, ls):
        for l in ls or ():
            self.w.append((l << 16 | 0x3B) & 0xFFFFFFFF)
    def op(self, op, d=0, extra=None):
        self.w.append(((d & 0xFFFF) << 16 | op) & 0xFFFFFFFF)
        if extra is not None:
            self.w.append(extra & 0xFFFFFFFF)
    def jmp(self, op, label):
        self.fix.append((len(self.w), label)); self.w.append(op)
    def here(self):
        return len(self.w)
    def resolve(self, labels):
        for pos, lab in self.fix:
            d = labels[lab] - (pos + 1)
            if not -0x8000 <= d < 0x8000: raise ValueError("jump too far")
            self.w[pos] = ((d & 0xFFFF) << 16 | self.w[pos]) & 0xFFFFFFFF

def emit_expr(E, n):
    k = n.k; pl = n.pl
    if k == "addr":
        E.lines(pl.get("op")); E.op(n.a[0], n.a[1])
    elif k == "int":
        E.lines(pl.get("op")); E.op(0x17, 0, n.a[0])
    elif k == "flt":
        E.lines(pl.get("op")); E.op(0x18, 0, n.a[0])
    elif k == "str":
        E.lines(pl.get("op")); E.op(n.a[0], n.a[1])
    elif k == "enum":
        E.lines(pl.get("op")); E.op(0x3A, n.a[0], n.a[1])
    elif k == "field":
        emit_expr(E, n.ch[0]); E.lines(pl.get("op")); E.op(n.a[0], n.a[1], n.a[2])
    elif k == "un":
        emit_expr(E, n.ch[0]); E.lines(pl.get("op"))
        E.op(n.a[0], 0, n.a[1] if len(n.a) > 1 else None)
    elif k == "bin":
        emit_expr(E, n.ch[0]); emit_expr(E, n.ch[1]); E.lines(pl.get("op")); E.op(n.a[0])
    elif k == "call":
        for c in reversed(n.ch): emit_expr(E, c)
        E.lines(pl.get("op")); E.op(0x12, n.a[0])
    elif k == "sched":
        args, delay = n.ch[:-1], n.ch[-1]
        for c in reversed(args): emit_expr(E, c)
        E.lines(pl.get("argc")); E.op(0x17, 0, len(args))
        E.lines(pl.get("func")); E.op(0x17, 0, n.a[0])
        emit_expr(E, delay); E.lines(pl.get("op")); E.op(0x3E)
    elif k == "group":
        for c in reversed(n.ch): emit_expr(E, c)
        E.lines(pl.get("n")); E.op(0x17, 0, len(n.ch)); E.lines(pl.get("op")); E.op(0x3F)
    elif k == "foreach":
        g, args = n.ch[0], n.ch[1:]
        for c in reversed(args): emit_expr(E, c)
        E.lines(pl.get("argc")); E.op(0x17, 0, len(args))
        emit_expr(E, g); E.lines(pl.get("op")); E.op(0x40, n.a[0])
    else:
        raise ValueError(k)

def emit_block(E, stmts, ctx):
    for s in stmts:
        k = s.k
        if k == "line":
            E.lines([s.a[0]])
        elif k == "expr":
            emit_expr(E, s.a[0])
            if s.a[1] == "pop":
                E.lines(s.pl.get("pop")); E.op(0x13)
        elif k == "assign":
            emit_expr(E, s.a[0]); emit_expr(E, s.a[1]); E.lines(s.pl.get("store")); E.op(s.a[2])
        elif k == "if":
            cond, then, els = s.a
            emit_expr(E, cond); E.lines(s.pl.get("jz"))
            Lelse = ctx.new(); E.jmp(0x05, Lelse)
            emit_block(E, then, ctx)
            if els is not None:
                Lend = ctx.new(); E.lines(s.pl.get("jmp")); E.jmp(0x04, Lend)
                ctx.place(Lelse, E); emit_block(E, els, ctx); ctx.place(Lend, E)
            else:
                ctx.place(Lelse, E)
        elif k in ("while", "loop"):
            Lh = ctx.new(); Lx = ctx.new(); ctx.place(Lh, E)
            E.lines(s.a[0])
            if k == "while":
                emit_expr(E, s.a[1]); E.lines(s.pl.get("jz")); E.jmp(0x05, Lx); body = s.a[2]
            else:
                body = s.a[1]
            ctx.loops.append((Lh, Lx)); emit_block(E, body, ctx); ctx.loops.pop()
            E.jmp(0x04, Lh); ctx.place(Lx, E)
        elif k == "return":
            if s.a[0] is not None: emit_expr(E, s.a[0])
            E.lines(s.pl.get("jmp")); E.jmp(0x04, "epi")
        elif k == "break":
            E.lines(s.pl.get("jmp")); E.jmp(0x04, ctx.loops[-1][1])
        elif k == "continue":
            E.lines(s.pl.get("jmp")); E.jmp(0x04, ctx.loops[-1][0])
        else:
            raise ValueError(k)

class _Ctx:
    def __init__(self):
        self.n = 0; self.labels = {}; self.loops = []
    def new(self):
        self.n += 1; return self.n
    def place(self, lab, E):
        self.labels[lab] = E.here()

def emit_function(fn):
    """Returns the words of the function starting at ENTER (pre-entry LINE not included)."""
    E = Emitter(); ctx = _Ctx()
    E.op(0x01, fn.nlocals)
    emit_block(E, fn.body, ctx)
    ctx.labels["epi"] = E.here()
    E.lines(fn.epi_lines); E.op(0x02, fn.ret_n)
    E.resolve(ctx.labels)
    return E.w

def function_ranges(so):
    """[(func index, start word (ENTER), end word)] in code order."""
    offs = sorted((f["offset"], k) for k, f in enumerate(so.funcs) if not f["external"])
    out = []
    for n, (off, k) in enumerate(offs):
        end = offs[n + 1][0] - 1 if n + 1 < len(offs) else len(so.code)
        out.append((k, off, end))
    return out

def lift_init(so, v):
    """Variable initializer: LINE n; GADDR own; expr; STORE*; RET 0 -> (line, Node expr, store op, pl)."""
    ins = decode(v["init"])
    if not (ins[0][1] == 0x3B and ins[1][1] == 0x16 and ins[-1][1] == 0x02):
        raise LiftError("unexpected initializer shape")
    L = Lifter(so, None, [[0, 0x01, 0, None, 1]] + ins[1:])
    L.epi = len(L.ins) - 1
    body = L.block(1, len(L.ins) - 1, [])
    return ins[0][2], body
