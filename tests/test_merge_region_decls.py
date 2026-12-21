"""merge_units: a declaration that an earlier block has only inside a preprocessor
conditional (#if REGION_KOR) is kept where a later block has it unconditionally, so the
builds without that region still see it."""
import sys
import unittest

import configure

sys.path.insert(0, str(configure.ROOT / "tools"))
import merge_units as mu  # noqa: E402


def chunk(label, text):
    return mu.Chunk(label, text, "mw38", False)


def merged(chunks):
    text = mu.synthesize(chunks, configure.ROOT / "src", True, "test")
    return text[0] if isinstance(text, tuple) else text


def unconditional(text, line):
    """Whether line occurs outside every #if/#ifdef/#ifndef of text."""
    depth = 0
    for l in text.split("\n"):
        s = l.strip()
        if s.startswith(("#if", "#ifdef", "#ifndef")):
            depth += 1
        elif s.startswith("#endif"):
            depth = max(depth - 1, 0)
        elif depth == 0 and s == line:
            return True
    return False


class RegionOnlyDeclarationTests(unittest.TestCase):
    def test_unconditional_copy_after_region_only_copy_is_kept(self):
        a = chunk("func_00001000", "#if REGION_KOR\nint g(int x);\n#endif\n"
                  "int f(void) {\n#if REGION_KOR\n    return g(1);\n#else\n    return 0;\n#endif\n}\n")
        b = chunk("func_00001100", "int g(int x);\nint h(void) { return g(2); }\n")
        out = merged([a, b])
        self.assertTrue(unconditional(out, "int g(int x);"), out)

    def test_repeated_unconditional_declaration_is_still_dropped(self):
        a = chunk("func_00002000", "int g(int x);\nint f(void) { return g(1); }\n")
        b = chunk("func_00002100", "int g(int x);\nint h(void) { return g(2); }\n")
        out = merged([a, b])
        self.assertEqual(out.count("int g(int x);"), 1, out)


if __name__ == "__main__":
    unittest.main()
