"""Section-aware merging preserves nonadjacent data ownership and relocations."""
import json
from pathlib import Path
import struct
import subprocess
import sys
import tempfile
import unittest

import configure

sys.path.insert(0, str(configure.ROOT / "tools"))
import data_obj
import section_data
import check_match
from test_data_split import HAVE_BINUTILS, tool


class SectionLayoutTests(unittest.TestCase):
    def test_explicit_alias_ownership_and_duplicate_rejection(self):
        subs = [(0, "c", "main/f"), (0x40, ".data", "merge_data/a"),
                (0x44, "data", None), (0x80, ".data", "merge_data/b"), (0x88, "data", None)]
        layout = {"main/f": {"merge_data/a": ["a"], "merge_data/b": ["b"]}}
        with tempfile.TemporaryDirectory() as tmp:
            path = Path(tmp) / "layouts.json"
            path.write_text(json.dumps(layout))
            parsed = section_data.load_layouts(path, subs, 0x100000)
            self.assertEqual([(p["start"], p["size"]) for p in parsed["main/f"]],
                             [(0x100040, 4), (0x100080, 8)])
            self.assertEqual(configure.data_pieces(subs, {"merge_data/a", "merge_data/b"}), {})
            layout["main/f"]["merge_data/b"] = ["a"]
            path.write_text(json.dumps(layout))
            with self.assertRaisesRegex(ValueError, "repeated anchors"):
                section_data.load_layouts(path, subs)

    def test_unknown_owner_and_piece_rejected(self):
        with tempfile.TemporaryDirectory() as tmp:
            path = Path(tmp) / "layouts.json"
            path.write_text('{"missing": {"data/a": ["a"]}}')
            with self.assertRaisesRegex(ValueError, "invalid section-layout unit"):
                section_data.load_layouts(path, [])
            path.write_text('{"main/f": {"data/a": ["a"]}}')
            with self.assertRaisesRegex(ValueError, "exclusive subsegment"):
                section_data.load_layouts(path, [(0, "c", "main/f")])


