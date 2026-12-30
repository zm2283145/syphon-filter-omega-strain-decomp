/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

extern char GetClanTeamChallengeHistoryCallbackFunctionPtr[];
extern char UpdateClanStatsCallbackFunctionPtr[];

int MediusUniqueCallbackGetClanTeamChallengeHistoryResponseHandler(void) {
    int v0;
    int cond;

    v0 = *(int*)(char*)GetClanTeamChallengeHistoryCallbackFunctionPtr;
    cond = v0 == 0;
    if (cond) goto L0046D754;
    v0 = ((int (*)(void))v0)();
L0046D754:;
    v0 = 0 + 40;
    goto ret;
ret:
    return v0;
}

int MediusUniqueCallbackUpdateClanStatsRequestHandler(void) {
    return 300;
}

int MediusUniqueCallbackUpdateClanStatsResponseHandler(void) {
    int v0;
    int cond;

    v0 = *(int*)(char*)UpdateClanStatsCallbackFunctionPtr;
    cond = v0 == 0;
    if (cond) goto L0046D78C;
    v0 = ((int (*)(void))v0)();
L0046D78C:;
    v0 = 0 + 28;
    goto ret;
ret:
    return v0;
}
