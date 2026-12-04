"""Visibility boundaries that can be checked without a retail executable."""

import unittest

from tools.vu_programs.visibility import box_test, box_visibility, triangle_test


class TestVisibility(unittest.TestCase):
    identity = ((1, 0, 0, 0), (0, 1, 0, 0), (0, 0, 1, 0), (0, 0, 0, 1))

    def test_depth_flag_and_clip_categories(self):
        low, high = (-1, -1, -1), (1, 1, 1)
        self.assertEqual(box_visibility(low, high, self.identity, 1), (0x11, -1))
        self.assertEqual(box_visibility((-2, -1, -1), high, self.identity, 2), (2, -1))
        self.assertEqual(box_visibility((-1, -1, -2), high, self.identity, 2), (4, -1))
        self.assertEqual(box_visibility((2, 0, 0), (3, 1, 1), self.identity, 0), (0x80, -1))

    def test_endpoint_and_triangle_boundaries(self):
        self.assertTrue(box_test((-1, -1, -1), (1, 1, 1), [(0, 0, 0), (1, 1, 1)], self.identity))
        self.assertFalse(box_test((-1, -1, -1), (1, 1, 1), [(2, 0, 0), (3, 0, 0)], self.identity))
        self.assertTrue(triangle_test([(1, 0, 0), (2, 0, 0), (2, 1, 0)], self.identity))
        self.assertFalse(triangle_test([(1.25, 0, 0), (2, 0, 0), (2, 1, 0)], self.identity))
