import contextlib
import io
import json
from pathlib import Path
import struct
import tempfile
import unittest

from tools import branch_diff


def words(*values):
    return struct.pack("<%dI" % len(values), *values)


def executable(code, address=0x100000, kind=2, machine=8):
    identification = b"\x7fELF\x01\x01\x01" + bytes(9)
    header = struct.pack("<16sHHIIIIIHHHHHH", identification, kind, machine, 1,
                         address, 52, 0, 0, 52, 32, 1, 40, 0, 0)
    program = struct.pack("<8I", 1, 0x100, address, address, len(code), len(code) + 16, 5, 4)
    return header + program + bytes(0x100 - len(header) - len(program)) + code


class BranchTests(unittest.TestCase):
    def test_integer_branch_families(self):
        for normal, likely, name in ((4, 20, "beq"), (5, 21, "bne"),
                                      (6, 22, "blez"), (7, 23, "bgtz")):
            a = branch_diff.branch(normal << 26 | 2 << 21 | 1, 0x100000)
            b = branch_diff.branch(likely << 26 | 2 << 21 | 1, 0x100000)
            self.assertEqual(a["condition"], name)
            self.assertEqual(b["condition"], name)
            self.assertEqual(a["target"], b["target"])
            self.assertFalse(a["likely"])
            self.assertTrue(b["likely"])
        self.assertIsNone(branch_diff.branch(6 << 26 | 1 << 16, 0))

    def test_branch_target_wraps_to_32_bits(self):
        self.assertEqual(branch_diff.branch(0x1440FFFF, 0)["target"], 0)
        self.assertEqual(branch_diff.branch(0x14400001, 0xFFFFFFFC)["target"], 4)

    def test_normal_likely_pair_preserves_condition_target_and_registers(self):
        reference = words(0x14400002, 0x8FA20068, 0x0C040008, 0)
        candidate = words(0x54400002, 0x8FA20068, 0x0C040008, 0)
        result = branch_diff.analyze(reference, candidate, 0x100000)
        self.assertEqual(result["word_difference_count"], 1)
        change = result["differences"][0]
        self.assertEqual(change["kind"], "branch_likely")
        self.assertEqual(change["reference_branch"]["target"], 0x10000C)
        self.assertEqual(change["reference_branch"]["operands"], ["v0", "zero"])
        self.assertTrue(change["reference_branch"]["delay_on_fallthrough"])
        self.assertFalse(change["candidate_branch"]["delay_on_fallthrough"])
        slot = change["delay_slots"]["reference"]
        self.assertEqual(slot["memory"], "read")
        self.assertEqual(slot["writes"], ["v0"])
        self.assertEqual(slot["fallthrough_first_access"]["v0"]["outcome"], "control_boundary")

    def test_negative_branch_displacement(self):
        decoded = branch_diff.branch(0x5464FFF7, 0x2EEE30)
        self.assertEqual(decoded["target"], 0x2EEE10)
        self.assertEqual(decoded["condition"], "bne")
        self.assertEqual(decoded["operands"], ["v1", "a0"])

    def test_regimm_likely_and_normal(self):
        a = branch_diff.branch(0x04410001, 0x100000)
        b = branch_diff.branch(0x04430001, 0x100000)
        self.assertEqual(a["condition"], b["condition"])
        self.assertEqual(a["condition"], "bgez")
        self.assertFalse(a["likely"])
        self.assertTrue(b["likely"])
        self.assertIsNone(branch_diff.branch(0x04430001 | 0x100000, 0x100000))

    def test_target_and_condition_changes_not_misclassified_as_annulment(self):
        for changed, expected in ((0x54400003, "branch_target"), (0x54600002, "branch_condition")):
            result = branch_diff.analyze(words(0x14400002, 0), words(changed, 0), 0x100000)
            self.assertEqual(result["differences"][0]["kind"], expected)

    def test_nonbranch_and_delay_slot_changes_are_not_masked(self):
        result = branch_diff.analyze(words(0x14400002, 0), words(0x54400002, 1), 0x100000)
        self.assertEqual(result["word_difference_count"], 2)
        self.assertEqual(result["differences"][1]["kind"], "instruction")
        self.assertEqual(result["differences"][0]["delay_slots"]["candidate"]["word"], 1)

    def test_missing_slot_and_identical_ranges(self):
        result = branch_diff.analyze(words(0x14400002), words(0x54400002), 0x100000)
        self.assertIsNone(result["differences"][0]["delay_slots"]["reference"])
        self.assertEqual(branch_diff.analyze(words(0), words(0), 0)["word_difference_count"], 0)

    def test_only_delay_slot_changes_keep_unchanged_control_context(self):
        for control, mnemonic in ((0x14400002, "bne"), (0x0C040008, "jal")):
            result = branch_diff.analyze(words(control, 0x0200202D), words(control, 0x0220202D), 0x100000)
            self.assertEqual(result["word_difference_count"], 1)
            row = result["differences"][0]
            self.assertEqual(row["offset"], 4)
            self.assertEqual(row["delay_slot_of"]["address"], 0x100000)
            self.assertEqual(row["delay_slot_of"]["reference"]["mnemonic"], mnemonic)
            self.assertEqual(row["reference_effects"]["reads"], ["s0"])
            self.assertEqual(row["candidate_effects"]["reads"], ["s1"])

    def test_relocations_are_evidence_not_masking_or_equivalence(self):
        relocation = {0: [{"type": 10, "symbol": "target"}], 4: [{"type": 6, "symbol": "data"}]}
        result = branch_diff.analyze(words(0x14400002, 0), words(0x54400002, 0),
                                     0x100000, relocation, {})
        self.assertEqual(result["word_difference_count"], 1)
        self.assertEqual(result["differences"][0]["reference_relocations"], relocation[0])
        self.assertEqual(result["differences"][0]["delay_slots"]["reference"]["relocations"], relocation[4])

    def test_invalid_ranges(self):
        for left, right, address in ((b"", b"", 0), (b"x", b"x", 0), (words(0), words(0, 0), 0),
                                     (words(0), words(0), 1), (words(0), words(0), -4),
                                     (words(0, 0), words(0, 0), 0xFFFFFFFC)):
            with self.assertRaises(ValueError):
                branch_diff.analyze(left, right, address)


