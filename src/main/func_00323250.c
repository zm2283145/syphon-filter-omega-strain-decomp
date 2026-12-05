/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

extern int getVuFftMode(void);

int isInVuFftMode(void) {
    int tmp0;

    tmp0 = getVuFftMode();
    return (0 < tmp0);
}
