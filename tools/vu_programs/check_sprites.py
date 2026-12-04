"""Run the paired arithmetic and memory instructions of the retail two-vertex loops."""

import itertools
import re
import struct
from collections import defaultdict

from .fog_shadow import f32
from .sprites import draw_packet

LANES = "xyzw"


def run_draw(
    program,
    entry,
    points,
    colours,
    columns,
    scale,
    offset,
    viewport,
    texture_scale,
    texture_offset,
    tags,
):
    # Enter immediately after the common setup at 0000. Keep both input arrays
    # adjacent as they are in VU memory, including the loop's speculative reads.
    stream = 80
    packet = 400
    mem = defaultdict(lambda: [0.0] * 4)
    for i, record in enumerate([*points, *colours]):
        mem[stream + i] = list(record)
    mem[44], mem[45], mem[packet + 3] = map(list, (texture_scale, texture_offset, tags))
    mem[14] = [*viewport, 0, 0]
    vf = defaultdict(lambda: [0.0] * 4)
    vf["vf00"] = [0.0, 0.0, 0.0, 1.0]
    for i, vector in enumerate([*columns, scale, offset], 1):
        vf[f"vf{i:02}"] = list(vector)
    vi = defaultdict(int, vi02=len(points), vi08=stream, vi12=packet, vi10=0x7FFF)
    pc, end = {20: (0xBE, 0xF1), 21: (0x116, 0x14D), 25: (0x337, 0x376), 26: (0x39B, 0x3E8)}[entry]
    q = literal = clip_flags = cycle = 0
    div_ready = {}
    clip_ready = {}
    pending = None
    while pc != end:
        assert cycle < 75 + 60 * len(points)
        _, upper, lower, _, target = program[pc]
        q = div_ready.get(cycle, q)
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
                    if op == "FTOI0":
                        value = int(a)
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
                        if op.startswith("MADD"):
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
        op, _, args = lower.partition(" ")
        dst, *src = args.split(", ")
        if op.startswith(("LQ.", "LQI.", "SQI.", "SQ.", "ISW.")):
            offset_text, reg, advance = re.fullmatch(r"(-?\d*)\((vi\d+)(\+\+)?\)", src[0]).groups()
            addr = vi[reg] + int(offset_text or 0)
            for c in op.split(".")[1]:
                k = LANES.index(c)
                if op.startswith("SQ"):
                    mem[addr][k] = vf[dst][k]
                elif op.startswith("ISW"):
                    mem[addr][k] = vi[dst] & 0xFFFF
                else:
                    writes.append((dst, k, mem[addr][k]))
            if advance:
                vi[reg] += 1
        elif op == "MR32.xyzw" or op == "MR32.zw":
            for c in op.split(".")[1]:
                k = LANES.index(c)
                writes.append((dst, k, vf[src[0]][(k + 1) % 4]))
        elif op == "MOVE.z":
            writes.append((dst, 2, vf[src[0]][2]))
        elif op == "MFIR.w":
            n = vi[src[0]] & 0xFFFF
            writes.append((dst, 3, n | 0xFFFF0000 if n & 0x8000 else n))
        elif op in ("IADDIU", "IADDI"):
            vi[dst] = vi[src[0]] + int(src[1], 0)
        elif op == "IADD":
            vi[dst] = vi[src[0]] + vi[src[1]]
        elif op == "IBGTZ":
            if vi[dst] > 0:
                pending = target
        elif op == "DIV":
            numerator, denominator = (vf[r[:-1]][LANES.index(r[-1])] for r in src)
            div_ready[cycle + 7] = f32(numerator / denominator)
        elif op == "FCAND":
            vi[dst] = int(bool(clip_flags & int(src[0], 16)))
        elif op == "LOI":
            literal = struct.unpack("<f", struct.pack("<I", int(args.split("(0x")[1][:-1], 16)))[0]
        else:
            assert op == "NOP", lower
        for dst, k, value in writes:
            vf[dst][k] = value
        pc = pc + 1 if branch is None else branch
        cycle += 1
    return [tuple(mem[addr]) for addr in range(packet + (3 if entry == 26 else 5), vi["vi08"])]


def packet_bytes(qwords):
    return b"".join(
        struct.pack("<f", v) if isinstance(v, float) else struct.pack("<I", v & 0xFFFFFFFF)
        for qword in qwords
        for v in qword
    )


def check(instructions):
    def compare(entry, points, columns):
        colours = [(3 * i, 255 - i, 128, 1 + i) for i in range(len(points))]
        scale, offset, viewport = (16, 24, 32, 0), (117, 259, -31, 0), (0.5, 0.25)
        args = (
            entry,
            points,
            colours,
            columns,
            scale,
            offset,
            viewport,
            (0.5, -0.25, 2, -1),
            (0.75, 1.5, -0.5, 0.25),
            (1, 0x612F4000, 1, 0x602F4000),
        )
        actual = run_draw(instructions, *args)
        expected = draw_packet(*args)
        assert packet_bytes(actual) == packet_bytes(expected), (
            entry,
            points,
            columns,
            actual,
            expected,
        )
        return len(expected)

    total = 0
    for entry, n, wx, wy, z, w in itertools.product(
        (20, 21, 25, 26), (1, 3, 8), (0, 2), (0, -1), (0, 2), (-8.5, 8.5)
    ):
        columns = [(1, 0, 0, wx), (0, 1, 0, wy), (0, 0, 1, 0), (0.25, -0.5, z, w)]
        points = [(i - 3, 2 * (i % 3), (-1) ** i * i, (1 + i) / 4) for i in range(n)]
        total += compare(entry, points, columns)
    for entry in (20, 21, 25, 26):
        columns = [(1, 0, 0, 0), (0, 1, 0, 0), (0, 0, 1, 0), (0, 0, 0, 4)]
        for axis in range(3):
            points = []
            for value in (-4.25, -4, -3.75, 3.75, 4, 4.25):
                point = [0, 0, 0, 1]
                point[axis] = value
                points.append(point)
            total += compare(entry, points, columns)
    return total
