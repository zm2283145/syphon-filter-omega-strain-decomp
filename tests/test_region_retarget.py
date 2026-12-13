import unittest

from tools import region_hunks as rh
from tools import region_retarget as rr

INC = '#include "region.h"'
FILE = "src/m_2.c"


def block(label, body, undefs=()):
    return ([f"/* merge_units: begin {label} */", "#pragma push /* merge_units */"] + list(body)
            + [f"#undef {u} /* merge_units */" for u in undefs]
            + [f"static inline void merge_flush_{label}(void) {{}} /* merge_units */",
               "#pragma pop /* merge_units */", f"/* merge_units: end {label} */"])


def change(line, before, old, new, after, after_new=None):
    return {"file": FILE, "line": line, "before": before, "old": old, "new": new, "after": after,
            "after_new": after if after_new is None else after_new}


def retarget(c, old, new, path=FILE):
    texts = {}
    return rr.retarget_hunk(c, old, path, new, rr.FileMap(old, new), texts)


def replay(pristine, c):
    """Apply one hunk to pristine lines the way region_hunks.py apply places it."""
    p = rr.ROOT / c["file"]
    texts = {p: list(pristine)}
    hit, why = rh.locate(texts, [p], c["before"], c["old"], c["after"], (p, c["line"]))
    assert hit, why
    lines = texts[p]
    lines[hit[1]:hit[1] + len(c["old"])] = c["new"]
    return lines


HDR = ["/*", " * m: 2 files, 00100000-00100100", " */", ""]
A_BODY = ["int a(void) {", "    return 1;", "}"]
K_BODY = ["#if REGION_KOR", "int k(int x) {", "    return x + 2;", "}", "#endif"]
C_BODY = [INC, "int c(void);", "int c(void) {", "    return 3;", "}"]


class BlockInsertTest(unittest.TestCase):
    def setUp(self):
        # The part before the merge: block a, then a Korean-only block k appended at its end.
        self.k = [""] + block("k_100080", K_BODY)
        self.old = HDR + block("a_100000", A_BODY, undefs=["X", "Y"]) + self.k + [""]
        self.hunk = change(len(HDR) + len(block("a_100000", A_BODY, ["X", "Y"])) + 1,
                           block("a_100000", A_BODY, ["X", "Y"])[-6:], [], self.k, [])
        # After the merge: the generated #undef lines of block a are gone, merge_units put a
        # blank line into block k, and the next part's block (with its region.h include) follows.
        self.k_merged = [""] + block("k_100080", K_BODY[:1] + [""] + K_BODY[1:])
        self.c = [""] + block("c_100100", C_BODY)
        self.new = HDR + block("a_100000", A_BODY) + self.k_merged + self.c + [""]

    def test_block_insert_at_end_of_merged_away_part(self):
        out, why = retarget(self.hunk, self.old, self.new)
        self.assertEqual(why, "block insert")
        self.assertEqual(out["new"], self.k_merged)
        self.assertEqual(out["before"], block("a_100000", A_BODY)[-6:])
        # After-context: the next block's opening lines, up to its region.h include.
        self.assertEqual(out["after"], ["", "/* merge_units: begin c_100100 */", "#pragma push /* merge_units */"])
        self.assertEqual(out["after_new"], out["after"])
        self.assertEqual(out["line"], len(HDR) + len(block("a_100000", A_BODY)) + 1)
        # Replaying the hunk on the merged file without the Korean block gives the merged file.
        pristine = HDR + block("a_100000", A_BODY) + self.c + [""]
        self.assertEqual(replay(pristine, out), self.new)
        # And it counts as applied in the merged file.
        p = rr.ROOT / FILE
        self.assertEqual(set(rh.is_applied({p: self.new}, [p], out)), {(p, out["line"] - 1)})

    def test_same_label_as_following_block(self):
        # Layered: the Korean block carries the label of the US block that follows it.
        k = [""] + block("w_100100", K_BODY)
        old = HDR + block("a_100000", A_BODY, ["X"]) + k + [""]
        hunk = change(len(HDR) + len(block("a_100000", A_BODY, ["X"])) + 1,
                      block("a_100000", A_BODY, ["X"])[-6:], [], k, [])
        us = [""] + block("w_100100", C_BODY)  # the next part, with its region.h include
        # merge_units rewrites the Korean block too (a blank line), as in the real joins.
        k_merged = [""] + block("w_100100", K_BODY[:1] + [""] + K_BODY[1:])
        new = HDR + block("a_100000", A_BODY) + k_merged + us + [""]
        out, why = retarget(hunk, old, new)
        self.assertEqual(why, "block insert")
        self.assertEqual(out["new"], k_merged)
        self.assertEqual(out["after"], us[:3])  # up to the include
        pristine = HDR + block("a_100000", A_BODY) + us + [""]
        self.assertEqual(replay(pristine, out), new)

    def test_dropped_block_text_is_refused(self):
        new = HDR + block("a_100000", A_BODY) + [""] + block("k_100080", ["int q;"]) + self.c + [""]
        out, why = retarget(self.hunk, self.old, new)
        self.assertIsNone(out)
        self.assertEqual(why, "the merge dropped the hunk's lines")

    def test_not_a_block_insert(self):
        self.assertIsNone(rr.block_insert(change(1, ["x"], [], ["y"], [])))
        self.assertIsNone(rr.block_insert(dict(self.hunk, after=["z"])))
        self.assertEqual(rr.block_insert(self.hunk), (1, "k_100080", "k_100080"))


