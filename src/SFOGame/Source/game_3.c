/*
 * SFOGame/Source/game: 19 files, 001322F0-00132BC0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_001322F0 */
#pragma push /* merge_units */
#pragma peephole off
#include "types.h"
typedef struct { float v[4]; } __attribute__((aligned(16))) V4D4;
typedef struct MtxD4 { float m[3][4]; V4D4 pos; } MtxD4;
MtxD4* cMatrix_Set_cMatrixR_cVectorR(MtxD4* d, MtxD4* b, V4D4* p)
{
    
    d->m[0][0] = b->m[0][0];
    d->m[0][1] = b->m[0][1];
    d->m[0][2] = b->m[0][2];
    d->m[1][0] = b->m[1][0];
    d->m[1][1] = b->m[1][1];
    d->m[1][2] = b->m[1][2];
    d->m[2][0] = b->m[2][0];
    d->m[2][1] = b->m[2][1];
    d->m[2][2] = b->m[2][2];
    d->m[0][3] = b->m[0][3];
    d->m[1][3] = b->m[1][3];
    d->m[2][3] = b->m[2][3];
    d->pos = *p;
    return d;
}
#pragma peephole reset
static inline void merge_flush_func_001322F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001322F0 */

/* merge_units: begin func_00132370 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void* cQuatVec_Translation(char* self) {
    return self + 16;
}
static inline void merge_flush_func_00132370(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00132370 */

