/*
 * main/game: 14 files, 0013BCB0-0013BF00
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin game_13BCB0 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "types.h"
#include "short_string_copy_ctor.h"

/* Copy-construct a string. */
DEFINE_SHORT_STRING_COPY_CTOR(std_basic_string_char_char_traits_char_ctor_basicstringR)
static inline void merge_flush_game_13BCB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end game_13BCB0 */

/* merge_units: begin game_13BD40 */
#pragma push /* merge_units */
#pragma cplusplus on
struct K_0013BD40 { int a; int b; int c; };
struct P_0013BD40 { int a; int b; int c; int d; int e; int f; };
struct Q_0013BD40 { int a; int b; int c; int d; };
struct R_0013BD40 { int it; unsigned char ok; };
extern "C" { 
#if 0 /* merge_units */
void std_basic_string_char_char_traits_char_ctor_basicstringR(void* d, void* s);
#endif /* merge_units */
namespace mu_game_13BD40 { extern "C" void std_basic_string_char_char_traits_char_ctor_basicstringR(void* d, void* s); } /* merge_units */
#define std_basic_string_char_char_traits_char_ctor_basicstringR mu_game_13BD40::std_basic_string_char_char_traits_char_ctor_basicstringR /* merge_units */


#if 0 /* merge_units */
void std_make_pair_cString_cConsCommandP(P_0013BD40* d, K_0013BD40* k, int v);
#endif /* merge_units */
struct Unk0013BDE0; /* merge_units */
int std_make_pair_cString_cConsCommandP(Unk0013BDE0* self, int a1, int value); /* merge_units */
namespace mu_game_13BD40 { extern "C" void std_make_pair_cString_cConsCommandP(P_0013BD40* d, K_0013BD40* k, int v); } /* merge_units */
#define std_make_pair_cString_cConsCommandP mu_game_13BD40::std_make_pair_cString_cConsCommandP /* merge_units */


#if 0 /* merge_units */
void std_tree_pair_cString_value_compare_insert_one_pairR(R_0013BD40* r, void* m, Q_0013BD40* q);
#endif /* merge_units */
struct R1C4770; /* merge_units */
struct T1C4770; /* merge_units */
struct K1C4770; /* merge_units */
void std_tree_pair_cString_value_compare_insert_one_pairR(R1C4770* out, T1C4770* t, const K1C4770* k); /* merge_units */
namespace mu_game_13BD40 { extern "C" void std_tree_pair_cString_value_compare_insert_one_pairR(R_0013BD40* r, void* m, Q_0013BD40* q); } /* merge_units */
#define std_tree_pair_cString_value_compare_insert_one_pairR mu_game_13BD40::std_tree_pair_cString_value_compare_insert_one_pairR /* merge_units */
void* String_Dtor(void* p, short f); }
extern "C" unsigned char cKeyedRegistry_cString_cConsCommand_Register(void* m, void* key, int v)
{
    R_0013BD40 r;
    K_0013BD40 k;
    P_0013BD40 p;
    Q_0013BD40 q;
    unsigned char ok;
    std_basic_string_char_char_traits_char_ctor_basicstringR(&k, key);
    std_make_pair_cString_cConsCommandP(&p, &k, v);
    std_basic_string_char_char_traits_char_ctor_basicstringR(&q, &p);
    q.d = p.d;
    std_tree_pair_cString_value_compare_insert_one_pairR(&r, m, &q);
    ok = r.ok;
    String_Dtor(&q, 0);
    String_Dtor(&p, 0);
    String_Dtor(&k, 0);
    return ok;
}
#undef std_basic_string_char_char_traits_char_ctor_basicstringR /* merge_units */
#undef std_make_pair_cString_cConsCommandP /* merge_units */
#undef std_tree_pair_cString_value_compare_insert_one_pairR /* merge_units */
static inline void merge_flush_game_13BD40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end game_13BD40 */

/* merge_units: begin func_0013BDE0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose00_types.h"

#if 0 /* merge_units */
extern int std_basic_string_char_char_traits_char_ctor_basicstringR(Unk0013BDE0* self, int a1);
#endif /* merge_units */



