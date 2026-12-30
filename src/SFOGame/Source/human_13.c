/*
 * SFOGame/Source/human: 18 files, 001B0A00-001B28E0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_001B0A00 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "trivial_dtor.h"

/* Deleting destructor with nothing to destroy. */
DEFINE_TRIVIAL_DTOR(cSkeletonCenterOfMassContribution_dtor)
static inline void merge_flush_func_001B0A00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B0A00 */

/* merge_units: begin func_001B0A50 */
#pragma push /* merge_units */
/* NpcAi_GroundActor: put an actor back on the ground: unless already
 * grounded (or dead/flagged), trace 100 units down to find the floor; when
 * asked to snap, teleport it to its current position (optionally lifted to
 * the given height when it sits below it), otherwise clear the physics
 * velocities; then land it. */
#pragma cplusplus on
#pragma inline_depth(8)
#include "types.h"
#include "vslot_pad.h"
/* lq/sq: 128-bit quadword moves have no C equivalent (asm). */
static inline void QC(void* d, const void* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
static inline void QZ(void* d) { __asm__ volatile("sq $0, 0x0(%0)" : : "r"(d) : "memory"); }
struct V {
    float x, y, z, w;
    V() {}
    V(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    V(const V& o) { V* d = this; const V* s = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=r"(t) : "r"(s), "r"(d) : "memory"); }
} __attribute__((aligned(16)));
struct M4 { V r[4]; V& T() { return r[3]; } };
/* Out-of-line copy of the empty destructor is weak and dropped by the link script (as in alloc_guard.h). */
#pragma define_section QUERY_DTOR ".dtors_drop" far_absolute RX
struct Query {
    struct WV { float x, y, z, w; } __attribute__((aligned(16))) v[3];
    char pad30[0x10];
    unsigned char b40;
    unsigned char b41;
    unsigned char b42;
    char pad43[0x1D];
    int w60;
    int w64;
    int pad68[2];
    __declspec(weak) __declspec(QUERY_DTOR) ~Query() {}
    Query() { Query* s = this; WV* p = s->v; do { ++p; } while (p != s->v + 3); s->b40 = 0; s->b42 = 0; s->w60 = 0; s->w64 = 0; }
};
struct Hit { int w[4]; };
struct Ctl { VPAD16(a) VPAD2(b) VPAD1(c) virtual int IsPlayer(); };
struct Phys { char p0[0x20]; int x20; char p24[0xDC - 0x24]; unsigned char sel; char pDD[0x2F0 - 0xDD]; V v2F0; V v300; V v310; V v320; V v330; };
struct Slot { char p0[0xB0]; int busy; };
struct Msg { void* vtable; char pad[0x20]; unsigned char b24; char pad3[0xB]; char data[0x40]; };
struct Act {
    VPAD32(a) VPAD16(b) VPAD4(c) VPAD2(d)
    virtual V GetPos2();
    virtual void v39();
    virtual M4 GetMtx();
    VPAD4(e) VPAD2(g) VPAD1(h)
    virtual unsigned char Life();
    VPAD1(f)
    virtual int Grounded();
    char p04[0x54]; Ctl* ctrl; char p5C[0x3210 - 0x5C]; int x3210; char p3214[0x3290 - 0x3214];
    Slot* slots[3]; char p329C[0x3310 - 0x329C]; Phys* phys;
};
extern "C" {
extern char gGameSystem[];
extern char cLosManager_cCollisionModelList_Game_mSystemName[];
extern char nMSGLIB_cMoveMsg_Template_1_mName[], nMSGLIB_cMoveMsg_Template_1_vtable[];
void* cSystemContainer_GetSystem(void* a, void* b);
void* Actor_GetRegionTrackedRef(Act* a);
void* Word_GetValue(void* a);
void* TrackedRef_GetIfValid(void* a);
void* LosProvider_Get_1AE360(void* a);
void LosProvider_SeedRegion(void* p, void* r);
int cLosManager_cCollisionModelList_Game_PerformImmediateRayIntersectionTest(void* mgr, Hit* a, Query* b, const V& c, const V& d, void* e1, void* e2, int g, unsigned char h, unsigned char i, int j, unsigned char k);
void cMessage_ctor_cMessageNameR(void* m, void* type);
void QueueMessage_cMessageR_cSystemP_int(void* m, void* target, int immediate);
void* cMessage_dtor(void* m, short flags);
void* cMatrix_GetUnit(void);
#if 0 /* merge_units */
void cVector_Copy_WSet1(V* out, const V* v);
#endif /* merge_units */
void cVector_Copy_WSet1(void*, void*); /* merge_units */
namespace mu_func_001B0A50 { extern "C" void cVector_Copy_WSet1(V* out, const V* v); } /* merge_units */
#define cVector_Copy_WSet1 mu_func_001B0A50::cVector_Copy_WSet1 /* merge_units */

#if 0 /* merge_units */
void cMatrix_ctor_cMatrixR_cVectorR(void* data, void* m, V* v);
#endif /* merge_units */
void cMatrix_ctor_cMatrixR_cVectorR(void*, void*, void*); /* merge_units */
namespace mu_func_001B0A50 { extern "C" void cMatrix_ctor_cMatrixR_cVectorR(void* data, void* m, V* v); } /* merge_units */
#define cMatrix_ctor_cMatrixR_cVectorR mu_func_001B0A50::cMatrix_ctor_cMatrixR_cVectorR /* merge_units */

void cHuman_Land(Act* a, int b);
void Actor_LandDead(Act* a, int b);
void NpcAi_GroundActor(Act* self, int snap, int above, float z);
}
static inline int& F3034(Act* a) { return *(int*)((char*)a + 0x3034); }
static inline int& F3038(Act* a) { return *(int*)((char*)a + 0x3038); }
static inline bool Has(Slot* s) { return s->busy != 0; }
static inline unsigned char UHas(Slot* s) { return s->busy != 0; }
static inline unsigned char UHas2(Slot* s) { return UHas(s); }
static inline bool Free(Slot* s) { return !(Has(s) != 0); }
static inline bool Free1(Slot* s) { return !(UHas2(s) != 0); }
static inline bool AllFree(Act* n) { bool r = 0; bool c = 0; if (Free1(n->slots[0]) && Free(n->slots[1])) c = 1; if (c && Free(n->slots[2])) r = 1; return r; }
static inline void SetPos(Msg* m, const V* p)
{
    void* id = cMatrix_GetUnit();
    V t;
    cVector_Copy_WSet1(&t, p);
    void* d = m->data;
    asm { .set reorder } /* empty scheduling barrier: retail sets up the destination before the matrix argument */
    cMatrix_ctor_cMatrixR_cVectorR(d, id, &t);
}
static inline void Teleport(Act* self, V* pos)
{
    Msg msg;
    Msg* m = &msg;
    cMessage_ctor_cMessageNameR(m, nMSGLIB_cMoveMsg_Template_1_mName);
    m->vtable = nMSGLIB_cMoveMsg_Template_1_vtable;
    m->b24 = 0;
    SetPos(m, pos);
    QueueMessage_cMessageR_cSystemP_int(m, self, 1);
    msg.vtable = nMSGLIB_cMoveMsg_Template_1_vtable;
    cMessage_dtor(&msg, 0);
}

void NpcAi_GroundActor(Act* self, int snap, int above, float z)
{
    if (self->phys && !self->phys->x20) {
        unsigned char ok = self->Grounded() != 0;
        if (!ok) {
            bool dead;
            unsigned char life = self->Life();
            dead = true;
            if (life != 3 && life != 2) dead = false;
            if (dead) {
                if (!((F3034(self) >> 1) & 1)) {
                    void* los = cSystemContainer_GetSystem(gGameSystem, cLosManager_cCollisionModelList_Game_mSystemName);
                    void* reg = TrackedRef_GetIfValid(Word_GetValue(Actor_GetRegionTrackedRef(self)));
                    if (reg) LosProvider_SeedRegion(LosProvider_Get_1AE360(los), reg);
                    Hit hit;
                    Query q;
                    ok = (unsigned char)cLosManager_cCollisionModelList_Game_PerformImmediateRayIntersectionTest(los, &hit, &q, self->GetPos2(), V(0.0f, 0.0f, -100.0f, 0.0f), self, 0, 0, 0x40, 0x80, 0, 0);
                    if (!ok) F3038(self) |= 2;
                } else {
                    F3038(self) |= 2;
                }
            }
        }
        if (ok) {
            if (!snap) return;
            bool sel = false;
            if (self->phys && self->phys->sel) sel = true;
            if (!sel) return;
            bool dead;
            unsigned char life = self->Life();
            dead = true;
            if (life != 3 && life != 2) dead = false;
            if (dead) return;
            bool pl = false;
            if (self->ctrl && self->ctrl->IsPlayer()) pl = true;
            if (pl) return;
        }
        if (snap && AllFree(self)) {
            V pos = self->GetMtx().T();
            if (above) {
                if (pos.z < z - 0.5f) {
                    pos.z = z - 0.6f;
                    Teleport(self, &pos);
                }
            } else {
                pos.z = z;
                Teleport(self, &pos);
            }
        } else {
            if (self->phys) {
                Phys* p = *(Phys* volatile*)&self->phys; /* retail reloads the pointer here */
                QZ(&p->v330);
                QZ(&p->v320);
                QC(&p->v300, &p->v2F0);
                QZ(&p->v310);
            }
            if ((self->x3210 >> 10) & 1) cHuman_Land(self, 0);
        }
        F3038(self) |= 1;
        Actor_LandDead(self, 1);
    }
}
#undef cVector_Copy_WSet1 /* merge_units */
#undef cMatrix_ctor_cMatrixR_cVectorR /* merge_units */
static inline void merge_flush_func_001B0A50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B0A50 */

/* merge_units: begin func_001B0F20 */
#pragma push /* merge_units */
#pragma exceptions off
#pragma tailcall on
#pragma cplusplus on
/* human.cc: Jan001A8E80 and retail001B0F20, cVector cHuman::GetCameraCollisionReferencePoint() const.
 * Returns virtual GetActivationPoint(), vtable slot0xE0. Disable exceptions to preserve the original tail call.
 * Class declarations retain native aggregate-return and virtual-dispatch ABI; unused slots are opaque. */
struct cVector { float x,y,z,w; cVector(const cVector&); };
class HumanCameraView { public:
virtual void slot0() const;
virtual void slot1() const;
virtual void slot2() const;
virtual void slot3() const;
virtual void slot4() const;
virtual void slot5() const;
virtual void slot6() const;
virtual void slot7() const;
virtual void slot8() const;
virtual void slot9() const;
virtual void slot10() const;
virtual void slot11() const;
virtual void slot12() const;
virtual void slot13() const;
virtual void slot14() const;
virtual void slot15() const;
virtual void slot16() const;
virtual void slot17() const;
virtual void slot18() const;
virtual void slot19() const;
virtual void slot20() const;
virtual void slot21() const;
virtual void slot22() const;
virtual void slot23() const;
virtual void slot24() const;
virtual void slot25() const;
virtual void slot26() const;
virtual void slot27() const;
virtual void slot28() const;
virtual void slot29() const;
virtual void slot30() const;
virtual void slot31() const;
virtual void slot32() const;
virtual void slot33() const;
virtual void slot34() const;
virtual void slot35() const;
virtual void slot36() const;
virtual void slot37() const;
virtual void slot38() const;
virtual void slot39() const;
virtual void slot40() const;
virtual void slot41() const;
virtual void slot42() const;
virtual void slot43() const;
virtual void slot44() const;
virtual void slot45() const;
virtual void slot46() const;
virtual void slot47() const;
virtual void slot48() const;
virtual void slot49() const;
virtual void slot50() const;
virtual void slot51() const;
virtual void slot52() const;
virtual void slot53() const;
virtual cVector GetActivationPoint() const;
};
extern "C" cVector cHuman_GetCameraCollisionReferencePoint(const HumanCameraView *self) { return self->GetActivationPoint(); }
static inline void merge_flush_func_001B0F20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B0F20 */

/* merge_units: begin func_001B0F30 */
#pragma push /* merge_units */
/* 001B0F30 cHuman::GetTransform_ForCameraTracking(int& cameraTrackingModeId, <retail-only flag>) const
   (prototype counterpart GetTransform_ForCameraTracking__6cHumanCFRi, 0x1A8E90 in the 973.97 prototype).
   Helper classes, locals and their names follow the prototype's debug info:
     cVector / cQuaternion copy constructor and operator= (locals refThis, reg),
     member operator*(float) { cVector result; VU0Scale(result, *this, scale); return result; },
     member operator+        { cVector result; VU0Add(result, *this, vector); return result; },
     free operator*(float scalar, const cVector& vector) (no locals: forwards to the member operator),
     locals floorAnchor, ledgeAnchor, ladderAnchor, anchor, rot, pos, ledgeWeight, ladderWeight,
     oneOverTotalWeight.
   The ledge/ladder blend is written as `(w0 * a + w1 * b) * k`: the two weighted terms go through the free
   float*vector operator and the final scale through the member operator, which is what gives the retail
   register assignment and stack-slot order. VU0Scale initialises its quadword scratch (`reg = 0`); the
   compiler drops that dead initialisation everywhere except at the directly inlined member operator*, as
   in retail (the lone `paddub v1,zero,zero`). The rotation blend uses the same operators on cQuaternion,
   and the mirrored-ledge case is flip.GetRotated(rotation) (GetRotated(delta) = delta * *this).
   Inline asm is used only for EE/VU0 instructions C cannot express (128-bit lq/sq copies, VU0 macro-mode
   arithmetic). No register pinning, no scheduling barriers, no optimisation pragmas. */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)

typedef unsigned __int128 u_long128;

struct cVector_001B0F30 {
    float x, y, z, w;
    cVector_001B0F30() {}
    cVector_001B0F30(const cVector_001B0F30& source)
    {
        cVector_001B0F30& refThis = *this;
        u_long128 reg;
        const cVector_001B0F30* sourcePtr = &source;
        cVector_001B0F30* destPtr = &refThis;
        asm volatile { lq reg, 0(sourcePtr); sq reg, 0(destPtr) }
    }
    cVector_001B0F30& operator=(const cVector_001B0F30& source)
    {
        cVector_001B0F30& refThis = *this;
        u_long128 reg;
        const cVector_001B0F30* sourcePtr = &source;
        cVector_001B0F30* destPtr = &refThis;
        asm volatile { lq reg, 0(sourcePtr); sq reg, 0(destPtr) }
        return *this;
    }
    cVector_001B0F30 operator+(const cVector_001B0F30& vector) const;
    cVector_001B0F30 operator*(float scale) const;
    static void VU0Scale(cVector_001B0F30& vecOut, const cVector_001B0F30& vecIn, float scale);
    static void VU0Add(cVector_001B0F30& vecOut, const cVector_001B0F30& vecIn0, const cVector_001B0F30& vecIn1);
} __attribute__((aligned(16)));

inline void cVector_001B0F30::VU0Scale(cVector_001B0F30& vecOut, const cVector_001B0F30& vecIn, float scale)
{
    u_long128 reg = 0;
    const cVector_001B0F30* in = &vecIn;
    cVector_001B0F30* out = &vecOut;
    asm { .set noreorder; lqc2 vf1, 0(in); mfc1 reg, scale; qmtc2.ni reg, vf2; vmulx.xyzw vf1, vf1, vf2x; sqc2 vf1, 0(out); .set reorder }
}
inline cVector_001B0F30 cVector_001B0F30::operator*(float scale) const { cVector_001B0F30 result; VU0Scale(result, *this, scale); return result; }
inline void cVector_001B0F30::VU0Add(cVector_001B0F30& vecOut, const cVector_001B0F30& vecIn0, const cVector_001B0F30& vecIn1)
{
    cVector_001B0F30* out = &vecOut;
    const cVector_001B0F30* in0 = &vecIn0;
    const cVector_001B0F30* in1 = &vecIn1;
    asm { lqc2 vf1, 0(in0); lqc2 vf2, 0(in1); vadd.xyzw vf1, vf1, vf2; sqc2 vf1, 0(out) }
}
inline cVector_001B0F30 cVector_001B0F30::operator+(const cVector_001B0F30& vector) const { cVector_001B0F30 result; VU0Add(result, *this, vector); return result; }
inline cVector_001B0F30 operator*(float scalar, const cVector_001B0F30& vector) { return vector * scalar; }

extern "C" {
float Libc_Cosf(float);
float Libc_Sinf(float);
}

/* cVector(float, float, float) as used for the axis temporary */
struct cVector3 { float x, y, z, w; cVector3(float a, float b, float c) { x = a; y = b; z = c; w = 0.0f; } } __attribute__((aligned(16)));
struct cAxisAngle {
    float x, y, z, angle;
    cAxisAngle(const cVector3& axis, float a) { x = axis.x; y = axis.y; z = axis.z; angle = a; }
} __attribute__((aligned(16)));

struct cQuaternion {
    float x, y, z, w;
    cQuaternion() {}
    cQuaternion(const cQuaternion& source)
    {
        cQuaternion& refThis = *this;
        u_long128 reg;
        const cQuaternion* sourcePtr = &source;
        cQuaternion* destPtr = &refThis;
        asm volatile { lq reg, 0(sourcePtr); sq reg, 0(destPtr) }
    }
    cQuaternion& operator=(const cQuaternion& source)
    {
        cQuaternion& refThis = *this;
        u_long128 reg;
        const cQuaternion* sourcePtr = &source;
        cQuaternion* destPtr = &refThis;
        asm volatile { lq reg, 0(sourcePtr); sq reg, 0(destPtr) }
        return *this;
    }
    cQuaternion(const cAxisAngle& angleAxis)
    {
        float halfAngle = 0.5f * angleAxis.angle;
        float c = Libc_Cosf(halfAngle);
        float s = Libc_Sinf(halfAngle);
        w = c;
        x = s * angleAxis.x;
        y = s * angleAxis.y;
        z = s * angleAxis.z;
    }
    cQuaternion operator+(const cQuaternion& quaternion) const;
    cQuaternion operator*(float scale) const;
    cQuaternion operator*(const cQuaternion& quaternion) const;
    cQuaternion GetRotated(const cQuaternion& delta) const;
    void Normalize();
    static void VU0Scale(cQuaternion& out, const cQuaternion& in, float scale);
    static void VU0Add(cQuaternion& out, const cQuaternion& in0, const cQuaternion& in1);
    static void VU0Multiply(cQuaternion& out, const cQuaternion& in0, const cQuaternion& in1);
} __attribute__((aligned(16)));

inline void cQuaternion::VU0Scale(cQuaternion& quatOut, const cQuaternion& quatIn, float scale)
{
    u_long128 reg = 0;
    const cQuaternion* in = &quatIn;
    cQuaternion* out = &quatOut;
    asm { .set noreorder; lqc2 vf1, 0(in); mfc1 reg, scale; qmtc2.ni reg, vf2; vmulx.xyzw vf1, vf1, vf2x; sqc2 vf1, 0(out); .set reorder }
}
inline cQuaternion cQuaternion::operator*(float scale) const { cQuaternion result; VU0Scale(result, *this, scale); return result; }
inline void cQuaternion::VU0Add(cQuaternion& quatOut, const cQuaternion& quatIn0, const cQuaternion& quatIn1)
{
    cQuaternion* out = &quatOut;
    const cQuaternion* in0 = &quatIn0;
    const cQuaternion* in1 = &quatIn1;
    asm { lqc2 vf1, 0(in0); lqc2 vf2, 0(in1); vadd.xyzw vf1, vf1, vf2; sqc2 vf1, 0(out) }
}
inline cQuaternion cQuaternion::operator+(const cQuaternion& quaternion) const { cQuaternion result; VU0Add(result, *this, quaternion); return result; }
inline cQuaternion operator*(float scalar, const cQuaternion& quaternion) { return quaternion * scalar; }
inline void cQuaternion::VU0Multiply(cQuaternion& quatOut, const cQuaternion& quatIn0, const cQuaternion& quatIn1)
{
    cQuaternion* out = &quatOut;
    const cQuaternion* in0 = &quatIn0;
    const cQuaternion* in1 = &quatIn1;
    asm {
        lqc2 vf1, 0(in0); lqc2 vf2, 0(in1)
        vmul.xyzw vf3, vf1, vf2; vopmula.xyz ACC, vf1, vf2; vmaddaw.xyz ACC, vf1, vf2w; vmaddaw.xyz ACC, vf2, vf1w
        vopmsub.xyz vf4, vf2, vf1; vsubaz.w ACC, vf3, vf3z; vmsubay.w ACC, vf0, vf3y; vmsubx.w vf4, vf0, vf3x
        sqc2 vf4, 0(out)
    }
}
inline cQuaternion cQuaternion::operator*(const cQuaternion& quaternion) const { cQuaternion result; VU0Multiply(result, *this, quaternion); return result; }
inline cQuaternion cQuaternion::GetRotated(const cQuaternion& delta) const { return delta * *this; }
inline void cQuaternion::Normalize()
{
    cQuaternion* q = this;
    asm {
        lqc2 vf1, 0(q); vmul.xyzw vf2, vf1, vf1; vmulax.w ACC, vf0, vf2x; vmadday.w ACC, vf0, vf2y
        vmaddaz.w ACC, vf0, vf2z; vmaddw.w vf3, vf0, vf2w; vrsqrt Q, vf0w, vf3w; vwaitq
        vmulq.xyzw vf4, vf1, Q; sqc2 vf4, 0(q)
    }
}

/* rows are plain float quads here: the unit never constructs a cMatrix row by row */
struct tMatrixRow { float x, y, z, w; };
struct cMatrix {
    tMatrixRow r[4];
    cMatrix(const cQuaternion& quaternion);
    cMatrix(const cMatrix& rotMatrix, const cVector_001B0F30& translation);
    cMatrix(const cMatrix& source)
    {
        u_long128 first, second;
        __asm__ volatile(
            "lq %0, 0(%3)\n\tlq %1, 16(%3)\n\tsq %0, 0(%2)\n\t"
            "lq %0, 32(%3)\n\tsq %1, 16(%2)\n\tlq %1, 48(%3)\n\t"
            "sq %0, 32(%2)\n\tsq %1, 48(%2)"
            : "=&r"(first), "=&r"(second)
            : "r"(this), "r"(&source) : "memory");
    }
} __attribute__((aligned(16)));
inline cMatrix::cMatrix(const cQuaternion& quaternion)
{
    cMatrix* m = this;
    const cQuaternion* q = &quaternion;
    asm {
        lqc2 vf1, 0(q); vadd.xyzw vf2, vf1, vf1; vaddw.xyz vf3, vf0, vf0w; vmulx.w vf8, vf0, vf0x; vmulx.w vf9, vf0, vf0x
        vmuly.xyzw vf5, vf1, vf2y; vmulz.xyzw vf6, vf1, vf2z; vmulx.xyzw vf4, vf1, vf2x; vmulx.w vf10, vf0, vf0x
        vsubay.x ACC, vf3, vf5y; vmsubz.x vf8, vf3, vf6z; vsubw.x vf9, vf5, vf6w; vaddw.x vf10, vf6, vf5w
        vaddw.y vf8, vf4, vf6w; vsubax.y ACC, vf3, vf4x; vmsubz.y vf9, vf3, vf6z; vsubw.y vf10, vf6, vf4w
        vsubw.z vf8, vf4, vf5w; vaddw.z vf9, vf5, vf4w; vsubax.z ACC, vf3, vf4x; vmsuby.z vf10, vf3, vf5y
        sqc2 vf0, 0x30(m); sqc2 vf8, 0x0(m); sqc2 vf9, 0x10(m); sqc2 vf10, 0x20(m)
    }
}
static inline void Copy16(void* d, const void* s) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }
inline cMatrix::cMatrix(const cMatrix& rotMatrix, const cVector_001B0F30& translation)
{
    r[0].x = rotMatrix.r[0].x;
    r[0].y = rotMatrix.r[0].y;
    r[0].z = rotMatrix.r[0].z;
    r[1].x = rotMatrix.r[1].x;
    r[1].y = rotMatrix.r[1].y;
    r[1].z = rotMatrix.r[1].z;
    r[2].x = rotMatrix.r[2].x;
    r[2].y = rotMatrix.r[2].y;
    r[2].z = rotMatrix.r[2].z;
    r[0].w = rotMatrix.r[0].w;
    r[1].w = rotMatrix.r[1].w;
    r[2].w = rotMatrix.r[2].w;
    Copy16(&r[3], &translation);
}

class cQuatVec {
public:
    cQuaternion rot;
    cVector_001B0F30 trans;
};
struct cSkaAnimAnchor_TreeNodeData {
    struct tData {
        cQuatVec mTransform;
        cVector_001B0F30 mDeltaPos;
        cQuatVec mSkeletonTarget;
    } mWorld, mLocal;
    struct tNeedsUpdate { unsigned char mTransform, mDeltaPos, mSkeletonTarget; } mNeedsUpdate;
};
/* cTreeNode<cSkaAnimAnchor_TreeNodeData>: data at 0, parent link, 16 bytes of child-list storage */
struct cSkaAnimAnchor_TreeNodeBase {
    cSkaAnimAnchor_TreeNodeData mData;
    cSkaAnimAnchor_TreeNodeBase* mParent;
    unsigned char mChildren[16];
};
class cSkaAnimAnchor_TreeNode : public cSkaAnimAnchor_TreeNodeBase {
public:
} __attribute__((aligned(16)));
class cSkaAnimAnchor {
public:
    cSkaAnimAnchor_TreeNode mTransformNode;
    float summedWeight;
    char tail[0x9C];
    float GetWeight() const { return summedWeight; }
} __attribute__((aligned(16)));
typedef char cSkaAnimAnchor_size_check[sizeof(cSkaAnimAnchor) == 0x170 ? 1 : -1];

struct cElevatorRef { char pad[0x394]; float f394; };
struct cHuman {
    char pad0[0x320C];
    int state;                    /* 0x320C */
    int f3210;                    /* 0x3210 */
    char pad3214[0x3248 - 0x3214];
    int f3248;                    /* 0x3248 */
    int f324C;                    /* 0x324C */
    char pad3250[0x3290 - 0x3250];
    cSkaAnimAnchor* floorAnchor;  /* 0x3290 */
    cSkaAnimAnchor* ledgeAnchor;  /* 0x3294 */
    cSkaAnimAnchor* ladderAnchor; /* 0x3298 */
    char pad329C[0x3310 - 0x329C];
    cElevatorRef* f3310;          /* 0x3310 */
};
class cGOBJ;
extern "C" {
extern signed char g_HeadNodeCode;
extern cMatrix cMatrix_sUnitMatrix;
cQuatVec* cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(const cSkaAnimAnchor_TreeNode*);
cQuaternion* cQuatVec_Rotation(const cQuatVec*);
cVector_001B0F30* cQuatVec_Translation(const cQuatVec*);
cSkaAnimAnchor_TreeNodeBase* cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(const cSkaAnimAnchor_TreeNodeBase*);
cSkaAnimAnchor_TreeNodeData* cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(const cSkaAnimAnchor_TreeNodeBase*);
void cSkaAnimAnchor_TreeNode_UpdateTransform(const cSkaAnimAnchor_TreeNode*);
void* cSKM_GOBJ_GetSkeleton_void(const cHuman*);
cVector_001B0F30 cSkeleton_GetBoneToWorldTranslation(void* skeleton, int node);
cGOBJ* cGOBJ_IsOnMovingElevator(const cHuman*);
cMatrix cHuman_GetTransform_ForCameraTracking(const cHuman* self, int& cameraTrackingModeId, int flag);
}
/* out-of-line accessors of other units, called through their retail symbols */
#define WorldSpace(anchor) (*cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(&(anchor).mTransformNode))
#define Rotation(quatVec) (*cQuatVec_Rotation(&(quatVec)))
#define Translation(quatVec) (*cQuatVec_Translation(&(quatVec)))
/* The ledge rotation term is the one place where retail inlined GetTransform_WorldSpace() and Rotation()
   instead of calling them; these are those two accessors in inline form (two inline levels, which the
   stack-slot order of the blend temporaries depends on). */
static inline const cQuatVec& GetTransform_WorldSpace_Inline(const cSkaAnimAnchor_TreeNode* node)
{
    if (cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(node)) {
        cSkaAnimAnchor_TreeNode_UpdateTransform(node);
        return cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(node)->mWorld.mTransform;
    }
    return cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(node)->mLocal.mTransform;
}
static inline const cQuaternion& Rotation_Inline(const cSkaAnimAnchor_TreeNode* node) { return GetTransform_WorldSpace_Inline(node).rot; }

cMatrix cHuman_GetTransform_ForCameraTracking(const cHuman* self, int& cameraTrackingModeId, int flag)
{
    cSkaAnimAnchor& floorAnchor = *self->floorAnchor;
    cSkaAnimAnchor& ledgeAnchor = *self->ledgeAnchor;
    cSkaAnimAnchor& ladderAnchor = *self->ladderAnchor;
    cSkaAnimAnchor* anchor;
    cQuaternion rot;
    cVector_001B0F30 pos;

    switch (self->state) {
    case 0x10: case 1: case 8: case 7: case 0x14:
        cameraTrackingModeId = 1;
        anchor = &ledgeAnchor;
        break;
    default:
        cameraTrackingModeId = 0;
        anchor = &floorAnchor;
        break;
    }
    if (self->state == 0x10) {
        float ledgeWeight = ledgeAnchor.GetWeight();
        float ladderWeight = ladderAnchor.GetWeight();
        if (0.0f == ledgeWeight && 0.0f == ladderWeight) {
            rot = Rotation(WorldSpace(floorAnchor));
            pos = Translation(WorldSpace(floorAnchor));
            cameraTrackingModeId = 0;
        } else {
            float oneOverTotalWeight = 1.0f / (ledgeWeight + ladderWeight);
            rot = ledgeWeight * Rotation_Inline(&ledgeAnchor.mTransformNode)
                + ladderWeight * Rotation(WorldSpace(ladderAnchor));
            pos = (ledgeWeight * Translation(WorldSpace(ledgeAnchor))
                   + ladderWeight * Translation(WorldSpace(ladderAnchor)))
                * oneOverTotalWeight;
            cameraTrackingModeId = 2;
        }
    } else if (self->state == 1 && ((self->f3248 >> 6) & 1)) {
        float angle = 3.1415927f;
        cQuaternion flip(cAxisAngle(cVector3(0.0f, 0.0f, 1.0f), angle));
        rot = flip.GetRotated(Rotation(WorldSpace(*anchor)));
        pos = Translation(WorldSpace(*anchor));
    } else {
        rot = Rotation(WorldSpace(*anchor));
        pos = Translation(WorldSpace(*anchor));
    }
    if (cameraTrackingModeId == 0 && self->f3310) {
        pos.z -= self->f3310->f394;
    }
    rot.Normalize();
    pos.w = 1.0f;
    if (flag) {
        cVector_001B0F30 headPos = cSkeleton_GetBoneToWorldTranslation(cSKM_GOBJ_GetSkeleton_void(self), g_HeadNodeCode);
        pos.x = headPos.x;
        pos.y = headPos.y;
    }
    int state = self->state;
    if (((state == 4 || state == 5) && ((self->f3248 >> 10) & 1)) || (((self->f3210 >> 21) & 1) && ((self->f324C >> 1) & 1))) {
        if (!cGOBJ_IsOnMovingElevator(self)) {
            cameraTrackingModeId = -1;
            return cMatrix_sUnitMatrix;
        }
        return cMatrix(cMatrix(rot), pos);
    } else {
        return cMatrix(cMatrix(rot), pos);
    }
}
static inline void merge_flush_func_001B0F30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B0F30 */

/* merge_units: begin func_001B16C0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "human_types.h"

int cHuman_IsHoldingGun(Actor* actor) {
    return actor->unk3524->state != 6;
}
static inline void merge_flush_func_001B16C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B16C0 */

/* merge_units: begin func_001B16E0 */
#pragma push /* merge_units */
extern int cSKM_GOBJ_Render(int);

void cHuman_Render(int a0) {
    int v0, v1;
    int cond;

    v1 = *(int*)((char*)a0 + 13236);
    cond = v1 != 0;
    if (cond) goto L001B1700;
    v0 = cSKM_GOBJ_Render(a0);
L001B1700:;
    goto ret;
ret:;
}
static inline void merge_flush_func_001B16E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B16E0 */

/* merge_units: begin func_001B1710 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
extern "C" void QueueMessage_cMessageR_cSystemP_int(void*, void*, int);

struct V_001B1710 { float x, y, z, w;
    V_001B1710() {}
    V_001B1710(const V_001B1710& o) { const V_001B1710* s = &o; V_001B1710* d = this; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
    float Length() const {
        int t; float r = 0.0f;
        __asm__ volatile("lqc2 $vf1, 0x0(%2); vmul.xyz $vf2, $vf1, $vf1; vmulax.w $ACC, $vf0, $vf2x; vmadday.w $ACC, $vf0, $vf2y; vmaddz.w $vf3, $vf0, $vf2z; vsqrt $Q, $vf3w; vwaitq; vaddq.x $vf4, $vf0, $Q; qmfc2.ni %1, $vf4; mtc1 %1, %0" : "+f"(r), "=&r"(t) : "r"(this) : "memory");
        return r;
    }
} __attribute__((aligned(16)));
struct M { V_001B1710 r[4]; } __attribute__((aligned(16)));

struct Ctrl { VPAD16(a) VPAD2(b) VPAD1(c) virtual unsigned char IsPlayer() const; virtual int IsB(); virtual int IsA(); VPAD8(d) virtual void Set(float, struct H*); };
struct Cml { VPAD2(a) virtual void Add(const V_001B1710&); };
struct Sub33F0 { VPAD16(a) virtual void Tick(float); };
struct Net { char pad0[0x28]; unsigned char active; char pad29[0xC]; unsigned char b35; char pad36[2]; float hp; char pad3C[0x14];
    unsigned char flags; unsigned char mode; unsigned char flash; char pad53; int time; };
struct Flash { unsigned char on; };
struct Pick { char pad0[0xDD]; unsigned char bDD; char padDE[0x310 - 0xDE]; V_001B1710 v310; };
struct Att { char pad0[0x480]; V_001B1710 q480; V_001B1710 v490; void Blend(const V_001B1710& q, const V_001B1710& p, float dt); void Blend0(const V_001B1710& q, const V_001B1710& p, float dt); };
struct Fx { char pad0[0x80]; float pct; };
struct H;
struct Hdl { H* obj; int serial;
    Hdl() {}
    Hdl(H* a);
    int IsValid();
    H* Get() { return IsValid() ? obj : 0; } };
struct FxHdl { Fx* obj; int serial;
    int IsValid();
    Fx* Get() { return IsValid() ? obj : 0; } };

struct H {
    VPAD32(a) VPAD16(b) VPAD4(c) VPAD2(d) virtual V_001B1710 Shape(); VPAD4(e) VPAD2(f) VPAD1(g)
    virtual void Damage(float, H*, int, int, int, int, int); VPAD1(h) virtual unsigned char Stance();
    char pad4[8];
    int serial;             /* 0xC */
    char pad10[4];
    unsigned char remote;   /* 0x14 */
    char pad15[0x2B];
    float health;           /* 0x40 */
    char pad44[0x14];
    Ctrl* ctrl;             /* 0x58 */
    char pad5C[4];
    char man[0x2DF6 - 0x60]; /* 0x60 */
    short fireCount;        /* 0x2DF6 */
    char pad2DF8[0x2FE0 - 0x2DF8];
    Cml* cml;               /* 0x2FE0 */
    char pad2FE4[0x3030 - 0x2FE4];
    char hist[0x20];        /* 0x3030 */
    char smf[0xA0];         /* 0x3050 */
    char smv[0xC0];         /* 0x30F0 */
    unsigned char b31B0;    /* 0x31B0 */
    unsigned char b31B1;
    char pad31B2;
    unsigned char b31B3;
    unsigned char b31B4;
    unsigned char b31B5;
    char pad31B6[0x31F4 - 0x31B6];
    float f31F4;            /* 0x31F4 */
    char pad31F8[8];
    int h3200[3];           /* 0x3200 */
    char pad320C[0x3248 - 0x320C];
    unsigned int flags3248; /* 0x3248 */
    char pad324C[0x3268 - 0x324C];
    unsigned char b3268;
    unsigned char b3269;
    unsigned char b326A;
    char pad326B[0x3290 - 0x326B];
    void* anchor;           /* 0x3290 */
    char pad3294[0x3310 - 0x3294];
    Pick* pick;             /* 0x3310 */
    Att* att;               /* 0x3314 */
    char pad3318[0x33A5 - 0x3318];
    unsigned char b33A5;    /* 0x33A5 */
    char pad33A6[2];
    float f33A8;
    float f33AC;
    int i33B0;
    char pad33B4[8];
    float f33BC;
    float f33C0;
    char pad33C4[4];
    unsigned char b33C8;
    char pad33C9[0x33EC - 0x33C9];
    Flash* flash;           /* 0x33EC */
    Sub33F0 sub33F0;        /* 0x33F0 */
    char pad33F4[0x3480 - 0x33F4];
    Hdl h3480;              /* 0x3480 */
    char pad3488[0x34E0 - 0x3488];
    void* fire;             /* 0x34E0 */
    char pad34E4[0x3524 - 0x34E4];
    void* weapon;           /* 0x3524 */
    char pad3528[4];
    float f352C;
    char pad3530[8];
    unsigned char b3538;
    char pad3539[0x354C - 0x3539];
    FxHdl fx[3];            /* 0x354C */
    char pad3564[0x3584 - 0x3564];
    Net* net;               /* 0x3584 */
};
static inline int IsNullNV(void* p) { return (p != 0) ^ 1; }
static inline int DiffNV(int a, int b) { return a ^ b; }
static inline int SameNV(int a, int b) { return (unsigned)DiffNV(a, b) < 1; }
inline int Hdl::IsValid() { unsigned char ok = 1; if (!IsNullNV(obj) && !SameNV(obj->serial, serial)) ok = 0; return ok; }
inline int FxHdl::IsValid() { unsigned char ok = 1; if (!((obj != 0) ^ 1)) { int os = *(int*)((char*)obj + 0xC); if (!SameNV(os, serial)) ok = 0; } return ok; }
inline Hdl::Hdl(H* a) { obj = a; serial = -1; int m; serial = *(a ? &a->serial : (m = -1, &m)); }

