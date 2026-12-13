/*
 * main/interface_model: 13 files, 003F1E40-003F3370
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003F1E40 */
#pragma push /* merge_units */
#include "types.h"
#include "vtable_nested_member_dtor.h"

DEFINE_VTABLE_NESTED_MEMBER_DTOR(cKeyframeAnimation_cXyz_dtor, D_004E07A0, D_004E0800, std_vector_deleter_cKeyframe_cXyz_dtor)
static inline void merge_flush_func_003F1E40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F1E40 */

/* merge_units: begin func_003F1ED0 */
#pragma push /* merge_units */
DEFINE_VTABLE_NESTED_MEMBER_DTOR(cKeyframeAnimation_float_dtor, D_004E07C0, D_004E0800, std_vector_deleter_cKeyframe_float_dtor)
static inline void merge_flush_func_003F1ED0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F1ED0 */

/* merge_units: begin func_003F1F60 */
#pragma push /* merge_units */
DEFINE_VTABLE_NESTED_MEMBER_DTOR(cKeyframeAnimation_tRGB_dtor, D_004E07E0, D_004E0800, std_vector_deleter_cKeyframe_tRGB_dtor)
static inline void merge_flush_func_003F1F60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F1F60 */

/* merge_units: begin func_003F1FF0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "interface_model_types.h"

/* Reads two floats from a stream cursor. */
Vec2f* cKeyframe_float_ctor(Vec2f* dst, float** cursor) {
    dst->x = *(*cursor)++;
    dst->y = *(*cursor)++;
    return dst;
}
static inline void merge_flush_func_003F1FF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F1FF0 */

/* merge_units: begin func_003F2020 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "bytevec_insert.h"

extern "C" { char D_004BE0E0[] = "vector::insert length error\n"; }
DEFINE_BYTEVEC_INSERT(std_vector_pod_AnimType_insert, 0x6000000, 0x3000000, D_004BE0E0, D_004BE180, 0x5C, D_004BE190, 0x64, Libc_Memmove)
static inline void merge_flush_func_003F2020(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F2020 */

/* merge_units: begin func_003F2300 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "tstr_types.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "vector_insert_fill_cse.h"
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
#if 0 /* merge_units */
void *memcpy();
#endif /* merge_units */


#pragma cplusplus on
#pragma inline_depth(10)

