"""IR -> source-level nodes for decompile.py (structure, types, line annotations,
implicit-conversion elision verified by re-lowering)."""
import collections
import scriptir as IR
from scriptir import Node, Stmt
import scriptlang as SL
from scriptlang import S, SS, SFunc, Unit, Lowerer, Resolver, INT, FLT, STR, VOID, LABEL, OBJID, OBJPTR

LOADS = (0x28, 0x29, 0x2A)
STOREOPS = (0x23, 0x24, 0x25)

# ------------------------------------------------------------------ exec lines
class ExecLines:
    """Walk IR in emission order and record, for every instruction, the line it executes under."""
    def __init__(self, cur):
        self.cur = cur
    def at(self, obj, role, pl):
        for l in pl.get(role) or ():
            self.cur = l
        obj.xl[role] = self.cur
    def expr(self, n):
        k = n.k
        if k in ("addr", "int", "flt", "str", "enum"):
            self.at(n, "op", n.pl)
        elif k in ("field", "un"):
            self.expr(n.ch[0]); self.at(n, "op", n.pl)
        elif k == "bin":
            self.expr(n.ch[0]); self.expr(n.ch[1]); self.at(n, "op", n.pl)
        elif k == "call":
            for c in reversed(n.ch): self.expr(c)
            self.at(n, "op", n.pl)
        elif k == "sched":
            for c in reversed(n.ch[:-1]): self.expr(c)
            self.at(n, "argc", n.pl); self.at(n, "func", n.pl); self.expr(n.ch[-1]); self.at(n, "op", n.pl)
        elif k == "group":
            for c in reversed(n.ch): self.expr(c)
            self.at(n, "n", n.pl); self.at(n, "op", n.pl)
        elif k == "foreach":
            for c in reversed(n.ch[1:]): self.expr(c)
            self.at(n, "argc", n.pl); self.expr(n.ch[0]); self.at(n, "op", n.pl)
    def block(self, ss):
        for s in ss:
            s.xl["before"] = self.cur
            k = s.k
            if k == "line": self.cur = s.a[0]
            elif k == "assign": self.expr(s.a[0]); self.expr(s.a[1]); self.at(s, "store", s.pl)
            elif k == "expr":
                self.expr(s.a[0])
                if s.a[1] == "pop": self.at(s, "pop", s.pl)
            elif k == "if":
                self.expr(s.a[0]); self.at(s, "jz", s.pl); self.block(s.a[1])
                if s.a[2] is not None:
                    self.at(s, "jmp", s.pl); self.block(s.a[2])
            elif k == "while":
                for l in s.a[0]: self.cur = l
                s.xl["head"] = self.cur
                self.expr(s.a[1]); self.at(s, "jz", s.pl); self.block(s.a[2])
                s.xl["bodyend"] = self.cur
            elif k == "return":
                if s.a[0] is not None: self.expr(s.a[0])
                self.at(s, "jmp", s.pl)
            s.xl["after"] = self.cur

# ------------------------------------------------------------------ small IR emit helpers
def hdr_words(stmts):
    """Words of a statement list where compound statements contribute only their header."""
    E = IR.Emitter()
    for s in stmts:
        k = s.k
        if k == "line": E.lines([s.a[0]])
        elif k in ("assign", "expr"):
            IR.emit_block(E, [s], None)
        elif k == "if":
            IR.emit_expr(E, s.a[0]); E.lines(s.pl.get("jz")); E.op(0x05)
        elif k == "while":
            E.lines(s.a[0]); IR.emit_expr(E, s.a[1]); E.lines(s.pl.get("jz")); E.op(0x05)
        elif k == "return":
            if s.a[0] is not None: IR.emit_expr(E, s.a[0])
            E.lines(s.pl.get("jmp")); E.op(0x04)
    return E.w

