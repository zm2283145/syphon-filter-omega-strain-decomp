import contextlib
import io
import json
import tempfile
import unittest
from pathlib import Path
from types import SimpleNamespace

from tools import region_hunks as rh

HEADER = ["/*", " * unit header", " */", ""]
INC = '#include "region.h"'


def apply(root, serial=rh.DEFAULT_SERIAL, dry_run=False):
    # Explicit manifest paths: a relative default would be resolved against the working directory first.
    serials = [rh.DEFAULT_SERIAL] + ([serial] if serial != rh.DEFAULT_SERIAL else [])
    manifests = [str(Path(root) / rh.manifest_path(s)) for s in serials]
    out = io.StringIO()
    with contextlib.redirect_stdout(out):
        rc = rh.cmd_apply(SimpleNamespace(root=str(root), manifest=manifests, serial=serial, dry_run=dry_run, verbose=True))
    return rc, out.getvalue()


def make_tree(tmp, name, lines, pal, kor):
    root = Path(tmp)
    (root / "src").mkdir()
    (root / "src" / name).write_text("\n".join(lines) + "\n")
    for serial, changes in (("SCES_520.33", pal), ("SCKA_200.32", kor)):
        (root / "config" / serial).mkdir(parents=True)
        (root / "config" / serial / "region_hunks.json").write_text(json.dumps(changes))
    return root


def change(file, line, before, old, new, after, after_new=None):
    return {"file": file, "line": line, "before": before, "old": old, "new": new, "after": after,
            "after_new": after_new or after}


class OccurrencesTest(unittest.TestCase):
    def test_include_line_inside_before_context(self):
        lines = ["a", "", INC, "b", "c", "d"]
        self.assertEqual(rh.occurrences(lines, ["", "b", "c"]), [])            # include inside the changed part
        self.assertEqual(rh.occurrences(lines, ["", "b", "c"], 1), [2])        # 2 + 1 = index of "b"
        self.assertEqual(rh.occurrences(lines, ["a", "", "b"], 2), [1])        # 1 + 2 = index of "b"
        self.assertEqual(rh.occurrences(lines, ["b", "c"]), [3])               # exact hits are unchanged
        self.assertEqual(rh.occurrences(["a", "b"], ["a", "b"]), [0])


class ReapplyTest(unittest.TestCase):
    def test_insertions_at_file_top_are_already_applied(self):
        # Korean-only insertions within the context distance of the place where apply puts
        # `#include "region.h"` (a file without PAL changes: the exported context has no include).
        body = ["/* merge_units: begin f */", "#pragma push", "#pragma opt_propagation off", "typedef int T;",
                "int f(void);", "int g(void);", "int h(void);", "int i(void);"]
        kor = [change("src/x.c", 6, HEADER[-3:] + body[:2], [], ["#if !REGION_KOR /* f */"], body[2:8],
                      [body[2], "#endif /* !REGION_KOR (f) */"] + body[3:7]),
               change("src/x.c", 8, HEADER[-2:] + body[:2] + ["#if !REGION_KOR /* f */", body[2]], [],
                      ["#endif /* !REGION_KOR (f) */"], body[3:8])]
        with tempfile.TemporaryDirectory() as tmp:
            root = make_tree(tmp, "x.c", HEADER + body, [], kor)
            rc, out = apply(root, "SCKA_200.32")
            self.assertEqual(rc, 0, out)
            applied = (root / "src" / "x.c").read_text()
            self.assertEqual(applied.split("\n")[:9], HEADER + [INC, body[0], body[1], "#if !REGION_KOR /* f */", body[2]])
            self.assertEqual(applied.count("#if !REGION_KOR /* f */"), 1)
            rc, out = apply(root, "SCKA_200.32")
            self.assertEqual(rc, 0)
            self.assertNotIn("apply  ", out)
            self.assertIn("2 already; 0 files changed", out)
            self.assertEqual((root / "src" / "x.c").read_text(), applied)

    def test_pal_change_rewritten_by_korean_change_is_already_applied(self):
        # The PAL change is exported against a file without the include; the Korean change
        # rewrites the PAL lines. Re-applying the PAL layer must report it as applied.
        body = ["/* merge_units: begin s */", "#pragma push", "#pragma cplusplus on", '#include "types.h"', "",
                "struct S { char pad[0x59D]; int a; };", "struct T { S* s; };", "", "struct O {", "    void* v;", "    int d;", "};"]
        pal_new = ["struct S { char pad[0x59D]; int a;", "#if REGION_PAL", "    int b;", "#endif", "};"]
        pal = [change("src/y.c", 10, [""] + body[:5], [body[5]], pal_new, body[6:12])]
        kor = [change("src/y.c", 11, [INC] + body[:5], pal_new[:2],
                      ["struct S { char pad[REGION_KSEL(0x59D, 0x5A1)]; int a;", "#if REGION_PAL || REGION_KOR"],
                      pal_new[2:] + body[6:9])]
        with tempfile.TemporaryDirectory() as tmp:
            root = make_tree(tmp, "y.c", HEADER + body, pal, kor)
            rc, out = apply(root, "SCKA_200.32")
            self.assertEqual(rc, 0, out)
            applied = (root / "src" / "y.c").read_text()
            self.assertIn("REGION_KSEL(0x59D, 0x5A1)", applied)
            self.assertEqual(applied.split("\n")[4], INC)
            for serial in (rh.DEFAULT_SERIAL, "SCKA_200.32"):
                rc, out = apply(root, serial, dry_run=True)
                self.assertEqual(rc, 0, out)
                self.assertNotIn("not found", out)
                self.assertNotIn("apply  ", out)
            self.assertEqual((root / "src" / "y.c").read_text(), applied)

    def test_insertion_without_matching_context_is_not_placed_by_line_number(self):
        body = ["int a;", "int b;", "int c;"]
        kor = [change("src/z.c", 2, ["int q;"], [], ["int n;"], ["int r;"])]
        with tempfile.TemporaryDirectory() as tmp:
            root = make_tree(tmp, "z.c", body, [], kor)
            rc, out = apply(root, "SCKA_200.32")
            self.assertEqual(rc, 1)
            self.assertIn("not found", out)
            self.assertEqual((root / "src" / "z.c").read_text(), "\n".join(body) + "\n")


if __name__ == "__main__":
    unittest.main()