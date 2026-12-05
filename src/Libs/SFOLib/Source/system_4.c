/*
 * Libs/SFOLib/Source/system: 5 files, 003CB4F0-003CB630
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003CB4F0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"
#include "loose04_types.h"

extern int nGobjManager_DeleteNow(L4Tagged*);   /* first function of GobjMan.cc */

/* Calls nGobjManager_DeleteNow on the record at +0xC if its tag is 0xBEBAAFDE. */
void cDeleteCallback_Call(Unk3CB4F0* self) {
    unsigned int magic = 0xBEBAAFDE;
    L4Tagged* rec = self->unk0C;

    if (rec->tag == magic) {
        nGobjManager_DeleteNow(rec);
    }
}
static inline void merge_flush_func_003CB4F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CB4F0 */

/* merge_units: begin func_003CB530 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vt8_chain_dtor.h"
DEFINE_VT8_CHAIN_DTOR(cDeleteCallback_dtor, D_004DFE20, D_004D9DE0)
static inline void merge_flush_func_003CB530(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CB530 */

/* merge_units: begin func_003CB590 */
#pragma push /* merge_units */
int cDeleteCallback_IsReferencing(Unk3CB590* self, int value) {
    return value == self->unk0C;
}

Map* std_tree_pair_cSystemPtr_value_compare_ctor(Map* m, unsigned char* cmp) {
    m->count = 0;
    m->head = 0;
    m->cmp = *cmp;
    m->hp = &m->head;
    return m;
}
static inline void merge_flush_func_003CB590(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CB590 */

/* merge_units: begin func_003CB5C0 */
#pragma push /* merge_units */
typedef struct TB5C0 { int m0; void* m4; } TB5C0;
#if 0 /* merge_units */
extern void std_tree_pair_cSystemPtr_value_compare_destroy(TB5C0* t, void* n);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct TENode; /* merge_units */
#pragma pop /* merge_units */
void std_tree_pair_cSystemPtr_value_compare_destroy(void* t, struct TENode* x); /* merge_units */
#define std_tree_pair_cSystemPtr_value_compare_destroy(a0, a1) (std_tree_pair_cSystemPtr_value_compare_destroy((void *)(a0), (void *)(a1))) /* merge_units */

#if 0 /* merge_units */
extern void operator_delete(void* p);
#endif /* merge_units */
#define operator_delete(a0) (operator_delete((a0))) /* merge_units */

TB5C0* cAssocArray_cSystemPtr_int_dtor(TB5C0* t, short del)
{
    if (t) {
        if (t) {
            if (t) {
                if (t->m4)
                    std_tree_pair_cSystemPtr_value_compare_destroy(t, t->m4);
            }
        }
        if (del > 0)
            operator_delete(t);
    }
    return t;
}
#undef std_tree_pair_cSystemPtr_value_compare_destroy /* merge_units */
#undef operator_delete /* merge_units */
static inline void merge_flush_func_003CB5C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CB5C0 */

/* merge_units: begin GobjMan_3CB630 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "tree_erase3.h"

extern "C" { char D_004BD1D8[] = "allocator.hh"; }
DEFINE_TREE_ERASE3(std_tree_pair_cSystemPtr_value_compare_destroy, 0xC, std_tree_pair_cSystemPtr_value_compare_alloc, std_tree_pair_cSystemPtr_value_compare_node_alloc, cAllocator_pair_cSystemPtr_destroy, cAllocator_node_deallocate_nodeP_uint_5, opDelete_nodeP_int_bool_charP_etc_4, D_004BD1D8, 0x64)
static inline void merge_flush_GobjMan_3CB630(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GobjMan_3CB630 */
