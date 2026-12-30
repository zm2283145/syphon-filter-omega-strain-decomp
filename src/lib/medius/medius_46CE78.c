/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

extern char FindWorldByNameCallbackFunctionPtr[];
extern char FindPlayerCallbackFunctionPtr[];

int MediusUniqueCallbackFindWorldByNameResponseHandler(void) {
    int v0;
    int cond;

    v0 = *(int*)(char*)FindWorldByNameCallbackFunctionPtr;
    cond = v0 == 0;
    if (cond) goto L0046CE94;
    v0 = ((int (*)(void))v0)();
L0046CE94:;
    v0 = 0 + 144;
    goto ret;
ret:
    return v0;
}

int MediusUniqueCallbackFindPlayerRequestHandler(void) {
    return 80;
}

int MediusUniqueCallbackFindPlayerResponseHandler(void) {
    int v0;
    int cond;

    v0 = *(int*)(char*)FindPlayerCallbackFunctionPtr;
    cond = v0 == 0;
    if (cond) goto L0046CECC;
    v0 = ((int (*)(void))v0)();
L0046CECC:;
    v0 = 0 + 112;
    goto ret;
ret:
    return v0;
}
