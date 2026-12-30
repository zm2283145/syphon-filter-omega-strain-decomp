/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

extern char MediusGetTotalGamesCallbackFunctionPtr[];
extern char MediusGetTotalChannelsCallbackFunctionPtr[];

int MediusUniqueCallbackGetTotalGamesResponseHandler(void) {
    int v0;
    int cond;

    v0 = *(int*)(char*)MediusGetTotalGamesCallbackFunctionPtr;
    cond = v0 == 0;
    if (cond) goto L0046DB04;
    v0 = ((int (*)(void))v0)();
L0046DB04:;
    v0 = 0 + 32;
    goto ret;
ret:
    return v0;
}

int MediusUniqueCallbackGetTotalChannelsRequestHandler(void) {
    return 44;
}

int MediusUniqueCallbackGetTotalChannelsResponseHandler(void) {
    int v0;
    int cond;

    v0 = *(int*)(char*)MediusGetTotalChannelsCallbackFunctionPtr;
    cond = v0 == 0;
    if (cond) goto L0046DB3C;
    v0 = ((int (*)(void))v0)();
L0046DB3C:;
    v0 = 0 + 32;
    goto ret;
ret:
    return v0;
}
