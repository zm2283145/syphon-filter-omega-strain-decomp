"""merge_units: a hand-written namespace definition (`namespace X { ... }`, no semicolon)
is one item; the directives and declarations after it stay items of their own."""
import sys
import unittest

import configure

sys.path.insert(0, str(configure.ROOT / "tools"))
import merge_units as mu  # noqa: E402


class NamespaceItemTests(unittest.TestCase):
    def test_declaration_after_a_namespace_is_its_own_item(self):
        text = ('namespace Calls { extern "C" int a(int); }\n'
                "#define Q 1\n"
                'extern "C" {\nint b(int);\n}\n')
        items = mu.split_items(text)
        decls = [it for it in items if not it.pp and it.kind == "decl" and "b" in it.names]
        self.assertEqual(len(decls), 1, [(it.kind, it.text[:40]) for it in items])
        self.assertTrue(any(it.pp and "#define Q" in it.text for it in items))


if __name__ == "__main__":
    unittest.main()
