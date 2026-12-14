"""merge_units: "illegal function overloading" between C-linkage declarations of
different blocks, resolved in namespaces of the later block (claude-merge-6)."""
import re
import sys
import unittest

import configure

sys.path.insert(0, str(configure.ROOT / "tools"))
import merge_units as mu  # noqa: E402

TAG = "/* merge_units */"


def chunk(label, text, cpp=False):
    return mu.Chunk(label, text, "mw38", cpp)


def merged(chunks, cast):
    text = mu.synthesize(chunks, configure.ROOT / "src", True, "test", cast=cast)
    return text[0] if isinstance(text, tuple) else text


class OwnPrototypeTests(unittest.TestCase):
    C_BLOCK = ("extern int f(int* q, int* v, void* r);\n"
               "int g(int* q, int* v) { return f(q, v, 0); }\n")
    CXX_BLOCK = ('#pragma cplusplus on\ntypedef struct { int x; } P;\n'
                 'extern "C" unsigned char f(P* self, const int& v);\n'
                 "static inline int h(P* p) { return f(p, 1); }\n"
                 "unsigned char f(P* self, const int& v)\n{\n    return self->x == v;\n}\n")

    def test_defining_blocks_own_prototype_is_declared_in_its_namespace(self):
        # collision_2 cCollisionProbe_SphereSweptRay_TestPoint: an earlier C block
        # declares the function another way; C++ rejects the second extern "C"
        # prototype at file scope ("illegal function overloading")
        out = merged([chunk("func_00001000", self.C_BLOCK), chunk("func_00001100", self.CXX_BLOCK, True)], mu.LOCAL)
        self.assertIn("#if 0 " + TAG + '\nextern "C" unsigned char f(P* self, const int& v);\n#endif ' + TAG, out)
        self.assertIn('namespace mu_func_00001100 { extern "C" unsigned char f(P* self, const int& v); } ' + TAG
                      + "\n#define f mu_func_00001100::f " + TAG, out)
        # the definition: the macro is undone, the function is defined in the namespace
        self.assertRegex(out, r"#undef f /\* merge_units \*/\nnamespace mu_func_00001100 \{ extern \"C\" "
                              r"/\* merge_units \*/\nunsigned char f\(P\* self, const int& v\)\n\{")
        # the block's call between them uses the namespace's declaration
        self.assertIn("static inline int h(P* p) { return f(p, 1); }", out)
        self.assertLess(out.index("#define f mu_func_00001100::f"), out.index("static inline int h"))

    def test_same_prototype_is_unchanged(self):
        a = chunk("func_00001000", '#pragma cplusplus on\ntypedef struct { int x; } P;\nextern "C" unsigned char f(P* self, const int& v);\n', True)
        out = merged([a, chunk("func_00001100", self.CXX_BLOCK, True)], mu.LOCAL)
        self.assertNotIn("namespace", out)

    def test_only_in_local_mode(self):
        out = merged([chunk("func_00001000", self.C_BLOCK), chunk("func_00001100", self.CXX_BLOCK, True)], True)
        self.assertNotIn("namespace mu_func_00001100 { extern \"C\" unsigned char f(P* self, const int& v); }", out)

    def test_prototype_after_a_macro_declaring_it_otherwise(self):
        # main/materialProperties: DEFINE_TREE_ERASE3_STRVAL declares the release helper
        # `void f(void*, int)`, the later block declares and defines it with five parameters
        a = chunk("func_00001000", '#pragma cplusplus on\n#define DECL_IT(n) extern "C" { void n(void* p, int k); }\n'
                  "DECL_IT(rel)\n", True)
        b = chunk("func_00001100", '#pragma cplusplus on\nextern "C" {\nvoid rel(void* p, int k, char* file, int line);\n}\n'
                  "void rel(void* p, int k, char* file, int line)\n{\n}\n", True)
        out = merged([a, b], mu.LOCAL)
        self.assertIn('namespace mu_func_00001100 { extern "C" void rel(void* p, int k, char* file, int line); }', out)
        self.assertIn('namespace mu_func_00001100 { extern "C" ' + TAG + "\nvoid rel(", out)


class VoidUpgradeTests(unittest.TestCase):
    def test_definition_after_upgrade_compares_the_earlier_prototype(self):
        # SpecFxDefs Global_Shatter: a C block uses the result, the C++ definition is
        # void; the upgrade gave the definition the C block's result type, after which
        # the earlier prototype was taken for its own and the conflict was not seen
        a = chunk("func_00001000", "extern int gs(void* a, void* b, int c);\n"
                  "int k(void* a) { return gs(a, 0, 0); }\n")
        b = chunk("func_00001100", '#pragma cplusplus on\nstruct G { int id; };\n'
                  'extern "C" void gs(G* object, const G* destroyer, bool bNet)\n{\n    object->id = 0;\n}\n', True)
        out = merged([a, b], mu.LOCAL)
        self.assertRegex(out, r'namespace mu_func_00001100 \{ extern "C" /\* merge_units \*/\nint gs\(G\* object')


