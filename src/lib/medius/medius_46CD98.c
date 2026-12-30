/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

extern char GameWorldPlayerListCallbackFunctionPtr[];
extern char PlayerInfoCallbackFunctionPtr[];

int MediusUniqueCallbackGameWorldPlayerListResponseHandler(void) {
    int v0;
    int cond;

    v0 = *(int*)(char*)GameWorldPlayerListCallbackFunctionPtr;
    cond = v0 == 0;
    if (cond) goto L0046CDB4;
    v0 = ((int (*)(void))v0)();
L0046CDB4:;
    v0 = 0 + 328;
    goto ret;
ret:
    return v0;
}

int MediusUniqueCallbackPlayerInfoRequestHandler(void) {
    return 44;
}

int MediusUniqueCallbackPlayerInfoResponseHandler(void) {
    int v0;
    int cond;

    v0 = *(int*)(char*)PlayerInfoCallbackFunctionPtr;
    cond = v0 == 0;
    if (cond) goto L0046CDEC;
    v0 = ((int (*)(void))v0)();
L0046CDEC:;
    v0 = 0 + 328;
    goto ret;
ret:
    return v0;
}
