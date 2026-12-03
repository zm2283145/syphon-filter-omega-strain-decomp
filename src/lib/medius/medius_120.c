/*
 * lib/medius: 2 files, 0046E588-0046E5B8
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin medius_46E588 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

int D_00497DEC = 0;

int MediusUniqueCallbackGetUniverse_ExtraInfoHandler(void) {
    int v0;
    int cond;

    v0 = *(int*)(char*)((char*)&D_00497DEC);
    cond = v0 == 0;
    if (cond) goto L0046E5A4;
    v0 = ((int (*)(void))v0)();
L0046E5A4:;
    v0 = 0 + 36;
    goto ret;
ret:
    return v0;
}
/* merge_units: end medius_46E588 */

/* merge_units: begin medius_46E5B8 */
extern int D_00497CE8;
extern void (*D_00497DF0)(void);
int MediusUniqueCallbackUniverseStatusList_ExtraInfoHandler(int a0, int a1, int a2, signed char* p)
{
    if (p[0x2B4] == 1)
        D_00497CE8 |= 1;
    if (D_00497DF0)
        D_00497DF0();
    return 0x338;
}
/* merge_units: end medius_46E5B8 */
