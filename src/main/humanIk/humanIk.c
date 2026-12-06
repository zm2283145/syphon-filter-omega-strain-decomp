/*
 * main/humanIk: 5 files, 001DF780-001DF910
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_001DF780 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

Map* std_tree_pair_cWeaponSlotPair_value_compare_ctor(Map* m, unsigned char* cmp) {
    m->count = 0;
    m->head = 0;
    m->cmp = *cmp;
    m->hp = &m->head;
    return m;
}
static inline void merge_flush_func_001DF780(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001DF780 */

/* merge_units: begin func_001DF7A0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "tree_insert_obj_off.h"

extern "C" { char D_004A0180[] = "tree::insert length error\n"; }
extern "C" {
extern char D_004A0180[];
extern char D_004A02E8[];
void* opNew_uint_voidP(unsigned int size, void* p);
void* std_pair_cWeaponSlotPair_cIkTarget_LeftRight_ctor_pairR_2(void* d, const void* s);
void std_red_black_tree_1_balance_insert(void* node, void* root);
}
extern "C" TONode* std_tree_pair_cWeaponSlotPair_value_compare_insert_node_at(TOTree* tree, TONode* parent, int left, int first,
                        const void* src)
{
    if (tree->count > 0xFFFFFFFFU - 1) {
        Libc_Fprintf(D_00489738->stream, D_004A0180);
        Libc_Abort();
    }
    TONode* node = (TONode*)TStr_Alloc((0x80), D_004A02E8, (0x5C));
    void* v = opNew_uint_voidP((0x70), (char*)node + (0x10));
    if (v)
        std_pair_cWeaponSlotPair_cIkTarget_LeftRight_ctor_pairR_2(v, src);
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
static inline void merge_flush_func_001DF7A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001DF7A0 */

/* merge_units: begin func_001DF910 */
#pragma push /* merge_units */
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4;
typedef struct Seg { V4 p; V4 q; signed char f; } Seg;
typedef struct SegPair { Seg a; Seg b; } SegPair;
typedef struct IkBytePair { signed char a; signed char b; } IkBytePair;
typedef struct IkPose { IkBytePair bp; SegPair sp; } IkPose;
/* GCC-style volatile lq/sq quad copy (c57da idiom): keeps the unfolded addiu address regs */
static inline void V4_Copy(V4* d, const V4* s) { __int128 q; __asm__ volatile("lq %0, 0(%2); sq %0, 0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }
void* std_pair_cWeaponSlotPair_cIkTarget_LeftRight_ctor_pairR_2(void* dv, const void* sv)
{
    IkPose* d = (IkPose*)dv;
    const IkPose* s = (const IkPose*)sv;
    V4* dp = &d->sp.a.p;
    d->bp.a = s->bp.a;
    d->bp.b = s->bp.b;
    V4_Copy(dp, &s->sp.a.p);
    V4_Copy(&d->sp.a.q, &s->sp.a.q);
    d->sp.a.f = s->sp.a.f;
    V4_Copy(&d->sp.b.p, &s->sp.b.p);
    V4_Copy(&d->sp.b.q, &s->sp.b.q);
    d->sp.b.f = s->sp.b.f;
    return d;
}
static inline void merge_flush_func_001DF910(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001DF910 */

/* merge_units: begin humanIk_1DF980 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" { void __destroy_array(void* p, void* dtor, int size, int n); 
#if 0 /* merge_units */
void cBoneIk_dtor(void);
#endif /* merge_units */
void* cBoneIk_dtor(void* self, short deleteFlag); /* merge_units */

void operator_delete(void* p); }
extern "C" void* cArray_FixedSize_cBoneIk_21_dtor(void* self, short deleteFlag)
{
    if (self) {
        __destroy_array(self, (void*)cBoneIk_dtor, 0x100, 0x15);
        if (deleteFlag > 0) operator_delete(self);
    }
    return self;
}
static inline void merge_flush_humanIk_1DF980(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end humanIk_1DF980 */

/* merge_units: begin humanIk_1DF9E0 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "trivial_dtor.h"

/* Deleting destructor with nothing to destroy. */
DEFINE_TRIVIAL_DTOR(cBoneIk_dtor)
static inline void merge_flush_humanIk_1DF9E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end humanIk_1DF9E0 */
