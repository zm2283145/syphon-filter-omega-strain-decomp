/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

extern char GetClanTeamChallengesCallbackFunctionPtr[];
extern char GetMyClansCallbackFunctionPtr[];

int MediusUniqueCallbackGetMyClansResponseHandler(void) {
    int v0;
    int cond;

    v0 = *(int*)(char*)GetMyClansCallbackFunctionPtr;
    cond = v0 == 0;
    if (cond) goto L0046D674;
    v0 = ((int (*)(void))v0)();
L0046D674:;
    v0 = 0 + 368;
    goto ret;
ret:
    return v0;
}

int MediusUniqueCallbackGetClanTeamChallengesRequestHandler(void) {
    return 60;
}

int MediusUniqueCallbackGetClanTeamChallengesResponseHandler(void) {
    int v0;
    int cond;

    v0 = *(int*)(char*)GetClanTeamChallengesCallbackFunctionPtr;
    cond = v0 == 0;
    if (cond) goto L0046D6AC;
    v0 = ((int (*)(void))v0)();
L0046D6AC:;
    v0 = 0 + 448;
    goto ret;
ret:
    return v0;
}
