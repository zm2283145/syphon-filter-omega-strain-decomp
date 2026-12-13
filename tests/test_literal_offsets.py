"""Reviewed stride offsets must not become symbol-address relocations."""
import json
from pathlib import Path
import subprocess
import tempfile
import unittest
from unittest.mock import patch

import configure
from tools import assemble

BIN = configure.ROOT / ".tools" / "binutils" / ("mips-ps2-decompals-" + "{}" + configure.EXE)
HAVE_BINUTILS = all(Path(str(BIN).format(name)).exists() for name in ("as", "ld", "objcopy"))
TEXT = """.set noat
.set noreorder
.section .text, "ax"
.globl example
example:
/* 0 00100000 1300013C */ lui $at, %hi(offset)
/* 4 00100004 21088100 */ addu $at, $a0, $at
/* 8 00100008 003920AC */ sw $zero, %lo(offset)($at)
"""
PAIR = {"hi": "0x100000", "lo": "0x100008", "value": "0x133900"}


class LiteralOffsetTests(unittest.TestCase):
    def test_explicit_pair_only_and_idempotence(self):
        other = "lui $v1, %hi(real_global)\nlw $v0, %lo(real_global)($v1)\n"
        result = assemble.literal_offsets(TEXT + other, [PAIR])
        self.assertIn("lui $at, 0x13", result)
        self.assertIn("sw $zero, 14592($at)", result)
        self.assertTrue(result.endswith(other))
        self.assertEqual(assemble.literal_offsets(result, [PAIR]), result)

    def test_signed_low_half(self):
        text = TEXT.replace("1300013C", "1D00013C").replace("003920AC", "80D520AC")
        pair = dict(PAIR, value="0x1CD580")
        result = assemble.literal_offsets(text, [pair])
        self.assertIn("lui $at, 0x1d", result)
        self.assertIn("sw $zero, -10880($at)", result)

    def test_reject_stale_values_missing_instructions_and_wrong_pattern(self):
        cases = [(TEXT, dict(PAIR, value="0x133904")),
                 (TEXT, dict(PAIR, lo="0x100010")),
                 (TEXT.replace("21088100", "00000000"), PAIR),
                 (TEXT.replace("003920AC", "0039208C"), PAIR),
                 (TEXT.replace("%lo(offset)", "0x3900"), PAIR)]
        for text, pair in cases:
            with self.subTest(pair=pair, text=text):
                with self.assertRaises(ValueError):
                    assemble.literal_offsets(text, [pair])

    def test_configuration_is_scoped_to_one_assembly_unit(self):
        with tempfile.TemporaryDirectory() as directory:
            root = Path(directory)
            (root / "config").mkdir()
            (root / "config/asm_literal_offsets.json").write_text(json.dumps({
                "example": {"pairs": [PAIR]}}))
            with patch.object(assemble, "ROOT", root):
                self.assertEqual(assemble.literal_offset_pairs(root / "asm/example.s"), [PAIR])
                self.assertEqual(assemble.literal_offset_pairs(root / "asm/other.s"), [])
                self.assertEqual(assemble.literal_offset_pairs(root / "other/example.s"), [])

    @unittest.skipUnless(HAVE_BINUTILS, "MIPS binutils unavailable")
    def test_linked_instruction_bytes_are_unchanged(self):
        with tempfile.TemporaryDirectory() as directory:
            root = Path(directory)
            images = []
            for label, text in (("symbolic", TEXT),
                                ("literal", assemble.literal_offsets(TEXT, [PAIR]))):
                source, obj, elf, binary = (root / (label + suffix) for suffix in (".s", ".o", ".elf", ".bin"))
                source.write_text(text)
                subprocess.run([str(BIN).format("as"), "-EL", "-march=r5900", "-mabi=eabi",
                                "-no-pad-sections", "-o", str(obj), str(source)], check=True, capture_output=True)
                subprocess.run([str(BIN).format("ld"), "-EL", "-Ttext", "0x100000", "-e", "example",
                                "--defsym", "offset=0x133900", "-o", str(elf), str(obj)], check=True, capture_output=True)
                subprocess.run([str(BIN).format("objcopy"), "-j", ".text", "-O", "binary", str(elf), str(binary)],
                               check=True, capture_output=True)
                images.append(binary.read_bytes())
            self.assertEqual(images[0], images[1])
            self.assertEqual(images[0][:12], bytes.fromhex("1300013C21088100003920AC"))


DATA = """dlabel D_00481030
    /* 381048 00481048 00004900 */ .word D_00490000
    /* 38104C 0048104C FF020000 */ .word 0x000002FF
    /* 381050 00481050 00004900 */ .word D_00490000
"""
WORD = {"address": "0x00481048", "value": "0x00490000"}