/* Base init through std_basic_string_char_char_traits_char_ctor_basicstringR, then store the word at +0x0C. */
int std_make_pair_cString_cConsCommandP(Unk0013BDE0* self, int a1, int value) { extern int std_basic_string_char_char_traits_char_ctor_basicstringR(Unk0013BDE0* self, int a1); /* merge_units */
    int result;

    result = std_basic_string_char_char_traits_char_ctor_basicstringR(self, a1);
    self->unk0C = value;
    return result;
}
static inline void merge_flush_func_0013BDE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013BDE0 */

/* merge_units: begin func_0013BE20 */
#pragma push /* merge_units */
extern signed char D_004EA0D0;
extern char D_004EA0F0[];
extern char D_004EA0D8[];
#if 0 /* merge_units */
extern void std_tree_pair_cString_value_compare_ctor_valuecompareR_cAllocatorR_2(void* obj, void* a, void* b);
#endif /* merge_units */
Map * std_tree_pair_cString_value_compare_ctor_valuecompareR_cAllocatorR_2(); /* merge_units */

extern void __register_global_object(void* obj, void* dtor, void* link);
#if 0 /* merge_units */
extern void cKeyedRegistry_cString_cConsCommand_dtor(void);
#endif /* merge_units */
void* cKeyedRegistry_cString_cConsCommand_dtor(void* self, short deleteFlag); /* merge_units */


/* Returns the lazily constructed static container. */
void* cKeyedAutoRegisterObject_cString_cConsCommand_GetNonConstRegistry(void) { extern void cKeyedRegistry_cString_cConsCommand_dtor(void); /* merge_units */
    int tagA;
    int tagB;
    if (!D_004EA0D0) {
        std_tree_pair_cString_value_compare_ctor_valuecompareR_cAllocatorR_2(D_004EA0F0, &tagA, &tagB);
        __register_global_object(D_004EA0F0, cKeyedRegistry_cString_cConsCommand_dtor, D_004EA0D8);
        D_004EA0D0 = 1;
    }
    return D_004EA0F0;
}
static inline void merge_flush_func_0013BE20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013BE20 */

/* merge_units: begin game_13BE90 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "tree_node_free.h"
DEFINE_TREE_ROOT_DTOR(std_map_cString_cConsCommandPtr_dtor, std_tree_pair_cString_value_compare_destroy_nodeP_2)
static inline void merge_flush_game_13BE90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end game_13BE90 */

/* merge_units: begin func_0013BF00 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "member0_dtor.h"
DEFINE_NESTED_MEMBER0_DTOR(cKeyedRegistry_cString_cConsCommand_dtor, std_map_cString_cConsCommandPtr_dtor)
static inline void merge_flush_func_0013BF00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013BF00 */

/* merge_units: begin func_0013BF60 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" { void* cKeyedAutoRegisterObject_cString_cConsCommand_GetNonConstRegistry(void); 
#if 0 /* merge_units */
void cKeyedRegistry_cString_cConsCommand_Unregister(void* a, void* b, void* c);
#endif /* merge_units */
void cKeyedRegistry_cString_cConsCommand_Unregister(void* t, int k); /* merge_units */
namespace mu_func_0013BF60 { extern "C" void cKeyedRegistry_cString_cConsCommand_Unregister(void* a, void* b, void* c); } /* merge_units */
#define cKeyedRegistry_cString_cConsCommand_Unregister mu_func_0013BF60::cKeyedRegistry_cString_cConsCommand_Unregister /* merge_units */
void operator_delete(void* p); }
extern "C" void* cConsCommand_dtor(void* self, short del)
{
    if (self) {
        if (self) {
            cKeyedRegistry_cString_cConsCommand_Unregister(cKeyedAutoRegisterObject_cString_cConsCommand_GetNonConstRegistry(), self, self);
            if (self) String_Dtor(self, 0);
        }
        if (del > 0) operator_delete(self);
    }
    return self;
}
#undef cKeyedRegistry_cString_cConsCommand_Unregister /* merge_units */
static inline void merge_flush_func_0013BF60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013BF60 */

/* merge_units: begin func_0013BFE0 */
#pragma push /* merge_units */
/* Short-string-optimized string: bit 0 of the first byte marks heap storage. */
typedef struct SsoString {
    union {
        struct { unsigned char isLong : 1; unsigned char shortLen : 7; } s;
        int flags;
    } h;
    int longLen;
    char* longData;
} SsoString;

