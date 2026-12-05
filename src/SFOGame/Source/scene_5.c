/*
 * SFOGame/Source/scene: 4 files, 0013F090-0013F310
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0013F090 */
#pragma push /* merge_units */
#include "types.h"
typedef struct { int m0; void* m4; } TB5C0;
#if 0 /* merge_units */
extern void std_tree_pair_float_value_compare_destroy(TB5C0* t, void* n);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct TENode; /* merge_units */
#pragma pop /* merge_units */
void std_tree_pair_float_value_compare_destroy(void* t, struct TENode* x); /* merge_units */
#define std_tree_pair_float_value_compare_destroy(a0, a1) (std_tree_pair_float_value_compare_destroy((void *)(a0), (void *)(a1))) /* merge_units */

extern void operator_delete(void* p);
TB5C0* cAssocMultiArray_float_cGOBJPtr_dtor(TB5C0* t, short del)
{
    if (t) {
        if (t) {
            if (t) {
                if (t->m4)
                    std_tree_pair_float_value_compare_destroy(t, t->m4);
            }
        }
        if (del > 0)
            operator_delete(t);
    }
    return t;
}
#undef std_tree_pair_float_value_compare_destroy /* merge_units */
static inline void merge_flush_func_0013F090(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013F090 */

/* merge_units: begin func_0013F100 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose00_types.h"

extern void std_red_black_tree_1_increment(Iter* it);

int cAssocMultiArray_float_cGOBJPtr_Iterator_opNe(Iter* a, Iter* b) {
    return !(a->p == b->p);
}

void cAssocMultiArray_float_cGOBJPtr_End(Iter* out, Tree* t) {
    out->p = &t->header;
}

/* ++it on a tree iterator. */
Iter* cAssocMultiArray_float_cGOBJPtr_Iterator_opInc(Iter* it) {
    std_red_black_tree_1_increment(it);
    return it;
}

/* Value part of the current tree node (+0x10). */
char* cAssocMultiArray_float_cGOBJPtr_Iterator_opMul(Iter16* it) {
    return it->p + 16;
}

void cAssocMultiArray_float_cGOBJPtr_Begin(Iter* out, Tree* t) {
    out->p = t->leftmost;
}

/* Build a (float, int) pair from pointers. */
FloatIntPair* std_pair_float_cGOBJPtr_ctor(FloatIntPair* p, float* f, int* i) {
    p->f = *f;
    p->i = *i;
    return p;
}
static inline void merge_flush_func_0013F100(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013F100 */

/* merge_units: begin func_0013F1A0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma opt_propagation off
#include "vslot_pad.h"
class R_F1A0 {
public:
    VPAD16(a) VPAD2(b) VPAD1(c)
    virtual int IsLocal();
};
struct Ren_F1A0 { unsigned int f0; char pad4[0x20]; unsigned int f24; };
struct Obj_F1A0 { char pad[0x49]; unsigned char kind; char pad4a[0xE]; R_F1A0* recv; char pad5c[0xC]; Ren_F1A0* ren; };
struct List_F1A0 { int n; Obj_F1A0* items[1]; };
extern "C" {
extern char D_00543790[];
extern unsigned char g_IsMultiplayer;
void cShadowMan_AddReceiver(void* mgr, Obj_F1A0* o, int flag);
void cShadowMan_AddCaster(void* mgr, Obj_F1A0* o, int mode);
}
extern "C" void ProcessShadows(List_F1A0* list)
{
    Obj_F1A0** p;
    for (p = list->items; p != list->items + list->n; p++) {
        Obj_F1A0* o = *p;
        if (o->kind == 1) {
            Ren_F1A0* r = o->ren;
            if (r->f24 & 0x60) { unsigned char v = r->f0 != 0; if (v)
                cShadowMan_AddReceiver(D_00543790, o, 0); }
        } else if (o->kind == 2) {
            Obj_F1A0* c = o;
            unsigned char local = 0;
            R_F1A0* rc = c->recv;
            if (rc && rc->IsLocal())
                local = 1;
            if (g_IsMultiplayer) {
                if (local)
                    cShadowMan_AddCaster(D_00543790, c, 2);
            } else if (local) {
                cShadowMan_AddCaster(D_00543790, c, 2);
            } else {
                cShadowMan_AddCaster(D_00543790, c, 1);
            }
        }
    }
}
static inline void merge_flush_func_0013F1A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013F1A0 */

/* merge_units: begin weapon_13F310 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "tree_erase3.h"

extern "C" { char D_0049B030[] = "allocator.hh"; }
DEFINE_TREE_ERASE3(std_tree_pair_float_value_compare_destroy, 0xC, std_tree_pair_float_value_compare_alloc, std_tree_pair_float_value_compare_node_alloc, cAllocator_pair_float_destroy, cAllocator_node_deallocate_nodeP_uint, opDelete_nodeP_int_bool_charP_etc, D_0049B030, 0x64)
static inline void merge_flush_weapon_13F310(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end weapon_13F310 */
