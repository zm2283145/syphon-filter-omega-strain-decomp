#!/usr/bin/env python3
"""Disassembler for Syphon Filter: The Omega Strain compiled scripts (.SO).

  python tools/script_tools/disasm.py --iso <iso> --all --out <dir>
  python tools/script_tools/disasm.py --iso <iso> --script GAMEDATA/BELARUS1/SCRIPTS.HOG/INIT.SO --out <dir>
  python tools/script_tools/disasm.py --so-dir <dir of extracted .SO> --all --out <dir>

Writes one .lst per script plus stats.json / stats.txt (opcode histogram,
coverage, anomalies). Listings contain game-derived text: write them only
under build/ (git-ignored).
"""
import argparse, collections, json, os, struct, sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
from sofile import Script            # noqa: E402
from opcodes import OPS, EXTRA       # noqa: E402

PRIM = {1: "int", 2: "float", 3: "string", 4: "void", 7: "label"}


def s16(w):
    d = w >> 16
    return d - 0x10000 if d & 0x8000 else d


def f32(w):
    return struct.unpack("<f", struct.pack("<I", w & 0xFFFFFFFF))[0]


def i32(w):
    return w - (1 << 32) if w & 0x80000000 else w


def qstr(s):
    if s is None:
        return "null"
    return '"' + s.replace("\\", "\\\\").replace('"', '\\"').replace("\n", "\\n").replace("\r", "\\r").replace("\t", "\\t") + '"'


class Ctx:
    def __init__(self, so):
        self.so = so

    def tname(self, t):
        if t in PRIM:
            return PRIM[t]
        if t == -1:
            return "?unlinked"
        if 10 <= t < 100 and t - 10 < len(self.so.enums):
            return "enum " + self.so.enums[t - 10]["name"]
        if t >= 100 and t - 100 < len(self.so.types):
            return self.so.types[t - 100]["name"]
        return "type%d" % t

    def fsig(self, i):
        f = self.so.funcs[i]
        return "%s %s(%s)" % (self.tname(f["ret"]), f["name"], ", ".join(self.tname(p) for p in f["params"]))


def decode(words):
    """Linear decode -> list of (index, op, data, extra|None). Raises on truncation."""
    out = []; i = 0
    while i < len(words):
        w = words[i]; op = w & 0xFFFF
        if op not in OPS:
            raise ValueError("unknown opcode 0x%x at word %d" % (op, i))
        extra = None
        if op in EXTRA:
            if i + 1 >= len(words):
                raise ValueError("truncated operand at word %d" % i)
            extra = words[i + 1]
        out.append((i, op, s16(w), extra, w))
        i += 2 if op in EXTRA else 1
    return out