#pragma define_section MSG_DTOR ".dtors_drop" far_absolute RX
extern "C" { extern char nMSGLIB_cCharActionMsg_mName[]; extern char nMSGLIB_cCharActionMsg_vtable[], nMSGLIB_cCharActionMsg_Bool_vtable[], D_004E01E0[]; extern int D_0048A230;
void cMessage_ctor_cMessageNameR(void*, void*); void* cMessage_dtor(void*, short); }
struct MsgB {
    void* vtable; void* type; int pad8[6]; unsigned char kind; char pad21[3];
    MsgB(void* t) { cMessage_ctor_cMessageNameR(this, t); }
    __declspec(weak) __declspec(MSG_DTOR) ~MsgB() { cMessage_dtor(this, 0); }
};
struct MsgI : MsgB {
    int id; unsigned char sub; char pad29[3];
    MsgI(int i, unsigned char s) : MsgB(nMSGLIB_cCharActionMsg_mName) { vtable = nMSGLIB_cCharActionMsg_vtable; id = i; sub = s; }
    __declspec(weak) __declspec(MSG_DTOR) ~MsgI() { vtable = nMSGLIB_cCharActionMsg_vtable; }
};
struct MsgBool : MsgI {
    unsigned char val;
    MsgBool(int i, bool v) : MsgI(i, 1) { vtable = nMSGLIB_cCharActionMsg_Bool_vtable; val = v; }
    __declspec(weak) __declspec(MSG_DTOR) ~MsgBool() {}
};
struct MsgInt : MsgI {
    int val;
    MsgInt(int i, const int& v) : MsgI(i, 2) { vtable = D_004E01E0; val = v; }
    __declspec(weak) __declspec(MSG_DTOR) ~MsgInt() {}
};
static inline void Post(const MsgB& m, void* to, int p) { ((MsgB&)m).kind = 1; QueueMessage_cMessageR_cSystemP_int((void*)&m, to, p); }
struct StopMsg { void* vtable; char pad4[0x1C]; unsigned char kind; char pad21[0x57]; char s78[0x9C]; char s114[0x9C]; char pad1B0[0x20]; } __attribute__((aligned(16)));

