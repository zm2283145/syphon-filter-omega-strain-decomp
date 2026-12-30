/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

extern char AddToIgnoreListCallbackFunctionPtr[];
extern char RemoveFromIgnoreListCallbackFunctionPtr[];

int MediusUniqueCallbackAddToIgnoreListResponseHandler(void) {
    int v0;
    int cond;

    v0 = *(int*)(char*)AddToIgnoreListCallbackFunctionPtr;
    cond = v0 == 0;
    if (cond) goto L0046D0B4;
    v0 = ((int (*)(void))v0)();
L0046D0B4:;
    v0 = 0 + 28;
    goto ret;
ret:
    return v0;
}

int MediusUniqueCallbackRemoveFromIgnoreListRequestHandler(void) {
    return 44;
}

int MediusUniqueCallbackRemoveFromIgnoreListResponseHandler(void) {
    int v0;
    int cond;

    v0 = *(int*)(char*)RemoveFromIgnoreListCallbackFunctionPtr;
    cond = v0 == 0;
    if (cond) goto L0046D0EC;
    v0 = ((int (*)(void))v0)();
L0046D0EC:;
    v0 = 0 + 28;
    goto ret;
ret:
    return v0;
}