class Analyzer:
    """Abstract stack-depth check over one function's instructions."""

    def __init__(self, ctx, insns, ret_type, nparams, anomalies, where):
        self.ctx, self.insns, self.ret, self.np = ctx, insns, ret_type, nparams
        self.anom, self.where = anomalies, where
        self.at = {ins[0]: k for k, ins in enumerate(insns)}
        self.notes = {}   # word index -> comment (e.g. PUSHI that names a SCHED target)

    def effect(self, k, stack):
        i, op, data, extra, _ = self.insns[k]
        so = self.ctx.so
        if op == 0x12:
            f = so.funcs[data]
            n = len(f["params"]); push = 0 if f["ret"] == 4 else 1
            if f["ret"] == -1:
                self.anom.append("%s: CALL to unlinked function %s at %d" % (self.where, f["name"], i))
            return n, push
        if op == 0x3E:
            if len(stack) >= 2 and isinstance(stack[-2], tuple):
                fv, fi = stack[-2]
                if isinstance(fv, int) and 0 <= fv < len(so.funcs):
                    self.notes[fi] = "sched target: " + self.ctx.fsig(fv)
            n = stack[-3] if len(stack) >= 3 else None
            n = n[0] if isinstance(n, tuple) else n
            if not isinstance(n, int):
                self.anom.append("%s: SCHED with non-constant argc at %d" % (self.where, i)); return 3, 1
            return 3 + n, (1 if so.version >= 7 else 0)
        if op == 0x3F:
            n = stack[-1] if stack else None
            n = n[0] if isinstance(n, tuple) else n
            if not isinstance(n, int):
                self.anom.append("%s: GROUP with non-constant count at %d" % (self.where, i)); return 1, 1
            return 1 + n, 1
        if op == 0x40:
            n = stack[-2] if len(stack) >= 2 else None
            n = n[0] if isinstance(n, tuple) else n
            if not isinstance(n, int):
                self.anom.append("%s: FOREACH with non-constant argc at %d" % (self.where, i)); return 2, 0
            return 2 + n, 0
        if op == 0x02:
            return (0 if self.ret == 4 else 1), 0
        return OPS[op][3]

    def run(self):
        """Returns (max depth, set of reachable insn indices)."""
        seen = {}; work = [(0, ())]; maxd = 0
        while work:
            k, stack = work.pop()
            while k < len(self.insns):
                i, op, data, extra, _ = self.insns[k]
                if k in seen:
                    if len(seen[k]) != len(stack):
                        self.anom.append("%s: stack depth mismatch at %d (%d vs %d)" % (self.where, i, len(seen[k]), len(stack)))
                    break
                seen[k] = stack
                pops, pushes = self.effect(k, list(stack))
                if pops > len(stack):
                    self.anom.append("%s: stack underflow at %d (%s)" % (self.where, i, OPS[op][0]))
                    pops = len(stack)
                st = list(stack[:len(stack) - pops] if pops else stack)
                if op in (0x17,):
                    st.append((i32(extra), i))
                else:
                    st += [None] * pushes
                stack = tuple(st); maxd = max(maxd, len(stack))
                if op == 0x02:
                    if len(stack) != 0:
                        self.anom.append("%s: RET leaves %d values at %d" % (self.where, len(stack), i))
                    break
                if op in (0x04, 0x05):
                    tgt = i + 1 + data
                    if tgt not in self.at:
                        self.anom.append("%s: jump to non-boundary %d at %d" % (self.where, tgt, i)); break
                    if op == 0x04:
                        k = self.at[tgt]; continue
                    work.append((self.at[tgt], stack))
                k += 1
            else:
                self.anom.append("%s: falls off end of code" % self.where)
        return maxd, set(seen)


def nm(s):
    return "null" if s is None else s


def fmt_insn(ctx, ins, labels, notes=None):
    i, op, data, extra, w = ins
    so = ctx.so
    name, ek, dk, _, _ = OPS[op]
    ops = []; comment = ""
    if dk == "rel":
        ops.append(labels[i + 1 + data])
    elif dk == "func":
        ops.append("%d" % data); comment = ctx.fsig(data)
    elif dk == "local":
        ops.append("%d" % data); comment = ("param%d" % (data - 1)) if data >= 1 else ("local%d" % (-data))
    elif dk == "var":
        ops.append("%d" % data); v = so.vars[data]; comment = "%s %s" % (ctx.tname(v["type"]), v["name"])
    elif dk == "str":
        ops.append("%d" % data); comment = qstr(so.strings[data])
    elif dk in ("n", "line", "field", "enum"):
        ops.append("%d" % data)
    if ek == "imm_i":
        ops.append("%d" % i32(extra))
    elif ek == "imm_f":
        ops.append("0x%08x" % extra); comment = repr(f32(extra))
    elif ek == "type":
        t = i32(extra); ops.append("%d" % t); comment = ctx.tname(t)
    elif ek == "tidx":
        t = i32(extra); ops.append("%d" % t)
        if 0 <= t < len(so.types):
            flds = so.types[t]["fields"]
            fd = flds[data] if 0 <= data < len(flds) else None
            comment = "%s.%s" % (so.types[t]["name"], ("%s : %s" % (fd[0], ctx.tname(fd[1]))) if fd else "?%d" % data)
    elif ek == "enum":
        ops.append("%d" % i32(extra)); comment = ctx.tname(i32(extra))
    elif ek == "member":
        m = i32(extra); ops.append("%d" % m)
        e = so.enums[data - 10] if 10 <= data < 10 + len(so.enums) else None
        if e:
            mem = e["members"]
            comment = "%s[%d]" % (e["name"], m) if not mem else "%s::%s" % (e["name"], mem[m][0] if 0 <= m < len(mem) else "?")
    if dk is None and (w >> 16):
        # never seen in retail; keep the raw word so the listing still round-trips
        return "    .word     0x%08x                         ; %06x %s with nonzero data" % (w, i, name)
    if notes and i in notes:
        comment = (comment + " " if comment else "") + notes[i]
    txt = "    %-9s %s" % (name, ", ".join(ops))
    return "%-44s ; %06x%s" % (txt, i, (" " + comment) if comment else "")


