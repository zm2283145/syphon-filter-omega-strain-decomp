/*
 * SFOGame/Source/AgentData: 19 files, 00337030-00337AB0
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

/* merge_units: begin func_00337AB0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Record copy.
 */

#include "AgentData_types.h"

extern void* std_vector_pod_eRequirementState_ctor(void* dst, void* src);

/* Copy-assigns a 20-byte record. */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00337AB0 { extern "C" /* merge_units */
AgentRec14* cAgentData_tAchievement_ctor(AgentRec14* dst, AgentRec14* src) {
    AgentRecSub* sub = &dst->sub;
    dst->unk00 = src->unk00;
    std_vector_pod_eRequirementState_ctor(sub, &src->sub);
    sub->unk0C = src->sub.unk0C;
    return dst;
}
} /* merge_units */
#pragma pop /* merge_units */
#define cAgentData_tAchievement_ctor mu_func_00337AB0::cAgentData_tAchievement_ctor /* merge_units */
#undef cAgentData_tAchievement_ctor /* merge_units */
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

/* merge_units: begin func_00338B20 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00338B20 { extern "C" /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_31(PtrVec* a, PtrVec* b) {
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
#define std_swap_vectordeleterR_vectordeleterR_31 mu_func_00338B20::std_swap_vectordeleterR_vectordeleterR_31 /* merge_units */
#undef std_swap_vectordeleterR_vectordeleterR_31 /* merge_units */
static inline void merge_flush_func_00338B20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00338B20 */

/* merge_units: begin func_00338B60 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "tstr_types.h"
/* std_vector_imp_tRankInfo_insert: vector<DosEntry>::insert(pos, n, value) for the 36-byte dossier entries
 * (cAgentData_RegisterDossier pushes through it); vector_insert_fill_t.h body with the end/after
 * declarations split (declaring after first gives retail's register order). */
struct E_00338B60 { int m0; int m1; int m2; int m3; char s[16]; int key; };
struct std_vector_imp_tRankInfo_insert_V { unsigned int cap; unsigned int count; E_00338B60* data; };
static inline void std_vector_imp_tRankInfo_insert_Construct(E_00338B60* p, const E_00338B60* src)
{
    if (p)
        *p = *src;
}
extern "C" {
extern char D_004B9320[];
extern char D_004B9928[];
#if 0 /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_32(std_vector_imp_tRankInfo_insert_V* a, std_vector_imp_tRankInfo_insert_V* b);
#endif /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_32(PtrVec* a, PtrVec* b); /* merge_units */
namespace mu_func_00338B60 { extern "C" void std_swap_vectordeleterR_vectordeleterR_32(std_vector_imp_tRankInfo_insert_V* a, std_vector_imp_tRankInfo_insert_V* b); } /* merge_units */
#define std_swap_vectordeleterR_vectordeleterR_32 mu_func_00338B60::std_swap_vectordeleterR_vectordeleterR_32 /* merge_units */



void std_vector_deleter_tRankInfo_dtor(std_vector_imp_tRankInfo_insert_V* v, int flags);
}
extern "C" void std_vector_imp_tRankInfo_insert(std_vector_imp_tRankInfo_insert_V* v, E_00338B60* pos, unsigned int n, const E_00338B60* value)
{
    if (n == 0)
        return;
    if (n > 0x2AAAAA || v->count > 0x2AAAAA - n) {
        Libc_Fprintf(D_00489738->stream, D_004B9320);
        Libc_Abort();
    }
    if (v->count + n <= v->cap) {
        unsigned int after;
        E_00338B60* end = v->data + v->count;
        after = end - pos;
        if (after < n) {
            E_00338B60* p = end;
            for (; after < n; n--) {
                std_vector_imp_tRankInfo_insert_Construct(p, value);
                p++;
                v->count++;
            }
            for (E_00338B60* q = pos; q < end; q++, p++) {
                std_vector_imp_tRankInfo_insert_Construct(p, q);
                v->count++;
            }
        } else {
            E_00338B60* src = end - n;
            E_00338B60* dst = end;
            for (; src < end; src++, dst++) {
                std_vector_imp_tRankInfo_insert_Construct(dst, src);
                v->count++;
            }
            if (end - (after - n) <= value && value < end)
                value += n;
            E_00338B60* last = pos + (after - n);
            E_00338B60* d = end;
            while (pos < last) {
                --last;
                --d;
                *d = *last;
            }
        }
        if (n) do {
            *pos = *value;
            --n;
            ++pos;
        } while (n);
    } else {
        std_vector_imp_tRankInfo_insert_V tmp;
        E_00338B60* dst;
        unsigned int newCap;
        E_00338B60** tdata;
        E_00338B60* src;
        unsigned int* tcount;
        E_00338B60* srcEnd;
        unsigned int need;
        tcount = &tmp.count;
        tdata = &tmp.data;
        tmp.cap = 0;
        *tcount = 0;
        *tdata = 0;
        need = v->count + n;
        newCap = v->cap ? v->cap : 1;
        while (need > newCap) {
            if (newCap < 0x155555)
                newCap *= 2;
            else
                newCap = 0x2AAAAA;
        }
        *tdata = (E_00338B60*)TStr_Alloc(newCap * sizeof(E_00338B60), D_004B9928, 0x5C);
        tmp.cap = newCap;
        src = v->data;
        srcEnd = src + v->count;
        dst = *tdata;
        for (; src < pos; src++, dst++) {
            std_vector_imp_tRankInfo_insert_Construct(dst, src);
            (*tcount)++;
        }
        for (; n; n--, dst++) {
            std_vector_imp_tRankInfo_insert_Construct(dst, value);
            (*tcount)++;
        }
        for (; src < srcEnd; src++, dst++) {
            std_vector_imp_tRankInfo_insert_Construct(dst, src);
            (*tcount)++;
        }
        std_swap_vectordeleterR_vectordeleterR_32(&tmp, v);
        std_vector_deleter_tRankInfo_dtor(&tmp, -1);
    }
}
#undef std_swap_vectordeleterR_vectordeleterR_32 /* merge_units */
static inline void merge_flush_func_00338B60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00338B60 */

