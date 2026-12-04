"""merge_units: declaration conflicts between blocks (macro-declared prototypes,
definitions in later blocks, attribute-aligned structs, C++ classes)."""
import shutil
import subprocess
import sys
import unittest

import configure
from elftools.elf.sections import Symbol

sys.path.insert(0, str(configure.ROOT / "tools"))
import merge_units as mu  # noqa: E402


def chunk(label, text, cpp=False):
    return mu.Chunk(label, text, "mw38", cpp)


class ClassifyTests(unittest.TestCase):
    def kinds(self, text):
        return [(i.kind, i.names) for i in mu.split_items(text)]

    def test_aligned_struct_is_a_type(self):
        self.assertEqual(self.kinds("struct V { float x, y; } __attribute__((aligned(16)));"),
                         [("type", ["V"])])

    def test_class_and_base_clause_tags(self):
        self.assertEqual(self.kinds("class C { int a; };"), [("type", ["C"])])
        self.assertEqual(self.kinds("struct D : B { int b; };"), [("type", ["D"])])

    def test_struct_tags(self):
        text = "typedef struct A { int a; } A;\nstruct B : A { int b; };\ntypedef struct { int c; } C;\n"
        self.assertEqual(mu.struct_tags(text), {("struct", "A"), ("struct", "B")})


class CallMacroTests(unittest.TestCase):
    def test_void_result_is_not_coerced_to_a_value(self):
        for result in ("int", "void *"):
            with self.subTest(result=result):
                self.assertEqual(
                    mu.call_macro("f", (result + " f ( int )").split(),
                                  "void f ( short )".split()),
                    "#define f(a0) (f((short)(a0)))")

    def test_nonvoid_results_keep_the_original_conversion(self):
        self.assertEqual(mu.call_macro("f", "void f ( int )".split(),
                                       "int f ( int )".split()),
                         "#define f(a0) ((void)f((a0)))")
        self.assertEqual(mu.call_macro("f", "int f ( int )".split(),
                                       "void * f ( int )".split()),
                         "#define f(a0) ((int)f((a0)))")

    def test_reference_parameter_is_not_cast(self):
        self.assertIsNone(mu.call_macro("f", ["void", "f", "(", "V", "&", ")"],
                                        ["void", "f", "(", "V", "*", ")"]))

    def test_proto_sig_ignores_parameter_names(self):
        a = mu.proto_sig("f", "void * f ( void * self , short d )".split())
        b = mu.proto_sig("f", "void * f ( void * , short )".split())
        self.assertEqual(a, b)


class ObjectMacroTests(unittest.TestCase):
    def test_c_linkage_is_not_part_of_array_cast_type(self):
        vals = [value for _, value in mu.sig('extern "C" char D[];')]
        self.assertEqual(mu.object_macro("D", vals), "#define D ((char*)&D)")

    def test_c_linkage_is_not_part_of_scalar_cast_type(self):
        vals = [value for _, value in mu.sig('extern "C" unsigned int D;')]
        self.assertEqual(mu.object_macro("D", vals), "#define D (*(unsigned int*)&D)")


class DiscardedAliasTests(unittest.TestCase):
    def test_only_explicit_weak_function_aliases_are_forced(self):
        def symbol(name, section=2, kind="STT_FUNC", bind="STB_WEAK"):
            return Symbol({"st_info": {"type": kind, "bind": bind},
                           "st_shndx": section}, name)

        symbols = [symbol("helper"), symbol("unknown"),
                   symbol("retained", section=1), symbol("undefined", section="SHN_UNDEF"),
                   symbol("strong", bind="STB_GLOBAL"), symbol("data", kind="STT_OBJECT")]
        aliases = {s.name: 0x100000 for s in symbols if s.name != "unknown"}
        import check_match
        self.assertEqual(check_match.discarded_function_aliases(
            symbols, ["", ".text", ".dtors_drop"], aliases), {"helper": 0x100000})


