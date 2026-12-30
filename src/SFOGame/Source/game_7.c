/*
 * main/game: 12 files, 0013B0C0-0013B500
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0013B0C0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"
#include "loose00_types.h"

IntPair* cCollisionModel_FaceLocator_ctor(IntPair* p) {
    p->a = 0;
    p->b = 0;
    return p;
}

Byte3* cCollisionModel_FaceProperties_ctor(Byte3* b) {
    b->b0 = 0;
    b->b2 = 0;
    return b;
}
static inline void merge_flush_func_0013B0C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013B0C0 */

/* merge_units: begin func_0013B0E0 */
#pragma push /* merge_units */
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4;
typedef struct S { V4 a; V4 b; V4 c; V4 d; V4 e; unsigned char f; unsigned char g; unsigned char h; V4 i; } S;
/* GCC-style volatile lq/sq quad copy (c57da idiom): keeps the unfolded addiu address regs */
static inline void V4_Copy(V4* d, const V4* s) { __int128 q; __asm__ volatile("lq %0, 0(%2); sq %0, 0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }
S* cCollisionFace_opAssign(S* d, const S* s)
{
    V4_Copy(&d->a, &s->a);
    V4_Copy(&d->b, &s->b);
    V4_Copy(&d->c, &s->c);
    V4_Copy(&d->d, &s->d);
    d->f = s->f;
    V4_Copy(&d->e, &s->e);
    V4_Copy(&d->i, &s->i);
    d->g = s->g;
    d->h = s->h;
    return d;
}
static inline void merge_flush_func_0013B0E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013B0E0 */

/* merge_units: begin func_0013B160 */
#pragma push /* merge_units */
void std_list_deleter_voidPtr_end_void(Iter* out, Tree* t) {
    out->p = &t->header;
}

Word* std_list_cLosRequest_cCollisionModelList_GamePtr_generic_iterator_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

void std_list_deleter_voidPtr_begin_void(Iter* out, PtrVec* v) {
    out->p = v->data;
}
static inline void merge_flush_func_0013B160(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013B160 */

/* merge_units: begin func_0013B190 */
#pragma push /* merge_units */
#pragma cplusplus on
namespace game2_pmc { extern "C" void* cMemMan_Allocate(int pool, int size, char* file, int line); }
#define cMemMan_Allocate game2_pmc::cMemMan_Allocate
#include "payload_message_clone.h"

extern "C" { char D_0049AED0[] = "los.hh"; }
DEFINE_PAYLOAD_MESSAGE_CLONE(cLosResultReadyMessage_Clone, 0xD0, D_0049AED0, 0x1A8, cLosResultReadyMessage_vtable, cLosResult_ctor_cLosResultR)
#undef cMemMan_Allocate
static inline void merge_flush_func_0013B190(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013B190 */

/* merge_units: begin func_0013B260 */
#pragma push /* merge_units */
/* clear(): count = 0. */
void std_vector_deleter_cCollisionFace_clear(PtrVec* v) {
    v->count = 0;
}
static inline void merge_flush_func_0013B260(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013B260 */

/* merge_units: begin func_0013B270 */
#pragma push /* merge_units */
#pragma cplusplus on
struct E1EEEC0 { int w[4]; };
struct V1EEEC0 { int capacity; int count; E1EEEC0* data; };
extern "C" void* cArray_int_dtor(void* e, short flags);

extern "C" void std_vector_deleter_cArray_int_clear(V1EEEC0* v)
{
    E1EEEC0* first = v->data;
    E1EEEC0* last = first + v->count;
    while (first < last) {
        --last;
        cArray_int_dtor(last, -1);
    }
    v->count = 0;
}
static inline void merge_flush_func_0013B270(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013B270 */

/* merge_units: begin game_13B2E0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "base_dtor_chain.h"

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(cArray_int_dtor, std_vector_imp_int_1_dtor)
static inline void merge_flush_game_13B2E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end game_13B2E0 */

/* merge_units: begin func_0013B340 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "buf_holder_dtor.h"

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR_SHALLOW(std_vector_imp_int_1_dtor)
static inline void merge_flush_func_0013B340(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013B340 */

/* merge_units: begin func_0013B430 */
#pragma push /* merge_units */
typedef struct G6E13 { char pad[0x20]; char flag; char pad2[0xBF]; } G6E13;
typedef struct G6C13 { int x; int count; G6E13* arr; } G6C13;
void std_vector_deleter_cLosRequest_cCollisionModelList_Game_clear(G6C13* c)
{
    G6E13* arr = c->arr;
    G6E13* e = arr + c->count;
    while (arr < e) {
        --e;
        if (e) e->flag = 0;
    }
    c->count = 0;
}
static inline void merge_flush_func_0013B430(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013B430 */

/* merge_units: begin func_0013B480 */
#pragma push /* merge_units */
/* String object: three words, zeroed before construction. */
typedef struct StrObj {
    int w0;
    int w1;
    int w2;
} StrObj;

extern int strlen(const char* s); /* strlen */
#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_reserve(StrObj* str, int capacity);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct TStr; /* merge_units */
#pragma pop /* merge_units */
void std_basic_string_char_char_traits_char_reserve(struct TStr* self, unsigned int n); /* merge_units */
#define std_basic_string_char_char_traits_char_reserve(a0, a1) (std_basic_string_char_char_traits_char_reserve((void *)(a0), (unsigned int)(a1))) /* merge_units */


/* String constructor from a C string. */
StrObj* std_basic_string_char_char_traits_char_ctor_charP(StrObj* self, const char* cstr) {
    extern void std_basic_string_char_char_traits_char_do_replace(StrObj* str, int pos, int count, const char* first, const char* last, char alloc);
    volatile char alloc[4];
    int len;
    self->w0 = 0;
    self->w1 = 0;
    self->w2 = 0;
    len = strlen(cstr);
    std_basic_string_char_char_traits_char_reserve(self, len);
    std_basic_string_char_char_traits_char_do_replace(self, 0, 0, cstr, cstr + len, alloc[0]);
    return self;
}
#undef std_basic_string_char_char_traits_char_reserve /* merge_units */
static inline void merge_flush_func_0013B480(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013B480 */

/* merge_units: begin func_0013B500 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "string_replace_range_xd.h"

extern "C" { char D_0049AD10[] = "basic_string: out_of_range"; }
extern "C" { char D_0049AD30[] = "basic_string: length_error"; }
DEFINE_STRING_REPLACE_RANGE_XD(std_basic_string_char_char_traits_char_do_replace, D_0049AD10, D_0049AD30, D_0049ADE0, 0x5C, D_0049AE90, 0x64, D_00489BE8, D_00489BF0, Libc_Memmove, std_basic_string_char_char_traits_char_assign_charP_charP_intP, String_Dtor)
static inline void merge_flush_func_0013B500(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013B500 */

/* merge_units: begin func_0013B970 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "string_reserve.h"

extern "C" { char D_0049AD50[] = "basic_string::reserve length_error"; }
DEFINE_STRING_RESERVE(std_basic_string_char_char_traits_char_reserve, D_0049AD50, D_0049ADE0, 0x5C, D_0049AE90, 0x64)
static inline void merge_flush_func_0013B970(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013B970 */
