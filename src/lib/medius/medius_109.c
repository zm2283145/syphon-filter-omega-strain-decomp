/*
 * lib/medius: 4 files, 00467DD0-00467DF0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin medius_467DD0 */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
unsigned int D_00497E20[1] = { 0x0 };

void MediusSetProcessingState(int arg0) {
    (*(int*)D_00497E20) = arg0;
}
/* merge_units: end medius_467DD0 */

/* merge_units: begin medius_467DE0 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

#if 0 /* merge_units */
extern char D_00497E20[];
#endif /* merge_units */
#define D_00497E20 ((char*)&D_00497E20) /* merge_units */


int MediusGetProcessingState(void) {
    int tmp0;

    tmp0 = *(int*)D_00497E20;
    return tmp0;
}
#undef D_00497E20 /* merge_units */
/* merge_units: end medius_467DE0 */

/* merge_units: begin func_00467DF0 */
typedef struct Blk7DF0 { unsigned char b[48]; } Blk7DF0;
extern Blk7DF0 D_00587DD8;
void MediusSetClientAddrList(Blk7DF0 s)
{
    D_00587DD8 = s;
}
/* merge_units: end func_00467DF0 */

/* merge_units: begin func_00467EC8 */
typedef struct B467EC8 { unsigned char b[48]; } B467EC8;
#if 0 /* merge_units */
extern B467EC8 D_00587DD8;
#endif /* merge_units */
#define D_00587DD8 (*(B467EC8*)&D_00587DD8) /* merge_units */


void MediusGetClientAddrList(B467EC8* p) { *p = D_00587DD8; }
#undef D_00587DD8 /* merge_units */
/* merge_units: end func_00467EC8 */
