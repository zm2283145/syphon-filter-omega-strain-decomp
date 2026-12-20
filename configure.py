#!/usr/bin/env python3
"""Generate build.ninja and objdiff.json for the Omega Strain matching decomp.

Usage (from the repository root):
    python configure.py            # split (if needed) and write build.ninja/objdiff.json
    ninja                          # build build/SCUS_972.64 and verify its SHA-256
    ninja report                   # objdiff progress report -> build/report.json

The user's own retail executable is read from orig/SCUS_972.64 (or the path
given with --elf). Nothing derived from it is ever written outside the
git-ignored directories asm/, build/, orig/ and .tools/.
"""
import argparse
import hashlib
import json
import os
import platform
import re
import shutil
import subprocess
import sys
from pathlib import Path

import yaml

from tools.gcc_profiles import GCC296_LABELS8_FLAGS, GCC296_MD5_FLAGS, GCC296_SHA_FLAGS, GCC296_V0_FIXED
from tools.overlay_progress import categories as overlay_categories, load_manifest as load_overlays
from tools import section_data

ROOT = Path(__file__).resolve().parent
CONFIG = ROOT / "config"
SPLAT_YAML = CONFIG / "splat.yaml"
EXPECTED_SHA256 = (CONFIG / "target.sha256").read_text().split()[0]

IS_WINDOWS = platform.system() == "Windows"
EXE = ".exe" if IS_WINDOWS else ""

DEFAULT_COMPILER = "mwcps2-3.0.3-020716"
# Sony SDK / middleware libraries were built with EE-GCC; units under src/lib/
# are compiled with this GCC build (Windows executable from decomp.me's archive).
DEFAULT_GCC = "ee-gcc2.95.3-136"
GCCFLAGS = "-c -O2 -G0 -w"
# Flags reproduced by test compiles against retail code (see PROGRESS.md).
CFLAGS = "-c -O4,p -nostdinc -sdatathreshold 0 -char signed -lang c"
ASFLAGS = "-EL -march=r5900 -mabi=eabi -no-pad-sections -G0 -Iinclude"


def find_elf(arg):
    cands = [Path(arg)] if arg else [ROOT / "orig" / "SCUS_972.64"]
    for c in cands:
        if c.is_file():
            return c
    sys.exit("Retail executable not found. Copy your own SCUS_972.64 to orig/ "
             "(see README.md) or pass --elf PATH.")


def sha256(path):
    h = hashlib.sha256()
    with open(path, "rb") as f:
        for chunk in iter(lambda: f.read(1 << 20), b""):
            h.update(chunk)
    return h.hexdigest()


def binutils_prefix(arg):
    if arg:
        return arg
    local = ROOT / ".tools" / "binutils" / "mips-ps2-decompals-"
    if Path(str(local) + "as" + EXE).exists():
        return str(local)
    for p in ("mips-ps2-decompals-", "mips-linux-gnu-", "mipsel-linux-gnu-"):
        if shutil.which(p + "as"):
            return p
    sys.exit("No MIPS binutils found; run `python tools/setup_tools.py` (see README.md).")


def subsegments(cfg):
    """Return [(start, type, name)] for the main code segment, in order."""
    seg = cfg["segments"][0]
    subs = []
    for s in seg["subsegments"]:
        if isinstance(s, dict):
            subs.append((s["start"], s["type"], s.get("name")))
        else:
            start, typ = s[0], s[1]
            name = s[2] if len(s) > 2 else None
            subs.append((start, typ, name))
    return subs


# Subsegment types for the data a C unit emits itself: `[ROM, .rodata, unit]`
# places all of the unit's data sections, in object order, at ROM. The type
# is .rodata if the unit has any .rodata, else .data (see docs/data_split.md).
DATA_PIECE_TYPES = (".data", ".rodata", ".sdata")



def data_only(name):
    """Data-only C units (tools/data_gen.py): a `[ROM, .data, data/d_<VRAM>]`
    subsegment without a code subsegment, built from src/data/d_<VRAM>.c."""
    return bool(name) and name.startswith("data/")


def data_pieces(subs, section_owners=()):
    """{C unit: [(rom start, type)]} for every unit that links its own data."""
    units = {name for _, typ, name in subs if typ == "c"}
    pieces = {}
    for start, typ, name in subs:
        if typ in DATA_PIECE_TYPES:
            if name in section_owners:
                continue
            if name not in units and not data_only(name):
                sys.exit(f"config/splat.yaml: {typ} subsegment at {start:#x} names {name!r}, which is not a C unit")
            if data_only(name) and (name in units or not (ROOT / "src" / (name + ".c")).is_file()):
                sys.exit(f"config/splat.yaml: data-only unit {name!r} needs src/{name}.c and no code subsegment")
            if name in pieces:
                sys.exit(f"config/splat.yaml: C unit {name} has more than one data subsegment")
            pieces.setdefault(name, []).append((start, typ))
        elif typ.startswith("."):
            sys.exit(f"config/splat.yaml: unsupported subsegment type {typ} at {start:#x}")
    return pieces


