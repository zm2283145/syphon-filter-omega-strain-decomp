/*
 * main/NetObjectMgr: 25 files, 0042F2C0-004304F0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin std_tree_pair_int_value_compare_erase_tree_6 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)
#pragma peephole off
#pragma optimization_level 3
#pragma opt_propagation on

#include "transfer_tree_mutations.h"

extern "C" {
char D_004BFBA8[] = "allocator.hh";
extern unsigned char D_00494200;
extern unsigned char D_00494208;
PendingTransferNode* std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR_6(RbTree* tree, TransferTreeNode* parent,
                                  bool left, bool leftmost, const PendingTransferValue* value);
}

/* Unlink a pending-message node and advance the minimum iterator when needed. */
extern "C" void std_tree_pair_int_value_compare_erase_tree_6(RbTree* tree, PendingTransferIterator* position)
{
    transfer_tree_erase<D_004BFBA8>(tree, &position->node);
}

#pragma optimization_level 4
#pragma peephole on

/* Insert a pending-message ID or return its existing map entry. */
extern "C" void std_tree_pair_int_value_compare_insert_one_pairR_5(PendingTransferInsertResult* result, RbTree* tree,
                             const PendingTransferValue* value)
{
    TransferTreeInsert<PendingTransferNode, PendingTransferValue, PendingTransferInsertResult,
                       std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR_6, &D_00494200, &D_00494208>::insert(result, tree, value);
}
static inline void merge_flush_std_tree_pair_int_value_compare_erase_tree_6(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_tree_pair_int_value_compare_erase_tree_6 */

/* merge_units: begin std_tree_pair_int_value_compare_clear_void_6 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"
#include "NetObjectMgr_types.h"

#if 0 /* merge_units */
extern void std_tree_pair_int_value_compare_destroy_nodeP_3(RbTree* tree, void* node);
#endif /* merge_units */
void std_tree_pair_int_value_compare_destroy_nodeP_3(RbTree* tree, struct TransferTreeNode* node); /* merge_units */



/* Clears the tree: erases all nodes from the root down, then resets the header. */
void std_tree_pair_int_value_compare_clear_void_6(RbTree* tree) { extern void std_tree_pair_int_value_compare_destroy_nodeP_3(RbTree* tree, void* node); /* merge_units */
    if (tree->root != 0) {
        std_tree_pair_int_value_compare_destroy_nodeP_3(tree, tree->root);
        tree->count = 0;
        tree->root = 0;
        tree->leftmost = &tree->root;
    }
}
static inline void merge_flush_std_tree_pair_int_value_compare_clear_void_6(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_tree_pair_int_value_compare_clear_void_6 */

/* merge_units: begin func_0042F510 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)
#pragma peephole off
#pragma optimization_level 3
#pragma opt_propagation on

extern "C" {
char D_004BFB98[] = "allocator.hh";
extern unsigned char D_004941F0;
extern unsigned char D_004941F8;
TransferReferenceNode* std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR_4(RbTree* tree, TransferTreeNode* parent,
                                    bool left, bool leftmost, const TransferReferenceValue* value);
}

/* Unlink a reference node and advance the minimum iterator when needed. */
extern "C" void std_tree_pair_int_value_compare_erase_tree_4(RbTree* tree, TransferReferenceIterator* position)
{
    transfer_tree_erase<D_004BFB98>(tree, &position->node);
}

#pragma optimization_level 4
#pragma peephole on

/* Insert a reference ID or return its existing map entry. */
extern "C" void std_tree_pair_int_value_compare_insert_one_pairR_3(TransferReferenceInsertResult* result, RbTree* tree,
                             const TransferReferenceValue* value)
{
    TransferTreeInsert<TransferReferenceNode, TransferReferenceValue, TransferReferenceInsertResult,
                       std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR_4, &D_004941F0, &D_004941F8>::insert(result, tree, value);
}
static inline void merge_flush_func_0042F510(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0042F510 */

/* merge_units: begin func_0042F720 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void std_tree_pair_int_value_compare_destroy_nodeP_7(RbTree* tree, void* node);
#endif /* merge_units */
void std_tree_pair_int_value_compare_destroy_nodeP_7(RbTree* tree, struct TransferTreeNode* node); /* merge_units */



/* Clears the tree: erases all nodes from the root down, then resets the header. */
void std_tree_pair_int_value_compare_clear_void_5(RbTree* tree) { extern void std_tree_pair_int_value_compare_destroy_nodeP_7(RbTree* tree, void* node); /* merge_units */
    if (tree->root != 0) {
        std_tree_pair_int_value_compare_destroy_nodeP_7(tree, tree->root);
        tree->count = 0;
        tree->root = 0;
        tree->leftmost = &tree->root;
    }
}
static inline void merge_flush_func_0042F720(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0042F720 */

/* merge_units: begin func_0042F760 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop
#pragma push
#pragma cplusplus on
#include "transfer_tree_destroy.h"
#pragma pop

#pragma cplusplus on
#pragma inline_depth(8)
#pragma peephole off
#pragma optimization_level 3
#pragma opt_propagation on

extern "C" {
char D_004BFB88[] = "allocator.hh";
extern unsigned char D_004941E0;
extern unsigned char D_004941E8;
TransferTimerNode* std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR_5(RbTree* tree, TransferTreeNode* parent,
                                bool left, bool leftmost, const TransferTimerValue* value);
}

/* Unlink a timer node and advance the minimum iterator when needed. */
extern "C" void std_tree_pair_int_value_compare_erase_tree_5(RbTree* tree, TransferTimerIterator* position)
{
    transfer_tree_erase<D_004BFB88>(tree, &position->node);
}

#pragma optimization_level 4
#pragma peephole on

/* Insert a timer ID or return its existing map entry. */
extern "C" void std_tree_pair_int_value_compare_insert_one_pairR_4(TransferInsertResult* result, RbTree* tree,
                             const TransferTimerValue* value)
{
    TransferTreeInsert<TransferTimerNode, TransferTimerValue, TransferInsertResult,
                       std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR_5, &D_004941E0, &D_004941E8>::insert(result, tree, value);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0042F760(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0042F760 */

/* merge_units: begin std_tree_pair_int_value_compare_destroy_nodeP_7 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)

extern "C" {
extern char D_004BFB88[];
void std_tree_pair_int_value_compare_destroy_nodeP_7(RbTree* tree, TransferTreeNode* node);
void std_tree_pair_int_value_compare_destroy_nodeP_3(RbTree* tree, TransferTreeNode* node);
void std_tree_pair_int_value_compare_destroy_nodeP_4(RbTree* tree, TransferTreeNode* node);
void std_tree_pair_int_value_compare_destroy_nodeP_5(RbTree* tree, TransferTreeNode* node);
#if 0 /* merge_units */
void* std_tree_pair_int_value_compare_alloc_void_4(RbTree* tree);
#endif /* merge_units */
void* std_tree_pair_int_value_compare_alloc_void_4(void* self); /* merge_units */
namespace mu_std_tree_pair_int_value_compare_destroy_nodeP_7 { extern "C" void* std_tree_pair_int_value_compare_alloc_void_4(RbTree* tree); } /* merge_units */
#define std_tree_pair_int_value_compare_alloc_void_4 mu_std_tree_pair_int_value_compare_destroy_nodeP_7::std_tree_pair_int_value_compare_alloc_void_4 /* merge_units */

#if 0 /* merge_units */
void cAllocator_pair_int_destroy_pairP_6(void* allocator, GobjId* value);
#endif /* merge_units */
void cAllocator_pair_int_destroy_pairP_6(void); /* merge_units */
namespace mu_std_tree_pair_int_value_compare_destroy_nodeP_7 { extern "C" void cAllocator_pair_int_destroy_pairP_6(void* allocator, GobjId* value); } /* merge_units */
#define cAllocator_pair_int_destroy_pairP_6 mu_std_tree_pair_int_value_compare_destroy_nodeP_7::cAllocator_pair_int_destroy_pairP_6 /* merge_units */

#if 0 /* merge_units */
void* std_tree_pair_int_value_compare_node_alloc_void_4(RbTree* tree);
#endif /* merge_units */
void* std_tree_pair_int_value_compare_node_alloc_void_4(char* self); /* merge_units */
namespace mu_std_tree_pair_int_value_compare_destroy_nodeP_7 { extern "C" void* std_tree_pair_int_value_compare_node_alloc_void_4(RbTree* tree); } /* merge_units */
#define std_tree_pair_int_value_compare_node_alloc_void_4 mu_std_tree_pair_int_value_compare_destroy_nodeP_7::std_tree_pair_int_value_compare_node_alloc_void_4 /* merge_units */

void cAllocator_node_deallocate_nodeP_uint_16(void* allocator, TransferTreeNode* node, int count);
void opDelete_nodeP_int_bool_charP_etc_16(TransferTreeNode* node, int pool, int flags, char* file, int line);

extern char D_004BFB98[];
#if 0 /* merge_units */
void* std_tree_pair_int_value_compare_alloc_void_3(RbTree* tree);
#endif /* merge_units */
void* std_tree_pair_int_value_compare_alloc_void_3(void* self); /* merge_units */
namespace mu_std_tree_pair_int_value_compare_destroy_nodeP_7 { extern "C" void* std_tree_pair_int_value_compare_alloc_void_3(RbTree* tree); } /* merge_units */
#define std_tree_pair_int_value_compare_alloc_void_3 mu_std_tree_pair_int_value_compare_destroy_nodeP_7::std_tree_pair_int_value_compare_alloc_void_3 /* merge_units */

#if 0 /* merge_units */
void cAllocator_pair_int_destroy_pairP_5(void* allocator, GobjId* value);
#endif /* merge_units */
void cAllocator_pair_int_destroy_pairP_5(void); /* merge_units */
namespace mu_std_tree_pair_int_value_compare_destroy_nodeP_7 { extern "C" void cAllocator_pair_int_destroy_pairP_5(void* allocator, GobjId* value); } /* merge_units */
#define cAllocator_pair_int_destroy_pairP_5 mu_std_tree_pair_int_value_compare_destroy_nodeP_7::cAllocator_pair_int_destroy_pairP_5 /* merge_units */

#if 0 /* merge_units */
void* std_tree_pair_int_value_compare_node_alloc_void_3(RbTree* tree);
#endif /* merge_units */
void* std_tree_pair_int_value_compare_node_alloc_void_3(char* self); /* merge_units */
namespace mu_std_tree_pair_int_value_compare_destroy_nodeP_7 { extern "C" void* std_tree_pair_int_value_compare_node_alloc_void_3(RbTree* tree); } /* merge_units */
#define std_tree_pair_int_value_compare_node_alloc_void_3 mu_std_tree_pair_int_value_compare_destroy_nodeP_7::std_tree_pair_int_value_compare_node_alloc_void_3 /* merge_units */

void cAllocator_node_deallocate_nodeP_uint_15(void* allocator, TransferTreeNode* node, int count);
void opDelete_nodeP_int_bool_charP_etc_15(TransferTreeNode* node, int pool, int flags, char* file, int line);

extern char D_004BFBA8[];
#if 0 /* merge_units */
void* std_tree_pair_short_value_compare_alloc(RbTree* tree);
#endif /* merge_units */
void* std_tree_pair_short_value_compare_alloc(void* self); /* merge_units */
namespace mu_std_tree_pair_int_value_compare_destroy_nodeP_7 { extern "C" void* std_tree_pair_short_value_compare_alloc(RbTree* tree); } /* merge_units */
#define std_tree_pair_short_value_compare_alloc mu_std_tree_pair_int_value_compare_destroy_nodeP_7::std_tree_pair_short_value_compare_alloc /* merge_units */

#if 0 /* merge_units */
void std_allocator_pair_short_destroy(void* allocator, GobjId* value);
#endif /* merge_units */
void std_allocator_pair_short_destroy(void); /* merge_units */
namespace mu_std_tree_pair_int_value_compare_destroy_nodeP_7 { extern "C" void std_allocator_pair_short_destroy(void* allocator, GobjId* value); } /* merge_units */
#define std_allocator_pair_short_destroy mu_std_tree_pair_int_value_compare_destroy_nodeP_7::std_allocator_pair_short_destroy /* merge_units */

#if 0 /* merge_units */
void* std_tree_pair_short_value_compare_node_alloc(RbTree* tree);
#endif /* merge_units */
void* std_tree_pair_short_value_compare_node_alloc(char* self); /* merge_units */
namespace mu_std_tree_pair_int_value_compare_destroy_nodeP_7 { extern "C" void* std_tree_pair_short_value_compare_node_alloc(RbTree* tree); } /* merge_units */
#define std_tree_pair_short_value_compare_node_alloc mu_std_tree_pair_int_value_compare_destroy_nodeP_7::std_tree_pair_short_value_compare_node_alloc /* merge_units */

void cAllocator_node_deallocate_nodeP_uint_20(void* allocator, TransferTreeNode* node, int count);
void opDelete_nodeP_int_bool_charP_etc_14(TransferTreeNode* node, int pool, int flags, char* file, int line);

extern char D_004BFBB8[];
#if 0 /* merge_units */
void* std_tree_pair_int_value_compare_alloc_void_2(RbTree* tree);
#endif /* merge_units */
void* std_tree_pair_int_value_compare_alloc_void_2(void* self); /* merge_units */
namespace mu_std_tree_pair_int_value_compare_destroy_nodeP_7 { extern "C" void* std_tree_pair_int_value_compare_alloc_void_2(RbTree* tree); } /* merge_units */
#define std_tree_pair_int_value_compare_alloc_void_2 mu_std_tree_pair_int_value_compare_destroy_nodeP_7::std_tree_pair_int_value_compare_alloc_void_2 /* merge_units */

#if 0 /* merge_units */
void cAllocator_pair_int_destroy_pairP_4(void* allocator, GobjId* value);
#endif /* merge_units */
void cAllocator_pair_int_destroy_pairP_4(void); /* merge_units */
namespace mu_std_tree_pair_int_value_compare_destroy_nodeP_7 { extern "C" void cAllocator_pair_int_destroy_pairP_4(void* allocator, GobjId* value); } /* merge_units */
#define cAllocator_pair_int_destroy_pairP_4 mu_std_tree_pair_int_value_compare_destroy_nodeP_7::cAllocator_pair_int_destroy_pairP_4 /* merge_units */

#if 0 /* merge_units */
void* std_tree_pair_int_value_compare_node_alloc_void_2(RbTree* tree);
#endif /* merge_units */
void* std_tree_pair_int_value_compare_node_alloc_void_2(char* self); /* merge_units */
namespace mu_std_tree_pair_int_value_compare_destroy_nodeP_7 { extern "C" void* std_tree_pair_int_value_compare_node_alloc_void_2(RbTree* tree); } /* merge_units */
#define std_tree_pair_int_value_compare_node_alloc_void_2 mu_std_tree_pair_int_value_compare_destroy_nodeP_7::std_tree_pair_int_value_compare_node_alloc_void_2 /* merge_units */

void cAllocator_node_deallocate_nodeP_uint_14(void* allocator, TransferTreeNode* node, int count);
void opDelete_nodeP_int_bool_charP_etc_13(TransferTreeNode* node, int pool, int flags, char* file, int line);
}

/* Destroy timer-map nodes in postorder through the original allocator layers. */
extern "C" void std_tree_pair_int_value_compare_destroy_nodeP_7(RbTree* tree, TransferTreeNode* node)
{
    TransferTreeDestroy<std_tree_pair_int_value_compare_destroy_nodeP_7, std_tree_pair_int_value_compare_alloc_void_4, cAllocator_pair_int_destroy_pairP_6, std_tree_pair_int_value_compare_node_alloc_void_4,
                        cAllocator_node_deallocate_nodeP_uint_16, opDelete_nodeP_int_bool_charP_etc_16, D_004BFB88>::destroy(tree, node);
}

/* Destroy reference-map nodes without releasing the separately owned references. */
extern "C" void std_tree_pair_int_value_compare_destroy_nodeP_3(RbTree* tree, TransferTreeNode* node)
{
    TransferTreeDestroy<std_tree_pair_int_value_compare_destroy_nodeP_3, std_tree_pair_int_value_compare_alloc_void_3, cAllocator_pair_int_destroy_pairP_5, std_tree_pair_int_value_compare_node_alloc_void_3,
                        cAllocator_node_deallocate_nodeP_uint_15, opDelete_nodeP_int_bool_charP_etc_15, D_004BFB98>::destroy(tree, node);
}

/* Destroy pending-message map nodes after their messages have been released. */
extern "C" void std_tree_pair_int_value_compare_destroy_nodeP_4(RbTree* tree, TransferTreeNode* node)
{
    TransferTreeDestroy<std_tree_pair_int_value_compare_destroy_nodeP_4, std_tree_pair_short_value_compare_alloc, std_allocator_pair_short_destroy, std_tree_pair_short_value_compare_node_alloc,
                        cAllocator_node_deallocate_nodeP_uint_20, opDelete_nodeP_int_bool_charP_etc_14, D_004BFBA8>::destroy(tree, node);
}

/* Destroy owned-object map nodes after the entry allocations have been released. */
extern "C" void std_tree_pair_int_value_compare_destroy_nodeP_5(RbTree* tree, TransferTreeNode* node)
{
    TransferTreeDestroy<std_tree_pair_int_value_compare_destroy_nodeP_5, std_tree_pair_int_value_compare_alloc_void_2, cAllocator_pair_int_destroy_pairP_4, std_tree_pair_int_value_compare_node_alloc_void_2,
                        cAllocator_node_deallocate_nodeP_uint_14, opDelete_nodeP_int_bool_charP_etc_13, D_004BFBB8>::destroy(tree, node);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0042F970(void) {}
#undef std_tree_pair_int_value_compare_alloc_void_4 /* merge_units */
#undef cAllocator_pair_int_destroy_pairP_6 /* merge_units */
#undef std_tree_pair_int_value_compare_node_alloc_void_4 /* merge_units */
#undef std_tree_pair_int_value_compare_alloc_void_3 /* merge_units */
#undef cAllocator_pair_int_destroy_pairP_5 /* merge_units */
#undef std_tree_pair_int_value_compare_node_alloc_void_3 /* merge_units */
#undef std_tree_pair_short_value_compare_alloc /* merge_units */
#undef std_allocator_pair_short_destroy /* merge_units */
#undef std_tree_pair_short_value_compare_node_alloc /* merge_units */
#undef std_tree_pair_int_value_compare_alloc_void_2 /* merge_units */
#undef cAllocator_pair_int_destroy_pairP_4 /* merge_units */
#undef std_tree_pair_int_value_compare_node_alloc_void_2 /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_tree_pair_int_value_compare_destroy_nodeP_7 */

/* merge_units: begin func_004304F0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)

#include "transfer_tree_allocator.h"

extern "C" {
char D_004BFB78[] = "allocator.hh";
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
namespace mu_func_004304F0 { extern "C" /* merge_units */
void opDelete_nodeP_int_bool_charP_etc_13(
    ObjectAllocator::Node* node, int pool, int flags, char* file, int line)
{
    ObjectAllocator::release(node, pool, flags, file, line);
}
} /* merge_units */
#define opDelete_nodeP_int_bool_charP_etc_13 mu_func_004304F0::opDelete_nodeP_int_bool_charP_etc_13 /* merge_units */


/* Release one owned-object node using the map's allocation metadata. */
namespace mu_func_004304F0 { extern "C" /* merge_units */
void cAllocator_node_deallocate_nodeP_uint_14(void* allocator, ObjectAllocator::Node* node, int count)
{
    ObjectAllocator::deallocate(allocator, node, count);
}
} /* merge_units */
#define cAllocator_node_deallocate_nodeP_uint_14 mu_func_004304F0::cAllocator_node_deallocate_nodeP_uint_14 /* merge_units */
#undef opDelete_nodeP_int_bool_charP_etc_13 /* merge_units */
#undef cAllocator_node_deallocate_nodeP_uint_14 /* merge_units */
static inline void merge_flush_func_004304F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004304F0 */

/* merge_units: begin func_004307B0 */
#pragma push /* merge_units */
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
static inline void merge_flush_std_tree_pair_short_value_compare_node_alloc_2(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_tree_pair_short_value_compare_node_alloc_2 */

/* merge_units: begin std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR_6 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)

extern "C" {
char D_004BFB68[] = "allocator.hh";
}

typedef TransferTreeAllocator<TransferMessage*, D_004BFB68, D_004BFBA8> MessageAllocator;

/* Allocate and link a pending-message map node. */
namespace mu_std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR_6 { extern "C" /* merge_units */
MessageAllocator::Node* std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR_6(
    RbTree* tree, MessageAllocator::Node* parent, int left, int first,
    const MessageAllocator::Value* value)
{
    return MessageAllocator::insert(tree, parent, left, first, value);
}
} /* merge_units */
#define std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR_6 mu_std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR_6::std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR_6 /* merge_units */


/* Release a pending-message node through the caller's allocator context. */
namespace mu_std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR_6 { extern "C" /* merge_units */
void opDelete_nodeP_int_bool_charP_etc_14(
    MessageAllocator::Node* node, int pool, int flags, char* file, int line)
{
    MessageAllocator::release(node, pool, flags, file, line);
}
} /* merge_units */
#define opDelete_nodeP_int_bool_charP_etc_14 mu_std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR_6::opDelete_nodeP_int_bool_charP_etc_14 /* merge_units */


/* Release one pending-message node using the map's allocation metadata. */
namespace mu_std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR_6 { extern "C" /* merge_units */
void cAllocator_node_deallocate_nodeP_uint_20(void* allocator, MessageAllocator::Node* node, int count)
{
    MessageAllocator::deallocate(allocator, node, count);
}
} /* merge_units */
#define cAllocator_node_deallocate_nodeP_uint_20 mu_std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR_6::cAllocator_node_deallocate_nodeP_uint_20 /* merge_units */
#undef std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR_6 /* merge_units */
#undef opDelete_nodeP_int_bool_charP_etc_14 /* merge_units */
#undef cAllocator_node_deallocate_nodeP_uint_20 /* merge_units */
static inline void merge_flush_std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR_6(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR_6 */

/* merge_units: begin func_00430D10 */
#pragma push /* merge_units */
void* std_tree_pair_short_value_compare_node_alloc(char* self) {
    return self + 4;
}

void std_allocator_pair_short_destroy(void) {
}

void* std_tree_pair_short_value_compare_alloc(void* self) {
    return self;
}
static inline void merge_flush_func_00430D10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00430D10 */

/* merge_units: begin func_00430D40 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)

extern "C" {
char D_004BFB58[] = "allocator.hh";
}

typedef TransferTreeAllocator<TransferReference*, D_004BFB58, D_004BFB98> ReferenceAllocator;

/* Allocate and link a registered-reference map node. */
namespace mu_func_00430D40 { extern "C" /* merge_units */
ReferenceAllocator::Node* std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR_4(
    RbTree* tree, ReferenceAllocator::Node* parent, int left, int first,
    const ReferenceAllocator::Value* value)
{
    return ReferenceAllocator::insert(tree, parent, left, first, value);
}
} /* merge_units */
#define std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR_4 mu_func_00430D40::std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR_4 /* merge_units */


/* Release a reference node through the caller's allocator context. */
namespace mu_func_00430D40 { extern "C" /* merge_units */
void opDelete_nodeP_int_bool_charP_etc_15(
    ReferenceAllocator::Node* node, int pool, int flags, char* file, int line)
{
    ReferenceAllocator::release(node, pool, flags, file, line);
}
} /* merge_units */
#define opDelete_nodeP_int_bool_charP_etc_15 mu_func_00430D40::opDelete_nodeP_int_bool_charP_etc_15 /* merge_units */


/* Release one reference node using the map's allocation metadata. */
namespace mu_func_00430D40 { extern "C" /* merge_units */
void cAllocator_node_deallocate_nodeP_uint_15(void* allocator, ReferenceAllocator::Node* node, int count)
{
    ReferenceAllocator::deallocate(allocator, node, count);
}
} /* merge_units */
#define cAllocator_node_deallocate_nodeP_uint_15 mu_func_00430D40::cAllocator_node_deallocate_nodeP_uint_15 /* merge_units */
#undef std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR_4 /* merge_units */
#undef opDelete_nodeP_int_bool_charP_etc_15 /* merge_units */
#undef cAllocator_node_deallocate_nodeP_uint_15 /* merge_units */
static inline void merge_flush_func_00430D40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00430D40 */

/* merge_units: begin func_00431000 */
#pragma push /* merge_units */
void* std_tree_pair_int_value_compare_node_alloc_void_3(char* self) {
    return self + 4;
}

void cAllocator_pair_int_destroy_pairP_5(void) {
}

void* std_tree_pair_int_value_compare_alloc_void_3(void* self) {
    return self;
}
static inline void merge_flush_func_00431000(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00431000 */

/* merge_units: begin func_00431030 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)

extern "C" {
char D_004BFB48[] = "allocator.hh";
}

typedef TransferTreeAllocator<unsigned int, D_004BFB48, D_004BFB88> TimerAllocator;

/* Allocate and link a transfer-timer map node. */
namespace mu_func_00431030 { extern "C" /* merge_units */
TimerAllocator::Node* std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR_5(
    RbTree* tree, TimerAllocator::Node* parent, int left, int first,
    const TimerAllocator::Value* value)
{
    return TimerAllocator::insert(tree, parent, left, first, value);
}
} /* merge_units */
#define std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR_5 mu_func_00431030::std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR_5 /* merge_units */


/* Release a timer node through the caller's allocator context. */
namespace mu_func_00431030 { extern "C" /* merge_units */
void opDelete_nodeP_int_bool_charP_etc_16(
    TimerAllocator::Node* node, int pool, int flags, char* file, int line)
{
    TimerAllocator::release(node, pool, flags, file, line);
}
} /* merge_units */
#define opDelete_nodeP_int_bool_charP_etc_16 mu_func_00431030::opDelete_nodeP_int_bool_charP_etc_16 /* merge_units */


/* Release one timer node using the map's allocation metadata. */
namespace mu_func_00431030 { extern "C" /* merge_units */
void cAllocator_node_deallocate_nodeP_uint_16(void* allocator, TimerAllocator::Node* node, int count)
{
    TimerAllocator::deallocate(allocator, node, count);
}
} /* merge_units */
#define cAllocator_node_deallocate_nodeP_uint_16 mu_func_00431030::cAllocator_node_deallocate_nodeP_uint_16 /* merge_units */
#undef std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR_5 /* merge_units */
#undef opDelete_nodeP_int_bool_charP_etc_16 /* merge_units */
#undef cAllocator_node_deallocate_nodeP_uint_16 /* merge_units */
static inline void merge_flush_func_00431030(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00431030 */

/* merge_units: begin func_004312F0 */
#pragma push /* merge_units */
void* std_tree_pair_int_value_compare_node_alloc_void_4(char* self) {
    return self + 4;
}

void cAllocator_pair_int_destroy_pairP_6(void) {
}

void* std_tree_pair_int_value_compare_alloc_void_4(void* self) {
    return self;
}

Map* std_tree_pair_int_value_compare_ctor_valuecompareR_cAllocatorR_431320(Map* m, unsigned char* cmp) {
    m->count = 0;
    m->head = 0;
    m->cmp = *cmp;
    m->hp = &m->head;
    return m;
}

Map* std_tree_pair_int_value_compare_ctor_valuecompareR_cAllocatorR_3(Map* m, unsigned char* cmp) {
    m->count = 0;
    m->head = 0;
    m->cmp = *cmp;
    m->hp = &m->head;
    return m;
}

Map* std_tree_pair_short_value_compare_ctor(Map* m, unsigned char* cmp) {
    m->count = 0;
    m->head = 0;
    m->cmp = *cmp;
    m->hp = &m->head;
    return m;
}

Map* std_tree_pair_int_value_compare_ctor_valuecompareR_cAllocatorR_4(Map* m, unsigned char* cmp) {
    m->count = 0;
    m->head = 0;
    m->cmp = *cmp;
    m->hp = &m->head;
    return m;
}

Map* std_tree_pair_int_value_compare_ctor_valuecompareR_cAllocatorR_5(Map* m, unsigned char* cmp) {
    m->count = 0;
    m->head = 0;
    m->cmp = *cmp;
    m->hp = &m->head;
    return m;
}
static inline void merge_flush_func_004312F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004312F0 */

/* merge_units: begin func_004313C0 */
#pragma push /* merge_units */
typedef struct R1Tree_313C0 { int m0; void* m4; } R1Tree_313C0;
#if 0 /* merge_units */
extern void std_tree_pair_int_value_compare_destroy_nodeP_7(R1Tree_313C0* t, void* n);
#endif /* merge_units */

R1Tree_313C0* std_tree_pair_int_value_compare_dtor_void_2(R1Tree_313C0* t, short del)
{ extern void std_tree_pair_int_value_compare_destroy_nodeP_7(R1Tree_313C0* t, void* n); /* merge_units */
    if (t) {
        if (t->m4)
            std_tree_pair_int_value_compare_destroy_nodeP_7(t, t->m4);
        if (del > 0)
            operator_delete(t);
    }
    return t;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_004313C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004313C0 */

/* merge_units: begin func_00431420 */
#pragma push /* merge_units */
typedef struct R1Tree_00431420 { int m0; void* m4; } R1Tree_00431420;
#if 0 /* merge_units */
extern void std_tree_pair_int_value_compare_destroy_nodeP_3(R1Tree_00431420* t, void* n);
#endif /* merge_units */

R1Tree_00431420* std_tree_pair_int_value_compare_dtor_void_3(R1Tree_00431420* t, short del)
{ extern void std_tree_pair_int_value_compare_destroy_nodeP_3(R1Tree_00431420* t, void* n); /* merge_units */
    if (t) {
        if (t->m4)
            std_tree_pair_int_value_compare_destroy_nodeP_3(t, t->m4);
        if (del > 0)
            operator_delete(t);
    }
    return t;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00431420(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00431420 */

/* merge_units: begin func_00431480 */
#pragma push /* merge_units */
typedef struct R1Tree_00431480 { int m0; void* m4; } R1Tree_00431480;
#if 0 /* merge_units */
extern void std_tree_pair_int_value_compare_destroy_nodeP_4(R1Tree_00431480* t, void* n);
#endif /* merge_units */

R1Tree_00431480* std_tree_pair_int_value_compare_dtor_void_4(R1Tree_00431480* t, short del)
{ extern void std_tree_pair_int_value_compare_destroy_nodeP_4(R1Tree_00431480* t, void* n); /* merge_units */
    if (t) {
        if (t->m4)
            std_tree_pair_int_value_compare_destroy_nodeP_4(t, t->m4);
        if (del > 0)
            operator_delete(t);
    }
    return t;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00431480(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00431480 */

/* merge_units: begin func_004314E0 */
#pragma push /* merge_units */
typedef struct R1Tree_004314E0 { int m0; void* m4; } R1Tree_004314E0;
#if 0 /* merge_units */
extern void std_tree_pair_int_value_compare_destroy_nodeP_5(R1Tree_004314E0* t, void* n);
#endif /* merge_units */

R1Tree_004314E0* std_tree_pair_int_value_compare_dtor_void_5(R1Tree_004314E0* t, short del)
{ extern void std_tree_pair_int_value_compare_destroy_nodeP_5(R1Tree_004314E0* t, void* n); /* merge_units */
    if (t) {
        if (t->m4)
            std_tree_pair_int_value_compare_destroy_nodeP_5(t, t->m4);
        if (del > 0)
            operator_delete(t);
    }
    return t;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_004314E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004314E0 */

/* merge_units: begin func_00431540 */
#pragma push /* merge_units */
typedef struct R1Tree_00431540 { int m0; void* m4; } R1Tree_00431540;
typedef struct R1Own_00431540 { R1Tree_00431540 tree; } R1Own_00431540;
#if 0 /* merge_units */
extern void std_tree_pair_int_value_compare_dtor_void_2(R1Tree_00431540* t, short del);
#endif /* merge_units */





R1Own_00431540* cAssocArray_int_netActivationList_dtor(R1Own_00431540* o, short del)
{ extern void std_tree_pair_int_value_compare_dtor_void_2(R1Tree_00431540* t, short del); /* merge_units */
    if (o) {
        R1Tree_00431540* t = &o->tree;
        if (t)
            std_tree_pair_int_value_compare_dtor_void_2(t, -1);
        if (del > 0)
            operator_delete(o);
    }
    return o;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00431540(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00431540 */

/* merge_units: begin func_004315A0 */
#pragma push /* merge_units */
typedef struct R1Tree_004315A0 { int m0; void* m4; } R1Tree_004315A0;
typedef struct R1Own_004315A0 { R1Tree_004315A0 tree; } R1Own_004315A0;
#if 0 /* merge_units */
extern void std_tree_pair_int_value_compare_dtor_void_3(R1Tree_004315A0* t, short del);
#endif /* merge_units */





R1Own_004315A0* cAssocArray_int_tNetActivateTerrainObjectPtr_dtor(R1Own_004315A0* o, short del)
{ extern void std_tree_pair_int_value_compare_dtor_void_3(R1Tree_004315A0* t, short del); /* merge_units */
    if (o) {
        R1Tree_004315A0* t = &o->tree;
        if (t)
            std_tree_pair_int_value_compare_dtor_void_3(t, -1);
        if (del > 0)
            operator_delete(o);
    }
    return o;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_004315A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004315A0 */

/* merge_units: begin func_00431600 */
#pragma push /* merge_units */
typedef struct R1Tree_00431600 { int m0; void* m4; } R1Tree_00431600;
typedef struct R1Own_00431600 { R1Tree_00431600 tree; } R1Own_00431600;
#if 0 /* merge_units */
extern void std_tree_pair_int_value_compare_dtor_void_4(R1Tree_00431600* t, short del);
#endif /* merge_units */





R1Own_00431600* cAssocArray_int_cMessagePtr_dtor(R1Own_00431600* o, short del)
{ extern void std_tree_pair_int_value_compare_dtor_void_4(R1Tree_00431600* t, short del); /* merge_units */
    if (o) {
        R1Tree_00431600* t = &o->tree;
        if (t)
            std_tree_pair_int_value_compare_dtor_void_4(t, -1);
        if (del > 0)
            operator_delete(o);
    }
    return o;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00431600(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00431600 */

/* merge_units: begin func_00431660 */
#pragma push /* merge_units */
typedef struct R1Tree_31660 { void* root; } R1Tree_31660;
typedef struct R1Own_31660 { R1Tree_31660 tree; } R1Own_31660;
extern void** std_tree_pair_short_value_compare_root(R1Tree_31660* t);
#if 0 /* merge_units */
extern void std_tree_pair_short_value_compare_destroy(R1Tree_31660* t, void* n);
#endif /* merge_units */


static inline void R1TreeDtor_31660(R1Tree_31660* t)
{ extern void std_tree_pair_short_value_compare_destroy(R1Tree_31660* t, void* n); /* merge_units */
    if (*std_tree_pair_short_value_compare_root(t))
        std_tree_pair_short_value_compare_destroy(t, *std_tree_pair_short_value_compare_root(t));
}
R1Own_31660* std_multimap_short_tNetObjectPtr_dtor(R1Own_31660* o, short del)
{
    if (o) {
        R1Tree_31660* t = &o->tree;
        if (t)
            R1TreeDtor_31660(t);
        if (del > 0)
            operator_delete(o);
    }
    return o;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00431660(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00431660 */