def irtype(u, n, sf_params, ltypes):
    k = n.k
    if k == "flt": return FLT
    if k == "int": return OBJID
    if k == "str": return LABEL if n.a[0] == 0x43 else STR
    if k == "enum": return n.a[0]
    if k == "call": return u.so.funcs[n.a[0]]["ret"]
    if k == "sched": return INT
    if k == "group": return u.group_t
    if k == "un":
        op = n.a[0]
        if op in LOADS:
            a = n.ch[0]
            if a.k == "addr":
                if a.a[0] == 0x16: return u.so.vars[a.a[1]]["type"]
                if a.a[1] >= 1: return sf_params[a.a[1] - 1]
                return ltypes.get(-a.a[1])
            if a.k == "field":
                return u.so.types[a.a[2]]["fields"][a.a[1]][1]
            return None
        if op == 0x2D: return FLT
        if op == 0x2E: return INT
        if op in (0x31, 0x32, 0x33, 0x39): return STR
        if op == 0x3C: return OBJID
        if op in (0x3D, 0x41):
            t = irtype(u, n.ch[0], sf_params, ltypes)
            return t if t is not None and t >= 100 else OBJPTR
        if op == 0x42: return n.a[1]
        if op == 0x03: return INT
        return irtype(u, n.ch[0], sf_params, ltypes)
    if k == "bin":
        op = n.a[0]
        if op in (0x06, 0x07, 0x08, 0x09, 0x0A, 0x0B, 0x0C, 0x0D, 0x0E, 0x0F, 0x10, 0x11, 0x2B, 0x2C): return INT
        if op in (0x1A, 0x1D, 0x1F, 0x21): return FLT
        if op == 0x1B: return STR
        return INT
    return None

def walk_nodes(n, fn, parent=None):
    fn(n, parent)
    for c in n.ch:
        walk_nodes(c, fn, n)

def walk_stmts(ss, fs, fe):
    for s in ss:
        fs(s)
        if s.k == "assign":
            walk_nodes(s.a[0], fe); walk_nodes(s.a[1], fe)
        elif s.k == "expr": walk_nodes(s.a[0], fe)
        elif s.k == "if":
            walk_nodes(s.a[0], fe); walk_stmts(s.a[1], fs, fe)
            if s.a[2] is not None: walk_stmts(s.a[2], fs, fe)
        elif s.k == "while":
            walk_nodes(s.a[1], fe); walk_stmts(s.a[2], fs, fe)
        elif s.k == "return" and s.a[0] is not None:
            walk_nodes(s.a[0], fe)

def storage_key(n):
    """IR address/field node -> storage key for id-flag statistics."""
    if n.k == "addr":
        if n.a[0] == 0x16: return ("g", n.a[1])
        return ("p", n.a[1] - 1) if n.a[1] >= 1 else ("l", -n.a[1])
    if n.k == "field":
        return ("f", n.a[2], n.a[1])
    return None

DEBUG = False
def dis(words):
    out = []
    for i, op, d, e, w in IR.decode(words):
        out.append(IR.OPS[op][0] + ("" if not d else " %d" % d) + ("" if e is None else " %d" % IR.i32(e)))
    return "; ".join(out)

CONVOPS = {0x2D, 0x2E, 0x31, 0x32, 0x33, 0x39, 0x3C, 0x3D, 0x41, 0x42}

class Stats(collections.Counter):
    pass

def file_flags(u, lifted):
    """Decide which storages hold packed object ids (load->UNPACK / PACK->store majority)."""
    votes = collections.defaultdict(lambda: [0, 0])
    def fe(n, parent):
        if n.k == "un" and n.a[0] in LOADS and n.ch[0].k in ("addr", "field"):
            key = storage_key(n.ch[0])
            if key and key[0] in "gf":
                votes[key][1 if (parent is not None and parent.k == "un" and parent.a[0] == 0x3D) else 0] += 1
    def fs(s):
        if s.k == "assign":
            key = storage_key(s.a[0])
            if key and key[0] in "gf":
                v = s.a[1]; votes[key][1 if (v.k == "un" and v.a[0] == 0x3C) else 0] += 1
    for fk, irfn in lifted:
        walk_stmts(irfn.body, fs, fe)
    for v in u.so.vars:
        if v["init"]:
            walk_stmts(IR.lift_init(u.so, v)[1], fs, fe)
    for key, (no, yes) in votes.items():
        if yes > no:
            if key[0] == "g": u.vid[key[1]] = True
            else: u.fldid[(key[1], key[2])] = True


