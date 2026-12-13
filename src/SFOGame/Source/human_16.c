/*
 * main/human: 3 files, 001BC150-001BC1C0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_001BC150 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"
#include "human_types.h"

/* Store a 3x4 block into rows 1..3 of a 4x4 matrix (xyz first, then w). */
void cXform_SetRotationMatrix(Mtx44* dst, Mtx34* src) {
    dst->m[1][0] = src->m[0][0];
    dst->m[1][1] = src->m[0][1];
    dst->m[1][2] = src->m[0][2];
    dst->m[2][0] = src->m[1][0];
    dst->m[2][1] = src->m[1][1];
    dst->m[2][2] = src->m[1][2];
    dst->m[3][0] = src->m[2][0];
    dst->m[3][1] = src->m[2][1];
    dst->m[3][2] = src->m[2][2];
    dst->m[1][3] = src->m[0][3];
    dst->m[2][3] = src->m[1][3];
    dst->m[3][3] = src->m[2][3];
}
static inline void merge_flush_func_001BC150(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001BC150 */

/* merge_units: begin func_001BC1C0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
struct V4 {
    float x, y, z, w;
    V4() {}
    V4(const V4& o) { V4* pd = this; const V4* ps = &o; asm volatile { lq ps, 0(ps); sq ps, 0(pd) } }
    V4& operator=(const V4& o) { V4* pd = this; const V4* ps = &o; __int128 t; asm volatile { lq t, 0(ps); sq t, 0(pd) } return *this; }
} __attribute__((aligned(16)));
struct R { char pad[0x80]; V4 q; char pad90[0x12]; unsigned char dirty; char padA3[0xD]; void* parent; };
extern "C" {
void* cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(R*);
void* cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(void*);
V4* cQuatVec_Rotation(void*);
V4* cQuaternion_opAssign(V4*, V4*);
V4* cQuaternion_InvertUnitQuat(V4*);
}
static inline V4 QMul(const V4& a, const V4& b)
{
    V4 r;
    __asm__ volatile("lqc2 $vf1, 0x0(%0); lqc2 $vf2, 0x0(%2); vmul.xyzw $vf3, $vf1, $vf2; vopmula.xyz $ACC, $vf1, $vf2; vmaddaw.xyz $ACC, $vf1, $vf2w; vmaddaw.xyz $ACC, $vf2, $vf1w; vopmsub.xyz $vf4, $vf2, $vf1; vsubaz.w $ACC, $vf3, $vf3z; vmsubay.w $ACC, $vf0, $vf3y; vmsubx.w $vf4, $vf0, $vf3x; sqc2 $vf4, 0x0(%1)" : : "r"(&a), "r"(&r), "r"(&b) : "memory");
    return r;
}
static inline void G1(void* d, const void* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
#pragma peephole off
#pragma opt_propagation off
extern "C" void cSkaAnimAnchor_TreeNode_SetSkeletonTargetRotation_WorldSpace(R* self, V4* q)
{
    V4 t;
    self->q = *q;
    if (self->parent) {
        cQuaternion_opAssign(&t, cQuatVec_Rotation(cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(self))));
        cQuaternion_InvertUnitQuat(&t);
        { V4* pt = &t; V4* pq = &self->q; *pq = QMul(*pt, *pq); }
    }
    self->dirty = 1;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001BC1C0(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_001BC1C0 */

/* merge_units: begin func_001BC280 */
#pragma push /* merge_units */
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4_001BC280;
#pragma push
#pragma peephole off
#pragma opt_propagation off
#pragma opt_common_subs off
V4_001BC280 cQuaternion_GetInverseUnitQuat(V4_001BC280 v) {
    V4_001BC280* p = &v;
    asm {
        
        lqc2 vf1, 0x0(p)
        vsub.xyz vf1, vf0, vf1
        sqc2 vf1, 0x0(p)
        
    }
    return *p;
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001BC280(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_001BC280 */
