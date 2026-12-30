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


class TestLegacyGeneratedDeclarations(unittest.TestCase):
    def test_untag_removes_only_complete_generated_namespace(self):
        lines = [
            'namespace mu_part { extern "C" int f(',
            '    int a, int b); } /* merge_units */',
            'namespace mu_user { extern "C" int keep(int x); }',
            '#undef f /* merge_units */',
            'int preserved = 1;',
        ]
        self.assertEqual(mu.untag(lines), [lines[2], lines[4]])


    def test_regrouping_a_generated_definition_preserves_c_linkage(self):
        body = ['bool equal(void* a, void* b)', '{', '    return a == b;', '}']
        wrapped = ['namespace mu_part { extern "C" ' + mu.TAG, *body, '} ' + mu.TAG]
        self.assertEqual(mu.untag(wrapped), ['extern "C" ' + body[0], *body[1:]])
        temporary_cpp = ['#pragma push ' + mu.TAG, '#pragma cplusplus on ' + mu.TAG]
        self.assertEqual(mu.untag([*temporary_cpp, *wrapped, '#pragma pop ' + mu.TAG]), body)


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
        self.assertEqual(mu.object_macro("D", vals), "#define D (*(char (*)[])&D)")

    def test_fixed_array_cast_preserves_its_extent_and_address(self):
        vals = [value for _, value in mu.sig("extern short data[3];")]
        self.assertEqual(mu.object_macro("data", vals), "#define data (*(short (*)[3])&data)")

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

    def test_c_block_names_a_cpp_struct_definition_as_a_struct_tag(self):
        a = chunk("func_00100000", "#pragma push\n#pragma cplusplus on\nstruct T { int a; };\n#pragma pop\n"
                  "void f(void* p, int d);\nvoid g(void* p) { f(p, 0); }\n")
        b = chunk("func_00100010", "#pragma cplusplus on\nstruct T { int a; };\n"
                  "extern \"C\" T* f(T* t, short d) { t->a = d; return t; }\n", True)
        text = self.synth([a, b])
        self.assertIn("struct T* f(struct T* t, short d); /* merge_units */", text)
        self.assertIn("#define f(a0, a1) ((void)f((void *)(a0), (short)(a1)))", text)

    def test_cplusplus_only_header_declaration_pins_an_object(self):
        # alloc_guard.h declares cTimerDisable_m_bEnable unsigned, inside #ifdef __cplusplus
        a = chunk("func_00100000", "extern signed char cTimerDisable_m_bEnable;\n"
                  "void g(void) { cTimerDisable_m_bEnable = 1; }\n")
        b = chunk("func_00100010", "#pragma cplusplus on\n#include \"alloc_guard.h\"\n"
                  "extern \"C\" int k(void) { return cTimerDisable_m_bEnable; }\n", True)
        text = self.synth([a, b])
        self.assertIn("extern unsigned char cTimerDisable_m_bEnable; /* merge_units */", text)
        self.assertIn("#define cTimerDisable_m_bEnable (*(signed char*)&cTimerDisable_m_bEnable)", text)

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
        self.assertIn("#define D (*(char (*)[])&D)", text)
        self.assertNotIn('(("C" char', text)

    def test_c_declaration_after_scoped_cplusplus_is_pinned(self):
        # C++ only around an include: the block's own declaration is still C
        a = chunk("func_00100000", "#pragma push\n#pragma cplusplus on\n#pragma pop\n"
                  "int h();\nvoid g(void* p) { h(0, p); }\n", True)
        b = chunk("func_00100010", "#define DECL(n) void n(int a, void* b);\nDECL(h)\n"
                  "void k(void) { h(1, 0); }\n")
        text = self.synth([a, b])
        self.assertIn("#if 0 /* merge_units */\nint h();\n#endif /* merge_units */\n"
                      "void h(int a, void* b); /* merge_units */\n", text)
        self.assertIn("#define h(a0, a1) (h((int)(a0), (void *)(a1)))", text)

    def test_later_block_without_declaration_inherits_the_call_macro(self):
        a = chunk("func_00100000", "#define DECL(n) void n(int a, void* b);\nDECL(h)\n")
        b = chunk("func_00100010", "int h(...);\nvoid g(int p) { h(0, p); }\n")
        c = chunk("func_00100020", "void k(int p) { h(1, p); }\n")
        d = chunk("func_00100030", "void h(int a, void* b);\nvoid m(void* p) { h(2, p); }\n")
        text = self.synth([a, b, c, d])
        mac = "#define h(a0, a1) (h((int)(a0), (void *)(a1))) /* merge_units */\n"
        blocks = text.split("/* merge_units: begin ")
        self.assertIn(mac, blocks[2])
        self.assertIn(mac, blocks[3])
        self.assertNotIn(mac, blocks[4])

    def test_later_block_without_declaration_inherits_the_object_macro(self):
        a = chunk("func_00100000", "extern char D;\nchar* g(void) { return &D; }\n")
        b = chunk("func_00100010", "extern char D[];\nchar* k(void) { return D; }\n")
        c = chunk("func_00100020", "char* m(void) { return D + 1; }\n")
        d = chunk("func_00100030", "extern char D;\nchar* n(void) { return &D; }\n")
        text = self.synth([a, b, c, d])
        mac = "#define D (*(char (*)[])&D) /* merge_units */\n"
        blocks = text.split("/* merge_units: begin ")
        self.assertIn(mac, blocks[2])
        self.assertIn(mac, blocks[3])
        self.assertNotIn(mac, blocks[4])

    def test_void_prototype_takes_the_return_type_a_later_block_uses(self):
        a = chunk("func_00100000", "void h(void* p, int n);\nvoid g(void* p) { h(p, 1); }\n")
        b = chunk("func_00100010", "typedef struct S S;\nextern S* h(S* p, int n);\n"
                  "S* k(S* p) { return h(p, 2); }\n")
        text = self.synth([a, b])
        blocks = text.split("/* merge_units: begin ")
        self.assertIn("void* h(void* p, int n); /* merge_units */\n", blocks[1])
        self.assertIn("#define h(a0, a1) ((S *)h((void *)(a0), (a1))) /* merge_units */\n", blocks[2])

    def test_void_c_linkage_prototype_in_a_cplusplus_block_is_upgraded(self):
        a = chunk("func_00100000", "#pragma cplusplus on\nextern \"C\" {\nvoid h(int n);\n}\n"
                  "extern \"C\" void g(void) { h(1); }\n", True)
        b = chunk("func_00100010", "extern int h(int n);\nint k(void) { return h(2); }\n")
        blocks = self.synth([a, b]).split("/* merge_units: begin ")
        self.assertIn("int h(int n); /* merge_units */\n", blocks[1])

    def test_void_definition_without_return_takes_the_return_type_a_later_block_uses(self):
        a = chunk("func_00100000", "extern void w(int n);\nvoid h(int n) { w(n); }\n")
        b = chunk("func_00100010", "extern int h(int n);\nint k(void) { return h(2); }\n")
        blocks = self.synth([a, b]).split("/* merge_units: begin ")
        self.assertIn("int h(int n) { w(n); }\n", blocks[1])
        c = chunk("func_00100020", "void h2(int n) { if (n) return; }\n")
        d = chunk("func_00100030", "extern int h2(int n);\nint k2(void) { return h2(2); }\n")
        self.assertIn("void h2(int n)", self.synth([c, d]))

    def test_prototypes_with_other_parameter_counts_share_a_variadic_declaration(self):
        a = chunk("func_00100000", "typedef struct S S;\nextern S* h(S* p, int n);\n"
                  "S* g(S* p) { return h(p, 1); }\n")
        b = chunk("func_00100010", "extern void h(void* p);\nvoid k(void* p) { h(p); }\n")
        c = chunk("func_00100020", "extern int h(void);\nint m(void) { return h(); }\n")
        blocks = self.synth([a, b, c]).split("/* merge_units: begin ")
        self.assertIn("void* h(...); /* merge_units */\n"
                      "#define h(a0, a1) ((S *)h((S *)(a0), (int)(a1))) /* merge_units */\n", blocks[1])
        self.assertIn("#define h(a0) ((void)h((void *)(a0))) /* merge_units */\n", blocks[2])
        self.assertIn("#define h() ((int)h()) /* merge_units */\n", blocks[3])
        self.assertNotIn("void* h(...)", blocks[2] + blocks[3])

    def test_objects_only_blocks_declare_with_other_types_share_a_byte_array(self):
        a = chunk("func_00100000", "extern int D_00500000;\nint g(void) { return D_00500000; }\n")
        b = chunk("func_00100010", "extern short D_00500000[];\nint k(void) { return D_00500000[1]; }\n")
        blocks = self.synth([a, b]).split("/* merge_units: begin ")
        self.assertIn("extern char D_00500000 []; /* merge_units */\n"
                      "#define D_00500000 (*(int*)&D_00500000) /* merge_units */\n", blocks[1])
        self.assertIn("#define D_00500000 (*(short (*)[])&D_00500000) /* merge_units */\n", blocks[2])
        self.assertNotIn("extern char D_00500000 []", blocks[2])

    def test_object_pins_handle_pointers_to_arrays_and_two_dimensional_arrays(self):
        a = chunk("func_00100000", "typedef struct R { int x; } R;\nextern R (*D_00500000)[16];\n"
                  "int g(void) { return D_00500000[1][2].x; }\n")
        b = chunk("func_00100010", "extern void* D_00500000;\nvoid* k(void) { return D_00500000; }\n")
        c = chunk("func_00100020", "extern short D_00500004[][11];\nint m(void) { return D_00500004[1][2]; }\n")
        d = chunk("func_00100030", "extern int D_00500004[];\nint n(void) { return D_00500004[3]; }\n")
        text = self.synth([a, b, c, d])
        self.assertIn("#define D_00500000 (*(R (**)[16])&D_00500000) /* merge_units */\n", text)
        self.assertIn("#define D_00500000 (*(void **)&D_00500000) /* merge_units */\n", text)
        self.assertIn("#define D_00500004 ((short (*)[11])&D_00500004) /* merge_units */\n", text)

    def test_block_only_object_pin_needs_every_declaration_understood(self):
        a = chunk("func_00100000", "extern int D_00500000;\nint g(void) { return D_00500000; }\n")
        b = chunk("func_00100010", "extern short D_00500000[];\nint k(void) { return D_00500000[1]; }\n")
        c = chunk("func_00100020", "extern int (*D_00500000)(void);\nint m(void) { return D_00500000(); }\n")
        self.assertNotIn("extern char D_00500000 []", self.synth([a, b, c]))

    def test_loose_proto_needs_word_parameters_and_results(self):
        sig = lambda t: mu.proto_sig("h", t.split())
        self.assertIsNone(mu.loose_proto("h", [sig("int h ( int )"), sig("int h ( int , int )")[:2] + (True,)]))
        self.assertIsNone(mu.loose_proto("h", [sig("int h ( int )"), sig("int h ( int )")]))
        self.assertIsNone(mu.loose_proto("h", [sig("int h ( short )"), sig("int h ( int , int )")]))
        self.assertIsNone(mu.loose_proto("h", [sig("float h ( int )"), sig("int h ( int , int )")]))
        self.assertEqual(mu.loose_proto("h", [sig("void h ( int )"), sig("char * h ( int , int )")]),
                         "char * h ( ... )".split())

    def test_void_upgrade_skips_operator_prototypes(self):
        a = chunk("func_00100000", "#pragma cplusplus on\n"
                  "inline void* operator new(unsigned int, void* p) { return p; }\n"
                  "void operator delete(void* p);\n", True)
        b = chunk("func_00100010", "extern int h(int n);\nint k(void) { return h(2); }\n")
        self.assertEqual(mu.void_upgrades([a, b]), {})

    def test_header_redeclaring_a_function_is_renamed_away(self):
        import tempfile
        from pathlib import Path
        with tempfile.TemporaryDirectory() as d:
            (Path(d) / "hc.h").write_text(
                "typedef struct Tag { int a; } Tag;\nextern \"C\" int f(int* p, Tag t);\n"
                "#define CALLF(x, t) f(x, t)\n")
            a = chunk("func_00100000", "typedef struct Al { int a; } Al;\n"
                      "extern void* f(char* p, Al t);\nvoid g(char* p, Al t) { f(p, t); }\n")
            b = chunk("func_00100010", "#pragma cplusplus on\n#include \"hc.h\"\n"
                      "extern \"C\" void k(int* p, Tag t) { CALLF(p, t); }\n", True)
            c = chunk("func_00100020", "#pragma cplusplus on\n#include \"hc.h\"\n"
                      "extern \"C\" void m(int* p, Tag t) { f(p, t); }\n", True)
            text = mu.synthesize([a, b, c], Path(d), True, "t", cast=True)
        mac = "#define f(a0, a1) ((int)f((char *)(a0), (*(Al *)&(a1)))) /* merge_units */\n"
        blocks = text.split("/* merge_units: begin ")
        self.assertIn("#define f f__mu_func_00100010 /* merge_units */\n#include \"hc.h\"\n"
                      "#undef f /* merge_units */\n" + mac, blocks[2])
        self.assertIn(mac, blocks[3])
        self.assertNotIn("#include", blocks[3])


