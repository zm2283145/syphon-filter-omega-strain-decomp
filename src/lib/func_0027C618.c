/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

unsigned int _f_no_decode[1] = { 0x0 };

int sceNetcnfifSetFNoDecode(int a0) {
    *(int*)((char*)_f_no_decode) = a0;
    return 0;
}
