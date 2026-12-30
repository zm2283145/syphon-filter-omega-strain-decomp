/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

extern char MediusGetBuddyList_ExtraInfoCallbackFunctionPtr[];
extern char MediusGetTotalRankingsCallbackFunctionPtr[];

int MediusUniqueCallbackGetBuddyList_ExtraInfoResponseHandler(void) {
    int v0;
    int cond;

    v0 = *(int*)(char*)MediusGetBuddyList_ExtraInfoCallbackFunctionPtr;
    cond = v0 == 0;
    if (cond) goto L0046DCC4;
    v0 = ((int (*)(void))v0)();
L0046DCC4:;
    v0 = 0 + 208;
    goto ret;
ret:
    return v0;
}

int MediusUniqueCallbackGetTotalRankingsRequestHandler(void) {
    return 28;
}

int MediusUniqueCallbackGetTotalRankingsResponseHandler(void) {
    int v0;
    int cond;

    v0 = *(int*)(char*)MediusGetTotalRankingsCallbackFunctionPtr;
    cond = v0 == 0;
    if (cond) goto L0046DCFC;
    v0 = ((int (*)(void))v0)();
L0046DCFC:;
    v0 = 0 + 32;
    goto ret;
ret:
    return v0;
}
