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
namespace KeyboardSlideAssignView {
extern "C" void std_vector_imp_Slide_do_assign(V29F60* self, E29F60* b, E29F60* e, Tag29F60 t);
}
extern "C" V29F60* cArray_Slide_opAssign(V29F60* self, V29F60* o)
{
    if (self != o) {
        Tag29F60 t;
        KeyboardSlideAssignView::std_vector_imp_Slide_do_assign(self, o->buf, o->buf + o->count, t);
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

#pragma push
#pragma cplusplus on
namespace SlideSectionCopy {
extern "C" void* std_basic_string_char_char_traits_char_ctor_basicstringR(void* dst, void* src);
}
#pragma pop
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

    SlideSectionCopy::std_basic_string_char_char_traits_char_ctor_basicstringR(self, src);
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
namespace KeyboardSlideRelease {
DEFINE_RELEASE_BUFFER_CALL_DTOR(std_vector_deleter_Slide_dtor, std_vector_deleter_Slide_clear,opDelete_SlideP_int_bool_charP_etc,D_004B88A0)
}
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

/* merge_units: begin func_0032A2F0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "release_buffer_call_dtor.h"

extern "C" { char D_004B8890[] = "allocator.hh"; }
namespace KeyboardReleaseBufferView {
DEFINE_RELEASE_BUFFER_CALL_DTOR(std_vector_deleter_Section_dtor, std_vector_deleter_Section_clear,opDelete_SectionP_int_bool_charP_etc,D_004B8890)
}
static inline void merge_flush_func_0032A2F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032A2F0 */

/* merge_units: begin func_0032A370 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "types.h"
#include "alloc_guard.h"

/* Allocator release(ptr, pool, destroy, file, line): destroy the element (member at +0x4C, then base), then cMemMan_Deallocate under the guard. */
extern "C" {
void cMemMan_Deallocate(int pool, void* allocation, char* file, int line);
void* cArray_StatsRequirement_dtor(void* self, short flags);
void* String_Dtor_138350(void* self, short flags);
void* cArray_Slide_dtor(void* self, short flags);
void opDelete_SectionP_int_bool_charP_etc(void* allocation, int pool, int destroy, char* file, int line);
}
void opDelete_SectionP_int_bool_charP_etc(void* allocation, int pool, int destroy, char* file, int line)
{
    AllocGuard guard;
    if (destroy) {
        if (allocation) {
            cArray_Slide_dtor((char*)allocation + 0xC, -1);
            String_Dtor_138350(allocation, -1);
        }
    }
    cMemMan_Deallocate(pool, allocation, file, line);
}
static inline void merge_flush_func_0032A370(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032A370 */

/* merge_units: begin std_basic_string_char_char_traits_char_ctor_basicstringR_5 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "short_string_copy_ctor.h"

/* Copy-construct a string. */
DEFINE_SHORT_STRING_COPY_CTOR(std_basic_string_char_char_traits_char_ctor_basicstringR_5)
static inline void merge_flush_std_basic_string_char_char_traits_char_ctor_basicstringR_5(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_ctor_basicstringR_5 */

/* merge_units: begin std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR_15 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "short_string_replace.h"

/* Replace a range of a string with another string. */
DEFINE_SHORT_STRING_REPLACE(std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR_15)
static inline void merge_flush_std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR_15(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR_15 */

/* merge_units: begin std_basic_string_char_char_traits_char_assign_charP_charP_intP_19 */
#pragma push /* merge_units */
#include "region.h"

typedef struct SsoString {
    union {
        unsigned int word;          /* 0x00, bit 0 = long mode */
        struct {
            unsigned char isLong : 1;
            unsigned char shortLen : 7;
        } bits;
    } mode;
    int longLen;                /* 0x04 */
    char* longData;             /* 0x08 */
} SsoString;

#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_do_replace(SsoString* str, int pos, int count, const char* first, const char* last, signed char tag);
#endif /* merge_units */


/* Assigns the range [first, last) to the string, replacing its whole contents. */
void std_basic_string_char_char_traits_char_assign_charP_charP_intP_19(SsoString* str, const char* first, const char* last) { extern void std_basic_string_char_char_traits_char_do_replace(SsoString* str, int pos, int count, const char* first, const char* last, signed char tag); /* merge_units */
    volatile signed char tag[4]; /* empty tag argument, never initialized */
    int len;
    if (str->mode.word & 1) {
        len = str->longLen;
    } else {
        len = (unsigned char)str->mode.bits.shortLen;
    }
    std_basic_string_char_char_traits_char_do_replace(str, 0, len, first, last, tag[0]);
}
static inline void merge_flush_std_basic_string_char_char_traits_char_assign_charP_charP_intP_19(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_assign_charP_charP_intP_19 */

/* merge_units: begin func_0032A5A0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "tstr_types.h"

struct VRElem20 { int w[11]; };
struct V32A5A0 { unsigned int cap; unsigned int count; VRElem20* data; };
extern "C" {
extern char D_004B88C0[];
void* opNew_uint_voidP(unsigned int size, void* p);
#if 0 /* merge_units */
void GuiSlideShow_Slide_ctor(void* dst, const VRElem20* src);
#endif /* merge_units */
struct E_32A730; /* merge_units */
E_32A730* GuiSlideShow_Slide_ctor(E_32A730* self, const E_32A730* src); /* merge_units */
namespace mu_func_0032A5A0 { extern "C" void GuiSlideShow_Slide_ctor(void* dst, const VRElem20* src); } /* merge_units */
#define GuiSlideShow_Slide_ctor mu_func_0032A5A0::GuiSlideShow_Slide_ctor /* merge_units */


}
namespace KeyboardSlideInitExport {
extern "C" void std_vector_imp_Slide_init(V32A5A0* v, const VRElem20* first, const VRElem20* last)
{
    unsigned int n = last - first;
    if (v->count > 0x22E8BA) {
        Libc_Fprintf(_impure_ptr->stream, "vector length error\n");
        Libc_Abort();
    }
    if (n) {
        VRElem20** pdata = &v->data;
        *pdata = (VRElem20*)TStr_Alloc(n * sizeof(VRElem20), D_004B88C0, 0x5C);
        v->cap = n;
        VRElem20* p = v->data;
        for (; first != last; first++, p++) {
            void* o = opNew_uint_voidP(sizeof(VRElem20), p);
            if (o) GuiSlideShow_Slide_ctor(o, first);
            v->count++;
        }
    }
}
}
#undef GuiSlideShow_Slide_ctor /* merge_units */
static inline void merge_flush_func_0032A5A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032A5A0 */

/* merge_units: begin func_0032A730 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" void std_basic_string_char_char_traits_char_reserve(ShortStr* self, unsigned int n);
struct E_32A730 { ShortStr name; int val; ShortStr desc; unsigned char flag; int a, b, c; };
static inline void StrCopy_32A730(ShortStr* self, const ShortStr* src)
{
    if (!ShortStr_IsLong(src)) {
        *self = *src;
    } else {
        self->u.l.word = 0;
        self->u.l.length = 0;
        self->u.l.data = 0;
        std_basic_string_char_char_traits_char_reserve(self, src->u.l.length);
        ShortStrIterTag tag;
        std_basic_string_char_char_traits_char_do_replace(self, 0, 0, src->u.l.data, src->u.l.data + src->u.l.length, tag);
    }
}
static inline void StrCopy2_32A730(ShortStr* self, const ShortStr* src)
{
    if (!ShortStr_IsLong(src)) {
        *self = *src;
    } else {
        self->u.l.word = 0;
        self->u.l.length = 0;
        self->u.l.data = 0;
        const unsigned int& len = src->u.l.length;
        std_basic_string_char_char_traits_char_reserve(self, len);
        ShortStrIterTag tag;
        std_basic_string_char_char_traits_char_do_replace(self, 0, 0, src->u.l.data, src->u.l.data + len, tag);
    }
}
extern "C" E_32A730* GuiSlideShow_Slide_ctor(E_32A730* self, const E_32A730* src)
{
    StrCopy_32A730(&self->name, &src->name);
    self->val = src->val;
    { ShortStr* d = &self->desc; StrCopy2_32A730(d, &src->desc); }
    self->flag = src->flag;
    self->a = src->a;
    self->b = src->b;
    self->c = src->c;
    return self;
}
static inline void merge_flush_func_0032A730(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032A730 */

/* merge_units: begin func_0032A870 */
#pragma push /* merge_units */
#pragma cplusplus on

struct E2A870 { TStr a; int b; TStr c; unsigned char d; int e; int f; int g; };
struct V2A870 { unsigned int cap; unsigned int count; E2A870* data; };
extern "C" {
extern char D_004B88A0[];
char D_004B8850[] = "vector::assign length error\n";
namespace KeyboardSlideStringView { extern "C" void cString_opAssign(TStr* d, const TStr* s); }
#define cString_opAssign KeyboardSlideStringView::cString_opAssign
#if 0 /* merge_units */
void GuiSlideShow_Slide_dtor(E2A870* p, int f);
#endif /* merge_units */
void GuiSlideShow_Slide_dtor(void*, int); /* merge_units */
namespace mu_func_0032A870 { extern "C" void GuiSlideShow_Slide_dtor(E2A870* p, int f); } /* merge_units */
#define GuiSlideShow_Slide_dtor mu_func_0032A870::GuiSlideShow_Slide_dtor /* merge_units */


#if 0 /* merge_units */
void GuiSlideShow_Slide_ctor(void* d, const E2A870* s);
#endif /* merge_units */
namespace mu_func_0032A870 { extern "C" void GuiSlideShow_Slide_ctor(void* d, const E2A870* s); } /* merge_units */
#define GuiSlideShow_Slide_ctor mu_func_0032A870::GuiSlideShow_Slide_ctor /* merge_units */




#if 0 /* merge_units */
void std_vector_deleter_Slide_clear(V2A870* v);
#endif /* merge_units */
struct V2AB90; /* merge_units */
void std_vector_deleter_Slide_clear(V2AB90* v); /* merge_units */
namespace mu_func_0032A870 { extern "C" void std_vector_deleter_Slide_clear(V2A870* v); } /* merge_units */
#define std_vector_deleter_Slide_clear mu_func_0032A870::std_vector_deleter_Slide_clear /* merge_units */



void opDelete_SlideP_int_bool_charP_etc(void* allocation, int pool, int destroy, char* file, int line);
}
static inline const unsigned int& Min2A870(const unsigned int& a, const unsigned int& b) { return b < a ? b : a; }
static inline E2A870* Alloc2A870(unsigned int n) { AllocGuard g; return (E2A870*)cMemMan_Allocate(0, n * sizeof(E2A870), D_004B88C0, 0x5C); }

extern "C" void std_vector_imp_Slide_do_assign(V2A870* v, const E2A870* first, const E2A870* last)
{
    unsigned int n = last - first;
    if (n <= v->cap) {
        const unsigned int& m = Min2A870(n, v->count);
        E2A870* p = v->data;
        E2A870* e = p + m;
        for (; p < e; p++, first++) {
            cString_opAssign(&p->a, &first->a);
            p->b = first->b;
            cString_opAssign(&p->c, &first->c);
            p->d = first->d;
            p->e = first->e;
            p->f = first->f;
            p->g = first->g;
        }
        if (n < v->count) {
            E2A870* e2 = v->data + v->count;
            for (; p < e2; p++)
                GuiSlideShow_Slide_dtor(p, -1);
            v->count = n;
        } else if (v->count < n) {
            for (; first != last; first++, p++) {
                void* m = opNew_uint_voidP(sizeof(E2A870), p);
                if (m)
                    GuiSlideShow_Slide_ctor(m, first);
                v->count++;
            }
        }
    } else {
        if (n > 0x22E8BA) {
            Libc_Fprintf(_impure_ptr->stream, D_004B8850);
            Libc_Abort();
        }
        std_vector_deleter_Slide_clear(v);
        if (v->data) {
            if (v->data)
                opDelete_SlideP_int_bool_charP_etc(v->data, 0, 0, D_004B88A0, 100);
            v->data = 0;
            v->cap = 0;
        }
        {
            E2A870** pd = &v->data;
            *pd = Alloc2A870(n);
        }
        v->cap = n;
        {
            E2A870* p = v->data;
            for (; first != last; first++, p++) {
                void* m = opNew_uint_voidP(sizeof(E2A870), p);
                if (m)
                    GuiSlideShow_Slide_ctor(m, first);
                v->count++;
            }
        }
    }
}
#undef GuiSlideShow_Slide_dtor /* merge_units */
#undef GuiSlideShow_Slide_ctor /* merge_units */
#undef std_vector_deleter_Slide_clear /* merge_units */
#undef cString_opAssign
static inline void merge_flush_func_0032A870(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032A870 */

/* merge_units: begin func_0032AB90 */
#pragma push /* merge_units */
typedef struct E2AB90 { char d[0x2C]; } E2AB90;
typedef struct V2AB90 { int first; int count; E2AB90* buf; } V2AB90;
#if 0 /* merge_units */
extern void GuiSlideShow_Slide_dtor(E2AB90* e, int flag);
#endif /* merge_units */



void std_vector_deleter_Slide_clear(V2AB90* v)
{ extern void GuiSlideShow_Slide_dtor(E2AB90* e, int flag); /* merge_units */
    E2AB90* b = v->buf;
    E2AB90* e = b + v->count;
    while (b < e) {
        --e;
        GuiSlideShow_Slide_dtor(e, -1);
    }
    v->count = 0;
}
static inline void merge_flush_func_0032AB90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032AB90 */

/* merge_units: begin func_0032AC20 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_new.h"

extern "C" { char D_004B8880[] = "guiWidget.hh"; }
DEFINE_GUARDED_NEW_CTOR(ConcreteWidgetClassRep_GuiSlideShow_Create, 0x220, D_004B8880, GuiSlideShow_ctor)
static inline void merge_flush_func_0032AC20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032AC20 */

/* merge_units: begin GuiKeyboard_32ACD0 */
#pragma push /* merge_units */
typedef struct O32ACD0 { void* vt; char pad[REGION_KSEL(REGION_SEL(0x5C, 0x64), 0x64)]; char m60[0x10]; char m70[0x10]; char m80[0x20]; char mA0[0x10]; char mB0[0x10]; char mC0[0x10]; char mD0[4]; } O32ACD0;
#pragma push
#pragma cplusplus on
struct Self_BA10;
struct Ev_BA10;
struct Self_C390;
struct Arg_C390;
struct Self_32C860;
struct Self_32CA00;
struct KSelf;
#pragma pop
extern const char* GuiKeyboard_GetClassName(void);
extern int GuiKeyboard_IsClass(void*, const char*);
extern int GuiKeyboard_HandleInput(struct Self_BA10*, struct Ev_BA10*);
extern int GuiKeyboard_HandleEvent(struct Self_C390*, struct Arg_C390*, unsigned short, int, int);
extern void GuiKeyboard_Update(struct Self_32C860*);
extern void GuiKeyboard_Sleep(void*);
extern void GuiKeyboard_Wake(struct Self_32CA00*);
extern void GuiKeyboard_onAdd(struct KSelf*);
extern void GuiWidget_FindPrevFocus();
extern void GuiWidget_FindNextFocus();
extern void GuiWidget_FindLastFocus();
extern void GuiWidget_FindFirstFocus();
extern void GuiWidget_onAction();
extern void GuiWidget_onLoseFocus();
extern void GuiWidget_onGainFocus();
extern void GuiWidget_onRender();
extern void GuiWidget_onDeactivate();
extern void GuiWidget_onActivate();
#if REGION_KOR
extern void GuiWidget_onRemove(void* self);
void GuiKeyboard_onRemove(void* self)
{
    GuiWidget_onRemove(self);
}
#else
extern void GuiWidget_onRemove();
#endif
extern void GuiWidget_Load();
extern void * const D_004DE790[];
extern void* std_vector_imp_dtor_13A040(void* p, short f);
#pragma push
#pragma cplusplus on
namespace KeyboardWidgetDtorView {
extern "C" void std_vector_GuiWidgetPtr_dtor(void* p, int f);
}
#pragma pop
extern void* GuiWidget_dtor(void* p, short f);
extern void operator_delete(void* p);
O32ACD0* GuiKeyboard_dtor_2(O32ACD0* self, short del)
{
    if (self) {
        self->vt = ((char*)D_004DE790);
        if (self->mD0)
            std_vector_imp_dtor_13A040(self->mD0, -1);
        if (self->mC0)
            std_vector_imp_dtor_13A040(self->mC0, -1);
        if (self->mB0)
            std_vector_imp_dtor_13A040(self->mB0, -1);
        if (self->mA0)
            std_vector_imp_dtor_13A040(self->mA0, -1);
        if (self->m80)
            std_vector_imp_dtor_13A040(self->m80, -1);
        if (self->m70)
            std_vector_imp_dtor_13A040(self->m70, -1);
        if (self->m60)
#pragma push
#pragma cplusplus on
            KeyboardWidgetDtorView::std_vector_GuiWidgetPtr_dtor(self->m60, -1);
#pragma pop
        GuiWidget_dtor(self, 0);
        if (del > 0)
            operator_delete(self);
    }
    return self;
}
void * const D_004DE790[24] = { (void*)0x0, (void*)0x0, (void*)GuiKeyboard_dtor_2, (void*)GuiKeyboard_onAdd, (void*)REGION_KSEL(GuiWidget_onRemove, GuiKeyboard_onRemove), (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiKeyboard_Wake, (void*)GuiKeyboard_Sleep, (void*)GuiWidget_onGainFocus, (void*)GuiWidget_onLoseFocus, (void*)GuiKeyboard_HandleInput, (void*)GuiWidget_onRender, (void*)GuiWidget_onAction, (void*)GuiKeyboard_Update, (void*)GuiKeyboard_HandleEvent, (void*)GuiWidget_Load, (void*)GuiWidget_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiKeyboard_GetClassName, (void*)GuiKeyboard_IsClass, (void*)0x0 };
static inline void merge_flush_GuiKeyboard_32ACD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiKeyboard_32ACD0 */

/*
 * SFOGame/Source/GuiKeyboard
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0032ADE0 */
#pragma push /* merge_units */
#include "region.h"

#pragma cplusplus on

#include "buf_holder_dtor.h"

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR(std_vector_GuiWidgetPtr_dtor)
static inline void merge_flush_func_0032ADE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032ADE0 */

/* merge_units: begin func_0032AED0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * GuiKeyboard class-name getter (vtable D_004DE790 slot 19).
 */

#define Float6 KeyboardLoose03Float6
#include "loose03_types.h"
#undef Float6

char D_004B8D80[] = "GuiKeyboard";       /* "GuiKeyboard" */

/* Returns the class name string "GuiKeyboard". */
const char* GuiKeyboard_GetClassName(void) {
    return D_004B8D80;
}
static inline void merge_flush_func_0032AED0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032AED0 */

/* merge_units: begin func_0032AEE0 */
#pragma push /* merge_units */
#include "types.h"

/* strcmp */
extern int strcmp(const char* a, const char* b);
/* "GuiKeyboard" */

/* GuiKeyboard type check: true when name equals the class name "GuiKeyboard". */
int GuiKeyboard_IsClass(void* self, const char* name) {
    return strcmp("GuiKeyboard", name) == 0;
}
static inline void merge_flush_func_0032AEE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032AEE0 */

/* merge_units: begin func_0032AF10 */
#pragma push /* merge_units */
typedef struct SS32 { unsigned char lng : 1; unsigned char len : 7; } SS32;
typedef struct Str32 { union { SS32 s; unsigned int w; } h; unsigned int size; } Str32;
typedef struct Obj32 { char p[0x48]; Str32 name; } Obj32;
typedef struct Own32 { char p[0x4C]; Obj32 *o; } Own32;
static inline unsigned int size32(Str32 *s) { return (s->h.w & 1) ? s->size : (unsigned char)s->h.s.len; }
int GuiKeyboard_IsCharAllowed(Own32 *arg0, int c) {
    if ((unsigned char)c == 0x20 && size32(&arg0->o->name) == 0) return 0;
    return 1;
}
static inline void merge_flush_func_0032AF10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032AF10 */

/* merge_units: begin func_0032AF70 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern int GuiKeyboard_FindKey(int, int);
#endif /* merge_units */
int GuiKeyboard_FindKey(); /* merge_units */



int GuiKeyboard_IsSpecialKey(int a0, int a1) {
    int s0, s1, v0;
    int cond;

    s1 = a0;
    s0 = a1;
    a1 = 0 + 1002;
    v0 = GuiKeyboard_FindKey(a0, a1);
    cond = s0 == v0;
    a0 = s1;
    if (cond) goto L0032AFC0;
    a1 = 0 + 1032;
    v0 = GuiKeyboard_FindKey(a0, a1);
    cond = s0 == v0;
    a0 = s1;
    if (cond) goto L0032AFC0;
    a1 = 0 + 57;
    v0 = GuiKeyboard_FindKey(a0, a1);
    cond = s0 == v0;
    if (cond) goto L0032AFC0;
    v0 = 0;
    goto L0032AFC8;
L0032AFC0:;
    v0 = 0 + 1;
L0032AFC8:;
    goto ret;
ret:
    return v0;
}
static inline void merge_flush_func_0032AF70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032AF70 */

/* merge_units: begin GuiKeyboard_32AFE0 */
#pragma push /* merge_units */
typedef struct S_32AFE0 { char pad[REGION_KSEL(REGION_SEL(0xE4, 0xec), 0xec)]; int fE4; } S_32AFE0;
typedef struct M_32AFE0 { char pad[0x20]; void* f20; } M_32AFE0;
char D_004B8CB8[] = "onGainFocus"; 
#if 0 /* merge_units */
void* GuiKeyboard_FindKey(S_32AFE0* o, int id);
#endif /* merge_units */
int GuiKeyboard_FindKey(); /* merge_units */
#define GuiKeyboard_FindKey(...) ((void *)GuiKeyboard_FindKey(__VA_ARGS__)) /* merge_units */



#if 0 /* merge_units */
void GuiWidget_SendMessage(void* a, void* b, int kind, int v, int f);
#endif /* merge_units */
int GuiWidget_SendMessage(void* a, void* b, int kind, int v, int f); /* merge_units */


#if 0 /* merge_units */
M_32AFE0* Gui_Canvas(void);
#endif /* merge_units */
int Gui_Canvas(void); /* merge_units */


int std_basic_string_char_char_traits_char_compare_charP(char* a, char* b);

void GuiKeyboard_UpdateStateKeys(S_32AFE0* o)
{ extern void GuiWidget_SendMessage(void* a, void* b, int kind, int v, int f); extern M_32AFE0* Gui_Canvas(void); /* merge_units */
    int i;
    for (i = 0; i < 4; i++) {
        void* w = 0;
        unsigned char on;
        char* str;
        switch (i) {
        case 0: w = GuiKeyboard_FindKey(o, 0x3EA); break;
        case 1: w = GuiKeyboard_FindKey(o, 0x408); break;
        case 2: w = GuiKeyboard_FindKey(o, 0x39); break;
        case 3: w = GuiKeyboard_FindKey(o, 0x3EC); break;
        }
        if (w == 0) continue;
        str = 0;
        GuiWidget_SendMessage(o, w, 4, 0, (int)&str);
        on = 0;
        switch (i) {
        case 0:
        case 1: if (o->fE4 & 1) on = 1; break;
        case 2: if (o->fE4 & 2) on = 1; break;
        case 3: if (o->fE4 & 4) on = 1; break;
        }
        if (Gui_Canvas()->f20 == w) {
            if (str == 0 || std_basic_string_char_char_traits_char_compare_charP(str, D_004B8CB8)) GuiWidget_SendMessage(o, w, 6, (int)D_004B8CB8, 0);
        } else if (on) {
            if (str == 0 || std_basic_string_char_char_traits_char_compare_charP(str, "onPressed")) GuiWidget_SendMessage(o, w, 0xC, 0xD, 0);
        } else {
            if (str == 0 || (std_basic_string_char_char_traits_char_compare_charP(str, "onLoseFocus") && std_basic_string_char_char_traits_char_compare_charP(str, "onWake"))) GuiWidget_SendMessage(o, w, 6, (int)"onLoseFocus", 0);
        }
    }
}
#undef GuiKeyboard_FindKey /* merge_units */
static inline void merge_flush_GuiKeyboard_32AFE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiKeyboard_32AFE0 */

/* merge_units: begin GuiKeyboard_32B260 */
#pragma push /* merge_units */
#pragma opt_strength_reduction off
typedef struct T32B260 { char p0[REGION_KSEL(REGION_SEL(0x68, 0x70), 0x70)]; int* vals; char p6C[0x74 - 0x6C]; int count; int* keys; } T32B260;
int GuiKeyboard_FindKey(T32B260* t, int key)
{
    int i; int* keys;
    i = 0;
    if (i < *(volatile int*)&t->count) {
        keys = t->keys;
        do {
            if (key == keys[i]) return t->vals[i];
            i++;
        } while (i < *(volatile int*)&t->count);
    }
    return 0;
}
static inline void merge_flush_GuiKeyboard_32B260(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiKeyboard_32B260 */

/* merge_units: begin func_0032B2D0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
extern "C" {
typedef struct KB_2B2D0 { char pad[0x4C]; char* x4C; char pad50[4 + REGION_KSEL(REGION_SEL(0, 4), 4)]; void* x54; int x58; } KB_2B2D0;
extern char D_004B8CF0[];
extern char D_004B8CF8[];
extern void* ValidateWidget_GuiWidgetP_2(void*);
extern int Gui_Canvas(void);
extern void GuiCanvas_Transition(int, KB_2B2D0*, void*);
extern char* std_basic_string_char_char_traits_char_c_str(void*);
extern unsigned int strlen(const char*);
extern void cMemMan_Deallocate(int, void*, char*, int);
extern void Libc_Strcpy(char*, const char*);
#if 0 /* merge_units */
extern void GuiWidget_SendMessage(KB_2B2D0*, void*, int, int, char*);
#endif /* merge_units */
namespace mu_func_0032B2D0 { extern "C" void GuiWidget_SendMessage(KB_2B2D0*, void*, int, int, char*); } /* merge_units */
#define GuiWidget_SendMessage mu_func_0032B2D0::GuiWidget_SendMessage /* merge_units */



void GuiKeyboard_Close(KB_2B2D0* k, int accept);
}
void GuiKeyboard_Close(KB_2B2D0* k, int accept)
{
    k->x54 = ValidateWidget_GuiWidgetP_2(k->x54);
    GuiCanvas_Transition(Gui_Canvas(), k, 0);
    if (accept) {
        char* src;
        int n;
        char* buf;
        char* p;
        int i;
        if (k->x4C) { char* t = std_basic_string_char_char_traits_char_c_str(k->x4C + 0x48); src = t; }
        else src = D_004B8CF0;
        n = strlen(src) + 1;
        { AllocGuard g; buf = (char*)cMemMan_Allocate(0, n, D_004B8CF8, REGION_KSEL(REGION_SEL(0x453, 0x49b), 0x612)); }
        Libc_Strcpy(buf, src);
        p = buf;
        while (*p && (unsigned char)*p <= 0x20) p++;
        i = strlen(p) - 1;
        while (i >= 0 && (unsigned char)p[i] <= 0x20) {
            p[i] = 0;
            i--;
        }
        GuiWidget_SendMessage(k, k->x54, 0x1A, k->x58, p);
        { AllocGuard g; cMemMan_Deallocate(0, buf, D_004B8CF8, REGION_KSEL(REGION_SEL(0x45A, 0x4a2), 0x619)); }
    } else {
        GuiWidget_SendMessage(k, k->x54, 0x1B, k->x58, 0);
    }
}
#undef GuiWidget_SendMessage /* merge_units */
static inline void merge_flush_func_0032B2D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032B2D0 */

/* merge_units: begin func_0032B4F0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vslot_pad.h"
class Stk { public: VPAD16(a) VPAD4(b) VPAD2(c) VPAD1(d) virtual void Push(void* o, int pri); };
struct Dlg { char p0[0x48]; void* title; void* body; int f50;
#if REGION_PAL || REGION_KOR
    int fN;
#endif
    int f54; int f58; char p5c[REGION_KSEL(REGION_SEL(0xE0 - 0x5C, 0xE8 - 0x60), 0xE8 - 0x60)]; unsigned char fE0; };
extern "C" {
#if 0 /* merge_units */
void GuiTextWidget_SetText(void* w, char* s, int a);
#endif /* merge_units */
void GuiTextWidget_SetText(...); /* merge_units */
namespace mu_func_0032B4F0 { extern "C" void GuiTextWidget_SetText(void* w, char* s, int a); } /* merge_units */
#define GuiTextWidget_SetText mu_func_0032B4F0::GuiTextWidget_SetText /* merge_units */

void GuiTextEditWidget_SetCursorPos(void* w, int a);
#if 0 /* merge_units */
Stk* Gui_Canvas(void);
#endif /* merge_units */
namespace mu_func_0032B4F0 { extern "C" Stk* Gui_Canvas(void); } /* merge_units */
#define Gui_Canvas mu_func_0032B4F0::Gui_Canvas /* merge_units */




}
extern "C" void GuiKeyboard_Display(Dlg* d, char* title, char* body, int a, int b REGION_PAL_ARG(int n) REGION_KARG(int n), int c, unsigned char e)
{
    if (d->title) GuiTextWidget_SetText(d->title, title ? title : D_004B8CF0, 0);
    if (d->body) {
        GuiTextWidget_SetText(d->body, body ? body : D_004B8CF0, 0);
        GuiTextEditWidget_SetCursorPos(d->body, -1);
    }
    d->f54 = a;
    d->f58 = c;
    d->f50 = b;
#if REGION_PAL || REGION_KOR
    d->fN = n;
#endif
    d->fE0 = e;
    Gui_Canvas()->Push(d, 100);
}
#undef GuiTextWidget_SetText /* merge_units */
#undef Gui_Canvas /* merge_units */
static inline void merge_flush_func_0032B4F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032B4F0 */

/* merge_units: begin func_0032B5F0 */
#pragma push /* merge_units */
#pragma cplusplus on

typedef struct Remap { unsigned short from; unsigned short to; } Remap;
typedef struct Entry { unsigned short key; char p2[2]; Remap* data; int count; } Entry;
typedef struct Item { char p0[2]; unsigned short keys[4]; unsigned char flags; char pB; } Item;
typedef struct Table { Item* items; } Table;
typedef struct Wid Wid;
struct Col { float r, g, b, a; Col(float a0, float a1, float a2, float a3) { r = a0; g = a1; b = a2; a = a3; } };
typedef struct Self {
    char p0[REGION_KSEL(REGION_SEL(0x64, 0x6c), 0x6c)];
    int nKeys;              /* +0x64 */
    Wid** keys;             /* +0x68 */
    char p6C[0x78 - 0x6C];
    int* codes;             /* +0x78 */
    char p7C[0x88 - 0x7C];
    int* index;             /* +0x88 */
    char p8C[4];
    Table* tab;             /* +0x90 */
    char p94[4];
    Entry* curEntry;        /* +0x98 */
    unsigned char caps;     /* +0x9C */
    char p9D[0xE4 - 0x9D];
    unsigned int flags;     /* +0xE4 */
} Self;

extern "C" {
#if 0 /* merge_units */
int GuiKeyboard_GetModifierIndex(Self* self, Item* it);
#endif /* merge_units */
struct O32C2D0; /* merge_units */
struct I32C2D0; /* merge_units */
int GuiKeyboard_GetModifierIndex(O32C2D0* o, I32C2D0* it); /* merge_units */
namespace mu_func_0032B5F0 { extern "C" int GuiKeyboard_GetModifierIndex(Self* self, Item* it); } /* merge_units */
#define GuiKeyboard_GetModifierIndex mu_func_0032B5F0::GuiKeyboard_GetModifierIndex /* merge_units */



int CharMap_Lookup(unsigned short key);
#if 0 /* merge_units */
void GuiTextWidget_SetText(Wid* w, char* text, int flags);
#endif /* merge_units */
namespace mu_func_0032B5F0 { extern "C" void GuiTextWidget_SetText(Wid* w, char* text, int flags); } /* merge_units */
#define GuiTextWidget_SetText mu_func_0032B5F0::GuiTextWidget_SetText /* merge_units */



/* the out pointer is declared int: passed as (int)&e retail keeps &e in a saved register */
int GuiWidget_SendMessage(void* a, void* b, int kind, int v, int f);
void cInterfaceElement_SetFilterColor(void* e, const Col& c);
void GuiKeyboard_Relabel(Self* self, unsigned int flags);
}

#if REGION_KOR
/* Korean reads the three embedded vectors ({x0, count, data}) through an accessor on the vector object. */
struct KVec { int x0; int count; int* data; };
static inline int*& KVecData(KVec* v) { return v->data; }
#define KB_INDEX(o) (KVecData((KVec*)((char*)&(o)->index - 8)))
#define KB_KEYS(o) (KVecData((KVec*)((char*)&(o)->keys - 8)))
#define KB_CODES(o) (KVecData((KVec*)((char*)&(o)->codes - 8)))
#else
#undef KB_INDEX /* merge_units */
#define KB_INDEX(o) ((o)->index)
#undef KB_KEYS /* merge_units */
#define KB_KEYS(o) ((o)->keys)
#undef KB_CODES /* merge_units */
#define KB_CODES(o) ((o)->codes)
#endif

static inline unsigned char KeyCh(Self* o, Item* it)
{
    int k = GuiKeyboard_GetModifierIndex(o, it);
    unsigned short key = it->keys[k];
    Entry* m = o->curEntry;
    if (m) {
        int i;
        for (i = 0; i < m->count; i++) {
            if (key == m->data[i].from) return CharMap_Lookup(m->data[i].to);
        }
    }
    return CharMap_Lookup(key);
}

/* Relabels every key for the current modifier/remap state and tints it (grey: no
 * character, green: dead-key entry, grey/white otherwise; caps key lit when caps is on). */
extern "C" void GuiKeyboard_Relabel(Self* self, unsigned int flags)
{
    int i;
    self->flags = flags;
    for (i = 0; i < self->nKeys; i++) {
        if (*(int*)((char*)KB_INDEX(self) + i * sizeof(int)) != -1) {
            Item* it = &self->tab->items[*(int*)((char*)KB_INDEX(self) + i * sizeof(int))];
            unsigned char ch = KeyCh(self, it);
            char buf[REGION_KSEL(2, 16)];
            void* e;
#if REGION_KOR
            if (ch == 0xFF) {
                buf[0] = 0;
            } else {
                buf[0] = ch;
                buf[1] = 0;
            }
#else
            buf[0] = ch == 0xFF ? 0 : ch;
            buf[1] = 0;
#endif
            GuiTextWidget_SetText(*(Wid**)((char*)KB_KEYS(self) + i * sizeof(Wid*)), buf, 0);
            e = 0;
            if (GuiWidget_SendMessage(self, *(Wid**)((char*)KB_KEYS(self) + i * sizeof(Wid*)), 5, (int)&e, 0) && e) {
                if (ch == 0xFF) {
                    cInterfaceElement_SetFilterColor(e, Col(0.75f, 0.75f, 0.75f, 1.0f));
                } else {
                    bool dead = false;
                    if (self->curEntry) {
                        int k = GuiKeyboard_GetModifierIndex(self, it);
                        Entry* m = self->curEntry;
                        int j;
                        dead = true;
                        for (j = 0; j < m->count; j++) {
                            if (it->keys[k] == m->data[j].from) {
                                dead = false;
                                break;
                            }
                        }
                    }
                    int k = GuiKeyboard_GetModifierIndex(self, it);
                    if (it->flags & (4 << k)) {
                        cInterfaceElement_SetFilterColor(e, dead ? Col(0.0f, 0.75f, 0.0f, 1.0f) : Col(0.0f, 1.0f, 0.0f, 1.0f));
                    } else {
                        cInterfaceElement_SetFilterColor(e, dead ? Col(0.5f, 0.5f, 0.5f, 1.0f) : Col(1.0f, 1.0f, 1.0f, 1.0f));
                    }
                }
            }
        }
        if (*(int*)((char*)KB_CODES(self) + i * sizeof(int)) == 1004) {
            void* e = 0;
            if (GuiWidget_SendMessage(self, *(Wid**)((char*)KB_KEYS(self) + i * sizeof(Wid*)), 5, (int)&e, 0) && e) {
                if (self->caps) cInterfaceElement_SetFilterColor(e, Col(1.0f, 1.0f, 1.0f, 1.0f));
                else cInterfaceElement_SetFilterColor(e, Col(0.75f, 0.75f, 0.75f, 1.0f));
            }
        }
    }
}
#undef GuiKeyboard_GetModifierIndex /* merge_units */
#undef GuiTextWidget_SetText /* merge_units */
static inline void merge_flush_func_0032B5F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032B5F0 */

/* merge_units: begin func_0032BA10 */
#pragma push /* merge_units */
/* GuiKeyboard_HandleInput: on-screen keyboard pad input (cancel/accept, d-pad key focus, key press
 * -> character insert, hover widget highlight); companion of GuiKeyboard_HandleEvent. */
#pragma cplusplus on
#pragma bool off

typedef struct SS_BA10 { unsigned char lng : 1; unsigned char len : 7; } SS_BA10;
typedef struct Str_BA10 { union { SS_BA10 s; unsigned int w; } h; int size; } Str_BA10;
typedef struct Menu_BA10 { char p0[0x48]; Str_BA10 name; char p50[0x3C]; int sel; } Menu_BA10;
typedef struct Remap_BA10 { unsigned short from; unsigned short to; } Remap_BA10;
typedef struct Entry_BA10 { unsigned short key; char p2[2]; Remap_BA10* data; int count; } Entry_BA10;
typedef struct Item_BA10 { char p0[2]; unsigned short keys[4]; unsigned char flags; char pB; } Item_BA10;
typedef struct Table_BA10 { Item_BA10* items; int p4; Entry_BA10* data; int count; } Table_BA10;
typedef struct Wid_BA10 Wid_BA10;
typedef struct Scr_BA10 { char p0[0x20]; Wid_BA10* hover; char p24[0x44]; unsigned int flags; } Scr_BA10;
typedef struct Self_BA10 {
    char p0[0x20];
    Wid_BA10* hover;        /* +0x20 */
    char p24[0x4C - 0x24];
    Menu_BA10* menu;        /* +0x4C */
    int max;                /* +0x50 */
#if REGION_PAL || REGION_KOR
    int lim;                /* +0x54 */
    char p58[0x60 - 0x58];
    int cur;                /* +0x60 */
    int minFree;            /* +0x64 */
    char p68[0x70 - 0x68];
#else
    char p54[0x5C - 0x54];
    int cur;                /* +0x5C */
    char p60[0x68 - 0x60];
#endif
    Wid_BA10** keys;        /* +0x68 */
    char p6C[0x74 - 0x6C];
    int ncodes;             /* +0x74 */
    int* codes;             /* +0x78 */
    char p7C[0x88 - 0x7C];
    int* index;             /* +0x88 */
    char p8C[4];
    Table_BA10* tab;        /* +0x90 */
    char p94[4];
    Entry_BA10* curEntry;   /* +0x98 */
    char p9C[0xA8 - 0x9C];
    int* navUp;             /* +0xA8 */
    char pAC[0xB8 - 0xAC];
    int* navDown;           /* +0xB8 */
    char pBC[0xC8 - 0xBC];
    int* navRight;          /* +0xC8 */
    char pCC[0xD8 - 0xCC];
    int* navLeft;           /* +0xD8 */
    char pDC[0xE4 - 0xDC];
    unsigned int flags;     /* +0xE4 */
} Self_BA10;
typedef struct Ev_BA10 { unsigned short type; unsigned short b2; unsigned short b4; unsigned short b6; unsigned short btn; } Ev_BA10;
struct VO_BA10 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void Enter(); virtual void Leave(); };

extern "C" {
#if 0 /* merge_units */
extern void GuiKeyboard_Close(Self_BA10* self, int v);
#endif /* merge_units */
namespace mu_func_0032BA10 { extern "C" void GuiKeyboard_Close(Self_BA10* self, int v); } /* merge_units */
#define GuiKeyboard_Close mu_func_0032BA10::GuiKeyboard_Close /* merge_units */



#if 0 /* merge_units */
extern void GuiKeyboard_Relabel(Self_BA10* self, unsigned int flags);
#endif /* merge_units */
namespace mu_func_0032BA10 { extern "C" void GuiKeyboard_Relabel(Self_BA10* self, unsigned int flags); } /* merge_units */
#define GuiKeyboard_Relabel mu_func_0032BA10::GuiKeyboard_Relabel /* merge_units */




#if 0 /* merge_units */
extern int GuiKeyboard_GetModifierIndex(Self_BA10* self, Item_BA10* it);
#endif /* merge_units */
struct O32C2D0; /* merge_units */
struct I32C2D0; /* merge_units */
namespace mu_func_0032BA10 { extern "C" int GuiKeyboard_GetModifierIndex(Self_BA10* self, Item_BA10* it); } /* merge_units */
#define GuiKeyboard_GetModifierIndex mu_func_0032BA10::GuiKeyboard_GetModifierIndex /* merge_units */




#if 0 /* merge_units */
extern int GuiKeyboard_IsCharAllowed(Self_BA10* self, unsigned char c);
#endif /* merge_units */
namespace mu_func_0032BA10 { extern "C" int GuiKeyboard_IsCharAllowed(Self_BA10* self, unsigned char c); } /* merge_units */
#define GuiKeyboard_IsCharAllowed mu_func_0032BA10::GuiKeyboard_IsCharAllowed /* merge_units */


#if 0 /* merge_units */
extern int GuiKeyboard_IsSpecialKey(Self_BA10* self, Wid_BA10* w);
#endif /* merge_units */
namespace mu_func_0032BA10 { extern "C" int GuiKeyboard_IsSpecialKey(Self_BA10* self, Wid_BA10* w); } /* merge_units */
#define GuiKeyboard_IsSpecialKey mu_func_0032BA10::GuiKeyboard_IsSpecialKey /* merge_units */


extern int CharMap_Lookup(unsigned short key);
#if 0 /* merge_units */
extern void GuiTextEditWidget_SetCursorPos(Menu_BA10* m, int sel);
#endif /* merge_units */
namespace mu_func_0032BA10 { extern "C" void GuiTextEditWidget_SetCursorPos(Menu_BA10* m, int sel); } /* merge_units */
#define GuiTextEditWidget_SetCursorPos mu_func_0032BA10::GuiTextEditWidget_SetCursorPos /* merge_units */



#if 0 /* merge_units */
extern void GuiTextEditWidget_RemoveCharAtCursor(Menu_BA10* m, int sel);
#endif /* merge_units */
void GuiTextEditWidget_RemoveCharAtCursor(void*, int); /* merge_units */
namespace mu_func_0032BA10 { extern "C" void GuiTextEditWidget_RemoveCharAtCursor(Menu_BA10* m, int sel); } /* merge_units */
#define GuiTextEditWidget_RemoveCharAtCursor mu_func_0032BA10::GuiTextEditWidget_RemoveCharAtCursor /* merge_units */

#if 0 /* merge_units */
extern void GuiTextEditWidget_InsertAtCursor(Menu_BA10* m, char* s);
#endif /* merge_units */
void GuiTextEditWidget_InsertAtCursor(void*, char*); /* merge_units */
namespace mu_func_0032BA10 { extern "C" void GuiTextEditWidget_InsertAtCursor(Menu_BA10* m, char* s); } /* merge_units */
#define GuiTextEditWidget_InsertAtCursor mu_func_0032BA10::GuiTextEditWidget_InsertAtCursor /* merge_units */

#if 0 /* merge_units */
extern Scr_BA10* Gui_Canvas(void);
#endif /* merge_units */
namespace mu_func_0032BA10 { extern "C" Scr_BA10* Gui_Canvas(void); } /* merge_units */
#define Gui_Canvas mu_func_0032BA10::Gui_Canvas /* merge_units */



#if 0 /* merge_units */
extern void GuiWidget_SendMessage(void* a, void* b, int kind, int v, int f);
#endif /* merge_units */
namespace mu_func_0032BA10 { extern "C" void GuiWidget_SendMessage(void* a, void* b, int kind, int v, int f); } /* merge_units */
#define GuiWidget_SendMessage mu_func_0032BA10::GuiWidget_SendMessage /* merge_units */




#if 0 /* merge_units */
extern VO_BA10* GuiWidget_GetInterface(Wid_BA10* w);
#endif /* merge_units */
int GuiWidget_GetInterface(char* self); /* merge_units */
namespace mu_func_0032BA10 { extern "C" VO_BA10* GuiWidget_GetInterface(Wid_BA10* w); } /* merge_units */
#define GuiWidget_GetInterface mu_func_0032BA10::GuiWidget_GetInterface /* merge_units */

int GuiKeyboard_HandleInput(Self_BA10* self, Ev_BA10* ev);
#if REGION_PAL || REGION_KOR
void std_basic_string_char_char_traits_char_ctor_basicstringR(Str_BA10* d, Str_BA10* s);
void* String_Dtor(void* self, short flags);
int func_pal_0041ED90(void* s);
#endif
}

static inline int StrSize_BA10(Str_BA10* s) { return (s->h.w & 1) ? s->size : (unsigned char)s->h.s.len; }

static inline Entry_BA10* Lookup_BA10(Self_BA10* o, Item_BA10* it)
{
    int k = GuiKeyboard_GetModifierIndex(o, it);
    if (it->flags & (4 << k)) {
        Table_BA10* t = o->tab;
        int i;
        for (i = 0; i < t->count; i++) {
            if (it->keys[k] == t->data[i].key) return &t->data[i];
        }
    }
    return 0;
}

static inline unsigned char RemapCh_BA10(Self_BA10* o, Item_BA10* it)
{
    int k = GuiKeyboard_GetModifierIndex(o, it);
    unsigned short key = it->keys[k];
    Entry_BA10* m = o->curEntry;
    if (m) {
        int i;
        for (i = 0; i < m->count; i++) {
            if (key == m->data[i].from) return CharMap_Lookup(m->data[i].to);
        }
        return 0xFF;
    }
    return CharMap_Lookup(key);
}

static inline unsigned char Down_BA10(Ev_BA10* e) { unsigned char r = 0; if (e->type == 1 && !e->b2) r = 1; return r; }
static inline unsigned char Btn_BA10(Ev_BA10* e, int b) { unsigned char r = 0; if (Down_BA10(e) && e->btn == b) r = 1; return r; }
static inline unsigned char Plain_BA10(Ev_BA10* e, int b) { unsigned char r = 0; if (Btn_BA10(e, b) && e->b6 == 0) r = 1; return r; }


#if REGION_KOR
extern "C" unsigned short KOR_00423330(unsigned char ch);
extern "C" unsigned char KOR_005390A0[];
static inline int EncodeKey_BA10(char* buf, unsigned int code)
{
    int n;
    int i;
    if (code < 0x80) {
        KOR_005390A0[0] = code;
        n = 1;
    } else {
        if (code < 0x800) n = 2;
        else if (code < 0x10000) n = 3;
        else if (code < 0x200000) n = 4;
        else if (code < 0x4000000) n = 5;
        else if (code < 0x8000000) n = 6;
        else return 0;
        KOR_005390A0[0] = ((1 << n) - 1) << (8 - n);
        KOR_005390A0[0] += (unsigned char)(code >> (6 * (n - 1)));
        for (i = 1; i < n; i++) {
            KOR_005390A0[i] = 0x80 + ((code >> (6 * (n - 1 - i))) & 0x3F);
        }
    }
    if (n <= 16) {
        for (int j = 0; j < n; j++) buf[j] = KOR_005390A0[j];
        return n;
    } else {
        return -n;
    }
}
#endif

extern "C" int GuiKeyboard_HandleInput(Self_BA10* self, Ev_BA10* ev)
{
    Wid_BA10* w;
    int sel;
    int r;
    if (Plain_BA10(ev, 0x10)) {
        GuiKeyboard_Close(self, 0);
        return 1;
    }
    r = ev->type == 1 && ev->b2 == 0 && ev->btn == 0x80 && ev->b6 == 0;
    if (r) {
        GuiKeyboard_Close(self, 1);
        return 1;
    }
    sel = -1;
    switch (ev->btn) {
    case 0x8000: sel = self->navRight[self->cur]; break;
    case 0x2000: sel = self->navLeft[self->cur]; break;
    case 0x1000: sel = self->navUp[self->cur]; break;
    case 0x4000: sel = self->navDown[self->cur]; break;
    }
    w = 0;
    if (sel != -1) {
        if (ev->b6 == 0) {
            Wid_BA10** pw;
            self->cur = sel;
            pw = &self->keys[self->cur];
            w = *pw;
            GuiWidget_SendMessage(*pw, Gui_Canvas(), 0x10, 6, 0);
            Gui_Canvas()->flags &= ~0x40;
        } else if (ev->b6 == 1) {
            Gui_Canvas()->flags |= REGION_KSEL(0x40, 0x20);
        }
    }
    if (w) {
        int hi = ev->b4 == 1;
        Scr_BA10* st = Gui_Canvas();
        if (hi)
            st->flags |= 0x40;
        else
            st->flags &= ~0x40;
    }
    r = ev->type == 2 && ev->b2 == 0 && ev->b6 == 0;
    if (r) {
        Menu_BA10* m = self->menu;
        Entry_BA10* prev;
        int key;
        if (!m) return 1;
        prev = self->curEntry;
        key = ev->btn;
        switch (REGION_KSEL(REGION_SEL(key, ev->btn), ev->btn)) {
        case 0x28:
            GuiKeyboard_Close(self, 1);
            break;
        case 0x29:
            GuiKeyboard_Close(self, 0);
            break;
        case 0x39:
            GuiKeyboard_Relabel(self, (self->flags & 2) ? self->flags & ~2 : self->flags | 2);
            break;
        case 0x4F:
            GuiTextEditWidget_SetCursorPos(m, m->sel + 1);
            self->curEntry = 0;
            break;
        case 0x50:
            if (m->sel != 0) GuiTextEditWidget_SetCursorPos(m, m->sel - 1);
            self->curEntry = 0;
            break;
        case 0x2A:
#if REGION_KOR
            self->curEntry = 0;
            if (self->menu) GuiTextEditWidget_RemoveCharAtCursor(self->menu, 0);
#else
            if (m) GuiTextEditWidget_RemoveCharAtCursor(m, 0);
            self->curEntry = 0;
#endif
            break;
        case 0x4C:
            if (m) GuiTextEditWidget_RemoveCharAtCursor(m, 1);
            self->curEntry = 0;
            break;
        default: {
            unsigned char ok = 0;
            if (StrSize_BA10(&self->menu->name) < self->max) {
                int n;
#if REGION_PAL || REGION_KOR
#if REGION_KOR
                /* Reserve the complete 12-byte short string, including its data pointer. */
                struct : Str_BA10 { char* data; } t;
#else
                Str_BA10 t;
#endif
                unsigned char fits;
                fits = 0;
                std_basic_string_char_char_traits_char_ctor_basicstringR(&t, &self->menu->name);
                if (func_pal_0041ED90(&t) && self->lim - StrSize_BA10(&t) > self->minFree)
                    fits = 1;
                if (fits)
#endif
                /* volatile read: retail reloads the code count on every pass */
                for (n = 0; n < *(volatile int*)&self->ncodes; n++) {
                    if (REGION_KSEL(REGION_SEL(key, ev->btn), ev->btn) == *(int*)((char*)self->codes + n * sizeof(int))) {
                        int idx = *(int*)((char*)self->index + n * sizeof(int));
                        if (idx != -1) {
                            Item_BA10* it = &self->tab->items[idx];
                            unsigned char ch = 0xFF;
                            int slot = GuiKeyboard_GetModifierIndex(self, it);
                            if (it->flags & (4 << slot)) {
#if REGION_PAL || REGION_KOR
                                if (self->curEntry == Lookup_BA10(self, it))
                                    self->curEntry = 0;
                                else
#endif
                                self->curEntry = Lookup_BA10(self, it);
                            } else {
                                ch = RemapCh_BA10(self, it);
                                self->curEntry = 0;
                            }
                            if (ch != 0xFF && (unsigned char)GuiKeyboard_IsCharAllowed(self, ch)) {
#if REGION_KOR
                                unsigned short code = KOR_00423330(ch);
                                if (code != 0xFFF) {
                                    char buf[16];
                                    int len = EncodeKey_BA10(buf, code);
                                    buf[len] = 0;
                                    GuiTextEditWidget_InsertAtCursor(self->menu, buf);
                                    ok = 1;
                                }
#else
                                char buf[2];
                                buf[0] = ch;
                                buf[1] = 0;
                                GuiTextEditWidget_InsertAtCursor(self->menu, buf);
                                ok = 1;
#endif
                            }
                        }
                        break;
                    }
                }
#if REGION_PAL || REGION_KOR
                String_Dtor(&t, 0);
#endif
            }
            if (!ok)
                GuiWidget_SendMessage(self, Gui_Canvas(), 0x10, 4, 0);
            break;
        }
        }
        if (prev != self->curEntry)
            GuiKeyboard_Relabel(self, self->flags);
        return 1;
    }
    if (w) {
        Scr_BA10* st = Gui_Canvas();
        if (w != st->hover) {
            if (st->hover)
                GuiWidget_GetInterface(st->hover)->Leave();
            st->hover = w;
            if (w && !GuiKeyboard_IsSpecialKey(self, w))
                GuiWidget_GetInterface(w)->Enter();
        }
        self->hover = w;
        return 1;
    }
    return 0;
}
#undef GuiKeyboard_Close /* merge_units */
#undef GuiKeyboard_Relabel /* merge_units */
#undef GuiKeyboard_GetModifierIndex /* merge_units */
#undef GuiKeyboard_IsCharAllowed /* merge_units */
#undef GuiKeyboard_IsSpecialKey /* merge_units */
#undef GuiTextEditWidget_SetCursorPos /* merge_units */
#undef GuiTextEditWidget_RemoveCharAtCursor /* merge_units */
#undef GuiTextEditWidget_InsertAtCursor /* merge_units */
#undef Gui_Canvas /* merge_units */
#undef GuiWidget_SendMessage /* merge_units */
#undef GuiWidget_GetInterface /* merge_units */
static inline void merge_flush_func_0032BA10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032BA10 */

/* merge_units: begin func_0032C110 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


int GuiWidget_GetInterface(char* self) {
    return *(int*)(self + 68);
}
static inline void merge_flush_func_0032C110(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032C110 */

/* merge_units: begin GuiKeyboard_GetKeyChar */
#pragma push /* merge_units */
typedef struct E32C120 { unsigned short from; unsigned short to; } E32C120;
typedef struct M32C120 { char p0[4]; E32C120* data; int count; } M32C120;
typedef struct O32C120 { char p0[REGION_KSEL(REGION_SEL(0x98, 0xa0), 0xa0)]; M32C120* map; } O32C120;
typedef struct I32C120 { char p0[2]; unsigned short keys[4]; unsigned char flags; } I32C120;
#if 0 /* merge_units */
extern int GuiKeyboard_GetModifierIndex(O32C120* o, I32C120* it);
#endif /* merge_units */

/* Maps the item's key through the object's remap table (0xFF when unmapped and strict). */
int GuiKeyboard_GetKeyChar(O32C120* o, I32C120* it, int strict)
{ extern int GuiKeyboard_GetModifierIndex(O32C120* o, I32C120* it); /* merge_units */
    int k = GuiKeyboard_GetModifierIndex(o, it);
    unsigned short key = it->keys[k];
    M32C120* m = o->map;
    if (m) {
        int i;
        for (i = 0; i < m->count; i++) {
            if (key == m->data[i].from) return CharMap_Lookup(m->data[i].to);
        }
        if (strict) return 0xFF;
    }
    return CharMap_Lookup(key);
}
static inline void merge_flush_GuiKeyboard_GetKeyChar(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiKeyboard_GetKeyChar */

/* merge_units: begin GuiKeyboard_FindSpecialKey */
#pragma push /* merge_units */
typedef struct E32C1E0 { unsigned short key; char p2[10]; } E32C1E0;
typedef struct T32C1E0 { char p0[8]; E32C1E0* data; int count; } T32C1E0;
typedef struct O32C1E0 { char p0[REGION_KSEL(REGION_SEL(0x90, 0x98), 0x98)]; T32C1E0* tab; } O32C1E0;
typedef struct I32C1E0 { char p0[2]; unsigned short keys[4]; unsigned char flags; } I32C1E0;
#if 0 /* merge_units */
extern int GuiKeyboard_GetModifierIndex(O32C1E0* o, I32C1E0* it);
#endif /* merge_units */





/* Looks up the table entry for the item's key in its current mode. */
E32C1E0* GuiKeyboard_FindSpecialKey(O32C1E0* o, I32C1E0* it)
{ extern int GuiKeyboard_GetModifierIndex(O32C1E0* o, I32C1E0* it); /* merge_units */
    int k = GuiKeyboard_GetModifierIndex(o, it);
    if (it->flags & (4 << k)) {
        T32C1E0* t = o->tab;
        int i;
        for (i = 0; i < t->count; i++) {
            if (it->keys[k] == t->data[i].key) return &t->data[i];
        }
    }
    return 0;
}
static inline void merge_flush_GuiKeyboard_FindSpecialKey(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiKeyboard_FindSpecialKey */

/* merge_units: begin GuiKeyboard_IsModifierActive */
#pragma push /* merge_units */
typedef struct MaskObj { char pad[0xA]; unsigned char mask; } MaskObj;
#if 0 /* merge_units */
extern int GuiKeyboard_GetModifierIndex(void* self, MaskObj* obj);
#endif /* merge_units */






/* Tests the mask bit (4 << slot) of obj, where slot comes from GuiKeyboard_GetModifierIndex. */
int GuiKeyboard_IsModifierActive(void* self, MaskObj* obj)
{ extern int GuiKeyboard_GetModifierIndex(void* self, MaskObj* obj); /* merge_units */
    int slot = GuiKeyboard_GetModifierIndex(self, obj);
    return (obj->mask & (4 << slot)) != 0;
}
static inline void merge_flush_GuiKeyboard_IsModifierActive(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiKeyboard_IsModifierActive */

/* merge_units: begin func_0032C2D0 */
#pragma push /* merge_units */
typedef struct O32C2D0 { char p0[REGION_KSEL(REGION_SEL(0xE4, 0xec), 0xec)]; unsigned int flags; } O32C2D0;
typedef struct I32C2D0 { char p0[0xA]; unsigned char flags; } I32C2D0;
/* Picks which of the item's key slots (0-3) applies for the object's current mode bits. */
int GuiKeyboard_GetModifierIndex(O32C2D0* o, I32C2D0* it)
{
    unsigned int f = o->flags;
    int r;
    if (f & 4) {
        r = 2;
        if (f & 2) {
            if (it->flags & 2) r = 3;
            if (f & 1) r = (r == 3) ? 2 : 3;
        } else {
            if (f & 1) r = 3;
        }
    } else {
        r = 0;
        if (f & 2) {
            if (it->flags & 1) r = 1;
            if (f & 1) r = (r ^ 1) != 0;
        } else {
            if (f & 1) r = 1;
        }
    }
    return r;
}
static inline void merge_flush_func_0032C2D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032C2D0 */

/* merge_units: begin func_0032C390 */
#pragma push /* merge_units */
typedef struct SS_C390 { unsigned char lng : 1; unsigned char len : 7; } SS_C390;
typedef struct Str_C390 { union { SS_C390 s; unsigned int w; } h; int size; char* data; } Str_C390;
typedef struct Menu_C390 { char p0[0x48]; Str_C390 name; char p54[0x38]; int sel; } Menu_C390;
typedef struct Remap_C390 { unsigned short from; unsigned short to; } Remap_C390;
typedef struct Entry_C390 { unsigned short key; char p2[2]; Remap_C390* data; int count; } Entry_C390;
typedef struct Item_C390 { char p0[2]; unsigned short keys[4]; unsigned char flags; char pB; } Item_C390;
typedef struct Table_C390 { Item_C390* items; int p4; Entry_C390* data; int count; } Table_C390;
typedef struct Self_C390 {
    char p0[0x4C];
    Menu_C390* menu;
    int max;
#if REGION_PAL || REGION_KOR
    int f54;
    char p58[0xC];
    int f64;
    char p68[0x18];
#else
    char p54[0x24];
#endif
    int* types;
    char p7C[0xC];
    int* index;
    char p8C[4];
    Table_C390* tab;
    char p94[4];
    Entry_C390* cur;
    unsigned char b9C;
    char p9D[0x44];
    unsigned char bE1;
    char pE2[2];
    unsigned int flags;
} Self_C390;
typedef struct Arg_C390 { char p0[0x10]; int id; } Arg_C390;

#if 0 /* merge_units */
extern void GuiKeyboard_Close(Self_C390* self, int v);
#endif /* merge_units */

#if 0 /* merge_units */
extern void GuiKeyboard_Relabel(Self_C390* self, unsigned int flags);
#endif /* merge_units */



#if 0 /* merge_units */
extern int GuiKeyboard_GetModifierIndex(Self_C390* self, Item_C390* it);
#endif /* merge_units */





#if 0 /* merge_units */
extern int GuiKeyboard_IsCharAllowed(Self_C390* self, unsigned char c);
#endif /* merge_units */

#if 0 /* merge_units */
extern void GuiTextEditWidget_SetCursorPos(Menu_C390* m, int sel);
#endif /* merge_units */

#if 0 /* merge_units */
extern void GuiTextEditWidget_RemoveCharAtCursor(Menu_C390* m, int sel);
#endif /* merge_units */

#if 0 /* merge_units */
extern void GuiTextEditWidget_InsertAtCursor(Menu_C390* m, char* s);
#endif /* merge_units */

extern void GuiWidget_SendParentsMessage(Self_C390* self, int a, int b, int c);
extern int GuiWidget_onMessage(Self_C390* self, Arg_C390* arg, unsigned short msg, int a3, int param);

static inline int StrSize(Str_C390* s) { return (s->h.w & 1) ? s->size : (unsigned char)s->h.s.len; }

static inline Entry_C390* Lookup(Self_C390* o, Item_C390* it)
{ extern int GuiKeyboard_GetModifierIndex(Self_C390* self, Item_C390* it); /* merge_units */
    int k = GuiKeyboard_GetModifierIndex(o, it);
    if (it->flags & (4 << k)) {
        Table_C390* t = o->tab;
        int i;
        for (i = 0; i < t->count; i++) {
            if (it->keys[k] == t->data[i].key) return &t->data[i];
        }
    }
    return 0;
}

static inline unsigned char RemapKey(Self_C390* o, Item_C390* it)
{ extern int GuiKeyboard_GetModifierIndex(Self_C390* self, Item_C390* it); /* merge_units */
    int k = GuiKeyboard_GetModifierIndex(o, it);
    unsigned short key = it->keys[k];
    Entry_C390* m = o->cur;
    if (m) {
        int i;
        for (i = 0; i < m->count; i++) {
            if (key == m->data[i].from) return CharMap_Lookup(m->data[i].to);
        }
        return 0xFF;
    }
    return CharMap_Lookup(key);
}

#if REGION_PAL || REGION_KOR
#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_ctor_basicstringR(Str_C390* d, Str_C390* s);
#endif /* merge_units */

extern int func_pal_0041ED90(void* s);
#if 0 /* merge_units */
extern void String_Dtor(Str_C390* s, int f);
#endif /* merge_units */

#endif
int GuiKeyboard_HandleEvent(Self_C390* self, Arg_C390* arg, unsigned short msg, int a3, int param)
{ extern void GuiKeyboard_Close(Self_C390* self, int v); extern void GuiKeyboard_Relabel(Self_C390* self, unsigned int flags); extern int GuiKeyboard_GetModifierIndex(Self_C390* self, Item_C390* it); extern int GuiKeyboard_IsCharAllowed(Self_C390* self, unsigned char c); extern void GuiTextEditWidget_SetCursorPos(Menu_C390* m, int sel); extern void GuiTextEditWidget_RemoveCharAtCursor(Menu_C390* m, int sel); extern void GuiTextEditWidget_InsertAtCursor(Menu_C390* m, char* s); extern void std_basic_string_char_char_traits_char_ctor_basicstringR(Str_C390* d, Str_C390* s); extern void String_Dtor(Str_C390* s, int f); /* merge_units */
    if (msg == 0x2000) {
        GuiKeyboard_Close(self, 0);
        return 1;
    }
    if (msg == 2) {
        int id = arg->id;
        unsigned char ok;
        Entry_C390* prev = self->cur;
        if (id != -1) {
            unsigned char ch = 0xFF;
            unsigned char found;
            int type;
            ok = 1;
            found = 0;
            type = self->types[id];
            switch (type) {
            case 0x3EC:
            case 0x428:
                if (self->b9C) {
                    GuiKeyboard_Relabel(self, (self->flags & 4) ? self->flags & ~4 : self->flags | 4);
#if REGION_KOR
                    self->cur = 0;
#endif
                } else {
                    ok = 0;
                }
                break;
            case 0x39:
                GuiKeyboard_Relabel(self, (self->flags & 2) ? self->flags & ~2 : self->flags | 2);
                break;
            case 0x3EA:
            case 0x408:
                if (self->flags & 1) {
                    GuiKeyboard_Relabel(self, self->flags & ~1);
                    self->bE1 = 0;
                } else {
                    GuiKeyboard_Relabel(self, self->flags | 1);
                    self->bE1 = 1;
                }
                break;
            case 0x2A:
#if REGION_KOR
                self->cur = 0;
                if (self->menu) GuiTextEditWidget_RemoveCharAtCursor(self->menu, 0);
#else
                if (self->menu) GuiTextEditWidget_RemoveCharAtCursor(self->menu, 0);
                self->cur = 0;
#endif
                break;
            case 0x28:
                GuiKeyboard_Close(self, 1);
                break;
            case 0x4F:
                GuiTextEditWidget_SetCursorPos(self->menu, self->menu->sel + 1);
                self->cur = 0;
                break;
            case 0x50:
                if (self->menu->sel != 0) GuiTextEditWidget_SetCursorPos(self->menu, self->menu->sel - 1);
                self->cur = 0;
                break;
            default:
                ok = 0;
                found = 1;
                {
                    int idx = self->index[id];
                    if (idx != -1) {
                        Item_C390* it = &self->tab->items[idx];
                        int slot = GuiKeyboard_GetModifierIndex(self, it);
                        if (it->flags & (4 << slot)) {
#if REGION_PAL || REGION_KOR
                            if (self->cur == Lookup(self, it)) {
                                self->cur = 0;
                            } else {
                                self->cur = Lookup(self, it);
                            }
#else
                            self->cur = Lookup(self, it);
#endif
                        } else {
                            ch = RemapKey(self, it);
                            self->cur = 0;
                        }
                    }
                }
                break;
            }
            if (prev != self->cur) GuiKeyboard_Relabel(self, self->flags);
            if (self->menu && found && ch != 0xFF) {
#if REGION_PAL || REGION_KOR
#if REGION_KOR
                char buf[16]; /* Korean: a wider character buffer, declared first */
#endif
                Str_C390 s;
                unsigned char allowed = 0;
                std_basic_string_char_char_traits_char_ctor_basicstringR(&s, &self->menu->name);
                if (func_pal_0041ED90(&s) && self->f54 - StrSize(&s) > self->f64) {
                    allowed = GuiKeyboard_IsCharAllowed(self, ch);
                }
                if (allowed && StrSize(&self->menu->name) < self->max) {
#if !REGION_KOR
                    char buf[2];
#endif
                    buf[0] = ch;
                    buf[1] = 0;
                    GuiTextEditWidget_InsertAtCursor(self->menu, buf);
                    ok = 1;
                } else {
                    ok = 0;
                }
                if (self->bE1) GuiKeyboard_Relabel(self, (self->flags & 1) ? self->flags & ~1 : self->flags | 1);
                self->bE1 = 0;
                String_Dtor(&s, 0);
#else
                if ((unsigned char)GuiKeyboard_IsCharAllowed(self, ch) && StrSize(&self->menu->name) < self->max) {
                    char buf[2];
                    buf[0] = ch;
                    buf[1] = 0;
                    GuiTextEditWidget_InsertAtCursor(self->menu, buf);
                    ok = 1;
                } else {
                    ok = 0;
                }
                if (self->bE1) GuiKeyboard_Relabel(self, (self->flags & 1) ? self->flags & ~1 : self->flags | 1);
                self->bE1 = 0;
#endif
            }
            if (ok) {
                GuiWidget_SendParentsMessage(self, 0x10, 1, 0);
            } else {
                GuiWidget_SendParentsMessage(self, 0x10, 4, 0);
            }
            return 1;
        }
    }
    if (msg == 0x10 && a3 == 1) return 1;
    return GuiWidget_onMessage(self, arg, msg, a3, param);
}
static inline void merge_flush_func_0032C390(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032C390 */

/* merge_units: begin func_0032C860 */
#pragma push /* merge_units */
typedef struct Kb_32C860 { char pad[0x94]; int mods; } Kb_32C860;
typedef struct Self_32C860 {
    char p0[REGION_KSEL(REGION_SEL(0x9C, 0xa4), 0xa4)];
    unsigned char b9C;
    char p9D[0x44];
    unsigned char bE1;
    char pE2[2];
    unsigned int flags;
    unsigned int mods;
} Self_32C860;
extern unsigned char D_0055A701;
extern Kb_32C860 nDevices_mKeyboard;
extern void GuiWidget_onAdvanceTime(Self_32C860* self);
#if 0 /* merge_units */
extern void GuiKeyboard_Relabel(Self_32C860* self, unsigned int flags);
#endif /* merge_units */





#if 0 /* merge_units */
extern void GuiKeyboard_UpdateStateKeys(Self_32C860* self);
#endif /* merge_units */


void GuiKeyboard_Update(Self_32C860* self)
{ extern void GuiKeyboard_Relabel(Self_32C860* self, unsigned int flags); extern void GuiKeyboard_UpdateStateKeys(Self_32C860* self); /* merge_units */
    Kb_32C860* k;
    GuiWidget_onAdvanceTime(self);
    k = &nDevices_mKeyboard;
    if (D_0055A701) {
        int m = k->mods;
        unsigned int f = 0;
        unsigned char changed;
#if !REGION_KOR /* Korean: the alternate-layout modifier keys are not polled */
        if (self->b9C && ((m & 4) || (m & 0x40))) f |= 4;
#endif
        if ((m & 2) || (m & 0x20)) f |= 1;
        changed = 0;
        if ((f & self->flags) != f) {
            if (f & 1) self->bE1 = 0;
            self->flags |= f;
            changed = 1;
        }
        if (self->mods != f) {
            if (!(f & 1) && (self->mods & 1)) {
                self->bE1 = 0;
                self->flags &= ~1;
                changed = 1;
            }
            if (!(f & 4) && (self->mods & 4)) {
                self->flags &= ~4;
                changed = 1;
            }
        }
        self->mods = f;
        if (changed) GuiKeyboard_Relabel(self, self->flags);
    }
    GuiKeyboard_UpdateStateKeys(self);
}
static inline void merge_flush_func_0032C860(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032C860 */

/* merge_units: begin func_0032C9A0 */
#pragma push /* merge_units */
typedef struct Mgr { char pad[0x68]; unsigned int flags; } Mgr;
extern void GuiWidget_onSleep(void* self);
#if 0 /* merge_units */
extern Mgr* Gui_Canvas(void);
#endif /* merge_units */



#if 0 /* merge_units */
extern void GuiWidget_SendMessage(void* self, Mgr* mgr, int a, int b, int c);
#endif /* merge_units */


/* Runs base setup, clears manager flag 0x40, then registers self with the manager. */
void GuiKeyboard_Sleep(void* self)
{ extern Mgr* Gui_Canvas(void); extern void GuiWidget_SendMessage(void* self, Mgr* mgr, int a, int b, int c); /* merge_units */
    GuiWidget_onSleep(self);
    Gui_Canvas()->flags &= ~REGION_KSEL(0x40, 0x20);
    GuiWidget_SendMessage(self, Gui_Canvas(), 0x10, 3, 0);
}
static inline void merge_flush_func_0032C9A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032C9A0 */

/* merge_units: begin func_0032CA00 */
#pragma push /* merge_units */
#pragma cplusplus on

struct VC_32CA00 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); };
struct W_32CA00;
struct Stack_32CA00 { char p0[0x20]; W_32CA00* focus; char p24[0x44]; unsigned int flags; };
struct Vec_32CA00 { int p0; int p4; W_32CA00** data; };
struct Menu_32CA00 { char p0[0x78]; char* slider; };
struct Self_32CA00 {
    char p0[0x20];
    W_32CA00* focus;
    char p24[0x28];
    Menu_32CA00* menu;
    char p50[REGION_KSEL(REGION_SEL(0xC, 0x10), 0x10)];
    int sel;
#if REGION_KOR || REGION_PAL
    int kor64;
#endif
    Vec_32CA00 vec;
    char p6C[0x75];
    unsigned char bE1;
    char pE2[6];
    unsigned int mods;
};

extern "C" {
void GuiWidget_onWake(Self_32CA00* self);
#if 0 /* merge_units */
void GuiKeyboard_Relabel(Self_32CA00* self, unsigned int flags);
#endif /* merge_units */
namespace mu_func_0032CA00 { extern "C" void GuiKeyboard_Relabel(Self_32CA00* self, unsigned int flags); } /* merge_units */
#define GuiKeyboard_Relabel mu_func_0032CA00::GuiKeyboard_Relabel /* merge_units */




#if 0 /* merge_units */
Stack_32CA00* Gui_Canvas(void);
#endif /* merge_units */
namespace mu_func_0032CA00 { extern "C" Stack_32CA00* Gui_Canvas(void); } /* merge_units */
#define Gui_Canvas mu_func_0032CA00::Gui_Canvas /* merge_units */




W_32CA00*** std_vector_pod_int_data(Vec_32CA00* v);
#if 0 /* merge_units */
VC_32CA00* GuiWidget_GetInterface(W_32CA00* w);
#endif /* merge_units */
namespace mu_func_0032CA00 { extern "C" VC_32CA00* GuiWidget_GetInterface(W_32CA00* w); } /* merge_units */
#define GuiWidget_GetInterface mu_func_0032CA00::GuiWidget_GetInterface /* merge_units */




#if 0 /* merge_units */
int GuiKeyboard_IsSpecialKey(Self_32CA00* self, W_32CA00* w);
#endif /* merge_units */
namespace mu_func_0032CA00 { extern "C" int GuiKeyboard_IsSpecialKey(Self_32CA00* self, W_32CA00* w); } /* merge_units */
#define GuiKeyboard_IsSpecialKey mu_func_0032CA00::GuiKeyboard_IsSpecialKey /* merge_units */

}

static inline float clamp01(float x) { float lo = 0.0f; float hi = 1.0f; asm { max.s lo, x, lo; min.s lo, lo, hi } return lo; }

static inline W_32CA00* At(Vec_32CA00* v, int i) { return (*std_vector_pod_int_data(v))[i]; }

static inline void Focus(Self_32CA00* self, W_32CA00* w)
{
    Stack_32CA00* ss = Gui_Canvas();
    if (w != ss->focus) {
        if (ss->focus) GuiWidget_GetInterface(ss->focus)->v8();
        ss->focus = w;
        if (w) {
            if (!GuiKeyboard_IsSpecialKey(self, w)) GuiWidget_GetInterface(w)->v7();
        }
    }
}

extern "C" void GuiKeyboard_Wake(Self_32CA00* self)
{
    GuiWidget_onWake(self);
    self->sel = 0;
    self->bE1 = 0;
    self->mods = 0;
    GuiKeyboard_Relabel(self, 0);
    Gui_Canvas();
    Focus(self, At(&self->vec, self->sel));
    self->focus = self->vec.data[self->sel];
    Gui_Canvas()->flags |= REGION_KSEL(0x40, 0x20);
    {
        char* s = self->menu->slider;
        if (s) *(float*)(s + 0x54) = clamp01(0.2f);
    }
}
#undef GuiKeyboard_Relabel /* merge_units */
#undef Gui_Canvas /* merge_units */
#undef GuiWidget_GetInterface /* merge_units */
#undef GuiKeyboard_IsSpecialKey /* merge_units */
static inline void merge_flush_func_0032CA00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032CA00 */

/* merge_units: begin func_0032CB40 */
#pragma push /* merge_units */
/* GuiKeyboard_onAdd: build the on-screen keyboard: collect the key widgets of the five rows, then fill the
 * up/down/left/right neighbour tables and the label table for every key. */
#pragma cplusplus on
#include "gui_traversal_types.h"

struct KW {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual int IsA(void* type);
    char pad4[0x10 - 4];
    int index;            /* 0x10 */
    unsigned short flags; /* 0x14 */
    char pad16[0x28 - 0x16];
    ChildList children;   /* 0x28 */
    char pad34[0x88 - 0x34];
    unsigned char b88;
};
struct PVec { unsigned int cap; unsigned int count; KW** data; int pad; };
struct PIt { KW** p; };
struct IVec { unsigned int cap; unsigned int count; int* data; int pad; };
struct KSelf {
    char pad0[0x48];
    KW* w48;
    KW* w4C;
    char pad50[REGION_KSEL(REGION_SEL(4, 8), 8)];
    int x54;
    int x58;
    char pad5C[REGION_KSEL(REGION_SEL(4, 8), 8)];
    PVec keys;     /* 0x60 */
    IVec labels;   /* 0x70 */
    char pad80[0xA0 - 0x80];
    IVec up;       /* 0xA0 */
    IVec down;     /* 0xB0 */
    IVec left;     /* 0xC0 */
    IVec right;    /* 0xD0 */
};

extern "C" {
void GuiWidget_onAdd(KSelf* self);
KW* GuiWidget_FindChild_charP(KSelf* self, char* name);
void std_list_deleter_voidPtr_begin_void(ChildIterator* result, ChildList* list);
void std_list_GuiWidgetPtr_generic_iterator_ctor(ChildIterator* result, const ChildIterator* source);
void std_list_GuiWidgetPtr_end(ChildIterator* result, ChildList* list);
void cLListIterator_GuiWidgetPtr_ctor_listR(ChildIterator* result, const ChildIterator* source);
#if 0 /* merge_units */
void PtrVector_PushBack_32D0B0(PVec* v, KW** w);
#endif /* merge_units */
int PtrVector_PushBack_32D0B0(PtrVec* v, int* value); /* merge_units */
namespace mu_func_0032CB40 { extern "C" void PtrVector_PushBack_32D0B0(PVec* v, KW** w); } /* merge_units */
#define PtrVector_PushBack_32D0B0 mu_func_0032CB40::PtrVector_PushBack_32D0B0 /* merge_units */



#if 0 /* merge_units */
KW** PtrVector_Begin_32D0A0(PVec* v);
#endif /* merge_units */
int* PtrVector_Begin_32D0A0(PtrVec* v); /* merge_units */
namespace mu_func_0032CB40 { extern "C" KW** PtrVector_Begin_32D0A0(PVec* v); } /* merge_units */
#define PtrVector_Begin_32D0A0 mu_func_0032CB40::PtrVector_Begin_32D0A0 /* merge_units */



#if 0 /* merge_units */
void PtrVector_Pointer2Iterator_32D090(PIt* out, PVec* v, KW*** p);
#endif /* merge_units */
void PtrVector_Pointer2Iterator_32D090(Iter* out, void* self, Iter* src); /* merge_units */
namespace mu_func_0032CB40 { extern "C" void PtrVector_Pointer2Iterator_32D090(PIt* out, PVec* v, KW*** p); } /* merge_units */
#define PtrVector_Pointer2Iterator_32D090 mu_func_0032CB40::PtrVector_Pointer2Iterator_32D090 /* merge_units */



#if 0 /* merge_units */
void PtrVector_End_32D050(PIt* out, PVec* v);
#endif /* merge_units */
void PtrVector_End_32D050(Iter* out, PtrVec* v); /* merge_units */
namespace mu_func_0032CB40 { extern "C" void PtrVector_End_32D050(PIt* out, PVec* v); } /* merge_units */
#define PtrVector_End_32D050 mu_func_0032CB40::PtrVector_End_32D050 /* merge_units */



#if 0 /* merge_units */
void PtrVector_IteratorCopy_32D040(PIt* out, PIt* in);
#endif /* merge_units */
Word* PtrVector_IteratorCopy_32D040(Word* dst, Word* src); /* merge_units */
namespace mu_func_0032CB40 { extern "C" void PtrVector_IteratorCopy_32D040(PIt* out, PIt* in); } /* merge_units */
#define PtrVector_IteratorCopy_32D040 mu_func_0032CB40::PtrVector_IteratorCopy_32D040 /* merge_units */



void std_vector_int_push_back(IVec* v, int* value);
int Loc_GetLanguage(void);
#if 0 /* merge_units */
void GuiKeyboard_ApplyLayout(KSelf* self, int lang);
#endif /* merge_units */
struct KbSelf; /* merge_units */
void GuiKeyboard_ApplyLayout(KbSelf* self, unsigned char mode); /* merge_units */
namespace mu_func_0032CB40 { extern "C" void GuiKeyboard_ApplyLayout(KSelf* self, int lang); } /* merge_units */
#define GuiKeyboard_ApplyLayout mu_func_0032CB40::GuiKeyboard_ApplyLayout /* merge_units */



extern char* D_00492650;
extern char* D_00492648;
extern char* D_00492640;
extern char D_004A9870[];
extern char D_004A9880[];
extern char D_004A7520[];
extern int D_004B8970[5];
extern int* D_00492660[5];
extern int* D_00492680[5];
extern int* D_004926A0[5];
}

static inline bool Ne(KW** a, PIt* b) { return !(a == b->p); }

extern "C" void GuiKeyboard_onAdd(KSelf* self)
{
    ChildIterator end2, end;
    int t1, t2, t3, t4;
    PIt end3;
    ChildIterator begin, begin2;
    PIt it;
    ChildIterator rawBegin, rawBegin2, rawEnd2, rawEnd;
    KW** first;
    PIt rawEnd3;
    int start[5];
    GuiWidget_onAdd(self);
    self->x54 = 0;
    self->x58 = 0;
    KW* kb = GuiWidget_FindChild_charP(self, D_00492650);
    if (!kb)
        return;
    {
        ChildList* rows = &kb->children;
        /* declaration order picks the saved registers (keys s4, k s3, row s2, key s1) */
        ChildList* keys;
        KW* k;
        ChildNode* row;
        ChildNode* key;
        int ri;
        if (rows->count != 5)
            return;
        std_list_deleter_voidPtr_begin_void(&rawBegin, rows);
        std_list_GuiWidgetPtr_generic_iterator_ctor(&begin, &rawBegin);
        row = begin.node;
        std_list_GuiWidgetPtr_end(&rawEnd, rows);
        cLListIterator_GuiWidgetPtr_ctor_listR(&end, &rawEnd);
        ri = 0;
        while (row != end.node) {
            KW* rw = (KW*)row->widget;
            int n = D_004B8970[ri];
            keys = &rw->children;
            if (n != rw->children.count)
                return;
            std_list_deleter_voidPtr_begin_void(&rawBegin2, keys);
            std_list_GuiWidgetPtr_generic_iterator_ctor(&begin2, &rawBegin2);
            key = begin2.node;
            std_list_GuiWidgetPtr_end(&rawEnd2, keys);
            cLListIterator_GuiWidgetPtr_ctor_listR(&end2, &rawEnd2);
            while (key != end2.node) {
                k = (KW*)key->widget;
                k = (k && k->IsA(D_004A9870)) ? k : 0;
                if (!k)
                    return;
                PtrVector_PushBack_32D0B0(&self->keys, (KW**)&key->widget);
                key = key->next;
                std_list_GuiWidgetPtr_end(&rawEnd2, keys);
                cLListIterator_GuiWidgetPtr_ctor_listR(&end2, &rawEnd2);
            }
            row = row->next;
            ri++;
            std_list_GuiWidgetPtr_end(&rawEnd, rows);
            cLListIterator_GuiWidgetPtr_ctor_listR(&end, &rawEnd);
        }
    }
    {
        int row, col;
        {
            int i, sum = 0;
            for (i = 0; i < 5; i++) {
                start[i] = sum;
                sum += D_004B8970[i];
            }
        }
        row = 0;
        col = 0;
        first = PtrVector_Begin_32D0A0(&self->keys);
        PtrVector_Pointer2Iterator_32D090(&it, &self->keys, &first);
        KW** p = it.p;
        PtrVector_End_32D050(&rawEnd3, &self->keys);
        PtrVector_IteratorCopy_32D040(&end3, &rawEnd3);
        if (Ne(p, &end3)) {
            do {
                int u, d, l, r, x, y;
                u = row == 0 ? 4 : row - 1;
                d = row == 4 ? 0 : row + 1;
                x = D_004926A0[row][col];
                y = D_00492680[row][col];
                t1 = y + start[u];
                std_vector_int_push_back(&self->up, &t1);
                t2 = x + start[d];
                std_vector_int_push_back(&self->down, &t2);
                l = col == 0 ? D_004B8970[row] - 1 : col - 1;
                r = col == D_004B8970[row] - 1 ? 0 : col + 1;
                t3 = l + start[row];
                std_vector_int_push_back(&self->left, &t3);
                t4 = r + start[row];
                std_vector_int_push_back(&self->right, &t4);
                (*p)->index = col + start[row];
                std_vector_int_push_back(&self->labels, &D_00492660[row][col]);
                col++;
                if (col == D_004B8970[row]) {
                    col = 0;
                    row++;
                }
                p++;
                PtrVector_End_32D050(&rawEnd3, &self->keys);
                PtrVector_IteratorCopy_32D040(&end3, &rawEnd3);
            } while (Ne(p, &end3));
        }
    }
    GuiKeyboard_ApplyLayout(self, REGION_KSEL(Loc_GetLanguage(), 0)); /* Korean: always layout 0 */
    {
        KW* w = GuiWidget_FindChild_charP(self, D_00492648);
        w = (w && w->IsA(D_004A9880)) ? w : 0;
        self->w4C = w;
    }
    if (self->w4C) {
        self->w4C->flags &= ~0x80;
        self->w4C->b88 = 1;
    }
    {
        KW* w = GuiWidget_FindChild_charP(self, D_00492640);
        w = (w && w->IsA(D_004A7520)) ? w : 0;
        self->w48 = w;
    }
}
#undef PtrVector_PushBack_32D0B0 /* merge_units */
#undef PtrVector_Begin_32D0A0 /* merge_units */
#undef PtrVector_Pointer2Iterator_32D090 /* merge_units */
#undef PtrVector_End_32D050 /* merge_units */
#undef PtrVector_IteratorCopy_32D040 /* merge_units */
#undef GuiKeyboard_ApplyLayout /* merge_units */
static inline void merge_flush_func_0032CB40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032CB40 */

/* merge_units: begin PtrVector_IteratorCopy_32D040 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Pointer-vector helpers (iterator copy, end(), push_back).
 */


#if 0 /* merge_units */
extern int std_vector_pod_int_insert(PtrVec* v, int* pos, int count, int* value);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Elem4ResizeVector; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Elem4; /* merge_units */
#pragma pop /* merge_units */
void std_vector_pod_int_insert(struct Elem4ResizeVector* v, struct Elem4* pos, unsigned int n, const struct Elem4* value); /* merge_units */



Word* PtrVector_IteratorCopy_32D040(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

/* end() */
void PtrVector_End_32D050(Iter* out, PtrVec* v) {
    out->p = v->data + v->count;
}

/* push_back */
int std_vector_GuiWidgetPtr_push_back(PtrVec* v, int* value) { extern int std_vector_pod_int_insert(PtrVec* v, int* pos, int count, int* value); /* merge_units */
    return std_vector_pod_int_insert(v, v->data + v->count, 1, value);
}

void PtrVector_Pointer2Iterator_32D090(Iter* out, void* self, Iter* src) {
    out->p = src->p;
}

/* begin() */
int* PtrVector_Begin_32D0A0(PtrVec* v) {
    return v->data;
}

/* push_back */
int PtrVector_PushBack_32D0B0(PtrVec* v, int* value) { extern int std_vector_pod_int_insert(PtrVec* v, int* pos, int count, int* value); /* merge_units */
    return std_vector_pod_int_insert(v, v->data + v->count, 1, value);
}
static inline void merge_flush_PtrVector_IteratorCopy_32D040(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end PtrVector_IteratorCopy_32D040 */

/* merge_units: begin func_0032D0D0 */
#pragma push /* merge_units */
/* PAL: built with strength reduction on (the US text keeps its pragma and hand-written offsets). The two
 * special-key loops are plain indexed `for` loops that the compiler reduces itself; the widget/type/index
 * vectors are indexed with an unsigned value (vector operator[] takes size_type), which it does not reduce. */
#if !REGION_PAL && !REGION_KOR
#pragma opt_strength_reduction off
#endif
#define KB_IDX(i) REGION_KSEL(REGION_SEL(i, (unsigned int)(i)), (unsigned int)(i))
typedef struct KbEntry {
    unsigned char key;
    char p1[5];
    unsigned short a;
    unsigned short b;
    char pA[2];
} KbEntry;

typedef struct KbTable {
    KbEntry *items;
    int count;
    int p8;
    int pC;
} KbTable;

typedef struct KbSelf {
    char p0[0x64];
#if REGION_PAL || REGION_KOR
    int hash;
    char p68[4];
#endif
    int count;
    void **widgets;
    char p6C[0x8];
    int count74;
    int *types;
    char p7C[0x4];
    char vec80[0x8];
    int *index;
    char p8C[0x4];
    KbTable *tab;
    int mode;
    int f98;
    unsigned char b9C;
} KbSelf;

#if 0 /* merge_units */
extern KbTable D_0052AF60[];
#endif /* merge_units */
extern char D_0052AF60 []; /* merge_units */
#define D_0052AF60 (*(KbTable (*)[])&D_0052AF60) /* merge_units */



extern int D_004926C0;
extern void std_vector_pod_int_resize(void *v, int n, int *fill);
#if 0 /* merge_units */
extern void GuiTextWidget_SetText(void *w, char *s, int a, int b);
#endif /* merge_units */

#if 0 /* merge_units */
extern void GuiKeyboard_Relabel(KbSelf *self, unsigned int flags);
#endif /* merge_units */



#if REGION_PAL || REGION_KOR
typedef struct KbPalPair { unsigned short a; unsigned short b; } KbPalPair;
typedef struct KbPalSpecial { unsigned short id; KbPalPair *pairs; int count; } KbPalSpecial;
extern int func_pal_00332A50(int h, unsigned short c);
#endif

#if REGION_KOR
/* Korean build: the three arrays are read through an accessor of the embedded vectors (hoisted data-pointer addresses) */
typedef struct KbVec { int x0; int count; void *data; } KbVec;
static inline void **KbDataP(KbVec *v) { return &v->data; }
#undef KB_INDEX /* merge_units */
#define KB_INDEX(s) (*(int **)KbDataP((KbVec *)((char *)(s) + 0x88)))
#define KB_TYPES(s) (*(int **)KbDataP((KbVec *)((char *)(s) + 0x78)))
#define KB_WIDGETS(s) (*(void ***)KbDataP((KbVec *)((char *)(s) + 0x68)))
#undef KB_IDX
#define KB_IDX(i) (unsigned int)(i)
#else
#undef KB_INDEX /* merge_units */
#define KB_INDEX(s) ((s)->index)
#undef KB_TYPES /* merge_units */
#define KB_TYPES(s) ((s)->types)
#undef KB_WIDGETS /* merge_units */
#define KB_WIDGETS(s) ((s)->widgets)
#endif
void GuiKeyboard_ApplyLayout(KbSelf *self, unsigned char mode)
{ extern void GuiTextWidget_SetText(void *w, char *s, int a, int b); extern void GuiKeyboard_Relabel(KbSelf *self, unsigned int flags); /* merge_units */
    int i;
    int j;
    int off;
    self->f98 = 0;
    self->mode = mode;
    self->tab = &D_0052AF60[mode];
    std_vector_pod_int_resize(self->vec80, *(volatile int *)&self->count, &D_004926C0);
    for (i = 0; i < *(volatile int *)&self->count; i++)
        KB_INDEX(self)[KB_IDX(i)] = -1;
    if (self->count == self->count74) {
        if (self->tab) {
            self->b9C = 0;
#if REGION_KOR
            { /* Korean: block-scope counter (register order) */
            int kbi;
#define KB_I kbi
#else
#define KB_I i
#endif
            for (KB_I = 0; KB_I < self->count; KB_I++) {
                KbTable *t;
                KbEntry *e;
                int key;
                int n;
                t = self->tab;
                n = t->count;
                j = 0;
                if (j < n) {
                    e = t->items;
                    key = KB_TYPES(self)[KB_IDX(KB_I)];
                    do {
                        if (e->key == key) {
                            KB_INDEX(self)[KB_IDX(KB_I)] = j;
                            GuiTextWidget_SetText(KB_WIDGETS(self)[KB_IDX(KB_I)], D_004B8CF0, 0, j);
                            break;
                        }
                        j++;
                        e++;
                    } while (j < n);
                }
            }
#if REGION_KOR
            }
#endif
#undef KB_I
            {
                int k;
                int off;
                k = 0;
                if (k < self->tab->count) {
                    off = 0;
                    do {
                        KbEntry *e = (KbEntry *)((char *)self->tab->items + off);
                        if (e->a != 0xFFFF || e->b != 0xFFFF)
                            self->b9C = 1;
                        k++;
                        off += sizeof(KbEntry);
                    } while (k < self->tab->count);
                }
            }
        }
        GuiKeyboard_Relabel(self, 0);
#if REGION_PAL || REGION_KOR
        /* PAL layout hash */
        self->hash = 1;
        {
            int i2;
            int off2;
            int k;
            i2 = 0;
            if (i2 < self->tab->count) {
                off2 = 0;
                do {
                    KbEntry e;
                    unsigned short *p;
                    e = *(KbEntry *)((char *)self->tab->items + off2);
                    k = 0;
                    p = (unsigned short *)&e;
                    for (; k < 4; k++, p++)
                        self->hash = func_pal_00332A50(self->hash, p[1]);
                    i2++;
                    off2 += sizeof(KbEntry);
                } while (i2 < self->tab->count);
            }
            {
                int i3;
                int k3;
                for (i3 = 0; i3 < self->tab->pC; i3++) {
                    KbPalSpecial sp;
                    sp = ((KbPalSpecial *)self->tab->p8)[i3];
                    self->hash = func_pal_00332A50(self->hash, sp.id);
                    for (k3 = 0; k3 < sp.count; k3++) {
                        KbPalPair pr;
                        pr = sp.pairs[k3];
                        self->hash = func_pal_00332A50(self->hash, pr.a);
                        self->hash = func_pal_00332A50(self->hash, pr.b);
                    }
                }
            }
        }
#endif
    }
}
#undef KB_IDX
#undef D_0052AF60 /* merge_units */
static inline void merge_flush_func_0032D0D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032D0D0 */

/* merge_units: begin func_0032D2A0 */
#pragma push /* merge_units */
typedef struct List0032D2A0 { char pad[0xC]; unsigned char flag; char padD[3]; } List0032D2A0;
typedef struct Widget0032D2A0 {
    void* vtable;
    char pad4[0x10];
    unsigned short flags;
    char pad16[0x32];
#if REGION_PAL || REGION_KOR
    int unk48, unk4C, unk50, palU54, unk54, unk58, unk5C, pal64;
#else
    int unk48, unk4C, unk50, unk54, unk58, unk5C;
#endif
    List0032D2A0 list60;
    List0032D2A0 list70;
    List0032D2A0 list80;
    void* unk90;
    int unk94;
    int unk98;
    unsigned char unk9C;
    char pad9D[3];
    List0032D2A0 listA0;
    List0032D2A0 listB0;
    List0032D2A0 listC0;
    List0032D2A0 listD0;
    char padE0;
    unsigned char unkE1;
    char padE2[2];
    int unkE4;
} Widget0032D2A0;
extern void GuiWidget_ctor(Widget0032D2A0* w);
#if 0 /* merge_units */
extern void std_vector_GuiWidgetPtr_ctor(List0032D2A0* list);
#endif /* merge_units */
Rel * std_vector_GuiWidgetPtr_ctor(); /* merge_units */


extern void std_vector_int_ctor_void(List0032D2A0* list);
extern unsigned char D_004926B8;
extern char D_00491580[]; extern char D_004917D0[]; extern char D_00491A20[]; extern char D_004925A0[]; extern char D_00491C70[]; extern char D_00491C90[];
extern char D_00491CC0[]; extern char D_00491CF0[]; extern char D_00491D20[]; extern char D_004925D0[]; extern char D_00491F70[]; extern char D_00491FB0[];
extern char D_00491FE0[]; extern char D_00492010[]; extern char D_00492260[]; extern char D_00492600[]; extern char D_004924B0[]; extern char D_004924D0[];
extern char D_00492500[]; extern char D_00492530[]; extern char D_00492570[];
#if 0 /* merge_units */
extern void* D_0052AF60;
#endif /* merge_units */
#define D_0052AF60 (*(void **)&D_0052AF60) /* merge_units */



extern int D_0052AF64;
extern void* D_0052AF70; extern int D_0052AF74;
extern void* D_0052AF80; extern int D_0052AF84; extern void* D_0052AF88; extern int D_0052AF8C;
extern void* D_0052AF90; extern int D_0052AF94;
extern void* D_0052AFA0; extern int D_0052AFA4; extern void* D_0052AFA8; extern int D_0052AFAC;
extern void* D_0052AFB0; extern int D_0052AFB4; extern void* D_0052AFB8; extern int D_0052AFBC;
extern void* D_004925A4; extern int D_004925A8;
extern void* D_004925B0; extern int D_004925B4;
extern void* D_004925BC; extern int D_004925C0;
extern void* D_004925C8; extern int D_004925CC;
extern void* D_004925D4; extern int D_004925D8;
extern void* D_004925E0; extern int D_004925E4;
extern void* D_004925EC; extern int D_004925F0;
extern void* D_00492604; extern int D_00492608;
extern void* D_00492610; extern int D_00492614;
extern void* D_0049261C; extern int D_00492620;
extern void* D_00492628; extern int D_0049262C;
extern void* D_00492634; extern int D_00492638;
#if REGION_KOR
extern char KOR_0049EC00[]; extern void* KOR_00539130; extern int KOR_00539134;
#endif

Widget0032D2A0* GuiKeyboard_ctor(Widget0032D2A0* w)
{
    List0032D2A0 *l, *l2, *l3, *l4, *l5, *l6, *l7;
    GuiWidget_ctor(w);
    w->vtable = (void*)D_004DE790;
    l = &w->list60; std_vector_GuiWidgetPtr_ctor(l); l->flag = 1;
    l2 = &w->list70; std_vector_int_ctor_void(l2); l2->flag = 1;
    l3 = &w->list80; std_vector_int_ctor_void(l3); l3->flag = 1;
    l4 = &w->listA0; std_vector_int_ctor_void(l4); l4->flag = 1;
    l5 = &w->listB0; std_vector_int_ctor_void(l5); l5->flag = 1;
    l6 = &w->listC0; std_vector_int_ctor_void(l6); l6->flag = 1;
    l7 = &w->listD0; std_vector_int_ctor_void(l7); l7->flag = 1;
    w->unk5C = 0;
    w->unkE4 = 0;
    w->unkE1 = 0;
    w->unk98 = 0;
    w->unk9C = 0;
#if REGION_PAL || REGION_KOR
    w->pal64 = 1;
#endif
    w->flags &= ~0x20;
    w->unk48 = 0;
    w->unk4C = 0;
    w->unk54 = 0;
    w->unk58 = 0;
    w->unk50 = 0;
#if REGION_PAL || REGION_KOR
    w->palU54 = 0;
#endif
    if (D_004926B8) {
        D_004926B8 = 0;
        D_0052AF60 = D_00491580; D_0052AF64 = 0x31;
        D_0052AF70 = D_004917D0; D_0052AF74 = 0x31;
        D_0052AF80 = D_00491A20; D_0052AF84 = 0x31;
        D_0052AF88 = D_004925A0; D_0052AF8C = 4;
        D_004925A4 = D_00491C70; D_004925A8 = 7;
        D_004925B0 = D_00491C90; D_004925B4 = 0xB;
        D_004925BC = D_00491CC0; D_004925C0 = 0xB;
        D_004925C8 = D_00491CF0; D_004925CC = 0xC;
        D_0052AFA0 = D_00491D20; D_0052AFA4 = 0x31;
        D_0052AFA8 = D_004925D0; D_0052AFAC = 3;
        D_004925D4 = D_00491F70; D_004925D8 = 0xD;
        D_004925E0 = D_00491FB0; D_004925E4 = 0xB;
        D_004925EC = D_00491FE0; D_004925F0 = 0xB;
        D_0052AF90 = D_00492010; D_0052AF94 = 0x31;
        D_0052AFB0 = D_00492260; D_0052AFB4 = 0x31;
        D_0052AFB8 = D_00492600; D_0052AFBC = 5;
        D_00492604 = D_004924B0; D_00492608 = 7;
        D_00492610 = D_004924D0; D_00492614 = 0xB;
        D_0049261C = D_00492500; D_00492620 = 0xB;
        D_00492628 = D_00492530; D_0049262C = 0xD;
        D_00492634 = D_00492570; D_00492638 = 0xC;
#if REGION_KOR
        KOR_00539130 = KOR_0049EC00; KOR_00539134 = 0x31; /* Korean: one more layout (entry 14 of the layout table) */
#endif
    }
    w->unk90 = 0;
    return w;
}
#undef D_0052AF60 /* merge_units */
static inline void merge_flush_func_0032D2A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032D2A0 */

/* merge_units: begin func_0032D5E0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "nested_null_dtor.h"

extern "C" void* std_vector_imp_GuiWidgetPtr_1_dtor(void*, short);
DEFINE_NESTED_NULL_DTOR2_DECLARED_BASE(cArray_GuiWidgetPtr_dtor, std_vector_imp_GuiWidgetPtr_1_dtor)
static inline void merge_flush_func_0032D5E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032D5E0 */

/* merge_units: begin func_0032D640 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR_SHALLOW(std_vector_imp_GuiWidgetPtr_1_dtor)
static inline void merge_flush_func_0032D640(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032D640 */

/* merge_units: begin func_0032D730 */
#pragma push /* merge_units */
Rel* std_vector_GuiWidgetPtr_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
static inline void merge_flush_func_0032D730(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032D730 */

/* merge_units: begin func_0032D750 */
#pragma push /* merge_units */
typedef struct Mgr32D750 { char p0[0x14]; char set[1]; } Mgr32D750;
#if 0 /* merge_units */
extern void* Gui_Canvas(void);
#endif /* merge_units */

extern Mgr32D750* Gui_Manager(void);
extern void cLList_GuiWidgetPtr_Find(int* it, void* set, int* key);
extern void cLList_GuiWidgetPtr_End(int* it, void* set);
extern int opNe_cLListIteratorR_cLListIteratorR_6(int* a, int* b);
/* Returns o when it is the root widget or is registered with the manager, else 0. */
void* ValidateWidget_GuiWidgetP_2(void* o)
{ extern void* Gui_Canvas(void); /* merge_units */
    Mgr32D750* m;
int key[1];
int it[1];
int end[1];
    if (!o) return 0;
    if (o == Gui_Canvas()) return o;
    key[0] = (int)o;
    m = Gui_Manager();
    cLList_GuiWidgetPtr_Find(it, m->set, key);
    cLList_GuiWidgetPtr_End(end, m->set);
    return opNe_cLListIteratorR_cLListIteratorR_6(it, end) ? o : 0;
}
static inline void merge_flush_func_0032D750(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032D750 */

/* merge_units: begin GuiKeyboard_TrimString */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern int strlen(const char*);
#endif /* merge_units */

#pragma opt_rotateloops off
char* GuiKeyboard_TrimString(char* s) { extern int strlen(const char*); /* merge_units */
    int n;
    while (!((*s != 0) ^ 1) && (unsigned char)*s <= ' ') s++;
    n = strlen(s) - 1;
    while (n >= 0 && (unsigned char)s[n] <= ' ') { s[n] = 0; n--; }
    return s;
}
#pragma opt_rotateloops reset
static inline void merge_flush_GuiKeyboard_TrimString(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiKeyboard_TrimString */

/* merge_units: begin func_0032D870 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_resize.h"

/* Resize a vector of 4-byte elements. */
DEFINE_RESIZE_ELEMENT(Elem4, 4)
#pragma opt_common_subs off
DEFINE_VECTOR_RESIZE(PtrVector_Resize_32D870, Elem4, std_vector_pod_int_insert, std_vector_pod_int_erase)
#pragma opt_common_subs reset
static inline void merge_flush_func_0032D870(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032D870 */

/* merge_units: begin GuiKeyboard_32D8E0 */
#pragma push /* merge_units */
#include "types.h"
typedef struct Short0032D8E0 { unsigned long long isLong : 1; unsigned long long size : 7; } Short0032D8E0;
typedef union Str0032D8E0 { unsigned int flags; Short0032D8E0 s; struct { int f0; int length; char* data; } l; } Str0032D8E0;
extern void std_basic_string_char_char_traits_char_compare_uint_uint_charP_uint(Str0032D8E0* str, int pos, int count, const char* s, int n);
/* Compare the whole string with the C string s. */
void String_CompareCStr_32D8E0(Str0032D8E0* str, const char* s)
{
    int n = strlen(s);
    std_basic_string_char_char_traits_char_compare_uint_uint_charP_uint(str, 0, (str->flags & 1) ? str->l.length : (unsigned char)str->s.size, s, n);
}
#pragma pop /* merge_units */
/* merge_units: end GuiKeyboard_32D8E0 */

#include "region.h"
/* merge_units: begin func_0032D950 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "types.h"
#include "string_compare_range.h"

/* String compare of a substring against a buffer. */
extern "C" { char D_004B8D10[] = "string compare: pos > len"; }
DEFINE_STRING_COMPARE_RANGE(String_Compare_32D950, D_004B8D10)
static inline void merge_flush_func_0032D950(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032D950 */

/* merge_units: begin func_0032DA80 */
#pragma push /* merge_units */
#include "word_vector_erase.h"

/* Erase a range from a vector of 4-byte elements. */
DEFINE_WORD_VECTOR_ERASE(PtrVector_Erase_32DA80)
static inline void merge_flush_func_0032DA80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032DA80 */

/* merge_units: begin GuiKeyboard_32DBA0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "ptrvec_insert.h"

extern "C" { char D_004B8D30[] = "vector::insert length error\n"; }
DEFINE_PTRVEC_INSERT(Vector_Insert_32DBA0, 0x1800000, 0xC00000, D_004B8D30, D_0049AE50, 0x5C, D_0049AF00, 0x64)
static inline void merge_flush_GuiKeyboard_32DBA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiKeyboard_32DBA0 */

/* merge_units: begin func_0032E070 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_new.h"

extern "C" { char D_004B8D60[] = "guiWidget.hh"; }
extern "C" void* ConcreteWidgetClassRep_GuiKeyboard_Create(void)
{
    Widget0032D2A0* widget;
    {
        AllocGuard guard;
        widget = (Widget0032D2A0*)cMemMan_Allocate(
            0, REGION_KSEL(REGION_SEL(0xEC, 0xF4), 0xF4), D_004B8D60, 0x2A);
    }
    if (widget)
        widget = GuiKeyboard_ctor(widget);
    return widget;
}
static inline void merge_flush_func_0032E070(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032E070 */

/* merge_units: begin func_0032E120 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


int gsmCreate(void) {
    return 0;
}
static inline void merge_flush_func_0032E120(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032E120 */
