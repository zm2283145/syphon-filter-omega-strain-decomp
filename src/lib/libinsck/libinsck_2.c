/*
 * lib/libinsck: 2 files, 00357D30-00357D40
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin libinsck_357D30 */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
unsigned int D_00492CE0[1] = { 0x1 };

void sceInsockSetErrnoMode(int arg0) {
    (*(int*)D_00492CE0) = arg0;
}
/* merge_units: end libinsck_357D30 */

/* merge_units: begin libinsck_357D40 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

#if 0 /* merge_units */
extern char D_00492CE0[];
#endif /* merge_units */
#define D_00492CE0 ((char*)&D_00492CE0) /* merge_units */

extern char D_005335D8[];
extern int Libc_Malloc(int);

int sceInsockGetErrnoMode(void) {
    int tmp0;

    tmp0 = *(int*)D_00492CE0;
    return tmp0;
}

int my_malloc(void) {
    int a0, v0;
    int cond;

    v0 = *(int*)(char*)D_005335D8;
    cond = v0 == 0;
    if (cond) goto L00357D74;
    v0 = ((int (*)(void))v0)();
    goto L00357D80;
L00357D74:;
    v0 = Libc_Malloc(a0);
L00357D80:;
    goto ret;
ret:
    return v0;
}
#undef D_00492CE0 /* merge_units */
/* merge_units: end libinsck_357D40 */
