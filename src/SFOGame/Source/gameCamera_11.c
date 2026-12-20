/*
 * SFOGame/Source/gameCamera: 4 files, 00183D90-00184380
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00183D90 */
#pragma push /* merge_units */
#include "types.h"
#pragma cplusplus on
#include "vector_insert_fill_obj.h"

DEFINE_VECTOR_INSERT_FILL_OBJ(std_vector_imp_cCollisionFace_insert, 0x70, 0xDB6DB, 0x6DB6D, D_0049CE20, D_0049AE40, 0x5C, opNew_uint_voidP, cCollisionFace_ctor_cCollisionFaceR, std_copy_backward_cCollisionFace_copy_backward, std_fill_n_cCollisionFace_int_fill_n, std_swap_vectordeleterR_vectordeleterR, std_vector_deleter_cCollisionFace_dtor)
static inline void merge_flush_func_00183D90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00183D90 */

/* merge_units: begin func_00184210 */
#pragma push /* merge_units */
typedef struct V4_1842 { int w[4]; } V4_1842;
typedef struct E_1842 { V4_1842 v[4]; int f40[4]; unsigned char b50; unsigned char b51; unsigned char b52; char pad[13]; int f60[4]; } E_1842;
extern void cVector_opAssign(V4_1842* d, V4_1842* s);
extern void cCollisionModel_FaceProperties_opAssign(int* d, int* s);
extern void cCollisionModel_FaceLocator_opAssign(int* d, int* s);
static inline void Assign_1842(E_1842* d, E_1842* s)
{
    cVector_opAssign(&d->v[0], &s->v[0]);
    cVector_opAssign(&d->v[1], &s->v[1]);
    cVector_opAssign(&d->v[2], &s->v[2]);
    cVector_opAssign(&d->v[3], &s->v[3]);
    d->b50 = s->b50;
    cCollisionModel_FaceProperties_opAssign(d->f40, s->f40);
    cCollisionModel_FaceLocator_opAssign(d->f60, s->f60);
    d->b51 = s->b51;
    d->b52 = s->b52;
}
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00184210 { extern "C" /* merge_units */
void std_fill_n_cCollisionFace_int_fill_n(E_1842* dest, int n, E_1842* src)
{
    for (; n != 0; n--) {
        Assign_1842(dest, src);
        dest++;
    }
}
} /* merge_units */
#pragma pop /* merge_units */
#define std_fill_n_cCollisionFace_int_fill_n mu_func_00184210::std_fill_n_cCollisionFace_int_fill_n /* merge_units */
#undef std_fill_n_cCollisionFace_int_fill_n /* merge_units */
static inline void merge_flush_func_00184210(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00184210 */

/* merge_units: begin func_001842C0 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_001842C0 { extern "C" /* merge_units */
E_1842* std_copy_backward_cCollisionFace_copy_backward(E_1842* first, E_1842* last, E_1842* dest)
{
    while (first < last) {
        --last;
        --dest;
        Assign_1842(dest, last);
    }
    return dest;
}
} /* merge_units */
#pragma pop /* merge_units */
#define std_copy_backward_cCollisionFace_copy_backward mu_func_001842C0::std_copy_backward_cCollisionFace_copy_backward /* merge_units */
#undef std_copy_backward_cCollisionFace_copy_backward /* merge_units */
static inline void merge_flush_func_001842C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001842C0 */

/* merge_units: begin func_00184380 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void* cHuman_GetBBox(char* self) {
    return self + 11904;
}
static inline void merge_flush_func_00184380(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00184380 */
