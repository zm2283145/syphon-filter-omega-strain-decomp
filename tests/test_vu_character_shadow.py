"""Character shadow outputs that can be checked without a retail executable."""

import unittest

from tools.vu_programs.character_shadow import (
    blended_positions,
    rigid_position,
    shadow_packet,
)


class TestCharacterShadow(unittest.TestCase):
    columns = ((1, 0, 0, 0), (0, 1, 0, 0), (0, 0, 1, 0), (0, 0, 0, 2))
    packed = ((32898, 32900, 32902, 0), (32904, 32912, 32920, 255))

    def test_weighted_span_can_add_to_an_uninitialized_position(self):
        self.assertEqual(rigid_position(self.packed[0], self.columns), (1, 2, 3, 1))
        groups = [(0, 0, self.columns, (0.5,)), (0, 1, self.columns, (0.25,))]
        self.assertEqual(
            blended_positions(self.packed, groups),
            [(0.5, 1, 1.5, 0.5), (0.25, 0.5, 0.75, 1.25)],
        )

    def test_guard_boundaries_and_padding(self):
        inside = (2048, 3095, 190001, 1)
        cache = {0: (1025, 3095, 190001, 1), 1: inside}
        packet = shadow_packet(cache, [0, 1, 1, 1], 3, (0, 9, 8, 7), (inside, inside))
        self.assertEqual(packet[0], (0x8003, 9, 8, 7))
        self.assertEqual([q[3] for q in packet[1:]], [0xFFFF, 0xFFFF, 0xFFFF, 0x7FFF])
        self.assertEqual(packet[-1][:3], (32768, 49520, 3040016))

    def test_index_selects_seven_address_bits_and_restart(self):
        packet = shadow_packet({9: (-1.125, 0.25, 0.5, 1)}, [0xFF89, 0x89, 9, 9], 1, (0, 0, 0, 0))
        self.assertEqual(packet[1:3], [(-18, 4, 8, 0x8000), (-18, 4, 8, 0)])
