/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

extern char MediusLadderList_ExtraInfoCallbackFunctionPtr[];

int MediusUniqueCallbackLadderList_ExtraInfoRequestHandler(void) {
    return 40;
}

int MediusUniqueCallbackLadderList_ExtraInfoResponseHandler(void) {
    int v0;
    int cond;

    v0 = *(int*)(char*)MediusLadderList_ExtraInfoCallbackFunctionPtr;
    cond = v0 == 0;
    if (cond) goto L0046DE1C;
    v0 = ((int (*)(void))v0)();
L0046DE1C:;
    v0 = 0 + 472;
    goto ret;
ret:
    return v0;
}