# Progress sub-categories (beside "main", the whole executable), by where a
# unit's code comes from: the game's own source tree, the libraries built with
# it from source (Libs/, the CodeWarrior runtime), and SDK/middleware code
# without debug info (src/lib/ and the library ranges of config/tu_ranges.txt).
CATEGORIES = [{"id": "main", "name": "SCUS_972.64"}, {"id": "game", "name": "Game (SFOGame)"},
              {"id": "libs", "name": "Libraries (Libs, CW runtime)"}, {"id": "sdk", "name": "SDK and middleware"}]
TOP_CATEGORY = {"SFOGame": "game", "Libs": "libs", "CW_PS2Support": "libs", "lib": "sdk"}


def load_ranges(path):
    """[(start, end, file)] of config/tu_ranges.txt (VRAM addresses, end inclusive)."""
    out = []
    if path.exists():
        for line in path.read_text().splitlines():
            if line.strip() and not line.startswith("#"):
                s, e, n = line.split()[:3]
                out.append((int(s, 16), int(e, 16), n))
    return out


def categories(name, vram, ranges):
    """progress_categories of a unit: ["main"] plus its sub-category, if known."""
    top = (name or "").split("/")[0]
    sub = TOP_CATEGORY.get(top)
    if sub is None:
        f = next((n for s, e, n in ranges if s <= vram <= e), None)
        if f is not None:
            sub = TOP_CATEGORY.get(f.split("/")[0], "game") if "/" in f else "sdk"
    return ["main"] + ([sub] if sub else [])


def unit_name(typ, name, start):
    # splat names unnamed subsegments after their rom offset in hex
    return name if name else f"{start:X}"


def ninja_path(p):
    return str(p).replace("\\", "/").replace(" ", "$ ").replace(":", "$:")


def cmd_path(p):
    """Path usable inside a ninja command: relative to the repository root when possible, quoted otherwise."""
    p = Path(p)
    try:
        relative = p.resolve().relative_to(ROOT)
        q = str(relative) if IS_WINDOWS else relative.as_posix()
    except (ValueError, OSError):
        q = str(p) if IS_WINDOWS else str(p).replace("\\", "/")
    if " " in q:
        q = f'"{q}"'
    return q.replace("$", "$$")


def compiler_directory(value):
    name, separator, directory = value.partition("=")
    if not separator or not re.fullmatch(r"[A-Za-z0-9][A-Za-z0-9_.-]*", name) or not directory:
        raise argparse.ArgumentTypeError("expected NAME=DIRECTORY for --compiler-dir")
    return name, Path(directory)


def compiler_overrides(path, subs):
    if not path.exists():
        return {}
    try:
        overrides = json.loads(path.read_text())
    except (OSError, ValueError) as error:
        sys.exit(f"Cannot read {path}: {error}")
    if not isinstance(overrides, dict) or any(
        not isinstance(name, str) or not isinstance(version, str)
        or not re.fullmatch(r"[A-Za-z0-9][A-Za-z0-9_.-]*", version)
        for name, version in overrides.items()
    ):
        sys.exit(f"{path}: expected a JSON object mapping C unit names to compiler names")
    units = {name for _, typ, name in subs if typ == "c"}
    for name in overrides:
        if name not in units:
            sys.exit(f"{path}: compiler override names unknown C unit {name}")
        # src/lib/ units default to EE-GCC, but a library unit may name a Metrowerks
        # build (code that sits between a library's objects but was built with
        # CodeWarrior); a game unit never takes EE-GCC.
        if overrides[name].startswith("ee-gcc") and not name.startswith("lib/"):
            sys.exit(f"{path}: cannot assign an EE-GCC compiler to Metrowerks unit {name}")
    return overrides


def untracked_asm(path, subs, handwritten=()):
    """Read config/untracked_asm.txt: plain asm units left out of the report.

    Each line is a splat start of an asm subsegment (``#`` starts a comment).
    Such a unit is still assembled and linked exactly as before; it is only
    not listed in objdiff.json, so the progress report neither counts its
    functions nor its code.
    """
    if not path.exists():
        return set()
    asm_units = {start for start, typ, _ in subs if typ == "asm"}
    starts = set()
    for number, line in enumerate(path.read_text().splitlines(), 1):
        line = line.split("#", 1)[0].strip()
        if not line:
            continue
        try:
            start = int(line, 0)
        except ValueError:
            sys.exit(f"{path}:{number}: expected a splat start address, got {line!r}")
        if start not in asm_units:
            sys.exit(f"{path}:{number}: {start:#x} is not a plain asm subsegment in config/splat.yaml")
        if start in handwritten:
            sys.exit(f"{path}:{number}: {start:#x} is listed in config/handwritten.txt; it cannot also be untracked")
        if start in starts:
            sys.exit(f"{path}:{number}: {start:#x} is listed twice")
        starts.add(start)
    return starts