/* merge_units: begin func_00339230 */
#pragma push /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_32(PtrVec* a, PtrVec* b) {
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
static inline void merge_flush_func_00339230(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00339230 */

/* merge_units: begin func_00339270 */
#pragma push /* merge_units */
#pragma cplusplus on
#undef VIFC_ASSIGN /* merge_units */
#define VIFC_ASSIGN(d, s) ((d)->m0 = (s)->m0, (d)->m1 = (s)->m1, (d)->m2 = (s)->m2, (d)->m3 = (s)->m3, (d)->m4 = (s)->m4)
#undef VIFC_COPY /* merge_units */
#define VIFC_COPY(d, s) ((d)->m0 = (s)->m0, (d)->m1 = (s)->m1, (d)->m2 = (s)->m2, (d)->m3 = (s)->m3, (d)->m4 = (s)->m4)

struct E_00339270 { int m0; int m1; char m2; int m3; int m4; };
static char D_004B9918[] = "allocator.hh";
DEFINE_VECTOR_INSERT_FILL_CNT(std_vector_imp_tAchievementInfo_insert, E_00339270, 0x4CCCCC, 0x266666, D_004B9320, D_004B9918, 0x5C, std_swap_vectordeleterR_vectordeleterR_33, extern char D_004AA5B8[];, *tcount = 0; { E_00339270* fp_ = tmp.data; if (fp_) { if (fp_) TStr_Free((char*)fp_, D_004AA5B8, 0x64); } }, VIFC_ASSIGN, VIFC_COPY)
static inline void merge_flush_func_00339270(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00339270 */

/* merge_units: begin func_00339840 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00339840 { extern "C" /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_33(PtrVec* a, PtrVec* b) {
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
#define std_swap_vectordeleterR_vectordeleterR_33 mu_func_00339840::std_swap_vectordeleterR_vectordeleterR_33 /* merge_units */
#undef std_swap_vectordeleterR_vectordeleterR_33 /* merge_units */
static inline void merge_flush_func_00339840(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00339840 */
