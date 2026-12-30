/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

extern char GetWorldSecurityLevelCallbackFunctionPtr[];
extern char BanPlayerCallbackFunctionPtr[];

int MediusUniqueCallbackGetWorldSecurityLevelResponseHandler(void) {
    int v0;
    int cond;

    v0 = *(int*)(char*)GetWorldSecurityLevelCallbackFunctionPtr;
    cond = v0 == 0;
    if (cond) goto L0046D834;
    v0 = ((int (*)(void))v0)();
L0046D834:;
    v0 = 0 + 40;
    goto ret;
ret:
    return v0;
}

int MediusUniqueCallbackBanPlayerRequestHandler(void) {
    return 56;
}

int MediusUniqueCallbackBanPlayerResponseHandler(void) {
    int v0;
    int cond;

    v0 = *(int*)(char*)BanPlayerCallbackFunctionPtr;
    cond = v0 == 0;
    if (cond) goto L0046D86C;
    v0 = ((int (*)(void))v0)();
L0046D86C:;
    v0 = 0 + 28;
    goto ret;
ret:
    return v0;
}
