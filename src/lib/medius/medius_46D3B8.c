/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

extern char InvitePlayerToClanCallbackFunctionPtr[];
extern char CheckMyClanInvitationsCallbackFunctionPtr[];

int MediusUniqueCallbackInvitePlayerToClanResponseHandler(void) {
    int v0;
    int cond;

    v0 = *(int*)(char*)InvitePlayerToClanCallbackFunctionPtr;
    cond = v0 == 0;
    if (cond) goto L0046D3D4;
    v0 = ((int (*)(void))v0)();
L0046D3D4:;
    v0 = 0 + 28;
    goto ret;
ret:
    return v0;
}

int MediusUniqueCallbackCheckMyClanInvitationsRequestHandler(void) {
    return 48;
}

int MediusUniqueCallbackCheckMyClanInvitationsResponseHandler(void) {
    int v0;
    int cond;

    v0 = *(int*)(char*)CheckMyClanInvitationsCallbackFunctionPtr;
    cond = v0 == 0;
    if (cond) goto L0046D40C;
    v0 = ((int (*)(void))v0)();
L0046D40C:;
    v0 = 0 + 280;
    goto ret;
ret:
    return v0;
}
