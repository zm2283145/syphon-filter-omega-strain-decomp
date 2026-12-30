/*
 * Libs/SFOLib/Source/NetObj: 14 files, 003FBEC0-003FCBB0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003FBEC0 */
#pragma push /* merge_units */
#include "types.h"
#include "int_map_subscript.h"
#pragma push
#pragma cplusplus on
#include "int_tree_find.h"
#pragma pop

#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
int cDME_GetTime(int);                               
int cNetObjectMgr_NextFrame();                                  
int cNPCInfoObject_Setup(char *);                               
void* cNPCInfoObject_dtor(void*, short);                            
int cNPCInfoObject_ctor(char *);                               
int cHeadSet_NextFrame(int);                                 
int cGenInfoObject_NextFrame(char *);                               
int cGenInfoObject_ctor(char *);                               
static unsigned int dat_00493A18[2] = { 0x1, 0x0 };
extern int cNetObj_m_nTimeToBeExecuted;
extern signed char D_005724D0;

void cNetObj_NextFrame(void) {
    int sp1C;
    int sp18;

    D_005724D0 = 1;
    if ((*(unsigned char*)dat_00493A18) != 0) {
        (*(unsigned char*)dat_00493A18) = 0;
    }
    cNPCInfoObject_ctor(&sp1C);
    cNPCInfoObject_Setup(&sp1C);
    cGenInfoObject_ctor(&sp18);
    cGenInfoObject_NextFrame(&sp18);
    cNetObj_m_nTimeToBeExecuted = cDME_GetTime(0) + 0x64;
    cNetObjectMgr_NextFrame();
    cHeadSet_NextFrame(0);
    cNPCInfoObject_dtor(&sp1C, -1);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003FBEC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003FBEC0 */

/* merge_units: begin func_003FBF40 */
#pragma push /* merge_units */
/* map<int, {int, int}>::operator[] with value {0, -2} */
typedef struct PBF40 { int key; int a; int b; } PBF40;
DEFINE_INT_MAP_SUBSCRIPT(std_tree_pair_int_value_compare_cAllocator_pair_find_or_insert_intR_2, PBF40, std_tree_pair_int_value_compare_cAllocator_pair_insert_node_at_nodeP_bool_bool_pairR_3, (v.a = 0, v.b = -2))
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003FBF40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003FBF40 */

/* merge_units: begin func_003FC000 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Find an int key in a tree; end() when absent. */
DEFINE_INT_TREE_FIND(std_tree_pair_int_value_compare_cAllocator_pair_find_intR_2)
static inline void merge_flush_func_003FC000(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003FC000 */

/* merge_units: begin func_003FC080 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "NetObj_types.h"

#if 0 /* merge_units */
extern void std_tree_pair_int_value_compare_cAllocator_pair_destroy_nodeP_3(RbTree* tree, void* node);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct TENode; /* merge_units */
#pragma pop /* merge_units */
void std_tree_pair_int_value_compare_cAllocator_pair_destroy_nodeP_3(void* t, struct TENode* x); /* merge_units */




/* Clears the tree: erases all nodes from the root down, then resets the header. */
void std_tree_pair_int_value_compare_cAllocator_pair_clear_void(RbTree* tree) { extern void std_tree_pair_int_value_compare_cAllocator_pair_destroy_nodeP_3(RbTree* tree, void* node); /* merge_units */
    if (tree->root != 0) {
        std_tree_pair_int_value_compare_cAllocator_pair_destroy_nodeP_3(tree, tree->root);
        tree->count = 0;
        tree->root = 0;
        tree->leftmost = &tree->root;
    }
}
static inline void merge_flush_func_003FC080(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003FC080 */

/* merge_units: begin func_003FC0C0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "tree_erase_iter.h"

extern "C" { char D_004BE3A0[] = "allocator.hh"; }
DEFINE_TREE_ERASE_ITER(std_tree_pair_int_value_compare_cAllocator_pair_erase, std_red_black_tree_1_balance_erase, D_004BE3A0, 0x64)
static inline void merge_flush_func_003FC0C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003FC0C0 */

/* merge_units: begin func_003FC200 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void std_tree_pair_int_value_compare_destroy_nodeP_2(RbTree* tree, void* node);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct TENode; /* merge_units */
#pragma pop /* merge_units */
void std_tree_pair_int_value_compare_destroy_nodeP_2(void* t, struct TENode* x); /* merge_units */


/* Clears the tree: erases all nodes from the root down, then resets the header. */
void std_tree_pair_int_value_compare_clear_void(RbTree* tree) { extern void std_tree_pair_int_value_compare_destroy_nodeP_2(RbTree* tree, void* node); /* merge_units */
    if (tree->root != 0) {
        std_tree_pair_int_value_compare_destroy_nodeP_2(tree, tree->root);
        tree->count = 0;
        tree->root = 0;
        tree->leftmost = &tree->root;
    }
}
static inline void merge_flush_func_003FC200(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003FC200 */

/* merge_units: begin func_003FC240 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "tree_erase3.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "tstr_types.h"
#pragma pop

#pragma cplusplus on

DEFINE_TREE_ERASE3(std_tree_pair_int_value_compare_cAllocator_pair_destroy_nodeP_3, 0xC, std_tree_pair_int_value_compare_cAllocator_pair_alloc_void_3, std_tree_pair_int_value_compare_cAllocator_pair_node_alloc_void_3, cAllocator_pair_int_destroy_pairP_2, cAllocator_node_deallocate_nodeP_uint_7, opDelete_nodeP_int_bool_charP_etc_6, D_004BE3A0, 0x64)
static inline void merge_flush_func_003FC240(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003FC240 */

/* merge_units: begin func_003FC520 */
#pragma push /* merge_units */
#pragma cplusplus on
#ifndef TREE_INSERT_V8X_H
#define TREE_INSERT_V8X_H

/*
 * Red-black tree node insert for an 8-byte value (node: left, right,
 * parent|color, value at +0xC; tree: count, root, -, leftmost): count
 * overflow check, allocate the 0x14-byte node under the allocator guard,
 * placement-copy the value, link it under parent, bump the count and
 * rebalance (rebalanceFn). VT is TIValueFI (float, int) or TIValueII.
 * C++ only (#pragma cplusplus on before including).
 */

struct TIValueFI { float f; int i; };
struct TIValueII { int a; int b; };

#define DEFINE_TREE_INSERT_V8X(name, VT, errSym, allocFile, allocLine, rebalanceFn) \
    struct name##_Node { name##_Node* left; name##_Node* right; unsigned int parentAndColor; VT value; }; \
    struct name##_Tree { unsigned int count; name##_Node* root; int pad; name##_Node* leftmost; }; \
    extern "C" {                                                              \
    extern char errSym[];                                                     \
    extern char allocFile[];                                                  \
    void rebalanceFn(void* node, void* root);                                 \
    }                                                                         \
    extern "C" name##_Node* name(name##_Tree* tree, name##_Node* parent,      \
                                 int left, int first, const VT* src)          \
    {                                                                         \
        if (tree->count > 0xFFFFFFFFU - 1) {                                  \
            Libc_Fprintf(_impure_ptr->stream, errSym);                        \
            Libc_Abort();                                                  \
        }                                                                     \
        name##_Node* node = (name##_Node*)TStr_Alloc(sizeof(name##_Node), allocFile, (allocLine)); \
        VT* v = &node->value;                                                 \
        if (v)                                                                \
            *v = *src;                                                        \
        node->right = 0;                                                      \
        node->left = 0;                                                       \
        node->parentAndColor = (unsigned int)parent | (node->parentAndColor & 1); \
        if (left)                                                             \
            parent->left = node;                                              \
        else                                                                  \
            parent->right = node;                                             \
        tree->count++;                                                        \
        rebalanceFn(node, tree->root);                                        \
        if (first)                                                            \
            tree->leftmost = node;                                            \
        return node;                                                          \
    }

#endif /* TREE_INSERT_V8X_H */
struct TIV_003FC520 { int w0; int w1; int w2; };

extern "C" {
char D_004BE370[] = "tree::insert length error\n";
}
extern "C" {
char D_004BE390[] = "allocator.hh";
}
namespace no8_ins {
DEFINE_TREE_INSERT_V8X(std_tree_pair_int_value_compare_cAllocator_pair_insert_node_at_nodeP_bool_bool_pairR_3, TIV_003FC520, D_004BE370, D_004BE390, 0x5C, std_red_black_tree_1_balance_insert)
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003FC520(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003FC520 */

/* merge_units: begin func_003FC6A0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_release.h"

/* Free an allocation under the allocator guard. */
namespace mu_func_003FC6A0 { /* merge_units */
DEFINE_GUARDED_RELEASE(opDelete_nodeP_int_bool_charP_etc_6)
} /* merge_units */
#define opDelete_nodeP_int_bool_charP_etc_6 mu_func_003FC6A0::opDelete_nodeP_int_bool_charP_etc_6 /* merge_units */
#undef opDelete_nodeP_int_bool_charP_etc_6 /* merge_units */
static inline void merge_flush_func_003FC6A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003FC6A0 */

/* merge_units: begin func_003FC750 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
extern "C" { extern char D_004BE3A0[]; void cMemMan_Deallocate(int pool, void* p, char* file, int line); }
namespace mu_func_003FC750 { extern "C" /* merge_units */
void cAllocator_node_deallocate_nodeP_uint_7(void* tree, void* node)
{
    if (node) {
        AllocGuard guard;
        cMemMan_Deallocate(0, node, D_004BE3A0, 0x64);
    }
}
} /* merge_units */
#define cAllocator_node_deallocate_nodeP_uint_7 mu_func_003FC750::cAllocator_node_deallocate_nodeP_uint_7 /* merge_units */
#undef cAllocator_node_deallocate_nodeP_uint_7 /* merge_units */
static inline void merge_flush_func_003FC750(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003FC750 */

/* merge_units: begin std_tree_pair_int_value_compare_cAllocator_pair_node_alloc_void_3 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_std_tree_pair_int_value_compare_cAllocator_pair_node_alloc_void_3 { extern "C" /* merge_units */
void* std_tree_pair_int_value_compare_cAllocator_pair_node_alloc_void_3(char* self) {
    return self + 4;
}
} /* merge_units */
#pragma pop /* merge_units */
#define std_tree_pair_int_value_compare_cAllocator_pair_node_alloc_void_3 mu_std_tree_pair_int_value_compare_cAllocator_pair_node_alloc_void_3::std_tree_pair_int_value_compare_cAllocator_pair_node_alloc_void_3 /* merge_units */



#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_std_tree_pair_int_value_compare_cAllocator_pair_node_alloc_void_3 { extern "C" /* merge_units */
void cAllocator_pair_int_destroy_pairP_2(void) {
}
} /* merge_units */
#pragma pop /* merge_units */
#define cAllocator_pair_int_destroy_pairP_2 mu_std_tree_pair_int_value_compare_cAllocator_pair_node_alloc_void_3::cAllocator_pair_int_destroy_pairP_2 /* merge_units */



#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_std_tree_pair_int_value_compare_cAllocator_pair_node_alloc_void_3 { extern "C" /* merge_units */
void* std_tree_pair_int_value_compare_cAllocator_pair_alloc_void_3(void* self) {
    return self;
}
} /* merge_units */
#pragma pop /* merge_units */
#define std_tree_pair_int_value_compare_cAllocator_pair_alloc_void_3 mu_std_tree_pair_int_value_compare_cAllocator_pair_node_alloc_void_3::std_tree_pair_int_value_compare_cAllocator_pair_alloc_void_3 /* merge_units */
#undef std_tree_pair_int_value_compare_cAllocator_pair_node_alloc_void_3 /* merge_units */
#undef cAllocator_pair_int_destroy_pairP_2 /* merge_units */
#undef std_tree_pair_int_value_compare_cAllocator_pair_alloc_void_3 /* merge_units */
static inline void merge_flush_std_tree_pair_int_value_compare_cAllocator_pair_node_alloc_void_3(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_tree_pair_int_value_compare_cAllocator_pair_node_alloc_void_3 */

/* merge_units: begin func_003FC820 */
#pragma push /* merge_units */
#pragma cplusplus on

DEFINE_TREE_ERASE3(std_tree_pair_int_value_compare_destroy_nodeP_2, 0xC, std_tree_pair_int_value_compare_alloc_void, std_tree_pair_int_value_compare_node_alloc_void, cAllocator_pair_int_destroy_pairP_3, cAllocator_node_deallocate_nodeP_uint_8, opDelete_nodeP_int_bool_charP_etc_7, D_0049ED08, 0x64)
static inline void merge_flush_func_003FC820(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003FC820 */

/* merge_units: begin func_003FCB00 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Free an allocation under the allocator guard. */
namespace mu_func_003FCB00 { /* merge_units */
DEFINE_GUARDED_RELEASE(opDelete_nodeP_int_bool_charP_etc_7)
} /* merge_units */
#define opDelete_nodeP_int_bool_charP_etc_7 mu_func_003FCB00::opDelete_nodeP_int_bool_charP_etc_7 /* merge_units */
#undef opDelete_nodeP_int_bool_charP_etc_7 /* merge_units */
static inline void merge_flush_func_003FCB00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003FCB00 */

/* merge_units: begin func_003FCBB0 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" { extern char D_0049ED08[]; }
namespace mu_func_003FCBB0 { extern "C" /* merge_units */
void cAllocator_node_deallocate_nodeP_uint_8(void* tree, void* node)
{
    if (node) {
        AllocGuard guard;
        cMemMan_Deallocate(0, node, D_0049ED08, 0x64);
    }
}
} /* merge_units */
#define cAllocator_node_deallocate_nodeP_uint_8 mu_func_003FCBB0::cAllocator_node_deallocate_nodeP_uint_8 /* merge_units */
#undef cAllocator_node_deallocate_nodeP_uint_8 /* merge_units */
static inline void merge_flush_func_003FCBB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003FCBB0 */
