/*
 * SFOGame/Source/human: 11 files, 001BC330-001BD860
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_001BC330 */
#pragma push /* merge_units */
#include "types.h"

typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4;
void cXform_Translate(V4* a, V4* b) {
    char* pv1 = (char*)a + 0x10;
    asm {
        lqc2 vf1, 0x30(pv1)
        lqc2 vf2, 0x0(b)
        vadd.xyz vf1, vf1, vf2
        sqc2 vf1, 0x30(pv1)
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001BC330(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001BC330 */

/* merge_units: begin func_001BC350 */
#pragma push /* merge_units */
#pragma cplusplus on

typedef struct Plc { V4 rot; V4 pos; } Plc;
static inline void QRot(V4* v, V4* q) {
    asm {
        lqc2 vf1, 0x0(v)
        vmove.w vf6, vf1
        vmr32.w vf1, vf0
        lqc2 vf2, 0x0(q)
        vmove.w vf3, vf2
        vsub.xyz vf3, vf0, vf2
        vmul.xyzw vf4, vf2, vf1
        vopmula.xyz ACC, vf2, vf1
        vmaddaw.xyz ACC, vf1, vf2w
        vopmsub.xyz vf5, vf1, vf2
        vsubaz.w ACC, vf4, vf4z
        vmsubay.w ACC, vf0, vf4y
        vmsubx.w vf5, vf0, vf4x
        vopmula.xyz ACC, vf5, vf3
        vmaddaw.xyz ACC, vf5, vf3w
        vmaddaw.xyz ACC, vf3, vf5w
        vopmsub.xyz vf6, vf3, vf5
        sqc2 vf6, 0x0(v)
    }
}
static inline void VAdd3(V4* s, V4* d) {
    asm {
        lqc2 vf1, 0x0(d)
        lqc2 vf2, 0x0(s)
        vadd.xyz vf1, vf1, vf2
        sqc2 vf1, 0x0(d)
    }
}
static inline V4 MulS(V4* a, float k) {
    V4 r;
    V4* d = &r;
    int t;
    asm {
        .set noreorder
        lqc2 vf1, 0x0(a)
        mfc1 t, k
        qmtc2.ni t, vf2
        vmulx.xyzw vf1, vf1, vf2x
        sqc2 vf1, 0x0(d)
        .set reorder
    }
    return r;
}
static inline void MulS2(V4* d, V4* a, float k) {
    int t;
    asm {
        .set noreorder
        lqc2 vf1, 0x0(a)
        mfc1 t, k
        qmtc2.ni t, vf2
        vmulx.xyzw vf1, vf1, vf2x
        sqc2 vf1, 0x0(d)
        .set reorder
    }
}
static inline V4 MulS3(V4* a, float k) { V4 r; MulS2(&r, a, k); return r; }
static inline void QC(void* d, const void* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
struct VC { float x, y, z, w; VC() {} VC(const VC& o) { VC* dd = this; QC(dd, &o); } } __attribute__((aligned(16)));
static inline VC MulV(V4* a, float k) { VC r; int t; VC* d = &r; asm {
        .set noreorder
        lqc2 vf1, 0x0(a)
        mfc1 t, k
        qmtc2.ni t, vf2
        vmulx.xyzw vf1, vf1, vf2x
        sqc2 vf1, 0x0(d)
        .set reorder
    } return r; }
static inline VC MulV2(V4* a, float k) { VC r; VC* d = &r; MulS2((V4*)d, a, k); return *d; }
static inline V4 MulW(V4* a, float k) { V4 r; V4* d = &r; MulS2(d, a, k); return *d; }
static inline void SetPos(Plc* p, V4* v) { V4* dd = &p->pos; QC(dd, v); }
static inline void SetPos2(V4* d, V4* v) { V4* dd = d; QC(dd, v); }
struct Nd { char pad[0x80]; Plc p; char padA0[2]; unsigned char dirty; char padA3[0xD]; int bB0; };
extern "C" {
void* cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(Nd* n);
#if 0 /* merge_units */
Plc* cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(void* r);
#endif /* merge_units */
void* cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(void*); /* merge_units */
namespace mu_func_001BC350 { extern "C" Plc* cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(void* r); } /* merge_units */
#define cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace mu_func_001BC350::cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace /* merge_units */

void cQuatVec_opAssign(Plc* d, Plc* s);
void cQuatVec_InvertAssumingUnitQuat(Plc* p);
void cSkaAnimAnchor_TreeNode_SetSkeletonTargetPosition_WorldSpace(Nd* self, V4* pos);
}
#pragma opt_propagation off
void cSkaAnimAnchor_TreeNode_SetSkeletonTargetPosition_WorldSpace(Nd* self, V4* pos)
{
    { Plc* d = &self->p; V4* dd = &d->pos; QC(dd, pos); }
    if (self->bB0) {
        Plc inv; Plc* ip; Plc* p; V4* ipos; V4* v;
        cQuatVec_opAssign(&inv, cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(self)));
        cQuatVec_InvertAssumingUnitQuat(&inv);
        p = &self->p;
        ip = &inv;
        v = &p->pos;
        ipos = &ip->pos;
        QRot(v, &ip->rot);
        float* pw = &v->w;
        float w = *pw;
        if (1.0f == w) {
            VAdd3(ipos, v);
        } else {
            VC t = MulV(ipos, w); V4* tq = (V4*)&t;
            VAdd3(tq, v);
            float* pw2 = &v->w; *pw2 = t.w;
        }
    }
    self->dirty = 1;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace /* merge_units */
static inline void merge_flush_func_001BC350(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001BC350 */

/* merge_units: begin func_001BC490 */
#pragma push /* merge_units */
V4* cVector_Translate(V4* a, V4* b) {
    asm {
        lqc2 vf1, 0x0(a)
        lqc2 vf2, 0x0(b)
        vadd.xyz vf1, vf1, vf2
        sqc2 vf1, 0x0(a)
    }
    return a;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001BC490(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001BC490 */

/* merge_units: begin func_001BC4B0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
#pragma opt_rotateloops off
#pragma opt_strength_reduction off
#pragma opt_common_subs on
#pragma opt_propagation off

static inline void RQ(void* d, const void* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%2)\n sq %0, 0x0(%1)" : "=&r"(t) : "r"(d), "r"(s) : "memory"); }
static inline void SQZ(void* d) { __asm__ volatile("sq $0, 0(%0)" : : "r"(d) : "memory"); }
static inline void RQ3(void* d, const void* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%1)\n sq %0, 0x0(%2)" : "=&r"(t) : "r"(s), "r"(d) : "memory"); }
static inline void RQ4(void* d, const void* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s)); __asm__ volatile("sq %0, 0x0(%1)" : : "r"(t), "r"(d) : "memory"); }
static inline void RQ2(void* d, const void* s) { const __int128* sp = (const __int128*)s; __int128* dp = (__int128*)d; *dp = *sp; }


struct V {
    float x, y, z, w;
    V() {}
    V(const V& o) { RQ(this, &o); }
    V& operator=(const V& o) { RQ(this, &o); return *this; }
    V operator+(const V& b) const { V r; const V* s = this; V* pr = &r; const V* pb = &b; asm { lqc2 vf1, 0x0(s); lqc2 vf2, 0x0(pb); vadd.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(pr) } return r; }
    V operator-(const V& b) const { V r; const V* s = this; const V* pb = &b; V* pr = &r; asm { lqc2 vf1, 0x0(s); lqc2 vf2, 0x0(pb); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(pr) } return r; }
    V& operator+=(const V& b) { V* d = this; V* s = this; const V* pb = &b; asm { lqc2 vf1, 0x0(s); lqc2 vf2, 0x0(pb); vadd.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(d) } return *this; }
} __attribute__((aligned(16)));
struct M44;
struct Q_001BC4B0 {
    float x, y, z, w;
    Q_001BC4B0() {}
    Q_001BC4B0(const Q_001BC4B0& o) { RQ2(this, &o); }
    inline Q_001BC4B0(const M44& m);
    inline Q_001BC4B0(const M44& m, short); /* tagged: evaluates this before &m (mode-4 site) */
} __attribute__((aligned(16)));
struct M34 { float m[3][4]; };
struct M44;
static inline void MtxToQuat(const void* m, void* out);
static inline void QuatToMtx(void* a_, const void* b);
extern "C" void cMatrix_GetRotation(M44* d, const M34* s);
struct M44 { float m[4][4]; const V& Row(int i) const { return *(const V*)m[i]; } M44() {} M44(const M34& s) { cMatrix_GetRotation(this, &s); } M44(const Q_001BC4B0& q) { QuatToMtx(this, &q); } } __attribute__((aligned(16)));

extern "C" { void cMessage_ctor_cMessageNameR(void* m, void* t); void QueueMessage_cMessageR_cSystemP_int(void* m, void* t, int f); void* cMessage_dtor(void* m, short f); }
extern char nMSGLIB_cCharActionMsg_mName[]; extern char nMSGLIB_cCharActionMsg_vtable[];
#pragma define_section DROPDTOR ".dtors_drop" far_absolute RX
struct ActMsg {
    void* vtable; char pad4[0x1C]; unsigned char kind; char pad21[3]; int action; unsigned char on; char pad29[7];
    ActMsg(int a) { ActMsg* m = this; cMessage_ctor_cMessageNameR(m, nMSGLIB_cCharActionMsg_mName); m->vtable = nMSGLIB_cCharActionMsg_vtable; m->action = a; m->on = 0; kind = 1; }
    __declspec(weak) __declspec(DROPDTOR) ~ActMsg() { vtable = nMSGLIB_cCharActionMsg_vtable; cMessage_dtor(this, 0); }
} __attribute__((aligned(16)));
static inline void Send(const ActMsg& m, void* t) { QueueMessage_cMessageR_cSystemP_int((void*)&m, t, 1); }
struct Root { char pad0[0xB0]; void* parent; char padB4[0xD0 - 0xB4]; float weight; };
struct Comp {
    virtual void v0(); virtual void v1(); virtual void SetRotation(M44* m); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void Translate(const V& d);
};
struct MCtx { char pad0[0x28]; Comp* comp; };
struct Ctrl {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void OnTeleport(V* d); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual unsigned char Kind();
};
struct Hist { int key; float angle; };
struct Phys { char pad0[0x11]; unsigned char f11; char pad12[0x2F0 - 0x12]; V f2F0; V f300; V f310; V f320; V f330; };
extern "C" void cHuman_Land(void* a, int f);
static inline void PhysReset(Phys* p) { SQZ(&p->f330); SQZ(&p->f320); RQ(&p->f300, &p->f2F0); SQZ(&p->f310); }
struct Act {
    char pad0[0x58]; Ctrl* ctrl; char pad5C[0x2E50 - 0x5C];
    MCtx mc; char pad2E7C[0x3030 - 0x2E7C];
    char heading[0x58]; char hist[0x10]; int histIdx; char pad309C[4]; int f30A0; float f30A4; int f30A8; char pad30AC[0x3210 - 0x30AC]; int flags; char pad3214[0x3290 - 0x3214];
    Root* flor; Root* edge; Root* ladd; char pad329C[0x3310 - 0x329C];
    Phys* phys; char pad3314[0x34C0 - 0x3314];
    V f34C0;
};
struct Msg {
    char pad0[0x24]; unsigned char mode; char pad25[0x30 - 0x25];
    M34 m; V row3;
    V Trans() const { return row3; }
};

extern "C" {
extern signed char D_004E1D88;
extern int D_004E1D90;
extern int D_004E1D94;
extern int D_004E1D98;
extern int D_004E1D9C;
void* cSkaAnimAnchor_TreeNode_GetSkeletonTarget_WorldSpace(Root* r);
#if 0 /* merge_units */
void* cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(Root* r);
#endif /* merge_units */
namespace mu_func_001BC4B0 { extern "C" void* cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(Root* r); } /* merge_units */
#define cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace mu_func_001BC4B0::cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace /* merge_units */

V* cQuatVec_Translation(void* p);
Q_001BC4B0* cQuatVec_Rotation(void* p);
V* cVector_ctor_cVectorR(V* d, const V* s);
#if 0 /* merge_units */
V* cVector_Translate(V* a, const V* b);
#endif /* merge_units */
namespace mu_func_001BC4B0 { extern "C" V* cVector_Translate(V* a, const V* b); } /* merge_units */
#define cVector_Translate mu_func_001BC4B0::cVector_Translate /* merge_units */

#if 0 /* merge_units */
void cSkaAnimAnchor_TreeNode_SetSkeletonTargetPosition_WorldSpace(Root* r, V* p);
#endif /* merge_units */
namespace mu_func_001BC4B0 { extern "C" void cSkaAnimAnchor_TreeNode_SetSkeletonTargetPosition_WorldSpace(Root* r, V* p); } /* merge_units */
#define cSkaAnimAnchor_TreeNode_SetSkeletonTargetPosition_WorldSpace mu_func_001BC4B0::cSkaAnimAnchor_TreeNode_SetSkeletonTargetPosition_WorldSpace /* merge_units */

void cSkaAnimAnchor_SetPosition(Root* r, V* p);
void cHumanCollisionRoutine_Move(void* p, const V* d);
void cSkeleton_UpdateBBox(MCtx* m);
void cSkeleton_UpdateCenterOfMass(MCtx* m);
float Libc_Atan2f(float y, float x);
Hist* cArray_cTargetZRotationStackSlot_opIndex(void* h, int i);
void cHumanMotionParams_UpdateTargetZRotation_AfterChangeInStack_AndSetNewTransitionDuration(void* h, float t);
Q_001BC4B0* cQuaternion_ctor_cQuaternionR(Q_001BC4B0* d, Q_001BC4B0* s);
Q_001BC4B0* cQuaternion_GetInverseUnitQuat(Q_001BC4B0* d, Q_001BC4B0* s);
Q_001BC4B0* cQuaternion_Rotate(Q_001BC4B0* a, const Q_001BC4B0* b);
void cSkaAnimAnchor_TreeNode_SetSkeletonTargetRotation_WorldSpace(Root* r, Q_001BC4B0* q);
void cSkaAnimAnchor_SetRotation(Root* r, const Q_001BC4B0* q);
}

static inline void MtxToQuat(const void* m, void* out) {
    int f;
    int t;
    asm {
        .set noreorder
        lqc2 vf1, 0x0(m)
        lqc2 vf2, 0x10(m)
        lqc2 vf3, 0x20(m)
        vmulax.w ACC, vf0, vf1x
        vmadday.w ACC, vf0, vf2y
        vmaddz.w vf4, vf0, vf3z
        lui f, 0x3F00
        qmtc2.ni f, vf5
        vnop
        vnop
        vnop
        vnop
        cfc2.ni f, vi17
        andi f, f, 0x11
        bnel f, zero, L1
        nop
        vaddw.w vf4, vf4, vf0w
        vsuby.z vf6, vf2, vf3y
        vsubz.x vf7, vf3, vf1z
        vsubx.y vf8, vf1, vf2x
        vsqrt Q, vf4w
        vaddz.x vf9, vf0, vf6z
        vaddx.y vf9, vf0, vf7x
        vaddy.z vf9, vf0, vf8y
        vwaitq
        vmulq.w vf9, vf0, Q
        vdiv Q, vf0w, vf9w
        vmulx.xyzw vf9, vf9, vf5x
        vwaitq
        vmulq.xyz vf9, vf9, Q
        j done
        nop
    L1:
        vsubay.x ACC, vf1, vf2y
        vsubaz.y ACC, vf2, vf3z
        vsubax.z ACC, vf3, vf1x
        vmadd.xyz vf10, vf0, vf0
        vnop
        vnop
        vnop
        vnop
        vnop
        cfc2.ni f, vi17
        andi t, f, 0x80
        bnel t, zero, L3
        nop
        andi t, f, 0x20
        bnel t, zero, L4
        nop
    L2:
        vmulaz.w ACC, vf0, vf10z
        vmsubay.w ACC, vf0, vf2y
        vmaddw.w vf4, vf0, vf0w
        vsubx.y vf6, vf1, vf2x
        vaddx.z vf7, vf1, vf3x
        vaddz.y vf8, vf3, vf2z
        vsqrt Q, vf4w
        vmuly.w vf9, vf0, vf6y
        vaddz.x vf9, vf0, vf7z
        vaddy.y vf9, vf0, vf8y
        vwaitq
        vaddq.z vf9, vf0, Q
        vdiv Q, vf0w, vf9z
        vmulx.xyzw vf9, vf9, vf5x
        vwaitq
        vmulq.xyw vf9, vf9, Q
        j done
        nop
    L3:
        andi t, f, 0x40
        bnel t, zero, L2
        nop
        vmulay.w ACC, vf0, vf10y
        vmsubax.w ACC, vf0, vf1x
        vmaddw.w vf4, vf0, vf0w
        vaddz.y vf6, vf3, vf2z
        vsubz.x vf7, vf3, vf1z
        vaddy.x vf8, vf2, vf1y
        vsqrt Q, vf4w
        vaddy.z vf9, vf0, vf6y
        vmulx.w vf9, vf0, vf7x
        vaddx.x vf9, vf0, vf8x
        vwaitq
        vaddq.y vf9, vf0, Q
        vdiv Q, vf0w, vf9y
        vmulx.xyzw vf9, vf9, vf5x
        vwaitq
        vmulq.xzw vf9, vf9, Q
        j done
        nop
        nop
    L4:
        vmulax.w ACC, vf0, vf10x
        vmsubaz.w ACC, vf0, vf3z
        vmaddw.w vf4, vf0, vf0w
        vaddy.x vf6, vf2, vf1y
        vaddx.z vf7, vf1, vf3x
        vsuby.z vf8, vf2, vf3y
        vsqrt Q, vf4w
        vaddx.y vf9, vf0, vf6x
        vaddz.z vf9, vf0, vf7z
        vmulz.w vf9, vf0, vf8z
        vwaitq
        vaddq.x vf9, vf0, Q
        vdiv Q, vf0w, vf9x
        vmulx.xyzw vf9, vf9, vf5x
        vwaitq
        vmulq.yzw vf9, vf9, Q
    done:
        sqc2 vf9, 0x0(out)
        .set reorder
    }
}
static inline void QuatToMtx(void* a_, const void* b) {
    void* a = a_;
    __asm__ volatile("lqc2 vf1, 0x0(%1); vadd.xyzw vf2, vf1, vf1; vaddw.xyz vf3, vf0, vf0w; vmulx.w vf8, vf0, vf0x; vmulx.w vf9, vf0, vf0x; vmuly.xyzw vf5, vf1, vf2y; vmulz.xyzw vf6, vf1, vf2z; vmulx.xyzw vf4, vf1, vf2x; vmulx.w vf10, vf0, vf0x; vsubay.x ACC, vf3, vf5y; vmsubz.x vf8, vf3, vf6z; vsubw.x vf9, vf5, vf6w; vaddw.x vf10, vf6, vf5w; vaddw.y vf8, vf4, vf6w; vsubax.y ACC, vf3, vf4x; vmsubz.y vf9, vf3, vf6z; vsubw.y vf10, vf6, vf4w; vsubw.z vf8, vf4, vf5w; vaddw.z vf9, vf5, vf4w; vsubax.z ACC, vf3, vf4x; vmsuby.z vf10, vf3, vf5y; sqc2 vf0, 0x30(%0); sqc2 vf8, 0x0(%0); sqc2 vf9, 0x10(%0); sqc2 vf10, 0x20(%0)" : : "r"(a), "r"(b) : "memory");
}
inline Q_001BC4B0::Q_001BC4B0(const M44& m) { const M44* pm = &m; Q_001BC4B0* q = this; MtxToQuat(pm, q); }
inline Q_001BC4B0::Q_001BC4B0(const M44& m, short) { MtxToQuat(&m, this); }
static inline Q_001BC4B0 QMul(const Q_001BC4B0& q0, const Q_001BC4B0& p0) {
    Q_001BC4B0 r; Q_001BC4B0* pr = &r; const Q_001BC4B0* q = &q0; const Q_001BC4B0* p = &p0;
    __asm__ volatile("lqc2 vf1, 0x0(%1); lqc2 vf2, 0x0(%2); vmul.xyzw vf3, vf1, vf2; vopmula.xyz ACC, vf1, vf2; vmaddaw.xyz ACC, vf1, vf2w; vmaddaw.xyz ACC, vf2, vf1w; vopmsub.xyz vf4, vf2, vf1; vsubaz.w ACC, vf3, vf3z; vmsubay.w ACC, vf0, vf3y; vmsubx.w vf4, vf0, vf3x; sqc2 vf4, 0x0(%0)" : : "r"(pr), "r"(q), "r"(p) : "memory");
    return r;
}

static inline bool HasParent(Root* r) { return r->parent != 0; }
static inline bool Free(Root* r) { return !(HasParent(r) != 0); }
static inline bool Free2(Act* a) { bool r = false; if (Free(a->flor) && Free(a->edge)) r = true; return r; }
static inline bool AllFree(Act* a) { bool r = false; if (Free2(a) && Free(a->ladd)) r = true; return r; }
static inline const V& WorldPos(Root* r) { return *cQuatVec_Translation(cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(r)); }
static inline void MovePose(Root* r, const V& d) { V p; cVector_ctor_cVectorR(&p, cQuatVec_Translation(cSkaAnimAnchor_TreeNode_GetSkeletonTarget_WorldSpace(r))); cVector_Translate(&p, &d); cSkaAnimAnchor_TreeNode_SetSkeletonTargetPosition_WorldSpace(r, &p); }
static inline void MoveWorld(Root* r, const V& d) { V p; cVector_ctor_cVectorR(&p, cQuatVec_Translation(cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(r))); cVector_Translate(&p, &d); cSkaAnimAnchor_SetPosition(r, &p); }
static inline void RootTranslate(Root* r, const V& d) { MovePose(r, d); MoveWorld(r, d); }
static inline void MoveRoot(Root* r, const V& d) {
    RootTranslate(r, d);
}
static inline void Translate(Act* a, const V& d) { MCtx* mc = &a->mc; mc->comp->Translate(d); cSkeleton_UpdateBBox(mc); cSkeleton_UpdateCenterOfMass(mc); }
static inline float Atan2(float y, float x) { return Libc_Atan2f(y, x); }
static inline float HeadingOfT(const M44& m) {
    V r0; { V* dp=&r0; RQ(dp, m.m[0]); } __asm__ volatile("" : : "r"(&m));
    V r1(*(const V*)m.m[1]);
    float z1 = r1.z;
    if (r0.z < z1) return Atan2(r0.y, r0.x);
    else return Atan2(-r1.x, r1.y);
}
static inline float HeadingOf(const M44& m) {
    V r0(*(const V*)m.m[0]);
    V r1(*(const V*)m.m[1]);
    float z1 = r1.z;
    if (r0.z < z1) return Atan2(r0.y, r0.x);
    else return Atan2(-r1.x, r1.y);
}
static inline void SetPoseRot(Root* flor, const Q_001BC4B0* q) {
    Q_001BC4B0 pa; cQuaternion_ctor_cQuaternionR(&pa, cQuatVec_Rotation(cSkaAnimAnchor_TreeNode_GetSkeletonTarget_WorldSpace(flor)));
    Q_001BC4B0 pb; cQuaternion_GetInverseUnitQuat(&pb, cQuatVec_Rotation(cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(flor)));
    cQuaternion_Rotate(cQuaternion_Rotate(&pa, &pb), q);
    cSkaAnimAnchor_TreeNode_SetSkeletonTargetRotation_WorldSpace(flor, &pa);
}
static inline void SetRot(Root* flor, const Q_001BC4B0* q) { SetPoseRot(flor, q); cSkaAnimAnchor_SetRotation(flor, q); }
static inline void Rotate(Act* a, Root* flor, const Q_001BC4B0& q0) { const Q_001BC4B0* q = &q0;
    SetRot(flor, q);
    const Q_001BC4B0* pq = cQuatVec_Rotation(cSkaAnimAnchor_TreeNode_GetSkeletonTarget_WorldSpace(flor));
    MCtx* mc = &a->mc;
    M44 m(*pq);
    mc->comp->SetRotation(&m); cSkeleton_UpdateBBox(mc); cSkeleton_UpdateCenterOfMass(mc);
}
static inline void Lanes(void* p, const V& d) { cHumanCollisionRoutine_Move(p, &d); }
static inline Q_001BC4B0 WorldQ(Act* a, const Q_001BC4B0& q) { return QMul(*cQuatVec_Rotation(cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(a->flor)), q); }
static inline void SetAngle(void* h, int i, float v) { cArray_cTargetZRotationStackSlot_opIndex(h, i)->angle = v; }
static inline bool IsMove(int m) { return m == 0 || m == 2; }
static inline bool IsRot(int m) { return m == 1 || m == 2; }

/* translate through the skeleton context; mc as an inline parameter keeps a's colour, the named d/m copies keep mc in a register */
static inline void TrA(MCtx* mc, const V& d) { const V& dd = d; MCtx* m = mc; m->comp->Translate(dd); cSkeleton_UpdateBBox(m); cSkeleton_UpdateCenterOfMass(m); }
extern "C" int cHuman_HandleMoveMessage_cMoveMsgTemplateR_2(Act* a, Msg* msg) {
    if (!AllFree(a)) return 1;
    Root* flor = a->flor;
    Root* edge = a->edge;
    Root* ladd = a->ladd;
    if (D_004E1D88 == 0) {
        D_004E1D90 = 0;
        D_004E1D88 = 1;
        D_004E1D94 = 0;
        D_004E1D98 = 0;
        D_004E1D9C = 0;
    }
    V delta; { const void* s = &D_004E1D90; V* dp = &delta; RQ3(dp, s); }
    if (msg->mode == 3) {
        V target = WorldPos(flor) + msg->Trans();
        MoveRoot(flor, msg->Trans());
        MoveRoot(edge, msg->Trans());
        MoveRoot(ladd, msg->Trans());
        if (a->phys) Lanes(a->phys, msg->Trans());
        TrA(&a->mc, msg->Trans());
        a->f34C0 += msg->Trans();
        delta = msg->Trans();
    } else if (IsMove(msg->mode)) {
        V d = msg->Trans() - WorldPos(flor);
        MoveRoot(flor, d);
        MoveRoot(edge, d);
        MoveRoot(ladd, d);
        if (a->phys) Lanes(a->phys, d);
        Translate(a, d);
        a->f34C0 += d;
        delta = d;
    }
    if (flor->weight != 0.0f) {
        if (msg->mode == 4) {
            M44 m(QMul(*cQuatVec_Rotation(cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(a->flor)), Q_001BC4B0(M44(msg->m))));
            int i = a->histIdx; cArray_cTargetZRotationStackSlot_opIndex(a->hist, i)->angle = HeadingOf(m);
            cHumanMotionParams_UpdateTargetZRotation_AfterChangeInStack_AndSetNewTransitionDuration(a->heading, -1.0f);
            Rotate(a, flor, Q_001BC4B0(m, 0));
        } else if (IsRot(msg->mode)) {
            int i = a->histIdx; cArray_cTargetZRotationStackSlot_opIndex(a->hist, i)->angle = HeadingOfT(M44(msg->m));
            cHumanMotionParams_UpdateTargetZRotation_AfterChangeInStack_AndSetNewTransitionDuration(a->heading, -1.0f);
            Rotate(a, flor, Q_001BC4B0(M44(msg->m)));
        }
    }
    {
        Ctrl* c = a->ctrl;
        if (c && c->Kind() != 2 && c->Kind() != 4) c->OnTeleport(&delta);
    }
    if (a->phys) a->phys->f11 = 1;
    if ((a->flags >> 10) & 1) cHuman_Land(a, 0);
    if (((a->flags >> 7) & 1) || ((a->flags >> 8) & 1)) Send(ActMsg(0x13), a);
    if (((a->flags >> 16) & 1) && !((a->flags >> 15) & 1)) Send(ActMsg(0x24), a);
    if (a->phys) PhysReset(a->phys);
    a->f30A0 = 0;
    a->f30A4 = -3.4028235e38f;
    a->f30A8 = 0;
    return 1;
}
#undef cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace /* merge_units */
#undef cVector_Translate /* merge_units */
#undef cSkaAnimAnchor_TreeNode_SetSkeletonTargetPosition_WorldSpace /* merge_units */
static inline void merge_flush_func_001BC4B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001BC4B0 */

/* merge_units: begin func_001BD590 */
#pragma push /* merge_units */
// cEulerAngle_T<1,0,2>::cEulerAngle_T(const cMatrix&). Rotation matrices are built by inline axis/angle
// constructors (enum tag selects the axis) so no by-value return temporaries are created.
#pragma cplusplus on
#pragma inline_depth(8)

extern unsigned char human_PartOfSequence_1_isForward[16];
static inline void G1(void* d, const void* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
static inline void G4(void* d, const void* s) { __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
struct V_001BD590 { float x, y, z, w; V_001BD590(const V_001BD590& o) { const void* s = &o; void* d = this; G1(d, s); } } __attribute__((aligned(16)));
struct M;
extern "C" {
float SIN(float);
float COS(float);
void cMatrix_Set_ColumnMajorForm(M* m, float, float, float, float, float, float, float, float, float);
}
static inline void MulRot(M* out, const M* m, const M* rot)
{
    asm volatile {
        lqc2 vf8, 0x0(rot)
        lqc2 vf9, 0x10(rot)
        lqc2 vf10, 0x20(rot)
        lqc2 vf4, 0x0(m)
        lqc2 vf5, 0x10(m)
        lqc2 vf6, 0x20(m)
        lqc2 vf7, 0x30(m)
        vmulax.xyzw ACC, vf4, vf8x
        vmadday.xyzw ACC, vf5, vf8y
        vmaddz.xyzw vf12, vf6, vf8z
        vmulax.xyzw ACC, vf4, vf9x
        vmadday.xyzw ACC, vf5, vf9y
        vmaddz.xyzw vf13, vf6, vf9z
        vmulax.xyzw ACC, vf4, vf10x
        vmadday.xyzw ACC, vf5, vf10y
        vmaddz.xyzw vf14, vf6, vf10z
        vmove.xyzw vf15, vf7
        sqc2 vf12, 0x0(out)
        sqc2 vf13, 0x10(out)
        sqc2 vf14, 0x20(out)
        sqc2 vf15, 0x30(out)
    }
}
struct M {
    float m[4][4];
    enum XT { X_AXIS }; enum ZT { Z_AXIS };
    M(XT, float a) { float s = SIN(a); float c = COS(a); cMatrix_Set_ColumnMajorForm(this, 1.0f, 0.0f, 0.0f, 0.0f, c, -s, 0.0f, s, c); }
    M(ZT, float a) { float s = SIN(a); float c = COS(a); cMatrix_Set_ColumnMajorForm(this, c, -s, 0.0f, s, c, 0.0f, 0.0f, 0.0f, 1.0f); }
    M(const M& o) { M* d = this; __int128 qa, qb; const M* s = &o; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
    M& operator*=(const M& r) { MulRot(this, this, &r); return *this; }
    M operator*(const M& o) const { return M(*this) *= o; }
} __attribute__((aligned(16)));
struct E { float x, y, z; unsigned int pad; };

static inline float Sq(float v) { return v * v; }
static inline float Sqrt(float x) { float r = 0.0f; asm { sqrt.s r, x } return r; }

extern "C" E* cEulerAngle_T_1_2_ctor_cMatrixR(E* self, const M& rotMatrix)
{
    float angle1;
    float angle2;
    V_001BD590 axis0(*(const V_001BD590*)rotMatrix.m[1]);
    angle2 = Libc_Atan2f(-axis0.x, axis0.y);
    if (human_PartOfSequence_1_isForward[0]) angle2 = -angle2;
    angle1 = Libc_Atan2f(axis0.z, Sqrt(Sq(axis0.y) + Sq(axis0.x)));
    if (human_PartOfSequence_1_isForward[0]) angle1 = -angle1;
    {
        M reverse21Matrix = M(M::X_AXIS, -angle1) * M(M::Z_AXIS, -angle2);
        M reversedMatrix = reverse21Matrix * rotMatrix;
        V_001BD590 axis1(*(const V_001BD590*)reversedMatrix.m[0]);
        float a = Libc_Atan2f(-axis1.z, axis1.x);
        if (human_PartOfSequence_1_isForward[0]) a = -a;
        self->y = a;
    }
    self->x = angle1;
    self->z = angle2;
    return self;
}
static inline void merge_flush_func_001BD590(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001BD590 */

/* merge_units: begin func_001BD860 */
#pragma push /* merge_units */
#include "word_vector_erase.h"

/* Erase a range from a vector of 4-byte elements. */
DEFINE_WORD_VECTOR_ERASE(std_vector_pod_int_erase)
static inline void merge_flush_func_001BD860(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001BD860 */

/* merge_units: begin func_001BD980 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "vector_insert_fill_cnt.h"
#pragma pop

#pragma cplusplus on
#pragma exceptions off
struct Channel_1BD980 { int w[15]; };
struct ChannelVector_1BD980 {
    int f0;
    unsigned int count;
    Channel_1BD980* data;
    unsigned int size() const { return count; }
    Channel_1BD980* begin() { return data; }
    Channel_1BD980* end() { return data + count; }
};
extern "C" void std_vector_imp_cSkaSliderValue_insert(ChannelVector_1BD980* v, Channel_1BD980* pos, unsigned int n, const Channel_1BD980* fill);
extern "C" void std_vector_imp_cSkaSliderValue_erase(ChannelVector_1BD980* v, Channel_1BD980* first, Channel_1BD980* last);
extern "C" void std_vector_imp_cSkaSliderValue_resize(ChannelVector_1BD980* v, unsigned int n, const Channel_1BD980* fill) {
    if (v->size() < n)
        std_vector_imp_cSkaSliderValue_insert(v, v->end(), n - v->size(), fill);
    else if (n < v->size())
        std_vector_imp_cSkaSliderValue_erase(v, v->begin() + n, v->end());
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001BD980(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001BD980 */

/* merge_units: begin func_001BDA10 */
#pragma push /* merge_units */
#pragma cplusplus on
#define VIFC_ASSIGN(d, s) ((d)->a.m0 = (s)->a.m0, (d)->a.m1 = (s)->a.m1, (d)->a.m2 = (s)->a.m2)
#define VIFC_COPY(d, s) ((d)->c.m0 = (s)->c.m0, (d)->c.m1 = (s)->c.m1, (d)->c.m2 = (s)->c.m2, (d)->c.m3 = (s)->c.m3, (d)->c.m4 = (s)->c.m4)
struct G3_001BDA10 { int a[3]; };
union E_001BDA10 { struct { float m0; float m1; unsigned char m2; int m3; int m4; } c; struct { G3_001BDA10 m0; int m1; int m2; } a; };
DEFINE_VECTOR_INSERT_FILL_CNT(std_vector_imp_cTimedEvent_insert, E_001BDA10, 0x4CCCCC, 0x266666, D_0049E980, D_0049ED58, 0x5C, std_swap_vectordeleterR_vectordeleterR_7, extern char D_0049ED38[]; void std_vector_deleter_cTimedEvent_clear(std_vector_imp_cTimedEvent_insert_V* v);, std_vector_deleter_cTimedEvent_clear(&tmp); { E_001BDA10* fp_ = tmp.data; if (fp_) { if (fp_) TStr_Free((char*)fp_, D_0049ED38, 0x64); } }, VIFC_ASSIGN, VIFC_COPY)
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001BDA10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001BDA10 */

/* merge_units: begin func_001BDFE0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_001BDFE0 { extern "C" /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_7(PtrVec* a, PtrVec* b) {
    if (a != b) {
        int t;
        int* p;
        t = a->unk0;
        a->unk0 = b->unk0;
        b->unk0 = t;
        p = a->data;
        a->data = b->data;
        b->data = p;
        t = a->count;
        a->count = b->count;
        b->count = t;
    }
}
} /* merge_units */
#pragma pop /* merge_units */
#define std_swap_vectordeleterR_vectordeleterR_7 mu_func_001BDFE0::std_swap_vectordeleterR_vectordeleterR_7 /* merge_units */
#undef std_swap_vectordeleterR_vectordeleterR_7 /* merge_units */
static inline void merge_flush_func_001BDFE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001BDFE0 */

/* merge_units: begin func_001BE020 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_resize.h"

/* Resize a vector of 8-byte elements. */
DEFINE_RESIZE_ELEMENT(Elem8, 8)
#pragma opt_common_subs off
DEFINE_VECTOR_RESIZE(std_vector_imp_cSkaSwitchValue_resize, Elem8, std_vector_imp_cSkaSwitchValue_insert, std_vector_imp_cSkaSwitchValue_erase)
#pragma opt_common_subs reset
static inline void merge_flush_func_001BE020(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001BE020 */

/* merge_units: begin func_001BE090 */
#pragma push /* merge_units */
#pragma cplusplus on

#undef VIFC_ASSIGN /* merge_units */
#define VIFC_ASSIGN(d, s) ((d)->m0 = (s)->m0, (d)->m1 = (s)->m1)

#undef VIFC_COPY /* merge_units */
#define VIFC_COPY(d, s) ((d)->m0 = (s)->m0, (d)->m1 = (s)->m1)

static char D_0049ED48[] = "allocator.hh";
struct E_001BE090 { unsigned char m0; float m1; };
DEFINE_VECTOR_INSERT_FILL_CNT(std_vector_imp_cTargetZRotationStackSlot_insert, E_001BE090, 0xC00000, 0x600000, D_0049E980, D_0049ED48, 0x5C, std_swap_vectordeleterR_vectordeleterR_8, extern char D_0049ED28[]; void std_vector_deleter_cTargetZRotationStackSlot_clear(std_vector_imp_cTargetZRotationStackSlot_insert_V* v);, std_vector_deleter_cTargetZRotationStackSlot_clear(&tmp); { E_001BE090* fp_ = tmp.data; if (fp_) { if (fp_) TStr_Free((char*)fp_, D_0049ED28, 0x64); } }, VIFC_ASSIGN, VIFC_COPY)
static inline void merge_flush_func_001BE090(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001BE090 */