class FuncRaiser:
    def __init__(self, u, fk, irfn, pre_line, stats):
        self.u = u; self.so = u.so; self.fk = fk; self.ir = irfn; self.pre = pre_line
        self.st = stats; self.init = False
        if fk is None:
            self.sf = SFunc(); self.ltypes = {}; self.init = True; return
        f = self.so.funcs[fk]
        self.sf = sf = SFunc(); sf.fidx = fk; sf.close_line = pre_line
        self.local_flags_types(f)

    # ---- local / param typing
    def local_flags_types(self, f):
        sf = self.sf; u = self.u
        nl = self.ir.nlocals
        ev = collections.defaultdict(collections.Counter)
        votes = collections.defaultdict(lambda: [0, 0])
        params = f["params"]
        def fe(n, parent):
            if n.k == "un" and n.a[0] in LOADS and n.ch[0].k == "addr" and n.ch[0].a[0] == 0x15:
                key = storage_key(n.ch[0])
                unp = parent is not None and parent.k == "un" and parent.a[0] == 0x3D
                votes[key][1 if unp else 0] += 1
                if key[0] == "l":
                    ev[key[1]][{0x29: FLT, 0x2A: STR}.get(n.a[0], "intlike")] += 1
            if n.k == "call":
                fp = self.so.funcs[n.a[0]]["params"]
                for c, pt in zip(n.ch, fp):
                    x = c
                    if x.k == "un" and x.a[0] in (0x3D, 0x41): x = x.ch[0]
                    if x.k == "un" and x.a[0] == 0x28 and x.ch[0].k == "addr" and x.ch[0].a[0] == 0x15 and x.ch[0].a[1] <= 0:
                        ev[-x.ch[0].a[1]][pt] += 1
        def fs(s):
            if s.k == "assign" and s.a[0].k == "addr" and s.a[0].a[0] == 0x15:
                key = storage_key(s.a[0]); v = s.a[1]
                pk = v.k == "un" and v.a[0] == 0x3C
                votes[key][1 if pk else 0] += 1
                if key[0] == "l":
                    op = s.a[2]
                    if op == 0x24: ev[key[1]]["sF"] += 1
                    elif op == 0x25: ev[key[1]]["sS"] += 1
                    else:
                        x = v.ch[0] if pk else v
                        t = irtype(u, x, params, {})
                        if t is not None and t not in (FLT, STR, LABEL):
                            ev[key[1]][t] += 1
                        else:
                            ev[key[1]]["intlike"] += 1
        walk_stmts(self.ir.body, fs, fe)
        self.ltypes = {}
        sf.locals = []
        for k in range(nl):
            c = ev.get(k, collections.Counter())
            nload = c.get(FLT, 0) + c.get(STR, 0) + c.get("intlike", 0)
            if c.get(FLT) and c.get(FLT) >= c.get("intlike", 0): t = FLT
            elif c.get(STR): t = STR
            elif not nload and c.get("sF"): t = FLT
            elif not nload and c.get("sS"): t = STR
            else:
                cands = [(n, t) for t, n in c.items() if not isinstance(t, str) and t not in (FLT, STR, OBJID, OBJPTR, -1)]
                cl = [x for x in cands if x[1] >= 100]
                if cl: t = max(cl)[1]
                elif cands: t = max(cands)[1]
                else: t = INT
            vv = votes.get(("l", k), [0, 0])
            sf.locals.append(["", t, vv[1] > vv[0]])
            self.ltypes[k] = t
        sf.params = []
        for i, pt in enumerate(params):
            vv = votes.get(("p", i), [0, 0])
            sf.params.append(["", pt, vv[1] > vv[0]])

    def isid(self, irn):
        key = storage_key(irn)
        if key is None: return False
        if key[0] == "g": return self.u.vid.get(key[1], False)
        if key[0] == "f": return self.u.fldid.get((key[1], key[2]), False)
        if key[0] == "p": return self.sf.params[key[1]][2]
        return self.sf.locals[key[1]][2]

    def stype(self, irn):
        key = storage_key(irn)
        if key[0] == "g": return self.so.vars[key[1]]["type"]
        if key[0] == "f": return self.so.types[key[1]]["fields"][key[2]][1]
        if key[0] == "p": return self.so.funcs[self.fk]["params"][key[1]]
        return self.sf.locals[key[1]][1]

    # ---- expressions
    def lv(self, n):
        if n.k == "addr":
            if n.a[0] == 0x16: ref = ("global", n.a[1])
            elif n.a[1] >= 1: ref = ("param", n.a[1] - 1)
            else: ref = ("local", -n.a[1])
            s = S("var", (ref,))
        else:
            s = S("field", (n.a[0] == 0x30, n.a[2], n.a[1]), [self.rx(n.ch[0])])
        s.xl = n.xl.get("op"); return s

    def rx(self, n):
        k = n.k
        s = None
        if k == "un":
            op = n.a[0]; c = n.ch[0]
            if op == 0x3D and c.k == "un" and c.a[0] in LOADS and c.ch[0].k in ("addr", "field") and self.isid(c.ch[0]) \
                    and c.a[0] == Lowerer.load_op(None, self.stype(c.ch[0])) and c.xl.get("op") == n.xl.get("op"):
                s = self.lv(c.ch[0]); s.xl = c.xl.get("op")
                return s
            if op in LOADS and c.k in ("addr", "field"):
                lv = self.lv(c)
                if op == Lowerer.load_op(None, self.stype(c)) and not self.isid(c):
                    lv.xl = n.xl.get("op"); return lv
                s = S("load", (op,), [lv])
            elif op in CONVOPS:
                s = S("conv", n.a, [self.rx(c)])
            elif op == 0x03:
                s = S("un", ("!",), [self.rx(c)])
            elif op in (0x26, 0x27):
                s = S("un", ("-",), [self.rx(c)])
            else:
                raise SL.LowerError("unhandled unary %x" % op)
        elif k in ("addr", "field"):
            s = S("addr", (), [self.lv(n)])
        elif k == "int": s = S("int", (n.a[0],))
        elif k == "flt": s = S("num", (n.a[0],))
        elif k == "str": s = S("str", (n.a[1], n.a[0] == 0x43))
        elif k == "enum": s = S("enum", n.a)
        elif k == "bin":
            s = S("bin", (SL.SYM_OF[n.a[0]],), [self.rx(c) for c in n.ch]); s.ty = n.a[0]
        elif k == "call": s = S("call", n.a, [self.rx(c) for c in n.ch])
        elif k == "sched": s = S("sched", n.a, [self.rx(c) for c in n.ch])
        elif k == "group": s = S("group", (), [self.rx(c) for c in n.ch])
        elif k == "foreach": s = S("foreach", n.a, [self.rx(c) for c in n.ch])
        s.xl = n.xl.get("op")
        return s

    # ---- statements
    def raise_stmt_shallow(self, s):
        k = s.k
        if k == "assign":
            tgt = self.lv(s.a[0]); v = s.a[1]; nopack = False
            isid = self.isid(s.a[0])
            if isid:
                if v.k == "un" and v.a[0] == 0x3C and v.xl.get("op") == v.ch[0].xl.get("op"):
                    v = v.ch[0]
                else:
                    nopack = True
            t = self.stype(s.a[0])
            op = s.a[2] if s.a[2] != Lowerer.store_op(None, t) else None
            ss = SS("assign", tgt, self.rx(v), op, nopack)
            return ss
        if k == "expr":
            e = self.rx(s.a[0])
            is_void = (s.a[0].k == "call" and self.so.funcs[s.a[0].a[0]]["ret"] == VOID) or s.a[0].k == "foreach"
            pop = s.a[1] == "pop"
            return SS("expr", e, None if pop == (not is_void) else pop)
        if k == "if":
            return SS("if", self.rx(s.a[0]), [], None if s.a[2] is None else [])
        if k == "while":
            return SS("while", self.rx(s.a[1]), [])
        if k == "return":
            return SS("return", None if s.a[0] is None else self.rx(s.a[0]))
        raise SL.LowerError(k)

    # ---- verification helpers
    def shallow(self, ss):
        c = SS(ss.k, *ss.a, line=ss.line); c.tl = ss.tl
        if ss.k == "if":
            c.a[1] = []; c.a[2] = None if ss.a[2] is None else []
        elif ss.k == "while":
            c.a[1] = []
        return c

    def verify(self, ss, orig_words, cur):
        try:
            low = Lowerer(self.u, self.sf, init=self.init).stmt(self.shallow(ss))
            out = Resolver(cur).stmt(low)
            return hdr_words(out) == orig_words
        except (SL.LowerError, KeyError, IndexError, TypeError, AttributeError, ValueError):
            return False

    def header_nodes(self, ss):
        k = ss.k
        if k == "assign": return [ss.a[0], ss.a[1]]
        if k in ("expr", "if", "while"): return [ss.a[0]]
        if k == "return": return [ss.a[0]] if ss.a[0] is not None else []
        return []

    def all_nodes(self, ss):
        out = []
        def w(e):
            out.append(e)
            for c in e.ch: w(c)
        for r in self.header_nodes(ss): w(r)
        return out

    def term_role(self, s):
        return {"assign": "store", "expr": "pop", "if": "jz", "while": "jz", "return": "jmp"}[s.k]

    def smart_prune(self, ss):
        """Drop annotations equal to what the line rules give (child inherits parent's line)."""
        eof = self.u.eof_line
        def w(e, dflt):
            own = dflt
            if e.k == "enum" and not self.init: own = eof
            if e.line == own:
                e.line = None
            eff = e.line if e.line is not None else own
            if e.k == "enum" and not self.init: eff = dflt if e.line is None else e.line
            for c in e.ch:
                w(c, e.xl if e.xl is not None else eff)
        for r in self.header_nodes(ss):
            w(r, ss.line)
        if ss.tl == SL.term_default(ss):
            ss.tl = None

    def rstmt(self, s, P):
        st = self.st
        if s.k == "if":
            then = self.rblock(s.a[1]); els = None if s.a[2] is None else self.rblock(s.a[2])
        elif s.k == "while":
            body = self.rblock(s.a[2])
        ss = getattr(self, "_pre_ss", None) or self.raise_stmt_shallow(s)
        self._pre_ss = None
        role = self.term_role(s)
        txl = s.xl.get(role) if (s.k != "expr" or s.a[1] == "pop") else None
        res = None
        for drop in range(len(P) + 1):
            PP = P[drop:]
            cur = PP[0].xl["before"] if PP else s.xl["before"]
            orig = hdr_words(PP + [s])
            nodes = self.all_nodes(ss)
            cands = []
            for c in ([PP[0].a[0]] if PP else []) + [cur, txl] + [n.xl for n in nodes[:1]]:
                if c not in cands: cands.append(c)
            best = None
            for cand in cands:
                for e in nodes: e.line = None if ((e.k == "enum" and e.xl == self.u.eof_line) or e.k == "retype") else e.xl
                ss.line = cand; ss.tl = txl
                if self.verify(ss, orig, cur):
                    # score: annotations left after the cheap pruning
                    self.smart_prune(ss)
                    if self.verify(ss, orig, cur):
                        n = sum(1 for e in nodes if e.line is not None) + (ss.tl is not None)
                    else:
                        n = 1000
                    if best is None or n < best[0]:
                        best = (n, cand)
                    if n == 0: break
            if best is not None:
                for e in nodes: e.line = None if ((e.k == "enum" and e.xl == self.u.eof_line) or e.k == "retype") else e.xl
                ss.line = best[1]; ss.tl = txl
                res = (drop, cur, orig)
            if res: break
        stage = getattr(self, "_stage", 0)
        while not res and stage < 2 and not self.repair(ss, stage, s):
            stage += 1
        if not res and stage < 2:
            self._stage = stage + 1
            r = self._retry(s, P, ss, txl)
            self._stage = 0
            return r
        self._stage = 0
        if not res:
            st["stmt_unverified"] += 1
            if DEBUG:
                cur = P[0].xl["before"] if P else s.xl["before"]
                for e in self.all_nodes(ss): e.line = None if ((e.k == "enum" and e.xl == self.u.eof_line) or e.k == "retype") else e.xl
                ss.line = txl if s.k == "return" else (P[0].a[0] if P else cur); ss.tl = txl if s.k != "return" else None
                print("FAIL", self.so.funcs[self.fk]["name"], s.k, ss, "P", [p.a[0] for p in P], "cur", cur)
                print("  orig", dis(hdr_words(P + [s])))
                try:
                    low = Lowerer(self.u, self.sf, init=self.init).stmt(self.shallow(ss)); out = Resolver(cur).stmt(low)
                    print("  low ", dis(hdr_words(out)))
                except Exception as ex:
                    print("  low exc", repr(ex))
            raise SL.LowerError("statement does not verify")
        drop, cur, orig = res
        out = [SS("line", p.a[0]) for p in P[:drop]]
        st["esc_line_stmt"] += drop
        # elide explicit conversions / string kinds where the rules reproduce them
        self.elide(ss, orig, cur)
        # prune line annotations
        keep = [(e, e.line) for e in self.all_nodes(ss)] ; ktl = ss.tl
        self.smart_prune(ss)
        if not self.verify(ss, orig, cur):
            for e, l in keep: e.line = l
            ss.tl = ktl
            for e in self.all_nodes(ss):
                old = e.line; e.line = None
                if not self.verify(ss, orig, cur): e.line = old
            if ss.tl is not None:
                old = ss.tl; ss.tl = None
                if not self.verify(ss, orig, cur): ss.tl = old
            st["greedy_prune"] += 1
        if s.k == "if":
            ss.a[1] = then; ss.a[2] = els
        elif s.k == "while":
            ss.a[1] = body
        out.append(ss)
        return out

    def repair(self, ss, stage, s):
        """stage 0: wrap object-id literals so they are not unpacked implicitly;
        stage 1: pin the assigned value's type (no implicit conversion)."""
        changed = False
        if stage == 1:
            if ss.k == "assign" and s.a[1] is not None:
                v = s.a[1]
                if self.isid(s.a[0]) and v.k == "un" and v.a[0] == 0x3C: return False
                t = irtype(self.u, v, self.so.funcs[self.fk]["params"], self.ltypes)
                if t is None: return False
                x = S("retype", (t,), [ss.a[1]]); x.xl = None; ss.a[1] = x
                return True
            return False
        def w(e):
            nonlocal changed
            for i, c in enumerate(e.ch):
                if c.k == "int":
                    r = S("retype", (INT,), [c]); r.xl = c.xl; e.ch[i] = r; changed = True
                else:
                    w(c)
        for i, r in enumerate(self.header_nodes(ss)):
            if r.k == "int":
                x = S("retype", (INT,), [r]); x.xl = r.xl; self._set_root(ss, i, x); changed = True
            else:
                w(r)
        return changed

    def _retry(self, s, P, ss, txl):
        self._pre_ss = ss
        return self.rstmt(s, P)

    def elide(self, ss, orig, cur):
        def parents():
            res = []
            def w(e, par, idx):
                res.append((e, par, idx))
                for i, c in enumerate(e.ch): w(c, e, i)
            roots = self.header_nodes(ss)
            for i, r in enumerate(roots): w(r, None, i)
            return res
        for e, par, idx in parents():
            if e.k in ("conv", "retype", "load") or (e.k == "call" and e.a[0] == self.u.getstring and e.a[0] is not None):
                c = e.ch[0]
                cl = c.line
                if par is None:
                    self._set_root(ss, idx, c)
                else:
                    par.ch[idx] = c
                if self.verify(ss, orig, cur):
                    self.st["elided_conv"] += 1
                    continue
                if par is None: self._set_root(ss, idx, e)
                else: par.ch[idx] = e
                if e.k == "conv" and e.a[0] == 0x3D and e.ch[0].k == "int" and len(e.ch[0].a) == 1:
                    # typed object literal '#id:Class' -> the unpack becomes implicit
                    lit = e.ch[0]; cands = []
                    if par is not None and par.k in ("call", "sched") and isinstance(par.a[0], int):
                        ps = self.so.funcs[par.a[0]]["params"]
                        if idx < len(ps) and ps[idx] >= 100: cands.append(ps[idx])
                    if par is None and ss.k == "assign" and idx == 1 and ss.a[0].k in ("var", "field"):
                        try:
                            t = Lowerer(self.u, self.sf, init=self.init).lvalue(ss.a[0], None)[1]
                            if t >= 100: cands.append(t)
                        except Exception:
                            pass
                    if par is not None and par.k == "group" and self.u.system_t: cands.append(self.u.system_t)
                    if par is not None and par.k == "bin":
                        try:
                            t = Lowerer(self.u, self.sf, init=self.init).rv(par.ch[1 - idx], None).ty
                            if t is not None and t >= 100: cands.append(t)
                        except Exception:
                            pass
                    done = False
                    for t in cands:
                        lit.a = (lit.a[0], t)
                        if par is None: self._set_root(ss, idx, lit)
                        else: par.ch[idx] = lit
                        if self.verify(ss, orig, cur):
                            self.st["elided_conv"] += 1; self.st["typed_objlit"] += 1; done = True; break
                        if par is None: self._set_root(ss, idx, e)
                        else: par.ch[idx] = e
                        lit.a = (lit.a[0],)
                    if done: continue
            if e.k == "str":
                old = e.a; e.a = (e.a[0], None)
                if not self.verify(ss, orig, cur): e.a = old
        if ss.k == "assign" and ss.a[2] is not None:
            old = ss.a[2]; ss.a[2] = None
            if not self.verify(ss, orig, cur): ss.a[2] = old

    def _set_root(self, ss, idx, e):
        k = ss.k
        if k == "assign": ss.a[idx] = e
        else: ss.a[0] = e

    def rblock(self, irss):
        out = []; P = []; last_while = None
        for s in irss:
            if s.k == "line":
                if last_while is not None and not P:
                    last_while.endline = s.a[0]; last_while = None; continue
                P.append(s); continue
            last_while = None
            r = self.rstmt(s, P); out += r; P = []
            if s.k == "while": last_while = r[-1]
        for p in P:
            out.append(SS("line", p.a[0])); self.st["esc_line_trailing"] += 1
        self._last_while = last_while
        return out

    def run(self):
        sf = self.sf
        ExecLines(self.pre).block(self.ir.body)
        sf.body = self.rblock(self.ir.body)
        tail = list(self.ir.epi_lines)
        if tail and tail[-1] == self.pre:
            tail = tail[:-1]
        if tail and self._last_while is not None:
            self._last_while.endline = tail.pop(0)
        for l in tail:
            sf.body.append(SS("line", l)); self.st["esc_line_tail"] += 1
        return sf


