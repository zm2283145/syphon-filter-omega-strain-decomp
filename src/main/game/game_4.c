/*
 * main/game: 5 files, 0013C130-0013C2F0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0013C130 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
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
#define std_basic_string_char_char_traits_char_compare_basicstringR(a0, a1) (std_basic_string_char_char_traits_char_compare_basicstringR((const ShortStrC *)(a0), (const ShortStrC *)(a1))) /* merge_units */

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
#define std_map_cString_cConsCommandPtr_end_void(a0, a1) (std_map_cString_cConsCommandPtr_end_void((Iter *)(a0), (Tree *)(a1))) /* merge_units */

#if 0 /* merge_units */
void cAssocArray_cString_cConsCommandPtr_Iterator_ctor(It_0013C270* r, It_0013C270* s);
#endif /* merge_units */
Word* cAssocArray_cString_cConsCommandPtr_Iterator_ctor(Word* dst, Word* src); /* merge_units */
#define cAssocArray_cString_cConsCommandPtr_Iterator_ctor(a0, a1) ((void)cAssocArray_cString_cConsCommandPtr_Iterator_ctor((Word *)(a0), (Word *)(a1))) /* merge_units */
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