class LayeredTest(unittest.TestCase):
    """A PAL hunk under Korean edits, across a join that puts a merge_units line into a Korean block."""

    DECL = ["extern \"C\" {", "int f1(void);", "int f2(void);"]
    PAL_NEW = ["#if REGION_PAL", "int pal1(void);", "#endif"]
    KOR_BLOCK = ["/* Korean: its own temporary. */", "#if REGION_KOR", "#define T 2", "#else", "#define T 1", "#endif"]
    TAIL = ["static int g(void) { return T; }", "int h(void) { return g(); }"]

    def part(self, kor_block):
        return (["/* merge_units: begin b_100100 */", "#pragma push /* merge_units */"] + self.DECL
                + ["#if REGION_PAL || REGION_KOR"] + self.PAL_NEW[1:] + ["}"] + kor_block + self.TAIL
                + ["#undef T /* merge_units */", "static inline void merge_flush_b_100100(void) {} /* merge_units */",
                   "#pragma pop /* merge_units */", "/* merge_units: end b_100100 */"])

    def setUp(self):
        head = ["/* merge_units: begin b_100100 */", "#pragma push /* merge_units */"]
        self.old = HDR + self.part(self.KOR_BLOCK) + [""]
        n = len(HDR) + len(head) + len(self.DECL)  # index of the PAL change
        pal_view_after = ["}"] + self.TAIL + ["#undef T /* merge_units */"]
        self.pal = [change(n + 1, (HDR + head + self.DECL)[-6:], [], self.PAL_NEW, pal_view_after[:6])]
        self.kor = [change(n + 1, (HDR + head + self.DECL)[-6:], ["#if REGION_PAL"], ["#if REGION_PAL || REGION_KOR"],
                           self.PAL_NEW[1:] + pal_view_after[:4], self.PAL_NEW[1:] + ["}"] + self.KOR_BLOCK[:3]),
                    change(n + 4, (head + self.DECL + ["#if REGION_PAL || REGION_KOR"] + self.PAL_NEW[1:] + ["}"])[-6:],
                           [], self.KOR_BLOCK, pal_view_after[1:7])]
        # The joined file: block a (which defines T) comes first, so merge_units #undefs T inside
        # the Korean #else branch before block b's own definition.
        a = block("a_100000", ["#define T 3", "int a(void) { return T; }"])
        kor_merged = self.KOR_BLOCK[:4] + ["", "#undef T /* merge_units */"] + self.KOR_BLOCK[4:]
        self.new = HDR + a + self.part(kor_merged) + [""]

    def replay_all(self, pal, kor):
        p = rr.ROOT / FILE
        merged = list(self.new)
        P, _ = rr.revert(merged, kor)
        U, _ = rr.revert(P, pal)
        lines = U
        for c in pal + kor:
            lines = replay(lines, c)
            if c is pal[-1]:
                self.assertEqual(lines, P)
        return lines

    def test_pal_hunk_under_korean_edits(self):
        kor = []
        for c in self.kor:
            out, why = retarget(c, self.old, self.new)
            self.assertIsNotNone(out, why)
            kor.append(out)
        self.assertIn("#undef T /* merge_units */", kor[1]["new"])
        texts = {}
        fm = rr.FileMap(self.old, self.new)
        out, why = rr.retarget_hunk(self.pal[0], self.old, FILE, self.new, fm, texts,
                                    later=(self.kor, kor), after=kor)
        self.assertIsNotNone(out, why)
        # The PAL hunk's context is PAL text: no line of the Korean block, merged or not.
        self.assertNotIn("#undef T /* merge_units */", out["after"][:3])
        self.assertEqual(out["after"][:2], ["}", self.TAIL[0]])
        self.assertEqual(self.replay_all([out], kor), self.new)
        # Without the Korean layer, the alignment takes the merge's line into the PAL context.
        bad, _ = rr.retarget_hunk(self.pal[0], self.old, FILE, self.new, rr.FileMap(self.old, self.new), {})
        self.assertIn("#undef T /* merge_units */", bad["after"])