class FirstAccessTests(unittest.TestCase):
    def test_read_before_write_is_not_reported_as_overwritten(self):
        result = branch_diff.first_access((0x00431021,), 0, "v0", 0x100000)
        self.assertEqual(result["outcome"], "read")

    def test_plain_overwrite_and_store_read(self):
        self.assertEqual(branch_diff.first_access((0x24020001,), 0, "v0", 0)["outcome"], "overwritten")
        self.assertEqual(branch_diff.first_access((0xAFA20000,), 0, "v0", 0)["outcome"], "read")

    def test_unknown_and_control_stop_without_assuming_call_clobbers(self):
        for word, outcome in ((0xFFFFFFFF, "read"), (0x48000000, "unknown_instruction"),
                               (0x0C040000, "control_boundary"), (0x03E00008, "read")):
            self.assertEqual(branch_diff.first_access((word,), 0, "ra", 0)["outcome"], outcome)

    def test_zero_register_and_unknown_cop2(self):
        self.assertEqual(branch_diff.effects(0, 0)["writes"], [])
        self.assertEqual(branch_diff.effects(0x8C000000, 0)["memory"], "read")
        self.assertEqual(branch_diff.effects(0x8C000000, 0)["writes"], [])
        self.assertFalse(branch_diff.effects(0x48000000, 0)["known"])

    def test_scan_is_bounded_and_function_end_not_deadness(self):
        self.assertEqual(branch_diff.first_access((0,), 0, "v0", 0)["outcome"], "function_boundary")
        self.assertEqual(branch_diff.first_access((0,) * 17, 0, "v0", 0)["outcome"], "lookahead_limit")


