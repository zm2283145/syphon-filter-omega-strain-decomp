"""Run the machine-draft match pass for one module in a single process.

usage (inside WSL, repo root, PYTHONPATH=build/iop_audio/pydeps):
  python3 -B iop_drivers/tools/auto_match.py MODULE DIR MAP LOG [try_match options ...]
    DIR  per-function C files from make_auto.py
    MAP  the module's .functions.txt
    LOG  result file: one line per function, "NAME: exact [as FLAGS]" / the difference / COMPILE_FAILED
Each function is tried with iop-as -g first and without it second, unless --as-flags is given.
"""
import contextlib
import io
import os
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import try_match


def main():
    module, directory, map_file, log = sys.argv[1:5]
    extra = sys.argv[5:]
    passes = [[]] if "--as-flags" in extra else [["--as-flags", "-g"], ["--as-flags", "-O2"]]
    with open(log, "w") as out:
        for path in sorted(Path(directory).glob("*.c")):
            name = path.stem
            verdict = "COMPILE_FAILED"
            for flags in passes:
                sink = io.StringIO()
                try:
                    with contextlib.redirect_stdout(sink), contextlib.redirect_stderr(sink):
                        devnull = os.open(os.devnull, os.O_WRONLY)
                        saved = os.dup(2)
                        os.dup2(devnull, 2)
                        try:
                            results = try_match.main([module, str(path), "--map", map_file, "-q", *extra, *flags])
                        finally:
                            os.dup2(saved, 2)
                            os.close(devnull)
                            os.close(saved)
                except BaseException as error:
                    if isinstance(error, KeyboardInterrupt):
                        raise
                    break
                mine = [r for r in results if r[1] == name]
                if not mine:
                    verdict = "NOT_FOUND"
                    break
                if not mine[0][3]:
                    verdict = "exact [as " + (flags[1] if flags else "given") + "]"
                    break
                verdict = ", ".join(mine[0][3])
            out.write(f"{name}: {verdict}\n")
            out.flush()
        out.write("DONE\n")


if __name__ == "__main__":
    main()
