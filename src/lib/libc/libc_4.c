/*
 * lib/libc: 2 files, 00124F28-00124F38
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin libc_124F28 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

extern char D_00499E10[];
extern char D_00499E18[];
static void * const dat_00499DE0[4] = { (void*)D_00499E18, (void*)D_00499E10, (void*)D_00499E10, (void*)D_00499E10 };

int Newlib_LocaleconvR(void) {
    return (int)((char*)dat_00499DE0);
}
/* merge_units: end libc_124F28 */

/* merge_units: begin libc_124F38 */
extern char D_00489738[];
extern int Newlib_SetlocaleR(int, int, int);

int Libc_Setlocale(int a0, int a1) {
    int tmp0;

    tmp0 = *(int*)D_00489738;
    return Newlib_SetlocaleR(tmp0, a0, a1);
}
/* merge_units: end libc_124F38 */
