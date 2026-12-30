/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

extern char RevokeClanInvitationCallbackFunctionPtr[];
extern char RequestClanTeamChallengeCallbackFunctionPtr[];

int MediusUniqueCallbackRevokeClanInvitationResponseHandler(void) {
    int v0;
    int cond;

    v0 = *(int*)(char*)RevokeClanInvitationCallbackFunctionPtr;
    cond = v0 == 0;
    if (cond) goto L0046D4B4;
    v0 = ((int (*)(void))v0)();
L0046D4B4:;
    v0 = 0 + 28;
    goto ret;
ret:
    return v0;
}

int MediusUniqueCallbackRequestClanTeamChallengeRequestHandler(void) {
    return 244;
}

int MediusUniqueCallbackRequestClanTeamChallengeResponseHandler(void) {
    int v0;
    int cond;

    v0 = *(int*)(char*)RequestClanTeamChallengeCallbackFunctionPtr;
    cond = v0 == 0;
    if (cond) goto L0046D4EC;
    v0 = ((int (*)(void))v0)();
L0046D4EC:;
    v0 = 0 + 28;
    goto ret;
ret:
    return v0;
}