class LooseCallMacroTests(unittest.TestCase):
    def test_unprototyped_and_variadic_calls_cast_word_arguments(self):
        for mine in ("int f ( )", "int f ( ... )"):
            with self.subTest(mine=mine):
                self.assertEqual(
                    mu.call_macro("f", mine.split(), "void f ( int , void * , char * , int )".split()),
                    "#define f(a0, a1, a2, a3) (f((int)(a0), (void *)(a1), (char *)(a2), (int)(a3)))")

    def test_narrow_or_floating_parameters_are_not_cast(self):
        for theirs in ("void f ( short )", "void f ( float )", "void f ( long long )", "void f ( S )"):
            with self.subTest(theirs=theirs):
                self.assertIsNone(mu.call_macro("f", "int f ( ... )".split(), theirs.split()))

    def test_c_calls_convert_pointers_through_void_pointer(self):
        mine, theirs = "void f ( void * , int )".split(), "T * f ( T * , short )".split()
        self.assertEqual(mu.call_macro("f", mine, theirs),
                         "#define f(a0, a1) ((void)f((T *)(a0), (short)(a1)))")
        self.assertEqual(mu.call_macro("f", mine, theirs, c_mode=True),
                         "#define f(a0, a1) ((void)f((void *)(a0), (short)(a1)))")

    def test_c_calls_keep_builtin_pointer_types(self):
        # the calls may follow `#pragma cplusplus on`, where void * does not convert to char *
        theirs = "void f ( int , void * , const char * , int )".split()
        self.assertEqual(mu.call_macro("f", "int f ( )".split(), theirs, c_mode=True),
                         "#define f(a0, a1, a2, a3) (f((int)(a0), (void *)(a1), (const char *)(a2), (int)(a3)))")

    def test_two_loose_prototypes_convert_only_the_result(self):
        self.assertEqual(mu.call_macro("f", "int f ( ... )".split(), "char * f ( ... )".split()),
                         "#define f(...) ((int)f(__VA_ARGS__))")
        self.assertIsNone(mu.call_macro("f", "int f ( ... )".split(), "void f ( ... )".split()))

    def test_word_arguments_are_passed_to_a_variadic_prototype(self):
        self.assertEqual(
            mu.call_macro("f", "void * f ( int , char * )".split(), "char * f ( ... )".split()),
            "#define f(a0, a1) ((void *)f((int)(a0), (char *)(a1)))")


if __name__ == "__main__":
    unittest.main()