extern "C" {
extern unsigned char cDME_m_bIsMultiplayer;
extern float OnFireDmgPerSecond;
extern float D_0048A1D8, D_0048A1E8, D_0048A200;
extern char D_0049E850[], D_0049E880[];
extern char nMSGLIB_cCharActionMsg_mName[], gGameSystem[];
extern char nMSGLIB_cCharActionMsg_vtable[], nMSGLIB_cCharActionMsg_Bool_vtable[], D_004E01E0[], nMSGGAME_cStopSoundMsg_vtable[];
extern char nGameSndFx_SND_G_TASER_BUZZ[];
extern signed char D_004E1D88;
extern V_001B1710 D_004E1D90;
void cGOBJ_SetHitpoints(H*, int, int);
void cFlashlight_SetState(Flash*, bool);
#if 0 /* merge_units */
void cHuman_CheckForChangedWeapons(H*);
#endif /* merge_units */
struct Obj_B2D20; /* merge_units */
void cHuman_CheckForChangedWeapons(Obj_B2D20* o); /* merge_units */
namespace mu_func_001B1710 { extern "C" void cHuman_CheckForChangedWeapons(H*); } /* merge_units */
#define cHuman_CheckForChangedWeapons mu_func_001B1710::cHuman_CheckForChangedWeapons /* merge_units */

int printf(const char*, ...);
void cNetHuman_Deactivate(Net*);
void cNetHuman_Activate(Net*);
int cDME_GetTime(int);
void cHuman_CheckForDisconnectedNetworkedPlayer(H*);
void cHuman_ActionModes_NextFrame(H*, float);
int ActorModel_FindAttachedModel(void*);
V_001B1710 cMan_GetGun2ndHand(void*);
V_001B1710 cMan_GetGun2ndHandOrient(void*);
float Math_Clampf(float, float, float);
V_001B1710 LerpAndNormalize(const V_001B1710&, const V_001B1710&, float);
V_001B1710 Vec4_Lerp(float, const V_001B1710&, const V_001B1710&);
void cQuaternion_opAssign(V_001B1710*, const V_001B1710&);
#if 0 /* merge_units */
void cVector_opAssign(V_001B1710*, const V_001B1710&);
#endif /* merge_units */
void cVector_opAssign(void* dst, void* src); /* merge_units */
namespace mu_func_001B1710 { extern "C" void cVector_opAssign(V_001B1710*, const V_001B1710&); } /* merge_units */
#define cVector_opAssign mu_func_001B1710::cVector_opAssign /* merge_units */


void cHuman_PreventRemotePlayerFromFallingThroughDeactivatedTerrain(H*);
void Actor_UpdateAnimationState(H*, float);
void cHuman_Choke_NextFrame(H*, float);
void cHuman_DetectForAnimationEvents(H*);
void cWeapon_NextFrame(void*, float);
M cMan_GetGunBarrelMatrix(void*, int);
void cFlashlight_Update(Flash*, float, const M&);
void cHuman_SetWeaponPickupLoc(H*);
void Actor_Ignite(H*, float, int, int, int, int);
void cHuman_SetParticleEffect(H*, int, int, float);
void cFireObj_SetIntensity(void*, float);
void ActorModel_GlowDown(void*);
void cSplinedMotion_float_NextFrame(void*, float, float);
float cSkaAnimAnchor_GetWeight(void*);
V_001B1710* cSkaAnimAnchor_GetPosition(void*);
#if 0 /* merge_units */
void cSkaAnimAnchor_SetPosition(void*, V_001B1710*);
#endif /* merge_units */
void cSkaAnimAnchor_SetPosition(void* root, void* pos); /* merge_units */
namespace mu_func_001B1710 { extern "C" void cSkaAnimAnchor_SetPosition(void*, V_001B1710*); } /* merge_units */
#define cSkaAnimAnchor_SetPosition mu_func_001B1710::cSkaAnimAnchor_SetPosition /* merge_units */


#if 0 /* merge_units */
void cSplinedMotion_cVector_ResetCurrValWhileRetainingVelocity(void*, V_001B1710*);
#endif /* merge_units */
struct Obj_1B2A00; /* merge_units */
struct V4_1B2A00; /* merge_units */
void cSplinedMotion_cVector_ResetCurrValWhileRetainingVelocity(Obj_1B2A00* o, const V4_1B2A00* a); /* merge_units */
namespace mu_func_001B1710 { extern "C" void cSplinedMotion_cVector_ResetCurrValWhileRetainingVelocity(void*, V_001B1710*); } /* merge_units */
#define cSplinedMotion_cVector_ResetCurrValWhileRetainingVelocity mu_func_001B1710::cSplinedMotion_cVector_ResetCurrValWhileRetainingVelocity /* merge_units */

#if 0 /* merge_units */
void cSplinedMotion_cVector_ResetCurrValAndZeroOutCurrVelocity(void*, V_001B1710*);
#endif /* merge_units */
struct VecCurveD4; /* merge_units */
struct V4C4; /* merge_units */
void cSplinedMotion_cVector_ResetCurrValAndZeroOutCurrVelocity(VecCurveD4* c, V4C4* v); /* merge_units */
namespace mu_func_001B1710 { extern "C" void cSplinedMotion_cVector_ResetCurrValAndZeroOutCurrVelocity(void*, V_001B1710*); } /* merge_units */
#define cSplinedMotion_cVector_ResetCurrValAndZeroOutCurrVelocity mu_func_001B1710::cSplinedMotion_cVector_ResetCurrValAndZeroOutCurrVelocity /* merge_units */

void cSplinedMotion_cVector_RestartTransition(void*, float);
float nGameUnits_Sec(float);
void cSplinedMotion_cVector_NextFrame(void*, float, float);
#if 0 /* merge_units */
V_001B1710* cSplinedMotion_cVector_GetCurrVal(void*);
#endif /* merge_units */
void* cSplinedMotion_cVector_GetCurrVal(char* self); /* merge_units */
namespace mu_func_001B1710 { extern "C" V_001B1710* cSplinedMotion_cVector_GetCurrVal(void*); } /* merge_units */
#define cSplinedMotion_cVector_GetCurrVal mu_func_001B1710::cSplinedMotion_cVector_GetCurrVal /* merge_units */

#if 0 /* merge_units */
void cStatesWithHistory_1_NextFrame(void*);
#endif /* merge_units */
void cStatesWithHistory_1_NextFrame(int* history); /* merge_units */
namespace mu_func_001B1710 { extern "C" void cStatesWithHistory_1_NextFrame(void*); } /* merge_units */
#define cStatesWithHistory_1_NextFrame mu_func_001B1710::cStatesWithHistory_1_NextFrame /* merge_units */


#if 0 /* merge_units */
void cStatesWithHistory_1_ClearAllStates(void*);
#endif /* merge_units */
void cStatesWithHistory_1_ClearAllStates(char* self); /* merge_units */
namespace mu_func_001B1710 { extern "C" void cStatesWithHistory_1_ClearAllStates(void*); } /* merge_units */
#define cStatesWithHistory_1_ClearAllStates mu_func_001B1710::cStatesWithHistory_1_ClearAllStates /* merge_units */


void cSKM_GOBJ_NextFrame(H*, float);
void cStopSoundMsg_ctor_cSndFxR_cGOBJP(StopMsg*, void*, H*);
void* cFileMan_dtor(void*, short);
void cHuman_SetVisionEffect(H*);
}

