/*
 * lib/medius: 3 files, 002DD268-002DD2D8
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin medius_2DD268 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

int D_0048C480 = 0;
int D_0048C484 = 0;

int NetSetPeerToPeerHostChangeCallback(int a0, int a1) {
    *(int*)((char*)&D_0048C480) = a0;
    *(int*)((char*)&D_0048C484) = a1;
    return 0;
}
/* merge_units: end medius_2DD268 */

/* merge_units: begin medius_2DD280 */
extern unsigned int D_0048C450;
extern int NetGetConnInfo(unsigned int, void **);
int NetGetMyWorldID(void)
{
    void *p;
    unsigned int slot = D_0048C450;
    if (slot < 4) {
        p = 0;
        if (NetGetConnInfo(slot, &p) == 0 && p != 0) return *(int *)((char *)p + 0x43C);
    }
    return -1;
}
/* merge_units: end medius_2DD280 */

/* merge_units: begin medius_2DD2D8 */
/* Library code: matches with EE-GCC 2.95 -O2 (check.py --gcc). */

extern int D_0058806C;

/* Stores the given value into a global setting. */
void NetResetTime(int value)
{
    D_0058806C = value;
}
/* merge_units: end medius_2DD2D8 */
