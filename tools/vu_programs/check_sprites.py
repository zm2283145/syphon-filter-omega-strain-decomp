"""Run the paired arithmetic and memory instructions of the retail two-vertex loops."""

import itertools
from collections import defaultdict

from .check_packets import execute, packet_bytes
from .sprites import draw_packet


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
    execute(program, pc, end, mem, vf, vi, 75 + 60 * len(points))
    return [tuple(mem[addr]) for addr in range(packet + (3 if entry == 26 else 5), vi["vi08"])]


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