def same_invocation(path, subs, overrides):
    """{unit: [earlier units]} of config/same_invocation.json: each listed unit is
    compiled in ONE Metrowerks invocation after the earlier units' sources, as the
    original build did, because mwccps2 carries some state from file to file
    (docs/MATCHING_TECHNIQUES.md). Only the unit's own object is kept."""
    if not path.exists():
        return {}
    try:
        table = json.loads(path.read_text())
    except (OSError, ValueError) as error:
        sys.exit(f"Cannot read {path}: {error}")
    if not isinstance(table, dict) or any(
        not isinstance(earlier, list) or not earlier or not all(isinstance(n, str) for n in earlier)
        for earlier in table.values()
    ):
        sys.exit(f"{path}: expected a JSON object mapping C unit names to lists of earlier C unit names")
    units = {name for _, typ, name in subs if typ == "c"}
    for name, earlier in table.items():
        for other in [name, *earlier]:
            if other not in units or data_only(other):
                sys.exit(f"{path}: unknown C unit {other}")
            if other.startswith("lib/") and overrides.get(other, "ee-gcc").startswith("ee-gcc"):
                sys.exit(f"{path}: {other} is an EE-GCC unit; only Metrowerks units share an invocation")
            if overrides.get(other) != overrides.get(name):
                sys.exit(f"{path}: {other} is not built with the same compiler as {name}")
        if len({Path(n).name for n in [name, *earlier]}) != len(earlier) + 1:
            sys.exit(f"{path}: {name}: the sources of one invocation need distinct file names")
    return table


def included_files(source, seen=None):
    """Files a source includes (beside it, in include/ or src/), recursively."""
    seen = set() if seen is None else seen
    for line in source.read_text(errors="replace").splitlines():
        m = re.match(r'\s*#\s*include\s*[<"]([^>"]+)[>"]', line)
        if not m:
            continue
        for directory in (source.parent, Path("include"), Path("src")):
            found = directory / m.group(1)
            if found.is_file():
                if found not in seen:
                    seen.add(found)
                    included_files(found, seen)
                break
    return seen


def mwcc_path(version, directories, required=True):
    directory = directories.get(version, ROOT / ".tools" / "mwcc" / version)
    compiler = directory / "mwccps2.exe"
    if not compiler.is_file():
        if not required:
            return None
        sys.exit(f"Compiler {version!r} not found at {compiler}. "
                 f"Run tools/setup_tools.py for the default compiler, or supply your "
                 f"licensed installation with --compiler-dir {version}=DIRECTORY.")
    return compiler


# Flags for EE-GCC builds other than the default 2.95.3 (GCCFLAGS).
GCC_VERSION_FLAGS = {
    "ee-gcc2.96": "-c -O2 -w",
    "ee-gcc2.96-G0": "-c -O2 -G0 -w",
    "ee-gcc2.96-v0": "-c -O2 -G0 -w " + " ".join(GCC296_V0_FIXED),
    "ee-gcc2.96-md5": "-c -O2 -G0 -w " + " ".join(GCC296_MD5_FLAGS),
    "ee-gcc2.96-sha": "-c -O2 -G0 -w " + " ".join(GCC296_SHA_FLAGS),
    "ee-gcc2.96-labels8": "-c -O2 -G0 -w " + " ".join(GCC296_LABELS8_FLAGS),
}
# Override values that are a flag profile of an installed build, not a build of their own.
GCC_PROFILE_BUILDS = {"ee-gcc2.96-G0": "ee-gcc2.96", "ee-gcc2.96-v0": "ee-gcc2.96", "ee-gcc2.96-md5": "ee-gcc2.96", "ee-gcc2.96-sha": "ee-gcc2.96", "ee-gcc2.96-labels8": "ee-gcc2.96"}


def gcc_command(version, wrap, assembler=None):
    """Command for an EE-GCC build under .tools/eegcc, or None if unavailable.

    Windows builds run directly (or under wibo/wine elsewhere). The decomp.me
    ee-gcc2.96 is a 32-bit Linux program: it runs directly on Linux and through
    WSL (tools/wsl_gcc.py) on Windows."""
    directory = ROOT / ".tools" / "eegcc" / GCC_PROFILE_BUILDS.get(version, version)
    exe, elf = directory / "bin" / "ee-gcc.exe", directory / "bin" / "ee-gcc"
    if version == "ee-gcc2.96-sha":
        if elf.is_file() and assembler and (not IS_WINDOWS or shutil.which("wsl")):
            return (f"{cmd_path(sys.executable)} tools/gcc_modern_as.py "
                    f"{cmd_path(directory)} {cmd_path(assembler)}")
        return None
    if exe.is_file():
        return wrap + cmd_path(exe)
    if elf.is_file():
        if not IS_WINDOWS:
            return cmd_path(elf)
        if shutil.which("wsl"):
            return f"{cmd_path(sys.executable)} tools/wsl_gcc.py {cmd_path(directory)}"
    return None


LINK_SECTIONS = ".text* .data* .rodata* .sdata*"


