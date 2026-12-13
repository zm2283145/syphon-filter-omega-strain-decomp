"""merge_units: unprototyped declarations seen from C++, the defining block's own types
for them, per-file object macros, implicitly declared calls and macro-defined void
functions (claude-merge-5)."""
import re
import sys
import unittest

import configure

sys.path.insert(0, str(configure.ROOT / "tools"))
import merge_units as mu  # noqa: E402

TAG = "/* merge_units */"


def chunk(label, text, cpp=False, src=None, tag_defs=None):
    c = mu.Chunk(label, text, "mw38", cpp)
    c.src = src
    if tag_defs is not None:
        c.tag_defs = tag_defs
    return c


def merged(chunks, cast):
    text = mu.synthesize(chunks, configure.ROOT / "src", True, "test", cast=cast)
    return text[0] if isinstance(text, tuple) else text


class KnrFromCxxTests(unittest.TestCase):
    def test_knr_declaration_in_cxx_mode_is_declared_in_c_mode(self):
        # humanCollision_5: a block switches to C++ after a comment (`*/#pragma
        # cplusplus on`), so it is not a C++ chunk, but its declaration is read as C++;
        # `float f();` there would mean no parameters
        a = chunk("func_00001000", "/* x */#pragma cplusplus on\n"
                  'extern "C" {\nfloat cPlane_C(void* p);\n}\n'
                  "static inline float h(void* p) { return cPlane_C(p); }\n")
        b = chunk("func_00001100", "float cPlane_C(char* self) { return 0.0f; }\n")
        out = merged([a, b], True)
        self.assertRegex(out, r"#pragma push /\* merge_units \*/\n#pragma cplusplus off /\* merge_units \*/\n"
                              r"float cPlane_C\(\); /\* merge_units \*/\n#pragma pop /\* merge_units \*/\n")

    def test_knr_declaration_in_c_mode_is_unchanged(self):
        a = chunk("func_00001000", "float cPlane_C(void* p);\nfloat h(void* p) { return cPlane_C(p); }\n")
        b = chunk("func_00001100", "float cPlane_C(char* self) { return 0.0f; }\n")
        out = merged([a, b], True)
        self.assertIn("float cPlane_C(); " + TAG, out)
        self.assertNotIn("cplusplus off", out)

    def test_result_type_named_otherwise_in_scope_is_not_used(self):
        r = mu.KrRet("V4")
        r.tdefs = {"V4": "typedef struct { float x ; } V4 ;"}
        self.assertIsNone(mu.kr_ret(r, {"V4": "typedef struct { int x ; } V4 ;"}))
        self.assertEqual(mu.kr_ret(r, {"V4": "typedef struct { float x ; } V4 ;"}), "V4")
        self.assertEqual(mu.kr_ret(r, {}), None)

    def test_type_of_an_earlier_block_of_the_same_file_is_tagged(self):
        # the defining block relies on its merged file's earlier block for `V4`
        a = chunk("func_00001000", "void* g(int* a);\nvoid* h(int* a) { return g(a); }\n")
        b = chunk("func_00001100", "typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4;\n"
                  "float k(V4* v) { return v->x; }\n", src="f.c")
        c = chunk("func_00001200", "V4* g(V4* a) { return a; }\n", src="f.c")
        kr = mu.knr_declarations([a, b, c])
        self.assertIn((0, "g"), kr)
        self.assertIsInstance(kr[(0, "g")], tuple)
        self.assertEqual(kr[(0, "g")][1], "struct V4__mu_tag *")
        self.assertEqual(kr[(0, "g")][2], 1)

    def test_char_parameter_of_the_declaring_block_is_converted_by_a_call_macro(self):
        # weapon: `void f(INV*, unsigned char slot, ...)` called unprototyped would pass
        # the argument without its conversion
        a = chunk("func_00001000", "void f(void* s, unsigned char slot);\nvoid h(void* s, int i) { f(s, i); }\n")
        b = chunk("func_00001100", "void f(char* s, int slot) { }\n")
        self.assertIn((0, "f"), mu.knr_declarations([a, b]))
        out = merged([a, b], True)
        self.assertIn("void f(); " + TAG, out)
        self.assertIn("#define f(a0, a1) (f((a0), (unsigned char)(a1))) " + TAG, out)

    def test_float_parameter_of_the_declaring_block_keeps_its_prototype(self):
        a = chunk("func_00001000", "int f(void* s, float x);\nint h(void* s) { return f(s, 1.0f); }\n")
        b = chunk("func_00001100", "int f(char* s, int x) { return 0; }\n")
        self.assertNotIn((0, "f"), mu.knr_declarations([a, b]))

    def test_knr_declaration_in_cxx_mode_without_argument_calls_is_unchanged(self):
        a = chunk("func_00001000", "/* x */#pragma cplusplus on\n"
                  'extern "C" {\nfloat cPlane_C(void* p);\n}\n'
                  "static inline float h(void) { return cPlane_C(); }\n")
        b = chunk("func_00001100", "float cPlane_C(char* self) { return 0.0f; }\n")
        out = merged([a, b], True)
        self.assertIn("float cPlane_C(); " + TAG, out)
        self.assertNotIn("cplusplus off", out)


