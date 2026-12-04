"""Run cBBoxMan's retail VU0 batch against the eight-corner visibility model."""

import random
from collections import defaultdict

from .check_packets import execute
from .fog_shadow import bits
from .visibility import box_test, box_visibility, triangle_test


def check(ins):
    rng = random.Random(0xB0)
    checked = 0
    flags = set()
    for i in range(160):
        count = 1 + i % 5
        threshold = rng.choice((-3, 0, 1, 4))
        mem = defaultdict(lambda: [0.0] * 4)
        mem[0] = [count, 0, threshold, 0]
        view = [(1, 0, 0, 0), (0, 1, 0, 0), (0, 0, 1, 0), (0, 0, 0, 4)]
        if i % 3 == 1:
            view = [(1, 0.5, 0, 0.25), (0, 1, 0.5, 0), (-0.125, 0, 1, 0), (2, -1, 0.25, -4)]
        for j, col in enumerate(view, 1):
            mem[j] = list(col)
        address = 5
        expected = []
        for j in range(count):
            low = [rng.choice((-6, -4, -3.75, -1, 0, 0.5, 1, 4, 4.25)) for _ in range(3)]
            high = [v + rng.choice((0, 0.25, 1, 2, 8)) for v in low]
            with_local = (i + j) % 2
            mem[address], mem[address + 1] = [*low, with_local], [*high, 0]
            address += 2
            local = None
            if with_local:
                local = [(1, 0, 0.25, 0), (0, 0.5, 0, 0), (0, 0, 1, 0), (j - 2, i % 4, 0, 1)]
                for col in local:
                    mem[address] = list(col)
                    address += 1
            expected.append(box_visibility(low, high, view, threshold, local))
        vf = defaultdict(lambda: [0.0] * 4)
        vf["vf00"] = [0.0, 0.0, 0.0, 1.0]
        execute(ins, 0, 0x7F, mem, vf, defaultdict(int), 160 * count)
        for j, (word, z) in enumerate(expected, 5):
            assert mem[j][0] == word and bits(mem[j][2]) == bits(z), (i, j, mem[j], word, z)
            flags.add(word)
            checked += 1
    assert flags == {1, 2, 4, 0x11, 0x12, 0x14, 0x80}
    return checked


def check_queries(ins):
    rng = random.Random(0xD8)
    outcomes = {0x81: set(), 0xD8: set()}
    count = 0

    def vector():
        return [rng.choice((-3, -1.25, -1, 0, 1, 1.25, 3)) for _ in range(3)]

    for i in range(384):
        matrix = [(1, 0, 0.5, 0), (0, 1, 0, 0.25), (0, 0, 1, 0), (i % 3 - 1, 0, 0, 3)]
        low = tuple(rng.randrange(-4, 1) for _ in range(3))
        high = tuple(v + rng.randrange(1, 6) for v in low)
        endpoints = [vector(), vector()]
        tri = [vector(), vector(), vector()]
        for entry, args, expected in (
            (0x81, [low, high], box_test(low, high, endpoints, matrix)),
            (0xD8, tri, triangle_test(tri, matrix)),
        ):
            mem = dict(enumerate([*matrix, *([*p, 1] for p in endpoints)]))
            vf = defaultdict(lambda: [0.0] * 4)
            vf["vf00"] = [0.0, 0.0, 0.0, 1.0]
            for j, v in enumerate(args, 1):
                vf[f"vf{j:02}"] = [*v, 1.0]
            vi = defaultdict(int)
            execute(ins, entry, None, mem, vf, vi, 130)
            assert vi["vi01"] == int(expected), (i, entry, args, endpoints, expected)
            outcomes[entry].add(expected)
            count += 1
    assert all(values == {True, False} for values in outcomes.values())
    return count
