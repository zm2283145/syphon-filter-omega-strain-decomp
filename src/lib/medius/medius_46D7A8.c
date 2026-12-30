/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

extern char VersionServerCallbackFunctionPtr[];
extern char GetMyIPCallbackFunctionPtr[];

int MediusUniqueCallbackGetMyIPResponseHandler(void) {
    int v0;
    int cond;

    v0 = *(int*)(char*)GetMyIPCallbackFunctionPtr;
    cond = v0 == 0;
    if (cond) goto L0046D7C4;
    v0 = ((int (*)(void))v0)();
L0046D7C4:;
    v0 = 0 + 48;
    goto ret;
ret:
    return v0;
}

int MediusUniqueCallbackVersionServerRequestHandler(void) {
    return 38;
}

int MediusUniqueCallbackVersionServerResponseHandler(void) {
    int v0;
    int cond;

    v0 = *(int*)(char*)VersionServerCallbackFunctionPtr;
    cond = v0 == 0;
    if (cond) goto L0046D7FC;
    v0 = ((int (*)(void))v0)();
L0046D7FC:;
    v0 = 0 + 77;
    goto ret;
ret:
    return v0;
}
