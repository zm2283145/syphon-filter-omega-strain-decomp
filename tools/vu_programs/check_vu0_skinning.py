"""Run VU0 page 1 and page 2 dispatch slots from their retail instruction streams."""

import random
from collections import defaultdict

from .check_packets import execute, packet_bytes
from .fog_shadow import f32
from .vu0_skinning import skin_positions


def check(ins):
    rng = random.Random(0x481810)
    total = 0
    for case in range(192):
        n = 1 + case % 10
        group_count = 1 + (case // 4) % 3
        mem = defaultdict(lambda: [0.0] * 4)
        vf = defaultdict(lambda: [0.0] * 4)
        vf["vf00"] = [0.0, 0.0, 0.0, 1.0]
        mem[103] = [n, 0, group_count, 0]
        packed = [[f32(32896 + rng.uniform(-50, 50)) for _ in range(3)] + [1.0] for _ in range(n)]
        for j, v in enumerate(packed):
            mem[4 + 2 * j] = v[:]
            mem[5 + 2 * j] = [17.0, 19.0, 23.0, 29.0]
        spans, matrices = [], {}
        ptr = 4 + n * 2
        for group in range(group_count):
            size = rng.randint(1, n)
            first = rng.randint(0, n - size) if group else 0
            encoded = 28 + group * 7
            address = 112 + 4 * group
            columns = [(1, -0.5, 0, 0.25), (0.25, 1, 0.5, 0), (0, -0.5, 1, 0), (-2, group, 2, 1)]
            matrices[address] = columns
            for j, col in enumerate(columns):
                mem[address + j] = list(col)
            mem[102 - group] = [15, size, encoded, first]
            weights = [rng.choice((0.125, 0.25, 0.5, 0.75, 1.0)) for _ in range(size)]
            spans.append((first, encoded, weights))
            if group_count > 1:
                for j in range(0, size, 4):
                    lanes = weights[j : j + 4]
                    mem[ptr] = lanes + [0.0] * (4 - len(lanes))
                    ptr += 1
        expected = skin_positions(packed, matrices, spans, rigid_count=mem[102][1])
        execute(ins, 2 * (case % 24), None, mem, vf, defaultdict(int), 200 + n * 80)
        assert packet_bytes(mem[5 + 2 * j] for j in range(len(expected))) == packet_bytes(
            expected
        ), case
        for j, v in enumerate(packed):
            assert mem[4 + 2 * j] == v
            if j >= len(expected):
                assert mem[5 + 2 * j] == [17.0, 19.0, 23.0, 29.0]
        total += len(expected)
    return total


def check_load_only(ins):
    for slot in range(24):
        header = [slot, 0x80000001, 0x13572468, 0xFEDCBA98]
        vf = defaultdict(lambda: [0.0] * 4)
        mem = {102: header[:]}
        execute(ins, 2 * slot, None, mem, vf, defaultdict(int), 8)
        assert vf["vf01"] == header and mem == {102: header}
    return 24
