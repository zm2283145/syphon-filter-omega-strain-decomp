/*
 * main/game: 6 files, 0013A040-0013A1B0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin std_vector_imp_dtor_13A040 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "buf_holder_dtor.h"

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR(std_vector_imp_dtor_13A040)
static inline void merge_flush_std_vector_imp_dtor_13A040(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_imp_dtor_13A040 */

/* merge_units: begin std_vector_deleter_cLosRequest_cCollisionModelList_Game_dtor_2 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "types.h"
#include "vector_release_dtor.h"

/* Destroy a vector through its allocator, optionally delete. */
extern "C" { char D_0049AE00[] = "allocator.hh"; }
DEFINE_VECTOR_RELEASE_DTOR(std_vector_deleter_cLosRequest_cCollisionModelList_Game_dtor_2, std_vector_deleter_cLosRequest_cCollisionModelList_Game_clear, opDelete_cLosRequestP_int_bool_charP_etc, D_0049AE00)
static inline void merge_flush_std_vector_deleter_cLosRequest_cCollisionModelList_Game_dtor_2(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_cLosRequest_cCollisionModelList_Game_dtor_2 */

/* merge_units: begin func_0013A1B0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"

extern "C" void cMemMan_Deallocate(int pool, void* allocation, char* file, int line);
struct Elem_A1B0 { char pad[0x20]; char live; };
namespace mu_func_0013A1B0 { extern "C" /* merge_units */
void opDelete_cLosRequestP_int_bool_charP_etc(Elem_A1B0* allocation, int pool, int destroy, char* file, int line)
{
    AllocGuard guard;
    if (destroy) {
        if (allocation)
            allocation->live = 0;
    }
    cMemMan_Deallocate(pool, allocation, file, line);
}
} /* merge_units */
#define opDelete_cLosRequestP_int_bool_charP_etc mu_func_0013A1B0::opDelete_cLosRequestP_int_bool_charP_etc /* merge_units */
#undef opDelete_cLosRequestP_int_bool_charP_etc /* merge_units */
static inline void merge_flush_func_0013A1B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013A1B0 */

/* merge_units: begin func_0013A290 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


/* clear(): count = 0. */
void std_vector_deleter_PDAQuip_clear(PtrVec* v) {
    v->count = 0;
}
static inline void merge_flush_func_0013A290(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013A290 */

/* merge_units: begin func_0013A2A0 */
#pragma push /* merge_units */
typedef struct C6Node_13A2A0 { struct C6Node_13A2A0* left; struct C6Node_13A2A0* right; unsigned int parent; } C6Node_13A2A0;
#define C6_PARENT(n) ((C6Node_13A2A0*)((n)->parent & ~1))
void std_red_black_tree_1_increment(C6Node_13A2A0** it) {
    C6Node_13A2A0* n = (*it)->right;
    C6Node_13A2A0* p;
    if (n) {
        C6Node_13A2A0* l = n->left;
        while (l) { n = l; l = l->left; }
        *it = n;
        return;
    }
    while (*it != (p = C6_PARENT(*it))->left) *it = p;
    *it = p;
}
static inline void merge_flush_func_0013A2A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013A2A0 */

/* merge_units: begin func_0013A320 */
#pragma push /* merge_units */
#pragma cplusplus on
struct N_0013C030 { N_0013C030* left; N_0013C030* right; int f8; char val[4]; };
extern "C" {
void* String_Dtor(void* p, short f);
void cMemMan_Deallocate(int pool, void* p, char* file, int line);

}
extern "C" void std_tree_pair_cString_value_compare_destroy_nodeP(void* t, N_0013C030* n)
{
    if (n->left) std_tree_pair_cString_value_compare_destroy_nodeP(t, n->left);
    if (n->right) std_tree_pair_cString_value_compare_destroy_nodeP(t, n->right);
    if (n->val) { if (n->val) String_Dtor(n->val, 0); }
    if (n) {
        AllocGuard g;
        cMemMan_Deallocate(0, n, "allocator.hh", 0x64);
    }
}
static inline void merge_flush_func_0013A320(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013A320 */
