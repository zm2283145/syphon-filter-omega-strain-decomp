/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

extern int __sceInsockErrnoLoc(void);
extern int __sceInsockHErrnoLoc(void);
extern int sceInsockAbort(int, int);

int __sceNetGlueErrnoLoc(void) {
    int tmp0;

    tmp0 = __sceInsockErrnoLoc();
    return tmp0;
}

int __sceNetGlueHErrnoLoc(void) {
    int tmp0;

    tmp0 = __sceInsockHErrnoLoc();
    return tmp0;
}

int sceNetGlueAbort(int a0) {
    int tmp0;

    tmp0 = sceInsockAbort(a0, 0);
    return tmp0;
}
