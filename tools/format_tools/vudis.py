"""Minimal PS2 VU0/VU1 microcode disassembler (upper/lower instruction pairs).

Usage:  python vudis.py code.bin [--base N] [--entry NAME=ADDR ...]
        disassemble(code_bytes) -> list of (addr, upper_text, lower_text, flags)

Each 64-bit instruction is lower word (bits 0-31) + upper word (bits 32-63), little endian.
Addresses are in instruction units (8 bytes); branch targets = addr + 1 + imm11.
Only the standard VU instruction set is covered (Sony VU User's Manual).
"""
import struct, sys

BC = "xyzw"
REG = lambda n: "vf%02d" % n
IREG = lambda n: "vi%02d" % n


def dest(d):
    return "".join(c for i, c in enumerate("xyzw") if d & (8 >> i))


def _upper(w):
    d = dest((w >> 21) & 15)
    ft, fs, fd = (w >> 16) & 31, (w >> 11) & 31, (w >> 6) & 31
    op = w & 63
    bc = BC[w & 3]
    if op < 0x1C:
        name = ["ADD", "SUB", "MADD", "MSUB", "MAX", "MINI", "MUL"][op >> 2] + bc
        return "%s.%s %s, %s, %s%s" % (name, d, REG(fd), REG(fs), REG(ft), bc)
    t = {0x1C: ("MULq", "Q"), 0x1D: ("MAXi", "I"), 0x1E: ("MULi", "I"), 0x1F: ("MINIi", "I"),
         0x20: ("ADDq", "Q"), 0x21: ("MADDq", "Q"), 0x22: ("ADDi", "I"), 0x23: ("MADDi", "I"),
         0x24: ("SUBq", "Q"), 0x25: ("MSUBq", "Q"), 0x26: ("SUBi", "I"), 0x27: ("MSUBi", "I")}
    if op in t:
        return "%s.%s %s, %s, %s" % (t[op][0], d, REG(fd), REG(fs), t[op][1])
    t3 = {0x28: "ADD", 0x29: "MADD", 0x2A: "MUL", 0x2B: "MAX", 0x2C: "SUB", 0x2D: "MSUB", 0x2E: "OPMSUB",
          0x2F: "MINI"}
    if op in t3:
        return "%s.%s %s, %s, %s" % (t3[op], d, REG(fd), REG(fs), REG(ft))
    if op >= 0x3C:
        e = (fd << 2) | (w & 3)
        if e < 16:
            name = ["ADDA", "SUBA", "MADDA", "MSUBA"][e >> 2] + bc
            return "%s.%s ACC, %s, %s%s" % (name, d, REG(fs), REG(ft), bc)
        if e < 24:
            name = ("ITOF" if e < 20 else "FTOI") + ["0", "4", "12", "15"][e & 3]
            return "%s.%s %s, %s" % (name, d, REG(ft), REG(fs))
        if e < 28:
            return "MULA%s.%s ACC, %s, %s%s" % (bc, d, REG(fs), REG(ft), bc)
        t = {28: ("MULAq", "Q"), 30: ("MULAi", "I"), 32: ("ADDAq", "Q"), 33: ("MADDAq", "Q"),
             34: ("ADDAi", "I"), 35: ("MADDAi", "I"), 36: ("SUBAq", "Q"), 37: ("MSUBAq", "Q"),
             38: ("SUBAi", "I"), 39: ("MSUBAi", "I")}
        if e in t:
            return "%s.%s ACC, %s, %s" % (t[e][0], d, REG(fs), t[e][1])
        if e == 29:
            return "ABS.%s %s, %s" % (d, REG(ft), REG(fs))
        if e == 31:
            return "CLIPw.xyz %s, %s" % (REG(fs), REG(ft))
        t = {40: "ADDA", 41: "MADDA", 42: "MULA", 44: "SUBA", 45: "MSUBA", 46: "OPMULA"}
        if e in t:
            return "%s.%s ACC, %s, %s" % (t[e], d, REG(fs), REG(ft))
        if e == 47:
            return "NOP"
    return "UPPER?? %08x" % w


def _s11(w):
    v = w & 0x7FF
    return v - 0x800 if v & 0x400 else v


