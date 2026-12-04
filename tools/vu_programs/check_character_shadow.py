"""Compare program 28's rigid and blended paths and both packet exits with its retail VU pairs."""

import random
from collections import defaultdict

from .character_shadow import blended_positions, rigid_position, shadow_packet
from .check_packets import execute, packet_bytes


def check(instructions):
    rng = random.Random(28)
    checked = 0
    for case in range(180):
        top, cache, matrix = 256, 32, 115
        count = 1 + case % 12
        npositions = 1 + case % 7
        padded = (count + 3) // 4 * 4
        tag = (0x8000, 0x5123ABCD, 0x456, 0x789)
        xyz = [1024.75, 1025, 1025.25, 2048.5, 3095, 3095.25, -13.75]
        z = [1025, 1025.25, 2048, 190001, 190001.25]
        columns = [(1, 0, 0, 0), (0, 1, 0, 0), (0, 0, 1, 0), (0, 0, 0, 1)]
        if case % 4 == 3:
            columns = [(1, 0.25, 0, 0), (-0.5, 1, 0, 0), (0, 0, 2, 0), (2, 3, 1, -2)]
        packed = [
            [32896 + rng.choice(axis) for axis in (xyz, xyz, z)] + [rng.randrange(32768)]
            for _ in range(npositions)
        ]
        indices = [
            cache + rng.randrange(npositions) | rng.choice((0, 0x7F00, 0x8000, 0xFF00))
            for _ in range(padded)
        ]
        history = [(2048, 2048, 4096, 1), (rng.choice(xyz), 2048, rng.choice(z), 1)]
        groups = []
        for group in range(2 + case % 2):
            size = rng.randint(1, npositions)
            src = rng.randint(0, npositions - size) if group else 0
            dst = rng.randint(0, npositions - size) if group else 0
            weights = [rng.choice((0.125, 0.375, 0.5, 0.75, 1.0)) for _ in range(size)]
            bone = [*columns[:3], (3 * group, -group, 2 * group, columns[3][3] + 0.25 * group)]
            groups.append((src, dst, bone, weights))
        blended = case % 3 == 2
        projected = (
            blended_positions(packed, groups)
            if blended
            else [rigid_position(v, columns) for v in packed]
        )
        positions = dict(enumerate(projected, cache))
        for guarded in (False, True):
            mem = defaultdict(lambda: [0.0] * 4)
            mem[123][2] = int(guarded)
            mem[129] = list(tag)
            mem[top + 102] = [cache, 0, matrix, 0]
            mem[top + 103] = [npositions, count, 1, 0]
            for i, col in enumerate(columns):
                mem[matrix + i] = list(col)
            for i, v in enumerate(packed):
                mem[top + 4 + 2 * i] = v[:]
            index_base = top + 4 + 2 * npositions
            if blended:
                mem[top + 103][2] = len(groups)
                for group, (src, dst, bone, weights) in enumerate(groups):
                    ptr = matrix - 4 * group
                    mem[top + 102 - group] = [cache + dst, len(weights), ptr, src]
                    for i, col in enumerate(bone):
                        mem[ptr + i] = list(col)
                    for i in range(0, len(weights), 4):
                        lanes = weights[i : i + 4]
                        mem[index_base] = lanes + [0.0] * (4 - len(lanes))
                        index_base += 1
            for i in range(0, padded, 4):
                mem[index_base + i // 4] = indices[i : i + 4]
            vf = defaultdict(lambda: [0.0] * 4)
            vf.update(vf00=[0.0, 0.0, 0.0, 1.0], vf26=list(history[0]), vf28=list(history[1]))
            vi = defaultdict(int, vi11=top)
            kick = 0x14E if guarded else 0x105
            assert instructions[kick][2] == "XGKICK vi15"
            start = 0x30 if case % 3 == 0 else 0x53
            execute(instructions, start, 0xD5, mem, vf, vi, 200 + 100 * npositions)
            # The weighted projection loop also uses vf26 and vf28 as scratch.
            # Sample the live strip history at the boundary between the two models.
            incoming = (vf["vf26"][:], vf["vf28"][:]) if guarded else None
            execute(instructions, 0xD5, kick, mem, vf, vi, 150 + 60 * count)
            assert vi["vi15"] == top + 107
            actual_positions = [mem[k] for k in positions]
            assert packet_bytes(actual_positions) == packet_bytes(positions.values()), (
                case,
                groups,
                actual_positions,
                positions,
            )
            expected = shadow_packet(positions, indices, count, tag, incoming)
            actual = [mem[k] for k in range(vi["vi15"], vi["vi14"])]
            assert packet_bytes(actual) == packet_bytes(expected), (case, guarded, actual, expected)
            checked += npositions + len(expected)
    return checked
