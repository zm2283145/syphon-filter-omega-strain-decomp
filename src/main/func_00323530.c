/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

extern void vuSetDMAUseState(int);

int nciSetDMAUse(int a0) {
    vuSetDMAUseState(a0);
    return 0;
}
