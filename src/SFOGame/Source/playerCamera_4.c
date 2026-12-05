/*
 * SFOGame/Source/playerCamera: 13 files, 0027FF60-00280F20
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0027FF60 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"
#include "loose01_types.h"

Vec3f* cEulerAngle_T_1_2_ctor_cEulerAngleTR(Vec3f* dst, Vec3f* src) {
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
    return dst;
}

float cEulerAngle_T_1_2_Z_void(Vec3f* v) {
    return v->z;
}

float* cEulerAngle_T_1_2_Z_void_2(Vec3f* v) {
    return &v->z;
}

float cEulerAngle_T_1_2_Y_void(Vec3f* v) {
    return v->y;
}

float* cEulerAngle_T_1_2_Y_void_2(Vec3f* v) {
    return &v->y;
}
static inline void merge_flush_func_0027FF60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0027FF60 */

/* merge_units: begin func_0027FFC0 */
#pragma push /* merge_units */
float nSFOMath_ExpressAngleAsValueBetweenNegAndPos180_float(float a) {
    for (;;) {
        if (a > 3.1415927f) {
            a += -6.2831855f;
        } else if (a < -3.1415927f) {
            a += 6.2831855f;
        } else {
            return a;
        }
    }
}
static inline void merge_flush_func_0027FFC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0027FFC0 */

/* merge_units: begin func_00280040 */
#pragma push /* merge_units */
float cEulerAngle_T_1_2_X_void(char* self) {
    return *(float*)(self + 0);
}

void* cEulerAngle_T_1_2_X_void_2(void* self) {
    return self;
}

void* cEulerAngle_T_1_2_ctor_void(void* self) {
    return self;
}
static inline void merge_flush_func_00280040(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00280040 */

/* merge_units: begin func_00280070 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vslot_pad.h"
/* cPlayerCamera::GetAngleToTarget: pitch/yaw from the pivot point (the camera position in
   third-person manual aim, else the given bone of the human) to the locked target's aim point;
   false when there is no live target. */
/* lq/sq quadword copies: 128-bit moves have no C equivalent */
struct cVector {
    float x, y, z, w;
    cVector() {}
    cVector Flat() const { return cVector(x, y, 0.0f, 0.0f); }
    cVector(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    cVector(const cVector& o) { cVector* d = this; const cVector* s = &o; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(d), "r"(s) : "memory"); }
    cVector& operator=(const cVector& o) { const void* xx = &o; cVector* d = this; const cVector* s = &o; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(d), "r"(s) : "memory"); return *this; }
} __attribute__((aligned(16)));
/* VU0 macro-mode vector ops (COP2), not expressible in C */
static inline cVector operator-(const cVector& a, const cVector& b) { cVector r; __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(&r), "r"(&a), "r"(&b) : "memory"); return r; }
static inline float Length(const cVector& v) { int t; float r = 0.0f; __asm__ volatile("lqc2 $vf1, 0x0(%2); vmul.xyz $vf2, $vf1, $vf1; vmulax.w $ACC, $vf0, $vf2x; vmadday.w $ACC, $vf0, $vf2y; vmaddz.w $vf3, $vf0, $vf2z; vsqrt $Q, $vf3w; vwaitq; vaddq.x $vf4, $vf0, $Q; qmfc2.ni %1, $vf4; mtc1 %1, %0" : "+f"(r), "=&r"(t) : "r"(&v) : "memory"); return r; }
struct cEulerAngle_T { float x, y, z; };
struct cGOBJ {
    VPAD32(a) VPAD8(b) VPAD4(c) VPAD2(d) virtual cVector GetTargetPosition(int sub) const;
    int pad4[2];
    int id;
    char pad10[0x2C - 0x10];
    unsigned char b2C, b2D, b2E;
    char pad2F[0x50 - 0x2F];
    void* mXform;
};
struct cSkeleton;
static inline bool IsNullNV(void* p) { return !(p != 0); }
static inline int SameRef(const int& a, const int& b) { return (unsigned)(a ^ b) < 1; }
struct cSafePtr {
    cGOBJ* ptr; int id;
    int IsValid() { unsigned char ok = 1; if (!IsNullNV(ptr) && !SameRef(ptr->id, id)) ok = 0; return ok; }
    cGOBJ* Get() { return IsValid() ? ptr : 0; }
};
struct cPlayerCamera { char pad[0xD04]; cSafePtr target; int subTarget; };
extern "C" {
extern signed char ActorNodeCodeTable[];
cSkeleton* cSKM_GOBJ_GetSkeleton_void(const cGOBJ* h);
cVector cSkeleton_GetBoneToWorldTranslation(cSkeleton* s, int node);
float Libc_Atan2f(float y, float x);
bool cPlayerCamera_GetAngleToTarget(cPlayerCamera* self, cEulerAngle_T& angle, const cGOBJ* human, unsigned char pivotPoint_BoneIndex, bool isInThirdPersonManualAim, const cVector& cameraCurrPos);
}
static inline bool Not(unsigned char x) { return !x; }
static inline bool Ready(cGOBJ* t) { bool r = false; bool a = false; if (t->b2D && t->b2C) a = true; if (a && Not(t->b2E)) r = true; return r; }

