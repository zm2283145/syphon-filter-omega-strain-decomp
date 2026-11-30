#!/usr/bin/env python3
"""Compile C with Linux EE-GCC, then assemble its unchanged output with modern gas.

usage: gcc_modern_as.py COMPILER_DIR ASSEMBLER [gcc arguments ...]

This is a scoped reconstruction toolchain, not a claim about the original
assembler. In particular, modern gas expands MOVE to OR rather than DADDU.
No generated assembly text or object instruction is rewritten.
"""
import os
from pathlib import Path
import subprocess
import sys
import tempfile


def main():
    if len(sys.argv) < 4:
        sys.exit(__doc__)
    directory, assembler = map(Path, sys.argv[1:3])
    args = sys.argv[3:]
    if args.count("-c") != 1 or args.count("-o") != 1 or "-S" in args or "-E" in args:
        sys.exit("gcc_modern_as.py requires one -c compilation and one -o output")
    output_index = args.index("-o") + 1
    if output_index >= len(args):
        sys.exit("gcc_modern_as.py: missing output path")
    output = args[output_index]
    root = Path(__file__).resolve().parent.parent
    # Same deterministic old-cc1 environment as compile_aligned.py/check_match.py.
    os.environ["GLIBC_TUNABLES"] = "glibc.cpu.hwcaps=-SSSE3,-SSE4_1,-SSE4_2,-AVX,-AVX2,-ERMS,-FSRM,-BMI1,-BMI2,-POPCNT,-LZCNT,-MOVBE"
    with tempfile.TemporaryDirectory(prefix="gcc-modern-", dir=root / "build") as temp:
        generated = Path(temp) / "generated.s"
        compile_args = list(args)
        compile_args[compile_args.index("-c")] = "-S"
        compile_args[output_index] = str(generated)
        command = ([sys.executable, str(root / "tools/wsl_gcc.py"), str(directory)]
                   if os.name == "nt" else [str(directory / "bin/ee-gcc")])
        result = subprocess.run(command + compile_args)
        if result.returncode:
            return result.returncode
        # Read-only input to gas: retain every byte emitted by GCC, including
        # APP boundaries, source directives, labels and scalar instructions.
        return subprocess.run([str(assembler), "-EL", "-march=r5900", "-mabi=eabi",
                               "-no-pad-sections", "-G0", "-o", output,
                               str(generated)]).returncode


if __name__ == "__main__":
    sys.exit(main())