class MergeLinesTest(unittest.TestCase):
    def test_generated_lines_the_merge_no_longer_writes(self):
        # A Korean hunk inserted call macros that only its region-only block needed; the new
        # merge does not generate them: the hunk keeps its place with no lines.
        body = ["int p(void);", "int q(void);", "int r(void);", "int s(void);", "int t(void);"]
        gen = ["#define q(a) (q((void *)(a))) /* merge_units */"]
        old = HDR + body[:2] + gen + body[2:]
        c = change(len(HDR) + 3, (HDR + body[:2])[-6:], [], gen, body[2:5])
        new = HDR + body
        out, why = retarget(c, old, new)
        self.assertEqual(why, "merge lines dropped")
        self.assertEqual(out["new"], [])
        self.assertEqual(replay(new, out), new)


class SharedHeaderTest(unittest.TestCase):
    def test_two_parts_header_hunks_change_the_line_once(self):
        hdr = " * m: 23 files, 00100000-00100400"
        a = change(2, ["/*"], [" * main/m: 8 files, 00100000-00100100"], [hdr], [" */"])
        b = change(2, ["/*"], [" * main/m: 15 files, 00100100-00100400"], [hdr], [" */"])
        other = change(9, ["x"], ["y"], ["z"], ["w"])
        hunks = [a, other, b]
        self.assertEqual(rr.share_headers(hunks, {0, 1, 2}), [(2, 0)])
        self.assertEqual(hunks[0], a)
        self.assertEqual(hunks[2], dict(b, old=[hdr]))
        # Replayed in order on the file with the first part's header, the line changes once.
        lines = ["/*", " * main/m: 8 files, 00100000-00100100", " */", "int x;"]
        for c in (hunks[0], hunks[2]):
            p = rr.ROOT / c["file"]
            if not rh.is_applied({p: lines}, [p], c):
                lines = replay(lines, c)
        self.assertEqual(lines, ["/*", hdr, " */", "int x;"])
        # Hunks not retargeted in this run are left alone.
        self.assertEqual(rr.share_headers([a, b], {1}), [])


class OrdinaryHunkTest(unittest.TestCase):
    def test_mid_file_hunk_retargets_as_before(self):
        body = [f"int f{i}(void) {{ return {i}; }}" for i in range(20)]
        old = HDR + body
        c = change(len(HDR) + 11, body[4:10], [body[10]], ["#if REGION_PAL", "int f10(void) { return 99; }",
                                                         "#else", body[10], "#endif"], body[11:17])
        tree_old = old[:len(HDR) + 10] + c["new"] + old[len(HDR) + 11:]
        # The merge only prepends another part's block: the hunk moves, nothing else changes.
        new = HDR + block("z_0FF000", ["int z;"]) + body[:10] + c["new"] + body[11:]
        out, why = retarget(c, tree_old, new)
        self.assertEqual(why, "moved")
        self.assertEqual(out, dict(c, line=c["line"] + len(block("z_0FF000", ["int z;"]))))


if __name__ == "__main__":
    unittest.main()



