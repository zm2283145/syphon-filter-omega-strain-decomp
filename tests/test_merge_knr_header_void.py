"""merge_units: unprototyped C declarations carried into C++ namespace redeclarations,
and void-result upgrades that a header's own void declaration rules out."""
import re
import sys
import unittest

import configure

sys.path.insert(0, str(configure.ROOT / "tools"))
import merge_units as mu  # noqa: E402


def chunk(label, text, cpp=False):
    return mu.Chunk(label, text, "mw38", cpp)


def merged(chunks, cast):
    text = mu.synthesize(chunks, configure.ROOT / "src", True, "test", cast=cast)
    return text[0] if isinstance(text, tuple) else text


class KnrVariadicTests(unittest.TestCase):
    def test_empty_parameter_list_becomes_variadic(self):
        self.assertEqual(mu.knr_variadic("int cMemMan_Deallocate();", "cMemMan_Deallocate"),
                         "int cMemMan_Deallocate(...);")
        self.assertEqual(mu.knr_variadic("int f( );", "f"), "int f(...);")

    def test_prototypes_are_unchanged(self):
        for d in ("int f(void);", "void f(int a, void* p);", "int f(...);", "int ff();"):
            self.assertEqual(mu.knr_variadic(d, "f"), d)

    def test_carried_c_declaration_accepts_arguments_in_cpp_block(self):
        # manUtils / MovieSubtitles_4 / NPCInfoObject_16 / particle_3: a C block's own
        # `int f();` is redeclared for later blocks; in a C++ block that uses f without
        # declaring it, the namespace declaration must not become `int f()` (no arguments).
        a = chunk("func_00001000", "void f(int a, void* p);\nvoid g0(void) { f(1, 0); }\n")
        b = chunk("func_00001100", "int f();\nvoid g1(void) { f(2, 0); }\n")
        c = chunk("func_00001200", '#pragma cplusplus on\nextern "C" void h(void) { f(3, 0); }\n', cpp=True)
        out = merged([a, b, c], mu.LOCAL)
        ns = [l for l in out.split("\n") if l.startswith("namespace mu_func_00001200")]
        self.assertTrue(ns, out)
        self.assertIn("f(...)", ns[0])
        self.assertNotRegex(ns[0], r"\bf\(\s*\)")


class HeaderVoidTests(unittest.TestCase):
    A = "void cMemMan_Deallocate(int pool, void* p, char* file, int line);\nvoid g0(void) { }\n"
    B = "int cMemMan_Deallocate(int pool, void* p, char* file, int line);\nvoid g1(void) { }\n"
    C = '#pragma cplusplus on\n#include "tstr_types.h"\nvoid g2(void) { }\n'

    def test_upgrade_without_header(self):
        chunks = [chunk("func_00001000", self.A), chunk("func_00001100", self.B)]
        self.assertIn("cMemMan_Deallocate", mu.void_upgrades(chunks))
        self.assertEqual(mu.header_voids(chunks, configure.ROOT / "src", {"cMemMan_Deallocate"}), set())

    def test_header_that_uses_the_void_function_blocks_the_upgrade(self):
        # tstr_types.h declares it void and calls it from TStr_Free, so its declaration
        # cannot be renamed away (guiManager_4, materialProperties_2)
        chunks = [chunk("func_00001000", self.A), chunk("func_00001100", self.B),
                  chunk("func_00001200", self.C, cpp=True)]
        self.assertEqual(mu.header_voids(chunks, configure.ROOT / "src", {"cMemMan_Deallocate"}),
                         {"cMemMan_Deallocate"})
        out = merged(chunks, True)
        self.assertNotRegex(out, r"(?m)^int cMemMan_Deallocate\(int pool, void\* p, char\* file, int line\); /\* merge_units \*/")

    def test_no_names_no_work(self):
        self.assertEqual(mu.header_voids([chunk("func_00001000", self.C, cpp=True)],
                                         configure.ROOT / "src", set()), set())


if __name__ == "__main__":
    unittest.main()
