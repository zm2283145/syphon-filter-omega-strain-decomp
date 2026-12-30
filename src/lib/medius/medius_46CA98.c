/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

extern char AccountUpdateProfileCallbackFunctionPtr[];
extern char AccountGetProfileCallbackFunctionPtr[];

int MediusUniqueCallbackAccountGetProfileResponseHandler(void) {
    int v0;
    int cond;

    v0 = *(int*)(char*)AccountGetProfileCallbackFunctionPtr;
    cond = v0 == 0;
    if (cond) goto L0046CAB4;
    v0 = ((int (*)(void))v0)();
L0046CAB4:;
    v0 = 0 + 460;
    goto ret;
ret:
    return v0;
}

int MediusUniqueCallbackAccountUpdateProfileRequestHandler(void) {
    return 432;
}

int MediusUniqueCallbackAccountUpdateProfileResponseHandler(void) {
    int v0;
    int cond;

    v0 = *(int*)(char*)AccountUpdateProfileCallbackFunctionPtr;
    cond = v0 == 0;
    if (cond) goto L0046CAEC;
    v0 = ((int (*)(void))v0)();
L0046CAEC:;
    v0 = 0 + 28;
    goto ret;
ret:
    return v0;
}
