"""merge_units: pinned prototypes after K&R declarations in C++ blocks, and header
redeclarations in a block that declares the function itself."""
import re
import sys
import tempfile
import unittest
from pathlib import Path

import configure

sys.path.insert(0, str(configure.ROOT / "tools"))
import merge_units as mu  # noqa: E402


def chunk(label, text, cpp=False):
    return mu.Chunk(label, text, "mw38", cpp)


def merged(chunks, cast=True, unit_dir=None):
    text = mu.synthesize(chunks, unit_dir or configure.ROOT / "src", True, "test", cast=cast)
    return text[0] if isinstance(text, tuple) else text


def block(out, label):
    return out.split(f"/* merge_units: begin {label} */")[1].split(f"/* merge_units: end {label} */")[0]


class KnrBeforePinTests(unittest.TestCase):
    def test_knr_before(self):
        kr = {(0, "g"): "int"}
        self.assertTrue(mu.knr_before(kr, 1, "g"))
        self.assertFalse(mu.knr_before(kr, 0, "g"))
        self.assertFalse(mu.knr_before(kr, 1, "h"))

    def test_cpp_block_after_knr_declaration_does_not_redeclare_pin(self):
        # MemCard_5: C blocks got `int MemCard_MemCardMain();` (a later C block defines it
        # with its own struct); a C++ block's `extern "C" { int f(Card*); }` was replaced by
        # the pinned `int f(S*);`, which MW rejects after the C declaration as overloading
        a = chunk("func_00001000", "struct A1 { int x; };\nint g(struct A1* p);\nint a0(void) { return g(0); }\n")
        b = chunk("func_00001100", '#pragma cplusplus on\nstruct B1 { int y; };\nextern "C" {\nint g(B1* p);\n}\n'
                  'extern "C" int b0(void) { return g(0); }\n', cpp=True)
        c = chunk("func_00001200", "typedef struct S2 { int z; } S2;\nint g(S2* s) { return s->z; }\n")
        out = merged([a, b, c], mu.LOCAL)
        self.assertIn("int g();", block(out, "func_00001000"))
        mid = block(out, "func_00001100")
        self.assertNotRegex(mid, r"(?m)^(extern \"C\" )?int g\(S2\* s\); /\* merge_units \*/", mid)


class HeaderOwnProtoTests(unittest.TestCase):
    def test_no_call_macro_ahead_of_the_blocks_own_prototype(self):
        # player_2: the header's `void Q(...)` is renamed away; the block then declares
        # `unsigned char Q(...)` itself, which a call macro defined first would expand
        with tempfile.TemporaryDirectory() as d:
            Path(d, "tq_test.h").write_text('extern "C" void QueueQ(void* m, void* t, int i);\n')
            a = chunk("func_00001000", '#pragma cplusplus on\nextern "C" unsigned char QueueQ(void* m, void* t, int i);\n'
                      'extern "C" int a0(void) { return QueueQ(0, 0, 1); }\n', cpp=True)
            b = chunk("func_00001100", '#pragma cplusplus on\n#include "tq_test.h"\nextern "C" {\n'
                      'unsigned char QueueQ(void* m, void* t, int i);\n}\n'
                      'extern "C" int b0(void) { return QueueQ(0, 0, 1); }\n', cpp=True)
            out = merged([a, b], True, Path(d))
        mid = block(out, "func_00001100")
        self.assertIn("#define QueueQ QueueQ__mu_func_00001100", mid)
        self.assertNotRegex(mid, r"#define QueueQ\(")


class DirectiveAfterCommentTests(unittest.TestCase):
    def test_directive_after_multiline_comment(self):
        # humanCollision_4: ` * ... */#pragma cplusplus on` then #defines and a typedef;
        # the typedef used to be swallowed into one item with the #define lines
        text = ("/* a\n * b */#pragma cplusplus on\n#define PAD8 (void)0;\n"
                "typedef struct { float x; } V4;\n")
        items = mu.split_items(text)
        pps = [it.text.strip() for it in items if it.pp]
        self.assertEqual(pps, ["#pragma cplusplus on", "#define PAD8 (void)0;"])
        types = [it for it in items if it.kind == "type"]
        self.assertEqual([it.names for it in types], [["V4"]])
        self.assertEqual("".join(it.lead + it.text for it in items).rstrip("\n"), text.rstrip("\n"))

    def test_one_line_comment_prefix(self):
        self.assertEqual(mu.directive_after_comment("/* c */ #define X 1", False), 7)
        self.assertEqual(mu.directive_after_comment(" end */#pragma pop", True), 7)
        self.assertIsNone(mu.directive_after_comment("int a; /* x */", False))
        self.assertIsNone(mu.directive_after_comment(" still a comment", True))
        self.assertIsNone(mu.directive_after_comment(" end */ int a; #x", True))


if __name__ == "__main__":
    unittest.main()
