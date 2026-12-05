/*
 * main/GuiKeyboard: 5 files, 00329EB0-00329F60
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00329EB0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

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
void cString_opAssign(void*, void*); /* merge_units */
#define cString_opAssign(a0, a1) (cString_opAssign((void *)(a0), (void *)(a1))) /* merge_units */

#if 0 /* merge_units */
extern void cArray_Slide_opAssign(G4_B* d, G4_B* s);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct V29F60; /* merge_units */
#pragma pop /* merge_units */
struct V29F60* cArray_Slide_opAssign(struct V29F60* self, struct V29F60* o); /* merge_units */
#define cArray_Slide_opAssign(a0, a1) ((void)cArray_Slide_opAssign((void *)(a0), (void *)(a1))) /* merge_units */

void std_fill_n_Section_int_fill_n(G4_E20* p, unsigned int n, G4_E20* v)
{
    for (; n != 0; n--, p++) {
        cString_opAssign(&p->a, &v->a);
        cArray_Slide_opAssign(&p->b, &v->b);
        p->c = v->c;
    }
}
#undef cString_opAssign /* merge_units */
#undef cArray_Slide_opAssign /* merge_units */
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
typedef struct S29930 { int a, b, c; } S29930;
typedef struct V29F60_00329FD0 { int first; int count; void* buf; char flag; } V29F60_00329FD0;
typedef struct E20 { S29930 s0; V29F60_00329FD0 v; int x; } E20;
#if 0 /* merge_units */
extern void cString_opAssign(S29930* dst, S29930* src);
#endif /* merge_units */
#define cString_opAssign(a0, a1) (cString_opAssign((void *)(a0), (void *)(a1))) /* merge_units */

#if 0 /* merge_units */
extern V29F60_00329FD0* cArray_Slide_opAssign(V29F60_00329FD0* dst, V29F60_00329FD0* src);
#endif /* merge_units */
#define cArray_Slide_opAssign(a0, a1) ((V29F60_00329FD0 *)cArray_Slide_opAssign((void *)(a0), (void *)(a1))) /* merge_units */


E20* std_copy_backward_Section_copy_backward(E20* first, E20* last, E20* result)
{
    while (first < last) {
        --last;
        --result;
        cString_opAssign(&result->s0, &last->s0);
        cArray_Slide_opAssign(&result->v, &last->v);
        result->x = last->x;
    }
    return result;
}
#undef cString_opAssign /* merge_units */
#undef cArray_Slide_opAssign /* merge_units */
static inline void merge_flush_func_00329FD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00329FD0 */

/* merge_units: begin func_0032A050 */
#pragma push /* merge_units */
#include "loose02_types.h"

extern void* std_basic_string_char_char_traits_char_ctor_basicstringR(void* dst, void* src);
extern Rel* std_vector_Slide_ctor(Rel* dst, Rel* src);

/* Copy constructor. */
Rec32A050* GuiSlideShow_Section_ctor(Rec32A050* self, Rec32A050* src) {
    OwnedRel* vec;

    std_basic_string_char_char_traits_char_ctor_basicstringR(self, src);
    vec = &self->vec;
    std_vector_Slide_ctor(&vec->vec, &src->vec.vec);
    vec->owned = src->vec.owned;
    self->unk1C = src->unk1C;
    return self;
}
static inline void merge_flush_func_0032A050(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032A050 */
