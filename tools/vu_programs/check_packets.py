"""Execute the retail VU instruction subset used by the packet and visibility checks."""

import re
import struct

from .fog_shadow import f32

LANES = "xyzw"


def execute(program, pc, end, mem, vf, vi, cycle_limit):
    """Stop before end, or execute through the E-bit delay pair when end is None."""
    q = literal = clip_flags = cycle = 0
    div_ready = {}
    clip_ready = {}
    sign_ready = {}
    sign_flags = 0
    pending = None
    while pc != end:
        assert cycle < cycle_limit, (pc, end)
        _, upper, lower, flags, target = program[pc]
        if end is None and "E" in flags:
            end = pc + 2
        q = div_ready.get(cycle, q)
        if cycle in sign_ready:
            mask, flags = sign_ready[cycle]
            sign_flags = (sign_flags & ~mask) | flags
        if cycle in clip_ready:
            clip_flags = ((clip_flags << 6) | clip_ready[cycle]) & 0xFFFFFF
        branch, pending = pending, None
        writes = []
        if upper != "NOP":
            op, args = upper.split(" ", 1)
            op, mask = op.split(".")
            dst, src, *rest = args.split(", ")
            if op == "CLIPw":
                w = abs(vf[src][3])
                flags = 0
                for k, value in enumerate(vf[dst][:3]):
                    flags |= (int(value > w) + 2 * int(value < -w)) << (2 * k)
                clip_ready[cycle + 4] = flags
            else:
                for c in mask:
                    k = LANES.index(c)
                    a = vf[src][k]
                    if op in ("FTOI0", "FTOI4"):
                        value = max(
                            -(1 << 31), min((1 << 31) - 1, int(a * (16 if op == "FTOI4" else 1)))
                        )
                    elif op == "ITOF0":
                        raw = int(a) & 0xFFFFFFFF
                        value = f32(raw if raw < 0x80000000 else raw - 0x100000000)
                    else:
                        rhs = rest[0]
                        if rhs == "Q":
                            b = q
                        elif rhs == "I":
                            b = literal
                        elif rhs[-1] in LANES:
                            b = vf[rhs[:-1]][LANES.index(rhs[-1])]
                        else:
                            b = vf[rhs][k]
                        if op == "MAX":
                            value = max(a, b)
                        elif op.startswith("MADD"):
                            value = vf["ACC"][k] + a * b
                        elif op.startswith("MUL"):
                            value = a * b
                        elif op.startswith("ADD"):
                            value = a + b
                        elif op.startswith("SUB"):
                            value = a - b
                        else:
                            raise AssertionError(upper)
                        value = f32(value)
                    writes.append((dst, k, value))
                if not op.startswith("FTOI"):
                    changed = sum(0x80 >> k for _, k, _ in writes)
                    negative = sum(0x80 >> k for _, k, v in writes if v < 0)
                    sign_ready[cycle + 4] = (changed, negative)
        op, _, args = lower.partition(" ")
        dst, *src = args.split(", ")
        if op.startswith(("LQ.", "LQI.", "SQI.", "SQ.", "ISW.", "ILW.", "ILWR.")):
            offset_text, reg, advance = re.fullmatch(r"(-?\d*)\((vi\d+)(\+\+)?\)", src[0]).groups()
            addr = vi[reg] + int(offset_text or 0)
            for c in op.split(".")[1]:
                k = LANES.index(c)
                if op.startswith("SQ"):
                    mem[addr][k] = vf[dst][k]
                elif op.startswith("ISW"):
                    mem[addr][k] = vi[dst] & 0xFFFF
                elif op.startswith("ILW"):
                    vi[dst] = int(mem[addr][k]) & 0xFFFF
                else:
                    writes.append((dst, k, mem[addr][k]))
            if advance:
                vi[reg] += 1
        elif op == "MR32.xyzw" or op == "MR32.zw":
            for c in op.split(".")[1]:
                k = LANES.index(c)
                writes.append((dst, k, vf[src[0]][(k + 1) % 4]))
        elif op.startswith("MOVE."):
            for c in op.split(".")[1]:
                k = LANES.index(c)
                writes.append((dst, k, vf[src[0]][k]))
        elif op == "MFIR.w":
            n = vi[src[0]] & 0xFFFF
            writes.append((dst, 3, n | 0xFFFF0000 if n & 0x8000 else n))
        elif op == "MTIR":
            vi[dst] = vf[src[0][:-1]][LANES.index(src[0][-1])] & 0xFFFF
        elif op in ("IADDIU", "IADDI"):
            vi[dst] = vi[src[0]] + int(src[1], 0)
        elif op == "IADD":
            vi[dst] = vi[src[0]] + vi[src[1]]
        elif op == "ISUBIU":
            vi[dst] = vi[src[0]] - int(src[1], 0)
        elif op == "IAND":
            vi[dst] = vi[src[0]] & vi[src[1]]
        elif op == "IOR":
            vi[dst] = vi[src[0]] | vi[src[1]]
        elif op == "B":
            pending = target
        elif op in ("IBNE", "IBEQ"):
            if (vi[dst] == vi[src[0]]) == (op == "IBEQ"):
                pending = target
        elif op in ("IBGTZ", "IBLTZ", "IBLEZ"):
            value = ((vi[dst] + 0x8000) & 0xFFFF) - 0x8000
            if {"IBGTZ": value > 0, "IBLTZ": value < 0, "IBLEZ": value <= 0}[op]:
                pending = target
        elif op == "ISUB":
            vi[dst] = vi[src[0]] - vi[src[1]]
        elif op == "DIV":
            numerator, denominator = (vf[r[:-1]][LANES.index(r[-1])] for r in src)
            div_ready[cycle + 7] = f32(numerator / denominator)
        elif op == "FCAND":
            vi[dst] = int(bool(clip_flags & int(src[0], 16)))
        elif op == "FCGET":
            vi[dst] = clip_flags & 0xFFF
        elif op == "FCSET":
            clip_flags = int(src[0], 16)
        elif op == "FMAND":
            # The visibility program reads sign bits only.
            assert not (vi[src[0]] & ~0xF0)
            vi[dst] = sign_flags & vi[src[0]]
        elif op == "FCOR":
            vi[dst] = int((clip_flags | int(src[0], 16)) == 0xFFFFFF)
        elif op == "LOI":
            literal = struct.unpack("<f", struct.pack("<I", int(args.split("(0x")[1][:-1], 16)))[0]
        else:
            assert op == "NOP", lower
        for dst, k, value in writes:
            vf[dst][k] = value
        pc = pc + 1 if branch is None else branch
        cycle += 1


def packet_bytes(qwords):
    return b"".join(
        struct.pack("<f", v) if isinstance(v, float) else struct.pack("<I", v & 0xFFFFFFFF)
        for qword in qwords
        for v in qword
    )