def listing_for(insns, ctx, prefix, entries=None, notes=None):
    """entries: {word index: [func idx]} -> emit '.entry k' markers."""
    targets = sorted({i + 1 + d for i, op, d, e, w in insns if op in (4, 5)})
    labels = {t: "%s%04x" % (prefix, t) for t in targets}
    out = []
    for ins in insns:
        for fk in (entries or {}).get(ins[0], []):
            out += ["", ".entry %d   ; %s" % (fk, ctx.fsig(fk))]
        if ins[0] in labels:
            out.append("  %s:" % labels[ins[0]])
        out.append(fmt_insn(ctx, ins, labels, notes))
    end = insns[-1][0] + (2 if insns[-1][1] in EXTRA else 1) if insns else 0
    if end in labels:
        out.append("  %s:" % labels[end])
    return out


def check_frame(body, f, anomalies, where):
    """ENTER n first, every RET m has m == n + nparams, LADDR within frame."""
    np_ = len(f["params"])
    if not body or body[0][1] != 0x01:
        anomalies.append("%s: function does not start with ENTER" % where); return
    L = body[0][2]
    for i, op, d, e, w in body:
        if op == 0x02 and d != L + np_:
            anomalies.append("%s: RET %d != locals %d + params %d at %d" % (where, d, L, np_, i))
        if op == 0x15 and not (-(L - 1) <= d <= np_):
            anomalies.append("%s: LADDR %d outside frame at %d" % (where, d, i))
        if op == 0x01 and (i, op, d, e, w) != body[0]:
            anomalies.append("%s: ENTER inside body at %d" % (where, i))


def disassemble(name, blob, hist, anomalies):
    so = Script.parse(blob); ctx = Ctx(so)
    if so.serialize() != blob:
        anomalies.append("%s: container re-serialize mismatch" % name)
    stats = collections.Counter()
    L = ["; %s" % name,
         "; code %d words, %d strings, %d types, %d enums, %d subscripts, %d vars, %d funcs"
         % (len(so.code), len(so.strings), len(so.types), len(so.enums), len(so.subscripts), len(so.vars), len(so.funcs)),
         "; type ids: 1 int, 2 float, 3 string, 4 void, 7 label(const char*), 10+ enums, 100+ types, -1 unlinked",
         ".version %d" % so.version, ""]
    L.append(".strings")
    for k, s in enumerate(so.strings):
        L.append("  %d %s" % (k, qstr(s)))
    L += ["", ".types"]
    for k, t in enumerate(so.types):
        L.append("  %d %s ext=%d parent=%s" % (k + 100, t["name"], t["external"], nm(t["parent"])))
        for fi, (fn, ft) in enumerate(t["fields"]):
            L.append("    .field %d %s type=%d   ; %s" % (fi, fn, ft, ctx.tname(ft)))
    L += ["", ".enums"]
    for k, e in enumerate(so.enums):
        L.append("  %d %s ext=%d" % (k + 10, e["name"], e["external"]))
        for mn, mv in (e["members"] or []):
            L.append("    .member %s = %d" % (mn, mv))
    L += ["", ".subscripts"]
    for sb in so.subscripts:
        L.append("  %d %s" % (sb["id"], nm(sb["name"])))
    L += ["", ".funcs   ; external=1: game builtin bound by name; off= is recomputed from .entry markers"]
    for k, f in enumerate(so.funcs):
        L.append("  %d %s ret=%d ext=%d idx=%d line=%d off=%d sub=%d inst=%d ivar=%d gvar=%d also=%d%s params=%s   ; %s" % (
            k, f["name"], f["ret"], f["external"], f["unused"], f["x14"], f["offset"], f["sub"], f["xC"], f["varA"], f["varB"], f["x18"],
            (" event=%d" % f["x19"]) if "x19" in f else "", ",".join(str(p) for p in f["params"]) or "-", ctx.fsig(k)))
    L += ["", ".vars"]
    for k, v in enumerate(so.vars):
        L.append("  %d %s type=%d ext=%d slot=%d   ; %s" % (k, v["name"], v["type"], v["external"], v["slot"], ctx.tname(v["type"])))
        if v["init"]:
            insns = decode(v["init"])
            for ins in insns:
                hist[ins[1]] += 1
            stats["init_words"] += len(v["init"]); stats["init_insns"] += len(insns)
            Analyzer(ctx, insns, 4, 0, anomalies, "%s var %s init" % (name, v["name"])).run()
            L += ["    .init"] + ["  " + x for x in listing_for(insns, ctx, "I%d_" % k)] + ["    .endinit"]
    insns = decode(so.code)
    for ins in insns:
        hist[ins[1]] += 1
    stats["code_words"] = len(so.code); stats["code_insns"] = len(insns)
    by_off = {}
    for k, f in enumerate(so.funcs):
        if not f["external"]:
            by_off.setdefault(f["offset"], []).append(k)
    at = {ins[0]: n for n, ins in enumerate(insns)}
    for off in by_off:
        if off not in at:
            anomalies.append("%s: function offset %d not on an instruction boundary" % (name, off))
    starts = sorted(o for o in by_off if o in at)
    reach_all = set(); notes = {}
    for n, off in enumerate(starts):
        end = starts[n + 1] if n + 1 < len(starts) else len(so.code)
        body = [x for x in insns[at[off]:] if x[0] < end]
        f = so.funcs[by_off[off][0]]
        where = "%s %s" % (name, f["name"])
        check_frame(body, f, anomalies, where)
        an = Analyzer(ctx, body, f["ret"], len(f["params"]), anomalies, where)
        maxd, reach = an.run(); notes.update(an.notes)
        stats["max_eval_depth"] = max(stats["max_eval_depth"], maxd)
        stats["ret_count_%d" % min(3, sum(1 for x in body if x[1] == 0x02))] += 1
        reach_all.update(body[k][0] for k in reach)
    for i, op, d, e, w in insns:
        if i not in reach_all:
            if op == 0x3B:
                stats["unreachable_LINE"] += 1
            else:
                stats["unreachable_" + OPS[op][0]] += 1
    stats["functions"] = len(starts)
    L += ["", ".code"] + listing_for(insns, ctx, "L", by_off, notes) + ["", ".tail %d" % len(so.tail)]
    return "\n".join(L) + "\n", so, stats


