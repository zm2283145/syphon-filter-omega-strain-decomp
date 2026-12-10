/*
 * main/GuiKeyboard: 13 files, 003298A0-0032A0B0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin GuiKeyboard_3298A0 */
#pragma push /* merge_units */
typedef struct S29930 { int a, b, c; } S29930;
typedef struct E2C { S29930 s0; int c; S29930 s1; unsigned char d; int e, f, g; } E2C;
#if 0 /* merge_units */
extern void cString_opAssign(S29930* dst, S29930* src);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct ShortStr; /* merge_units */
#pragma pop /* merge_units */
struct ShortStr* cString_opAssign(struct ShortStr* self, const struct ShortStr* src); /* merge_units */

void std_fill_n_Slide_int_fill_n(E2C* dst, int n, E2C* src)
{ extern void cString_opAssign(S29930* dst, S29930* src); /* merge_units */
    for (; n != 0; --n, ++dst) {
        cString_opAssign(&dst->s0, &src->s0);
        dst->c = src->c;
        cString_opAssign(&dst->s1, &src->s1);
        dst->d = src->d;
        dst->e = src->e;
        dst->f = src->f;
        dst->g = src->g;
    }
}
static inline void merge_flush_GuiKeyboard_3298A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiKeyboard_3298A0 */

/* merge_units: begin GuiKeyboard_329930 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "types.h"
#include "short_string_assign.h"

/* Assign one string to another; returns the destination. */
extern "C" ShortStr* cString_opAssign(ShortStr* self, const ShortStr* src)
{
    bool selfLong = ShortStr_IsLong(self);
    if (!selfLong && !ShortStr_IsLong(src)) {
        *self = *src;
    } else {
        std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR(self, 0, selfLong ? self->u.l.length : ShortStr_ShortLen(self), src);
    }
    return self;
}
static inline void merge_flush_GuiKeyboard_329930(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiKeyboard_329930 */

/* merge_units: begin func_003299D0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void cString_opAssign(S29930* dst, S29930* src);
#endif /* merge_units */


E2C* std_copy_backward_Slide_copy_backward(E2C* first, E2C* last, E2C* result)
{ extern void cString_opAssign(S29930* dst, S29930* src); /* merge_units */
    while (first < last) {
        --last;
        --result;
        cString_opAssign(&result->s0, &last->s0);
        result->c = last->c;
        cString_opAssign(&result->s1, &last->s1);
        result->d = last->d;
        result->e = last->e;
        result->f = last->f;
        result->g = last->g;
    }
    return result;
}
static inline void merge_flush_func_003299D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003299D0 */

/* merge_units: begin func_00329A70 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_insert_fill_obj.h"

extern "C" { char D_004B88B0[] = "allocator.hh"; }
DEFINE_VECTOR_INSERT_FILL_OBJ(std_vector_imp_Section_insert, 0x20, 0x300000, 0x180000, D_004B8810, D_004B88B0, 0x5C, opNew_uint_voidP, GuiSlideShow_Section_ctor, std_copy_backward_Section_copy_backward, std_fill_n_Section_int_fill_n, std_swap_vectordeleterR_vectordeleterR_27, std_vector_deleter_Section_dtor)
static inline void merge_flush_func_00329A70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00329A70 */

/* merge_units: begin func_00329EB0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00329EB0 { extern "C" /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_27(PtrVec* a, PtrVec* b) {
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
#define std_swap_vectordeleterR_vectordeleterR_27 mu_func_00329EB0::std_swap_vectordeleterR_vectordeleterR_27 /* merge_units */
#undef std_swap_vectordeleterR_vectordeleterR_27 /* merge_units */
static inline void merge_flush_func_00329EB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00329EB0 */

/* merge_units: begin func_00329EF0 */
#pragma push /* merge_units */
typedef struct G4_A { int a, b, c; } G4_A;
typedef struct G4_B { int a, b, c, d; } G4_B;
typedef struct G4_E20 { G4_A a; G4_B b; int c; } G4_E20;
#if 0 /* merge_units */
extern void cString_opAssign(G4_A* d, G4_A* s);
#endif /* merge_units */


#if 0 /* merge_units */
extern void cArray_Slide_opAssign(G4_B* d, G4_B* s);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct V29F60; /* merge_units */
#pragma pop /* merge_units */
struct V29F60* cArray_Slide_opAssign(struct V29F60* self, struct V29F60* o); /* merge_units */


#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00329EF0 { extern "C" /* merge_units */
void std_fill_n_Section_int_fill_n(G4_E20* p, unsigned int n, G4_E20* v)
{ extern void cString_opAssign(G4_A* d, G4_A* s); extern void cArray_Slide_opAssign(G4_B* d, G4_B* s); /* merge_units */
    for (; n != 0; n--, p++) {
        cString_opAssign(&p->a, &v->a);
        cArray_Slide_opAssign(&p->b, &v->b);
        p->c = v->c;
    }
}
} /* merge_units */
#pragma pop /* merge_units */
#define std_fill_n_Section_int_fill_n mu_func_00329EF0::std_fill_n_Section_int_fill_n /* merge_units */
#undef std_fill_n_Section_int_fill_n /* merge_units */
static inline void merge_flush_func_00329EF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00329EF0 */