static inline bool IsHuman(H* a) { bool r = 0; if (a->ctrl && a->ctrl->IsPlayer()) r = 1; return r; }
static inline bool IsHC(Ctrl* p) { bool r = 0; if (p && p->IsPlayer()) r = 1; return r; }
static inline bool IsHuman2(H* a) { return IsHC(a->ctrl); }
static inline bool IsA(H* a) { bool r = 0; if (a->ctrl && a->ctrl->IsA()) r = 1; return r; }
static inline bool IsB(H* a) { bool r = 0; if (a->ctrl && a->ctrl->IsB()) r = 1; return r; }
static inline bool Dying(H* a) { bool r; unsigned char s = a->Stance(); r = 1; if (s != 3 && s != 2) r = 0; return r; }
static inline bool FlashOn(H* a) { bool r = 0; if (a->flash && a->flash->on) r = 1; return r; }
static inline bool CanPick(H* a) { bool r = 0; if (a->pick && a->pick->bDD) r = 1; return r; }
static inline unsigned char NetFlash(H* a) { Net* n = a->net; return n->flash; }
static inline void SetFlash(H* a, bool on) { if (a->flash) cFlashlight_SetState(a->flash, on); }
static inline bool NetBit(Net* n, int m) { bool r = (n->flags & m) != 0; return r; }
static inline V_001B1710 Point(const V_001B1710& v) { V_001B1710 p = v; V_001B1710* t = &p; t->w = 1.0f; return *t; }
static inline const V_001B1710& ZeroV() {
    if (!D_004E1D88) { D_004E1D88 = 1; D_004E1D90.x = 0; D_004E1D90.y = 0; D_004E1D90.z = 0; D_004E1D90.w = 0; }
    return D_004E1D90;
}
static inline const V_001B1710& PickPos(H* a) { if (a->pick) return a->pick->v310; return ZeroV(); }

