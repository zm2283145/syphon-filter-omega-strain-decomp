/*
 * Libs/SFOLib/Source/GenInfoObject: 6 files, 0043B180-0043B6F0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0043B180 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

extern int cGenInfoObject_Setup(void);
#if 0 /* merge_units */
extern int std_tree_pair_tGenInfoPtr_value_compare_destroy(Map* m, int node);     /* frees a subtree */
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct TENode; /* merge_units */
#pragma pop /* merge_units */
void std_tree_pair_tGenInfoPtr_value_compare_destroy(void* t, struct TENode* x); /* merge_units */



void std_list_tGenInfoPtr_begin(Iter* out, PtrVec* v) {
    out->p = v->data;
}

int cGenInfoObject_ctor(int a0) {
    cGenInfoObject_Setup();
    return a0;
}

/* clear(): frees all nodes and resets the map to empty. */
void std_tree_pair_tGenInfoPtr_value_compare_clear(Map* m) { extern int std_tree_pair_tGenInfoPtr_value_compare_destroy(Map* m, int node); /* merge_units */
    int root = m->head;

    if (root != 0) {
        std_tree_pair_tGenInfoPtr_value_compare_destroy(m, root);
        m->count = 0;
        m->head = 0;
        m->hp = &m->head;
    }
}
static inline void merge_flush_func_0043B180(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043B180 */

/* merge_units: begin func_0043B200 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "tree_erase_iter.h"

extern "C" { char D_004BFDB0[] = "allocator.hh"; }
DEFINE_TREE_ERASE_ITER(std_tree_pair_tGenInfoPtr_value_compare_erase, std_red_black_tree_1_balance_erase, D_004BFDB0, 0x64)
static inline void merge_flush_func_0043B200(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043B200 */

/* merge_units: begin func_0043B340 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "tree_insert_unique_u32.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "tree_erase3.h"
#pragma pop

#pragma cplusplus on

extern "C" {
static const unsigned int dat_00497590[2] = { 0x1, 0x0 };
static const unsigned int dat_00497598[2] = { 0x0, 0x0 };
#if 0 /* merge_units */
TUNode* std_tree_pair_tGenInfoPtr_value_compare_insert_node_at(TUTree* t, TUNode* parent, bool left, bool first,
                 const unsigned int* v);
#endif /* merge_units */
struct std_tree_pair_tGenInfoPtr_value_compare_insert_node_at_Node; /* merge_units */
struct std_tree_pair_tGenInfoPtr_value_compare_insert_node_at_Tree; /* merge_units */
struct TIValueIB; /* merge_units */
std_tree_pair_tGenInfoPtr_value_compare_insert_node_at_Node* std_tree_pair_tGenInfoPtr_value_compare_insert_node_at(std_tree_pair_tGenInfoPtr_value_compare_insert_node_at_Tree* tree, std_tree_pair_tGenInfoPtr_value_compare_insert_node_at_Node* parent, int left, int first, const TIValueIB* src); /* merge_units */
namespace mu_func_0043B340 { extern "C" TUNode* std_tree_pair_tGenInfoPtr_value_compare_insert_node_at(TUTree* t, TUNode* parent, bool left, bool first,
                 const unsigned int* v); } /* merge_units */
#define std_tree_pair_tGenInfoPtr_value_compare_insert_node_at mu_func_0043B340::std_tree_pair_tGenInfoPtr_value_compare_insert_node_at /* merge_units */

}
extern "C" void std_tree_pair_tGenInfoPtr_value_compare_insert_one(TUPair* ret, TUTree* t, const unsigned int* v)
{
    bool left = true;
    bool first = left;
    TUNode* y = 0;
    TUNode* parent = (TUNode*)&t->root;
    TUNode* x = t->root;
    while (x) {
        parent = x;
        if (*v < x->key) {
            x = x->left;
            left = true;
        } else {
            y = x;
            x = x->right;
            left = false;
            first = false;
        }
    }
    if (!y || y->key < *v) {
        ret->it = std_tree_pair_tGenInfoPtr_value_compare_insert_node_at(t, parent, left, first, v);
        ret->ok = (*(bool*)dat_00497590);
    } else {
        ret->it = y;
        ret->ok = (*(bool*)dat_00497598);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef std_tree_pair_tGenInfoPtr_value_compare_insert_node_at /* merge_units */
static inline void merge_flush_func_0043B340(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043B340 */

/* merge_units: begin func_0043B410 */
#pragma push /* merge_units */
#pragma cplusplus on

DEFINE_TREE_ERASE3(std_tree_pair_tGenInfoPtr_value_compare_destroy, 0xC, std_tree_pair_tGenInfoPtr_value_compare_alloc, std_tree_pair_tGenInfoPtr_value_compare_node_alloc, cAllocator_pair_tGenInfoPtr_destroy, cAllocator_node_deallocate_nodeP_uint_18, opDelete_nodeP_int_bool_charP_etc_18, D_004BFDB0, 0x64)
static inline void merge_flush_func_0043B410(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043B410 */

/* merge_units: begin func_0043B6F0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "tree_insert_v8.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "guarded_release.h"
#pragma pop

#pragma cplusplus on

struct TIValueIB { int a; unsigned char b; };

extern "C" {
char D_004BFD80[] = "tree::insert length error\n";
}
extern "C" {
char D_004BFDA0[] = "allocator.hh";
}
DEFINE_TREE_INSERT_V8(std_tree_pair_tGenInfoPtr_value_compare_insert_node_at, TIValueIB, D_004BFD80, D_004BFDA0, 0x5C, std_red_black_tree_1_balance_insert)
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0043B6F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043B6F0 */

/* merge_units: begin func_0043B860 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Free an allocation under the allocator guard (TENode* as declared by tree_erase3.h). */
struct TENode;
namespace mu_func_0043B860 { extern "C" /* merge_units */
void opDelete_nodeP_int_bool_charP_etc_18(TENode* allocation, int pool, int flags, char* file, int line)
{
    AllocGuard guard;
    cMemMan_Deallocate(pool, allocation, file, line);
}
} /* merge_units */
#define opDelete_nodeP_int_bool_charP_etc_18 mu_func_0043B860::opDelete_nodeP_int_bool_charP_etc_18 /* merge_units */
#undef opDelete_nodeP_int_bool_charP_etc_18 /* merge_units */
static inline void merge_flush_func_0043B860(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043B860 */
