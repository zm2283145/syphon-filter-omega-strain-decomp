/*
 * main/Loader: 10 files, 001C4750-001C4980
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_001C4750 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Loader.cc
 */

#include "types.h"

/* Construct an empty map with comparator byte *cmp. */
Map* std_tree_pair_cString16N_value_compare_cAllocator_pair_ctor_valuecompareR_cAllocatorR_2(Map* m, unsigned char* cmp) {
    m->count = 0;
    m->head = 0;
    m->cmp = *cmp;
    m->hp = &m->head;
    return m;
}
static inline void merge_flush_func_001C4750(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C4750 */

/* merge_units: begin func_001C4770 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "vector_erase_destroy.h"
#pragma pop

#pragma cplusplus on
struct K1C4770 { int w[4]; };
struct N1C4770 { N1C4770* left; N1C4770* right; int color; K1C4770 key; };
struct T1C4770 { int count; N1C4770* root; };
struct R1C4770 { N1C4770* node; unsigned char inserted; };
extern "C" {
static const unsigned int dat_0048A320[2] = { 0x1, 0x0 };
static const unsigned int dat_0048A328[2] = { 0 };
int std_basic_string_char_char_traits_char_compare_basicstringR(const K1C4770* a, const K1C4770* b);
struct TOTree; struct TONode; struct Val_1C4F20;
TONode* std_tree_pair_cString_value_compare_insert_node_at_nodeP_bool_bool_pairR_2(TOTree* tree, TONode* parent, bool left, bool first, const Val_1C4F20* src); }
static inline int K1C4770_less(const K1C4770* a, const K1C4770* b) { int r = std_basic_string_char_char_traits_char_compare_basicstringR(a, b) < 0; return r; }
extern "C" void std_tree_pair_cString_value_compare_insert_one_pairR_2(R1C4770* out, T1C4770* t, const K1C4770* k)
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
        out->node = (N1C4770*)std_tree_pair_cString_value_compare_insert_node_at_nodeP_bool_bool_pairR_2((TOTree*)t, (TONode*)y, left, leftmost, (const Val_1C4F20*)k);
        out->inserted = (*(unsigned char*)dat_0048A320);
    } else {
        out->node = j;
        out->inserted = (*(unsigned char*)dat_0048A328);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001C4770(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C4770 */

/* merge_units: begin func_001C4890 */
#pragma push /* merge_units */
#pragma cplusplus on
DEFINE_ERASE_ELEMENT(E1C4890, 16)
#include "keyed_copy.h"
extern "C" {
KcFlagged* std_msl_copy_cArray_int_copy(KcFlagged* first, KcFlagged* last, KcFlagged* dest);
void cArray_int_dtor(E1C4890* elem, int flags);
}
extern "C" E1C4890* std_vector_imp_cArray_int_erase(E1C4890Vector* self, E1C4890* first, E1C4890* last)
{
    if (first == last)
        return first;
    E1C4890* end = self->data + self->count;
    int tailCount = end - last;
    if (tailCount)
        std_msl_copy_cArray_int_copy((KcFlagged*)last, (KcFlagged*)end, (KcFlagged*)first);
    E1C4890* tail = first + tailCount;
    while (tail < end) {
        cArray_int_dtor(tail, -1);
        ++tail;
    }
    self->count -= last - first;
    return first;
}
static inline void merge_flush_func_001C4890(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C4890 */

/* merge_units: begin func_001C4980 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "keyed_copy.h"
DEFINE_FLAGGED_COPY(std_msl_copy_cArray_int_copy, std_vector_pod_int_opAssign)
static inline void merge_flush_func_001C4980(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C4980 */

/* merge_units: begin func_001C49F0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma peephole off
#pragma opt_loop_invariants off
#include "tstr_types.h"

struct E1C49F0 { int w[3]; unsigned char b; };
struct V1C49F0 { unsigned int cap; unsigned int count; E1C49F0* data; };
extern "C" {
extern char D_0049F2C0[];
extern char D_0049F358[];
void std_vector_pod_int_ctor(E1C49F0* d, const E1C49F0* s);
#if 0 /* merge_units */
void std_copy_backward_cArray_int_copy_backward(E1C49F0* first, E1C49F0* last, E1C49F0* dlast);
#endif /* merge_units */
KcFlagged* std_copy_backward_cArray_int_copy_backward(KcFlagged* first, KcFlagged* last, KcFlagged* dest); /* merge_units */
#define std_copy_backward_cArray_int_copy_backward(a0, a1, a2) ((void)std_copy_backward_cArray_int_copy_backward((KcFlagged *)(a0), (KcFlagged *)(a1), (KcFlagged *)(a2))) /* merge_units */


#if 0 /* merge_units */
void std_fill_n_cArray_int_int_fill_n(E1C49F0* first, unsigned int n, const E1C49F0* value);
#endif /* merge_units */
struct E1C4; /* merge_units */
void std_fill_n_cArray_int_int_fill_n(E1C4* d, int n, E1C4* s); /* merge_units */
#define std_fill_n_cArray_int_int_fill_n(a0, a1, a2) (std_fill_n_cArray_int_int_fill_n((E1C4 *)(a0), (int)(a1), (E1C4 *)(a2))) /* merge_units */


#if 0 /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_11(V1C49F0* a, V1C49F0* b);
#endif /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_11(PtrVec* a, PtrVec* b); /* merge_units */
#define std_swap_vectordeleterR_vectordeleterR_11(a0, a1) (std_swap_vectordeleterR_vectordeleterR_11((PtrVec *)(a0), (PtrVec *)(a1))) /* merge_units */



void std_vector_deleter_cArray_int_dtor_5(V1C49F0* v, int flags);
}
static inline void Construct1C49F0(E1C49F0* p, const E1C49F0* src)
{
    if (p)
        { std_vector_pod_int_ctor(p, src); p->b = src->b; }
}

extern "C" void std_vector_imp_cArray_int_insert(V1C49F0* v, E1C49F0* pos, unsigned int n, const E1C49F0* value)
{
    if (n == 0)
        return;
    if (n > 0x600000 || v->count > 0x600000 - n) {
        Libc_Fprintf(D_00489738->stream, D_0049F2C0);
        Libc_Abort();
    }
    if (v->count + n <= v->cap) {
        unsigned int off_ = v->count * sizeof(E1C49F0); E1C49F0* data_ = v->data;
        unsigned int after = ((E1C49F0*)((char*)data_ + off_)) - pos;
        if (after < n) {
            E1C49F0* p = ((E1C49F0*)((char*)data_ + off_));
            for (; after < n; n--) {
                Construct1C49F0(p, value);
                p++;
                v->count++;
            }
            for (E1C49F0* q = pos; q < ((E1C49F0*)((char*)data_ + off_)); q++, p++) {
                Construct1C49F0(p, q);
                v->count++;
            }
        } else {
            E1C49F0* src = ((E1C49F0*)((char*)data_ + off_)) - n;
            E1C49F0* dst = ((E1C49F0*)((char*)data_ + off_));
            for (; src < ((E1C49F0*)((char*)data_ + off_)); src++, dst++) {
                Construct1C49F0(dst, src);
                v->count++;
            }
            if (((E1C49F0*)((char*)data_ + off_)) - (after - n) <= value && value < ((E1C49F0*)((char*)data_ + off_)))
                value += n;
            std_copy_backward_cArray_int_copy_backward(pos, pos + (after - n), ((E1C49F0*)((char*)data_ + off_)));
        }
        std_fill_n_cArray_int_int_fill_n(pos, n, value);
    } else {
        V1C49F0 tmp;
        E1C49F0* dst;
        unsigned int newCap;
        E1C49F0** tdata;
        E1C49F0* src;
        unsigned int* tcount;
        E1C49F0* srcEnd;
        unsigned int need;
        tcount = &tmp.count;
        tdata = &tmp.data;
        tmp.cap = 0;
        *tcount = 0;
        *tdata = 0;
        need = v->count + n;
        newCap = v->cap ? v->cap : 1;
        while (need > newCap) {
            if (newCap < 0x300000)
                newCap *= 2;
            else
                newCap = 0x600000;
        }
        *tdata = (E1C49F0*)TStr_Alloc(newCap * sizeof(E1C49F0), D_0049F358, 0x5C);
        tmp.cap = newCap;
        src = v->data;
        srcEnd = src + v->count;
        dst = *tdata;
        for (; src < pos; src++, dst++) {
            Construct1C49F0(dst, src);
            (*tcount)++;
        }
        for (; n; n--, dst++) {
            Construct1C49F0(dst, value);
            (*tcount)++;
        }
        for (; src < srcEnd; src++, dst++) {
            Construct1C49F0(dst, src);
            (*tcount)++;
        }
        std_swap_vectordeleterR_vectordeleterR_11(&tmp, v);
        std_vector_deleter_cArray_int_dtor_5(&tmp, -1);
    }
}
#undef std_copy_backward_cArray_int_copy_backward /* merge_units */
#undef std_fill_n_cArray_int_int_fill_n /* merge_units */
#undef std_swap_vectordeleterR_vectordeleterR_11 /* merge_units */
static inline void merge_flush_func_001C49F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C49F0 */

/* merge_units: begin func_001C4E00 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Loader.cc
 */


/* Swap the contents of two pointer vectors. */
void std_swap_vectordeleterR_vectordeleterR_11(PtrVec* a, PtrVec* b) {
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
static inline void merge_flush_func_001C4E00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C4E00 */

/* merge_units: begin func_001C4E40 */
#pragma push /* merge_units */
typedef struct E1C4 { int a[3]; unsigned char c; char pad[3]; } E1C4;
#if 0 /* merge_units */
extern void std_vector_pod_int_opAssign(E1C4* d, E1C4* s);
#endif /* merge_units */
#define std_vector_pod_int_opAssign(a0, a1) ((void)std_vector_pod_int_opAssign((void *)(a0), (void *)(a1))) /* merge_units */



void std_fill_n_cArray_int_int_fill_n(E1C4* d, int n, E1C4* s)
{
    while (n != 0) {
        std_vector_pod_int_opAssign(d, s);
        d->c = s->c;
        n--;
        d++;
    }
}
#undef std_vector_pod_int_opAssign /* merge_units */
static inline void merge_flush_func_001C4E40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C4E40 */

/* merge_units: begin func_001C4EA0 */
#pragma push /* merge_units */
#pragma cplusplus on
DEFINE_FLAGGED_COPY_BACKWARD(std_copy_backward_cArray_int_copy_backward, std_vector_pod_int_opAssign)
static inline void merge_flush_func_001C4EA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C4EA0 */

/* merge_units: begin func_001C4F10 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Loader.cc
 */


/* Clear the element count. */
void std_vector_deleter_cString4_clear(PtrVec* v) {
    v->count = 0;
}
static inline void merge_flush_func_001C4F10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C4F10 */

/* merge_units: begin func_001C4F20 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "tree_insert_obj.h"
struct Val_1C4F20 { int a, b, c; int d; };
extern "C" {
extern char D_0049F2E0[];
void std_basic_string_char_char_traits_char_ctor_basicstringR(void* d, const void* s);
void std_red_black_tree_1_balance_insert(void* node, void* root);
}
extern "C" TONode* std_tree_pair_cString_value_compare_insert_node_at_nodeP_bool_bool_pairR_2(TOTree* tree, TONode* parent, bool left, bool first, const Val_1C4F20* src)
{
    if (tree->count > 0xFFFFFFFFU - 1) {
        Libc_Fprintf(D_00489738->stream, D_0049F2E0);
        Libc_Abort();
    }
    TONode* node = (TONode*)TStr_Alloc(0x1C, "allocator.hh", 0x5C);
    Val_1C4F20* v = (Val_1C4F20*)node->value;
    if (v) {
        std_basic_string_char_char_traits_char_ctor_basicstringR(v, src);
        v->d = src->d;
    }
    node->right = 0;
    node->left = 0;
    node->parentAndColor = (unsigned int)parent | (node->parentAndColor & 1);
    if (left)
        parent->left = node;
    else
        parent->right = node;
    tree->count++;
    std_red_black_tree_1_balance_insert(node, tree->root);
    if (first)
        tree->leftmost = node;
    return node;
}
static inline void merge_flush_func_001C4F20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C4F20 */
