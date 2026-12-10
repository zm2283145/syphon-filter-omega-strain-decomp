/*
 * main/AgentData: 6 files, 00337AB0-00338560
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00337AB0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Record copy.
 */

#include "types.h"
#include "AgentData_types.h"

extern void* std_vector_pod_eRequirementState_ctor(void* dst, void* src);

/* Copy-assigns a 20-byte record. */
AgentRec14* cAgentData_tAchievement_ctor(AgentRec14* dst, AgentRec14* src) {
    AgentRecSub* sub = &dst->sub;
    dst->unk00 = src->unk00;
    std_vector_pod_eRequirementState_ctor(sub, &src->sub);
    sub->unk0C = src->sub.unk0C;
    return dst;
}
static inline void merge_flush_func_00337AB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00337AB0 */

/* merge_units: begin AgentData_337B10 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_insert_fill8.h"

extern "C" { char D_004B9958[] = "allocator.hh"; }
DEFINE_VECTOR_INSERT_FILL8(std_vector_imp_tParTimes_insert, D_004B9320, D_004B9958, 0x5C, std_swap_vectordeleterR_vectordeleterR_29, std_vector_deleter_tParTimes_dtor)
static inline void merge_flush_AgentData_337B10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end AgentData_337B10 */

/* merge_units: begin func_00337F50 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00337F50 { extern "C" /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_29(PtrVec* a, PtrVec* b) {
    if (a != b) {
        int t;
        int* p;
        t = a->unk0;
        a->unk0 = b->unk0;
        b->unk0 = t;
        p = a->data;
        a->data = b->data;
        b->data = p;
        t = a->count;
        a->count = b->count;
        b->count = t;
    }
}
} /* merge_units */
#pragma pop /* merge_units */
#define std_swap_vectordeleterR_vectordeleterR_29 mu_func_00337F50::std_swap_vectordeleterR_vectordeleterR_29 /* merge_units */
#undef std_swap_vectordeleterR_vectordeleterR_29 /* merge_units */
static inline void merge_flush_func_00337F50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00337F50 */

/* merge_units: begin func_00337F90 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_insert_fill_cnt.h"
#define VIFC_ASSIGN(d, s) ((d)->m0 = (s)->m0, (d)->m1 = (s)->m1, (d)->m2 = (s)->m2, (d)->m3 = (s)->m3, (d)->m4 = (s)->m4, (d)->m5 = (s)->m5, (d)->m6 = (s)->m6)
#define VIFC_COPY(d, s) ((d)->m0 = (s)->m0, (d)->m1 = (s)->m1, (d)->m2 = (s)->m2, (d)->m3 = (s)->m3, (d)->m4 = (s)->m4, (d)->m5 = (s)->m5, (d)->m6 = (s)->m6)

struct E_00337F90 { int m0; int m1; char m2; int m3; int m4; int m5; int m6; };
static char D_004B9948[] = "allocator.hh";
DEFINE_VECTOR_INSERT_FILL_CNT(std_vector_imp_tRequirementInfo_insert, E_00337F90, 0x36DB6D, 0x1B6DB6, D_004B9320, D_004B9948, 0x5C, std_swap_vectordeleterR_vectordeleterR_30, void std_vector_deleter_tRequirementInfo_dtor(std_vector_imp_tRequirementInfo_insert_V* v, int flags);, std_vector_deleter_tRequirementInfo_dtor(&tmp, -1), VIFC_ASSIGN, VIFC_COPY)
static inline void merge_flush_func_00337F90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00337F90 */

/* merge_units: begin func_00338560 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00338560 { extern "C" /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_30(PtrVec* a, PtrVec* b) {
    if (a != b) {
        int t;
        int* p;
        t = a->unk0;
        a->unk0 = b->unk0;
        b->unk0 = t;
        p = a->data;
        a->data = b->data;
        b->data = p;
        t = a->count;
        a->count = b->count;
        b->count = t;
    }
}
} /* merge_units */
#pragma pop /* merge_units */
#define std_swap_vectordeleterR_vectordeleterR_30 mu_func_00338560::std_swap_vectordeleterR_vectordeleterR_30 /* merge_units */
#undef std_swap_vectordeleterR_vectordeleterR_30 /* merge_units */
static inline void merge_flush_func_00338560(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00338560 */

/* merge_units: begin func_003385A0 */
#pragma push /* merge_units */
#pragma cplusplus on
#undef VIFC_ASSIGN /* merge_units */
#define VIFC_ASSIGN(d, s) ((d)->m0 = (s)->m0, (d)->m1 = (s)->m1, (d)->m2 = (s)->m2, (d)->m3 = (s)->m3, (d)->m4 = (s)->m4, (d)->m5 = (s)->m5)
#undef VIFC_COPY /* merge_units */
#define VIFC_COPY(d, s) ((d)->m0 = (s)->m0, (d)->m1 = (s)->m1, (d)->m2 = (s)->m2, (d)->m3 = (s)->m3, (d)->m4 = (s)->m4, (d)->m5 = (s)->m5)

struct E_003385A0 { int m0; int m1; char m2; int m3; int m4; int m5; };
static char D_004B9938[] = "allocator.hh";
DEFINE_VECTOR_INSERT_FILL_CNT(std_vector_imp_RatingRecord_insert, E_003385A0, 0x400000, 0x200000, D_004B9320, D_004B9938, 0x5C, std_swap_vectordeleterR_vectordeleterR_31, void std_vector_deleter_RatingRecord_dtor(std_vector_imp_RatingRecord_insert_V* v, int flags);, std_vector_deleter_RatingRecord_dtor(&tmp, -1), VIFC_ASSIGN, VIFC_COPY)
static inline void merge_flush_func_003385A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003385A0 */