def _lower(w, addr, mask=0x7FF):
    """returns (text, branch_target or None); targets wrap at the micro memory size"""
    op = w >> 25
    d = dest((w >> 21) & 15)
    ft, fs, fd = (w >> 16) & 31, (w >> 11) & 31, (w >> 6) & 31
    fsf, ftf = BC[(w >> 21) & 3], BC[(w >> 23) & 3]
    if op == 0x40:
        sub = w & 63
        if sub == 0x30: return "IADD %s, %s, %s" % (IREG(fd), IREG(fs), IREG(ft)), None
        if sub == 0x31: return "ISUB %s, %s, %s" % (IREG(fd), IREG(fs), IREG(ft)), None
        if sub == 0x32:
            imm = fd - 32 if fd & 16 else fd
            return "IADDI %s, %s, %d" % (IREG(ft), IREG(fs), imm), None
        if sub == 0x34: return "IAND %s, %s, %s" % (IREG(fd), IREG(fs), IREG(ft)), None
        if sub == 0x35: return "IOR %s, %s, %s" % (IREG(fd), IREG(fs), IREG(ft)), None
        if sub >= 0x3C:
            e = w & 0x7FF
            if e == 0x33C:
                if w == 0x8000033C: return "NOP", None
                return "MOVE.%s %s, %s" % (d, REG(ft), REG(fs)), None
            t = {
                0x33D: lambda: "MR32.%s %s, %s" % (d, REG(ft), REG(fs)),
                0x37C: lambda: "LQI.%s %s, (%s++)" % (d, REG(ft), IREG(fs)),
                0x37D: lambda: "SQI.%s %s, (%s++)" % (d, REG(fs), IREG(ft)),
                0x37E: lambda: "LQD.%s %s, (--%s)" % (d, REG(ft), IREG(fs)),
                0x37F: lambda: "SQD.%s %s, (--%s)" % (d, REG(fs), IREG(ft)),
                0x3BC: lambda: "DIV Q, %s%s, %s%s" % (REG(fs), fsf, REG(ft), ftf),
                0x3BD: lambda: "SQRT Q, %s%s" % (REG(ft), ftf),
                0x3BE: lambda: "RSQRT Q, %s%s, %s%s" % (REG(fs), fsf, REG(ft), ftf),
                0x3BF: lambda: "WAITQ",
                0x3FC: lambda: "MTIR %s, %s%s" % (IREG(ft), REG(fs), fsf),
                0x3FD: lambda: "MFIR.%s %s, %s" % (d, REG(ft), IREG(fs)),
                0x3FE: lambda: "ILWR.%s %s, (%s)" % (d, IREG(ft), IREG(fs)),
                0x3FF: lambda: "ISWR.%s %s, (%s)" % (d, IREG(ft), IREG(fs)),
                0x43C: lambda: "RNEXT.%s %s, R" % (d, REG(ft)),
                0x43D: lambda: "RGET.%s %s, R" % (d, REG(ft)),
                0x43E: lambda: "RINIT R, %s%s" % (REG(fs), fsf),
                0x43F: lambda: "RXOR R, %s%s" % (REG(fs), fsf),
                0x67C: lambda: "MFP.%s %s, P" % (d, REG(ft)),
                0x6BC: lambda: "XTOP %s" % IREG(ft),
                0x6BD: lambda: "XITOP %s" % IREG(ft),
                0x6FC: lambda: "XGKICK %s" % IREG(fs),
                0x73C: lambda: "ESADD P, %s" % REG(fs),
                0x73D: lambda: "ERSADD P, %s" % REG(fs),
                0x73E: lambda: "ELENG P, %s" % REG(fs),
                0x73F: lambda: "ERLENG P, %s" % REG(fs),
                0x77C: lambda: "EATANxy P, %s" % REG(fs),
                0x77D: lambda: "EATANxz P, %s" % REG(fs),
                0x77E: lambda: "ESUM P, %s" % REG(fs),
                0x7BC: lambda: "ESQRT P, %s%s" % (REG(fs), fsf),
                0x7BD: lambda: "ERSQRT P, %s%s" % (REG(fs), fsf),
                0x7BE: lambda: "ERCPR P, %s%s" % (REG(fs), fsf),
                0x7BF: lambda: "WAITP",
                0x7FC: lambda: "ESIN P, %s%s" % (REG(fs), fsf),
                0x7FD: lambda: "EATAN P, %s%s" % (REG(fs), fsf),
                0x7FE: lambda: "EEXP P, %s%s" % (REG(fs), fsf),
            }
            if e in t:
                return t[e](), None
        return "LOWER?? %08x" % w, None
    imm = _s11(w)
    tgt = (addr + 1 + imm) & mask
    if op == 0x00: return "LQ.%s %s, %d(%s)" % (d, REG(ft), imm, IREG(fs)), None
    if op == 0x01: return "SQ.%s %s, %d(%s)" % (d, REG(fs), imm, IREG(ft)), None
    if op == 0x04: return "ILW.%s %s, %d(%s)" % (d, IREG(ft), imm, IREG(fs)), None
    if op == 0x05: return "ISW.%s %s, %d(%s)" % (d, IREG(ft), imm, IREG(fs)), None
    if op in (0x08, 0x09):
        imm15 = (((w >> 21) & 15) << 11) | (w & 0x7FF)
        return "%s %s, %s, 0x%x" % ("IADDIU" if op == 8 else "ISUBIU", IREG(ft), IREG(fs), imm15), None
    if 0x10 <= op <= 0x13:
        return "%s vi01, 0x%06x" % (["FCEQ", "FCSET", "FCAND", "FCOR"][op - 0x10], w & 0xFFFFFF), None
    if 0x14 <= op <= 0x17:
        imm12 = ((w >> 21) & 1) << 11 | (w & 0x7FF)
        n = ["FSEQ", "FSSET", "FSAND", "FSOR"][op - 0x14]
        if op == 0x15: return "FSSET 0x%03x" % imm12, None
        return "%s %s, 0x%03x" % (n, IREG(ft), imm12), None
    if op == 0x18: return "FMEQ %s, %s" % (IREG(ft), IREG(fs)), None
    if op == 0x1A: return "FMAND %s, %s" % (IREG(ft), IREG(fs)), None
    if op == 0x1B: return "FMOR %s, %s" % (IREG(ft), IREG(fs)), None
    if op == 0x1C: return "FCGET %s" % IREG(ft), None
    if op == 0x20: return "B L%04x" % tgt, tgt
    if op == 0x21: return "BAL %s, L%04x" % (IREG(ft), tgt), tgt
    if op == 0x24: return "JR %s" % IREG(fs), None
    if op == 0x25: return "JALR %s, %s" % (IREG(ft), IREG(fs)), None
    if op in (0x28, 0x29):
        return "%s %s, %s, L%04x" % ("IBEQ" if op == 0x28 else "IBNE", IREG(ft), IREG(fs), tgt), tgt
    if 0x2C <= op <= 0x2F:
        return "%s %s, L%04x" % (["IBLTZ", "IBGTZ", "IBLEZ", "IBGEZ"][op - 0x2C], IREG(fs), tgt), tgt
    return "LOWER?? %08x" % w, None


