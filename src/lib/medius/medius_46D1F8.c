/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

extern char GetGameListFilterCallbackFunctionPtr[];
extern char CreateClanCallbackFunctionPtr[];

int MediusUniqueCallbackGetGameListFilterResponseHandler(void) {
    int v0;
    int cond;

    v0 = *(int*)(char*)GetGameListFilterCallbackFunctionPtr;
    cond = v0 == 0;
    if (cond) goto L0046D214;
    v0 = ((int (*)(void))v0)();
L0046D214:;
    v0 = 0 + 44;
    goto ret;
ret:
    return v0;
}

int MediusUniqueCallbackCreateClanRequestHandler(void) {
    return 76;
}

int MediusUniqueCallbackCreateClanResponseHandler(void) {
    int v0;
    int cond;

    v0 = *(int*)(char*)CreateClanCallbackFunctionPtr;
    cond = v0 == 0;
    if (cond) goto L0046D24C;
    v0 = ((int (*)(void))v0)();
L0046D24C:;
    v0 = 0 + 32;
    goto ret;
ret:
    return v0;
}
