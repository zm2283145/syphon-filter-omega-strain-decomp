/*
 * main/Loader: 4 files, 001C4E40-001C4EA0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_001C4E40 */
#pragma push /* merge_units */
#include "types.h"
typedef struct { int a[3]; unsigned char c; char pad[3]; } E1C4;
#if 0 /* merge_units */
extern void std_vector_pod_int_opAssign(E1C4* d, E1C4* s);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct KcWordVec; /* merge_units */
#pragma pop /* merge_units */
struct KcWordVec* std_vector_pod_int_opAssign(struct KcWordVec* self, const struct KcWordVec* other); /* merge_units */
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
#include "keyed_copy.h"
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
extern "C" TONode* std_tree_pair_cString_value_compare_insert_node_at_nodeP_bool_bool_pairR_2(TOTree* tree, TONode* parent, int left, int first, const Val_1C4F20* src)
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
