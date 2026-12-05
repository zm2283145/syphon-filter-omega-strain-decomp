/*
 * main/NetObjectMgr: 5 files, 004304F0-00430A10
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_004304F0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)

#include "transfer_tree_allocator.h"

extern "C" {
char D_004BFB78[] = "allocator.hh";
extern char D_004BFBB8[];
}

typedef TransferTreeAllocator<TransferObjectEntry*, D_004BFB78, D_004BFBB8> ObjectAllocator;

/* Allocate and link an owned-object map node. */
extern "C" ObjectAllocator::Node* std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR_3(
    RbTree* tree, ObjectAllocator::Node* parent, int left, int first,
    const ObjectAllocator::Value* value)
{
    return ObjectAllocator::insert(tree, parent, left, first, value);
}

/* Release an owned-object node through the caller's allocator context. */
extern "C" void opDelete_nodeP_int_bool_charP_etc_13(
    ObjectAllocator::Node* node, int pool, int flags, char* file, int line)
{
    ObjectAllocator::release(node, pool, flags, file, line);
}

/* Release one owned-object node using the map's allocation metadata. */
extern "C" void cAllocator_node_deallocate_nodeP_uint_14(void* allocator, ObjectAllocator::Node* node, int count)
{
    ObjectAllocator::deallocate(allocator, node, count);
}
static inline void merge_flush_func_004304F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004304F0 */

/* merge_units: begin func_004307B0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

void* std_tree_pair_int_value_compare_node_alloc_void_2(char* self) {
    return self + 4;
}

void cAllocator_pair_int_destroy_pairP_4(void) {
}

void* std_tree_pair_int_value_compare_alloc_void_2(void* self) {
    return self;
}
static inline void merge_flush_func_004307B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004307B0 */

/* merge_units: begin func_004307E0 */
#pragma push /* merge_units */
typedef struct Node_7E0 {
    struct Node_7E0* left;
    struct Node_7E0* right;
    int color;
    int val;
} Node_7E0;

#if 0 /* merge_units */
void* std_tree_pair_short_value_compare_alloc_2(void* t);
#endif /* merge_units */
void * std_tree_pair_short_value_compare_alloc_2(); /* merge_units */

#if 0 /* merge_units */
void* std_tree_pair_short_value_compare_node_alloc_2(void* t);
#endif /* merge_units */
void * std_tree_pair_short_value_compare_node_alloc_2(); /* merge_units */

#if 0 /* merge_units */
void std_allocator_pair_short_destroy_2(void* a, int* v);
#endif /* merge_units */
void std_allocator_pair_short_destroy_2(); /* merge_units */

#if 0 /* merge_units */
void std_allocator_node_deallocate(void* a, Node_7E0* n, int count);
#endif /* merge_units */
void std_allocator_node_deallocate(); /* merge_units */

void operator_delete(void* p);
void std_tree_pair_short_value_compare_destroy(void* t, Node_7E0* n);

static inline void Leaf_7E0(void* t, Node_7E0* g)
{
    if (g->left)
        std_tree_pair_short_value_compare_destroy(t, g->left);
    if (g->right)
        std_tree_pair_short_value_compare_destroy(t, g->right);
    std_allocator_pair_short_destroy_2(std_tree_pair_short_value_compare_alloc_2(t), &g->val);
    std_allocator_node_deallocate(std_tree_pair_short_value_compare_node_alloc_2(t), g, 1);
}

static inline void Mid_7E0(void* t, Node_7E0* c)
{
    Node_7E0* g;
    if ((g = c->left) != 0)
        Leaf_7E0(t, g);
    if ((g = c->right) != 0)
        Leaf_7E0(t, g);
    std_tree_pair_short_value_compare_alloc_2(t);
    std_tree_pair_short_value_compare_node_alloc_2(t);
    operator_delete(c);
}

void std_tree_pair_short_value_compare_destroy(void* t, Node_7E0* n)
{
    Node_7E0* c;
    if ((c = n->left) != 0)
        Mid_7E0(t, c);
    if ((c = n->right) != 0)
        Mid_7E0(t, c);
    operator_delete(n);
}
static inline void merge_flush_func_004307E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004307E0 */

/* merge_units: begin func_00430A10 */
#pragma push /* merge_units */
extern void operator_delete(void* p);
void std_allocator_node_deallocate(int a, void* p) {
    operator_delete(p);
}
static inline void merge_flush_func_00430A10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00430A10 */

/* merge_units: begin std_tree_pair_short_value_compare_node_alloc_2 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void* std_tree_pair_short_value_compare_node_alloc_2(char* self) {
    return self + 4;
}

void std_allocator_pair_short_destroy_2(void) {
}

void* std_tree_pair_short_value_compare_alloc_2(void* self) {
    return self;
}
static inline void merge_flush_func_00430A20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_tree_pair_short_value_compare_node_alloc_2 */