inline void Att::Blend0(const V_001B1710& q, const V_001B1710& p, float dt)
{
    float t = Math_Clampf(10.5f * dt, 0.0f, 1.0f);
    cQuaternion_opAssign(&q480, LerpAndNormalize(q480, q, t));
    cVector_opAssign(&v490, Vec4_Lerp(t, v490, p));
}

inline void Att::Blend(const V_001B1710& q, const V_001B1710& p, float dt) { Blend0(q, p, dt); }
/* Original human.cc has earlier two-GPR soft-double comparisons (e.g. HandleBlast).
   Reproduce MW implicit-helper TU state using the discarded-context convention
   already used for loadingThread/onWake; this helper contributes no retail code. */
#pragma define_section HUMAN_CTX ".dtors_drop" far_absolute RX
__declspec(weak) __declspec(HUMAN_CTX) int human_softdouble_context(double a, double b) { return a >= b; }

extern "C" void cHuman_NextFrame(H* self, float timeStep)
{
    if (self->b3269) return;
    if (cDME_m_bIsMultiplayer) {
        if (self->net) {
            if (!self->remote) {
                int nhp = (int)self->net->hp; if ((int)self->health != nhp) {
                    if (!IsA(self) || ((int)self->health > 0 && (int)self->net->hp > 0)) {
                        cGOBJ_SetHitpoints(self, (int)self->net->hp, 1);
                    }
                }
                { unsigned char w = self->net->b35; if (self->b33A5 != w) self->b33A5 = w; }
                if (FlashOn(self) != NetFlash(self)) SetFlash(self, self->net->flash);
            } else {
                self->net->hp = (float)(int)self->health;
                self->net->flash = FlashOn(self);
                { unsigned char v = self->b33A5; Net* n = self->net; n->b35 = v; }
            }
        }
        cHuman_CheckForChangedWeapons(self);
        if (IsA(self)) {
            if (self->net && self->net->active) {
                printf(D_0049E850, self->serial);
                cNetHuman_Deactivate(self->net);
            }
            if (self->remote) {
                printf(D_0049E880, self->serial);
                self->remote = 0;
            }
        } else if (IsB(self)) {
            Net* n = self->net;
            if (n) {
                n->time = cDME_GetTime(1);
                if (!self->net->active) cNetHuman_Activate(self->net);
            }
        }
        if (IsHuman(self) && !self->remote) cHuman_CheckForDisconnectedNetworkedPlayer(self);
        if (self->net && !self->remote) {
            if (NetBit(self->net, 1)) self->flags3248 |= 1; else self->flags3248 &= ~1;
            if (NetBit(self->net, 2)) self->flags3248 |= 2; else self->flags3248 &= ~2;
            self->b31B3 = NetBit(self->net, 4);
            self->b31B4 = NetBit(self->net, 8);
            self->b31B5 = NetBit(self->net, 0x20);
            switch (self->net->mode) {
            case 11:
                self->flags3248 &= ~0x80000000;
                self->flags3248 |= 0x40000000;
                break;
            case 12:
                self->flags3248 &= ~0x40000000;
                self->flags3248 |= 0x80000000;
                break;
            default:
                self->flags3248 &= ~0x40000000;
                self->flags3248 &= ~0x80000000;
                break;
            }
            Post(MsgBool(0x43, !NetBit(self->net, 0x40)), self, 1);
        }
    }
    cHuman_ActionModes_NextFrame(self, timeStep);
    {
        Cml* collisionModelList = self->cml;
        collisionModelList->Add(self->Shape());
    }
    if (self->att && ActorModel_FindAttachedModel(self->man)) {
        void* man = self->man;
        self->att->Blend(cMan_GetGun2ndHandOrient(man), Point(cMan_GetGun2ndHand(man)), timeStep);
    }
    cHuman_PreventRemotePlayerFromFallingThroughDeactivatedTerrain(self);
    Actor_UpdateAnimationState(self, timeStep);
    cHuman_Choke_NextFrame(self, timeStep);
    cHuman_DetectForAnimationEvents(self);
    { int j; for (j = 0; j < 1; j++) self->h3200[j] = self->h3200[j + 1]; }
    { int j; for (j = 0; j < 1; j++) self->h3200[j + 1] = self->h3200[j + 2]; }
    cWeapon_NextFrame(self->weapon, timeStep);
    if (FlashOn(self)) {
        { void* man = self->man; cFlashlight_Update(self->flash, timeStep, cMan_GetGunBarrelMatrix(man, 7)); }
    }
    if (CanPick(self)) cHuman_SetWeaponPickupLoc(self);
    if (self->remote) self->sub33F0.Tick(timeStep);
    {
        int i;
        float pctOn;
        for (i = 0; i < 3; i++) {
            if (self->fx[i].Get()) {
                pctOn = self->fx[i].Get()->pct;
                if (pctOn == 0.0f) {
                    if (i == 0) Actor_Ignite(self, -1.0f, 0, 0, 0, 0);
                    else cHuman_SetParticleEffect(self, (unsigned char)i, 0, 1.0f);
                } else if (i == 0 && self->fire) {
                    cFireObj_SetIntensity(self->fire, pctOn * D_0048A1D8);
                    if (self->remote && self->b326A && !Dying(self)) {
                        H* src = (self->h3480.Get() ? self->h3480 : Hdl(self)).Get();
                        self->Damage(pctOn * (OnFireDmgPerSecond * timeStep), src, 1, 4, 0, 0, 0);
                    }
                    if (IsHuman2(self) && self->remote) {
                        Ctrl* c = self->ctrl;
                        c->Set((float)(pctOn / 2.0f + 0.5), self);
                    }
                }
            }
        }
    }
    if (self->fire) self->fireCount++;
    else if (!Dying(self)) ActorModel_GlowDown(self->man);
    if (!(self->f31F4 < 0.0f)) {
        self->f31F4 -= timeStep;
        if (self->f31F4 < 0.0f) self->Damage((float)(int)self->health, self, 2, 0, 0, 0, 0);
    }
    {
        float inv = 1.0f / timeStep;
        void* anchor = self->anchor;
        cSplinedMotion_float_NextFrame(self->smf, timeStep, inv);
        if (self->b31B0) {
            unsigned char close = cSkaAnimAnchor_GetWeight(anchor) >= 0.98f;
            if (close) cSplinedMotion_cVector_ResetCurrValWhileRetainingVelocity(self->smv, cSkaAnimAnchor_GetPosition(anchor));
            else {
                cSplinedMotion_cVector_RestartTransition(self->smv, nGameUnits_Sec(0.2f));
                cSplinedMotion_cVector_ResetCurrValAndZeroOutCurrVelocity(self->smv, cSkaAnimAnchor_GetPosition(anchor));
            }
            cSplinedMotion_cVector_NextFrame(self->smv, timeStep, inv);
            if (close) cSkaAnimAnchor_SetPosition(anchor, cSplinedMotion_cVector_GetCurrVal(self->smv));
        }
    }
    cStatesWithHistory_1_NextFrame(self->hist);
    cStatesWithHistory_1_ClearAllStates(self->hist);
    cSKM_GOBJ_NextFrame(self, timeStep);
    self->b3268 = 0;
    if (!(self->f33A8 <= 0.0f)) {
        self->f33A8 -= timeStep;
        if (self->f33A8 < 0.0f) self->f33A8 = 0.0f;
    }
    if (!(self->f33AC <= 0.0f)) {
        self->f33AC -= timeStep;
        if (self->f33AC < 0.0f) self->f33AC = 0.0f;
    }
    if (self->i33B0 > 0) {
        self->i33B0 = (int)((float)self->i33B0 - timeStep * D_0048A1E8);
        if (self->i33B0 < 0) self->i33B0 = 0;
    }
    if (!(self->f33BC < 0.0f)) {
        self->f33BC += timeStep;
        if (!(self->f33BC <= self->f33C0)) {
            self->f33BC = -1.0f;
            cHuman_SetParticleEffect(self, 2, 0, 1.0f);
            MsgInt msg2(7, D_0048A230);
            Post(msg2, self, 1);
            StopMsg msg;
            cStopSoundMsg_ctor_cSndFxR_cGOBJP(&msg, nGameSndFx_SND_G_TASER_BUZZ, self);
            msg.kind = 1;
            QueueMessage_cMessageR_cSystemP_int(&msg, gGameSystem, 0);
            if (self->b33C8) self->Damage(10000.0f, self, 1, 4, 0, 0, 0);
            else self->Damage(0.0f, self, 1, 7, 0, 0, 0);
            msg.vtable = nMSGGAME_cStopSoundMsg_vtable;
            cFileMan_dtor(msg.s114, -1);
            cFileMan_dtor(msg.s78, -1);
            cMessage_dtor(&msg, 0);
        }
    }
    if (!(self->f352C <= 0.0f)) {
        self->f352C -= timeStep * D_0048A200;
        if (self->f352C < 0.0f) self->f352C = 0.0f;
    }
    cHuman_SetVisionEffect(self);
    if (self->b31B1) {
        float spd = PickPos(self).Length();
        self->b3538 = spd < 0.25f;
    }
}
#undef cHuman_CheckForChangedWeapons /* merge_units */
#undef cVector_opAssign /* merge_units */
#undef cSkaAnimAnchor_SetPosition /* merge_units */
#undef cSplinedMotion_cVector_ResetCurrValWhileRetainingVelocity /* merge_units */
#undef cSplinedMotion_cVector_ResetCurrValAndZeroOutCurrVelocity /* merge_units */
#undef cSplinedMotion_cVector_GetCurrVal /* merge_units */
#undef cStatesWithHistory_1_NextFrame /* merge_units */
#undef cStatesWithHistory_1_ClearAllStates /* merge_units */
static inline void merge_flush_func_001B1710(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B1710 */

/* merge_units: begin func_001B2670 */
#pragma push /* merge_units */
void cStatesWithHistory_1_ClearAllStates(char* self) {
    *(int*)(self + 8) = 0;
}

/* Shift the three-entry history down by one. */
void cStatesWithHistory_1_NextFrame(int* history) {
    history[0] = history[1];
    history[1] = history[2];
}
static inline void merge_flush_func_001B2670(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B2670 */

/* merge_units: begin func_001B26A0 */
#pragma push /* merge_units */
typedef struct E4Rid {
    char pad00[0x50];
    char orientation[0x50];
    unsigned char dirty;
} E4Rid;
typedef struct E4Pair { Q a; Q b; } E4Pair;
extern E4Rid* cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void_2(void* root);
#if 0 /* merge_units */
extern void* VecCurve_GetPrevious(void* o);
#endif /* merge_units */
void * VecCurve_GetPrevious(); /* merge_units */

extern void cVector_opAssign(void* dst, void* src);
extern int cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void_2(void* root);
extern void cQuatVec_ctor_void(E4Pair* m);
extern void* cSkaAnimAnchor_TreeNode_GetParentInverseTransform(void* root, E4Pair* m);
extern void cVector_Transform_cQuatVecR(void* p, void* m);
extern void cSkaAnimAnchor_TreeNode_TellChildrenNeedToUpdate(void* root);
void cSkaAnimAnchor_SetPosition(void* root, void* pos)
{
    int one;
    cVector_opAssign(VecCurve_GetPrevious(cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void_2(root)->orientation), pos);
    if (cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void_2(root)) {
        E4Pair m;
        void* p;
        cQuatVec_ctor_void(&m);
        p = VecCurve_GetPrevious(cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void_2(root)->orientation);
        cVector_Transform_cQuatVecR(p, cSkaAnimAnchor_TreeNode_GetParentInverseTransform(root, &m));
    }
    one = 1;
    cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void_2(root)->dirty = one;
    cSkaAnimAnchor_TreeNode_TellChildrenNeedToUpdate(root);
}
static inline void merge_flush_func_001B26A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B26A0 */

/* merge_units: begin func_001B2750 */
#pragma push /* merge_units */
// cVector_Transform_cQuatVecR: rotate point by placement quat, then add (w-scaled) position (VU0). Same idioms as cBoneIk_LimbPose_CalculateSkelSpacePos.c.
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
#pragma opt_propagation off

static inline void Add_(void* d, const void* o) { __asm__ volatile("lqc2 vf1, 0x0(%0); lqc2 vf2, 0x0(%1); vadd.xyz vf1, vf1, vf2; sqc2 vf1, 0x0(%0)" : : "r"(d), "r"(o) : "memory"); }
static inline void Add2_(void* d, const void* o) { Add_(d, o); }
struct V_001B2750 {
    float x, y, z, w;
    V_001B2750() {}
    V_001B2750(const V_001B2750& o) { V_001B2750* d = this; __int128 t; const V_001B2750* s = &o; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
    V_001B2750& operator=(const V_001B2750& o) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(this), "r"(&o) : "memory"); return *this; }
    V_001B2750& Rotate(const V_001B2750& q) { __asm__ volatile("lqc2 vf1, 0x0(%0); vmove.w vf6, vf1; vmr32.w vf1, vf0; lqc2 vf2, 0x0(%1); vmove.w vf3, vf2; vsub.xyz vf3, vf0, vf2; vmul.xyzw vf4, vf2, vf1; vopmula.xyz ACC, vf2, vf1; vmaddaw.xyz ACC, vf1, vf2w; vopmsub.xyz vf5, vf1, vf2; vsubaz.w ACC, vf4, vf4z; vmsubay.w ACC, vf0, vf4y; vmsubx.w vf5, vf0, vf4x; vopmula.xyz ACC, vf5, vf3; vmaddaw.xyz ACC, vf5, vf3w; vmaddaw.xyz ACC, vf3, vf5w; vopmsub.xyz vf6, vf3, vf5; sqc2 vf6, 0x0(%0)" : : "r"(this), "r"(&q) : "memory"); return *this; }
    void Add3(const V_001B2750& o) { __asm__ volatile("lqc2 vf1, 0x0(%0); lqc2 vf2, 0x0(%1); vadd.xyz vf1, vf1, vf2; sqc2 vf1, 0x0(%0)" : : "r"(this), "r"(&o) : "memory"); }
    V_001B2750 operator*(float k) const;
    void AddP(V_001B2750 o) { const void* po = &o; Add2_(this, po); float* pw = &w; *pw = o.w; }
} __attribute__((aligned(16)));

// .set noreorder keeps the VU0 block intact (retail ends it with the scheduler nop).
static inline void ScaleTo(V_001B2750* d, const V_001B2750* s, float k) { int r; V_001B2750* dd = d; asm {
        .set noreorder
        lqc2 vf1, 0x0(s)
        mfc1 r, k
        qmtc2.ni r, vf2
        vmulx.xyzw vf1, vf1, vf2x
        sqc2 vf1, 0x0(dd)
        .set reorder
    } }
inline V_001B2750 V_001B2750::operator*(float k) const { V_001B2750 t; ScaleTo(&t, this, k); return t; }
struct Plc { V_001B2750 q; V_001B2750 pos; };
namespace mu_func_001B2750 { extern "C" /* merge_units */
V_001B2750* cVector_Transform_cQuatVecR(V_001B2750* p, Plc* m)
{
    const V_001B2750& ppos = m->pos;
    p->Rotate(m->q);
    float* w = &p->w;
    float wv = *w;
    if (wv == 1.0f) {
        p->Add3(ppos);
    } else {
        p->AddP(ppos * wv);
    }
    return p;
}
} /* merge_units */
#define cVector_Transform_cQuatVecR mu_func_001B2750::cVector_Transform_cQuatVecR /* merge_units */
#undef cVector_Transform_cQuatVecR /* merge_units */
static inline void merge_flush_func_001B2750(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B2750 */

/* merge_units: begin func_001B2830 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void* VecCurve_GetPrevious(char* self) {
    return self + 16;
}

void* cSplinedMotion_cVector_GetCurrVal(char* self) {
    return self + 32;
}
static inline void merge_flush_func_001B2830(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B2830 */

/* merge_units: begin func_001B2850 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma exceptions off
struct V4C4 { float x, y, z, w; V4C4() {} };
struct VecCurveBaseD4 {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual V4C4 get();
};
struct VecCurveD4 : VecCurveBaseD4 { char pad[0x1C]; V4C4 start; V4C4 cur; V4C4 rate; V4C4 x50; char x60[0x10]; };
#if 0 /* merge_units */
extern "C" void cVector_opAssign(V4C4* d, V4C4* s);
#endif /* merge_units */
namespace mu_func_001B2850 { extern "C" void cVector_opAssign(V4C4* d, V4C4* s); } /* merge_units */
#define cVector_opAssign mu_func_001B2850::cVector_opAssign /* merge_units */

#if 0 /* merge_units */
extern "C" void cHermiteSplineWithScaledDuration_cVector_Reset(void* a, V4C4* b, V4C4* c, V4C4* d, V4C4* e);
#endif /* merge_units */
struct B8V_1B28E0; /* merge_units */
extern "C" void cHermiteSplineWithScaledDuration_cVector_Reset(void* pv, int a, B8V_1B28E0* b, int c, B8V_1B28E0* d); /* merge_units */
namespace mu_func_001B2850 { extern "C" void cHermiteSplineWithScaledDuration_cVector_Reset(void* a, V4C4* b, V4C4* c, V4C4* d, V4C4* e); } /* merge_units */
#define cHermiteSplineWithScaledDuration_cVector_Reset mu_func_001B2850::cHermiteSplineWithScaledDuration_cVector_Reset /* merge_units */

extern "C" void cSplinedMotion_cVector_ResetCurrValAndZeroOutCurrVelocity(VecCurveD4* c, V4C4* v)
{
    V4C4 a = c->get();
    cVector_opAssign(&c->start, v);
    cVector_opAssign(&c->cur, &a);
    V4C4 b = c->get();
    cHermiteSplineWithScaledDuration_cVector_Reset(c->x60, &c->start, &c->cur, &c->rate, &b);
}
#undef cVector_opAssign /* merge_units */
#undef cHermiteSplineWithScaledDuration_cVector_Reset /* merge_units */
static inline void merge_flush_func_001B2850(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B2850 */

/* merge_units: begin func_001B28E0 */
#pragma push /* merge_units */
#include "region.h"
#include "v4_asm_copy.h"

#pragma push
#pragma cplusplus on
union V4_29A0 { float f[4]; __int128 q; };
struct E_29A0 { V4_29A0 p; V4_29A0 q; E_29A0() {} };
struct M_29A0 { E_29A0 e[2]; };
extern "C" M_29A0* cHermiteSpline_cVector_ctor_cVectorR_cVectorR_cVectorR_cVectorR(M_29A0* m, const V4_29A0* a, const V4_29A0* b, const V4_29A0* c, const V4_29A0* d); /* gsynth: defined below */
#pragma pop
typedef struct B8V_1B28E0 { float x, y, z, w; } B8V_1B28E0;
typedef struct B8S_1B28E0 { char pad[0x40]; float s; float inv; } B8S_1B28E0;
extern void cVector_opMul(B8V_1B28E0* out, B8V_1B28E0* in, float s);
#if 0 /* merge_units */
extern void cHermiteSpline_cVector_ctor_cVectorR_cVectorR_cVectorR_cVectorR(B8S_1B28E0* p, int a, B8V_1B28E0* b, int c, B8V_1B28E0* d);
#endif /* merge_units */
struct M_29A0* cHermiteSpline_cVector_ctor_cVectorR_cVectorR_cVectorR_cVectorR(struct M_29A0* m, const union V4_29A0* a, const union V4_29A0* b, const union V4_29A0* c, const union V4_29A0* d); /* merge_units */



void cHermiteSplineWithScaledDuration_cVector_Reset(void* pv, int a, B8V_1B28E0* b, int c, B8V_1B28E0* d) { extern void cHermiteSpline_cVector_ctor_cVectorR_cVectorR_cVectorR_cVectorR(B8S_1B28E0* p, int a, B8V_1B28E0* b, int c, B8V_1B28E0* d); /* merge_units */
    B8V_1B28E0 v1;
    B8V_1B28E0 v2;
    float s;
    float inv;
    B8S_1B28E0* p = (B8S_1B28E0*)pv;
    if (p) {
        s = ((B8S_1B28E0*)pv)->s;
        cVector_opMul(&v1, b, s);
        cVector_opMul(&v2, d, s);
        cHermiteSpline_cVector_ctor_cVectorR_cVectorR_cVectorR_cVectorR(p, a, &v1, c, &v2);
        p->s = s;
        inv = (s != 0.0f) ? 1.0f / s : 0.0f;
        p->inv = inv;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001B28E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B28E0 */

/* merge_units: begin func_001B29A0 */
#pragma push /* merge_units */
#pragma cplusplus on
inline void* operator new(unsigned int, void* p) { return p; }



/* Two-element array of quad pairs built from four vectors (by pointer).
   The quad copies keep retail's unfolded addresses with the peephole off. */
#pragma peephole off
#pragma opt_propagation off
#pragma opt_common_subs off
extern "C" M_29A0* cHermiteSpline_cVector_ctor_cVectorR_cVectorR_cVectorR_cVectorR(M_29A0* m, const V4_29A0* a, const V4_29A0* b, const V4_29A0* c, const V4_29A0* d)
{
    { E_29A0* e = m->e; E_29A0* end = m->e + 2; do { new (e) E_29A0; } while (++e != end); }
    E_29A0* e1 = &m->e[1];
    V4_29A0* q0 = &m->e[0].q;
    V4_29A0* p1 = &m->e[1].p;
    V4_29A0* q1 = &e1->q;
    m->e[0].p.q = a->q;
    q0->q = b->q;
    p1->q = c->q;
    q1->q = d->q;

    return m;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001B29A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B29A0 */

/* merge_units: begin func_001B2A00 */
#pragma push /* merge_units */
#pragma cplusplus on
struct V4_1B2A00 { __int128 q; V4_1B2A00() {} };
extern "C" {
void* cHermiteSplineWithScaledDuration_cVector_dtor(void* p, short f);
void* opNew_uint_voidP(int size, void* p);
void cHermiteSplineWithScaledDuration_cVector_ctor_cVectorR_cVectorR_cVectorR_cVectorR_etc(void* c, V4_1B2A00* a, V4_1B2A00* b, V4_1B2A00* d, V4_1B2A00* e, float t);
}
class VC_1B2A00 {
public:
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual V4_1B2A00 s3();
};
struct Obj_1B2A00 : public VC_1B2A00 {
    char p0[0x1C];
    V4_1B2A00 a;
    V4_1B2A00 b;
    V4_1B2A00 c;
    char p1[0x10];
    char curve[0x40];
    float t;
};
static inline V4_1B2A00 Get_(VC_1B2A00* v) { return v->s3(); }
#pragma peephole off
#pragma opt_propagation off
#pragma opt_common_subs off
extern "C" void cSplinedMotion_cVector_ResetCurrValWhileRetainingVelocity(Obj_1B2A00* o, const V4_1B2A00* a)
{
    V4_1B2A00* d = &o->a;
    V4Copy(d, a);
    {
        V4_1B2A00 r = Get_(o);
        cHermiteSplineWithScaledDuration_cVector_dtor(o->curve, -1);
        void* cv = opNew_uint_voidP(0x50, o->curve);
        if (cv) cHermiteSplineWithScaledDuration_cVector_ctor_cVectorR_cVectorR_cVectorR_cVectorR_etc(cv, &o->a, &o->b, &o->c, &r, o->t);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001B2A00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B2A00 */

/* merge_units: begin func_001B2A80 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct V4 { float x, y, z, w; } __attribute__((aligned(16))) V4;
typedef struct M4_001B2A80 { V4 r[4]; } M4_001B2A80;
typedef struct Msg_001B2A80 { void* vtable; char pad[0x1C]; unsigned char kind; char pad2[3]; unsigned char b24; char pad3[0xB]; char data[0x40]; } Msg_001B2A80;
extern "C" {
extern float cVector_X_void(V4*);
extern float cVector_Y_void(V4*);
extern float cVector_Z_void(V4*);
extern void cMatrix_SetWithAxisAngle(M4_001B2A80*, float, float, float, float);
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(Msg_001B2A80* m, void* type);
#endif /* merge_units */
namespace mu_func_001B2A80 { extern "C" void cMessage_ctor_cMessageNameR(Msg_001B2A80* m, void* type); } /* merge_units */
#define cMessage_ctor_cMessageNameR mu_func_001B2A80::cMessage_ctor_cMessageNameR /* merge_units */

extern int cMoveMsg_Template_1_HasDeltaPosition(Msg_001B2A80* m);
extern void* cMatrix_GetTranslation(void* obj);
extern void cVector_Copy_WSet0(V4* out, void* v);
#if 0 /* merge_units */
extern void cVector_Copy_WSet1(V4* out, void* v);
#endif /* merge_units */
namespace mu_func_001B2A80 { extern "C" void cVector_Copy_WSet1(V4* out, void* v); } /* merge_units */
#define cVector_Copy_WSet1 mu_func_001B2A80::cVector_Copy_WSet1 /* merge_units */

#if 0 /* merge_units */
extern void cMatrix_ctor_cMatrixR_cVectorR(void* data, void* obj, V4* v);
#endif /* merge_units */
namespace mu_func_001B2A80 { extern "C" void cMatrix_ctor_cMatrixR_cVectorR(void* data, void* obj, V4* v); } /* merge_units */
#define cMatrix_ctor_cMatrixR_cVectorR mu_func_001B2A80::cMatrix_ctor_cMatrixR_cVectorR /* merge_units */

#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(Msg_001B2A80* m, void* target, int immediate);
#endif /* merge_units */
namespace mu_func_001B2A80 { extern "C" void QueueMessage_cMessageR_cSystemP_int(Msg_001B2A80* m, void* target, int immediate); } /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int mu_func_001B2A80::QueueMessage_cMessageR_cSystemP_int /* merge_units */

extern void* cMessage_dtor(void* m, short flags);
void cNPCInfoObject_ctor(int* shared);
int cNPCInfoObject_IsActiveOnRemote(int* shared, void* id);
void* cNPCInfoObject_dtor(void* shared, short flags);
void cGOBJ_CriticalNextFrame(struct Npc* self, float dt);
void Npc_PreUpdate(struct Npc* self, float dt);
}

/* Npc_PreUpdate: when a net-owned NPC's target marker is not ready yet and
 * the local record is in sync, teleports the NPC to the marker (angle +
 * position) with a TeleportMsg and pushes the matrix to its model, then runs
 * the base pre-logic. Message/matrix code as in cNetNPC_Activate. */
typedef struct Tgt { char p0[0x40]; float ang; float px, py, pz; } Tgt;
struct Model { VPAD1(a) virtual void SetMatrix(M4_001B2A80* m); };
struct Npc {
    char p0[0xC]; int id; char p10[0x14 - 0x10]; unsigned char b14; char p15[0x2C - 0x15];
    unsigned char b2C; unsigned char b2D; unsigned char b2E; char p2F[0x50 - 0x2F]; Model* model;
    char p54[0x3290 - 0x54]; Slot* slots[3]; char p329C[0x3584 - 0x329C]; Tgt* tgt;
};
static inline bool Idle(Npc* o) { return !(o->b2E != 0); }
static inline bool AllFree_001B2A80(Npc* n) { bool r = 0; bool c = 0; if (Free1(n->slots[0]) && Free(n->slots[1])) c = 1; if (c && Free(n->slots[2])) r = 1; return r; }
static inline void V4_Copy(V4* d, const V4* s) { __int128 q; __asm__ volatile("lq %0, 0(%2); sq %0, 0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }
namespace mu_func_001B2A80 { extern "C" /* merge_units */
void Npc_PreUpdate(Npc* self, float dt)
{
    bool b = 0; bool a = 0;
    if (self->b2D && self->b2C) a = 1;
    if (a && Idle(self)) b = 1;
    if (!b && !self->b14 && self->tgt) {
        int shared;
        cNPCInfoObject_ctor(&shared);
        void* idp = &self->id;
        if (cNPCInfoObject_IsActiveOnRemote(&shared, idp)) {
            V4 pos;
            float ang;
            M4_001B2A80 mtx;
            Msg_001B2A80 msg;
            V4 axis;
            Msg_001B2A80* m;
            V4 a2;
            V4 b2;
            V4* v;
            Tgt* t = self->tgt;
            pos.x = t->px;
            pos.y = t->py;
            pos.z = t->pz;
            ang = self->tgt->ang;
            axis.x = 0.0f;
            axis.y = 0.0f;
            axis.z = 1.0f;
            axis.w = 1.0f;
            cMatrix_SetWithAxisAngle(&mtx, cVector_X_void(&axis), cVector_Y_void(&axis), cVector_Z_void(&axis), ang);
            pos.w = 1.0f;
            V4_Copy(&mtx.r[3], &pos);
            {
                if (AllFree_001B2A80(self)) {
                    m = &msg;
                    cMessage_ctor_cMessageNameR(m, nMSGLIB_cMoveMsg_Template_1_mName);
                    m->vtable = nMSGLIB_cMoveMsg_Template_1_vtable;
                    m->b24 = 2;
                    if (cMoveMsg_Template_1_HasDeltaPosition(m)) {
                        cVector_Copy_WSet0(&a2, cMatrix_GetTranslation(&mtx));
                        v = &a2;
                    } else {
                        cVector_Copy_WSet1(&b2, cMatrix_GetTranslation(&mtx));
                        v = &b2;
                    }
                    cMatrix_ctor_cMatrixR_cVectorR(m->data, &mtx, v);
                    msg.kind = 1;
                    QueueMessage_cMessageR_cSystemP_int(&msg, self, 1);
                    msg.vtable = nMSGLIB_cMoveMsg_Template_1_vtable;
                    cMessage_dtor(&msg, 0);
                }
            }
            self->model->SetMatrix(&mtx);
        }
        cNPCInfoObject_dtor(&shared, -1);
    }
    cGOBJ_CriticalNextFrame(self, dt);
}
} /* merge_units */
#define Npc_PreUpdate mu_func_001B2A80::Npc_PreUpdate /* merge_units */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef cVector_Copy_WSet1 /* merge_units */
#undef cMatrix_ctor_cMatrixR_cVectorR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef Npc_PreUpdate /* merge_units */
static inline void merge_flush_func_001B2A80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B2A80 */

/* merge_units: begin func_001B2D20 */
#pragma push /* merge_units */
#pragma cplusplus on
/* sync the equipped weapon with the networked item entity */
struct WSlot_B2D20 { int id; int pad[3]; };
struct Inv_B2D20 {
    char pad0[8]; WSlot_B2D20 slots[6]; char pad68[0x84 - 0x68]; unsigned char cur;
    int CurId() { return cur != 6 ? slots[cur].id : -1; }
};
struct Base_B2D20 { char pad0[0x1C]; };
struct Item_B2D20 { char pad0[6]; short id; short GetId() { return id; } };
struct Ent_B2D20 : Base_B2D20, Item_B2D20 { };
struct NetRec_B2D20 { char pad0[0x10]; Ent_B2D20* ent; };
struct Obj_B2D20 {
    char pad0[0xC];
    int netId;
    char pad10[4];
    unsigned char remote;
    char pad15[0x3524 - 0x15];
    Inv_B2D20* inv;
    char pad3528[0x3584 - 0x3528];
    Ent_B2D20* ent;
};
extern "C" {
NetRec_B2D20* cNetObj_GetNetSystem(int id);
void cWeapon_Select(Inv_B2D20* inv, int id);
void cHuman_CheckForChangedWeapons(Obj_B2D20* o);
}
static inline Item_B2D20* AsItem(Ent_B2D20* e) { return e; }
void cHuman_CheckForChangedWeapons(Obj_B2D20* o)
{
    if (!o->remote) {
        if (!o->ent) {
            NetRec_B2D20* n = cNetObj_GetNetSystem(o->netId);
            if (n && n->ent) o->ent = n->ent;
        }
        if (AsItem(o->ent)) {
            if (o->inv->CurId() != AsItem(o->ent)->GetId())
                cWeapon_Select(o->inv, AsItem(o->ent)->id);
        }
    } else {
        if (AsItem(o->ent)) {
            if (o->inv->CurId() != AsItem(o->ent)->GetId())
                AsItem(o->ent)->id = o->inv->CurId();
        }
    }
}
static inline void merge_flush_func_001B2D20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B2D20 */

/* merge_units: begin func_001B2E90 */
#pragma push /* merge_units */
#pragma cplusplus on
class Vis {
public:
    VPAD16(a) VPAD2(b) VPAD1(c)
    virtual int IsOn();
};
struct Net_001B2E90 { char pad[0x24]; int w24; };
class Act_001B2E90 {
public:
    VPAD16(a) VPAD4(b) VPAD2(c)
    virtual void Fn60(int);
    char pad4[0xC - 0x4];
    unsigned int wC;
    char pad10[0x14 - 0x10];
    unsigned char b14;
    char pad15[0x58 - 0x15];
    Vis* p58;
    char pad5C[0x3584 - 0x5C];
    Net_001B2E90* p3584;
};
struct Agent { char pad[0xB70]; unsigned char bB70; char padB71[3]; unsigned char bB74; };
struct Color { float r, g, b, a; };
extern "C" {
extern unsigned char D_00572418[];
extern unsigned char cNetObj_m_nRemoteClients[];
extern char cNetObj_m_MapOfNetObjs[];
extern unsigned char cDME_m_bIsHost;
extern char D_0049E8B0[];
extern char* g_Hud;
extern void* g_ActorList;
char* nGlobalization_GetString_charP(char*);
char* cGameSystem_GetClientPlayerName(char*, int);
int sprintf(char*, const char*, ...);
void cInfoBar_AddMessage(char*, char*, Color*, int, int);
void cHuman_PlayQuip(Act_001B2E90*, int);
Agent* cGameSystem_GetAgentData(char*, int);
void cNetObj_RemovePlayer_int(int);
void cAssocArray_int_netSystemField_End(Iter*, char*);
void cAssocArray_int_netSystemField_Find(Iter*, char*, int*);
int cAssocArray_int_netSystemField_Iterator_opNe(Iter*, Iter*);
int cAssocArray_int_netSystemField_Erase(char*, Iter*);
void cBaseObjList_Remove(void*, Act_001B2E90*);
void cSystem_ActualScheduleDelete(Act_001B2E90*, float);
void NetFreeObject(int);
void cBackpack_ClearOwnerIdAll(int);
#if REGION_PAL || REGION_KOR
extern unsigned char D_pal_0057D440;
extern int cDME_m_nConnectionIndex;
extern int D_pal_00490F54[];
int NetGetPeerToPeerHostClientIndex(int, int*);
#endif
}
static inline bool IsOn(Act_001B2E90* a)
{
    bool on = 0;
    if (a->p58 && a->p58->IsOn()) on = 1;
    return on;
}
static inline int PIdx(Act_001B2E90* a)
{
    return ((a->wC & 0x7F000000) >> 24) - 1;
}
static inline int NetIdx(Act_001B2E90* a)
{
    if (cDME_m_bIsMultiplayer) {
        if (IsOn(a)) return PIdx(a);
        return -1;
    }
    return 0;
}
static inline unsigned char Mp()
{
    if (cDME_m_bIsMultiplayer) return cDME_m_bIsHost;
    return 1;
}
namespace mu_func_001B2E90 { extern "C" /* merge_units */
bool cHuman_CheckForDisconnectedNetworkedPlayer(Act_001B2E90* a)
{
    bool ret = 0;
    int idx;
    if (IsOn(a) && !a->b14) {
        idx = PIdx(a);
#if REGION_PAL
        int host;
        int host2;
        if (D_00572418[idx]) {
            if (!D_pal_0057D440) {
                NetGetPeerToPeerHostClientIndex(cDME_m_nConnectionIndex, &host);
                if (idx != host)
                    D_pal_00490F54[idx] = cDME_GetTime(1) + 3000;
            }
            cNetObj_m_nRemoteClients[idx] = 0;
            cGameSystem_GetAgentData(gGameSystem, idx)->bB70 = 0;
            cNetObj_RemovePlayer_int(idx);
            {
                int key = a->wC;
                Iter e, f;
                cAssocArray_int_netSystemField_End(&e, cNetObj_m_MapOfNetObjs);
                cAssocArray_int_netSystemField_Find(&f, cNetObj_m_MapOfNetObjs, &key);
                if (cAssocArray_int_netSystemField_Iterator_opNe(&e, &f)) {
                    Iter g;
                    cAssocArray_int_netSystemField_Find(&g, cNetObj_m_MapOfNetObjs, &key);
                    cAssocArray_int_netSystemField_Erase(cNetObj_m_MapOfNetObjs, &g);
                }
            }
            cBaseObjList_Remove(g_ActorList, a);
            cSystem_ActualScheduleDelete(a, 0.1f);
            a->Fn60(1);
            ret = 1;
            {
                unsigned char mp = Mp();
                if (mp && a->p3584) NetFreeObject(a->p3584->w24);
            }
            cBackpack_ClearOwnerIdAll(idx);
        } else {
            NetGetPeerToPeerHostClientIndex(cDME_m_nConnectionIndex, &host2);
            if (idx != host2) {
                int* t = &D_pal_00490F54[idx];
                int tm = *t;
                if (tm != -1 && tm < cDME_GetTime(1)) {
                    char buf[0x100];
                    Color c;
                    int pl = NetIdx(a);
                    char* fmt = nGlobalization_GetString_charP(D_0049E8B0);
                    sprintf(buf, fmt, cGameSystem_GetClientPlayerName(gGameSystem, pl));
                    c.r = 1.0f;
                    c.g = 0.0f;
                    c.b = 0.0f;
                    c.a = 1.0f;
                    cInfoBar_AddMessage(g_Hud + 0x100, buf, &c, 1, 0);
                    cHuman_PlayQuip(a, 3);
                    *t = -1;
                }
            }
        }
#else
#if REGION_KOR
        /* Korean: nothing to do while the agent slot is flagged (byte 0xB74) */
        if (cGameSystem_GetAgentData(gGameSystem, idx)->bB74) return 0;
#endif
        if (D_00572418[idx]) {
            char buf[0x100];
            Color c;
#if REGION_KOR
            int host;
#endif
            int key;
#if REGION_KOR
            /* Korean: the "player left" message is skipped while leaving the game and for the host */
            if (!D_pal_0057D440) {
            NetGetPeerToPeerHostClientIndex(cDME_m_nConnectionIndex, &host);
            if (idx != host) {
#endif
            int pl = NetIdx(a);
            char* fmt = nGlobalization_GetString_charP(D_0049E8B0);
            sprintf(buf, fmt, cGameSystem_GetClientPlayerName(gGameSystem, pl));
            c.r = 1.0f;
            c.g = 0.0f;
            c.b = 0.0f;
            c.a = 1.0f;
            cInfoBar_AddMessage(g_Hud + 0x100, buf, &c, 1, 0);
            cHuman_PlayQuip(a, 3);
#if REGION_KOR
            }
            }
#endif
            cNetObj_m_nRemoteClients[idx] = 0;
            cGameSystem_GetAgentData(gGameSystem, idx)->bB70 = 0;
            cNetObj_RemovePlayer_int(idx);
            key = a->wC;
            {
                Iter e, f;
                cAssocArray_int_netSystemField_End(&e, cNetObj_m_MapOfNetObjs);
                cAssocArray_int_netSystemField_Find(&f, cNetObj_m_MapOfNetObjs, &key);
                if (cAssocArray_int_netSystemField_Iterator_opNe(&e, &f)) {
                    Iter g;
                    cAssocArray_int_netSystemField_Find(&g, cNetObj_m_MapOfNetObjs, &key);
                    cAssocArray_int_netSystemField_Erase(cNetObj_m_MapOfNetObjs, &g);
                }
            }
            cBaseObjList_Remove(g_ActorList, a);
            cSystem_ActualScheduleDelete(a, 0.1f);
            a->Fn60(1);
            ret = 1;
            {
                unsigned char mp = Mp();
                if (mp && a->p3584) NetFreeObject(a->p3584->w24);
            }
            cBackpack_ClearOwnerIdAll(idx);
        }
#endif
    }
    return ret;
}
} /* merge_units */
#define cHuman_CheckForDisconnectedNetworkedPlayer mu_func_001B2E90::cHuman_CheckForDisconnectedNetworkedPlayer /* merge_units */
#undef cHuman_CheckForDisconnectedNetworkedPlayer /* merge_units */
static inline void merge_flush_func_001B2E90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B2E90 */
