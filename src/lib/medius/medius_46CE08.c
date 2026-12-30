/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

extern char GameInfoCallbackFunctionPtr[];
extern char ChannelInfoCallbackFunctionPtr[];

int MediusUniqueCallbackGameInfoResponseHandler(void) {
    int v0;
    int cond;

    v0 = *(int*)(char*)GameInfoCallbackFunctionPtr;
    cond = v0 == 0;
    if (cond) goto L0046CE24;
    v0 = ((int (*)(void))v0)();
L0046CE24:;
    v0 = 0 + 396;
    goto ret;
ret:
    return v0;
}

int MediusUniqueCallbackChannelInfoRequestHandler(void) {
    return 44;
}

int MediusUniqueCallbackChannelInfoResponseHandler(void) {
    int v0;
    int cond;

    v0 = *(int*)(char*)ChannelInfoCallbackFunctionPtr;
    cond = v0 == 0;
    if (cond) goto L0046CE5C;
    v0 = ((int (*)(void))v0)();
L0046CE5C:;
    v0 = 0 + 100;
    goto ret;
ret:
    return v0;
}
