/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

extern char MediusLadderPositionCallbackFunctionPtr[];
extern char GetClanMemberListCallbackFunctionPtr[];

int MediusUniqueCallbackGetClanMemberListResponseHandler(void) {
    int v0;
    int cond;

    v0 = *(int*)(char*)GetClanMemberListCallbackFunctionPtr;
    cond = v0 == 0;
    if (cond) goto L0046D984;
    v0 = ((int (*)(void))v0)();
L0046D984:;
    v0 = 0 + 68;
    goto ret;
ret:
    return v0;
}

int MediusUniqueCallbackLadderPositionRequestHandler(void) {
    return 56;
}

int MediusUniqueCallbackLadderPositionResponseHandler(void) {
    int v0;
    int cond;

    v0 = *(int*)(char*)MediusLadderPositionCallbackFunctionPtr;
    cond = v0 == 0;
    if (cond) goto L0046D9BC;
    v0 = ((int (*)(void))v0)();
L0046D9BC:;
    v0 = 0 + 32;
    goto ret;
ret:
    return v0;
}