def disassemble(code, base=0, vu0=False):
    mask = 0x1FF if vu0 else 0x7FF
    out = []
    for i in range(len(code) // 8):
        lo, up = struct.unpack_from("<II", code, i * 8)
        a = base + i
        flags = "".join(c for b, c in ((31, "I"), (30, "E"), (29, "M"), (28, "D"), (27, "T")) if up >> b & 1)
        u = _upper(up)
        if up >> 31 & 1:
            l, t = "LOI %.6g (0x%08x)" % (struct.unpack("<f", struct.pack("<I", lo))[0], lo), None
        else:
            l, t = _lower(lo, a, mask)
        out.append((a, u, l, flags, t))
    return out


def listing(code, base=0, entries=None, vu0=False):
    entries = entries or {}
    ins = disassemble(code, base, vu0)
    targets = {t for *_, t in ins if t is not None}
    rev = {}
    for k, v in entries.items():
        rev.setdefault(v, []).append(k)
    lines = []
    for a, u, l, f, t in ins:
        if a in rev:
            lines.append("")
            lines.append("; ---- entry %s" % ", ".join(rev[a]))
        if a in targets or a in rev:
            lines.append("L%04x:" % a)
        lines.append("  %04x  %-5s %-44s %s" % (a, f, u, l))
        if "E" in f:
            lines.append("        ; (end after next pair)")
    return "\n".join(lines)


def main(argv):
    import argparse
    ap = argparse.ArgumentParser()
    ap.add_argument("code")
    ap.add_argument("--base", type=lambda s: int(s, 0), default=0)
    ap.add_argument("--entry", action="append", default=[])
    ap.add_argument("--vu0", action="store_true", help="4 KB micro memory (branch wrap at 512)")
    a = ap.parse_args(argv)
    ent = {}
    for e in a.entry:
        k, v = e.split("=")
        ent[k] = int(v, 0)
    print(listing(open(a.code, "rb").read(), a.base, ent, a.vu0))


if __name__ == "__main__":
    main(sys.argv[1:])