/* merge_units: begin GuiKeyboard_329F60 */
#pragma push /* merge_units */
#pragma cplusplus on
struct E29F60 { char d[0x2C]; };
struct Tag29F60 {};
struct V29F60 { int first; int count; E29F60* buf; unsigned char flag; };
extern "C" void std_vector_imp_Slide_do_assign(V29F60* self, E29F60* b, E29F60* e, Tag29F60 t);
extern "C" V29F60* cArray_Slide_opAssign(V29F60* self, V29F60* o)
{
    if (self != o) {
        Tag29F60 t;
        std_vector_imp_Slide_do_assign(self, o->buf, o->buf + o->count, t);
    }
    self->flag = o->flag;
    return self;
}
static inline void merge_flush_GuiKeyboard_329F60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiKeyboard_329F60 */

/* merge_units: begin func_00329FD0 */
#pragma push /* merge_units */
typedef struct V29F60_00329FD0 { int first; int count; void* buf; char flag; } V29F60_00329FD0;
typedef struct E20 { S29930 s0; V29F60_00329FD0 v; int x; } E20;
#if 0 /* merge_units */
extern void cString_opAssign(S29930* dst, S29930* src);
#endif /* merge_units */


#if 0 /* merge_units */
extern V29F60_00329FD0* cArray_Slide_opAssign(V29F60_00329FD0* dst, V29F60_00329FD0* src);
#endif /* merge_units */



#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00329FD0 { extern "C" /* merge_units */
E20* std_copy_backward_Section_copy_backward(E20* first, E20* last, E20* result)
{ extern void cString_opAssign(S29930* dst, S29930* src); extern V29F60_00329FD0* cArray_Slide_opAssign(V29F60_00329FD0* dst, V29F60_00329FD0* src); /* merge_units */
    while (first < last) {
        --last;
        --result;
        cString_opAssign(&result->s0, &last->s0);
        cArray_Slide_opAssign(&result->v, &last->v);
        result->x = last->x;
    }
    return result;
}
} /* merge_units */
#pragma pop /* merge_units */
#define std_copy_backward_Section_copy_backward mu_func_00329FD0::std_copy_backward_Section_copy_backward /* merge_units */
#undef std_copy_backward_Section_copy_backward /* merge_units */
static inline void merge_flush_func_00329FD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00329FD0 */

/* merge_units: begin func_0032A050 */
#pragma push /* merge_units */
#include "loose02_types.h"

extern void* std_basic_string_char_char_traits_char_ctor_basicstringR(void* dst, void* src);
#if 0 /* merge_units */
extern Rel* std_vector_Slide_ctor(Rel* dst, Rel* src);
#endif /* merge_units */
struct Vec0032A0B0; struct Vec0032A0B0 * std_vector_Slide_ctor(); /* merge_units */
#define std_vector_Slide_ctor(...) ((Rel *)std_vector_Slide_ctor(__VA_ARGS__)) /* merge_units */