def block_labels(path):
    """[(label, address)] of the data labels splat wrote for a data block."""
    out, pending = [], None
    for line in Path(path).read_text(errors="replace").splitlines():
        m = re.match(r"\s*dlabel (\S+)", line)
        if m:
            pending = m.group(1); continue
        m = re.match(r"\s*/\* [0-9A-F]+ ([0-9A-F]{8}) ", line)
        if pending and m:
            out.append((pending, int(m.group(1), 16))); pending = None
    return out


def link_script(gp, vram, provides=()):
    """Linker script: the code in command-line (address) order, then the tail.

    The single wildcard keeps the address-ordered command line and stays fast
    for thousands of objects. The tail objects' sections are named
    .tail.<VRAM> (tools/tail_obj.py) - the wildcard does not match them - and
    are collected sorted by name, i.e. by address; sections of equal name keep
    their object order. A C unit that links its data contributes its code to
    the wildcard and its data block to the tail.

    provides: retail labels inside the C data blocks (other code may still
    use a literal the unit owns, e.g. a string pooled in its translation
    unit); the C object only has local symbols for them.
    """
    labels = "".join(f"    PROVIDE({n} = {a:#x});\n" for n, a in provides)
    return f"""SECTIONS
{{
    _gp = {gp:#x};
{labels}
    .main {vram:#x} : AT(0)
    {{
        FILL(0x00000000);
        *({LINK_SECTIONS})
        *(SORT_BY_NAME(.tail.*))
        . = ALIGN(16);
    }}
    /DISCARD/ : {{ *(*) }}
}}
"""


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawTextHelpFormatter)
    ap.add_argument("--elf", help="path to your retail SCUS_972.64")
    ap.add_argument("--binutils", help="binutils prefix, e.g. mips-linux-gnu-")
    ap.add_argument("--compiler", default=DEFAULT_COMPILER,
                    help=f"compiler directory under .tools/mwcc (default {DEFAULT_COMPILER})")
    ap.add_argument("--compiler-dir", action="append", type=compiler_directory, default=[],
                    metavar="NAME=DIRECTORY",
                    help="local installation for a compiler named in config/compiler_overrides.json; repeatable")
    ap.add_argument("--gcc", default=DEFAULT_GCC,
                    help=f"EE-GCC directory under .tools/eegcc (default {DEFAULT_GCC})")
    ap.add_argument("--wrapper", default=None,
                    help="program used to run the Windows compiler on Linux/macOS (wibo or wine)")
    ap.add_argument("--objdiff", default=None, help="path to objdiff-cli")
    ap.add_argument("--no-split", action="store_true", help="do not (re)run splat")
    args = ap.parse_args()
    compiler_dirs = {}
    for name, directory in args.compiler_dir:
        if name in compiler_dirs:
            ap.error(f"duplicate --compiler-dir for {name}")
        compiler_dirs[name] = directory

    os.chdir(ROOT)
    elf = find_elf(args.elf)
    got = sha256(elf)
    if got != EXPECTED_SHA256:
        sys.exit(f"{elf} has SHA-256 {got}; expected the NTSC-U retail file {EXPECTED_SHA256}")

    rom = ROOT / "build" / "orig" / "SCUS_972.64.rom"
    rom.parent.mkdir(parents=True, exist_ok=True)
    if not rom.exists():
        subprocess.check_call([sys.executable, "tools/extract_rom.py", str(elf), str(rom)])

    cfg = yaml.safe_load(SPLAT_YAML.read_text())
    subs = subsegments(cfg)
    seg_vram = cfg["segments"][0]["vram"] - cfg["segments"][0]["start"]
    try:
        section_layouts = section_data.load_layouts(CONFIG / "section_layouts.json", subs, seg_vram)
    except ValueError as exc:
        sys.exit(str(exc))
    section_owners = {p["name"] for pieces in section_layouts.values() for p in pieces}
    section_specs = {}
    for name, pieces in section_layouts.items():
        spec = Path("build") / "section_layouts" / (name + ".json")
        spec.parent.mkdir(parents=True, exist_ok=True)
        section_data.write_changed(spec, (json.dumps(pieces, indent=2) + "\n").encode())
        section_specs[name] = spec
    overrides = compiler_overrides(CONFIG / "compiler_overrides.json", subs)
    after = same_invocation(CONFIG / "same_invocation.json", subs, overrides)
    # The default compiler is required. A per-unit compiler that is not
    # installed (a licensed CodeWarrior build, say) is optional: its units are
    # then built from their retail assembly, so the build still matches.
    compilers = {version: mwcc_path(version, compiler_dirs, required=version == args.compiler)
                 for version in {args.compiler, *overrides.values()} if not version.startswith("ee-gcc")}
    for version in sorted(v for v, c in compilers.items() if c is None):
        count = sum(1 for v in overrides.values() if v == version)
        print(f"warning: compiler {version!r} not found; building its {count} units from assembly "
              f"(supply it with --compiler-dir {version}=DIRECTORY)")
    stamp = ROOT / "build" / "splat.stamp"
    want = hashlib.sha256(SPLAT_YAML.read_bytes() + (CONFIG / "symbol_addrs.txt").read_bytes()).hexdigest()
    if not args.no_split and (not stamp.exists() or stamp.read_text() != want or not (ROOT / "asm").exists()):
        shutil.rmtree(ROOT / "asm", ignore_errors=True)
        subprocess.check_call([sys.executable, "-m", "splat", "split", str(SPLAT_YAML)])
        stamp.write_text(want)

    prefix = binutils_prefix(args.binutils)
    if Path(prefix + "as" + EXE).exists():
        tool = lambda t: cmd_path(prefix + t + EXE)
    else:
        tool = lambda t: prefix + t + EXE
    wrapper = args.wrapper
    if wrapper is None and not IS_WINDOWS:
        local_wibo = ROOT / ".tools" / "wibo"
        wrapper = (str(local_wibo) if local_wibo.exists() else None) or shutil.which("wibo") or shutil.which("wine") or "wibo"
    wrap = (f"{cmd_path(wrapper) if Path(wrapper).exists() else wrapper} " if wrapper else "")
    cc = wrap + cmd_path(compilers[args.compiler])
    gccs = {version: gcc_command(version, wrap, prefix + "as" + EXE) for version in set(overrides.values()) if version.startswith("ee-gcc")}
    for version in sorted(v for v, c in gccs.items() if c is None):
        count = sum(1 for v in overrides.values() if v == version)
        print(f"warning: EE-GCC {version!r} not found or not runnable; building its {count} units from assembly "
              f"(run tools/setup_tools.py; on Windows it needs WSL)")
    compilers.update(gccs)
    gcc = wrap + cmd_path(ROOT / ".tools" / "eegcc" / args.gcc / "bin" / "ee-gcc.exe")
    objdiff = args.objdiff or str(ROOT / ".tools" / ("objdiff-cli" + EXE))

    asm_objs, c_units, link_objs, units = [], [], [], []
    carved = data_pieces(subs, section_owners)
    fallback = {n for n, v in overrides.items() if compilers.get(v) is None}
    # The tail - everything from the first data subsegment on: data, the code
    # islands among it, the static initialisers, and the data blocks of C
    # units - is placed by address through section names .tail.<VRAM>
    # (tools/tail_obj.py, link_script); data_objs and relinks make those
    # objects.
    first_data = min((st for st, t, _ in subs if t in ("data", "rodata", "bss") or t in DATA_PIECE_TYPES),
                     default=None)
    in_tail = lambda st: first_data is not None and st >= first_data
    block = {n: p[0][0] + seg_vram for n, p in carved.items()}
    data_objs, relinks, section_objs, section_fallbacks = [], [], [], []
    ranges = load_ranges(CONFIG / "tu_ranges.txt")
    handwritten = set()
    if (CONFIG / "handwritten.txt").exists():
        for line in (CONFIG / "handwritten.txt").read_text().splitlines():
            line = line.split("#", 1)[0].strip()
            if line:
                handwritten.add(int(line, 0))
    untracked = untracked_asm(CONFIG / "untracked_asm.txt", subs, handwritten)
    for start, typ, name in subs:
        vram = start + seg_vram
        cats = categories(name, vram, ranges)
        if typ in DATA_PIECE_TYPES and data_only(name):
            # A data-only C unit: compiled like a unit with a data block, no
            # code; its objdiff target is splat's assembly of the block.
            src = Path("src") / (name + ".c")
            out = Path("build") / "src" / (name + ".raw.o")
            obj = Path("build") / "src" / (name + ".o")
            link = Path("build") / "src" / (name + ".link.o")
            target_s = Path("asm") / "data" / (name + "." + typ[1:] + ".s")
            target = Path("build") / "target" / (name + ".o")
            data_objs.append((out, obj, link, vram, None, target))
            c_units.append((src, out, target_s, target, "cc", 16, vram))
            link_objs.append(link)
            units.append({"name": name, "target_path": str(target).replace("\\", "/"),
                          "base_path": str(obj).replace("\\", "/"),
                          "metadata": {"progress_categories": cats, "complete": True,
                                       "source_path": str(src).replace("\\", "/")}})
            continue
        if typ in DATA_PIECE_TYPES:
            continue  # linked through the unit's object
        if typ in ("asm", "hasm", "data", "rodata", "bss"):
            uname = unit_name(typ, name, start)
            src = Path("asm") / ("data/" + uname + ".data.s" if typ == "data" else uname + ".s")
            if typ in ("rodata",):
                src = Path("asm") / "data" / (uname + ".rodata.s")
            obj = Path("build") / src.with_suffix(".o")
            asm_objs.append((src, obj, next(a for a in (16, 8, 4) if (start + 0x100000) % a == 0)))
            link = obj
            hsrc = Path("src") / "asm" / f"{start + 0x100000:06X}.s"
            if typ in ("asm", "rodata") and start in handwritten and (ROOT / hsrc).exists():
                # hand-written assembly kept as source (tools/handwritten.py):
                # the source copy is linked, splat's disassembly is the target
                # (a rodata piece: a data word of a hand-written object)
                base = Path("build") / hsrc.with_suffix(".o")
                asm_objs.append((hsrc, base, next(a for a in (16, 8, 4) if (start + 0x100000) % a == 0)))
                link = base
                if in_tail(start):
                    link = base.with_suffix(".link.o")
                    relinks.append((base, link, vram, vram))
                link_objs.append(link)
                units.append({"name": f"hasm/{start + 0x100000:06X}", "target_path": str(obj).replace("\\", "/"),
                              "base_path": str(base).replace("\\", "/"),
                              "metadata": {"progress_categories": cats, "complete": True,
                                           "source_path": str(hsrc).replace("\\", "/")}})
                continue
            if in_tail(start):
                link = obj.with_suffix(".link.o")
                relinks.append((obj, link, vram, vram))
            link_objs.append(link)
            if typ == "asm" and start in untracked:
                # assembled and linked as above, but left out of the progress
                # report by owner decision (config/untracked_asm.txt)
                continue
            if typ in ("asm", "hasm"):
                units.append({"name": f"asm/{start + 0x100000:06X}", "target_path": str(obj).replace("\\", "/"),
                              "metadata": {"progress_categories": cats, "auto_generated": True}})
            else:
                # Data still in assembly counts toward the data total (not
                # linked from source yet), so the report's data progress is
                # real instead of an empty 100 %.
                units.append({"name": f"{typ}/{start + 0x100000:06X}", "target_path": str(obj).replace("\\", "/"),
                              "metadata": {"progress_categories": cats, "auto_generated": True}})
        elif typ == "c":
            src = Path("src") / (name + ".c")
            obj = Path("build") / "src" / (name + ".o")
            # splat (make_full_disasm_for_code) writes the retail code of the
            # unit - and its data subsegment, if any - to asm/<unit>.s; it is
            # assembled as the objdiff target.
            target_s = Path("asm") / (name + ".s")
            target = Path("build") / "target" / (name + ".o")
            align = next(a for a in (16, 8, 4) if (start + 0x100000) % a == 0)
            text_tail = vram if in_tail(start) else None
            if name in fallback:
                obj = Path("build") / "fallback" / (name + ".o")
                asm_objs.append((target_s, obj, align))
                link = obj
                if name in section_layouts:
                    link = obj.with_suffix(".link.o")
                    section_fallbacks.append((obj, link, section_specs[name], text_tail))
                elif text_tail is not None or name in block:
                    link = obj.with_suffix(".link.o")
                    relinks.append((obj, link, text_tail, block.get(name)))
                link_objs.append(link)
                units.append({"name": name, "target_path": str(obj).replace("\\", "/"),
                              "metadata": {"progress_categories": cats, "auto_generated": True}})
                continue
            out = link = obj
            if name in section_layouts:
                out = Path("build") / "src" / (name + ".raw.o")
                link = Path("build") / "src" / (name + ".link.o")
                section_objs.append((out, obj, link, section_specs[name], text_tail, target))
            elif name in carved:
                # compiled to .raw.o; tools/data_obj.py makes the objdiff base
                # (obj) and the link object
                out = Path("build") / "src" / (name + ".raw.o")
                link = Path("build") / "src" / (name + ".link.o")
                data_objs.append((out, obj, link, block[name], text_tail, target))
            elif text_tail is not None:
                link = Path("build") / "src" / (name + ".link.o")
                relinks.append((obj, link, text_tail, None))
            c_units.append((src, out, target_s, target, "gcc" if name.startswith("lib/") and overrides.get(name, "ee-gcc").startswith("ee-gcc") else "cc",
                            next(a for a in (16, 8, 4) if (start + 0x100000) % a == 0), vram))
            link_objs.append(link)
            units.append({"name": name, "target_path": str(target).replace("\\", "/"),
                          "base_path": str(obj).replace("\\", "/"),
                          "metadata": {"progress_categories": cats, "complete": True,
                                       "source_path": str(src).replace("\\", "/")}})

    # Report generation otherwise recombines data sections, losing explicit block boundaries.
    for unit in units:
        if unit["name"] in section_layouts:
            unit["options"] = {"combineDataSections": False}

    py = cmd_path(sys.executable)
    lines = [
        "# Generated by configure.py; do not edit.",
        "ninja_required_version = 1.10",
        f"as = {tool('as')}",
        f"ld = {tool('ld')}",
        f"objcopy = {tool('objcopy')}",
        f"cc = {cc}",
        f"gcc = {gcc}",
        f"gccflags = {GCCFLAGS} -Iinclude -Isrc",
        f"python = {py}",
        f"asflags = {ASFLAGS}",
        f"cflags = {CFLAGS} -Iinclude -Isrc",
        f"gp = {cfg['options']['gp_value']:#x}",
        f"rom = {cmd_path(rom)}",
        "",
        "rule as",
        "  command = $python tools/assemble.py $as $objcopy $align $out $in $asflags",
        "  description = AS $in",
        "rule as_target",
        "  command = $python tools/assemble.py --relative-jumptables $as $objcopy $align $out $in $asflags",
        "  description = AS $in",
        "rule cc",
        "  command = $cc $cflags -o $out $in",
        "  description = CC $in",
        # config/same_invocation.json: one compiler run over the earlier units'
        # sources ($before) and this unit; only this unit's object is kept
        "rule cc_after",
        "  command = $python tools/compile_after.py $out $before $in -- $cc $cflags",
        "  description = CC $in (after $before)",
        "rule cc_aligned",
        "  command = $python tools/compile_aligned.py $objcopy $align $out $in -- $cc $cflags",
        "  description = CC $in",
        # --pool: EE-GCC 2.96 literals (.lit4/.lit8) are loaded from the retail
        # literal pool (tools/lit_pool.py); $vram is the unit's address
        "rule gcc",
        "  command = $python tools/compile_aligned.py --pool $rom $gp $vram $objcopy $align $out $in -- $gcc $gccflags",
        "  description = GCC $in",
        "rule dataobj",
        "  command = $python tools/data_obj.py $ld $objcopy $in $out $start $text $target",
        "  description = DATA $in",
        "  restat = 1",
        "rule tailobj",
        "  command = $python tools/tail_obj.py $objcopy $in $out $text $data",
        "  description = TAIL $in",
        "  restat = 1",
        "rule as_sections",
        "  command = $python tools/section_data.py target $as $objcopy $align $out $in $layout $asflags",
        "  description = AS SECTIONS $in",
        "rule sectionobj",
        "  command = $python tools/section_data.py object $ld $objcopy $in $out $layout $text $target",
        "  description = DATA SECTIONS $in",
        "  restat = 1",
        "rule sectionfallback",
        "  command = $python tools/section_data.py fallback $in $out $layout $text",
        "  description = TAIL SECTIONS $in",
        "  restat = 1",
        "rule ld",
        "  command = $ld -EL -T build/undefined_syms_auto.txt -T build/undefined_funcs_auto.txt "
        "-T config/extra.ld -T build/link.ld -Map build/SCUS_972.64.map "
        "--no-check-sections -o $out @build/link.rsp",
        "  description = LD $out",
        "rule image",
        "  command = $objcopy -O binary $in $out",
        "  description = OBJCOPY $out",
        "rule elf",
        "  command = $python tools/elf_rebuild.py $in config/elf_layout.json $out",
        "  description = ELF $out",
        "rule check",
        f"  command = $python tools/check_sha256.py $in {EXPECTED_SHA256} $out",
        "  description = CHECK $in",
        "rule report",
        f"  command = {cmd_path(objdiff)} report generate -p . -o build/report.main.json && $python tools/overlay_progress.py build/report.main.json $out",
        "  description = REPORT $out",
        "  pool = console",
        "",
    ]
    section_deps = " tools/section_data.py tools/data_obj.py tools/tail_obj.py"
    for src, obj, align in asm_objs:
        name = src.with_suffix("").as_posix().removeprefix("asm/") if src.parts[0] == "asm" else None
        rule = "as_sections" if name in section_specs else "as"
        deps = section_deps + " " + ninja_path(section_specs[name]) if name in section_specs else ""
        if name in section_specs:
            deps += " " + " ".join(ninja_path(Path("asm") / "data" / (p["name"] + p["kind"] + ".s"))
                                  for p in section_layouts[name])
        lines.append(f"build {ninja_path(obj)}: {rule} {ninja_path(src)} | tools/assemble.py config/asm_literal_offsets.json{deps}")
        lines.append(f"  align = {align}")
        if name in section_specs:
            lines.append(f"  layout = {ninja_path(section_specs[name])}")
    for src, obj, target_s, target, rule, align, vram in c_units:
        # Metrowerks aligns .text to 16; a unit starting on an 8-byte boundary
        # gets the alignment its retail address implies, like the GCC units.
        if rule == "cc" and align != 16:
            rule = "cc_aligned"
        compiler_dependency = (" | tools/gcc_modern_as.py" if rule == "gcc" and
                               overrides.get(src.relative_to("src").with_suffix("").as_posix()) == "ee-gcc2.96-sha" else "")
        earlier = [Path("src") / (n + ".c") for n in after.get(src.relative_to("src").with_suffix("").as_posix(), [])]
        if earlier:
            if rule != "cc":
                sys.exit(f"config/same_invocation.json: {src} is not a 16-byte aligned Metrowerks unit")
            rule = "cc_after"
            inputs = sorted({*earlier, *(f for e in earlier for f in included_files(e))}, key=lambda p: p.as_posix())
            compiler_dependency = " | " + " ".join(ninja_path(p) for p in inputs) + " tools/compile_after.py"
        lines.append(f"build {ninja_path(obj)}: {rule} {ninja_path(src)}{compiler_dependency}")
        if earlier:
            lines.append(f"  before = {' '.join(p.as_posix() for p in earlier)}")
        elif rule != "cc":
            lines.append(f"  align = {align}")
        if rule == "gcc":
            lines.append(f"  vram = {vram:#x}")
        name = src.relative_to("src").with_suffix("").as_posix()
        if rule != "gcc":
            if name in overrides:
                lines.append(f"  cc = {wrap}{cmd_path(compilers[overrides[name]])}")
        elif name in overrides:
            lines.append(f"  gcc = {compilers[overrides[name]]}")
            flags = GCC_VERSION_FLAGS.get(overrides[name], GCCFLAGS)
            lines.append(f"  gccflags = {flags} -Iinclude -Isrc")
        name = src.relative_to("src").with_suffix("").as_posix()
        rule = "as_sections" if name in section_specs else "as_target" if name in carved else "as"
        deps = ""
        if name in section_specs:
            deps = section_deps + " " + ninja_path(section_specs[name]) + " " + " ".join(
                ninja_path(Path("asm") / "data" / (p["name"] + p["kind"] + ".s"))
                for p in section_layouts[name])
        lines.append(f"build {ninja_path(target)}: {rule} {ninja_path(target_s)} | tools/assemble.py config/asm_literal_offsets.json{deps}")
        lines.append("  align = 16")
        if name in section_specs:
            lines.append(f"  layout = {ninja_path(section_specs[name])}")
    hexa = lambda v: "-" if v is None else f"{v:#x}"
    for raw, base, link, vram, text, target in data_objs:
        lines.append(f"build {ninja_path(base)} {ninja_path(link)}: dataobj {ninja_path(raw)} | {ninja_path(target)}")
        lines.append(f"  start = {vram:#x}")
        lines.append(f"  text = {hexa(text)}")
        lines.append(f"  target = {ninja_path(target)}")
    for obj, link, text, data in relinks:
        lines.append(f"build {ninja_path(link)}: tailobj {ninja_path(obj)}")
        lines.append(f"  text = {hexa(text)}")
        lines.append(f"  data = {hexa(data)}")
    for raw, base, link, layout, text, target in section_objs:
        lines.append(f"build {ninja_path(base)} {ninja_path(link)}: sectionobj {ninja_path(raw)} | {ninja_path(target)} {ninja_path(layout)}{section_deps}")
        lines.append(f"  layout = {ninja_path(layout)}")
        lines.append(f"  text = {hexa(text)}")
        lines.append(f"  target = {ninja_path(target)}")
    for obj, link, layout, text in section_fallbacks:
        lines.append(f"build {ninja_path(link)}: sectionfallback {ninja_path(obj)} | {ninja_path(layout)}{section_deps}")
        lines.append(f"  layout = {ninja_path(layout)}")
        lines.append(f"  text = {hexa(text)}")
    targets = " ".join(ninja_path(u[3]) for u in c_units)
    lines += [
        f"build build/SCUS_972.64.elf: ld | {' '.join(ninja_path(o) for o in link_objs)} build/link.ld build/link.rsp config/extra.ld",
        "build build/SCUS_972.64.rom: image build/SCUS_972.64.elf",
        "build build/SCUS_972.64: elf build/SCUS_972.64.rom | config/elf_layout.json tools/elf_rebuild.py",
        "build build/SCUS_972.64.ok: check build/SCUS_972.64",
        f"build targets: phony {targets}",
        "build build/report.json: report | build/SCUS_972.64.ok targets objdiff.json tools/overlay_progress.py config/overlays.json "
        + " ".join(ninja_path(Path("orig/overlays") / item["file"]) for item in load_overlays(CONFIG / "overlays.json")),
        "build report: phony build/report.json",
        "default build/SCUS_972.64.ok targets",
        "",
    ]
    (ROOT / "build.ninja").write_text("\n".join(lines))

    # Objects are passed in address order on the command line (via a response
    # file) and collected with plain wildcards. This is equivalent to splat's
    # per-object linker script but much faster for thousands of objects.
    (ROOT / "build" / "link.rsp").write_text("\n".join(str(o).replace("\\", "/") for o in link_objs) + "\n")
    gp = cfg["options"]["gp_value"]
    seg = cfg["segments"][0]
    provides = []
    for name, pieces in sorted(carved.items()):
        for _, typ in pieces:
            f = ROOT / "asm" / "data" / (name + "." + typ[1:] + ".s")
            if f.exists():
                provides += block_labels(f)
    for pieces in section_layouts.values():
        for piece in pieces:
            f = ROOT / "asm" / "data" / (piece["name"] + piece["kind"] + ".s")
            provides += block_labels(f)
    (ROOT / "build" / "link.ld").write_text(link_script(gp, seg["vram"], provides))

    objdiff_cfg = {
        "$schema": "https://raw.githubusercontent.com/encounter/objdiff/main/config.schema.json",
        "custom_make": "ninja",
        "custom_args": [],
        "build_target": False,
        "build_base": True,
        "watch_patterns": ["*.c", "*.h", "*.s", "*.yaml", "*.txt"],
        "progress_categories": CATEGORIES + overlay_categories(load_overlays(CONFIG / "overlays.json")),
        "units": units,
    }
    (ROOT / "objdiff.json").write_text(json.dumps(objdiff_cfg, indent=2) + "\n")
    print(f"wrote build.ninja and objdiff.json ({len(c_units)} C units, {len(asm_objs)} asm objects)")


if __name__ == "__main__":
    main()
