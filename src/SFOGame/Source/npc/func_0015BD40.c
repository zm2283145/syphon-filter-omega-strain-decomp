/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

extern char activeSlotList[];
extern void __destroy_array(int, int, int, int);
extern int cNPC_cActiveSlot_dtor(int, int);

void __arraydtor_cNPC_cActiveSlot(void) {
    __destroy_array((int)activeSlotList, (int)cNPC_cActiveSlot_dtor, 24, 16);
}
