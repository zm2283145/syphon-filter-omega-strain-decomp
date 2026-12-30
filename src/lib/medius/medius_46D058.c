/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

extern char GetIgnoreListCallbackFunctionPtr[];

int MediusUniqueCallbackGetIgnoreListRequestHandler(void) {
    return 38;
}

int MediusUniqueCallbackGetIgnoreListResponseHandler(void) {
    int v0;
    int cond;

    v0 = *(int*)(char*)GetIgnoreListCallbackFunctionPtr;
    cond = v0 == 0;
    if (cond) goto L0046D07C;
    v0 = ((int (*)(void))v0)();
L0046D07C:;
    v0 = 0 + 72;
    goto ret;
ret:
    return v0;
}
