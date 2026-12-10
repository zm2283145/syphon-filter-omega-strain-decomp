/*
 * Libs/SFOLib/Source/GobjMan: 9 files, 0040AD30-0040B200
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0040AD30 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "types.h"
#include "alloc_guard.h"

/* Allocator release(ptr, pool, destroy, file, line): destroy the element's member at +4, then cMemMan_Deallocate under the guard. */
extern "C" {
void cMemMan_Deallocate(int pool, void* allocation, char* file, int line);
void* std_pair_cString_int_dtor(void* self, short flags);
void opDelete_nodeP_int_bool_charP_etc_9(void* allocation, int pool, int destroy, char* file, int line);
}
void opDelete_nodeP_int_bool_charP_etc_9(void* allocation, int pool, int destroy, char* file, int line)
{
    AllocGuard guard;
    if (destroy) {
        if (allocation)
            std_pair_cString_int_dtor((char*)allocation + 12, -1);
    }
    cMemMan_Deallocate(pool, allocation, file, line);
}
static inline void merge_flush_func_0040AD30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040AD30 */

/* merge_units: begin func_0040AE10 */
#pragma push /* merge_units */
extern char D_004BEC68[];
extern void cTimerDisable_ctor(int* g);
extern void cTimerDisable_dtor(int* g, int del);
extern void cMemMan_Deallocate(int heap, void* p, char* file, int line);


void cAllocator_node_deallocate_nodeP_uint_10(void* self, void* p)
{
    if (p) {
        int g[1];
        cTimerDisable_ctor(g);
        cMemMan_Deallocate(0, p, D_004BEC68, 100);
        cTimerDisable_dtor(g, -1);
    }
}
static inline void merge_flush_func_0040AE10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040AE10 */

/* merge_units: begin func_0040AE70 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose04_types.h"

extern void* String_Dtor_138350(void* obj, short flags);

void* std_tree_pair_cString_value_compare_node_alloc_void_2(char* self) {
    return self + 4;
}

/* Destroys obj (flags -1) when it is non-null. */
void cAllocator_pair_cString_destroy_pairP_2(void* self, void* obj) {
    if (obj != 0) {
        String_Dtor_138350(obj, -1);
    }
}

void* std_tree_pair_cString_value_compare_alloc_void_2(void* self) {
    return self;
}
static inline void merge_flush_func_0040AE70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040AE70 */

/* merge_units: begin func_0040AEC0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct K1C4770 { int w[4]; };
struct N1C4770 { N1C4770* left; N1C4770* right; int color; K1C4770 key; };
struct T1C4770 { int count; N1C4770* root; };
struct R1C4770 { N1C4770* node; unsigned char inserted; };
extern "C" {
static const unsigned int dat_00493C08[2] = { 0x1, 0x0 };
static const unsigned int dat_00493C10[2] = { 0 };
int std_basic_string_char_char_traits_char_compare_basicstringR(const K1C4770* a, const K1C4770* b);
#if 0 /* merge_units */
N1C4770* std_tree_pair_cString_value_compare_insert_node_at_nodeP_bool_bool_pairR_4(T1C4770* t, N1C4770* parent, bool left, bool leftmost, const K1C4770* k);
#endif /* merge_units */
struct TONode; /* merge_units */
struct TOTree; /* merge_units */
TONode* std_tree_pair_cString_value_compare_insert_node_at_nodeP_bool_bool_pairR_4(TOTree* tree, TONode* parent, int left, int first, const void* src); /* merge_units */
namespace mu_func_0040AEC0 { extern "C" N1C4770* std_tree_pair_cString_value_compare_insert_node_at_nodeP_bool_bool_pairR_4(T1C4770* t, N1C4770* parent, bool left, bool leftmost, const K1C4770* k); } /* merge_units */
#define std_tree_pair_cString_value_compare_insert_node_at_nodeP_bool_bool_pairR_4 mu_func_0040AEC0::std_tree_pair_cString_value_compare_insert_node_at_nodeP_bool_bool_pairR_4 /* merge_units */
}
static inline int K1C4770_less(const K1C4770* a, const K1C4770* b) { int r = std_basic_string_char_char_traits_char_compare_basicstringR(a, b) < 0; return r; }
extern "C" void std_tree_pair_cString_value_compare_insert_one_pairR_4(R1C4770* out, T1C4770* t, const K1C4770* k)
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
        out->node = std_tree_pair_cString_value_compare_insert_node_at_nodeP_bool_bool_pairR_4(t, y, left, leftmost, k);
        out->inserted = (*(unsigned char*)dat_00493C08);
    } else {
        out->node = j;
        out->inserted = (*(unsigned char*)dat_00493C10);
    }
}
#undef std_tree_pair_cString_value_compare_insert_node_at_nodeP_bool_bool_pairR_4 /* merge_units */
static inline void merge_flush_func_0040AEC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040AEC0 */

