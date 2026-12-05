/*
 * lib/medius: 4 files, 002D8AE8-002D8AF0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin medius_2D8AE8 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

void ResetVideoSequence(int a0) {
    *(int*)((char*)a0 + 8) = 0;
}
/* merge_units: end medius_2D8AE8 */

/* merge_units: begin func_002D8AF0 */
typedef struct X8AF0 { int f0; int n; } X8AF0;
int GetAudioSequence(X8AF0* p)
{
    return p->n++;
}
/* merge_units: end func_002D8AF0 */

/* merge_units: begin func_002D8B08 */
typedef struct X8B08 { int f0; int f4; int n; } X8B08;
int GetVideoSequence(X8B08* p)
{
    return p->n++;
}
/* merge_units: end func_002D8B08 */

/* merge_units: begin func_002D8B20 */
int GetPackSequence(int* p)
{
    return (*p)++;
}
/* merge_units: end func_002D8B20 */
