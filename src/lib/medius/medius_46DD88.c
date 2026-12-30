/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

extern char GameList_ExtraInfoCallbackFunctionPtr[];
extern char ChannelList_ExtraInfoCallbackFunctionPtr[];

int MediusUniqueCallbackGameList_ExtraInfoResponseHandler(void) {
    int v0;
    int cond;

    v0 = *(int*)(char*)GameList_ExtraInfoCallbackFunctionPtr;
    cond = v0 == 0;
    if (cond) goto L0046DDA4;
    v0 = ((int (*)(void))v0)();
L0046DDA4:;
    v0 = 0 + 400;
    goto ret;
ret:
    return v0;
}

int MediusUniqueCallbackChannelList_ExtraInfoRequestHandler(void) {
    return 26;
}

int MediusUniqueCallbackChannelList_ExtraInfoResponseHandler(void) {
    int v0;
    int cond;

    v0 = *(int*)(char*)ChannelList_ExtraInfoCallbackFunctionPtr;
    cond = v0 == 0;
    if (cond) goto L0046DDDC;
    v0 = ((int (*)(void))v0)();
L0046DDDC:;
    v0 = 0 + 112;
    goto ret;
ret:
    return v0;
}
