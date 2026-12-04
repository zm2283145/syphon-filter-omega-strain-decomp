import struct
import unittest

from tools.format_tools.vupackage import assemble, source_for


class VUPackageTests(unittest.TestCase):
    def test_mask_variants_and_literal_bits(self):
        # The usual mnemonic alone loses CLIP and length-operation mask bits.
        data = struct.pack("<9I", 0x4a040000,
                           0x81c00f3e, 0x01c209ff, 0x80000f3f, 0x01e209ff,
                           0x7fa00001, 0x800002ff, 0x8000033c, 0x400002ff)
        source = source_for(data, "VU1", {})
        for token in ("CLIPw.xyz ", "CLIPw.xyzw ", "ELENG.xyz", "ERLENG.", "LOI 0x7fa00001"):
            self.assertIn(token, source)
        self.assertEqual(assemble(source), data)
        edited = assemble(source.replace("LOI 0x7fa00001", "LOI 0x80000000"))
        self.assertEqual(edited[:20] + edited[24:], data[:20] + data[24:])
        self.assertEqual(edited[20:24], struct.pack("<I", 0x80000000))

    def test_cross_chunk_and_external_targets(self):
        source = """.vu0
            .mpg 511
            last:
                NOP | B first
            .endmpg
            .mpg 0
            first:
                NOP | B last
                NOP | B @0x100
            .endmpg
        """
        data = assemble(source)
        self.assertEqual(struct.unpack_from("<I", data, 4)[0], 0x40000000)
        self.assertEqual(struct.unpack_from("<I", data, 16)[0], 0x400007fe)
        self.assertEqual(assemble(source_for(data, "VU0", {})), data)

    def test_full_mpg_and_vif_constants(self):
        source = ".vu1\n.stmod 1\n.stmask 0xff\n.strow 1 2 3 4\n.mpg 0\n"
        data = assemble(source + "NOP | NOP\n" * 256 + ".endmpg\n.nop")
        self.assertEqual(struct.unpack_from("<9I", data),
                         (0x05000001, 0x20000000, 255, 0x30000000, 1, 2, 3, 4, 0x4a000000))
        self.assertEqual(assemble(source_for(data, "VU1", {})), data)

    def test_invalid_edits(self):
        for pair in ("NOP | B typo", "NOP | B @0x200", "NOP | LQ.x vf32, 0(vi00)",
                     "NOP | LQ.x vf00, 1024(vi00)", "[I] NOP | NOP",
                     "MULx.x vf01, vf02, vf03y | NOP"):
            with self.subTest(pair=pair), self.assertRaisesRegex(ValueError, "line 3"):
                assemble(".vu0\n.mpg 0\n" + pair + "\n.endmpg")
