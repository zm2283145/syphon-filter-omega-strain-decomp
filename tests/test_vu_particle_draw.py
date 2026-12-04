"""Particle draw behavior that can be checked without a retail executable."""

import unittest

from tools.vu_programs.sprites import draw_packet


class TestParticleDraw(unittest.TestCase):
    columns = ((1, 0, 0, 0), (0, 1, 0, 0), (0, 0, 1, 0), (0, 0, 0, 4))
    white = (128, 128, 128, 128)

    def packet(self, entry, points):
        return draw_packet(
            entry,
            points,
            [self.white] * len(points),
            self.columns,
            (16, 16, 1, 0),
            (10, 10, 0, 0),
            (1, 1),
            (1, 1, 1, 1),
            (0, 0, 1, 1),
            (1, 0x612F4000, 1, 0x602F4000),
        )

    def test_projected_centre_controls_both_corners(self):
        words = self.packet(20, [(4, 0, 0, 2)])
        self.assertEqual(
            words,
            [
                (0, 0, 0.25, 0),
                self.white,
                (18, 18, 0, 0x7FFF),
                (0.25, 0.25, 0.25, 0),
                self.white,
                (34, 2, 0, 0x7FFF),
            ],
        )

    def test_adc_history_expires_after_three_centres(self):
        points = [(5, 0, 0, 1)] + [(0, 0, 0, 1)] * 3
        for entry, expected in ((20, [True, False, False, False]), (25, [True, True, True, False])):
            words = self.packet(entry, points)
            self.assertEqual(
                [bool(words[i][3] & 0x8000) for i in range(2, len(words), 6)], expected
            )

    def test_last_second_tag_ends_dual_draw(self):
        words = self.packet(26, [(0, 0, 0, 1)] * 2)
        self.assertEqual(words[0], (0, 0, 15, 0))
        self.assertEqual(words[1], (1, 0x612F4000, 0x412412, 0))
        self.assertEqual(words[8], (1, 0x602F4000, 0x412412, 0))
        self.assertEqual(words[22], (0x8001, 0x602F4000, 0x412412, 0))
        self.assertEqual(len(words), 29)
