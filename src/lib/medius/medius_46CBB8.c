/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

extern char CreateGameCallbackFunctionPtr[];
extern char CreateGameOnSelfCallbackFunctionPtr[];

int MediusUniqueCallbackCreateGameResponseHandler(void) {
    int v0;
    int cond;

    v0 = *(int*)(char*)CreateGameCallbackFunctionPtr;
    cond = v0 == 0;
    if (cond) goto L0046CBD4;
    v0 = ((int (*)(void))v0)();
L0046CBD4:;
    v0 = 0 + 32;
    goto ret;
ret:
    return v0;
}

int MediusUniqueCallbackCreateGameOnSelfRequestHandler(void) {
    return 236;
}

int MediusUniqueCallbackCreateGameOnSelfResponseHandler(void) {
    int v0;
    int cond;

    v0 = *(int*)(char*)CreateGameOnSelfCallbackFunctionPtr;
    cond = v0 == 0;
    if (cond) goto L0046CC0C;
    v0 = ((int (*)(void))v0)();
L0046CC0C:;
    v0 = 0 + 32;
    goto ret;
ret:
    return v0;
}
