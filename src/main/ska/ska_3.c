/*
 * main/ska: 2 files, 003B6CB0-003B6DC0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003B6CB0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
/* lq/sq quad copy written as GCC-style volatile asm; the unused `xx` reproduces retail's dead addiu */
struct V { float x, y, z, w; V& operator=(const V& o) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(this), "r"(&o) : "memory"); void* xx = this; return *this; } } __attribute__((aligned(16)));
struct G0 { V m0; V m1; };
struct G2 { V m0; V m1; V m2; V m3; };
struct G4 { V m0; V m1; };
struct R { G0 g0; V g1; G2 g2; V g3; G4 g4; unsigned char a, b, c; };
extern "C" R* cSkaAnimAnchor_TreeNodeData_ctor_cSkaAnimAnchorTreeNodeDataR(R* d, const R* s);
R* cSkaAnimAnchor_TreeNodeData_ctor_cSkaAnimAnchorTreeNodeDataR(R* d, const R* s) { *d = *s; return d; }
static inline void merge_flush_func_003B6CB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B6CB0 */

/* merge_units: begin func_003B6DC0 */
#pragma push /* merge_units */
#pragma cplusplus on
static inline void Q6DC0(void* d, const void* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(d), "r"(s) : "memory"); }
struct V_003B6DC0 { float x, y, z, w; V_003B6DC0& operator=(const V_003B6DC0& o) { V_003B6DC0* d = this; Q6DC0(d, &o); return *this; } } __attribute__((aligned(16)));
struct W { float x, y, z, w; W& operator=(const W& o) { void* xx = this; /* dead on purpose: retail keeps this addiu */ Q6DC0(this, &o); return *this; } } __attribute__((aligned(16)));
struct S6DC0 {
    char pad0[0xD0];
    float fD0;
    V_003B6DC0 vE0;
    W vF0;
    float f100;
    V_003B6DC0 v110[4];
    W v150;
    int i160;
    int i164;
    V_003B6DC0& Get(int i) { return ((V_003B6DC0*)((char*)this + 0x110))[i]; }
};
extern "C" void cTreeNode_cSkaAnimAnchor_TreeNodeData_opAssign(S6DC0* d, S6DC0* s);
extern "C" S6DC0* cSkaAnimAnchor_opAssign(S6DC0* d, S6DC0* s)
{
    cTreeNode_cSkaAnimAnchor_TreeNodeData_opAssign(d, s);
    d->fD0 = s->fD0;
    { V_003B6DC0* p = &d->vE0; *p = s->vE0; }
    d->vF0 = s->vF0;
    d->f100 = s->f100;
    for (int i = 0; i <= 3; i++)
        d->Get(i) = s->Get(i);
    d->v150 = s->v150;
    d->i160 = s->i160;
    d->i164 = s->i164;
    return d;
}
static inline void merge_flush_func_003B6DC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B6DC0 */
