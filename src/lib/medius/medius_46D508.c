/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

extern char GetMyClanMessagesCallbackFunctionPtr[];
extern char SendClanMessageCallbackFunctionPtr[];

int MediusUniqueCallbackGetMyClanMessagesResponseHandler(void) {
    int v0;
    int cond;

    v0 = *(int*)(char*)GetMyClanMessagesCallbackFunctionPtr;
    cond = v0 == 0;
    if (cond) goto L0046D524;
    v0 = ((int (*)(void))v0)();
L0046D524:;
    v0 = 0 + 236;
    goto ret;
ret:
    return v0;
}

int MediusUniqueCallbackSendClanMessageRequestHandler(void) {
    return 238;
}

int MediusUniqueCallbackSendClanMessageResponseHandler(void) {
    int v0;
    int cond;

    v0 = *(int*)(char*)SendClanMessageCallbackFunctionPtr;
    cond = v0 == 0;
    if (cond) goto L0046D55C;
    v0 = ((int (*)(void))v0)();
L0046D55C:;
    v0 = 0 + 28;
    goto ret;
ret:
    return v0;
}
