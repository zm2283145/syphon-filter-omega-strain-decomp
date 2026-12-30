/*
 * main/GuiMissionStatList: 24 files, 00351580-00352750
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin std_basic_string_char_char_traits_char_assign_range_351580 */
#pragma push /* merge_units */
#include "types.h"

typedef struct Alloc { char tag; } Alloc;
typedef struct ShortHdr { unsigned char isLong : 1; unsigned char len : 7; } ShortHdr;
typedef struct SsoString { union { unsigned int word; ShortHdr s; } hdr; int longLen; } SsoString;

extern void std_basic_string_char_char_traits_char_do_replace(SsoString* self, int pos, int n, const char* first, const char* last, Alloc alloc);

/* Assigns [first, last) to the string by replacing its whole contents. */
void std_basic_string_char_char_traits_char_assign_range_351580(SsoString* self, const char* first, const char* last)
{
    Alloc alloc;
    std_basic_string_char_char_traits_char_do_replace(self, 0, (self->hdr.word & 1) ? self->longLen : (unsigned char)self->hdr.s.len, first, last, alloc);
}
static inline void merge_flush_std_basic_string_char_char_traits_char_assign_range_351580(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_assign_range_351580 */

/* merge_units: begin func_003515D0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_erase_destroy.h"

DEFINE_ERASE_ELEMENT(Elem3515D0, 0x5C)
DEFINE_VECTOR_ERASE_DESTROY(std_vector_imp_MissionStats_erase, Elem3515D0, std_msl_copy_MissionStats_copy, MissionStats_dtor)
static inline void merge_flush_func_003515D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003515D0 */

/* merge_units: begin GuiMissionStatList_351710 */
#pragma push /* merge_units */
typedef struct Words15 {
    int w[15];
} Words15;

typedef struct Elem5C {
    char base[0xC];        /* 0x00 */
    unsigned char flag;    /* 0x0C */
    char pad0D[3];
    Words15 data;          /* 0x10 */
    char tail[0x10];       /* 0x4C */
} Elem5C;

#if 0 /* merge_units */
extern void cString_opAssign(Elem5C* dst, Elem5C* src);
#endif /* merge_units */
int cString_opAssign(void*, void*); /* merge_units */



#if 0 /* merge_units */
extern void cArray_StatsRequirement_opAssign(void* dst, void* src);
#endif /* merge_units */
struct Vec; struct Vec * cArray_StatsRequirement_opAssign(); /* merge_units */




/* Copies [first, last) to dest element by element; returns the end of dest. */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_GuiMissionStatList_351710 { extern "C" /* merge_units */
Elem5C* std_msl_copy_MissionStats_copy(Elem5C* first, Elem5C* last, Elem5C* dest) { extern void cString_opAssign(Elem5C* dst, Elem5C* src); /* merge_units */
    for (; first < last; first++, dest++) {
        cString_opAssign(dest, first);
        dest->flag = first->flag;
        dest->data = first->data;
        cArray_StatsRequirement_opAssign(dest->tail, first->tail);
    }
    return dest;
}
} /* merge_units */
#pragma pop /* merge_units */
#define std_msl_copy_MissionStats_copy mu_GuiMissionStatList_351710::std_msl_copy_MissionStats_copy /* merge_units */
#undef std_msl_copy_MissionStats_copy /* merge_units */
static inline void merge_flush_GuiMissionStatList_351710(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiMissionStatList_351710 */

/* merge_units: begin func_003517B0 */
#pragma push /* merge_units */
typedef struct Alloc_003517B0 { char unused; } Alloc_003517B0;
typedef struct Elem { char data[0x14]; } Elem;
typedef struct Vec { int unk0; int count; Elem* data; unsigned char flag; } Vec;
#if 0 /* merge_units */
extern void std_vector_imp_StatsRequirement_do_assign(Vec* self, Elem* first, Elem* last, Alloc_003517B0 alloc);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct V2460; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct E2460; /* merge_units */
#pragma pop /* merge_units */
void std_vector_imp_StatsRequirement_do_assign(struct V2460* v, const struct E2460* first, const struct E2460* last); /* merge_units */



/* Copy-assigns a vector of 20-byte elements and its flag byte. */
Vec* cArray_StatsRequirement_opAssign(Vec* self, Vec* other)
{ extern void std_vector_imp_StatsRequirement_do_assign(Vec* self, Elem* first, Elem* last, Alloc_003517B0 alloc); /* merge_units */
    Alloc_003517B0 alloc;
    if (self != other) {
        std_vector_imp_StatsRequirement_do_assign(self, other->data, other->data + other->count, alloc);
    }
    self->flag = other->flag;
    return self;
}
static inline void merge_flush_func_003517B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003517B0 */

/* merge_units: begin func_00351810 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_insert_fill_obj.h"

extern "C" { char D_004BABD0[] = "vector::insert length error\n"; }
DEFINE_VECTOR_INSERT_FILL_OBJ(std_vector_imp_MissionStats_insert, 0x5C, 0x10B216, 0x8590B, D_004BABD0, D_004BAC98, 0x5C, opNew_uint_voidP, MissionStats_ctor, std_copy_backward_MissionStats_copy_backward, std_fill_n_MissionStats_int_fill_n, std_swap_vectordeleterR_vectordeleterR_37, std_vector_deleter_MissionStats_dtor)
static inline void merge_flush_func_00351810(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00351810 */

/* merge_units: begin func_00351CC0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00351CC0 { extern "C" /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_37(PtrVec* a, PtrVec* b) {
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
#define std_swap_vectordeleterR_vectordeleterR_37 mu_func_00351CC0::std_swap_vectordeleterR_vectordeleterR_37 /* merge_units */
#undef std_swap_vectordeleterR_vectordeleterR_37 /* merge_units */
static inline void merge_flush_func_00351CC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00351CC0 */

/* merge_units: begin func_00351D00 */
#pragma push /* merge_units */
typedef struct Words15D00 { int w[15]; } Words15D00;
typedef struct Elem5CD00 {
    char base[0xC];
    unsigned char flag;
    char pad0D[3];
    Words15D00 data;
    char tail[0x10];
} Elem5CD00;

#if 0 /* merge_units */
extern void cString_opAssign(Elem5CD00* dst, Elem5CD00* src);
#endif /* merge_units */




#if 0 /* merge_units */
extern void cArray_StatsRequirement_opAssign(void* dst, void* src);
#endif /* merge_units */





/* Fills n elements starting at dest with copies of value. */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00351D00 { extern "C" /* merge_units */
void std_fill_n_MissionStats_int_fill_n(Elem5CD00* dest, int n, Elem5CD00* value) { extern void cString_opAssign(Elem5CD00* dst, Elem5CD00* src); extern void cArray_StatsRequirement_opAssign(void* dst, void* src); /* merge_units */
    for (; n != 0; --n, ++dest) {
        cString_opAssign(dest, value);
        dest->flag = value->flag;
        dest->data = value->data;
        cArray_StatsRequirement_opAssign(dest->tail, value->tail);
    }
}
} /* merge_units */
#pragma pop /* merge_units */
#define std_fill_n_MissionStats_int_fill_n mu_func_00351D00::std_fill_n_MissionStats_int_fill_n /* merge_units */
#undef std_fill_n_MissionStats_int_fill_n /* merge_units */
static inline void merge_flush_func_00351D00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00351D00 */

/* merge_units: begin func_00351DA0 */
#pragma push /* merge_units */
int cString_opAssign(void *, void *);
#if 0 /* merge_units */
int cArray_StatsRequirement_opAssign(void *, void *);
#endif /* merge_units */



typedef struct W15 { int w[15]; } W15;
typedef struct E351 { char p0[0xC]; unsigned char fC; char pD[3]; W15 f10; char f4C[0x10]; } E351;
static inline void asg351(E351 *d, E351 *s) { extern int cArray_StatsRequirement_opAssign(void *, void *); /* merge_units */ extern int cArray_StatsRequirement_opAssign(void *, void *); /* merge_units */ extern int cArray_StatsRequirement_opAssign(void *, void *); /* merge_units */ cString_opAssign(d, s); d->fC = s->fC; d->f10 = s->f10; cArray_StatsRequirement_opAssign(d->f4C, s->f4C); }
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00351DA0 { extern "C" /* merge_units */
E351 *std_copy_backward_MissionStats_copy_backward(E351 *first, E351 *last, E351 *dest) {
    while (first < last) {
        --last; --dest;
        asg351(dest, last);
    }
    return dest;
}
} /* merge_units */
#pragma pop /* merge_units */
#define std_copy_backward_MissionStats_copy_backward mu_func_00351DA0::std_copy_backward_MissionStats_copy_backward /* merge_units */
#undef std_copy_backward_MissionStats_copy_backward /* merge_units */
static inline void merge_flush_func_00351DA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00351DA0 */

/* merge_units: begin func_00351E50 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
int std_basic_string_char_char_traits_char_ctor_basicstringR();                                  
#if 0 /* merge_units */
int std_vector_StatsRequirement_ctor(char * , char * );
#endif /* merge_units */
struct Vec00351EE0; struct Vec00351EE0 * std_vector_StatsRequirement_ctor(); /* merge_units */
#define std_vector_StatsRequirement_ctor(...) ((int)std_vector_StatsRequirement_ctor(__VA_ARGS__)) /* merge_units */

                    

#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00351E50 { extern "C" /* merge_units */
char * MissionStats_ctor(char * arg0, char * arg1) {
    char * var_a0;
    char * var_v1;
    char * temp_s2;

    std_basic_string_char_char_traits_char_ctor_basicstringR();
    var_a0 = arg0 + 0x10;
    var_v1 = arg1 + 0x10;
    F_(arg0, 0xC, unsigned char) = F_(arg1, 0xC, unsigned char);
    do {
        F_(var_a0, 0x0, unsigned char) = F_(var_v1, 0x0, unsigned char);
        F_(var_a0, 0x4, int) = F_(var_v1, 0x4, int);
        F_(var_a0, 0x8, int) = F_(var_v1, 0x8, int);
        var_a0 += 0xC;
        var_v1 += 0xC;
    } while (var_a0 != arg0 + 0x4C);
    temp_s2 = arg0 + 0x4C;
    std_vector_StatsRequirement_ctor(temp_s2, arg1 + 0x4C);
    F_(temp_s2, 0xC, unsigned char) = F_(arg1, 0x58, unsigned char);
    return arg0;
}
} /* merge_units */
#pragma pop /* merge_units */
#define MissionStats_ctor mu_func_00351E50::MissionStats_ctor /* merge_units */
#undef std_vector_StatsRequirement_ctor /* merge_units */
#undef MissionStats_ctor /* merge_units */
static inline void merge_flush_func_00351E50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00351E50 */

/* merge_units: begin func_00351EE0 */
#pragma push /* merge_units */
typedef struct Alloc00351EE0 { char unused; } Alloc00351EE0; /* empty allocator object passed by value */
typedef struct Elem00351EE0 { char data[20]; } Elem00351EE0;
typedef struct Src00351EE0 { int unk0; int count; Elem00351EE0* items; } Src00351EE0;
typedef struct Vec00351EE0 { int begin; int end; int cap; } Vec00351EE0;
#if 0 /* merge_units */
extern void std_vector_imp_StatsRequirement_init(Vec00351EE0* v, Elem00351EE0* first, Elem00351EE0* last, Alloc00351EE0 alloc);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct V3521A0; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct VRElem20; /* merge_units */
#pragma pop /* merge_units */
void std_vector_imp_StatsRequirement_init(struct V3521A0* v, const struct VRElem20* first, const struct VRElem20* last); /* merge_units */



/* Construct an empty vector and fill it from src's items. */
Vec00351EE0* std_vector_StatsRequirement_ctor(Vec00351EE0* v, Src00351EE0* src)
{ extern void std_vector_imp_StatsRequirement_init(Vec00351EE0* v, Elem00351EE0* first, Elem00351EE0* last, Alloc00351EE0 alloc); /* merge_units */
    Alloc00351EE0 alloc;
    v->begin = 0;
    v->end = 0;
    v->cap = 0;
    std_vector_imp_StatsRequirement_init(v, src->items, src->items + src->count, alloc);
    return v;
}
static inline void merge_flush_func_00351EE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00351EE0 */

/* merge_units: begin func_00351F40 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void MissionStats_StatsRequirement_dtor(void*, int);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Obj_00351FC0; /* merge_units */
#pragma pop /* merge_units */
struct Obj_00351FC0* MissionStats_StatsRequirement_dtor(struct Obj_00351FC0* self, short deleteFlag); /* merge_units */



typedef struct G6E35 { char d[0x14]; } G6E35;
typedef struct G6C35 { int x; int count; G6E35* arr; } G6C35;
void std_vector_deleter_StatsRequirement_clear(G6C35* c)
{ extern void MissionStats_StatsRequirement_dtor(void*, int); /* merge_units */
    G6E35* arr = c->arr;
    G6E35* e = arr + c->count;
    while (arr < e) {
        --e;
        MissionStats_StatsRequirement_dtor(e, -1);
    }
    c->count = 0;
}
static inline void merge_flush_func_00351F40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00351F40 */

/* merge_units: begin GuiMissionStatList_351FC0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor: destroy the member at +4, then delete. */
extern "C" void operator_delete(void* allocation);
extern "C" void* std_vector_StatType_dtor(void* self, short deleteFlag);

typedef struct Obj_00351FC0 { int pad0; int member; } Obj_00351FC0;

extern "C" Obj_00351FC0* MissionStats_StatsRequirement_dtor(Obj_00351FC0* self, short deleteFlag)
{
    if (self) {
        void* m = &self->member;
        if (m)
            std_vector_StatType_dtor(m, -1);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
static inline void merge_flush_GuiMissionStatList_351FC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiMissionStatList_351FC0 */

/* merge_units: begin func_00352020 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "owned_buffer8_dtor_deep.h"

DEFINE_OWNED_BUFFER8_DTOR_DEEP(std_vector_StatType_dtor, D_004BACB8)
static inline void merge_flush_func_00352020(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00352020 */

/* merge_units: begin std_basic_string_char_char_traits_char_ctor_basicstringR_6 */
#pragma push /* merge_units */
#pragma cplusplus on
#define std_basic_string_char_char_traits_char_do_replace std_basic_string_char_char_traits_char_do_replace__mu_std_basic_string_char_char_traits_char_ctor_basicstringR_6 /* merge_units */
#include "short_string_copy_ctor.h"
#undef std_basic_string_char_char_traits_char_do_replace /* merge_units */
#define std_basic_string_char_char_traits_char_do_replace(a0, a1, a2, a3, a4, a5) (std_basic_string_char_char_traits_char_do_replace((SsoString *)(a0), (int)(a1), (int)(a2), (a3), (a4), (*(Alloc *)&(a5)))) /* merge_units */

/* Copy-construct a string. */
DEFINE_SHORT_STRING_COPY_CTOR(std_basic_string_char_char_traits_char_ctor_basicstringR_6)
#undef std_basic_string_char_char_traits_char_do_replace /* merge_units */
static inline void merge_flush_std_basic_string_char_char_traits_char_ctor_basicstringR_6(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_ctor_basicstringR_6 */

/* merge_units: begin func_003521A0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "tstr_types.h"

struct VRElem20 { float a; float b; unsigned char c; int d; int e; };
struct V3521A0 { unsigned int cap; unsigned int count; VRElem20* data; };
extern "C" {
extern char D_004BABF0[];
#if 0 /* merge_units */
void* opNew_uint_voidP(int size, void* p);
#endif /* merge_units */
namespace mu_func_003521A0 { extern "C" void* opNew_uint_voidP(int size, void* p); } /* merge_units */
#define opNew_uint_voidP mu_func_003521A0::opNew_uint_voidP /* merge_units */


#if 0 /* merge_units */
void MissionStats_StatsRequirement_ctor(void* dst, const VRElem20* src);
#endif /* merge_units */
struct Rec352320; /* merge_units */
Rec352320* MissionStats_StatsRequirement_ctor(Rec352320* self, Rec352320* src); /* merge_units */
namespace mu_func_003521A0 { extern "C" void MissionStats_StatsRequirement_ctor(void* dst, const VRElem20* src); } /* merge_units */
#define MissionStats_StatsRequirement_ctor mu_func_003521A0::MissionStats_StatsRequirement_ctor /* merge_units */




}
extern "C" void std_vector_imp_StatsRequirement_init(V3521A0* v, const VRElem20* first, const VRElem20* last)
{
    unsigned int n = last - first;
    if (v->count > 0x4CCCCC) {
        Libc_Fprintf(_impure_ptr->stream, D_004BABF0);
        Libc_Abort();
    }
    if (n) {
        VRElem20** pdata = &v->data;
        *pdata = (VRElem20*)TStr_Alloc(n * sizeof(VRElem20), "allocator.hh", 0x5C);
        v->cap = n;
        VRElem20* p = v->data;
        for (; first != last; first++, p++) {
            void* o = opNew_uint_voidP(sizeof(VRElem20), p);
            if (o) MissionStats_StatsRequirement_ctor(o, first);
            v->count++;
        }
    }
}
#undef opNew_uint_voidP /* merge_units */
#undef MissionStats_StatsRequirement_ctor /* merge_units */
static inline void merge_flush_func_003521A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003521A0 */

/* merge_units: begin func_00352320 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose03_types.h"

struct StatTypeVector;
struct StatTypeVectorSource;

#if 0 /* merge_units */
extern struct StatTypeVector* std_vector_pod_StatType_ctor(struct StatTypeVector* dst, struct StatTypeVectorSource* src);
#endif /* merge_units */
struct StatTypeVector; struct StatTypeVector * std_vector_pod_StatType_ctor(); /* merge_units */


/* Rec352320 copy constructor. */
Rec352320* MissionStats_StatsRequirement_ctor(Rec352320* self, Rec352320* src) {
    Member352320* body;

    self->unk00 = src->unk00;
    body = &self->unk04;
    std_vector_pod_StatType_ctor((struct StatTypeVector*)&body->unk00, (struct StatTypeVectorSource*)&src->unk04.unk00);
    body->unk0C = src->unk04.unk0C;
    return self;
}
static inline void merge_flush_func_00352320(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00352320 */

/* merge_units: begin func_00352380 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "owned_buffer8_dtor.h"

DEFINE_OWNED_BUFFER8_DTOR(std_vector_pod_StatType_dtor, D_004BACB8)
static inline void merge_flush_func_00352380(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00352380 */

/* merge_units: begin func_00352460 */
#pragma push /* merge_units */
#pragma cplusplus on

struct E2460 { int a; TStr s; unsigned char c; };
struct V2460 { unsigned int cap; unsigned int count; E2460* data; };
extern "C" {
extern char D_004BAC10[];
extern char D_004BAC88[];
extern char D_004BACC8[];
#if 0 /* merge_units */
void std_vector_pod_StatType_opAssign(TStr* d, const TStr* s);
#endif /* merge_units */
struct V352750; /* merge_units */
V352750* std_vector_pod_StatType_opAssign(V352750* self, V352750* src); /* merge_units */
namespace mu_func_00352460 { extern "C" void std_vector_pod_StatType_opAssign(TStr* d, const TStr* s); } /* merge_units */
#define std_vector_pod_StatType_opAssign mu_func_00352460::std_vector_pod_StatType_opAssign /* merge_units */

#if 0 /* merge_units */
void MissionStats_StatsRequirement_dtor(E2460* p, int f);
#endif /* merge_units */
namespace mu_func_00352460 { extern "C" void MissionStats_StatsRequirement_dtor(E2460* p, int f); } /* merge_units */
#define MissionStats_StatsRequirement_dtor mu_func_00352460::MissionStats_StatsRequirement_dtor /* merge_units */




#if 0 /* merge_units */
void MissionStats_StatsRequirement_ctor(void* d, const E2460* s);
#endif /* merge_units */
namespace mu_func_00352460 { extern "C" void MissionStats_StatsRequirement_ctor(void* d, const E2460* s); } /* merge_units */
#define MissionStats_StatsRequirement_ctor mu_func_00352460::MissionStats_StatsRequirement_ctor /* merge_units */





#if 0 /* merge_units */
void std_vector_deleter_StatsRequirement_clear(V2460* v);
#endif /* merge_units */
namespace mu_func_00352460 { extern "C" void std_vector_deleter_StatsRequirement_clear(V2460* v); } /* merge_units */
#define std_vector_deleter_StatsRequirement_clear mu_func_00352460::std_vector_deleter_StatsRequirement_clear /* merge_units */



void opDelete_StatsRequirementP_int_bool_charP_etc(void* allocation, int pool, int destroy, char* file, int line);
}
static inline const unsigned int& Min2460(const unsigned int& a, const unsigned int& b) { return b < a ? b : a; }
static inline E2460* Alloc2460(unsigned int n) { AllocGuard g; return (E2460*)cMemMan_Allocate(0, n * sizeof(E2460), D_004BAC88, 0x5C); }

extern "C" void std_vector_imp_StatsRequirement_do_assign(V2460* v, const E2460* first, const E2460* last)
{
    unsigned int n = last - first;
    if (n <= v->cap) {
        const unsigned int& m = Min2460(n, v->count);
        E2460* p = v->data;
        E2460* e = p + m;
        for (; p < e; p++, first++) {
            p->a = first->a;
            std_vector_pod_StatType_opAssign(&p->s, &first->s);
            p->c = first->c;
        }
        if (n < v->count) {
            E2460* e2 = v->data + v->count;
            for (; p < e2; p++)
                MissionStats_StatsRequirement_dtor(p, -1);
            v->count = n;
        } else if (v->count < n) {
            for (; first != last; first++, p++) {
                void* m = opNew_uint_voidP(sizeof(E2460), p);
                if (m)
                    MissionStats_StatsRequirement_ctor(m, first);
                v->count++;
            }
        }
    } else {
        if (n > 0x4CCCCC) {
            Libc_Fprintf(_impure_ptr->stream, D_004BAC10);
            Libc_Abort();
        }
        std_vector_deleter_StatsRequirement_clear(v);
        if (v->data) {
            if (v->data)
                opDelete_StatsRequirementP_int_bool_charP_etc(v->data, 0, 0, D_004BACC8, 100);
            v->data = 0;
            v->cap = 0;
        }
        {
            E2460** pd = &v->data;
            *pd = Alloc2460(n);
        }
        v->cap = n;
        {
            E2460* p = v->data;
            for (; first != last; first++, p++) {
                void* m = opNew_uint_voidP(sizeof(E2460), p);
                if (m)
                    MissionStats_StatsRequirement_ctor(m, first);
                v->count++;
            }
        }
    }
}
#undef std_vector_pod_StatType_opAssign /* merge_units */
#undef MissionStats_StatsRequirement_dtor /* merge_units */
#undef MissionStats_StatsRequirement_ctor /* merge_units */
#undef std_vector_deleter_StatsRequirement_clear /* merge_units */
static inline void merge_flush_func_00352460(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00352460 */

/* merge_units: begin func_00352750 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Container assignment: assign [src.data, src.data + src.count) unless self-assignment. */
struct Tag352750 { char c; };
struct V352750 { int capacity; int count; char* data; };
extern "C" {
#if 0 /* merge_units */
void std_vector_pod_StatType_do_assign(V352750* self, char* first, char* last, Tag352750 tag);
#endif /* merge_units */
struct V352910; /* merge_units */
void std_vector_pod_StatType_do_assign(V352910* v, char* first, char* last); /* merge_units */
namespace mu_func_00352750 { extern "C" void std_vector_pod_StatType_do_assign(V352750* self, char* first, char* last, Tag352750 tag); } /* merge_units */
#define std_vector_pod_StatType_do_assign mu_func_00352750::std_vector_pod_StatType_do_assign /* merge_units */


V352750* std_vector_pod_StatType_opAssign(V352750* self, V352750* src);
}
V352750* std_vector_pod_StatType_opAssign(V352750* self, V352750* src)
{
    if (self != src) {
        Tag352750 tag;
        std_vector_pod_StatType_do_assign(self, src->data, src->data + src->count, tag);
    }
    return self;
}
#undef std_vector_pod_StatType_do_assign /* merge_units */
static inline void merge_flush_func_00352750(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00352750 */

/* merge_units: begin func_003527A0 */
#pragma push /* merge_units */
typedef struct Alloc_003527A0 { char unused; } Alloc_003527A0;
typedef struct StatTypeVector { int begin; int end; int cap; } StatTypeVector;
typedef struct StatTypeVectorSource { int unk0; int count; int data; } StatTypeVectorSource;
#if 0 /* merge_units */
extern void std_vector_pod_StatType_init(StatTypeVector* self, int first, int last, Alloc_003527A0 alloc);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct V3527F0; /* merge_units */
#pragma pop /* merge_units */
void std_vector_pod_StatType_init(struct V3527F0* v, char* first, char* last); /* merge_units */



/* Copy-constructs a range container from src's [data, data+count). */
StatTypeVector* std_vector_pod_StatType_ctor(StatTypeVector* self, StatTypeVectorSource* src)
{ extern void std_vector_pod_StatType_init(StatTypeVector* self, int first, int last, Alloc_003527A0 alloc); /* merge_units */
    Alloc_003527A0 alloc;
    self->begin = 0;
    self->end = 0;
    self->cap = 0;
    std_vector_pod_StatType_init(self, src->data, src->data + src->count, alloc);
    return self;
}
static inline void merge_flush_func_003527A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003527A0 */

/* merge_units: begin func_003527F0 */
#pragma push /* merge_units */
#pragma cplusplus on

struct V3527F0 { unsigned int cap; unsigned int count; char* data; };
extern "C" {
extern char D_004BAC78[];
}
static inline void Cp3527F0(char* d, const char* f, const char* l) { memcpy(d, f, l - f); }
/* Byte vector constructed from the range [first, last). */
extern "C" void std_vector_pod_StatType_init(V3527F0* v, char* first, char* last)
{
    v->count = v->cap = last - first;
    if (v->count > 0x6000000) {
        Libc_Fprintf(_impure_ptr->stream, D_004BABF0);
        Libc_Abort();
    }
    if (v->count) {
        { char** pdata = &v->data; *pdata = TStr_Alloc(v->count, D_004BAC78, 0x5C); }
        Cp3527F0(v->data, first, last);
    }
}
static inline void merge_flush_func_003527F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003527F0 */

/* merge_units: begin func_00352910 */
#pragma push /* merge_units */
#pragma cplusplus on

struct V352910 { unsigned int cap; unsigned int count; char* data; };
extern "C" {
extern char D_004BACB8[];
}
static inline void Cp352910(char* d, const char* f, const char* l) { memcpy(d, f, l - f); }
/* Byte vector assign(first, last): grows the buffer when needed, then copies. */
extern "C" void std_vector_pod_StatType_do_assign(V352910* v, char* first, char* last)
{
    unsigned int n = last - first;
    if (v->cap < n) {
        if (n > 0x6000000) {
            Libc_Fprintf(_impure_ptr->stream, D_004BAC10);
            Libc_Abort();
        }
        v->count = 0;
        if (v->data) {
            if (v->data) TStr_Free(v->data, D_004BACB8, 0x64);
            v->data = 0;
            v->cap = 0;
        }
        { char** pdata = &v->data; *pdata = TStr_Alloc(n, D_004BAC78, 0x5C); }
        v->cap = n;
    }
    Cp352910(v->data, first, last);
    v->count = n;
}
static inline void merge_flush_func_00352910(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00352910 */

/* merge_units: begin func_00352AD0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_new.h"

extern "C" { char D_004BAC68[] = "guiWidget.hh"; }
DEFINE_GUARDED_NEW_CTOR(ConcreteWidgetClassRep_GuiMissionStatistics_Create, 0x84, D_004BAC68, GuiMissionStatistics_ctor)
static inline void merge_flush_func_00352AD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00352AD0 */

/* merge_units: begin func_00352B80 */
#pragma push /* merge_units */
#pragma cplusplus on

DEFINE_GUARDED_NEW_CTOR(ConcreteWidgetClassRep_GuiMissionStatList_Create, 0xF0, D_004BAC68, GuiMissionStatList_ctor)
static inline void merge_flush_func_00352B80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00352B80 */