class MacroNamespaceTests(unittest.TestCase):
    A = chunk("func_00001000", '#pragma cplusplus on\n#define INSERT_IT(n, c) extern "C" { void c(void* d, const void* s); } '
              'extern "C" int n(void* d) { c(d, d); return 0; }\nINSERT_IT(ins, cp)\n', True)

    def test_macro_defining_a_function_declared_otherwise_goes_into_a_namespace(self):
        # GobjMan_2: DEFINE_TREE_INSERT_OBJ declares the pair copy constructor
        # `void f(void*, const void*)`, DEFINE_STRING_INT_PAIR_COPY_CTOR defines it
        b = chunk("func_00001100", '#pragma cplusplus on\nstruct SP { int a; };\n'
                  '#define COPY_IT(n) extern "C" SP* n(SP* self, const SP* src) { self->a = src->a; return self; }\n'
                  "/* copy */\nCOPY_IT(cp)\nint use(SP* a) { return cp(a, a)->a; }\n", True)
        out = merged([self.A, b], mu.LOCAL)
        self.assertIn("namespace mu_func_00001100 { " + TAG + "\nCOPY_IT(cp)\n} " + TAG
                      + "\n#define cp mu_func_00001100::cp " + TAG, out)
        self.assertIn("/* copy */", out)
        self.assertIn("#undef cp " + TAG, out)

    def test_macro_with_a_cxx_linkage_definition_is_not_moved(self):
        b = chunk("func_00001100", '#pragma cplusplus on\nstruct SP { int a; };\n'
                  "#define COPY_IT(n) SP* n(SP* self, const SP* src) { return self; }\nCOPY_IT(cp)\n", True)
        self.assertNotIn("namespace", merged([self.A, b], mu.LOCAL))

    def test_macro_with_the_same_prototype_is_not_moved(self):
        b = chunk("func_00001100", '#pragma cplusplus on\n'
                  '#define COPY_IT(n) extern "C" void n(void* d, const void* s) { }\nCOPY_IT(cp)\n', True)
        self.assertNotIn("namespace", merged([self.A, b], mu.LOCAL))

    def test_macro_expansion_is_recursive(self):
        macros = {"OUTER": "# define OUTER ( n , f ) INNER ( n ) extern \"C\" char f [ ] ;",
                  "INNER": "# define INNER ( x ) extern \"C\" void x ( void * s ) ; const char * s_ ## x = # x ;"}
        self.assertEqual(mu.macro_expand("OUTER(go, D_1)", macros),
                         'extern "C" void go ( void * s ) ; const char * s_go = "go" ; extern "C" char D_1 [ ] ;')
        self.assertIsNone(mu.macro_expand("UNKNOWN(x)", macros))

    def test_macro_decls(self):
        md, ok = mu.macro_decls('extern "C" { void c(void* d); } extern "C" int n(void* d) { return 0; }')
        self.assertTrue(ok)
        self.assertEqual([(n, d) for n, _, d in md], [("c", False), ("n", True)])
        self.assertFalse(mu.macro_decls("struct T { int a; }; extern \"C\" void n(T* t) { }")[1])
        self.assertFalse(mu.macro_decls("int n(void* d) { return 0; }")[1])


class EmptyParameterListTests(unittest.TestCase):
    def test_cxx_empty_prototype_after_c_unprototyped_declaration_is_disabled(self):
        # GuiStartMenu_2 / hotbox_4 / human_2: `extern void f();` in a C block (any
        # arguments), `extern "C" void f();` in a C++ one (no parameters) for vtables
        a = chunk("func_00001000", "extern void vf();\nvoid* const t1[1] = { (void*)vf };\n")
        b = chunk("func_00001100", '#pragma cplusplus on\nextern "C" void vf();\nvoid* const t2[1] = { (void*)vf };\n', True)
        for cast in (True, mu.LOCAL):
            out = merged([a, b], cast)
            self.assertIn("#if 0 " + TAG + '\nextern "C" void vf();\n#endif ' + TAG, out)

    def test_c_void_prototype_is_unchanged(self):
        a = chunk("func_00001000", "extern void vf(void);\nvoid* const t1[1] = { (void*)vf };\n")
        b = chunk("func_00001100", '#pragma cplusplus on\nextern "C" void vf();\nvoid* const t2[1] = { (void*)vf };\n', True)
        self.assertNotIn("#if 0", merged([a, b], mu.LOCAL))

    def test_other_result_type_is_unchanged(self):
        a = chunk("func_00001000", "extern int vf();\nvoid* const t1[1] = { (void*)vf };\n")
        b = chunk("func_00001100", '#pragma cplusplus on\nextern "C" void vf();\nvoid* const t2[1] = { (void*)vf };\n', True)
        # not this rule: the namespace declaration of a conflicting prototype (LOCAL)
        self.assertIn('namespace mu_func_00001100 { extern "C" void vf(); }', merged([a, b], mu.LOCAL))


if __name__ == "__main__":
    unittest.main()