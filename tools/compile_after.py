#!/usr/bin/env python3
"""Compile several sources in ONE Metrowerks invocation and keep the last one's object.

usage: compile_after.py OUT EARLIER.c... UNIT.c -- COMPILER [ARGS...]

mwccps2 keeps some code-generation state in process statics that are never
reset between source files (docs/MATCHING_TECHNIQUES.md, "Compiler state
between source files"). The original build compiled many sources per
compiler run, so a few units only match when compiled after the source that
ran before them. config/same_invocation.json names those units and their
earlier units; configure.py builds them with this script.

The compiler writes one object per source into a scratch directory
(`-o DIR/`, objects named after the sources); the last source's object
becomes OUT and the others are discarded (their own build rules make them).
"""
import os
import shutil
import subprocess
import sys
from pathlib import Path

args = sys.argv[1:]
sep = args.index("--")
out, sources, cmd = args[0], args[1:sep], args[sep + 1:]
if len(sources) < 2:
    sys.exit("compile_after: expected earlier sources and the unit's source")
if len({Path(s).stem for s in sources}) != len(sources):
    sys.exit("compile_after: the sources of one invocation need distinct file names")
scratch = Path(out + ".dir")
shutil.rmtree(scratch, ignore_errors=True)
scratch.mkdir(parents=True)
subprocess.check_call(cmd + ["-o", str(scratch) + "/"] + sources)
os.replace(scratch / (Path(sources[-1]).stem + ".o"), out)
shutil.rmtree(scratch)