/* merge_units: begin func_00132380 */
#pragma push /* merge_units */
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4;
V4* cMatrix_ctor_cQuaternionR(V4* a, V4* b) {
    asm {
        lqc2 vf1, 0x0(b)
        vadd.xyzw vf2, vf1, vf1
        vaddw.xyz vf3, vf0, vf0w
        vmulx.w vf8, vf0, vf0x
        vmulx.w vf9, vf0, vf0x
        vmuly.xyzw vf5, vf1, vf2y
        vmulz.xyzw vf6, vf1, vf2z
        vmulx.xyzw vf4, vf1, vf2x
        vmulx.w vf10, vf0, vf0x
        vsubay.x ACC, vf3, vf5y
        vmsubz.x vf8, vf3, vf6z
        vsubw.x vf9, vf5, vf6w
        vaddw.x vf10, vf6, vf5w
        vaddw.y vf8, vf4, vf6w
        vsubax.y ACC, vf3, vf4x
        vmsubz.y vf9, vf3, vf6z
        vsubw.y vf10, vf6, vf4w
        vsubw.z vf8, vf4, vf5w
        vaddw.z vf9, vf5, vf4w
        vsubax.z ACC, vf3, vf4x
        vmsuby.z vf10, vf3, vf5y
        sqc2 vf0, 0x30(a)
        sqc2 vf8, 0x0(a)
        sqc2 vf9, 0x10(a)
        sqc2 vf10, 0x20(a)
    }
    return a;
}
static inline void merge_flush_func_00132380(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00132380 */

/* merge_units: begin func_001323F0 */
#pragma push /* merge_units */
void* cQuatVec_Rotation(void* self) {
    return self;
}
static inline void merge_flush_func_001323F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001323F0 */

/* merge_units: begin func_00132400 */
#pragma push /* merge_units */
#if 0 /* merge_units */
V4* cQuatVec_Translate(V4* a, V4* b); /* gsynth: defined below */
#endif /* merge_units */
V4 * cQuatVec_Translate(); /* merge_units */
typedef struct F8Plc { Vec4 q; Vec4 pos; } F8Plc;
typedef struct F8RootW { F8Plc world; char pad20[0x30]; F8Plc local; } F8RootW;
typedef struct F8Root { char pad0[0xA0]; unsigned char dirty; char padA1[0xF]; struct F8Root* parent; } F8Root;
#if 0 /* merge_units */
extern F8RootW* cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(void* self);
#endif /* merge_units */
void * cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(); /* merge_units */
#define cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(...) ((F8RootW *)cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(__VA_ARGS__)) /* merge_units */

#if 0 /* merge_units */
extern int cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(F8Root* r);
#endif /* merge_units */
int cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(); /* merge_units */

#if 0 /* merge_units */
extern void cSkaAnimAnchor_TreeNode_UpdateTransform(F8Root* r);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct F8Root_00132610; /* merge_units */
#pragma pop /* merge_units */
void cSkaAnimAnchor_TreeNode_UpdateTransform(struct F8Root_00132610* r); /* merge_units */
#define cSkaAnimAnchor_TreeNode_UpdateTransform(a0) (cSkaAnimAnchor_TreeNode_UpdateTransform((void *)(a0))) /* merge_units */

extern Vec4* cQuaternion_opAssign(Vec4* d, Vec4* s);
extern Vec4* cVector_opAssign(Vec4* d, Vec4* s);
#if 0 /* merge_units */
extern void* cQuatVec_Rotation(F8Plc* p);
#endif /* merge_units */
#define cQuatVec_Rotation(a0) (cQuatVec_Rotation((void *)(a0))) /* merge_units */


#if 0 /* merge_units */
extern void* cQuatVec_Translation(F8Plc* p);
#endif /* merge_units */
#define cQuatVec_Translation(a0) (cQuatVec_Translation((char *)(a0))) /* merge_units */


#if 0 /* merge_units */
extern void cQuatVec_Rotate(F8RootW* w, void* q);
#endif /* merge_units */
struct P_2530; struct P_2530 * cQuatVec_Rotate(); /* merge_units */

#if 0 /* merge_units */
extern void cQuatVec_Translate(F8RootW* w, void* pos);
#endif /* merge_units */
V4 * cQuatVec_Translate(); /* merge_units */



static inline void F8PlcCopy(F8Plc* d, F8Plc* s)
{
    cQuaternion_opAssign(&d->q, &s->q);
    cVector_opAssign(&d->pos, &s->pos);
}
F8RootW* cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(F8Root* r)
{
    F8Root* p = r->parent;
    if (p != 0) {
        if (p && r->dirty) {
            F8Plc* pp;
            F8Plc* local;
            F8RootW* world;
            F8RootW* w;
            if (cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(p)) {
                cSkaAnimAnchor_TreeNode_UpdateTransform(p);
                pp = &cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(p)->world;
            } else {
                pp = &cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(p)->local;
            }
            F8PlcCopy(&cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(r)->world, &cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(r)->local);
            w = cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(r);
            cQuatVec_Rotate(w, cQuatVec_Rotation(pp));
            cQuatVec_Translate(w, cQuatVec_Translation(pp));
            r->dirty = 0;
        }
        return (F8RootW*)r;
    }
    return (F8RootW*)&((F8RootW*)r)->local;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void /* merge_units */
#undef cSkaAnimAnchor_TreeNode_UpdateTransform /* merge_units */
#undef cQuatVec_Rotation /* merge_units */
#undef cQuatVec_Translation /* merge_units */
static inline void merge_flush_func_00132400(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00132400 */

/* merge_units: begin func_00132510 */
#pragma push /* merge_units */
V4* cQuatVec_Translate(V4* a, V4* b) {
    char* pv0 = (char*)a + 0x10;
    asm {
        lqc2 vf1, 0x0(pv0)
        lqc2 vf2, 0x0(b)
        vadd.xyz vf1, vf1, vf2
        sqc2 vf1, 0x0(pv0)
    }
    return a;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00132510(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00132510 */

/* merge_units: begin func_00132530 */
#pragma push /* merge_units */
#include "region.h"
#include "vu0_quat_rot.h"

typedef struct P_2530 { V4 rot; V4 pos; } P_2530;
#pragma push
#pragma peephole off
#pragma opt_propagation off
#pragma opt_common_subs off
P_2530* cQuatVec_Rotate(P_2530* p, V4* q) {
    V4 u; V4 t;
    V4* vp;
    V4* s2;
    V4* rq;
    V4* s1x;
    V4* d1;
    rq = &t;
    asm {
        lqc2 vf1, 0x0(q)
        lqc2 vf2, 0x0(p)
        vmul.xyzw vf3, vf1, vf2
        vopmula.xyz ACC, vf1, vf2
        vmaddaw.xyz ACC, vf1, vf2w
        vmaddaw.xyz ACC, vf2, vf1w
        vopmsub.xyz vf4, vf2, vf1
        vsubaz.w ACC, vf3, vf3z
        vmsubay.w ACC, vf0, vf3y
        vmsubx.w vf4, vf0, vf3x
        sqc2 vf4, 0x0(rq)
    }
    d1 = &u;
    vp = &p->pos;
    s2 = &u;
    s1x = &t;
    *d1 = *s1x;
    p->rot = *s2;
    VU0_QROT(vp, q, vp)
    return p;
}
#pragma pop
static inline void merge_flush_func_00132530(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00132530 */

/* merge_units: begin func_001325E0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


Vec4* cVector_opAssign(Vec4* d, Vec4* s) {
    *d = *s;
    return d;
}

Vec4* cQuaternion_opAssign(Vec4* d, Vec4* s) {
    *d = *s;
    return d;
}

void* cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(void* self) {
    return self;
}
static inline void merge_flush_func_001325E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001325E0 */

/* merge_units: begin func_00132610 */
#pragma push /* merge_units */
typedef struct F8Plc_00132610 { V4 q; V4 pos; } F8Plc_00132610;
typedef struct F8RootW_00132610 { F8Plc_00132610 world; char pad20[0x30]; F8Plc_00132610 local; } F8RootW_00132610;
typedef struct F8Root_00132610 { F8Plc_00132610 world; char pad20[0x30]; F8Plc_00132610 local; char pad70[0x30]; unsigned char dirty; char padA1[0xF]; struct F8Root_00132610* parent; } F8Root_00132610;
#if 0 /* merge_units */
extern F8RootW_00132610* cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(void* self);
#endif /* merge_units */
#define cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(a0) ((F8RootW_00132610 *)cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void((a0))) /* merge_units */



#if 0 /* merge_units */
extern int cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(F8Root_00132610* r);
#endif /* merge_units */
int cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(); /* merge_units */


#if 0 /* merge_units */
extern V4* cQuaternion_opAssign(V4* d, V4* s);
#endif /* merge_units */
#define cQuaternion_opAssign(a0, a1) ((V4 *)cQuaternion_opAssign((void *)(a0), (void *)(a1))) /* merge_units */



#if 0 /* merge_units */
extern V4* cVector_opAssign(V4* d, V4* s);
#endif /* merge_units */
#define cVector_opAssign(a0, a1) ((V4 *)cVector_opAssign((void *)(a0), (void *)(a1))) /* merge_units */



#if 0 /* merge_units */
extern void* cQuatVec_Rotation(F8Plc_00132610* p);
#endif /* merge_units */
#define cQuatVec_Rotation(a0) (cQuatVec_Rotation((void *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern void* cQuatVec_Translation(F8Plc_00132610* p);
#endif /* merge_units */
#define cQuatVec_Translation(a0) (cQuatVec_Translation((char *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern void cQuatVec_Rotate(F8RootW_00132610* w, void* q);
#endif /* merge_units */
#define cQuatVec_Rotate(a0, a1) ((void)cQuatVec_Rotate((void *)(a0), (void *)(a1))) /* merge_units */



#if 0 /* merge_units */
extern void cQuatVec_Translate(F8RootW_00132610* w, void* pos);
#endif /* merge_units */
#define cQuatVec_Translate(a0, a1) ((void)cQuatVec_Translate((void *)(a0), (void *)(a1))) /* merge_units */

#if 0 /* merge_units */
extern V4* cQuaternion_ctor_void(V4* self);
#endif /* merge_units */
void * cQuaternion_ctor_void(); /* merge_units */
#define cQuaternion_ctor_void(...) ((V4 *)cQuaternion_ctor_void(__VA_ARGS__)) /* merge_units */


extern void cQuaternion_VU0Multiply(V4* a, V4* b, V4* c);
#if 0 /* merge_units */
extern V4* cQuaternion_ctor_cQuaternionR(V4* d, V4* s);
#endif /* merge_units */
Vec4 * cQuaternion_ctor_cQuaternionR(); /* merge_units */
#define cQuaternion_ctor_cQuaternionR(...) ((V4 *)cQuaternion_ctor_cQuaternionR(__VA_ARGS__)) /* merge_units */


void cSkaAnimAnchor_TreeNode_UpdateTransform(F8Root_00132610* r);
static inline void F8PlcCopy_00132610(F8Plc_00132610* d, F8Plc_00132610* s)
{
    cQuaternion_opAssign(&d->q, &s->q);
    cVector_opAssign(&d->pos, &s->pos);
}
static inline F8Plc_00132610* ParentPlc_(F8Root_00132610* p)
{
    if (cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(p)) {
        cSkaAnimAnchor_TreeNode_UpdateTransform(p);
        return &cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(p)->world;
    }
    return &cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(p)->local;
}
static inline F8Plc_00132610* RootWorld_(F8Root_00132610* r)
{
    F8Root_00132610* p = r->parent;
    if (p != 0) {
        if (p && r->dirty) {
            F8Plc_00132610* pp = ParentPlc_(p);
            F8RootW_00132610* w;
            F8PlcCopy_00132610(&cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(r)->world, &cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(r)->local);
            w = cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(r);
            cQuatVec_Rotate(w, cQuatVec_Rotation(pp));
            cQuatVec_Translate(w, cQuatVec_Translation(pp));
            r->dirty = 0;
        }
        return (F8Plc_00132610*)r;
    }
    return &r->local;
}
/* GCC-style lq/sq quad copy: acts as a CSE barrier so MW recomputes addresses,
   and keeps a following dead address local alive (retail's dead addiu). */
static inline void Q6(void* d,const void* s){ __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(d), "r"(s) : "memory"); }
#pragma opt_propagation off
#pragma opt_common_subs off
void cSkaAnimAnchor_TreeNode_UpdateTransform(F8Root_00132610* r)
{
    F8Root_00132610* p = r->parent;
    if (p && r->dirty) {
        F8Plc_00132610* pp = RootWorld_(p);
        V4 u;
        V4 t;
        V4* vp;
        V4* pq;
        V4* pv;
        { V4* s = &r->local.q; Q6(&r->world.q,s); Q6(&r->world.pos,s+1); }
        cQuaternion_ctor_void(&t);
        cQuaternion_VU0Multiply(&t, &pp->q, &r->world.q);
        cQuaternion_ctor_cQuaternionR(&u, &t);
        r->world.q = u;
        { void* xx = &u; } /* dead: retail's duplicate addiu v1,sp,0x70 */
        vp = &r->world.pos;
        pq = &pp->q;
        VU0_QROT(vp, pq, vp)
        pv = &r->world.pos;
        vp = &pp->pos;
        asm {
            lqc2 vf1, 0x0(pv)
            lqc2 vf2, 0x0(vp)
            vadd.xyz vf1, vf1, vf2
            sqc2 vf1, 0x0(pv)
        }
        r->dirty = 0;
    }
}
#undef cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void /* merge_units */
#undef cQuaternion_opAssign /* merge_units */
#undef cVector_opAssign /* merge_units */
#undef cQuatVec_Rotation /* merge_units */
#undef cQuatVec_Translation /* merge_units */
#undef cQuatVec_Rotate /* merge_units */
#undef cQuatVec_Translate /* merge_units */
#undef cQuaternion_ctor_void /* merge_units */
#undef cQuaternion_ctor_cQuaternionR /* merge_units */
static inline void merge_flush_func_00132610(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00132610 */

/* merge_units: begin func_00132800 */
#pragma push /* merge_units */
Vec4* cQuaternion_ctor_cQuaternionR(Vec4* d, Vec4* s) {
    *d = *s;
    return d;
}
static inline void merge_flush_func_00132800(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00132800 */

/* merge_units: begin func_00132810 */
#pragma push /* merge_units */
void cQuaternion_VU0Multiply(V4* a, V4* b, V4* c) {
    asm {
        lqc2 vf1, 0x0(b)
        lqc2 vf2, 0x0(c)
        vmul.xyzw vf3, vf1, vf2
        vopmula.xyz ACC, vf1, vf2
        vmaddaw.xyz ACC, vf1, vf2w
        vmaddaw.xyz ACC, vf2, vf1w
        vopmsub.xyz vf4, vf2, vf1
        vsubaz.w ACC, vf3, vf3z
        vmsubay.w ACC, vf0, vf3y
        vmsubx.w vf4, vf0, vf3x
        sqc2 vf4, 0x0(a)
    }
}
static inline void merge_flush_func_00132810(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00132810 */

/* merge_units: begin func_00132840 */
#pragma push /* merge_units */
void* cQuaternion_ctor_void(void* self) {
    return self;
}

int cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(char* self) {
    return *(int*)(self + 176);
}
static inline void merge_flush_func_00132840(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00132840 */

/* merge_units: begin func_00132860 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vslot_pad.h"
#include "vc_copy.h"
#include "v4_asm_copy.h"
typedef struct V_2860 { __int128 q; } V_2860;
struct Mdl_2860 { VPAD16(a) VPAD4(b) virtual void Update(); int pad4[3]; V_2860 m[4]; unsigned char dirty; };
struct Ctx_2860 { char pad[0x2E78]; Mdl_2860* model; char pad2e7c[0x24]; V_2860 pos; };
/* anchor point (sibling of cSkeleton_GetCenterOfMass): refresh the model if dirty, transform pos by its matrix (VU0) */
#pragma push
#pragma opt_propagation off
#pragma opt_common_subs off
extern "C" V_2860 cSKM_GOBJ_GetCenterOfMass(Ctx_2860* self)
{
    Mdl_2860* m = self->model;
    if (m->dirty) m->Update();
    V_2860 p;
    V_2860* mm;
    V_2860* pp;
    VCopyF(&p, &self->pos);
    mm = m->m;
    pp = &p;
    asm {
        lqc2 vf8, 0x0(pp)
        lqc2 vf4, 0x0(mm)
        lqc2 vf5, 0x10(mm)
        lqc2 vf6, 0x20(mm)
        lqc2 vf7, 0x30(mm)
        vmulax.xyzw ACC, vf4, vf8x
        vmadday.xyzw ACC, vf5, vf8y
        vmaddaz.xyzw ACC, vf6, vf8z
        vmaddw.xyzw vf12, vf7, vf8w
        sqc2 vf12, 0x0(pp)
    }
    return *pp;
}
#pragma pop
static inline void merge_flush_func_00132860(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00132860 */

/* merge_units: begin func_00132900 */
#pragma push /* merge_units */
void cXform_UpdateTreeNode(char* self) {
    self[80] = 0;
}
static inline void merge_flush_func_00132900(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00132900 */

/* merge_units: begin func_00132910 */
#pragma push /* merge_units */
#pragma cplusplus on
struct V_910 { __int128 q; V_910() {} V_910(const V_910& o) { V_910* pd = this; const V_910* ps = &o; __int128 t; asm volatile { lq t, 0(ps); sq t, 0(pd) } } };
static inline void VCp(V_910* pd, const V_910* ps) { asm volatile { lq ps, 0(ps); sq ps, 0(pd) } }
struct Node_910 { VPAD16(a) VPAD4(b) virtual void Update(); int pad4[3]; V_910 m[4]; unsigned char dirty; char pad51[0x1D0 - 0x51]; };
struct Mdl_910 { char pad[0x14]; unsigned char hasSkel; char pad15[0xB]; Node_910* nodes; char pad24[4]; Node_910* root; };

extern "C" V_910 cSkeleton_GetBoneToWorldTranslation(Mdl_910* self, int idx)
{
    if (self->hasSkel) {
        Node_910* r = self->root;
        if (r->dirty) r->Update();
        V_910* mm = r->m;
        Node_910* n = &self->nodes[idx];
        if (n->dirty) n->Update();
        V_910 p; VCp(&p, &n->m[3]);
        V_910* pp = &p;
        asm {
            lqc2 vf8, 0x0(pp)
            lqc2 vf4, 0x0(mm)
            lqc2 vf5, 0x10(mm)
            lqc2 vf6, 0x20(mm)
            lqc2 vf7, 0x30(mm)
            vmulax.xyzw ACC, vf4, vf8x
            vmadday.xyzw ACC, vf5, vf8y
            vmaddaz.xyzw ACC, vf6, vf8z
            vmaddw.xyzw vf12, vf7, vf8w
            sqc2 vf12, 0x0(pp)
        }
        return *pp;
    }
    Node_910* r = self->root;
    if (r->dirty) r->Update();
    return r->m[3];
}
static inline void merge_flush_func_00132910(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00132910 */

/* merge_units: begin func_00132A30 */
#pragma push /* merge_units */
void* cSKM_GOBJ_GetSkeleton_void(char* self) {
    return self + 11856;
}
static inline void merge_flush_func_00132A30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00132A30 */

/* merge_units: begin func_00132A40 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"

struct AlEq_c { char c; };
struct AlPred_c { AlEq_c op; void** ref; AlPred_c(const AlEq_c& e, void** r) : op(e), ref(r) {} };

extern "C" {
void cMemMan_Deallocate(int pool, void* p, char* file, int line);
void nGobjManager_RemoveGOBJ(void*);
void cTargetManager_RemoveGobj(void*, void*);
void cSystem_ActualScheduleDelete(void*, float);
void* GetSceneManager(void);
struct Container;
void cLList_cScenePtr_Clear(struct Container* self);
extern void std_list_imp_voidPtr_remove_if(int* list, AlPred_c pred);
extern char D_0049A890[];
extern char g_TargetVisMgr[];
}

struct World132A40 {
    char pad[REGION_KSEL(REGION_SEL(0xC0, 0xc8), 0xc8)];
    void* c0;
    int list;
    char padc8[8];
    void* d0;
    void* d4;
};

static inline void Erase_c(int* l, void** r) { AlEq_c eq; std_list_imp_voidPtr_remove_if(l, AlPred_c(eq, r)); }
extern "C" void cGameSystem_DestroyPlayerCameraAndScene(World132A40* w)
{
    void* p;
    Erase_c(&w->list, &w->c0);
    cTargetManager_RemoveGobj(g_TargetVisMgr, w->c0);
    nGobjManager_RemoveGOBJ(w->c0);
    nGobjManager_RemoveGOBJ(w->d4);
    if (w->c0) {
        cSystem_ActualScheduleDelete(w->c0, 0.1f);
        w->c0 = 0;
    }
    if (w->d4) {
        cSystem_ActualScheduleDelete(w->d4, 0.1f);
        w->d4 = 0;
    }
    p = w->d0;
    if (p) {
        {
            AllocGuard g;
            cMemMan_Deallocate(0, p, D_0049A890, REGION_KSEL(REGION_SEL(0x563, 0x56d), 0x584));
        }
        cLList_cScenePtr_Clear((struct Container*)GetSceneManager());
    }
}
static inline void merge_flush_func_00132A40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00132A40 */

/* merge_units: begin func_00132B80 */
#pragma push /* merge_units */
#include "types.h"

typedef struct Container { int unk0; int unk4; int unk8; } Container;

extern void std_list_deleter_voidPtr_erase_listdeleter_listdeleter(int* out, Container* self, int* value, int** where);

/* Calls std_list_deleter_voidPtr_erase_listdeleter_listdeleter with the container's +8 value and a pointer to its +4 field. */
void cLList_cScenePtr_Clear(Container* self)
{
    int result;
    int value;
    int* where;
    where = &self->unk4;
    value = self->unk8;
    std_list_deleter_voidPtr_erase_listdeleter_listdeleter(&result, self, &value, &where);
}
static inline void merge_flush_func_00132B80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00132B80 */

/* merge_units: begin func_00132BC0 */
#pragma push /* merge_units */
#include "region.h"

#pragma cplusplus on
#include "alloc_guard.h"

struct Pair132BC0 { short a; short b; };
struct Obj132BC0 { char pad[0x30]; int v30; char pad34[0x24]; int v58; };

extern "C" {
void* cMemMan_Allocate(int, int, char*, int);
void* cPlayerCamera_ctor(void*, int*, float);
void* Camera_ConstructFov(void*, int*, int, float);
void nGobjManager_AddGOBJ(void*);
void cTargetManager_AddGobj(void*, void*);
void cGameSystem_PushCamera(void*, void*);
void cPlayer_SetCamera(Obj132BC0*, void*);
void* cScene_ctor(void*, int);
void* GetSceneManager(void);
void cLList_cScenePtr_PushBackActual(void*, void* const&);
extern char D_0049A890[];
extern char g_TargetVisMgr[];
}

struct World132BC0 {
    char pad[REGION_KSEL(REGION_SEL(0xBC, 0xc4), 0xc4)];
    Obj132BC0* bc;
    void* c0;
    char padc4[0xC];
    void* d0;
    void* d4;
};

extern "C" void cGameSystem_CreatePlayerCameraAndScene(World132BC0* w)
{
    void* o;
    int k1;
    int k2;
    {
        AllocGuard g;
        o = cMemMan_Allocate(0, 0xDE0, D_0049A890, REGION_KSEL(REGION_SEL(0x53C, 0x546), 0x55d));
    }
    if (o) {
        k1 = 0x620000;
        o = cPlayerCamera_ctor(o, &k1, 0.0f);
    }
    w->c0 = o;
    nGobjManager_AddGOBJ(w->c0);
    cTargetManager_AddGobj(g_TargetVisMgr, w->c0);
    cGameSystem_PushCamera(w, w->c0);
    {
        AllocGuard g;
        o = cMemMan_Allocate(0, 0xCF0, D_0049A890, REGION_KSEL(REGION_SEL(0x542, 0x54c), 0x563));
    }
    if (o) {
        k2 = 0x620062;
        o = Camera_ConstructFov(o, &k2, 0, 1.134464f);
    }
    w->d4 = o;
    nGobjManager_AddGOBJ(w->d4);
    cPlayer_SetCamera(w->bc, w->c0);
    w->bc->v58 = w->bc->v30;
    {
        AllocGuard g;
        o = cMemMan_Allocate(0, 0xC, D_0049A890, REGION_KSEL(REGION_SEL(0x549, 0x553), 0x56a));
    }
    if (o)
        o = cScene_ctor(o, w->bc->v30);
    w->d0 = o;
    {
        void* t = w->d0;
        cLList_cScenePtr_PushBackActual(GetSceneManager(), t);
    }
}
static inline void merge_flush_func_00132BC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00132BC0 */
