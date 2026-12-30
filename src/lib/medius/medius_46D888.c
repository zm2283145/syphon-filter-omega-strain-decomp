/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

extern char AccountGetIDCallbackFunctionPtr[];
extern char AccountDeleteCallbackFunctionPtr[];

int MediusUniqueCallbackAccountDeleteResponseHandler(void) {
    int v0;
    int cond;

    v0 = *(int*)(char*)AccountDeleteCallbackFunctionPtr;
    cond = v0 == 0;
    if (cond) goto L0046D8A4;
    v0 = ((int (*)(void))v0)();
L0046D8A4:;
    v0 = 0 + 28;
    goto ret;
ret:
    return v0;
}

int MediusUniqueCallbackAccountGetIDRequestHandler(void) {
    return 70;
}

int MediusUniqueCallbackAccountGetIDResponseHandler(void) {
    int v0;
    int cond;

    v0 = *(int*)(char*)AccountGetIDCallbackFunctionPtr;
    cond = v0 == 0;
    if (cond) goto L0046D8DC;
    v0 = ((int (*)(void))v0)();
L0046D8DC:;
    v0 = 0 + 32;
    goto ret;
ret:
    return v0;
}
