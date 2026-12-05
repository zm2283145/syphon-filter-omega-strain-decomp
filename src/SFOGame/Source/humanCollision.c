/*
 * SFOGame/Source/humanCollision: 1 file, 001DFA30
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin humanIk_1DFA30 */
#pragma push /* merge_units */
#include "types.h"
typedef struct Part { char pad[0x40]; } Part;
typedef struct Part2 { char pad[0x30]; char tail[0x20]; } Part2;
typedef struct S { char pad[0x40]; Part a; Part2 b; Vec4 v0; Vec4 v1; char m[0x10]; } S;
extern void cBoneIk_cPose_ctor(void*);
extern void cBoneIk_cIntermediatePose_cAnimSource_ctor(void*);
extern void cQuaternion_GetIdentity(Vec4*);
extern void cQuaternion_ctor_cQuaternionR(Vec4*, Vec4*);
extern void* cVector_GetZero(void);
extern void cVector_ctor_cVectorR(void*, void*);
/* Constructor: initialises the two parts, two vectors and the matrix member. */
S* cBoneIk_ctor(S* s)
{
    Vec4 t1;
    Vec4 t0;
    Part2* b;
    cBoneIk_cPose_ctor(&s->a);
    b = &s->b;
    cBoneIk_cPose_ctor(b);
    cBoneIk_cIntermediatePose_cAnimSource_ctor(b->tail);
    cQuaternion_GetIdentity(&t0);
    cQuaternion_ctor_cQuaternionR(&s->v0, &t0);
    cQuaternion_GetIdentity(&t1);
    cQuaternion_ctor_cQuaternionR(&s->v1, &t1);
    cVector_ctor_cVectorR(s->m, cVector_GetZero());
    return s;
}
static inline void merge_flush_humanIk_1DFA30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end humanIk_1DFA30 */
