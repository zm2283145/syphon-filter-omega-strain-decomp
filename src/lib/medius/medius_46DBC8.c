/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

extern char MediusSetLocalizationParamsCallbackFunctionPtr[];
extern char MediusSetMessageAsReadCallbackFunctionPtr[];

int MediusUniqueCallbackSetLocalizationParamsResponseHandler(void) {
    int v0;
    int cond;

    v0 = *(int*)(char*)MediusSetLocalizationParamsCallbackFunctionPtr;
    cond = v0 == 0;
    if (cond) goto L0046DBE4;
    v0 = ((int (*)(void))v0)();
L0046DBE4:;
    v0 = 0 + 28;
    goto ret;
ret:
    return v0;
}

int MediusUniqueCallbackSetMessageAsReadRequestHandler(void) {
    return 48;
}

int MediusUniqueCallbackSetMessageAsReadResponseHandler(void) {
    int v0;
    int cond;

    v0 = *(int*)(char*)MediusSetMessageAsReadCallbackFunctionPtr;
    cond = v0 == 0;
    if (cond) goto L0046DC1C;
    v0 = ((int (*)(void))v0)();
L0046DC1C:;
    v0 = 0 + 28;
    goto ret;
ret:
    return v0;
}
