/*
 * main/ska: 3 files, 003B9550-003B99D0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003B9550 */
#pragma push /* merge_units */
#include "types.h"
#pragma cplusplus on
#include "tstr_types.h"

struct DqBuf { unsigned int cap; unsigned int size; unsigned int start; int* data; };
struct DqIt { int* cur; int* data; int* beg; int* lim; };
struct DqTag { char c; };
extern "C" {
extern char D_0049AF00[];
extern char D_0049AE50[];
unsigned int _cdeque_deleter_common_int_suggest_new_cap(DqBuf* self, unsigned int n);
}
static inline int Distance(DqIt first, DqIt last)
{
    int* beg = last.beg;
    int n = last.cur - first.cur;
    if (last.cur >= beg) {
        if (first.cur < beg)
            n -= last.lim - last.data;
    } else {
        if (first.cur >= beg)
            n += last.lim - last.data;
    }
    return n;
}
static inline void Dealloc(int* p)
{
    if (p) {
        AllocGuard g;
        cMemMan_Deallocate(0, p, D_0049AF00, 0x64);
    }
}
extern "C" void _cdeque_deleter_int_1_do_assign(DqBuf* self, DqIt first, DqIt last, DqTag t)
{
    unsigned int n = Distance(first, last);
    self->size = 0;
    self->start = 0;
    if ((self->cap == 0 ? 0 : self->cap - 1) < n) {
        unsigned int c = _cdeque_deleter_common_int_suggest_new_cap(self, n);
        if (self->data) {
            Dealloc(self->data);
            self->data = 0;
            self->cap = 0;
        }
        self->data = (int*)TStr_Alloc((c + 1) * 4, D_0049AE50, 0x5C);
        self->cap = c + 1;
    }
    {
        int* d = self->data;
        DqIt f = first;
        DqIt l = last;
        while (f.cur != l.cur) {
            *d = *f.cur;
            if (++f.cur == f.lim)
                f.cur = f.data;
            d++;
        }
    }
    self->size = n;
}
static inline void merge_flush_func_003B9550(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B9550 */

/* merge_units: begin func_003B9840 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma opt_propagation off
#pragma opt_common_subs off

struct TV_3B9840 { __int128 q[3]; int w; };
struct TN_3B9840 { TN_3B9840* left; TN_3B9840* right; unsigned int parentAndColor; int pad; TV_3B9840 value; };
struct TT_3B9840 { unsigned int count; TN_3B9840* root; int pad; TN_3B9840* leftmost; };
extern "C" { extern char D_004BCEF0[]; }
extern "C" { char D_004BCF98[] = "allocator.hh"; }
extern "C" {
void std_red_black_tree_1_balance_insert(void* node, void* root);
}
/* 3-quad copy loop (hand-written in the original) */
static inline void Copy3(void* d0, const void* s0)
{
    int n = 3;
    __int128 t;
    const void* s = s0;
    void* d = d0;
    asm {
        .set noreorder
    loop:
        lq t, 0(s)
        addiu d, d, 16
        addi n, n, -1
        addiu s, s, 16
        bgtz n, loop
        sq t, -16(d)
        .set reorder
    }
}
/* with opt_propagation/opt_common_subs off, max_size() - 1 is computed at run time */
static inline unsigned int MaxSize() { unsigned int r; r = 0xFFFFFFFFU; return r; }
extern "C" TN_3B9840* std_tree_pair_cString16N_value_compare_cAllocator_pair_insert_node_at_nodeP_bool_bool_pairR(TT_3B9840* tree, TN_3B9840* parent, int left, int first, const TV_3B9840* src)
{
    if (tree->count > MaxSize() - 1) {
        Libc_Fprintf(D_00489738->stream, D_004BCEF0);
        Libc_Abort();
    }
    TN_3B9840* node = (TN_3B9840*)TStr_Alloc(0x50, D_004BCF98, 0x5C);
    TV_3B9840* v = &node->value;
    if (v) {
        Copy3(v, src);
        v->w = src->w;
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
static inline void merge_flush_func_003B9840(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B9840 */

/* merge_units: begin func_003B99D0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma opt_propagation off
#pragma opt_common_subs off

struct TV_3B99D0 { __int128 q[2]; int w; };
struct TN_3B99D0 { TN_3B99D0* left; TN_3B99D0* right; unsigned int parentAndColor; int pad; TV_3B99D0 value; };
struct TT_3B99D0 { unsigned int count; TN_3B99D0* root; int pad; TN_3B99D0* leftmost; };
extern "C" { }
extern "C" { char D_004BCF88[] = "allocator.hh"; }
extern "C" {
}
/* 2-quad copy loop (hand-written in the original) */
static inline void Copy2(void* d0, const void* s0)
{
    int n = 2;
    __int128 t;
    const void* s = s0;
    void* d = d0;
    asm {
        .set noreorder
    loop:
        lq t, 0(s)
        addiu d, d, 16
        addi n, n, -1
        addiu s, s, 16
        bgtz n, loop
        sq t, -16(d)
        .set reorder
    }
}
extern "C" TN_3B99D0* std_tree_pair_cString16N_value_compare_cAllocator_pair_insert_node_at_nodeP_bool_bool_pairR_2(TT_3B99D0* tree, TN_3B99D0* parent, int left, int first, const TV_3B99D0* src)
{
    if (tree->count > MaxSize() - 1) {
        Libc_Fprintf(D_00489738->stream, D_004BCEF0);
        Libc_Abort();
    }
    TN_3B99D0* node = (TN_3B99D0*)TStr_Alloc(0x40, D_004BCF88, 0x5C);
    TV_3B99D0* v = &node->value;
    if (v) {
        Copy2(v, src);
        v->w = src->w;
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
static inline void merge_flush_func_003B99D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B99D0 */
