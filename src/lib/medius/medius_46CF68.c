/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

extern char AddToBuddyListCallbackFunctionPtr[];
extern char RemoveFromBuddyListCallbackFunctionPtr[];

int MediusUniqueCallbackAddToBuddyListResponseHandler(void) {
    int v0;
    int cond;

    v0 = *(int*)(char*)AddToBuddyListCallbackFunctionPtr;
    cond = v0 == 0;
    if (cond) goto L0046CF84;
    v0 = ((int (*)(void))v0)();
L0046CF84:;
    v0 = 0 + 28;
    goto ret;
ret:
    return v0;
}

int MediusUniqueCallbackRemoveFromBuddyListRequestHandler(void) {
    return 44;
}

int MediusUniqueCallbackRemoveFromBuddyListResponseHandler(void) {
    int v0;
    int cond;

    v0 = *(int*)(char*)RemoveFromBuddyListCallbackFunctionPtr;
    cond = v0 == 0;
    if (cond) goto L0046CFBC;
    v0 = ((int (*)(void))v0)();
L0046CFBC:;
    v0 = 0 + 28;
    goto ret;
ret:
    return v0;
}