class ElfTests(unittest.TestCase):
    def test_executable_relocation_addresses_and_undefined_evidence(self):
        from test_try_match import call_object
        blob = bytearray(call_object())
        sections = struct.unpack_from("<I", blob, 32)[0]
        text_offset = struct.unpack_from("<I", blob, sections + 40 + 16)[0]
        relocation_offset = struct.unpack_from("<I", blob, sections + 5 * 40 + 16)[0]
        struct.pack_into("<H", blob, 16, 2)
        struct.pack_into("<II", blob, 24, 0x100000, len(blob))
        struct.pack_into("<HH", blob, 42, 32, 1)
        struct.pack_into("<I", blob, sections + 40 + 12, 0x100000)
        struct.pack_into("<I", blob, relocation_offset, 0x100000)
        blob.extend(struct.pack("<8I", 1, text_offset, 0x100000, 0x100000, 8, 8, 5, 4))
        with tempfile.TemporaryDirectory() as directory:
            path = Path(directory) / "relocated.elf"
            path.write_bytes(blob)
            _, relocations, _ = branch_diff.read_image(path, 0x100000, 8)
            self.assertEqual(relocations, {0: [{"type": 4, "symbol": "target", "symbol_undefined": True}]})
            program_offset = struct.unpack_from("<I", blob, 28)[0]
            struct.pack_into("<8I", blob, program_offset, 1, text_offset - 4,
                             0xFFFFC, 0xFFFFC, 12, 12, 5, 4)
            path.write_bytes(blob)
            _, relocations, _ = branch_diff.read_image(path, 0xFFFFC, 12)
            self.assertEqual(relocations, {4: [{"type": 4, "symbol": "target", "symbol_undefined": True}]})
            struct.pack_into("<I", blob, relocation_offset, 0)
            path.write_bytes(blob)
            with self.assertRaisesRegex(ValueError, "relocation is outside"):
                branch_diff.read_image(path, 0x100000, 8)

    def test_file_backed_range_only(self):
        with tempfile.TemporaryDirectory() as directory:
            path = Path(directory) / "example.elf"
            path.write_bytes(executable(words(0x14400002, 0)))
            data, relocations, digest = branch_diff.read_image(path, 0x100000, 8)
            self.assertEqual(data, words(0x14400002, 0))
            self.assertEqual(relocations, {})
            self.assertEqual(len(digest), 64)
            for address, size in ((0x100008, 4), (0xFFFFC, 4), (0x100004, 8)):
                with self.assertRaises(ValueError):
                    branch_diff.read_image(path, address, size)

    def test_relocatable_and_wrong_architecture_rejected(self):
        with tempfile.TemporaryDirectory() as directory:
            path = Path(directory) / "bad.elf"
            for kind, machine in ((1, 8), (2, 3)):
                path.write_bytes(executable(words(0), kind=kind, machine=machine))
                with self.assertRaisesRegex(ValueError, "linked little-endian MIPS"):
                    branch_diff.read_image(path, 0x100000, 4)

    def test_cli_json_and_errors(self):
        with tempfile.TemporaryDirectory() as directory:
            left, right = Path(directory) / "left.elf", Path(directory) / "right.elf"
            left.write_bytes(executable(words(0x14400002, 0)))
            right.write_bytes(executable(words(0x54400002, 0)))
            args = [str(left), str(right), "--address", "0x100000", "--size", "8"]
            output = io.StringIO()
            with contextlib.redirect_stdout(output):
                self.assertEqual(branch_diff.main(args), 0)
            self.assertEqual(json.loads(output.getvalue())["word_difference_count"], 1)
            self.assertTrue(json.loads(output.getvalue())["diagnostic_only"])
            for bad_args in (args[:-1] + ["3"], ["missing", *args[1:]]):
                with contextlib.redirect_stderr(io.StringIO()), self.assertRaises(SystemExit) as failure:
                    branch_diff.main(bad_args)
                self.assertEqual(failure.exception.code, 2)

    def test_cli_rejects_malformed_and_truncated_elf(self):
        with tempfile.TemporaryDirectory() as directory:
            path = Path(directory) / "bad.elf"
            for content in (b"not an ELF", executable(words(0, 0))[:-4],
                            executable(words(0)).replace(b"\x7fELF\x01\x01", b"\x7fELF\x01\x02", 1)):
                path.write_bytes(content)
                with contextlib.redirect_stderr(io.StringIO()), self.assertRaises(SystemExit) as failure:
                    branch_diff.main([str(path), str(path), "--address", "0x100000", "--size", "8"])
                self.assertEqual(failure.exception.code, 2)