typedef struct Allocator { char unused; } Allocator; /* empty allocator object passed by value */

/* Replaces count characters at pos with the range [first, last). */
#if 0 /* merge_units */
extern void* std_basic_string_char_char_traits_char_do_replace(SsoString* str, int pos, int count, const char* first, const char* last, Allocator alloc);
#endif /* merge_units */


/* Assigns the range [first, last) to the string (replaces the whole contents). */
void* std_basic_string_char_char_traits_char_assign_charP_charP_intP(SsoString* str, const char* first, const char* last)
{ extern void* std_basic_string_char_char_traits_char_do_replace(SsoString* str, int pos, int count, const char* first, const char* last, Allocator alloc); /* merge_units */
    Allocator alloc;
    int len;
    if (!(str->h.flags & 1))
        len = (unsigned char)str->h.s.shortLen;
    else
        len = str->longLen;
    return std_basic_string_char_char_traits_char_do_replace(str, 0, len, first, last, alloc);
}
static inline void merge_flush_func_0013BFE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013BFE0 */

/* merge_units: begin func_0013C030 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
struct N_0013C030 { N_0013C030* left; N_0013C030* right; int f8; char val[4]; };
extern "C" {
void cMemMan_Deallocate(int pool, void* p, char* file, int line);
}
namespace mu_func_0013C030 { extern "C" /* merge_units */
void std_tree_pair_cString_value_compare_destroy_nodeP_2(void* t, N_0013C030* n)
{
    if (n->left) std_tree_pair_cString_value_compare_destroy_nodeP_2(t, n->left);
    if (n->right) std_tree_pair_cString_value_compare_destroy_nodeP_2(t, n->right);
    if (n->val) { if (n->val) String_Dtor(n->val, 0); }
    if (n) {
        AllocGuard g;
        cMemMan_Deallocate(0, n, "allocator.hh", 0x64);
    }
}
} /* merge_units */
#define std_tree_pair_cString_value_compare_destroy_nodeP_2 mu_func_0013C030::std_tree_pair_cString_value_compare_destroy_nodeP_2 /* merge_units */
#undef std_tree_pair_cString_value_compare_destroy_nodeP_2 /* merge_units */
static inline void merge_flush_func_0013C030(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013C030 */

/* merge_units: begin func_0013C130 */
#pragma push /* merge_units */
#pragma cplusplus on
struct K1C4770 { int w[4]; };
struct N1C4770 { N1C4770* left; N1C4770* right; int color; K1C4770 key; };
struct T1C4770 { int count; N1C4770* root; };
struct R1C4770 { N1C4770* node; unsigned char inserted; };
extern "C" {
static const unsigned int dat_00489BF8[2] = { 0x1, 0x0 };
static const unsigned int dat_00489C00[2] = { 0 };
#if 0 /* merge_units */
int std_basic_string_char_char_traits_char_compare_basicstringR(const K1C4770* a, const K1C4770* b);
#endif /* merge_units */
struct ShortStrC; /* merge_units */
int std_basic_string_char_char_traits_char_compare_basicstringR(const ShortStrC* a, const ShortStrC* b); /* merge_units */
namespace mu_func_0013C130 { extern "C" int std_basic_string_char_char_traits_char_compare_basicstringR(const K1C4770* a, const K1C4770* b); } /* merge_units */
#define std_basic_string_char_char_traits_char_compare_basicstringR mu_func_0013C130::std_basic_string_char_char_traits_char_compare_basicstringR /* merge_units */



N1C4770* std_tree_pair_cString_value_compare_insert_node_at_nodeP_bool_bool_pairR(T1C4770* t, N1C4770* parent, bool left, bool leftmost, const K1C4770* k); }
static inline int K1C4770_less(const K1C4770* a, const K1C4770* b) { int r = std_basic_string_char_char_traits_char_compare_basicstringR(a, b) < 0; return r; }
extern "C" void std_tree_pair_cString_value_compare_insert_one_pairR(R1C4770* out, T1C4770* t, const K1C4770* k)
{
    N1C4770* j;
    N1C4770* y;
    N1C4770* x;
    bool left;
    bool leftmost;
    left = true;
    leftmost = left;
    j = 0;
    y = (N1C4770*)&t->root;
    x = t->root;

    while (x) {
        y = x;
        if (K1C4770_less(k, &x->key)) {
            x = x->left;
            left = true;
        } else {
            j = x;
            x = x->right;
            left = false;
            leftmost = false;
        }
    }
    if (j == 0 || K1C4770_less(&j->key, k)) {
        out->node = std_tree_pair_cString_value_compare_insert_node_at_nodeP_bool_bool_pairR(t, y, left, leftmost, k);
        out->inserted = (*(unsigned char*)dat_00489BF8);
    } else {
        out->node = j;
        out->inserted = (*(unsigned char*)dat_00489C00);
    }
}
#undef std_basic_string_char_char_traits_char_compare_basicstringR /* merge_units */
static inline void merge_flush_func_0013C130(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013C130 */

/* merge_units: begin func_0013C250 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


Map* std_tree_pair_cString_value_compare_ctor_valuecompareR_cAllocatorR_2(Map* m, unsigned char* cmp) {
    m->count = 0;
    m->head = 0;
    m->cmp = *cmp;
    m->hp = &m->head;
    return m;
}
static inline void merge_flush_func_0013C250(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013C250 */

/* merge_units: begin func_0013C270 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma bool off
struct It_0013C270 { void* n; };
static inline int ItEq(void* a, It_0013C270* b) { return a == b->n; }
extern "C" { void std_tree_pair_cString_value_compare_find_cStringR(It_0013C270* r, void* t, int k); 
#if 0 /* merge_units */
void std_map_cString_cConsCommandPtr_end_void(It_0013C270* r, void* t);
#endif /* merge_units */
void std_map_cString_cConsCommandPtr_end_void(Iter* out, Tree* t); /* merge_units */
namespace mu_func_0013C270 { extern "C" void std_map_cString_cConsCommandPtr_end_void(It_0013C270* r, void* t); } /* merge_units */
#define std_map_cString_cConsCommandPtr_end_void mu_func_0013C270::std_map_cString_cConsCommandPtr_end_void /* merge_units */



#if 0 /* merge_units */
void cAssocArray_cString_cConsCommandPtr_Iterator_ctor(It_0013C270* r, It_0013C270* s);
#endif /* merge_units */
Word* cAssocArray_cString_cConsCommandPtr_Iterator_ctor(Word* dst, Word* src); /* merge_units */
namespace mu_func_0013C270 { extern "C" void cAssocArray_cString_cConsCommandPtr_Iterator_ctor(It_0013C270* r, It_0013C270* s); } /* merge_units */
#define cAssocArray_cString_cConsCommandPtr_Iterator_ctor mu_func_0013C270::cAssocArray_cString_cConsCommandPtr_Iterator_ctor /* merge_units */


void std_tree_pair_cString_value_compare_erase(void* t, It_0013C270* it); }
extern "C" void cKeyedRegistry_cString_cConsCommand_Unregister(void* t, int k)
{
    It_0013C270 c;
    It_0013C270 a;
    It_0013C270 x;
    It_0013C270 e;
    void* n;
    std_tree_pair_cString_value_compare_find_cStringR(&a, t, k);
    n = a.n;
    std_map_cString_cConsCommandPtr_end_void(&e, t);
    cAssocArray_cString_cConsCommandPtr_Iterator_ctor(&c, &e);
    if (ItEq(n, &c) ^ 1) {
        x.n = n;
        std_tree_pair_cString_value_compare_erase(t, &x);
    }
}
#pragma bool reset
#undef std_map_cString_cConsCommandPtr_end_void /* merge_units */
#undef cAssocArray_cString_cConsCommandPtr_Iterator_ctor /* merge_units */
static inline void merge_flush_func_0013C270(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013C270 */

/* merge_units: begin func_0013C2F0 */
#pragma push /* merge_units */
Word* cAssocArray_cString_cConsCommandPtr_Iterator_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

void std_map_cString_cConsCommandPtr_end_void(Iter* out, Tree* t) {
    out->p = &t->header;
}
static inline void merge_flush_func_0013C2F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013C2F0 */

/* merge_units: begin func_0013C310 */
#pragma push /* merge_units */
#include "short_string_compare.h"

/* Compare two strings. */
DEFINE_SHORT_STRING_COMPARE(std_basic_string_char_char_traits_char_compare_basicstringR)
static inline void merge_flush_func_0013C310(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013C310 */
