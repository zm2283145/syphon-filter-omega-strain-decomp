/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

extern char ClanLadderListCallbackFunctionPtr[];
extern char ClanLadderPositionCallbackFunctionPtr[];

int MediusUniqueCallbackClanLadderListResponseHandler(void) {
    int v0;
    int cond;

    v0 = *(int*)(char*)ClanLadderListCallbackFunctionPtr;
    cond = v0 == 0;
    if (cond) goto L0046DC54;
    v0 = ((int (*)(void))v0)();
L0046DC54:;
    v0 = 0 + 72;
    goto ret;
ret:
    return v0;
}

int MediusUniqueCallbackClanLadderPositionRequestHandler(void) {
    return 36;
}

int MediusUniqueCallbackClanLadderPositionResponseHandler(void) {
    int v0;
    int cond;

    v0 = *(int*)(char*)ClanLadderPositionCallbackFunctionPtr;
    cond = v0 == 0;
    if (cond) goto L0046DC8C;
    v0 = ((int (*)(void))v0)();
L0046DC8C:;
    v0 = 0 + 36;
    goto ret;
ret:
    return v0;
}
