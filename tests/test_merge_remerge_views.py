"""merge_units: re-merging an already merged file keeps the namespace views that later
blocks inherited from an earlier block's own extern "C" prototype (the earlier merge
disabled that prototype under `#if 0` only to replace it with the view)."""
import re
import sys
import tempfile
import unittest
from pathlib import Path

import configure

sys.path.insert(0, str(configure.ROOT / "tools"))
import merge_units as mu  # noqa: E402

CXX = "#pragma cplusplus on\n"


def chunk(label, text):
    return mu.Chunk(label, text, "mw38", True)


def merged(chunks):
    text = mu.synthesize(chunks, configure.ROOT / "src", True, "test", mu.LOCAL)
    return text[0] if isinstance(text, tuple) else text


def block(text, label):
    m = re.search(r"/\* merge_units: begin " + label + r" \*/(.*?)/\* merge_units: end " + label + r" \*/",
                  text, re.S)
    return m.group(1) if m else ""


class RemergeKeepsCarriedViews(unittest.TestCase):
    def test_later_block_keeps_its_view_after_a_second_merge(self):
        a = chunk("func_00001000", CXX + 'extern "C" { int* f(int); }\nint a(void) { return *f(1); }\n')
        b = chunk("func_00001100", CXX + 'extern "C" { char* f(int); }\nint b(void) { return *f(2); }\n')
        c = chunk("func_00001200", CXX + "int c(void) { return *f(3); }\n")
        first = merged([a, b, c])
        self.assertRegex(block(first, "func_00001200"), r'extern "C" char\* f\(int\)')
        with tempfile.TemporaryDirectory() as d:
            p = Path(d) / "m.c"
            p.write_text(first)
            again = merged(mu.read_chunks(p, "mw38"))
        self.assertRegex(block(again, "func_00001200"), r'extern "C" char\* f\(int\)', again)


if __name__ == "__main__":
    unittest.main()
