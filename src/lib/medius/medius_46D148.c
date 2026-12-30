/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

extern char GetAnnouncementsCallbackFunctionPtr[];

int MediusUniqueCallbackGetAllAnnouncementsRequestHandler(void) {
    return 44;
}

int MediusUniqueCallbackGetAnnouncementsResponseHandler(void) {
    int v0;
    int cond;

    v0 = *(int*)(char*)GetAnnouncementsCallbackFunctionPtr;
    cond = v0 == 0;
    if (cond) goto L0046D16C;
    v0 = ((int (*)(void))v0)();
L0046D16C:;
    v0 = 0 + 1036;
    goto ret;
ret:
    return v0;
}
