/*
 * lib/medius: 3 files, 00301898-003018E0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin medius_301898 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

int rt_msg_set_byte(int a0, int a1) {
    int v0;
    int cond;

    a1 = a1 << 24;
    v0 = 0 + 2;
    cond = a0 == 0;
    a1 = a1 >> 24;
    if (cond) goto L003018B0;
    *(char*)(char*)a0 = a1;
    v0 = 0;
L003018B0:;
    goto ret;
ret:
    return v0;
}
/* merge_units: end medius_301898 */

/* merge_units: begin medius_3018B8 */
int rt_msg_get_byte(unsigned char *src, unsigned char *dst)
{
    int ret = 2;
    if (src == 0) return ret;
    if (dst == 0) return ret;
    *dst = *src;
    return 0;
}
/* merge_units: end medius_3018B8 */

/* merge_units: begin medius_3018E0 */
int rt_msg_set_ubyte(int a0, int a1) {
    int v0;
    int cond;

    a1 = a1 & 255;
    cond = a0 == 0;
    v0 = 0 + 2;
    if (cond) goto L003018F4;
    *(char*)(char*)a0 = a1;
    v0 = 0;
L003018F4:;
    goto ret;
ret:
    return v0;
}
/* merge_units: end medius_3018E0 */