/* merge_units: begin func_0040AFE0 */
#pragma push /* merge_units */
Map* std_tree_pair_cString_value_compare_ctor_valuecompareR_cAllocatorR_4(Map* m, unsigned char* cmp) {
    m->count = 0;
    m->head = 0;
    m->cmp = *cmp;
    m->hp = &m->head;
    return m;
}
static inline void merge_flush_func_0040AFE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040AFE0 */

/* merge_units: begin func_0040B000 */
#pragma push /* merge_units */
typedef struct RB000 { char d[0x124]; } RB000;
typedef struct VB000 { int m0; unsigned int size; RB000* data; } VB000;
extern void cMaterialProperties_dtor(RB000* r, short del);
/* Destroys every record and sets the size to zero. */
void std_vector_deleter_cMaterialProperties_clear(VB000* v) {
    RB000* b = v->data;
    RB000* e = b + v->size;
    while (b < e) {
        --e;
        cMaterialProperties_dtor(e, -1);
    }
    v->size = 0;
}
static inline void merge_flush_func_0040B000(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040B000 */

/* merge_units: begin materialProperties_40B090 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "tree_insert_obj.h"

extern "C" { char D_004BEBD0[] = "tree::insert length error\n"; }
DEFINE_TREE_INSERT_OBJ(std_tree_pair_cString_value_compare_insert_node_at_nodeP_bool_bool_pairR_3, 0x1C, 0x10, D_004BEBD0, D_004BEC58, 0x5C, opNew_uint_voidP, std_pair_cString_char_ctor, std_red_black_tree_1_balance_insert)
static inline void merge_flush_materialProperties_40B090(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end materialProperties_40B090 */

/* merge_units: begin func_0040B200 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "short_string_replace.h"
extern "C" void std_basic_string_char_char_traits_char_reserve(ShortStr* self, unsigned int n);
struct SB40B200 { ShortStr s; unsigned char c; };
namespace mu_func_0040B200 { extern "C" /* merge_units */
SB40B200* std_pair_cString_char_ctor(SB40B200* self, const SB40B200* src)
{
    if (!ShortStr_IsLong(&src->s)) {
        self->s = src->s;
    } else {
        self->s.u.l.word = 0;
        self->s.u.l.length = 0;
        self->s.u.l.data = 0;
        std_basic_string_char_char_traits_char_reserve(&self->s, src->s.u.l.length);
        ShortStrIterTag tag;
        std_basic_string_char_char_traits_char_do_replace(&self->s, 0, 0, src->s.u.l.data, src->s.u.l.data + src->s.u.l.length, tag);
    }
    self->c = src->c;
    return self;
}
} /* merge_units */
#define std_pair_cString_char_ctor mu_func_0040B200::std_pair_cString_char_ctor /* merge_units */
#undef std_pair_cString_char_ctor /* merge_units */
static inline void merge_flush_func_0040B200(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040B200 */

/* merge_units: begin func_0040B2A0 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" { char D_004BEC48[] = "allocator.hh"; }
DEFINE_TREE_INSERT_OBJ(std_tree_pair_cString_value_compare_insert_node_at_nodeP_bool_bool_pairR_4, 0x1C, 0x10, D_004BEBD0, D_004BEC48, 0x5C, opNew_uint_voidP, std_pair_cString_int_ctor, std_red_black_tree_1_balance_insert)
static inline void merge_flush_func_0040B2A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040B2A0 */