@unittest.skipUnless(HAVE_BINUTILS, "MIPS binutils not installed")
class SectionObjectTests(unittest.TestCase):
    SRC = """
        .set noreorder
        .text
        .globl func_00100000
        .type func_00100000, @function
    func_00100000:
        lui $a0, %hi(D_00100080)
        addiu $a0, $a0, %lo(D_00100080)
        lui $a1, %hi(D_00100040)
        addiu $a1, $a1, %lo(D_00100040)
        jr $ra
        nop
        .size func_00100000, . - func_00100000
        .section .data.a, "aw"
        .balign 8
        .globl D_00100080
        .type D_00100080, @object
    D_00100080:
        .word func_00100000 + 8, 0x11223344
        .size D_00100080, . - D_00100080
        .section .data.b, "aw"
        .balign 4
        .globl D_00100040
        .type D_00100040, @object
    D_00100040:
        .word 0xAABBCCDD
        .size D_00100040, . - D_00100040
    """

    def setUp(self):
        self.tmp = tempfile.TemporaryDirectory()
        self.addCleanup(self.tmp.cleanup)
        self.root = Path(self.tmp.name)
        self.raw = self.assemble(self.SRC, "raw")
        blob = self.raw.read_bytes()
        # CodeWarrior emits distinct ELF sections with the very same name.
        names = {s[0]: ".data" for s in data_obj.sections(blob) if s[2] in (".data.a", ".data.b")}
        self.raw.write_bytes(section_data.rename_sections(blob, names))
        self.pieces = [
            dict(name="merge_data/a", start=0x100040, size=4, kind=".data", anchors=["D_00100040"]),
            dict(name="merge_data/b", start=0x100080, size=8, kind=".data", anchors=["D_00100080"]),
        ]

    def assemble(self, text, name):
        source, obj = self.root / (name + ".s"), self.root / (name + ".o")
        source.write_text(text)
        subprocess.check_call([tool("as"), "-EL", "-march=r5900", "-mabi=eabi", "-G0",
                               "-no-pad-sections", "-o", str(obj), str(source)])
        return obj

    def test_explicit_weak_helper_alias_survives_partial_link(self):
        from io import BytesIO
        from elftools.elf.elffile import ELFFile
        source = self.SRC.replace("jr $ra", "jal helper").replace(
            ".word func_00100000 + 8", ".word helper")
        source += """
        .section .dtors_drop, "ax"
        .weak helper
        .type helper, @function
    helper:
        jr $ra
        nop
        """
        raw = self.assemble(source, "weak-helper")
        blob = raw.read_bytes()
        names = {s[0]: ".data" for s in data_obj.sections(blob)
                 if s[2] in (".data.a", ".data.b")}
        raw.write_bytes(section_data.rename_sections(blob, names))
        base, link = self.root / "helper-base.o", self.root / "helper-link.o"
        section_data.prepare(tool("ld"), raw, base, link, self.pieces,
                             aliases={"helper": 0x100020})
        elf = ELFFile(BytesIO(base.read_bytes()))
        helper = elf.get_section_by_name(".symtab").get_symbol_by_name("helper")[0]
        self.assertEqual((helper["st_shndx"], helper["st_value"]), ("SHN_ABS", 0x100020))
        final = self.linked_image(link, "helper = 0x100020;")
        self.assertEqual(struct.unpack_from("<I", final, 16)[0], 0x0C040008)
        self.assertEqual(struct.unpack_from("<I", final, 0x80)[0], 0x100020)
        with self.assertRaises(subprocess.CalledProcessError):
            section_data.prepare(tool("ld"), raw, base, link, self.pieces,
                                 aliases={})

    def linked_image(self, link, aliases=""):
        filler, filler_obj = self.root / "filler.s", self.root / "filler.o"
        filler.write_text('.section .tail.00100044, "a"\n.space 60, 0x5A\n')
        subprocess.check_call([tool("as"), "-EL", "-march=r5900", "-mabi=eabi", "-G0",
                               "-no-pad-sections", "-o", str(filler_obj), str(filler)])
        script, elf, binary = self.root / "final.ld", self.root / "final.elf", self.root / "final.bin"
        script.write_text("SECTIONS { " + aliases + " .main 0x100000 : { *(.text*) . = 0x40; "
                          "*(SORT_BY_NAME(.tail.*)) } /DISCARD/ : { *(*) } }")
        subprocess.check_call([tool("ld"), "-EL", "-T", str(script), "-o", str(elf),
                               str(link), str(filler_obj)])
        subprocess.check_call([tool("objcopy"), "-O", "binary", str(elf), str(binary)])
        return binary.read_bytes()

    def test_reverse_order_sections_and_intervening_data_link_exactly(self):
        base, link = self.root / "base.o", self.root / "link.o"
        section_data.prepare(tool("ld"), self.raw, base, link, self.pieces)
        expected = struct.pack("<6I", 0x3C040010, 0x24840080, 0x3C050010, 0x24A50040,
                               0x03E00008, 0)
        expected += bytes(0x40 - len(expected)) + struct.pack("<I", 0xAABBCCDD)
        expected += b"\x5A" * 60 + struct.pack("<2I", 0x100008, 0x11223344)
        self.assertEqual(self.linked_image(link), expected)
        blob = base.read_bytes()
        secs = data_obj.sections(blob)
        symbols = data_obj.symbols(blob, secs)
        self.assertEqual({s[2]: s[5] for s in secs if s[2].startswith(".data.")},
                         {".data.00100040": 4, ".data.00100080": 8})
        relocation = next(s for s in secs if s[2] == ".rel.data.00100080")
        offset, = struct.unpack_from("<I", blob, relocation[1] + 0x10)
        position, info = struct.unpack_from("<II", blob, offset)
        self.assertEqual((position, info & 0xFF, symbols[info >> 8][1]),
                         (0, 2, "func_00100000"))

    def test_target_and_compiler_unavailable_fallback_link_the_same_image(self):
        code_text, first = self.SRC.split(".section .data.a", 1)
        first, second = first.split(".section .data.b", 1)
        code, layout = self.root / "code.s", self.root / "layout.json"
        target, fallback = self.root / "target.o", self.root / "fallback.o"
        code.write_text(code_text)
        layout.write_text(json.dumps(self.pieces))
        for piece, body in zip(self.pieces, (second, first)):
            path = self.root / "asm" / "data" / (piece["name"] + ".data.s")
            path.parent.mkdir(parents=True, exist_ok=True)
            path.write_text(".section .data" + body)
        subprocess.check_call([sys.executable, section_data.__file__, "target", tool("as"),
                               tool("objcopy"), "16", str(target), str(code), str(layout),
                               "-EL", "-march=r5900", "-mabi=eabi", "-G0", "-no-pad-sections"],
                              cwd=self.root)
        subprocess.check_call([sys.executable, section_data.__file__, "fallback", str(target),
                               str(fallback), str(layout), "-"], cwd=self.root)
        base, link = self.root / "base.o", self.root / "link.o"
        section_data.prepare(tool("ld"), self.raw, base, link, self.pieces)
        self.assertEqual(self.linked_image(fallback), self.linked_image(link))

    def test_comparison_base_preserves_alignment_above_sixteen(self):
        blob = bytearray(self.raw.read_bytes())
        sec = next(s for s in data_obj.sections(blob) if s[2] == ".data" and s[5] == 8)
        struct.pack_into("<I", blob, sec[1] + 0x20, 64)
        self.raw.write_bytes(blob)
        pieces = [self.pieces[0], dict(self.pieces[1], start=0x100060, size=0x28)]
        base, link = self.root / "base.o", self.root / "link.o"
        section_data.prepare(tool("ld"), self.raw, base, link, pieces)
        from elftools.elf.elffile import ELFFile
        with base.open("rb") as fh:
            data = ELFFile(fh).get_section_by_name(".data.00100060")
            self.assertEqual(data["sh_addr"], 0)
            self.assertEqual(data.data(), bytes(32) + struct.pack("<2I", 8, 0x11223344))

    def test_comparison_symbols_cover_padding_between_emitted_sections(self):
        blob = bytearray(self.raw.read_bytes())
        secs = data_obj.sections(blob)
        first = next(s for s in secs if s[2] == ".data" and s[5] == 8)
        second = next(s for s in secs if s[2] == ".data" and s[5] == 4)
        struct.pack_into("<I", blob, first[1] + 0x14, 4)
        struct.pack_into("<I", blob, second[1] + 0x20, 8)
        symbol = next(s for s in data_obj.symbols(blob, secs) if s[1] == "D_00100080")
        struct.pack_into("<I", blob, symbol[0] + 8, 4)
        self.raw.write_bytes(blob)
        pieces = [dict(name="merge_data/a", start=0x100080, size=12, kind=".data",
                       anchors=["D_00100080", "D_00100040"])]
        base, link = self.root / "base.o", self.root / "link.o"
        section_data.prepare(tool("ld"), self.raw, base, link, pieces)
        out = base.read_bytes()
        symbols = data_obj.symbols(out, data_obj.sections(out))
        self.assertEqual({name: size for _, name, _, size, _, _ in symbols if name.startswith("D_")},
                         {"D_00100080": 8, "D_00100040": 4})

    def test_comparison_literal_names_use_only_labels_in_their_owned_target_section(self):
        target, original_link = self.root / "target.o", self.root / "original-link.o"
        section_data.prepare(tool("ld"), self.raw, target, original_link, self.pieces)
        subprocess.check_call([tool("objcopy"), "--redefine-sym", "D_00100080=@5", str(self.raw)])
        self.pieces[1]["anchors"] = ["@5"]
        base, link = self.root / "base.o", self.root / "link.o"
        section_data.prepare(tool("ld"), self.raw, base, link, self.pieces,
                             objcopy=tool("objcopy"), target=target)
        compared, linked = base.read_bytes(), link.read_bytes()
        compared_names = {s[1] for s in data_obj.symbols(compared, data_obj.sections(compared))}
        linked_names = {s[1] for s in data_obj.symbols(linked, data_obj.sections(linked))}
        self.assertIn("D_00100080", compared_names)
        self.assertNotIn("@5", compared_names)
        self.assertIn("@5", linked_names)
        self.assertEqual(self.linked_image(link), self.linked_image(original_link))

    def test_missing_extra_and_duplicate_sections_fail_closed(self):
        blob = self.raw.read_bytes()
        with self.assertRaisesRegex(ValueError, "unowned data sections"):
            section_data.select_sections(blob, self.pieces[:1])
        with self.assertRaisesRegex(ValueError, "selected more than once"):
            section_data.select_sections(blob, [self.pieces[0], self.pieces[0]])
        missing = dict(self.pieces[0], anchors=["missing"])
        with self.assertRaisesRegex(ValueError, "exactly one"):
            section_data.select_sections(blob, [missing])
        wrong_size = dict(self.pieces[0], size=8)
        with self.assertRaisesRegex(ValueError, "data size differs"):
            section_data.select_sections(blob, [wrong_size, self.pieces[1]])

    def test_inference_requires_symbol_evidence_and_owned_ranges(self):
        blob = self.raw.read_bytes()
        address = lambda name: int(name[2:], 16) if name.startswith("D_") else None
        inferred = section_data.infer_pieces(blob, self.pieces, address)
        self.assertEqual([p["anchors"] for p in inferred], [["D_00100040"], ["D_00100080"]])
        with self.assertRaisesRegex(ValueError, "unique retail anchor"):
            section_data.infer_pieces(blob, self.pieces, lambda _: None)
        with self.assertRaisesRegex(ValueError, "fit one owned retail range"):
            section_data.infer_pieces(blob, self.pieces[:1], address)

    def test_code_references_place_anonymous_data_and_conflicts_are_rejected(self):
        from elftools.elf.elffile import ELFFile
        rom = bytearray(0x100)
        struct.pack_into("<6I", rom, 0, 0x3C040010, 0x24840080, 0x3C050010, 0x24A50040,
                         0x03E00008, 0)
        with self.raw.open("rb") as fh:
            refs = check_match.data_addresses(ELFFile(fh), rom, {"func_00100000": 0x100000})
        inferred = section_data.infer_pieces(self.raw.read_bytes(), self.pieces, lambda _: None, refs)
        self.assertEqual([p["anchors"] for p in inferred], [["D_00100040"], ["D_00100080"]])
        next(iter(refs.values())).add(0x100090)
        with self.assertRaisesRegex(ValueError, "unique retail anchor"):
            section_data.infer_pieces(self.raw.read_bytes(), self.pieces, lambda _: None, refs)

    def test_uninitialised_data_is_rejected(self):
        source, obj = self.root / "bss.s", self.root / "bss.o"
        source.write_text(".bss\n.space 4\n")
        subprocess.check_call([tool("as"), "-EL", "-o", str(obj), str(source)])
        with self.assertRaisesRegex(ValueError, "uninitialised data"):
            section_data.select_sections(obj.read_bytes(), [])

    GRAPH = """
        .set noreorder
        .text
        .globl unmapped
        .type unmapped, @function
    unmapped:
        lui $a0, %hi(.Ltable)
        addiu $a0, $a0, %lo(.Ltable)
        jr $ra
        nop
        .size unmapped, . - unmapped
        .section .data.root, "aw"
        .globl root
    root:
    .Ltable:
        .word .Lmiddle + 4
        .section .data.middle, "aw"
    .Lmiddle:
        .word 0, .Lleaf + 4
        .section .rodata, "a"
    .Lleaf:
        .word 0, 0x11223344
    """

    def graph_object(self, source=None):
        obj = self.assemble(source or self.GRAPH, "graph")
        blob = obj.read_bytes()
        obj.write_bytes(section_data.rename_sections(
            blob, {s[0]: ".data" for s in data_obj.sections(blob) if s[2].startswith(".data.")}))
        rom = bytearray(0xC8)
        struct.pack_into("<4I", rom, 0, 0x3C040010, 0x24840040, 0x03E00008, 0)
        struct.pack_into("<I", rom, 0x40, 0x100084)
        struct.pack_into("<2I", rom, 0x80, 0, 0x1000C4)
        struct.pack_into("<2I", rom, 0xC0, 0, 0x11223344)
        pieces = [dict(name=f"merge_data/{offset:x}", start=0x100000 + offset, size=size,
                       kind=kind) for offset, size, kind in
                  ((0x40, 4, ".data"), (0x80, 8, ".data"), (0xC0, 8, ".rodata"))]
        return obj, rom, pieces

    def test_data_relocation_chains_place_anonymous_sections_and_link_exactly(self):
        from elftools.elf.elffile import ELFFile
        obj, rom, pieces = self.graph_object()
        for names in ({"unmapped": 0x100000}, {"root": 0x100040}):
            with self.subTest(names=names), obj.open("rb") as fh:
                refs = check_match.data_addresses(ELFFile(fh), rom, names)
                layout = section_data.infer_pieces(obj.read_bytes(), pieces, lambda _: None, refs)
                self.assertEqual(sum(p["anchors"][0].startswith("section:") for p in layout), 2)
        base, link, target = (self.root / name for name in ("graph-base.o", "graph-link.o", "target.o"))
        section_data.prepare(tool("ld"), obj, target, link, layout)
        subprocess.check_call([tool("objcopy"), "--add-symbol",
                               "D_00100080=.data.00100080:0,local,object", "--add-symbol",
                               "D_001000C0=.rodata.001000C0:0,local,object", str(target)])
        section_data.prepare(tool("ld"), obj, base, link, layout,
                             objcopy=tool("objcopy"), target=target)
        compared = base.read_bytes()
        objects = {name: size for _, name, _, size, typ, _ in
                   data_obj.symbols(compared, data_obj.sections(compared)) if typ == 1}
        self.assertEqual(objects, {"D_00100080": 8, "D_001000C0": 8})
        linked = link.read_bytes()
        self.assertFalse(any(name.startswith("D_") for _, name, *_ in
                             data_obj.symbols(linked, data_obj.sections(linked))))
        script, elf, binary = (self.root / name for name in ("graph.ld", "graph.elf", "graph.bin"))
        script.write_text("SECTIONS { .text 0x100000 : { *(.text*) } "
                          ".a 0x100040 : { *(.tail.00100040) } "
                          ".b 0x100080 : { *(.tail.00100080) } "
                          ".c 0x1000C0 : { *(.tail.001000C0) } /DISCARD/ : { *(*) } }")
        subprocess.check_call([tool("ld"), "-EL", "-T", str(script), "-o", str(elf), str(link)])
        subprocess.check_call([tool("objcopy"), "-O", "binary", str(elf), str(binary)])
        self.assertEqual(binary.read_bytes(), rom)
        wrong = [dict(p) for p in layout]
        wrong[1] = dict(wrong[1], anchors=[wrong[1]["anchors"][0].replace(":.data", ":.rodata")])
        with self.assertRaisesRegex(ValueError, "exactly one"):
            section_data.select_sections(obj.read_bytes(), wrong)

    def test_conflicting_code_and_data_relocation_anchors_are_rejected(self):
        from elftools.elf.elffile import ELFFile
        source = self.GRAPH.replace("jr $ra", "lui $a1, %hi(.Lleaf)\n"
                                   "addiu $a1, $a1, %lo(.Lleaf)\n        jr $ra")
        obj, rom, pieces = self.graph_object(source)
        struct.pack_into("<6I", rom, 0, 0x3C040010, 0x24840040, 0x3C050010,
                         0x24A500D0, 0x03E00008, 0)
        with obj.open("rb") as fh:
            refs = check_match.data_addresses(ELFFile(fh), rom, {"unmapped": 0x100000})
        self.assertTrue(any(len(values) == 2 for values in refs.values()))
        with self.assertRaisesRegex(ValueError, "unique retail anchor"):
            section_data.infer_pieces(obj.read_bytes(), pieces, lambda _: None, refs)

    def test_unanchored_relocation_cycles_do_not_invent_addresses(self):
        from elftools.elf.elffile import ELFFile
        obj, rom, pieces = self.graph_object(self.GRAPH.replace(".word 0, 0x11223344",
                                                               ".word .Ltable, 0x11223344"))
        with obj.open("rb") as fh:
            refs = check_match.data_addresses(ELFFile(fh), rom, {})
        self.assertEqual(refs, {})
        with self.assertRaisesRegex(ValueError, "unique retail anchor"):
            section_data.infer_pieces(obj.read_bytes(), pieces, lambda _: None, refs)

    def test_data_relocation_evidence_cannot_read_outside_the_retail_image(self):
        from elftools.elf.elffile import ELFFile
        obj, rom, _ = self.graph_object()
        with obj.open("rb") as fh, self.assertRaisesRegex(ValueError, "outside the image"):
            check_match.data_addresses(ELFFile(fh), rom[:0x84], {"unmapped": 0x100000})


if __name__ == "__main__":
    unittest.main()
