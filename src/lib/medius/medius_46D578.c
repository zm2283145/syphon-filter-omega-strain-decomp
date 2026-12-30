/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

extern char ModifyClanMessageCallbackFunctionPtr[];
extern char DeleteClanMessageCallbackFunctionPtr[];

int MediusUniqueCallbackModifyClanMessageResponseHandler(void) {
    int v0;
    int cond;

    v0 = *(int*)(char*)ModifyClanMessageCallbackFunctionPtr;
    cond = v0 == 0;
    if (cond) goto L0046D594;
    v0 = ((int (*)(void))v0)();
L0046D594:;
    v0 = 0 + 28;
    goto ret;
ret:
    return v0;
}

int MediusUniqueCallbackDeleteClanMessageRequestHandler(void) {
    return 44;
}

int MediusUniqueCallbackDeleteClanMessageResponseHandler(void) {
    int v0;
    int cond;

    v0 = *(int*)(char*)DeleteClanMessageCallbackFunctionPtr;
    cond = v0 == 0;
    if (cond) goto L0046D5CC;
    v0 = ((int (*)(void))v0)();
L0046D5CC:;
    v0 = 0 + 28;
    goto ret;
ret:
    return v0;
}
