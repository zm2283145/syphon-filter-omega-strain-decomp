/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

extern char D_004EA1D0[];
extern void __destroy_array(int, int, int, int);
extern int cNPC_cActiveSlot_dtor(int, int);

void __arraydtor_cNPC_cActiveSlot(void) {
    __destroy_array((int)D_004EA1D0, (int)cNPC_cActiveSlot_dtor, 24, 16);
}
