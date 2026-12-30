/*
 * lib/libkernl: 2 files, 00116210-00116258
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin libkernl_116210 */
typedef struct SemaParam_00116210 { int count; int max_count; int init_count; int numWaitThreads; unsigned int attr; unsigned int option; } SemaParam_00116210;
extern int CreateSema(SemaParam_00116210* p);
int __sce_sema_id = 0;
int D_004868D4 = 0;
void supplement_crt0(void)
{
    SemaParam_00116210 a;
    SemaParam_00116210 b;
    a.max_count = 1;
    a.init_count = 1;
    b.max_count = 1;
    b.init_count = 1;
    __sce_sema_id = CreateSema(&a);
    D_004868D4 = CreateSema(&b);
}
/* merge_units: end libkernl_116210 */

/* merge_units: begin libkernl_116258 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

#if 0 /* merge_units */
extern char D_004868D4[];
#endif /* merge_units */
#define D_004868D4 ((char*)&D_004868D4) /* merge_units */


int __sceKernlGetEhSemaId(void) {
    int tmp0;

    tmp0 = *(int*)D_004868D4;
    return tmp0;
}
#undef D_004868D4 /* merge_units */
/* merge_units: end libkernl_116258 */
