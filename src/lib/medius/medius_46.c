/*
 * lib/medius: 5 files, 0046E478-0046E588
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
extern int uiCurInfoType;
extern void (*MediusUniverseNewsCallbackFunctionPtr)(void);
int MediusUniqueCallbackUniverseNewsHandler(int a0, int a1, int a2, signed char* p)
{
    if (p[0x11C] == 1)
        uiCurInfoType |= 2;
    if (MediusUniverseNewsCallbackFunctionPtr)
        MediusUniverseNewsCallbackFunctionPtr();
    return 0x120;
}
/* merge_units: end func_0046E4D8 */

/* merge_units: begin func_0046E530 */
extern void (*MediusUniverseStatusListCallbackFunctionPtr)(void);
int MediusUniqueCallbackUniverseStatusListHandler(int a0, int a1, int a2, signed char* p)
{
    if (p[0x22C] == 1)
        uiCurInfoType |= 1;
    if (MediusUniverseStatusListCallbackFunctionPtr)
        MediusUniverseStatusListCallbackFunctionPtr();
    return 0x230;
}
/* merge_units: end func_0046E530 */

/* merge_units: begin medius_46E588 */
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
extern void (*MediusUniverseStatusList_ExtraInfoCallbackFunctionPtr)(void);
int MediusUniqueCallbackUniverseStatusList_ExtraInfoHandler(int a0, int a1, int a2, signed char* p)
{
    if (p[0x2B4] == 1)
        uiCurInfoType |= 1;
    if (MediusUniverseStatusList_ExtraInfoCallbackFunctionPtr)
        MediusUniverseStatusList_ExtraInfoCallbackFunctionPtr();
    return 0x338;
}
/* merge_units: end medius_46E5B8 */
