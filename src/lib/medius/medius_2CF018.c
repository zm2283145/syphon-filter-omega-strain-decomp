/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

extern char LocalServerSessionEndCallbackFunctionPtr[];
unsigned int LocalServerMoveGameWorldOnMeCallbackFunctionPtr[1] = { 0x0 };

int GlobalMediusTypeServerSessionEndCallback(void) {
    int v0;
    int cond;

    v0 = *(int*)(char*)LocalServerSessionEndCallbackFunctionPtr;
    cond = v0 == 0;
    if (cond) goto L002CF034;
    v0 = ((int (*)(void))v0)();
L002CF034:;
    v0 = 0 + 22;
    goto ret;
ret:
    return v0;
}

int GlobalMediusTypeServerMoveGameWorldOnMeCallback(void) {
    int v0;
    int cond;

    v0 = *(int*)(char*)((char*)LocalServerMoveGameWorldOnMeCallbackFunctionPtr);
    cond = v0 == 0;
    if (cond) goto L002CF064;
    v0 = ((int (*)(void))v0)();
L002CF064:;
    v0 = 0 + 28;
    goto ret;
ret:
    return v0;
}
