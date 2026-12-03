/*
 * lib/medius: 2 files, 002D8678-002D86A0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin medius_2D8678 */
#include "types.h"

extern char D_0048C438[];
extern int GetCurrentTimeMs(void);

void StartTime(void) {
    int tmp0;

    tmp0 = GetCurrentTimeMs();
    *(int*)D_0048C438 = tmp0;
}
/* merge_units: end medius_2D8678 */

/* merge_units: begin medius_2D86A0 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */



int MeasureTime(void) {
    int tmp0;
    int tmp2;

    tmp0 = GetCurrentTimeMs();
    tmp2 = *(int*)D_0048C438;
    return (tmp0 - tmp2);
}

void UpdateAudioEncodePerformance(int a0, int a1, int a2) {
    int tmp0;
    int tmp1;

    tmp0 = *(int*)((char*)a0 + 48);
    tmp1 = *(int*)((char*)a0 + 40);
    *(int*)((char*)a0 + 48) = (tmp0 + a2);
    *(int*)((char*)a0 + 40) = (tmp1 + a1);
}

void UpdateAudioDecodePerformance(int a0, int a1, int a2) {
    int tmp0;
    int tmp1;

    tmp0 = *(int*)((char*)a0 + 52);
    tmp1 = *(int*)((char*)a0 + 44);
    *(int*)((char*)a0 + 52) = (tmp0 + a2);
    *(int*)((char*)a0 + 44) = (tmp1 + a1);
}
/* merge_units: end medius_2D86A0 */
