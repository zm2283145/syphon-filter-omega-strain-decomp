/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

extern char MediusGetLobbyPlayerNames_ExtraInfoCallbackFunctionPtr[];
extern char GetClanMemberList_ExtraInfoCallbackFunctionPtr[];

int MediusUniqueCallbackGetLobbyPlayerNames_ExtraInfoResponseHandler(void) {
    int v0;
    int cond;

    v0 = *(int*)(char*)MediusGetLobbyPlayerNames_ExtraInfoCallbackFunctionPtr;
    cond = v0 == 0;
    if (cond) goto L0046DD34;
    v0 = ((int (*)(void))v0)();
L0046DD34:;
    v0 = 0 + 208;
    goto ret;
ret:
    return v0;
}

int MediusUniqueCallbackGetClanMemberList_ExtraInfoRequestHandler(void) {
    return 36;
}

int MediusUniqueCallbackGetClanMemberList_ExtraInfoResponseHandler(void) {
    int v0;
    int cond;

    v0 = *(int*)(char*)GetClanMemberList_ExtraInfoCallbackFunctionPtr;
    cond = v0 == 0;
    if (cond) goto L0046DD6C;
    v0 = ((int (*)(void))v0)();
L0046DD6C:;
    v0 = 0 + 476;
    goto ret;
ret:
    return v0;
}
