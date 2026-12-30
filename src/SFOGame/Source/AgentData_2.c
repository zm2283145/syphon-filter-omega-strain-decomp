/*
 * SFOGame/Source/AgentData: 35 files, 00339880-0033C030
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00339880 */
#pragma push /* merge_units */
#include "types.h"
#pragma cplusplus on
#include "vector_insert_fill_cnt.h"
#define VIFC_ASSIGN(d, s) ((d)->a.m0 = (s)->a.m0, (d)->a.m1 = (s)->a.m1)
#define VIFC_COPY(d, s) ((d)->c.m0 = (s)->c.m0, (d)->c.m1 = (s)->c.m1)
struct G4_00339880 { int a[4]; };
struct B16_00339880 { char a[16]; };
union E_00339880 { struct { G4_00339880 m0; float m1; } c; struct { B16_00339880 m0; int m1; } a; };
static char D_004B9908[] = "allocator.hh";
DEFINE_VECTOR_INSERT_FILL_CNT(std_vector_imp_PartData_insert, E_00339880, 0x4CCCCC, 0x266666, D_004B9320, D_004B9908, 0x5C, std_swap_vectordeleterR_vectordeleterR_34, void std_vector_deleter_PartData_dtor(std_vector_imp_PartData_insert_V* v, int flags);, std_vector_deleter_PartData_dtor(&tmp, -1), VIFC_ASSIGN, VIFC_COPY)
static inline void merge_flush_func_00339880(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00339880 */

/* merge_units: begin func_00339DF0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00339DF0 { extern "C" /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_34(PtrVec* a, PtrVec* b) {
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
#define std_swap_vectordeleterR_vectordeleterR_34 mu_func_00339DF0::std_swap_vectordeleterR_vectordeleterR_34 /* merge_units */
#undef std_swap_vectordeleterR_vectordeleterR_34 /* merge_units */
static inline void merge_flush_func_00339DF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00339DF0 */

/* merge_units: begin func_00339E30 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_insert_fill_cse.h"

#undef VIFC_ASSIGN /* merge_units */
#define VIFC_ASSIGN(d, s) ((d)->a[0] = (s)->a[0], (d)->a[1] = (s)->a[1])

#undef VIFC_COPY /* merge_units */
#define VIFC_COPY(d, s) (*(d) = *(s))
struct E_00339E30 { int a[2]; };
static char D_004B98F8[] = "allocator.hh";
DEFINE_VECTOR_INSERT_FILL_CSE(std_vector_imp_tColumnData_insert, E_00339E30, 0xC00000, 0x600000, D_004B9320, D_004B98F8, 0x5C, std_swap_vectordeleterR_vectordeleterR_35, extern char D_004B98C8[];, *tcount = 0; { E_00339E30* fp_ = tmp.data; if (fp_) { if (fp_) TStr_Free((char*)fp_, D_004B98C8, 0x64); } }, VIFC_ASSIGN, VIFC_COPY)
static inline void merge_flush_func_00339E30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00339E30 */

/* merge_units: begin func_0033A2F0 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_0033A2F0 { extern "C" /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_35(PtrVec* a, PtrVec* b) {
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
#define std_swap_vectordeleterR_vectordeleterR_35 mu_func_0033A2F0::std_swap_vectordeleterR_vectordeleterR_35 /* merge_units */
#undef std_swap_vectordeleterR_vectordeleterR_35 /* merge_units */
static inline void merge_flush_func_0033A2F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033A2F0 */

/* merge_units: begin func_0033A330 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_buffer_dtor.h"

extern "C" { char D_004B98E8[] = "allocator.hh"; }
DEFINE_GUARDED_BUFFER_CALL_DTOR(std_vector_deleter_tMissionStats_dtor, std_vector_deleter_tMissionStats_clear, D_004B98E8)
static inline void merge_flush_func_0033A330(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033A330 */

/* merge_units: begin func_0033A420 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "release_buffer_call_dtor.h"

extern "C" { char D_004B98D8[] = "allocator.hh"; }
DEFINE_RELEASE_BUFFER_CALL_DTOR(std_vector_deleter_tAchievement_dtor, std_vector_deleter_tAchievement_clear,opDelete_tAchievementP_int_bool_charP_etc,D_004B98D8)
static inline void merge_flush_func_0033A420(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033A420 */

/* merge_units: begin func_0033A4A0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"

extern "C" {
void cMemMan_Deallocate(int pool, void* allocation, char* file, int line);
void* cArray_eRequirementState_dtor(void* self, short flags);
void opDelete_tAchievementP_int_bool_charP_etc(void* allocation, int pool, int destroy, char* file, int line);
}
void opDelete_tAchievementP_int_bool_charP_etc(void* allocation, int pool, int destroy, char* file, int line)
{
    AllocGuard guard;
    if (destroy) {
        if (allocation)
            cArray_eRequirementState_dtor((char*)allocation + 4, -1);
    }
    cMemMan_Deallocate(pool, allocation, file, line);
}
static inline void merge_flush_func_0033A4A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033A4A0 */

/* merge_units: begin func_0033A580 */
#pragma push /* merge_units */
void std_vector_deleter_tRequirementInfo_clear_void_2(char* self) {
    *(int*)(self + 4) = 0;
}
static inline void merge_flush_func_0033A580(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033A580 */

/* merge_units: begin func_0033A590 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "clear_buffer_dtor.h"

/* Clear and free a vector, optionally delete. */
DEFINE_CLEAR_BUFFER_DTOR(std_vector_deleter_tColumnData_dtor, D_004B98C8)
static inline void merge_flush_func_0033A590(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033A590 */

/* merge_units: begin func_0033A680 */
#pragma push /* merge_units */
typedef struct V3A680 { int cap; unsigned int size; char* buf; } V3A680;
extern void* memcpy(void* d, const void* s, unsigned int n);
char* std_vector_pod_eRequirementState_erase(V3A680* v, char* first, char* last)
{
    unsigned int n;
    if (first == last)
        return first;
    n = (v->buf + v->size) - last;
    if (n)
        memcpy(first, last, n);
    v->size -= last - first;
    return first;
}
static inline void merge_flush_func_0033A680(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033A680 */

/* merge_units: begin func_0033A700 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "bytevec_insert.h"

extern "C" { char D_004B98B8[] = "allocator.hh"; }
DEFINE_BYTEVEC_INSERT(std_vector_pod_eRequirementState_insert, 0x6000000, 0x3000000, D_004B9320, D_004B98B8, 0x5C, D_004B99B8, 0x64, Libc_Memmove)
static inline void merge_flush_func_0033A700(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033A700 */

/* merge_units: begin func_0033A9E0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Tag3A9E0 {};
struct V3A9E0 { int cap; int size; char* buf; };
#if 0 /* merge_units */
extern "C" void std_vector_pod_eRequirementState_do_assign(V3A9E0* self, char* b, char* e, Tag3A9E0 t);
#endif /* merge_units */
struct V33B980; /* merge_units */
extern "C" void std_vector_pod_eRequirementState_do_assign(V33B980* v, char* first, char* last); /* merge_units */
namespace mu_func_0033A9E0 { extern "C" void std_vector_pod_eRequirementState_do_assign(V3A9E0* self, char* b, char* e, Tag3A9E0 t); } /* merge_units */
#define std_vector_pod_eRequirementState_do_assign mu_func_0033A9E0::std_vector_pod_eRequirementState_do_assign /* merge_units */

extern "C" V3A9E0* std_vector_pod_eRequirementState_opAssign(V3A9E0* self, V3A9E0* o)
{
    if (self != o) {
        Tag3A9E0 t;
        std_vector_pod_eRequirementState_do_assign(self, o->buf, o->buf + o->size, t);
    }
    return self;
}
#undef std_vector_pod_eRequirementState_do_assign /* merge_units */
static inline void merge_flush_func_0033A9E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033A9E0 */

/* merge_units: begin func_0033AA30 */
#pragma push /* merge_units */
typedef struct Alloc { char tag; } Alloc;
typedef struct ByteVec { int unk0; int count; char* data; } ByteVec;

#if 0 /* merge_units */
extern void std_vector_pod_eRequirementState_init(ByteVec* self, char* begin, char* end, Alloc alloc);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct V33B860; /* merge_units */
#pragma pop /* merge_units */
void std_vector_pod_eRequirementState_init(struct V33B860* v, char* first, char* last); /* merge_units */


/* Copy-constructs a byte vector from src's [data, data + count) range; returns self. */
ByteVec* std_vector_pod_eRequirementState_ctor(ByteVec* self, ByteVec* src)
{ extern void std_vector_pod_eRequirementState_init(ByteVec* self, char* begin, char* end, Alloc alloc); /* merge_units */
    Alloc alloc;
    self->unk0 = 0;
    self->count = 0;
    self->data = 0;
    std_vector_pod_eRequirementState_init(self, src->data, src->data + src->count, alloc);
    return self;
}
static inline void merge_flush_func_0033AA30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033AA30 */

/* merge_units: begin func_0033AA80 */
#pragma push /* merge_units */
typedef struct E_0033AA80 { int a, b, c, d, e, f, g, h; } E_0033AA80;
typedef struct V_0033AA80 { int cap; int count; E_0033AA80* data; } V_0033AA80;
E_0033AA80* std_vector_imp_tMissionStats_erase(V_0033AA80* v, E_0033AA80* first, E_0033AA80* last)
{
    E_0033AA80* end;
    E_0033AA80* s;
    E_0033AA80* d;
    if (first == last)
        return first;
    end = v->data + v->count;
    if (end - last != 0) {
        d = first;
        s = last;
        while (s < end) {
            d->a = s->a; d->b = s->b; d->c = s->c; d->d = s->d; d->e = s->e; d->f = s->f; d->g = s->g; d->h = s->h;
            s++;
            d++;
        }
    }
    v->count -= last - first;
    return first;
}
static inline void merge_flush_func_0033AA80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033AA80 */

/* merge_units: begin func_0033AD90 */
#pragma push /* merge_units */
#pragma cplusplus on

#undef VIFC_ASSIGN /* merge_units */
#define VIFC_ASSIGN(d, s) (*(d) = *(s))
struct EA_0033AD90 { int a[8]; };
struct E_0033AD90 { int i0, i1, i2, i3, i4, i5, i6, i7; };
static char D_004B98A8[] = "allocator.hh";
DEFINE_VECTOR_INSERT_FILL_CSE(std_vector_imp_tMissionStats_insert, E_0033AD90, 0x300000, 0x180000, D_004B9320, D_004B98A8, 0x5C, std_swap_vectordeleterR_vectordeleterR_36, extern char D_004B98E8[];, *tcount = 0; { E_0033AD90* fp_ = tmp.data; if (fp_) { if (fp_) TStr_Free((char*)fp_, D_004B98E8, 0x64); } }, VIFC_ASSIGN, VIFC_COPY)
static inline void merge_flush_func_0033AD90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033AD90 */

/* merge_units: begin func_0033B3D0 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_0033B3D0 { extern "C" /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_36(PtrVec* a, PtrVec* b) {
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
#define std_swap_vectordeleterR_vectordeleterR_36 mu_func_0033B3D0::std_swap_vectordeleterR_vectordeleterR_36 /* merge_units */



#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_0033B3D0 { extern "C" /* merge_units */
void std_vector_deleter_tMissionStats_clear(char* self) {
    *(int*)(self + 4) = 0;
}
} /* merge_units */
#pragma pop /* merge_units */
#define std_vector_deleter_tMissionStats_clear mu_func_0033B3D0::std_vector_deleter_tMissionStats_clear /* merge_units */
#undef std_swap_vectordeleterR_vectordeleterR_36 /* merge_units */
#undef std_vector_deleter_tMissionStats_clear /* merge_units */
static inline void merge_flush_func_0033B3D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033B3D0 */

/* merge_units: begin func_0033B420 */
#pragma push /* merge_units */
typedef struct G4_E14 { char pad[0x14]; } G4_E14;
typedef struct G4_Vec { int x; int size; G4_E14* data; } G4_Vec;
extern void cAgentData_tAchievement_dtor(G4_E14* e, int f);
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_0033B420 { extern "C" /* merge_units */
void std_vector_deleter_tAchievement_clear(G4_Vec* v)
{
    G4_E14* b = v->data;
    G4_E14* e = b + v->size;
    while (b < e) {
        --e;
        cAgentData_tAchievement_dtor(e, -1);
    }
    v->size = 0;
}
} /* merge_units */
#pragma pop /* merge_units */
#define std_vector_deleter_tAchievement_clear mu_func_0033B420::std_vector_deleter_tAchievement_clear /* merge_units */
#undef std_vector_deleter_tAchievement_clear /* merge_units */
static inline void merge_flush_func_0033B420(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033B420 */

/* merge_units: begin func_0033B4A0 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" { char D_004B9898[] = "allocator.hh"; }
DEFINE_GUARDED_BUFFER_CALL_DTOR(std_vector_deleter_tParTimes_dtor, std_vector_deleter_tParTimes_clear, D_004B9898)
static inline void merge_flush_func_0033B4A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033B4A0 */

/* merge_units: begin func_0033B590 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" { char D_004B9888[] = "allocator.hh"; }
DEFINE_GUARDED_BUFFER_CALL_DTOR(std_vector_deleter_RatingRecord_dtor, std_vector_deleter_RatingRecord_clear, D_004B9888)
static inline void merge_flush_func_0033B590(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033B590 */

/* merge_units: begin func_0033B680 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" { char D_004B9878[] = "allocator.hh"; }
DEFINE_GUARDED_BUFFER_CALL_DTOR(std_vector_deleter_tRankInfo_dtor, std_vector_deleter_tRankInfo_clear, D_004B9878)
static inline void merge_flush_func_0033B680(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033B680 */

/* merge_units: begin func_0033B770 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" { char D_004B9868[] = "allocator.hh"; }
namespace mu_func_0033B770 { /* merge_units */
DEFINE_GUARDED_BUFFER_CALL_DTOR(std_vector_deleter_PartData_dtor, std_vector_deleter_PartData_clear, D_004B9868)
} /* merge_units */
#define std_vector_deleter_PartData_dtor mu_func_0033B770::std_vector_deleter_PartData_dtor /* merge_units */
#undef std_vector_deleter_PartData_dtor /* merge_units */
static inline void merge_flush_func_0033B770(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033B770 */

/* merge_units: begin func_0033B860 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "tstr_types.h"

struct V33B860 { unsigned int cap; unsigned int count; char* data; };
extern "C" {
extern char D_004B98B8[];
}
static inline void Cp33B860(char* d, const char* f, const char* l) { memcpy(d, f, l - f); }
/* Byte vector constructed from the range [first, last). */
extern "C" void std_vector_pod_eRequirementState_init(V33B860* v, char* first, char* last)
{
    v->count = v->cap = last - first;
    if (v->count > 0x6000000) {
        Libc_Fprintf(_impure_ptr->stream, "vector length error\n");
        Libc_Abort();
    }
    if (v->count) {
        { char** pdata = &v->data; *pdata = TStr_Alloc(v->count, D_004B98B8, 0x5C); }
        Cp33B860(v->data, first, last);
    }
}
static inline void merge_flush_func_0033B860(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033B860 */

/* merge_units: begin func_0033B980 */
#pragma push /* merge_units */
#pragma cplusplus on

struct V33B980 { unsigned int cap; unsigned int count; char* data; };
extern "C" {
extern char D_004B99B8[];
}
static inline void Cp33B980(char* d, const char* f, const char* l) { memcpy(d, f, l - f); }
/* Byte vector assign(first, last): grows the buffer when needed, then copies. */
extern "C" void std_vector_pod_eRequirementState_do_assign(V33B980* v, char* first, char* last)
{
    unsigned int n = last - first;
    if (v->cap < n) {
        if (n > 0x6000000) {
            Libc_Fprintf(_impure_ptr->stream, "vector::assign length error\n");
            Libc_Abort();
        }
        v->count = 0;
        if (v->data) {
            if (v->data) TStr_Free(v->data, D_004B99B8, 0x64);
            v->data = 0;
            v->cap = 0;
        }
        { char** pdata = &v->data; *pdata = TStr_Alloc(n, D_004B98B8, 0x5C); }
        v->cap = n;
    }
    Cp33B980(v->data, first, last);
    v->count = n;
}
static inline void merge_flush_func_0033B980(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033B980 */

/* merge_units: begin func_0033BB40 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_0033BB40 { extern "C" /* merge_units */
void std_vector_deleter_tParTimes_clear(char* self) {
    *(int*)(self + 4) = 0;
}
} /* merge_units */
#pragma pop /* merge_units */
#define std_vector_deleter_tParTimes_clear mu_func_0033BB40::std_vector_deleter_tParTimes_clear /* merge_units */


#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_0033BB40 { extern "C" /* merge_units */
void std_vector_deleter_RatingRecord_clear(char* self) {
    *(int*)(self + 4) = 0;
}
} /* merge_units */
#pragma pop /* merge_units */
#define std_vector_deleter_RatingRecord_clear mu_func_0033BB40::std_vector_deleter_RatingRecord_clear /* merge_units */


#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_0033BB40 { extern "C" /* merge_units */
void std_vector_deleter_tRankInfo_clear(char* self) {
    *(int*)(self + 4) = 0;
}
} /* merge_units */
#pragma pop /* merge_units */
#define std_vector_deleter_tRankInfo_clear mu_func_0033BB40::std_vector_deleter_tRankInfo_clear /* merge_units */


#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_0033BB40 { extern "C" /* merge_units */
void std_vector_deleter_PartData_clear(char* self) {
    *(int*)(self + 4) = 0;
}
} /* merge_units */
#pragma pop /* merge_units */
#define std_vector_deleter_PartData_clear mu_func_0033BB40::std_vector_deleter_PartData_clear /* merge_units */
#undef std_vector_deleter_tParTimes_clear /* merge_units */
#undef std_vector_deleter_RatingRecord_clear /* merge_units */
#undef std_vector_deleter_tRankInfo_clear /* merge_units */
#undef std_vector_deleter_PartData_clear /* merge_units */
static inline void merge_flush_func_0033BB40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033BB40 */

/* merge_units: begin func_0033BB80 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "nested_null_dtor.h"

DEFINE_NESTED_NULL_DTOR2(cArray_tParTimes_dtor, std_vector_imp_tParTimes_dtor)
static inline void merge_flush_func_0033BB80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033BB80 */

/* merge_units: begin func_0033BBE0 */
#pragma push /* merge_units */
#pragma cplusplus on

namespace mu_func_0033BBE0 { /* merge_units */
DEFINE_GUARDED_BUFFER_CLEAR_DTOR(std_vector_imp_tParTimes_dtor, D_004B9898)
} /* merge_units */
#define std_vector_imp_tParTimes_dtor mu_func_0033BBE0::std_vector_imp_tParTimes_dtor /* merge_units */
#undef std_vector_imp_tParTimes_dtor /* merge_units */
static inline void merge_flush_func_0033BBE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033BBE0 */

/* merge_units: begin func_0033BCD0 */
#pragma push /* merge_units */
Rel* std_vector_tParTimes_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
static inline void merge_flush_func_0033BCD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033BCD0 */

/* merge_units: begin func_0033BCF0 */
#pragma push /* merge_units */
#pragma cplusplus on

DEFINE_NESTED_NULL_DTOR2(cArray_tRankInfo_dtor, std_vector_imp_tRankInfo_dtor)
static inline void merge_flush_func_0033BCF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033BCF0 */

/* merge_units: begin func_0033BD50 */
#pragma push /* merge_units */
#pragma cplusplus on

namespace mu_func_0033BD50 { /* merge_units */
DEFINE_GUARDED_BUFFER_CLEAR_DTOR(std_vector_imp_tRankInfo_dtor, D_004B9878)
} /* merge_units */
#define std_vector_imp_tRankInfo_dtor mu_func_0033BD50::std_vector_imp_tRankInfo_dtor /* merge_units */
#undef std_vector_imp_tRankInfo_dtor /* merge_units */
static inline void merge_flush_func_0033BD50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033BD50 */

/* merge_units: begin func_0033BE40 */
#pragma push /* merge_units */
Rel* std_vector_tRankInfo_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
static inline void merge_flush_func_0033BE40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033BE40 */

/* merge_units: begin func_0033BE60 */
#pragma push /* merge_units */
#pragma cplusplus on

DEFINE_NESTED_NULL_DTOR2(cArray_PartData_dtor, std_vector_imp_PartData_dtor)
static inline void merge_flush_func_0033BE60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033BE60 */

/* merge_units: begin func_0033BEC0 */
#pragma push /* merge_units */
#pragma cplusplus on

namespace mu_func_0033BEC0 { /* merge_units */
DEFINE_GUARDED_BUFFER_CLEAR_DTOR(std_vector_imp_PartData_dtor, D_004B9868)
} /* merge_units */
#define std_vector_imp_PartData_dtor mu_func_0033BEC0::std_vector_imp_PartData_dtor /* merge_units */
#undef std_vector_imp_PartData_dtor /* merge_units */
static inline void merge_flush_func_0033BEC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033BEC0 */

/* merge_units: begin func_0033BFB0 */
#pragma push /* merge_units */
Rel* std_vector_PartData_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
static inline void merge_flush_func_0033BFB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033BFB0 */

/* merge_units: begin func_0033BFD0 */
#pragma push /* merge_units */
#pragma cplusplus on

DEFINE_NESTED_NULL_DTOR2(cArray_RatingRecord_dtor, std_vector_imp_RatingRecord_dtor)
static inline void merge_flush_func_0033BFD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033BFD0 */

/* merge_units: begin func_0033C030 */
#pragma push /* merge_units */
#pragma cplusplus on

namespace mu_func_0033C030 { /* merge_units */
DEFINE_GUARDED_BUFFER_CLEAR_DTOR(std_vector_imp_RatingRecord_dtor, D_004B9888)
} /* merge_units */
#define std_vector_imp_RatingRecord_dtor mu_func_0033C030::std_vector_imp_RatingRecord_dtor /* merge_units */
#undef std_vector_imp_RatingRecord_dtor /* merge_units */
static inline void merge_flush_func_0033C030(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033C030 */
