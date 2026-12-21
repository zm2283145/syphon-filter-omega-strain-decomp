#!/bin/bash
# mips-linux-gnu-ld, after repairing the symbol-table header of old-GAS objects (see fix_symtab.py).
here="$(dirname "$(readlink -f "$0")")"
objs=()
for a in "$@"; do case "$a" in *.o) objs+=("$a");; esac; done
[ ${#objs[@]} -gt 0 ] && python3 "$here/fix_symtab.py" "${objs[@]}"
exec mips-linux-gnu-ld "$@"
