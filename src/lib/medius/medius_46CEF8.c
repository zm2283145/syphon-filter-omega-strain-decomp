/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

extern char ChatFwdMessageCallbackFunctionPtr[];
extern char GetBuddyListCallbackFunctionPtr[];

int MediusUniqueCallbackChatFwdMessageHandler(void) {
    int v0;
    int cond;

    v0 = *(int*)(char*)ChatFwdMessageCallbackFunctionPtr;
    cond = v0 == 0;
    if (cond) goto L0046CF14;
    v0 = ((int (*)(void))v0)();
L0046CF14:;
    v0 = 0 + 128;
    goto ret;
ret:
    return v0;
}

int MediusUniqueCallbackGetBuddyListRequestHandler(void) {
    return 38;
}

int MediusUniqueCallbackGetBuddyListResponseHandler(void) {
    int v0;
    int cond;

    v0 = *(int*)(char*)GetBuddyListCallbackFunctionPtr;
    cond = v0 == 0;
    if (cond) goto L0046CF4C;
    v0 = ((int (*)(void))v0)();
L0046CF4C:;
    v0 = 0 + 72;
    goto ret;
ret:
    return v0;
}
