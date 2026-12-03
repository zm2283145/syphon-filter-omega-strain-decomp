/*
 * lib/medius: 3 files, 00317020-00317080
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin medius_317020 */
const float D_004B35D0[64] = { -2.678465f, -1.822714f, -1.383686f, -1.07363594f, -0.759582f, -0.46916798f, -0.192989991f, 0.096286f, 0.337326f, 0.55046297f, 0.74868095f, 0.963381f, 1.187827f, 1.411052f, 1.66342f, 1.9263549f, 2.17184f, 2.351791f, 2.5169468f, 2.6869388f, 2.849196f, 3.016487f, 3.19497f, 3.3850079f, 3.5813649f, 3.771962f, 3.9438348f, 4.1186748f, 4.296628f, 4.4657097f, 4.633854f, 4.822886f, 4.9861837f, 5.16135f, 5.3268447f, 5.5057216f, 5.670964f, 5.834819f, 6.0047956f, 6.1615577f, 6.3285037f, 6.491194f, 6.65538f, 6.831382f, 7.0066348f, 7.188119f, 7.3640337f, 7.5506077f, 7.728819f, 7.9082847f, 8.0859871f, 8.268371f, 8.4579964f, 8.652258f, 8.8719311f, 9.103826f, 9.339993f, 9.589082f, 9.85761f, 10.1507082f, 10.4537764f, 10.81271f, 11.2283183f, 11.7259741f };
int QuanGainSC3(float x)
{
    int best = 0;
    int i;
    float d;
    float bd = x - ((float*)D_004B35D0)[0];
    bd = bd * bd;
    for (i = 1; i < 64; i++) {
        d = (x - ((float*)D_004B35D0)[i]) * (x - ((float*)D_004B35D0)[i]);
        if (d < bd) { bd = d; best = i; }
    }
    return best;
}
/* merge_units: end medius_317020 */

/* merge_units: begin func_00317080 */
#include "types.h"

#if 0 /* merge_units */
extern char D_004B35D0[];
#endif /* merge_units */
#define D_004B35D0 ((char*)&D_004B35D0) /* merge_units */

extern float ScalarLUT(int, int, int);

float UnQuanGainSC3(int a0) {
    return ScalarLUT((int)D_004B35D0, 64, a0);
}
#undef D_004B35D0 /* merge_units */
/* merge_units: end func_00317080 */

/* merge_units: begin func_003170A8 */
const float D_004B36D0[8] = { 0.0f, 0.142999992f, 0.28599999f, 0.429f, 0.571f, 0.714f, 0.857f, 1.0f };
int QuanPvSC3(float a, float b, float c)
{
    int hi = 0, best = 0, i;
    float bd = c - ((float*)D_004B36D0)[0];
    bd = bd * bd;
    for (i = 1; i < 8; i++) {
        float d = c - ((float*)D_004B36D0)[i];
        d = d * d;
        if (d < bd) { bd = d; best = i; }
    }
    if ((((float*)D_004B36D0)[best] - b) * (((float*)D_004B36D0)[best] - b) < (a - b) * (a - b)) hi = 1;
    return best + hi * 8;
}
/* merge_units: end func_003170A8 */