class OwnObjectMacroTests(unittest.TestCase):
    def test_block_keeps_its_own_files_object_macro(self):
        a = chunk("func_00001000", "extern void* D_X;\nvoid* f0(void) { return D_X; }\n")
        b = chunk("func_00001100", "extern int D_X;\nint f1(void) { return D_X; }\n", src="w.c")
        c = chunk("func_00001200", "void* f2(void) { return D_X; }\n", src="w.c",
                  tag_defs={"D_X": "#define D_X (*(void **)&D_X)"})
        out = merged([a, b, c], True)
        block = out.split("merge_units: begin func_00001200")[1]
        self.assertIn("#define D_X (*(void **)&D_X) " + TAG, block)
        self.assertNotIn("(*(int*)&D_X)", block)


class ImplicitCallTests(unittest.TestCase):
    def test_implicit_call_gets_the_later_headers_prototype(self):
        # materialProperties_2: an implicit `int cMemMan_Deallocate()` in a C block, then
        # tstr_types.h's void prototype in C++ ("illegal function overloading")
        a = chunk("func_00001000", "void g0(int p) { cMemMan_Deallocate(0, p, \"x.cc\", 1); }\n")
        b = chunk("func_00001100", '#pragma cplusplus on\n#include "tstr_types.h"\nvoid g1(void) { }\n', cpp=True)
        out = merged([a, b], True)
        block = out.split("merge_units: begin func_00001000")[1].split("merge_units: end")[0]
        self.assertRegex(block, r"void cMemMan_Deallocate\(int \w*, ?void ?\* ?\w*, ?char ?\* ?\w*, ?int \w*\); /\* merge_units \*/")
        self.assertIn("#define cMemMan_Deallocate(a0, a1, a2, a3)", block)
        self.assertIn("#undef cMemMan_Deallocate " + TAG, block)

    def test_declared_call_is_left_alone(self):
        a = chunk("func_00001000", "void cMemMan_Deallocate(int, void*, char*, int);\n"
                  "void g0(void* p) { cMemMan_Deallocate(0, p, \"x.cc\", 1); }\n")
        b = chunk("func_00001100", '#pragma cplusplus on\n#include "tstr_types.h"\nvoid g1(void) { }\n', cpp=True)
        out = merged([a, b], True)
        self.assertNotIn("#define cMemMan_Deallocate(", out)


class MacroDefinedVoidTests(unittest.TestCase):
    def test_function_a_macro_defines_is_not_upgraded(self):
        a = chunk("func_00001000", "void ins(int* v, int n);\nvoid g(void) { ins(0, 1); }\n")
        b = chunk("func_00001100", "int ins(int* v, int n);\nint h(void) { return ins(0, 1); }\n")
        c = chunk("func_00001200", "#pragma cplusplus on\n"
                  '#define DEF_INS(name) extern "C" void name(int* v, int n) { }\n'
                  "DEF_INS(ins)\n", cpp=True)
        out = merged([a, b, c], True)
        self.assertNotRegex(out, r"(?m)^int ins\(int\* v, int n\); /\* merge_units \*/")

    def test_function_a_macro_defines_with_a_result_is_still_upgraded(self):
        a = chunk("func_00001000", "void ins(int* v, int n);\nvoid g(void) { ins(0, 1); }\n")
        b = chunk("func_00001100", "int ins(int* v, int n);\nint h(void) { return ins(0, 1); }\n")
        c = chunk("func_00001200", "#pragma cplusplus on\n"
                  '#define DEF_INS(name) extern "C" int name(int* v, int n) { return 0; }\n'
                  "DEF_INS(ins)\n", cpp=True)
        out = merged([a, b, c], True)
        self.assertRegex(out, r"(?m)^int ins\(int\* v, int n\); /\* merge_units \*/")


if __name__ == "__main__":
    unittest.main()