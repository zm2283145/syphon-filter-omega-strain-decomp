/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

extern char MediusGetLobbyPlayerNamesCallbackFunctionPtr[];
extern char MediusGetTotalUsersCallbackFunctionPtr[];

int MediusUniqueCallbackGetLobbyPlayerNamesResponseHandler(void) {
    int v0;
    int cond;

    v0 = *(int*)(char*)MediusGetLobbyPlayerNamesCallbackFunctionPtr;
    cond = v0 == 0;
    if (cond) goto L0046DB74;
    v0 = ((int (*)(void))v0)();
L0046DB74:;
    v0 = 0 + 68;
    goto ret;
ret:
    return v0;
}

int MediusUniqueCallbackGetTotalUsersRequestHandler(void) {
    return 44;
}

int MediusUniqueCallbackGetTotalUsersResponseHandler(void) {
    int v0;
    int cond;

    v0 = *(int*)(char*)MediusGetTotalUsersCallbackFunctionPtr;
    cond = v0 == 0;
    if (cond) goto L0046DBAC;
    v0 = ((int (*)(void))v0)();
L0046DBAC:;
    v0 = 0 + 36;
    goto ret;
ret:
    return v0;
}