def lower_function(u, sf):
    so = u.so; f = so.funcs[sf.fidx]
    L = Lowerer(u, sf)
    fn = IR.Func(); fn.index = sf.fidx
    fn.nlocals = len(sf.locals); fn.ret_n = len(sf.locals) + len(f["params"])
    fn.body = L.stmts(sf.body, None)
    SL.finish_function(fn, sf.close_line, sf.close_line)
    return [(sf.close_line << 16 | 0x3B) & 0xFFFFFFFF] + IR.emit_function(fn)


def raise_init(u, vi, stats):
    v = u.so.vars[vi]
    line, body = IR.lift_init(u.so, v)
    fr = FuncRaiser(u, None, None, line, stats)
    ExecLines(line).block(body)
    if len(body) != 1 or body[0].k != "assign":
        raise SL.LowerError("initializer shape")
    ss = fr.rstmt(body[0], [])
    if len(ss) != 1:
        raise SL.LowerError("initializer needs line escapes")
    return line, ss[0]

def lower_init(u, line, ss):
    L = Lowerer(u, SFunc(), init=True)
    st = L.stmt(ss)
    out = Resolver(line).stmt(st)
    E = IR.Emitter(); E.lines([line])
    IR.emit_block(E, out, None)
    E.op(0x02, 0)
    return E.w


def infer_pid(u, raisers):
    """Script-function parameters that receive object ids: a handle-storage value passed without UNPACK."""
    for fr in raisers:
        def fe(n, parent, fr=fr):
            if n.k in ("call", "sched"):
                f = u.so.funcs[n.a[0]]
                if f["name"].startswith("game::"):
                    return
                for i, c in enumerate(n.ch[:len(f["params"])]):
                    if c.k == "un" and c.a[0] == 0x28 and c.ch[0].k in ("addr", "field") and f["params"][i] >= 100 \
                            and fr.isid(c.ch[0]):
                        u.pid.add((n.a[0], i))
        walk_stmts(fr.ir.body, lambda s: None, fe)
    for fr in raisers:
        for i, p in enumerate(fr.sf.params):
            if (fr.fk, i) in u.pid:
                p[2] = True               # one notion: the parameter holds an object id
            if p[2]:
                u.pid.add((fr.fk, i))
