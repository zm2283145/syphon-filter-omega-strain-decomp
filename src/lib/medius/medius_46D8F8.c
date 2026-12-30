/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

extern char GetLocationsCallbackFunctionPtr[];
extern char PickLocationCallbackFunctionPtr[];

int MediusUniqueCallbackGetLocationsResponseHandler(void) {
    int v0;
    int cond;

    v0 = *(int*)(char*)GetLocationsCallbackFunctionPtr;
    cond = v0 == 0;
    if (cond) goto L0046D914;
    v0 = ((int (*)(void))v0)();
L0046D914:;
    v0 = 0 + 100;
    goto ret;
ret:
    return v0;
}

int MediusUniqueCallbackPickLocationRequestHandler(void) {
    return 44;
}

int MediusUniqueCallbackPickLocationResponseHandler(void) {
    int v0;
    int cond;

    v0 = *(int*)(char*)PickLocationCallbackFunctionPtr;
    cond = v0 == 0;
    if (cond) goto L0046D94C;
    v0 = ((int (*)(void))v0)();
L0046D94C:;
    v0 = 0 + 28;
    goto ret;
ret:
    return v0;
}
