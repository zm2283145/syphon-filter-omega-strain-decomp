/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

extern char AddPlayerToClanCallbackFunctionPtr[];
extern char RemovePlayerFromClanCallbackFunctionPtr[];

int MediusUniqueCallbackAddPlayerToClanResponseHandler(void) {
    int v0;
    int cond;

    v0 = *(int*)(char*)AddPlayerToClanCallbackFunctionPtr;
    cond = v0 == 0;
    if (cond) goto L0046D364;
    v0 = ((int (*)(void))v0)();
L0046D364:;
    v0 = 0 + 28;
    goto ret;
ret:
    return v0;
}

int MediusUniqueCallbackRemovePlayerFromClanRequestHandler(void) {
    return 48;
}

int MediusUniqueCallbackRemovePlayerFromClanResponseHandler(void) {
    int v0;
    int cond;

    v0 = *(int*)(char*)RemovePlayerFromClanCallbackFunctionPtr;
    cond = v0 == 0;
    if (cond) goto L0046D39C;
    v0 = ((int (*)(void))v0)();
L0046D39C:;
    v0 = 0 + 28;
    goto ret;
ret:
    return v0;
}
