/*
 * lib/medius: 3 files, 002FB568-002FB580
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin medius_2FB568 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

extern char gpfMallocCallback[];
extern char gpfFreeCallback[];

int rt_memory_register_callbacks(int a0, int a1) {
    *(int*)gpfMallocCallback = a0;
    *(int*)gpfFreeCallback = a1;
    return 0;
}
/* merge_units: end medius_2FB568 */

/* merge_units: begin func_002FB580 */
int rt_memory_get_aligned_address(unsigned int *out, unsigned int v, unsigned short align)
{
    if (out == 0 || v == 0) return 1;
    *out = v;
    if (align >= 2) {
        unsigned int r = v % align;
        if (r) *out = v + (align - r);
    }
    return 0;
}
/* merge_units: end func_002FB580 */

/* merge_units: begin func_002FB5C8 */
static const unsigned int dat_00490908[2] = { 0x0, 0x0 };
extern int KM_GetLocalPublicKey(int, int);
int rt_msg_client_get_client_security_mode(void)
{
    if ((*(int*)dat_00490908) == 0) {
        if (KM_GetLocalPublicKey(0, 0) == 0) (*(int*)dat_00490908) = 1;
        else (*(int*)dat_00490908) = 2;
    }
    return (*(int*)dat_00490908);
}
/* merge_units: end func_002FB5C8 */
