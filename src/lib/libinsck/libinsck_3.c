/*
 * lib/libinsck: 3 files, 00358138-003581C0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin libinsck_358138 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

extern char D_005335D8[];
extern char D_005335DC[];

int sceInsockSetMallocFunction(int a0) {
    int tmp0;

    tmp0 = *(int*)D_005335D8;
    *(int*)D_005335D8 = a0;
    return tmp0;
}

int sceInsockSetFreeFunction(int a0) {
    int tmp0;

    tmp0 = *(int*)D_005335DC;
    *(int*)D_005335DC = a0;
    return tmp0;
}
/* merge_units: end libinsck_358138 */

/* merge_units: begin libinsck_358158 */
typedef struct { int currentCount; int maxCount; int initCount; int numWaitThreads; unsigned int attr; unsigned int option; } SemaParam8158;
extern int CreateSema(SemaParam8158 *);
extern int WaitSema(int);
unsigned int D_00492CC8[1] = { 0xFFFFFFFF };

int func_00358158(void)
{
    SemaParam8158 p;
    int r;
    if ((*(int*)D_00492CC8) < 0) {
        p.option = 0;
        p.initCount = 1;
        p.maxCount = 1;
        r = CreateSema(&p);
        (*(int*)D_00492CC8) = r;
        if (r < 0) return -1;
    }
    return WaitSema((*(int*)D_00492CC8)) > -1 ? 0 : -1;
}
/* merge_units: end libinsck_358158 */

/* merge_units: begin libinsck_3581C0 */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
int SignalSema(int);
#if 0 /* merge_units */
extern int D_00492CC8;
#endif /* merge_units */
#define D_00492CC8 (*(int*)&D_00492CC8) /* merge_units */


void unblock(void) {
    if (D_00492CC8 > 0) {
        SignalSema(D_00492CC8);
    }
}
#undef D_00492CC8 /* merge_units */
/* merge_units: end libinsck_3581C0 */