/* Copy constructor. */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_0032A050 { extern "C" /* merge_units */
Rec32A050* GuiSlideShow_Section_ctor(Rec32A050* self, Rec32A050* src) {
    OwnedRel* vec;

    std_basic_string_char_char_traits_char_ctor_basicstringR(self, src);
    vec = &self->vec;
    std_vector_Slide_ctor(&vec->vec, &src->vec.vec);
    vec->owned = src->vec.owned;
    self->unk1C = src->unk1C;
    return self;
}
} /* merge_units */
#pragma pop /* merge_units */
#define GuiSlideShow_Section_ctor mu_func_0032A050::GuiSlideShow_Section_ctor /* merge_units */
#undef std_vector_Slide_ctor /* merge_units */
#undef GuiSlideShow_Section_ctor /* merge_units */
static inline void merge_flush_func_0032A050(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032A050 */

/* merge_units: begin func_0032A0B0 */
#pragma push /* merge_units */
typedef struct Alloc0032A0B0 { char unused; } Alloc0032A0B0; /* empty allocator object passed by value */
typedef struct Elem0032A0B0 { char data[44]; } Elem0032A0B0;
typedef struct Src0032A0B0 { int unk0; int count; Elem0032A0B0* items; } Src0032A0B0;
typedef struct Vec0032A0B0 { int begin; int end; int cap; } Vec0032A0B0;
extern void std_vector_imp_Slide_init(Vec0032A0B0* v, Elem0032A0B0* first, Elem0032A0B0* last, Alloc0032A0B0 alloc);
/* Construct an empty vector and fill it from src's items. */
Vec0032A0B0* std_vector_Slide_ctor(Vec0032A0B0* v, Src0032A0B0* src)
{
    Alloc0032A0B0 alloc;
    v->begin = 0;
    v->end = 0;
    v->cap = 0;
    std_vector_imp_Slide_init(v, src->items, src->items + src->count, alloc);
    return v;
}
static inline void merge_flush_func_0032A0B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032A0B0 */

/* merge_units: begin func_0032A110 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "release_buffer_call_dtor.h"

extern "C" { char D_004B88A0[] = "allocator.hh"; }
DEFINE_RELEASE_BUFFER_CALL_DTOR(std_vector_deleter_Slide_dtor, std_vector_deleter_Slide_clear,opDelete_SlideP_int_bool_charP_etc,D_004B88A0)
static inline void merge_flush_func_0032A110(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032A110 */

/* merge_units: begin func_0032A190 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"

/* Allocator release(ptr, pool, destroy, file, line): destroy the element (member at +0x4C, then base), then cMemMan_Deallocate under the guard. */
extern "C" {
void cMemMan_Deallocate(int pool, void* allocation, char* file, int line);
void* cArray_StatsRequirement_dtor(void* self, short flags);
void* String_Dtor_138350(void* self, short flags);
void opDelete_SlideP_int_bool_charP_etc(void* allocation, int pool, int destroy, char* file, int line);
}
void opDelete_SlideP_int_bool_charP_etc(void* allocation, int pool, int destroy, char* file, int line)
{
    AllocGuard guard;
    if (destroy) {
        if (allocation) {
            String_Dtor_138350((char*)allocation + 0x10, -1);
            String_Dtor_138350(allocation, -1);
        }
    }
    cMemMan_Deallocate(pool, allocation, file, line);
}
static inline void merge_flush_func_0032A190(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032A190 */

/* merge_units: begin func_0032A280 */
#pragma push /* merge_units */
typedef struct E2A280 { char d[0x20]; } E2A280;
typedef struct V2A280 { int first; int count; E2A280* buf; } V2A280;
extern void GuiSlideShow_Section_dtor(E2A280* e, int flag);
void std_vector_deleter_Section_clear(V2A280* v)
{
    E2A280* b = v->buf;
    E2A280* e = b + v->count;
    while (b < e) {
        --e;
        GuiSlideShow_Section_dtor(e, -1);
    }
    v->count = 0;
}
static inline void merge_flush_func_0032A280(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032A280 */
