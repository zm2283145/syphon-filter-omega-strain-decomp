"""Evaluate the ordinary and guarded character-strip loops on four-index groups."""

import random

from .strip import guarded_triangle_flags, triangle_flags


def evaluate(ins, backclip, points, qs, restart, guarded=False):
    # Registers just before the SUB at 0477/0510. vf12 and vf20 span the previous edge.
    vf = {
        "vf09": points[2][:],
        "vf10": points[3][:],
        "vf11": points[4][:],
        "vf12": points[1][:],
        "vf20": [a - b for a, b in zip(points[0], points[1])],
        "vf30": [1000, 1000, 1000, 1001],
        "vf04": [0, 0, qs[1], 0],
    }
    vi = {f"vi{i:02}": 0 for i in range(16)}
    vi.update(vi12=0x8000, vi15=0x20, vi02=0x0110)
    if guarded:
        vi["vi15"] = 0x20 if backclip else 0
        vf.update(
            vf14=[0, 0, 0, 190001],
            vf15=[0, 0, 0, 1025],
            vf16=[0, 0, 0, 3095],
            vf26=points[0][:],
            vf28=points[1][:],
            vf31=[0, 0, 65534, 0],
        )
    sign, clips, events = {}, {}, []
    first, stop = (0x510, 0x548) if backclip else (0x477, 0x4A0)
    if guarded:
        first, stop = 0x581, 0x5DA
    for pc in range(first, stop + 1):
        _, up, lo, _, target = ins[pc]
        op, _, args = up.partition(" ")
        dest, *src = args.split(", ")
        if op.startswith(("SUB.", "OPMULA.", "OPMSUB.")):
            a, b = (vf[s] for s in src)
            if op.startswith("SUB."):
                result = [a[i] - b[i] for i in range(3)]
            else:
                result = [a[(i + 1) % 3] * b[(i + 2) % 3] for i in range(3)]
                if op.startswith("OPMSUB."):
                    result = [vf["ACC"][i] - result[i] for i in range(3)]
                    sign[pc] = 0x20 if result[2] < 0 else 0
            vf.setdefault(dest, [0] * 4)[:3] = result
        elif op.startswith("MULz."):
            a, b = vf[src[0]][:], vf[src[1][:-1]][2]
            out = vf.setdefault(dest, [0] * 4)
            for c in op.split(".")[1]:
                i = "xyzw".index(c)
                out[i] = a[i] * b
        elif op == "CLIPw.xyz":
            a, w = vf[dest], abs(vf[src[0]][3])
            clips[pc] = sum((int(a[k] > w) + 2 * int(a[k] < -w)) << (2 * k) for k in range(3))
        else:
            assert op in ("NOP", "FTOI4.xyzw", "FTOI4.xyz", "ADDx.xyzw", "MINI.z"), (pc, op)
        op, _, args = lo.partition(" ")
        dest, *src = args.split(", ")
        if op == "LQ.xyz":
            assert dest == "vf12"
            vf[dest] = points[5][:]
        elif op == "LQ.xyzw" and src[0].startswith("38("):
            i = int(src[0][-3:-1]) - 6
            vf[dest] = [0, 0, qs[i + 2], 0]
        elif op.startswith("ILWR."):
            vi[dest] = 0xFF80 if restart["xyzw".index(op[-1])] else 0
        elif op == "FMAND":
            vi[dest] = sign[pc - 4] & vi[src[0]]
        elif op in ("FCAND", "FCOR"):
            history = 0
            for addr in [a for a in clips if a <= pc - 4][-4:]:
                history = (history << 6) | clips[addr]
            mask = int(src[0], 16)
            vi[dest] = (
                int(bool(history & mask)) if op == "FCAND" else int((history | mask) == 0xFFFFFF)
            )
        elif op in ("IADDIU", "IADDI"):
            vi[dest] = (vi[src[0]] + int(src[1], 0)) & 0xFFFF
        elif op in ("IAND", "IOR"):
            vi[dest] = vi[src[0]] & vi[src[1]] if op == "IAND" else vi[src[0]] | vi[src[1]]
        elif op == "IBNE":
            assert target and ins[target][2].startswith("IBNE")
            vertex = ins[target][2].split()[1].rstrip(",")
            assert ins[target + 1][2] == f"IOR {vertex}, {vertex}, vi12"
            steep = bool(vi[dest])
            events.append((bool(vi[vertex] & 0x8000 or steep), steep and vi[vertex] == vi["vi02"]))
            if len(events) == 4:
                return events
        else:
            assert op in ("NOP", "IADDI", "LQ.xyzw", "SQI.xyzw", "SQI.xyz"), (pc, op)


def check(ins):
    assert ins[0x44E][2] == "LOI 1000 (0x447a0000)" and ins[0x44F][1] == "ADDi.xyzw vf30, vf00, I"
    rng = random.Random(27)
    outputs = set()
    count = 0
    for k in range(256):
        pts = [
            [rng.randrange(-6, 7), rng.randrange(-6, 7), rng.choice((-4096, -128, 0, 128, 4096)), 1]
            for i in range(6)
        ]
        if k % 8 == 0:
            pts[2] = pts[1][:]
        qs = [rng.choice((0.125, 0.5, 1, 2)) for i in pts]
        restart = [bool(rng.randrange(2)) for i in range(4)]
        for backclip in (False, True):
            expected = [
                triangle_flags(*pts[i : i + 3], qs[i + 1], bool(i % 2), backclip, restart[i])
                for i in range(4)
            ]
            assert evaluate(ins, backclip, pts, qs, restart) == expected, (
                pts,
                qs,
                restart,
                backclip,
                expected,
            )
            outputs.update(expected)
            count += 4
    assert len(outputs) == 3
    return count


def check_guarded(ins):
    # Each constant is consumed by the upper half of the NEXT pair.
    for pc, raw, reg in ((0x577, 3094, "vf16"), (0x578, 190000, "vf14"), (0x579, 1024, "vf15")):
        assert ins[pc][2].startswith(f"LOI {raw} (")
        assert ins[pc + 1][1] == f"ADDi.w {reg}, vf00, I"
    rng = random.Random(0x576)
    checks = 0
    for n in range(640):
        pts = [
            [rng.randrange(1040, 3080), rng.randrange(1040, 3080), rng.randrange(1040, 190000), 1]
            for i in range(6)
        ]
        i = rng.randrange(6)
        axis = n % 3
        lo, hi = 1025, 190001 if axis == 2 else 3095
        pts[i][axis] = rng.choice((lo - 1, lo, lo + 1, hi - 1, hi, hi + 1))
        qs = [rng.choice((0.125, 0.5, 1, 2)) for i in pts]
        restart = [bool(rng.randrange(4) == 0) for i in range(4)]
        for backclip in (False, True):
            expected = [
                guarded_triangle_flags(
                    *pts[i : i + 3], qs[i + 1], bool(i % 2), backclip, restart[i]
                )
                for i in range(4)
            ]
            assert evaluate(ins, backclip, pts, qs, restart, True) == expected, (n, pts, backclip)
            checks += 4
    return checks
