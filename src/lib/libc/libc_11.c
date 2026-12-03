/*
 * lib/libc: 2 files, 0012AC70-0012AC90
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin libc_12AC70 */
#include "types.h"

extern char D_00489738[];
#if 0 /* merge_units */
extern int func_0012AC90(int, int, int);
#endif /* merge_units */
char * func_0012AC90(); /* merge_units */


int func_0012AC70(int a0, int a1) {
    int tmp0;

    tmp0 = *(int*)D_00489738;
    return func_0012AC90(a0, a1, (tmp0 + 92));
}
/* merge_units: end libc_12AC70 */

/* merge_units: begin libc_12AC90 */
char *func_0012AC90(char *s, const char *delim, char **lasts)
{
    char *spanp;
    int c, sc;
    char *tok;
    if (s == 0 && (s = *lasts) == 0) return 0;
cont:
    c = *s++;
    for (spanp = (char *)delim; (sc = *spanp++) != 0;) {
        if (c == sc) goto cont;
    }
    if (c == 0) {
        *lasts = 0;
        return 0;
    }
    tok = s - 1;
    for (;;) {
        c = *s++;
        spanp = (char *)delim;
        do {
            if ((sc = *spanp++) == c) {
                if (c == 0) s = 0;
                else s[-1] = 0;
                *lasts = s;
                return tok;
            }
        } while (sc != 0);
    }
}
/* merge_units: end libc_12AC90 */