def iter_scripts(args):
    if args.so_dir:
        d = Path(args.so_dir)
        for p in sorted(d.iterdir()):
            if p.suffix.upper() == ".SO":
                yield p.name.replace("__", "/"), p.read_bytes()
        return
    sys.path.insert(0, str(HERE.parent))
    from disc_progress import Disc
    disc = Disc(args.iso)
    try:
        for path, base, size in disc.files:
            if not path.upper().endswith(".HOG"):
                continue
            for src, addr, ln in disc.members(path, base, size):
                if src.upper().endswith(".SO"):
                    yield src, disc.read(addr, ln)
    finally:
        disc.stream.close()


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--iso"); ap.add_argument("--so-dir")
    ap.add_argument("--script", help="ISO path of one script, e.g. GAMEDATA/BELARUS1/SCRIPTS.HOG/INIT.SO")
    ap.add_argument("--all", action="store_true")
    ap.add_argument("--out", required=True)
    args = ap.parse_args()
    if not (args.iso or args.so_dir) or not (args.all or args.script):
        ap.error("need --iso/--so-dir and --all/--script")
    out = Path(args.out); out.mkdir(parents=True, exist_ok=True)
    hist = collections.Counter(); anomalies = []; total = collections.Counter(); n = 0
    per = {}
    for name, blob in iter_scripts(args):
        if args.script and name.upper() != args.script.upper():
            continue
        text, so, stats = disassemble(name, blob, hist, anomalies)
        (out / (name.replace("/", "__") + ".lst")).write_text(text, encoding="utf-8")
        md = stats.pop("max_eval_depth", 0); total.update(stats); n += 1
        total["max_eval_depth"] = max(total["max_eval_depth"], md); stats["max_eval_depth"] = md
        per[name] = dict(version=so.version, **stats)
    if not n:
        ap.exit(1, "no script matched\n")
    rep = dict(scripts=n, totals=dict(total), opcode_histogram={"0x%02x %s" % (k, OPS[k][0]): v for k, v in sorted(hist.items())},
               opcodes_used=len(hist), opcodes_defined=len(OPS), anomalies=anomalies, per_script=per)
    (out / "stats.json").write_text(json.dumps(rep, indent=1))
    lines = ["scripts: %d" % n, "totals: %s" % dict(total), "opcodes used: %d of %d defined" % (len(hist), len(OPS)),
             "anomalies: %d" % len(anomalies)] + ["  " + a for a in anomalies[:200]] + ["histogram:"] + \
            ["  0x%02x %-9s %7d" % (k, OPS[k][0], v) for k, v in sorted(hist.items())]
    (out / "stats.txt").write_text("\n".join(lines) + "\n")
    print("\n".join(lines[:4 + min(len(anomalies), 30)]))


if __name__ == "__main__":
    main()
