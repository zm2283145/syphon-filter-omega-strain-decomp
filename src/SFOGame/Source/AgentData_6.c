/*
 * SFOGame/Source/AgentData: 8 files, 00337030-00337980
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00337030 */
#pragma push /* merge_units */
#include "region.h"

#include "types.h"
#pragma push
#pragma cplusplus on
#include "net_msg_clone.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "vector_resize.h"
#pragma pop

#pragma cplusplus on

/* Clone a network message. */
extern "C" {
char D_004B9988[] = "AgentData.cc";
}
DEFINE_NET_MSG_CLONE_PV(cNetAddObjectiveMsg_Clone, 0x28, D_004B9988, REGION_KSEL(REGION_SEL(0x3C4, 0x3c8), 0x3ea), D_004DE810, NMC_W(0x24))
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00337030(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00337030 */

/* merge_units: begin func_00337140 */
#pragma push /* merge_units */
#pragma cplusplus on
DEFINE_RESIZE_ELEMENT(Elem4_2FF0, 2)
#pragma opt_common_subs off
DEFINE_VECTOR_RESIZE(std_vector_pod_eRequirementState_resize, Elem4_2FF0, std_vector_pod_eRequirementState_insert, std_vector_pod_eRequirementState_erase)
#pragma opt_common_subs reset
static inline void merge_flush_func_00337140(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00337140 */

/* merge_units: begin func_003371B0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "bytevec_insert.h"

extern "C" { char D_004B9320[] = "vector::insert length error\n"; }
DEFINE_BYTEVEC_INSERT(std_vector_pod_eAchievementState_insert, 0x6000000, 0x3000000, D_004B9320, D_004B9978, 0x5C, D_004B9998, 0x64, Libc_Memmove)
static inline void merge_flush_func_003371B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003371B0 */

/* merge_units: begin func_00337490 */
#pragma push /* merge_units */
#pragma cplusplus on

DEFINE_RESIZE_ELEMENT(Elem32_00337490, 32)
#pragma opt_common_subs off
DEFINE_VECTOR_RESIZE(std_vector_imp_tMissionStats_resize, Elem32_00337490, std_vector_imp_tMissionStats_insert, std_vector_imp_tMissionStats_erase)
#pragma opt_common_subs reset
static inline void merge_flush_func_00337490(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00337490 */

/* merge_units: begin func_00337500 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_insert_fill_obj.h"

extern "C" { char D_004B9968[] = "allocator.hh"; }
DEFINE_VECTOR_INSERT_FILL_OBJ(std_vector_imp_tAchievement_insert, 0x14, 0x4CCCCC, 0x266666, D_004B9320, D_004B9968, 0x5C, opNew_uint_voidP, cAgentData_tAchievement_ctor, std_copy_backward_tAchievement_copy_backward, std_fill_n_tAchievement_int_fill_n, std_swap_vectordeleterR_vectordeleterR_28, std_vector_deleter_tAchievement_dtor)
static inline void merge_flush_func_00337500(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00337500 */

/* merge_units: begin func_00337980 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00337980 { extern "C" /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_28(PtrVec* a, PtrVec* b) {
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
#define std_swap_vectordeleterR_vectordeleterR_28 mu_func_00337980::std_swap_vectordeleterR_vectordeleterR_28 /* merge_units */
#undef std_swap_vectordeleterR_vectordeleterR_28 /* merge_units */
static inline void merge_flush_func_00337980(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00337980 */

/* merge_units: begin func_003379C0 */
#pragma push /* merge_units */
typedef struct G4_In { int a, b, c; } G4_In;
typedef struct G4_E14 { char a; G4_In b; unsigned char c; } G4_E14;
#if 0 /* merge_units */
extern void std_vector_pod_eRequirementState_opAssign(G4_In* d, G4_In* s);
#endif /* merge_units */
void* std_vector_pod_eRequirementState_opAssign(void*, void*); /* merge_units */


#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_003379C0 { extern "C" /* merge_units */
void std_fill_n_tAchievement_int_fill_n(G4_E14* p, unsigned int n, G4_E14* v)
{ extern void std_vector_pod_eRequirementState_opAssign(G4_In* d, G4_In* s); /* merge_units */
    for (; n != 0; n--, p++) {
        p->a = v->a;
        std_vector_pod_eRequirementState_opAssign(&p->b, &v->b);
        p->c = v->c;
    }
}
} /* merge_units */
#pragma pop /* merge_units */
#define std_fill_n_tAchievement_int_fill_n mu_func_003379C0::std_fill_n_tAchievement_int_fill_n /* merge_units */

/* merge_units: generate this block's code under its own pragmas */
#undef std_fill_n_tAchievement_int_fill_n /* merge_units */
static inline void merge_flush_func_003379C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003379C0 */

/* merge_units: begin func_00337A30 */
#pragma push /* merge_units */
typedef struct V3A9E0 { int cap; int size; char* buf; } V3A9E0;
typedef struct E37A30 { signed char a; V3A9E0 v; unsigned char b; } E37A30;
#if 0 /* merge_units */
extern V3A9E0* std_vector_pod_eRequirementState_opAssign(V3A9E0* d, V3A9E0* s);
#endif /* merge_units */



#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00337A30 { extern "C" /* merge_units */
E37A30* std_copy_backward_tAchievement_copy_backward(E37A30* first, E37A30* last, E37A30* result)
{ extern V3A9E0* std_vector_pod_eRequirementState_opAssign(V3A9E0* d, V3A9E0* s); /* merge_units */
    while (first < last) {
        --last;
        --result;
        result->a = last->a;
        std_vector_pod_eRequirementState_opAssign(&result->v, &last->v);
        result->b = last->b;
    }
    return result;
}
} /* merge_units */
#pragma pop /* merge_units */
#define std_copy_backward_tAchievement_copy_backward mu_func_00337A30::std_copy_backward_tAchievement_copy_backward /* merge_units */

/* merge_units: generate this block's code under its own pragmas */
#undef std_copy_backward_tAchievement_copy_backward /* merge_units */
static inline void merge_flush_func_00337A30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00337A30 */