struct BVec_3F2300 { unsigned int cap; unsigned int count; char* data; };
extern "C" {
char D_004BE100[] = "vector::reserve length error\n";
extern char D_004BE180[];
extern char D_004BE190[];
}
static inline void Free_3F2300(char* p) { if (p) TStr_Free(p, D_004BE190, 0x64); }
extern "C" void std_vector_pod_AnimType_reserve(BVec_3F2300* v, unsigned int n)
{
    if (v->cap < n) {
        if (n > 0x6000000) {
            Libc_Fprintf(D_00489738->stream, D_004BE100);
            Libc_Abort();
        }
        char* old = v->data;
        char** pdata = &v->data;
        *pdata = TStr_Alloc(n, D_004BE180, 0x5C);
        if (old) {
            memcpy(v->data, old, *(volatile unsigned int*)&v->count);
            Free_3F2300(old);
        }
        v->cap = n;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003F2300(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F2300 */

/* merge_units: begin std_vector_imp_cKeyframe_float_insert */
#pragma push /* merge_units */
#pragma cplusplus on
#define VIFC_ASSIGN(d, s) ((d)->x = (s)->x, (d)->y = (s)->y)
#define VIFC_COPY(d, s) ((d)->x = (s)->x, (d)->y = (s)->y)
struct E_003F24A0 { float x, y; };
DEFINE_VECTOR_INSERT_FILL_CSE(std_vector_imp_cKeyframe_float_insert, E_003F24A0, 0xC00000, 0x600000, D_004BE0E0, D_004BE170, 0x5C, std_swap_vectordeleterR_vectordeleterR_43, extern char D_004BE140[]; void std_vector_deleter_cKeyframe_float_clear(std_vector_imp_cKeyframe_float_insert_V* v);, std_vector_deleter_cKeyframe_float_clear(&tmp); { E_003F24A0* fp_ = tmp.data; if (fp_) { if (fp_) TStr_Free((char*)fp_, D_004BE140, 0x64); } }, VIFC_ASSIGN, VIFC_COPY)
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003F24A0(void) {}
#pragma pop /* merge_units */
/* merge_units: end std_vector_imp_cKeyframe_float_insert */

/* merge_units: begin func_003F2970 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_003F2970 { extern "C" /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_43(PtrVec* a, PtrVec* b) {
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
#define std_swap_vectordeleterR_vectordeleterR_43 mu_func_003F2970::std_swap_vectordeleterR_vectordeleterR_43 /* merge_units */
#undef std_swap_vectordeleterR_vectordeleterR_43 /* merge_units */
static inline void merge_flush_func_003F2970(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F2970 */

/* merge_units: begin std_vector_cKeyframe_float_reserve */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
#pragma inline_depth(10)

inline void* operator new(unsigned int, void* p) { return p; }
struct E_3F29B0 { float x, y; E_3F29B0(const E_3F29B0& o) { x = o.x; y = o.y; } };
struct Vec_3F29B0 { unsigned int cap; unsigned int count; E_3F29B0* data; };
typedef struct Err_3F29B0 { char pad[0xC]; void* stream; } Err_3F29B0;
extern "C" {
#if 0 /* merge_units */
extern struct TStrErr* D_00489738;
#endif /* merge_units */
#define D_00489738 (*(struct TStrErr **)&D_00489738) /* merge_units */

extern char D_004BE100[];
extern char D_004BE140[];
extern char D_004BE170[];
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line);
void cMemMan_Deallocate(int pool, void* p, char* file, int line);
void Libc_Abort(void);
#if 0 /* merge_units */
void Libc_Fprintf(void* s, char* msg);
#endif /* merge_units */
namespace mu_std_vector_cKeyframe_float_reserve { extern "C" void Libc_Fprintf(void* s, char* msg); } /* merge_units */
#define Libc_Fprintf mu_std_vector_cKeyframe_float_reserve::Libc_Fprintf /* merge_units */

#if 0 /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_43(Vec_3F29B0* a, Vec_3F29B0* b);
#endif /* merge_units */
namespace mu_std_vector_cKeyframe_float_reserve { extern "C" void std_swap_vectordeleterR_vectordeleterR_43(Vec_3F29B0* a, Vec_3F29B0* b); } /* merge_units */
#define std_swap_vectordeleterR_vectordeleterR_43 mu_std_vector_cKeyframe_float_reserve::std_swap_vectordeleterR_vectordeleterR_43 /* merge_units */


#if 0 /* merge_units */
void std_vector_deleter_cKeyframe_float_clear(Vec_3F29B0* a);
#endif /* merge_units */
namespace mu_std_vector_cKeyframe_float_reserve { extern "C" void std_vector_deleter_cKeyframe_float_clear(Vec_3F29B0* a); } /* merge_units */
#define std_vector_deleter_cKeyframe_float_clear mu_std_vector_cKeyframe_float_reserve::std_vector_deleter_cKeyframe_float_clear /* merge_units */

}

static inline E_3F29B0* Alloc_3F29B0(unsigned int n) { AllocGuard g; return (E_3F29B0*)cMemMan_Allocate(0, n * sizeof(E_3F29B0), D_004BE170, 0x5C); }
#pragma push
#pragma peephole off
#pragma opt_propagation off
extern "C" void std_vector_cKeyframe_float_reserve(Vec_3F29B0* v0, unsigned int n0)
{
    Vec_3F29B0* v = v0;
    unsigned int n = n0;
    if (v0->cap < n) {
        if (n > 0xC00000) {
            Libc_Fprintf(((Err_3F29B0*)D_00489738)->stream, D_004BE100);
            Libc_Abort();
        }
        {
            E_3F29B0* d; E_3F29B0* s; E_3F29B0* e; Vec_3F29B0 tmp;
            tmp.cap = 0;
            tmp.count = 0;
            tmp.data = 0;
            tmp.data = Alloc_3F29B0(n);
            tmp.cap = n;
            s = v->data;
            e = s + v->count;
            d = tmp.data;
            for (; s < e; s++, d++) {
                new (d) E_3F29B0(*s);
                tmp.count++;
            }
            std_swap_vectordeleterR_vectordeleterR_43(&tmp, v);
            std_vector_deleter_cKeyframe_float_clear(&tmp);
            {
                E_3F29B0* p = tmp.data;
                if (p) { if (p) { AllocGuard g; cMemMan_Deallocate(0, p, D_004BE140, 0x64); } }
            }
        }
    }
}
#pragma pop
#undef D_00489738 /* merge_units */
#undef Libc_Fprintf /* merge_units */
#undef std_swap_vectordeleterR_vectordeleterR_43 /* merge_units */
#undef std_vector_deleter_cKeyframe_float_clear /* merge_units */
static inline void merge_flush_std_vector_cKeyframe_float_reserve(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_cKeyframe_float_reserve */

/* merge_units: begin func_003F2BC0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct A3_003F2BC0 { int a[3]; };
#undef VIFC_ASSIGN /* merge_units */
#define VIFC_ASSIGN(d, s) ((d)->f0 = (s)->f0, *(A3_003F2BC0*)&(d)->v = *(const A3_003F2BC0*)&(s)->v)
#undef VIFC_COPY /* merge_units */
#define VIFC_COPY(d, s) ((d)->f0 = (s)->f0, (d)->v.x = (s)->v.x, (d)->v.y = (s)->v.y, (d)->v.z = (s)->v.z)
struct EA_003F2BC0 { int a[4]; };
struct V3_003F2BC0 { float x, y, z; };
struct E_003F2BC0 { float f0; V3_003F2BC0 v; };
DEFINE_VECTOR_INSERT_FILL_CSE(std_vector_imp_cKeyframe_cXyz_insert, E_003F2BC0, 0x600000, 0x300000, D_004BE0E0, D_004BE160, 0x5C, std_swap_vectordeleterR_vectordeleterR_44, extern char D_004BE130[]; void std_vector_deleter_cKeyframe_cXyz_clear(std_vector_imp_cKeyframe_cXyz_insert_V* v);, std_vector_deleter_cKeyframe_cXyz_clear(&tmp); { E_003F2BC0* fp_ = tmp.data; if (fp_) { if (fp_) TStr_Free((char*)fp_, D_004BE130, 0x64); } }, VIFC_ASSIGN, VIFC_COPY)
static inline void merge_flush_func_003F2BC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F2BC0 */

/* merge_units: begin func_003F3110 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_003F3110 { extern "C" /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_44(PtrVec* a, PtrVec* b) {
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
#define std_swap_vectordeleterR_vectordeleterR_44 mu_func_003F3110::std_swap_vectordeleterR_vectordeleterR_44 /* merge_units */
#undef std_swap_vectordeleterR_vectordeleterR_44 /* merge_units */
static inline void merge_flush_func_003F3110(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F3110 */

/* merge_units: begin std_vector_cKeyframe_cXyz_reserve */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(10)

struct E_3F3150 { float x, y, z, w; E_3F3150(const E_3F3150& o) { x = o.x; y = o.y; z = o.z; w = o.w; } };
struct Vec_3F3150 { unsigned int cap; unsigned int count; E_3F3150* data; };
typedef struct Err_3F3150 { char pad[0xC]; void* stream; } Err_3F3150;
extern "C" {
#if 0 /* merge_units */
extern struct TStrErr* D_00489738;
#endif /* merge_units */
#define D_00489738 (*(struct TStrErr **)&D_00489738) /* merge_units */

extern char D_004BE130[];
extern char D_004BE160[];
#if 0 /* merge_units */
void Libc_Fprintf(void* s, char* msg);
#endif /* merge_units */
namespace mu_std_vector_cKeyframe_cXyz_reserve { extern "C" void Libc_Fprintf(void* s, char* msg); } /* merge_units */
#define Libc_Fprintf mu_std_vector_cKeyframe_cXyz_reserve::Libc_Fprintf /* merge_units */

#if 0 /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_44(Vec_3F3150* a, Vec_3F3150* b);
#endif /* merge_units */
namespace mu_std_vector_cKeyframe_cXyz_reserve { extern "C" void std_swap_vectordeleterR_vectordeleterR_44(Vec_3F3150* a, Vec_3F3150* b); } /* merge_units */
#define std_swap_vectordeleterR_vectordeleterR_44 mu_std_vector_cKeyframe_cXyz_reserve::std_swap_vectordeleterR_vectordeleterR_44 /* merge_units */


#if 0 /* merge_units */
void std_vector_deleter_cKeyframe_cXyz_clear(Vec_3F3150* a);
#endif /* merge_units */
namespace mu_std_vector_cKeyframe_cXyz_reserve { extern "C" void std_vector_deleter_cKeyframe_cXyz_clear(Vec_3F3150* a); } /* merge_units */
#define std_vector_deleter_cKeyframe_cXyz_clear mu_std_vector_cKeyframe_cXyz_reserve::std_vector_deleter_cKeyframe_cXyz_clear /* merge_units */

}

static inline E_3F3150* Alloc_3F3150(unsigned int n) { AllocGuard g; return (E_3F3150*)cMemMan_Allocate(0, n * sizeof(E_3F3150), D_004BE160, 0x5C); }
#pragma push
#pragma peephole off
#pragma opt_propagation off
extern "C" void std_vector_cKeyframe_cXyz_reserve(Vec_3F3150* v0, unsigned int n0)
{
    Vec_3F3150* v = v0;
    unsigned int n = n0;
    if (v0->cap < n) {
        if (n > 0x600000) {
            Libc_Fprintf(((Err_3F3150*)D_00489738)->stream, D_004BE100);
            Libc_Abort();
        }
        {
            E_3F3150* d; E_3F3150* s; E_3F3150* e; Vec_3F3150 tmp;
            tmp.cap = 0;
            tmp.count = 0;
            tmp.data = 0;
            tmp.data = Alloc_3F3150(n);
            tmp.cap = n;
            s = v->data;
            e = s + v->count;
            d = tmp.data;
            for (; s < e; s++, d++) {
                new (d) E_3F3150(*s);
                tmp.count++;
            }
            std_swap_vectordeleterR_vectordeleterR_44(&tmp, v);
            std_vector_deleter_cKeyframe_cXyz_clear(&tmp);
            {
                E_3F3150* p = tmp.data;
                if (p) { if (p) { AllocGuard g; cMemMan_Deallocate(0, p, D_004BE130, 0x64); } }
            }
        }
    }
}
#pragma pop
#undef D_00489738 /* merge_units */
#undef Libc_Fprintf /* merge_units */
#undef std_swap_vectordeleterR_vectordeleterR_44 /* merge_units */
#undef std_vector_deleter_cKeyframe_cXyz_clear /* merge_units */
static inline void merge_flush_std_vector_cKeyframe_cXyz_reserve(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_cKeyframe_cXyz_reserve */

/* merge_units: begin func_003F3370 */
#pragma push /* merge_units */
#pragma cplusplus on
struct A3_003F3370 { int a[3]; };
#undef VIFC_ASSIGN /* merge_units */
#define VIFC_ASSIGN(d, s) ((d)->f0 = (s)->f0, *(A3_003F3370*)&(d)->v = *(const A3_003F3370*)&(s)->v)
struct EA_003F3370 { int a[4]; };
struct V3_003F3370 { float x, y, z; };
struct E_003F3370 { float f0; V3_003F3370 v; };
DEFINE_VECTOR_INSERT_FILL_CSE(std_vector_imp_cKeyframe_tRGB_insert, E_003F3370, 0x600000, 0x300000, D_004BE0E0, D_004BE150, 0x5C, std_swap_vectordeleterR_vectordeleterR_45, extern char D_004BE120[]; void std_vector_deleter_cKeyframe_tRGB_clear(std_vector_imp_cKeyframe_tRGB_insert_V* v);, std_vector_deleter_cKeyframe_tRGB_clear(&tmp); { E_003F3370* fp_ = tmp.data; if (fp_) { if (fp_) TStr_Free((char*)fp_, D_004BE120, 0x64); } }, VIFC_ASSIGN, VIFC_COPY)
static inline void merge_flush_func_003F3370(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F3370 */
