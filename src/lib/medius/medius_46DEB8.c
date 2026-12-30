/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

extern char MediusLadderPosition_ExtraInfoCallbackFunctionPtr[];
extern char GetLadderStatsCallbackFunctionPtr[];
extern char GetLadderStatsWideCallbackFunctionPtr[];

int MediusUniqueCallbackGetLadderStatsResponseHandler(void) {
    int v0;
    int cond;

    v0 = *(int*)(char*)GetLadderStatsCallbackFunctionPtr;
    cond = v0 == 0;
    if (cond) goto L0046DED4;
    v0 = ((int (*)(void))v0)();
L0046DED4:;
    v0 = 0 + 88;
    goto ret;
ret:
    return v0;
}

int MediusUniqueCallbackGetLadderStatsWideResponseHandler(void) {
    int v0;
    int cond;

    v0 = *(int*)(char*)GetLadderStatsWideCallbackFunctionPtr;
    cond = v0 == 0;
    if (cond) goto L0046DF04;
    v0 = ((int (*)(void))v0)();
L0046DF04:;
    v0 = 0 + 432;
    goto ret;
ret:
    return v0;
}

int MediusUniqueCallbackLadderPosition_ExtraInfoRequestHandler(void) {
    return 36;
}

int MediusUniqueCallbackLadderPosition_ExtraInfoResponseHandler(void) {
    int v0;
    int cond;

    v0 = *(int*)(char*)MediusLadderPosition_ExtraInfoCallbackFunctionPtr;
    cond = v0 == 0;
    if (cond) goto L0046DF3C;
    v0 = ((int (*)(void))v0)();
L0046DF3C:;
    v0 = 0 + 36;
    goto ret;
ret:
    return v0;
}
