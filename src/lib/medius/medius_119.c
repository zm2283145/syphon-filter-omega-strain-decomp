/*
 * lib/medius: 3 files, 0046E478-0046E4D8
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin medius_46E478 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

static const unsigned int dat_00497DE0[1] = { 0x0 };
extern char D_005984D8[];

int MediusUniqueCallbackFileCancelOperationResponseHandler(void) {
    int v0;
    int cond;

    v0 = *(int*)(char*)D_005984D8;
    cond = v0 == 0;
    if (cond) goto L0046E494;
    v0 = ((int (*)(void))v0)();
L0046E494:;
    v0 = 0 + 28;
    goto ret;
ret:
    return v0;
}

int MediusUniqueCallbackGetUniverseInformationHandler(void) {
    int v0;
    int cond;

    v0 = *(int*)(char*)((char*)dat_00497DE0);
    cond = v0 == 0;
    if (cond) goto L0046E4C4;
    v0 = ((int (*)(void))v0)();
L0046E4C4:;
    v0 = 0 + 36;
    goto ret;
ret:
    return v0;
}
/* merge_units: end medius_46E478 */

/* merge_units: begin func_0046E4D8 */
extern int D_00497CE8;
extern void (*D_00497DE4)(void);
int MediusUniqueCallbackUniverseNewsHandler(int a0, int a1, int a2, signed char* p)
{
    if (p[0x11C] == 1)
        D_00497CE8 |= 2;
    if (D_00497DE4)
        D_00497DE4();
    return 0x120;
}
/* merge_units: end func_0046E4D8 */

/* merge_units: begin func_0046E530 */
extern void (*D_00497DE8)(void);
int MediusUniqueCallbackUniverseStatusListHandler(int a0, int a1, int a2, signed char* p)
{
    if (p[0x22C] == 1)
        D_00497CE8 |= 1;
    if (D_00497DE8)
        D_00497DE8();
    return 0x230;
}
/* merge_units: end func_0046E530 */