class LiteralWordTests(unittest.TestCase):
    def test_reviewed_word_only_and_idempotence(self):
        result = assemble.literal_words(DATA, [WORD])
        self.assertIn("00481048 00004900 */ .word 0x00490000", result)
        self.assertIn("00481050 00004900 */ .word D_00490000", result)
        self.assertEqual(assemble.literal_words(result, [WORD]), result)

    def test_reject_missing_word_and_stale_value(self):
        for entry in ({"address": "0x00481058", "value": "0x00490000"},
                      dict(WORD, value="0x00490004")):
            with self.subTest(entry=entry):
                with self.assertRaises(ValueError):
                    assemble.literal_words(DATA, [entry])

    def test_reviewed_words_match_configuration(self):
        config = json.loads((configure.ROOT / "config/asm_literal_offsets.json").read_text())
        words = {entry["address"]: entry["value"] for unit in config.values() for entry in unit.get("words", [])}
        self.assertEqual(words, {"0x00481048": "0x00490000", "0x00481384": "0x0049B5AC",
                                 "0x004BE688": "0x00494148"})

    def test_word_configuration_is_scoped_to_one_assembly_unit(self):
        with tempfile.TemporaryDirectory() as directory:
            root = Path(directory)
            (root / "config").mkdir()
            (root / "config/asm_literal_offsets.json").write_text(json.dumps({
                "data/example.data": {"words": [WORD]}}))
            with patch.object(assemble, "ROOT", root):
                self.assertEqual(assemble.literal_offset_words(root / "asm/data/example.data.s"), [WORD])
                self.assertEqual(assemble.literal_offset_words(root / "asm/data/other.data.s"), [])
                self.assertEqual(assemble.literal_offset_pairs(root / "asm/data/example.data.s"), [])


ROUTINE = """dlabel _copyRefImage
    /* 6418 00106418 18000C24 */ .word 0x240C0018
    /* 641C 0010641C 10000A3C */ .word 0x3C0A0010
    /* 6420 00106420 60644A25 */ .word 0x254A6460
    /* 6424 00106424 00004B79 */ .word 0x794B0000

dlabel D_00106460
    /* 6460 00106460 FF00FF00 */ .word 0x00FF00FF
"""
SYMPAIR = {"hi": "0x0010641C", "lo": "0x00106420", "symbol": "D_00106460"}


class SymbolPairTests(unittest.TestCase):
    def test_reviewed_pair_becomes_relocated_instructions(self):
        result = assemble.symbol_pairs(ROUTINE, [SYMPAIR])
        self.assertIn("0010641C 10000A3C */ lui $10, %hi(D_00106460)", result)
        self.assertIn("00106420 60644A25 */ addiu $10, $10, %lo(D_00106460)", result)
        self.assertIn("00106424 00004B79 */ .word 0x794B0000", result)
        self.assertEqual(assemble.symbol_pairs(result, [SYMPAIR]), result)

    def test_reject_wrong_symbol_address_and_pattern(self):
        cases = [(ROUTINE, dict(SYMPAIR, symbol="_copyRefImage")),
                 (ROUTINE, dict(SYMPAIR, lo="0x00106424")),
                 (ROUTINE, dict(SYMPAIR, symbol="D_missing")),
                 (ROUTINE.replace("60644A25 */ .word 0x254A6460", "60644B25 */ .word 0x254B6460"), SYMPAIR)]
        for text, pair in cases:
            with self.subTest(pair=pair):
                with self.assertRaises(ValueError):
                    assemble.symbol_pairs(text, [pair])

    def test_configured_pair(self):
        config = json.loads((configure.ROOT / "config/asm_literal_offsets.json").read_text())
        self.assertEqual(config["56C8"]["symbol_pairs"], [SYMPAIR])

    @unittest.skipUnless(HAVE_BINUTILS, "MIPS binutils unavailable")
    def test_linked_routine_bytes_are_unchanged(self):
        with tempfile.TemporaryDirectory() as directory:
            root = Path(directory)
            images = []
            head = ".set noat\n.set noreorder\n.section .text, \"ax\"\n.macro dlabel l\n.globl \\l\n\\l:\n.endm\n"
            for label, text in (("words", ROUTINE), ("relocated", assemble.symbol_pairs(ROUTINE, [SYMPAIR]))):
                source, obj, elf, binary = (root / (label + suffix) for suffix in (".s", ".o", ".elf", ".bin"))
                source.write_text(head + text.replace("\ndlabel D_00106460", "\n.space 0x38\ndlabel D_00106460"))
                subprocess.run([str(BIN).format("as"), "-EL", "-march=r5900", "-mabi=eabi",
                                "-no-pad-sections", "-o", str(obj), str(source)], check=True, capture_output=True)
                subprocess.run([str(BIN).format("ld"), "-EL", "-Ttext", "0x106418", "-e", "_copyRefImage",
                                "-o", str(elf), str(obj)], check=True, capture_output=True)
                subprocess.run([str(BIN).format("objcopy"), "-j", ".text", "-O", "binary", str(elf), str(binary)],
                               check=True, capture_output=True)
                images.append(binary.read_bytes())
            self.assertEqual(images[0], images[1])
            self.assertEqual(images[0][4:12], bytes.fromhex("10000A3C60644A25"))
