/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

extern char DisbandClanCallbackFunctionPtr[];
extern char GetClanByIDCallbackFunctionPtr[];

int MediusUniqueCallbackDisbandClanResponseHandler(void) {
    int v0;
    int cond;

    v0 = *(int*)(char*)DisbandClanCallbackFunctionPtr;
    cond = v0 == 0;
    if (cond) goto L0046D284;
    v0 = ((int (*)(void))v0)();
L0046D284:;
    v0 = 0 + 28;
    goto ret;
ret:
    return v0;
}

int MediusUniqueCallbackGetClanByIDRequestHandler(void) {
    return 48;
}

int MediusUniqueCallbackGetClanByIDResponseHandler(void) {
    int v0;
    int cond;

    v0 = *(int*)(char*)GetClanByIDCallbackFunctionPtr;
    cond = v0 == 0;
    if (cond) goto L0046D2BC;
    v0 = ((int (*)(void))v0)();
L0046D2BC:;
    v0 = 0 + 360;
    goto ret;
ret:
    return v0;
}