@unittest.skipUnless(shutil.which("c++"), "needs a C++ compiler")
class CompatibilityCompileTests(unittest.TestCase):
    def compile(self, text):
        return subprocess.run(
            [shutil.which("c++"), "-fsyntax-only", "-x", "c++",
             "-I", str(configure.ROOT / "include"), "-"],
            input=text, capture_output=True, text=True, timeout=30)

    def test_void_call_can_be_ignored_but_cannot_supply_a_value(self):
        macro = mu.call_macro("f", "int f ( int )".split(),
                              "void f ( int )".split())
        prefix = "void f(int);\n" + macro + "\n"
        ignored = self.compile(prefix + "void g() { f(1); }\n")
        self.assertEqual(ignored.returncode, 0, ignored.stderr)
        used = self.compile(prefix + "int g() { return f(1); }\n")
        self.assertNotEqual(used.returncode, 0)

    def test_declared_null_bases_keep_their_pointer_result(self):
        result = self.compile(
            '#include "nested_null_dtor.h"\n'
            'extern "C" void* base(void*, short);\n'
            'DEFINE_NESTED_NULL_DTOR2_DECLARED_BASE(child2, base)\n'
            'DEFINE_NESTED_NULL_DTOR3_DECLARED_BASE(child3, base)\n'
            'DEFINE_NESTED_NULL_DTOR2(defaultChild, defaultBase)\n')
        self.assertEqual(result.returncode, 0, result.stderr)

    def test_declared_vtables_keep_their_pointer_table_type(self):
        result = self.compile(
            '#include "vtable2_base_dtor.h"\n'
            'extern "C" { extern void* const table[8]; extern void* baseTable[8]; }\n'
            'DEFINE_VTABLE2_BASE_DTOR_DECLARED_VTABLES(child, (void*)table, baseTable, base)\n'
            'DEFINE_VTABLE2_BASE_DTOR(defaultChild, defaultTable, defaultBaseTable, base)\n')
        self.assertEqual(result.returncode, 0, result.stderr)


@unittest.skipUnless(shutil.which("cpp"), "needs a C preprocessor")
class PinnedPrototypeTests(unittest.TestCase):
    MACRO = "#define DTOR(n, base) void* base(void* self, short d); void* n(void* s, short d) { return base(s, 0); }\n"

    def synth(self, chunks):
        return mu.synthesize(chunks, configure.ROOT / "src", True, "t", cast=True)

    def test_macro_declared_prototype_after_a_block(self):
        a = chunk("func_00100000", "void h(void* m, int f);\nvoid g(void* p) { h(p, 0); }\n")
        b = chunk("func_00100010", self.MACRO + "DTOR(k, h)\n")
        text = self.synth([a, b])
        self.assertIn("#if 0 /* merge_units */\nvoid h(void* m, int f);\n#endif", text)
        self.assertIn("void* h(void* self, short d);", text)
        self.assertIn("#define h(a0, a1) ((void)h((a0), (short)(a1)))", text)

    def test_macro_declared_prototype_before_a_block(self):
        a = chunk("func_00100000", self.MACRO + "DTOR(k, h)\n")
        b = chunk("func_00100010", "void h(void* m, int f);\nvoid g(void* p) { h(p, 0); }\n")
        text = self.synth([a, b])
        self.assertNotIn("void* h(void* self, short d);", text)  # already declared by the macro
        self.assertIn("#define h(a0, a1) ((void)h((a0), (short)(a1)))", text)

    def test_cpp_definition_in_a_later_block(self):
        a = chunk("func_00100000", "#pragma cplusplus on\nextern \"C\" void f(void* p);\n"
                  "void g(void* p) { f(p); }\n", True)
        b = chunk("func_00100010", "#pragma cplusplus on\ntypedef struct H { int a; } H;\n"
                  "extern \"C\" void f(H* h) { h->a = 1; }\n", True)
        text = self.synth([a, b])
        self.assertIn("struct H; /* merge_units */", text)
        self.assertIn("extern \"C\" void f(H* h); /* merge_units */", text)
        self.assertIn("#define f(a0) (f((H *)(a0)))", text)

    def test_cplusplus_only_header_declaration_pins_an_object(self):
        # alloc_guard.h declares g_ProfileLockEnabled unsigned, inside #ifdef __cplusplus
        a = chunk("func_00100000", "extern signed char g_ProfileLockEnabled;\n"
                  "void g(void) { g_ProfileLockEnabled = 1; }\n")
        b = chunk("func_00100010", "#pragma cplusplus on\n#include \"alloc_guard.h\"\n"
                  "extern \"C\" int k(void) { return g_ProfileLockEnabled; }\n", True)
        text = self.synth([a, b])
        self.assertIn("extern unsigned char g_ProfileLockEnabled; /* merge_units */", text)
        self.assertIn("#define g_ProfileLockEnabled (*(signed char*)&g_ProfileLockEnabled)", text)

    def test_unprototyped_redeclaration_is_dropped(self):
        a = chunk("func_00100000", "void f(int a, void* b);\nvoid g(void) { f(1, 0); }\n")
        b = chunk("func_00100010", "int f();\nvoid k(void) { f(2, 0); }\n")
        text = self.synth([a, b])
        self.assertIn("#if 0 /* merge_units */\nint f();\n#endif /* merge_units */\n", text)

    def test_c_linkage_object_conflict_generates_valid_cast(self):
        a = chunk("func_00100000", '#pragma cplusplus on\nextern "C" char D;\n'
                  'extern "C" char* g(void) { return &D; }\n', True)
        b = chunk("func_00100010", '#pragma cplusplus on\nextern "C" char D[];\n'
                  'extern "C" char* k(void) { return D; }\n', True)
        text = self.synth([a, b])
        self.assertIn("#define D ((char*)&D)", text)
        self.assertNotIn('(("C" char', text)


if __name__ == "__main__":
    unittest.main()
