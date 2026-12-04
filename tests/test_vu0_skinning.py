"""Check matrix addressing and overlapping VU0 bone influences."""

import unittest

from tools.vu_programs.vu0_skinning import bone_address, skin_positions


class TestVU0Skinning(unittest.TestCase):
    packed = ((32898, 32900, 32902, 0), (32900, 32904, 32908, 0))
    matrix = ((1, 0, 0, 0), (0, 1, 0, 0), (0, 0, 1, 0), (0, 0, 0, 2))

    def test_single_descriptor_count_and_w(self):
        self.assertEqual(bone_address(28), 112)
        self.assertEqual(
            skin_positions(self.packed, {112: self.matrix}, [(0, 28, [])], 1), [(2, 4, 6, 2)]
        )

    def test_overlapping_influences(self):
        spans = [(0, 28, [0.25]), (0, 35, [0.75, 0.5])]
        matrices = {112: self.matrix, 116: self.matrix}
        self.assertEqual(skin_positions(self.packed, matrices, spans), [(2, 4, 6, 2), (2, 4, 6, 1)])
