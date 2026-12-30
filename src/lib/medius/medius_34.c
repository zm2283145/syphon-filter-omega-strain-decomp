/*
 * lib/medius: 3 files, 002ED448-002ED528
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_002ED448 */
extern int DmeInitialized;
extern unsigned int gDataStreamTypeCount;
extern int D_00590318[];
extern int D_00598358[];
extern int D_00598398[];
int NetIRegisterDataStream(int *out, int a, int b, int c)
{
    int i;
    if (DmeInitialized == 0) return 0x11;
    if (gDataStreamTypeCount >= 0x10) return 0x16;
    if (out == 0) return 0x17;
    *out = -1;
    i = gDataStreamTypeCount;
    *out = i;
    D_00598358[i] = a;
D_00598398[i] = b;
D_00590318[i] = c;
    gDataStreamTypeCount++;
    return 0;
}
/* merge_units: end func_002ED448 */

/* merge_units: begin func_002ED4D0 */
extern int NetObjectFilterCount;
extern int D_00590218[];
int NetIRegisterObjectFilter(int *out, int v)
{
    int idx;
    if (DmeInitialized == 0) return 0x11;
    if (out == 0) return 0x17;
    idx = NetObjectFilterCount;
    *out = idx;
    D_00590218[idx] = v;
    NetObjectFilterCount++;
    return 0;
}
/* merge_units: end func_002ED4D0 */

/* merge_units: begin medius_2ED528 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

extern int rt_parse_register(int, int, int);

int NetIRegisterMessage(void) {
    int a0, a1, a2, v0, v1;

    v0 = rt_parse_register(a0, a1, a2);
    v1 = 0 + 30;
    if (v0 == 0) v1 = 0;
    v0 = v1;
    goto ret;
ret:
    return v0;
}
/* merge_units: end medius_2ED528 */
