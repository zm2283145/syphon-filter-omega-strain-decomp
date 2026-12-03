/*
 * lib/medius: 2 files, 002CEBE0-002CEBF0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin medius_2CEBE0 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

unsigned int D_0048C410[1] = { 0x0 };

int MGCLGetServerPort(void) {
    int tmp0;

    tmp0 = *(int*)((char*)D_0048C410);
    return tmp0;
}
/* merge_units: end medius_2CEBE0 */

/* merge_units: begin medius_2CEBF0 */
/* compiler: ee-gcc 2.95 -O2 (check.py --gcc) */

#if 0 /* merge_units */
extern int D_0048C410;
#endif /* merge_units */
#define D_0048C410 (*(int*)&D_0048C410) /* merge_units */


/* Stores a value into a global setting. */
void MGCLSetServerPort(int value)
{
    D_0048C410 = value;
}
#undef D_0048C410 /* merge_units */
/* merge_units: end medius_2CEBF0 */