bool cPlayerCamera_GetAngleToTarget(cPlayerCamera* self, cEulerAngle_T& angle, const cGOBJ* human, unsigned char pivotPoint_BoneIndex, bool isInThirdPersonManualAim, const cVector& cameraCurrPos)
{
    void* targetXform = self->target.Get() ? self->target.Get()->mXform : 0;
    if (targetXform && Ready(self->target.Get())) {
        cVector targetPoint = self->target.Get()->GetTargetPosition(self->subTarget);
        cVector targetFromPoint;
        if (isInThirdPersonManualAim)
            targetFromPoint = cameraCurrPos;
        else
            targetFromPoint = cSkeleton_GetBoneToWorldTranslation(cSKM_GOBJ_GetSkeleton_void(human), ActorNodeCodeTable[pivotPoint_BoneIndex]);
        {
            cVector targetDir = targetPoint - targetFromPoint;
            angle.x = Libc_Atan2f(targetDir.z, Length(targetDir.Flat()));
            angle.y = 0.0f;
            angle.z = Libc_Atan2f(-targetDir.x, targetDir.y);
        }
        return true;
    }
    return false;
}
static inline void merge_flush_func_00280070(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00280070 */

/* merge_units: begin func_00280390 */
#pragma push /* merge_units */
typedef struct O_280390 {
    char pad0[0x320C];
    int x320C;
    char pad3210[0x3248 - 0x3210];
    int x3248;
} O_280390;
void ModifyCameraTrackingPoint_ForHuman(float* out, O_280390* o, signed char mode, int flag)
{
    switch (mode) {
    case 0:
        break;
    case 1:
        if (o->x320C == 16) {
            if ((o->x3248 >> 29) & 1)
                *out = -3.0f;
            else
                *out = -6.3f;
        } else if (flag) {
            *out = -0.5f;
        } else if (o->x320C == 1) {
            *out = -3.0f;
        } else if (o->x320C == 8 || o->x320C == 7) {
            *out = -7.0f;
        } else {
            return;
        }
        break;
    case 2:
        *out = -6.3f;
        break;
    case 3:
        break;
    }
}
static inline void merge_flush_func_00280390(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00280390 */

/* merge_units: begin func_00280470 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
static inline void Q16(void* d, const void* s) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(d), "r"(s) : "memory"); }
static inline void Q16s(const void* s, void* d) { Q16(d, s); }
struct V {
    float x, y, z, w;
    V() {}
    V(const V& o) { const V* s = &o;V* d = this;__int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(d), "r"(s) : "memory"); }
    V& operator=(const V& o) { Q16s(&o, this); return *this; }
    V operator-() const { V t; __asm__ volatile("lqc2 vf1, 0x0(%1); vmulax.xyzw ACC, vf0, vf0x; vmsubw.xyzw vf1, vf1, vf0w; sqc2 vf1, 0x0(%0)" : : "r"(&t), "r"(this) : "memory"); return t; }
} __attribute__((aligned(16)));
static inline void CPa(V* d0, const V* s0) { const V* s = s0;__int128 q;V* d = d0; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(d), "r"(s) : "memory"); }
struct VR : V { VR() {} VR(const VR& o) { void* xx = this; CPa(this, &o); } };
static inline void ScaleI(V* pr, V* pa, float k)
{
    int t;__int128 tt = 0;
    __asm__ volatile(".set noreorder; lqc2 vf1, 0x0(%1); mfc1 %0, %3; qmtc2.ni %0, vf2; vmulx.xyzw vf1, vf1, vf2x; sqc2 vf1, 0x0(%2); .set reorder" : "=&r"(t) : "r"(pa), "r"(pr), "f"(k) : "memory");
}
static inline void ScaleJ(V* pr, V* pa, float k) { V* p2 = pa; ScaleI(pr, p2, k); }
static inline VR operator*(V a, float k)
{
    VR r;
    ScaleJ(&r, &a, k);
    return r;
}
struct M { float f[4][4]; V& R(int i) { return *(V*)f[i]; } } __attribute__((aligned(16)));
static inline M* QuatToMtx(M* a, V* b)
{
    __asm__ volatile("lqc2 vf1, 0x0(%1); vadd.xyzw vf2, vf1, vf1; vaddw.xyz vf3, vf0, vf0w; vmulx.w vf8, vf0, vf0x; vmulx.w vf9, vf0, vf0x; vmuly.xyzw vf5, vf1, vf2y; vmulz.xyzw vf6, vf1, vf2z; vmulx.xyzw vf4, vf1, vf2x; vmulx.w vf10, vf0, vf0x; vsubay.x ACC, vf3, vf5y; vmsubz.x vf8, vf3, vf6z; vsubw.x vf9, vf5, vf6w; vaddw.x vf10, vf6, vf5w; vaddw.y vf8, vf4, vf6w; vsubax.y ACC, vf3, vf4x; vmsubz.y vf9, vf3, vf6z; vsubw.y vf10, vf6, vf4w; vsubw.z vf8, vf4, vf5w; vaddw.z vf9, vf5, vf4w; vsubax.z ACC, vf3, vf4x; vmsuby.z vf10, vf3, vf5y; sqc2 vf0, 0x30(%0); sqc2 vf8, 0x0(%0); sqc2 vf9, 0x10(%0); sqc2 vf10, 0x20(%0)" : : "r"(a), "r"(b) : "memory");
    return a;
}
struct QM : M { QM(V* q) { QuatToMtx(this, q); } };
extern "C" {
extern signed char D_004E1D88;
extern V D_004E1D90;
extern const char D_004A9338[];
void* cSkaAnimAnchorList_Find(void* self, void* key);
void* cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(void* r);
V* cQuatVec_Rotation(void* p);
}
struct Key {
    char c[4];
    Key(const char* s)
    {
        bool end = false;
        for (unsigned int i = 0; i < 4; i++) {
            if (!s[i]) end = true;
            c[i] = end ? 0 : s[i];
        }
    }
};
struct Sub { char pad[0xB0]; char coll[1]; void* Coll() { return coll; } };
struct Ctx { char pad[0x2EC0]; Sub sub; Sub* S() { return &sub; } };
struct Obj { char pad[0x100]; unsigned char b100; char pad101[0xF]; V v110; char pad120[0xBD4]; int flags; };
static inline V& Zero()
{
    if (!D_004E1D88) {
        D_004E1D90.x = 0.0f; D_004E1D90.y = 0.0f; D_004E1D90.z = 0.0f; D_004E1D90.w = 0.0f;
        D_004E1D88 = 1;
    }
    return D_004E1D90;
}
static inline void* RWr(void* c, const Key& k) { return cSkaAnimAnchorList_Find(c, (void*)&k); }
extern "C" void func_00280470(Obj* self, Ctx* ctx)
{
    int f = self->flags;
    if (((f >> 9) & 1) || ((f >> 6) & 1) || ((f >> 4) & 1)) {
        VR d = -QM(cQuatVec_Rotation(cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(RWr(ctx->S()->Coll(), Key(D_004A9338))))).R(1) * 1.25f;
        self->b100 = 1;
        self->v110 = d;
    } else {
        V* z = &Zero();
        self->b100 = 0;
        __asm__ volatile("sq $zero, 0x0(%0)" : : "r"(&self->v110), "r"(z) : "memory");
    }
}
static inline void merge_flush_func_00280470(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00280470 */

/* merge_units: begin func_00280690 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)
/* cPlayerCamera_UpdateMotion: free-fly (debug) or orbit camera step, then follow the target and push the
   camera node's transform (optionally rotated by the camera quaternion) to the node. */
struct V4 {
    float x, y, z, w;
    void Set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
} __attribute__((aligned(16)));
struct M4 { V4 r[4]; } __attribute__((aligned(16)));
struct CNode {
    virtual void v0();
    virtual void SetMatrix(M4* m);
    virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void Refresh();
    int pad4[3];
    M4 m;
    unsigned char dirty;
};
struct CTgt { char pad0[0xC]; int id; char pad10[0x4C - 0x10]; int cls; };
struct CHnd { CTgt* p; int id; };
struct Cam {
    char pad0[0x50];
    CNode* node;              /* 0x50 */
    char pad54[0xAF0 - 0x54];
    float speed;             /* 0xAF0 */
    float climb;             /* 0xAF4 */
    char padAF8[0xCF0 - 0xAF8];
    int prev;                /* 0xCF0 */
    int flags;               /* 0xCF4 */
    char padCF8[0xCFC - 0xCF8];
    CHnd target;              /* 0xCFC */
    char padD04[0xD14 - 0xD04];
    float climbRate;         /* 0xD14 */
    char padD18[0xD1C - 0xD18];
    float moveRate;          /* 0xD1C */
    char padD20[0xD40 - 0xD20];
    V4 fwd;                  /* 0xD40 */
    V4 side;                 /* 0xD50 */
    float rateX;             /* 0xD60 */
    char padD64[0xD68 - 0xD64];
    float rateZ;             /* 0xD68 */
    char padD6C[0xD70 - 0xD6C];
    V4 ang;                  /* 0xD70 */
    V4 padD80;
    V4 quat;                 /* 0xD90 */
    M4 xform;                /* 0xDA0 */
};
extern "C" {
extern int g_HumanActorClassKey;
extern float D_004A9318;
extern float D_004A9320;
float COS(float a);
float SIN(float a);
#if 0 /* merge_units */
void cMatrix_Set_ColumnMajorForm(M4* m, float a, float b, float c, float d, float e, float f, float g, float h, float i);
#endif /* merge_units */
void cMatrix_Set_ColumnMajorForm(void*, float, float, float, float, float, float, float, float, float); /* merge_units */
#define cMatrix_Set_ColumnMajorForm(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (cMatrix_Set_ColumnMajorForm((void *)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9))) /* merge_units */

V4* cGameCamera_GetGlobalOffset(Cam* c);
void cGameCamera_SetGlobalOffset(Cam* c, V4* p);
void cVector_Cross(V4* r, V4* a, V4* b);
int cVector_IsZeroXYZ(V4* v);
V4* cVector_GetNormalized_void(V4* r, V4* v);
V4* cVector_Normalize_void(V4* v);
#if 0 /* merge_units */
V4* cVector_ctor_cVectorR(V4* d, V4* s);
#endif /* merge_units */
void* cVector_ctor_cVectorR(void*, void*); /* merge_units */
#define cVector_ctor_cVectorR(a0, a1) ((V4 *)cVector_ctor_cVectorR((void *)(a0), (void *)(a1))) /* merge_units */

V4* cVector_ctor_float_float_float_float(V4* v, float x, float y, float z, float w);
M4* cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR(M4* m, V4* a, V4* b, V4* c, V4* t);
M4* cMatrix_MakeLookAtMatrix_cVectorR(M4* m, V4* axis);
M4* cMatrix_SetUnit(M4* m);
void cPlayerCamera_UpdateCameraTrackingPoint(Cam* c, CTgt* t);
void cGameCamera_UpdateMotion(Cam* c, float dt);
void cPlayerCamera_UpdateMotion(Cam* c, float dt);
}
static inline bool IEq(int a, int b) { return a == b; }
static inline bool IdEq(CTgt* p, CHnd* h) { return p->id == h->id; }
static inline CTgt* WRGet(CHnd* h) {
    bool ok = (h->p != 0) ^ 1 || IdEq(h->p, h);
    unsigned char k = ok;
    return k ? h->p : 0;
}
static inline int Bit(int v, int n) { return (v >> n) & 1; }
static inline bool BitS(int v, int n) { return Bit(v, n) != 0; }
static inline void Q4(void* d0, const void* s0) { void* d = d0; __int128 qa, qb; const void* s = s0; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
static inline void Q4S(const void* s0, void* d0) { void* d = d0; __int128 qa, qb; const void* s = s0; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
static inline const M4& NM(CNode* n) { if (n->dirty) n->Refresh(); return n->m; }
static inline void QC(void* d0, const void* s0) { void* d = d0; __int128 q; const void* s = s0; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }
/* rotate v (xyz) by the 3x3 part of m in place (VU0) */
static inline void Rot3(V4* v, M4* m) { asm {
 lqc2 vf8, 0x0(v)
 lqc2 vf4, 0x0(m)
 lqc2 vf5, 0x10(m)
 lqc2 vf6, 0x20(m)
 vmulax.xyz ACC, vf4, vf8x
 vmadday.xyz ACC, vf5, vf8y
 vmaddz.xyz vf8, vf6, vf8z
 sqc2 vf8, 0x0(v)
 } }
static inline void VAdd(V4* r, V4* a, V4* b) { __asm__ volatile("lqc2 vf1, 0x0(%1); lqc2 vf2, 0x0(%2); vadd.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(%0)" : : "r"(r), "r"(a), "r"(b) : "memory"); }
/* one pass-through level: VAdd's pointers are created after RotV's copy temps (retail colours) */
static inline void VAdd1(V4* r, V4* a, V4* b) { VAdd(r, a, b); }
static inline void VScale(V4* pr, V4* pa, float k) {
    __int128 t = 0;
    __asm__ volatile(".set noreorder; lqc2 vf1, 0x0(%2); mfc1 %0, %3; qmtc2.ni %0, vf2; vmulx.xyzw vf1, vf1, vf2x; sqc2 vf1, 0x0(%1); .set reorder" : "=&r"(t) : "r"(pr), "r"(pa), "f"(k) : "memory"); }
static inline void AddTo(V4* a, V4* b) { __asm__ volatile("lqc2 vf1, 0x0(%0); lqc2 vf2, 0x0(%1); vadd.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(%0)" : : "r"(a), "r"(b) : "memory"); }
static inline void QuatToMtx_00280690(M4* a, V4* b) {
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
}
/* d = r * d: rotate d's three rows by r, keep its translation (VU0) */
static inline void MulRot(M4* d, M4* r) { asm {
 lqc2 vf8, 0x0(r)
 lqc2 vf9, 0x10(r)
 lqc2 vf10, 0x20(r)
 lqc2 vf4, 0x0(d)
 lqc2 vf5, 0x10(d)
 lqc2 vf6, 0x20(d)
 lqc2 vf7, 0x30(d)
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
 sqc2 vf12, 0x0(d)
 sqc2 vf13, 0x10(d)
 sqc2 vf14, 0x20(d)
 sqc2 vf15, 0x30(d)
 } }
static inline float MinF(float a, float b) { float r = a; asm { min.s r, r, b } return r; }
static inline void SetClimb(Cam* c, float v) { c->climb = MinF(0.0f, -v); }
static inline M4* MtxFromEuler(M4* m, V4* e)
{
    float czcy; float cz; float sx; float czsy; float szcy; float cy; float sz; float y; float x; float sy; float cx; float szsy; float z; /*P*/
    y = e->y;
    x = e->x;
    z = e->z;
    cy = COS(y);
    sy = SIN(y);
    cx = COS(x);
    sx = SIN(x);
    cz = COS(z);
    sz = SIN(z);
    szcy = sz * cy; czcy = cz * cy; czsy = cz * sy; szsy = sz * sy; /*S*/
    cMatrix_Set_ColumnMajorForm(m, czcy - szsy * sx, -sz * cx, czsy + szcy * sx, szcy + czsy * sx, cz * cx, szsy - czcy * sx, -cx * sy, sx, cx * cy);
    return m;
}

static inline bool IEqR(int g, int v) { return v == g; }
static inline bool IEqRB(int g, int v) { return IEqR(g, v) != 0; }
static inline bool IEqB(int a, int b) { return IEq(a, b) != 0; }
static inline V4* Row0(M4* m) { V4* p = &m->r[0]; return p; }
static inline void RotV(V4* out, V4* v, M4* m) { V4 t; QC(&t, v); { V4* p = &t; Rot3(p, m); QC(out, p); } }
static inline M4* Frame2(M4* out, V4* side, V4* up)
{
    V4 cr;
    cVector_Cross(&cr, side, up);
    if (!cVector_IsZeroXYZ(&cr)) {
        V4 n;
        V4 a;
        V4 b;
        V4 o;
        cVector_GetNormalized_void(&n, side);
        cVector_ctor_cVectorR(&a, cVector_Normalize_void(&cr));
        cVector_Cross(&b, &a, &n);
        cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR(out, &a, &n, &b, cVector_ctor_float_float_float_float(&o, 0.0f, 0.0f, 0.0f, 1.0f));
        return out;
    }
    if (!cVector_IsZeroXYZ(side))
        return cMatrix_MakeLookAtMatrix_cVectorR(out, side);
    cMatrix_SetUnit(out);
    return out;
}
static inline M4* Frame(M4* out, V4* side, V4* up) { return Frame2(out, side, up); }
static inline void MulTo(M4* out, M4* r, CNode* n) { M4* rr = r; M4 w; Q4(&w, &NM(n)); { M4* p = &w; MulRot(p, r); Q4(out, p); } }
static inline float MinV(float a, float b) { float r = 0.0f; r = a; asm volatile { min.s r, r, b } return r; }
static inline void Stop(float* speed, float* climb) { *climb = MinV(0.0f, -0.0f); *speed = 0.0f; }
static inline void Wrap(float* p) { float v = *p; if (!(v <= 3.1415927f)) { float k = -6.2831855f; *p = v + k; } else if (v < -3.1415927f) { float k = 6.2831855f; *p = v + k; } }
static inline float ClampS(float x, float hi) { float r = 0.0f; float lo = -hi; asm { max.s r, x, lo; min.s r, r, hi } return r; }
static inline float* ZP(float* a) { return &a[2]; }
static inline float* ClimbP(Cam* c) { return &c->climb; }
static inline float* SpeedP(Cam* c) { return &c->speed; }
void cPlayerCamera_UpdateMotion(Cam* c, float dt)
{
    CTgt* human;
    {
        bool isHuman = false;
        if (WRGet(&c->target) != 0 && IEqRB(g_HumanActorClassKey, WRGet(&c->target)->cls))
            isHuman = true;
        human = isHuman ? WRGet(&c->target) : 0;
    }
    if (!(c->flags & 1)) {
        int f = c->flags;
        bool b3; bool b10; bool b11; bool b5; bool b6; bool any; bool up; float v; 
        b3 = BitS(f, 3); b10 = BitS(f, 10); b11 = BitS(f, 11); b5 = BitS(f, 5); b6 = BitS(f, 6); up = true; 
        if (!b3 && !b5)
            up = false;
        if (up)
            v = 0.0f;
        else if (b11)
            v = 2.0f;
        else if (b10)
            v = 5.0f;
        else
            v = c->climbRate;
        SetClimb(c, v);
        {
            bool d, b, a;
            any = true;
            d = true;
            b = true;
            a = true;
            if (!b3 && !b11) a = false;
            if (!a && !b10) b = false;
            if (!b && !b5) d = false;
            if (!d && !b6) any = false;
        }
        c->speed = any ? 0.0f : c->moveRate;
    } else {
        V4 pos;
        M4 rot;
        V4 fwd;
        V4 side;
        V4 up;
        M4 fm;
        V4 sv;
        M4 frame;
        QC(&pos, cGameCamera_GetGlobalOffset(c));
        MtxFromEuler(&rot, &c->ang);
        RotV(&fwd, &c->fwd, &rot);
        side.Set(-Row0(&rot)->y, Row0(&rot)->x, 0.0f, 0.0f);
        up.Set(0.0f, 0.0f, 1.0f, 0.0f);
        Q4(&fm, Frame(&frame, &side, &up));
        RotV(&sv, &c->side, &fm);
        VAdd1(&fwd, &fwd, &sv);
        VScale(&fwd, &fwd, dt);
        AddTo(&pos, &fwd);
        cGameCamera_SetGlobalOffset(c, &pos);
        *ClimbP(c) = MinV(0.0f, -0.0f);
        *SpeedP(c) = 0.0f;
    }
    {
        float lim = BitS(c->flags, 2) ? D_004A9320 : D_004A9318;
        float* a = &c->ang.x;
        c->ang.z += dt * c->rateZ;
        c->ang.x += dt * c->rateX;
        Wrap(ZP(a));
        a[0] = ClampS(a[0], lim);
    }
    cPlayerCamera_UpdateCameraTrackingPoint(c, human);
    cGameCamera_UpdateMotion(c, dt);
    {
        CNode* n = c->node;
        if (n) {
            Q4(&c->xform, &NM(n));
            if (BitS(c->flags, 3)) {
                M4 t;
                M4 r;
                QuatToMtx_00280690(&r, &c->quat);
                MulTo(&t, &r, n);
                n->SetMatrix(&t);
            }
        }
    }
}
#undef cMatrix_Set_ColumnMajorForm /* merge_units */
#undef cVector_ctor_cVectorR /* merge_units */
static inline void merge_flush_func_00280690(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00280690 */

/* merge_units: begin func_00280F20 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "gated_vcall.h"

/* Run virtual slot 0x50 unless suppressed. */
DEFINE_GATED_VCALL(cPlayerCamera_CriticalUpdateMotion, GVc280F20, VPAD16(a) VPAD2(b))
static inline void merge_flush_func_00280F20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00280F20 */

/* merge_units: begin func_00280F60 */
#pragma push /* merge_units */
typedef struct Cam_00280F60 {
    char pad0[0xCF0];
    int cf0;
    int cf4;
    int cf8;
    char padCFC[8];
    int d04;
    int d08;
    char padD0C[4];
    float d10;
} Cam_00280F60;
extern int cSplinedMotion_cQuaternion_IsTransitionInProgress(void);
extern void cGameCamera_NextFrame(Cam_00280F60 *c, float dt);
#pragma opt_propagation off
#pragma opt_common_subs off
void PlayerCamera_PreUpdate(Cam_00280F60 *c, float dt)
{
    float d;
    float k;
    float z;
    c->cf0 = c->cf4;
    c->cf4 = c->cf8;
    k = cSplinedMotion_cQuaternion_IsTransitionInProgress() ? 0.125f : -1.0f;
    if (k < 0.0f) {
        c->d10 -= dt;
    } else {
        c->d10 = k;
    }
    z = 0.0f;
    d = c->d10;
    if (d <= z) {
        int tmp;
        int *pt;
        c->d04 = 0;
        tmp = -1;
        pt = &tmp;
        c->d08 = *pt;
        c->d10 = z;
    }
    cGameCamera_NextFrame(c, dt);
}
static inline void merge_flush_func_00280F60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00280F60 */

/* merge_units: begin func_00281030 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Run virtual slot 0x48 unless suppressed. */
DEFINE_GATED_VCALL(cPlayerCamera_CriticalNextFrame, GVc281030, VPAD16(a))
static inline void merge_flush_func_00281030(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00281030 */

/* merge_units: begin func_00281070 */
#pragma push /* merge_units */
int cBitArray_9_ctor(int a0, int a1) {
    int v0, v1;
    int cond;

    v1 = a1 & 255;
    v0 = 0 + 1;
    cond = v1 != v0;
    v0 = 0 + -1;
    if (cond) goto L00281088;
    *(int*)(char*)a0 = v0;
    goto L00281090;
L00281088:;
    *(int*)(char*)a0 = 0;
L00281090:;
    v0 = a0;
    goto ret;
ret:
    return v0;
}
static inline void merge_flush_func_00281070(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00281070 */

/* merge_units: begin func_002810A0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
struct V_002810A0 {
    float x, y, z, w;
    V_002810A0() {}
    V_002810A0(const V_002810A0& o) { V_002810A0* d = this; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(d), "r"(&o) : "memory"); }
    V_002810A0& operator=(const V_002810A0& o) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct M_002810A0 { __int128 q[4];
    M_002810A0& operator=(const M_002810A0& o) { const void* s = &o; __int128 qa; __int128 qb; void* d = this; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); return *this; }
};
struct Flag { int v; };
extern "C" {
void Camera_ConstructFov(void*, int*, int, float);
#if 0 /* merge_units */
Flag* cBitArray_9_ctor(Flag*, int);
#endif /* merge_units */
#define cBitArray_9_ctor(a0, a1) ((Flag *)cBitArray_9_ctor((int)(a0), (a1))) /* merge_units */



V_002810A0* cVector_GetZero(void);
#if 0 /* merge_units */
void cVector_ctor_cVectorR(V_002810A0*, V_002810A0*);
#endif /* merge_units */
#define cVector_ctor_cVectorR(a0, a1) ((void)cVector_ctor_cVectorR((void *)(a0), (void *)(a1))) /* merge_units */


extern void* const D_004DCDE0[];
extern float D_004A9328;
extern M_002810A0 g_IdentityMatrix;
}
struct R { int a, b, c, d; };
static inline const int* Id(const R* p) {
    int t;
    const int* r;
    if (p) r = &p->d;
    else { t = -1; r = &t; }
    return r;
}
struct Flags { Flag f[3]; void Init() { Flags* t = this; cBitArray_9_ctor(&t->f[0], 0); cBitArray_9_ctor(&t->f[1], 0); cBitArray_9_ctor(&t->f[2], 0); } };
struct Handle { int a; int id; void Init() { id = -1; a = 0; id = *Id(0); } };
static inline V_002810A0 VZero() { V_002810A0 t; __asm__ volatile("sqc2 $vf0, 0x0(%0)" : : "r"(&t) : "memory"); return t; }
struct PlayerCamera {
    char* vtbl;
    char pad04[0x2C];
    int f30;
    char pad34[0xCF0 - 0x34];
    Flags flags;
    Handle h0;
    Handle h1;
    char padD0C[0x8];
    int fD14, fD18, fD1C, fD20;
    char padD24[0x1C];
    V_002810A0 vD40, vD50, vD60;
    float fD70;
    int fD74, fD78;
    char padD7C[4];
    unsigned char bD80, bD81;
    int fD84, fD88;
    char padD8C[4];
    V_002810A0 vD90;
    M_002810A0 mDA0;
};
extern "C" PlayerCamera* cPlayerCamera_ctor(PlayerCamera* self, int* k, float fov)
{
    Camera_ConstructFov(self, k, 0, fov);
    self->vtbl = ((char*)D_004DCDE0);
    self->flags.Init();
    self->h0.Init();
    self->h1.Init();
    self->fD14 = 0;
    self->fD18 = 0;
    self->fD1C = 0;
    self->fD20 = 0;
    cVector_ctor_cVectorR(&self->vD40, cVector_GetZero());
    cVector_ctor_cVectorR(&self->vD50, cVector_GetZero());
    cVector_ctor_cVectorR(&self->vD60, cVector_GetZero());
    self->fD70 = D_004A9328;
    self->fD74 = 0;
    self->fD78 = 0;
    self->bD80 = 0;
    self->bD81 = 0;
    self->fD84 = 0;
    self->fD88 = 0;
    self->vD90 = VZero();
    self->mDA0 = g_IdentityMatrix;
    self->f30 = 2;
    return self;
}
#undef cBitArray_9_ctor /* merge_units */
#undef cVector_ctor_cVectorR /* merge_units */
static inline void merge_flush_func_002810A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002810A0 */

/* merge_units: begin func_00281220 */
#pragma push /* merge_units */
// cEulerAngle_T<0,1,2>::cEulerAngle_T(const cMatrix&) (playerCamera.cc); twin of 001BD590. Rotation matrices are built by inline axis/angle
// constructors (enum tag selects the axis) so no by-value return temporaries are created.
#pragma cplusplus on
#pragma inline_depth(8)

extern unsigned char D_004A9340[16];
static inline void G1(void* d, const void* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
static inline void G4(void* d, const void* s) { __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
struct V_00281220 { float x, y, z, w; V_00281220(const V_00281220& o) { const void* s = &o; void* d = this; G1(d, s); } } __attribute__((aligned(16)));
struct M_00281220;
extern "C" {
#if 0 /* merge_units */
float SIN(float);
#endif /* merge_units */
#define SIN(a0) (SIN((a0))) /* merge_units */

#if 0 /* merge_units */
float COS(float);
#endif /* merge_units */
#define COS(a0) (COS((a0))) /* merge_units */

#if 0 /* merge_units */
void cMatrix_Set_ColumnMajorForm(M_00281220* m, float, float, float, float, float, float, float, float, float);
#endif /* merge_units */
#define cMatrix_Set_ColumnMajorForm(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (cMatrix_Set_ColumnMajorForm((void *)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9))) /* merge_units */

}
static inline void MulRot_00281220(M_00281220* out, const M_00281220* m, const M_00281220* rot)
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
struct M_00281220 {
    float m[4][4];
    enum YT { Y_AXIS }; enum ZT { Z_AXIS };
    M_00281220(YT, float a) { float s = SIN(a); float c = COS(a); cMatrix_Set_ColumnMajorForm(this, c, 0.0f, s, 0.0f, 1.0f, 0.0f, -s, 0.0f, c); }
    M_00281220(ZT, float a) { float s = SIN(a); float c = COS(a); cMatrix_Set_ColumnMajorForm(this, c, -s, 0.0f, s, c, 0.0f, 0.0f, 0.0f, 1.0f); }
    M_00281220(const M_00281220& o) { M_00281220* d = this; __int128 qa, qb; const M_00281220* s = &o; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
    M_00281220& operator*=(const M_00281220& r) { MulRot_00281220(this, this, &r); return *this; }
    M_00281220 operator*(const M_00281220& o) const { return M_00281220(*this) *= o; }
} __attribute__((aligned(16)));
struct E { float x, y, z; unsigned int pad; };

static inline float Sq(float v) { return v * v; }
static inline float Sqrt(float x) { float r = 0.0f; asm { sqrt.s r, x } return r; }

extern "C" E* cEulerAngle_T_1_2_ctor_cMatrixR_2(E* self, const M_00281220& rotMatrix)
{
    float angle1;
    float angle2;
    V_00281220 axis0(*(const V_00281220*)rotMatrix.m[0]);
    angle2 = Libc_Atan2f(-axis0.y, axis0.x);
    if (D_004A9340[0]) angle2 = -angle2;
    angle1 = Libc_Atan2f(axis0.z, Sqrt(Sq(axis0.x) + Sq(axis0.y)));
    if (D_004A9340[0]) angle1 = -angle1;
    {
        M_00281220 reverse21Matrix = M_00281220(M_00281220::Y_AXIS, -angle1) * M_00281220(M_00281220::Z_AXIS, -angle2);
        M_00281220 reversedMatrix = reverse21Matrix * rotMatrix;
        V_00281220 axis1(*(const V_00281220*)reversedMatrix.m[1]);
        float a = Libc_Atan2f(-axis1.z, axis1.y);
        if (D_004A9340[0]) a = -a;
        self->x = a;
    }
    self->y = angle1;
    self->z = angle2;
    return self;
}
#undef SIN /* merge_units */
#undef COS /* merge_units */
#undef cMatrix_Set_ColumnMajorForm /* merge_units */
static inline void merge_flush_func_00281220(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00281220 */
