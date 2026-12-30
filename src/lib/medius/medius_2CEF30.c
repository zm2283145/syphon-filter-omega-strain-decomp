/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

extern char LocalServerAuthenticationCallbackFunctionPtr[];
unsigned int LocalServerEndGameCallbackFunctionPtr[1] = { 0x0 };

int GlobalMediusTypeServerEndGameCallback(void) {
    int v0;
    int cond;

    v0 = *(int*)(char*)((char*)LocalServerEndGameCallbackFunctionPtr);
    cond = v0 == 0;
    if (cond) goto L002CEF4C;
    v0 = ((int (*)(void))v0)();
L002CEF4C:;
    v0 = 0 + 32;
    goto ret;
ret:
    return v0;
}

int GlobalMediusTypeServerAuthenticationCallback(void) {
    int v0;
    int cond;

    v0 = *(int*)(char*)LocalServerAuthenticationCallbackFunctionPtr;
    cond = v0 == 0;
    if (cond) goto L002CEF7C;
    v0 = ((int (*)(void))v0)();
L002CEF7C:;
    v0 = 0 + 180;
    goto ret;
ret:
    return v0;
}
