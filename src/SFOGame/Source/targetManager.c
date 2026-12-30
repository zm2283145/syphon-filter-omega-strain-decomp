/*
 * SFOGame/Source/targetManager
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0022A840 */
#pragma push /* merge_units */
#pragma cplusplus on

#define std_list_deleter_voidPtr_erase_listdeleter_listdeleter std_list_deleter_LosReqElem_erase
#include "obj_list_dtor.h"

DEFINE_OBJ_LIST_DTOR(std_list_LosReqElem_dtor)
static inline void merge_flush_func_0022A840(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022A840 */

/* merge_units: begin func_0022A8C0 */
#pragma push /* merge_units */
/* 0022A8C0 GetCollisionDist(cHuman*, tBulletCollisionInfo*, int) (targetManager.cc, 604 bytes).
 * Helper classes follow the prototype's debug info: cVector copy constructor locals
 * (refThis, reg), cMatrix::GetYAxis/GetTranslation reference accessors, and the empty
 * user destructors of cCollisionModel_FaceProperties and cCollisionFace. Those empty
 * destructors are what make the inlined cLosResult constructor keep its `this`
 * pointers in registers and keep the (empty) vertex construction loop.
 * The helper destructors are weak and placed in .dtors_drop (discarded at link, as in
 * the other units that use DROPDTOR) so only GetCollisionDist lands in .text; the
 * cLosRequestMessage vtable is stored explicitly from cLosRequestMessage_vtable because cMessage and
 * its vtable live in other units. Inline asm only for lq/sq quadword copies and VU0
 * macro-mode arithmetic. No register pins, barriers, volatile locals or flag changes. */
#pragma cplusplus on
#pragma inline_depth(8)
#pragma define_section DROPDTOR ".dtors_drop" far_absolute RX

typedef unsigned int u_long128 __attribute__((mode(TI)));

struct cVector {
    float x, y, z, w;
    cVector() {}
    cVector(const cVector& source);
    cVector& operator=(const cVector& source);
    cVector operator-(const cVector& vector) const;
    cVector operator*(float scale) const;
    float GetLength() const;
    static void VU0Scale(cVector& vecOut, const cVector& vecIn, float scale);
    static void VU0Subtract(cVector& vecOut, const cVector& vecIn0, const cVector& vecIn1);
} __attribute__((aligned(16)));

/* 16-byte lq/sq copies (128-bit GPR load/store; no C equivalent) */
inline cVector::cVector(const cVector& source)
{
    cVector& refThis = *this;
    u_long128 reg;
    __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(reg) : "r"(&refThis), "r"(&source) : "memory");
}
inline cVector& cVector::operator=(const cVector& source)
{
    cVector* refThis = this;
    u_long128 reg;
    __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(reg) : "r"(refThis), "r"(&source) : "memory");
    return *this;
}
inline void cVector::VU0Scale(cVector& vecOut, const cVector& vecIn, float scale)
{
    u_long128 reg;
    const cVector* in = &vecIn;
    cVector* out = &vecOut;
    asm { .set noreorder; lqc2 vf1, 0(in); mfc1 reg, scale; qmtc2.ni reg, vf2; vmulx.xyzw vf1, vf1, vf2x; sqc2 vf1, 0(out); .set reorder }
}
inline cVector cVector::operator*(float scale) const { cVector result; VU0Scale(result, *this, scale); return result; }
inline void cVector::VU0Subtract(cVector& vecOut, const cVector& vecIn0, const cVector& vecIn1)
{
    cVector* out = &vecOut;
    const cVector* in0 = &vecIn0;
    const cVector* in1 = &vecIn1;
    asm volatile { lqc2 vf1, 0(in0); lqc2 vf2, 0(in1); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0(out) }
}
inline cVector cVector::operator-(const cVector& vector) const { cVector result; VU0Subtract(result, *this, vector); return result; }
inline float cVector::GetLength() const
{
    int reg; float length = 0.0f;
    asm {
        lqc2 vf1, 0x0(this)
        vmul.xyz vf2, vf1, vf1
        vmulax.w ACC, vf0, vf2x
        vmadday.w ACC, vf0, vf2y
        vmaddz.w vf3, vf0, vf2z
        vsqrt Q, vf3w
        vwaitq
        vaddq.x vf4, vf0, Q
        qmfc2.ni reg, vf4
        mtc1 reg, length
    }
    return length;
}

struct cMatrix {
    cVector m[4];
    const cVector& GetYAxis() const { return m[1]; }
    const cVector& GetTranslation() const { return m[3]; }
};

struct cCollisionModel;
struct tFaceProperties { unsigned char m_flags; unsigned char m_extendedIndex; char m_name[14]; };
struct cCollisionModel_FaceProperties {
    tFaceProperties properties;
    cCollisionModel_FaceProperties() { properties.m_flags = 0; properties.m_name[0] = 0; }
    __declspec(weak) __declspec(DROPDTOR) ~cCollisionModel_FaceProperties() {}
};
struct cCollisionModel_FaceLocator {
    unsigned int faceIndex;
    cCollisionModel* parentModel;
    unsigned long pad;
    cCollisionModel_FaceLocator() { faceIndex = 0; parentModel = 0; }
} __attribute__((aligned(16)));
struct cCollisionFace {
    cVector vertices[3];
    cVector unitNormal;
    cCollisionModel_FaceProperties faceProperties;
    unsigned char isCamPassThru, isReceiveShadow, isReceiveReflection;
    cCollisionModel_FaceLocator faceLocator;
    __declspec(weak) __declspec(DROPDTOR) ~cCollisionFace() {}
};
struct cLosResult {
    unsigned char mIsLosBlocked;
    cVector mIntersectionPoint;
    cCollisionFace mBlockingFace;
    int mHandle;
    __declspec(weak) __declspec(DROPDTOR) ~cLosResult() {}
};
typedef char cCollisionFace_size_check[sizeof(cCollisionFace) == 0x70 ? 1 : -1];
typedef char cLosResult_size_check[sizeof(cLosResult) == 0xA0 ? 1 : -1];

struct cWeapon;
struct tWDBData;
struct cGOBJ;
struct cHuman { char pad[0x3524]; cWeapon* mWeapon; };
struct tBulletCollisionInfo {
    cHuman* attacker; cMatrix* bulMat; cGOBJ* target; unsigned char shouldHitTarget; unsigned char manualAim;
    int subTarget; float travelDist; tWDBData* wpnEntry; float prevDist; unsigned char noDamage;
    int penetration; float hitRadius; unsigned char scoreHit; int hitLocation; float hitDist;
};
struct cMessage;
struct cSystem { virtual ~cSystem(); virtual unsigned char HandleMessage(const cMessage&); };

extern "C" {
extern char cLosRequestMessage_vtable[]; /* cLosRequestMessage vtable */
extern char gGameSystem[], cLosRequestMessage_mName[], cLosManager_cCollisionModelList_Game_mSystemName[];
void cMessage_ctor_cMessageNameR(void*, void*);
void* cMessage_dtor(void*, short);
#if 0 /* merge_units */
cSystem* cSystemContainer_GetSystem(void*, void*);
#endif /* merge_units */
void* cSystemContainer_GetSystem(void*, void*); /* merge_units */
namespace mu_func_0022A8C0 { extern "C" cSystem* cSystemContainer_GetSystem(void*, void*); } /* merge_units */
#define cSystemContainer_GetSystem mu_func_0022A8C0::cSystemContainer_GetSystem /* merge_units */

#if 0 /* merge_units */
void* Actor_GetRegionTrackedRef(cHuman* a);
#endif /* merge_units */
void* Actor_GetRegionTrackedRef(void*); /* merge_units */
namespace mu_func_0022A8C0 { extern "C" void* Actor_GetRegionTrackedRef(cHuman* a); } /* merge_units */
#define Actor_GetRegionTrackedRef mu_func_0022A8C0::Actor_GetRegionTrackedRef /* merge_units */

void* Word_GetValue(void* a);
void* TrackedRef_GetIfValid(void* a);
void* LosProvider_Get_1AE360(void* a);
void LosProvider_SeedRegion(void* p, void* r);
#if 0 /* merge_units */
tWDBData* cWeapon_GetWeaponEntry(const cWeapon*);
#endif /* merge_units */
void* cWeapon_GetWeaponEntry(void*); /* merge_units */
namespace mu_func_0022A8C0 { extern "C" tWDBData* cWeapon_GetWeaponEntry(const cWeapon*); } /* merge_units */
#define cWeapon_GetWeaponEntry mu_func_0022A8C0::cWeapon_GetWeaponEntry /* merge_units */

#if 0 /* merge_units */
void CheckBulletCollisions(tBulletCollisionInfo*);
#endif /* merge_units */
struct tBulletCollisionInfo_0022BA30; /* merge_units */
void CheckBulletCollisions(tBulletCollisionInfo_0022BA30* self); /* merge_units */
namespace mu_func_0022A8C0 { extern "C" void CheckBulletCollisions(tBulletCollisionInfo*); } /* merge_units */
#define CheckBulletCollisions mu_func_0022A8C0::CheckBulletCollisions /* merge_units */

float GetCollisionDist(cHuman* attacker, tBulletCollisionInfo* inf, int collisionMask);
}

/* cMessage is defined in another unit: explicit vtable slot, real constructor/destructor calls. */
struct cMessage {
    void* vtable;
    char base[0x20];
    cMessage(void* name) { cMessage_ctor_cMessageNameR(this, name); }
    __declspec(weak) __declspec(DROPDTOR) ~cMessage() { cMessage_dtor(this, 0); }
};
struct cLosRequestMessage : cMessage {
    cSystem* mRequester; int* mReturnHandle; cLosResult* mResult;
    cVector mLosStartPoint; cVector mLosVector;
    cHuman* mExcludedGobj0; cGOBJ* mExcludedGobj1; int mIgnoreFlags; unsigned char mPriority;
    cLosRequestMessage(cLosResult* result, const cVector& start, cVector vec, cHuman* gobj0, cGOBJ* gobj1, int ignoreFlags)
        : cMessage(cLosRequestMessage_mName)
    {
        vtable = cLosRequestMessage_vtable;
        mRequester = 0; mReturnHandle = 0; mResult = result;
        mLosStartPoint = start; mLosVector = vec;
        mExcludedGobj0 = gobj0; mExcludedGobj1 = gobj1; mIgnoreFlags = ignoreFlags; mPriority = 0;
        mLosStartPoint.w = 1.0f; mLosVector.w = 0.0f;
    }
    __declspec(weak) __declspec(DROPDTOR) ~cLosRequestMessage() { vtable = cLosRequestMessage_vtable; }
} __attribute__((aligned(16)));

float GetCollisionDist(cHuman* attacker, tBulletCollisionInfo* inf, int collisionMask)
{
    {
        cLosResult result;
        cLosRequestMessage msg(&result, inf->bulMat->GetTranslation(), inf->bulMat->GetYAxis() * inf->travelDist, attacker, 0, collisionMask);
        cSystem* losManager = cSystemContainer_GetSystem(gGameSystem, cLosManager_cCollisionModelList_Game_mSystemName);
        void* where = TrackedRef_GetIfValid(Word_GetValue(Actor_GetRegionTrackedRef(attacker)));
        if (where) LosProvider_SeedRegion(LosProvider_Get_1AE360(losManager), where);
        losManager->HandleMessage(*(cMessage*)&msg);
        if (result.mIsLosBlocked) {
            cVector& pt = result.mIntersectionPoint;
            inf->travelDist = (pt - inf->bulMat->GetTranslation()).GetLength();
        }
    }
    inf->attacker = attacker;
    inf->wpnEntry = cWeapon_GetWeaponEntry(attacker->mWeapon);
    inf->noDamage = 1;
    CheckBulletCollisions(inf);
    if (inf->hitLocation) inf->travelDist = inf->hitDist;
    return inf->travelDist;
}
#undef cSystemContainer_GetSystem /* merge_units */
#undef Actor_GetRegionTrackedRef /* merge_units */
#undef cWeapon_GetWeaponEntry /* merge_units */
#undef CheckBulletCollisions /* merge_units */
static inline void merge_flush_func_0022A8C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022A8C0 */

/* merge_units: begin func_0022AB20 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma opt_dead_assignments off
union V {
    struct { float x, y, z, w; } f;
    __int128 q;
    V& operator=(const V& o) {
        V* d = this; const V* s = &o; __int128 t;
        __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s));
        __asm__ volatile("sq %0, 0x0(%1)" : : "r"(t), "r"(d) : "memory");
        return *this;
    }
};
struct Obj {
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual V GetPos(int);
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual V GetDir();
};
#if 0 /* merge_units */
extern "C" int GetTargetAngle_cMatrixR_cVectorR_cEulerAngleTP(const V& a, const V& b, int c);
#endif /* merge_units */
struct M; /* merge_units */
struct V_0022ABC0; /* merge_units */
extern "C" float GetTargetAngle_cMatrixR_cVectorR_cEulerAngleTP(M* m, V_0022ABC0* p, V_0022ABC0* out); /* merge_units */
namespace mu_func_0022AB20 { extern "C" int GetTargetAngle_cMatrixR_cVectorR_cEulerAngleTP(const V& a, const V& b, int c); } /* merge_units */
#define GetTargetAngle_cMatrixR_cVectorR_cEulerAngleTP mu_func_0022AB20::GetTargetAngle_cMatrixR_cVectorR_cEulerAngleTP /* merge_units */

static inline V Pos_(Obj* o) { return o->GetPos(-1); }
static inline V Dir_(Obj* o) { return o->GetDir(); }
static inline int Hit_(const V& dir, Obj* a, Obj* b, int c, V& pa) { pa = a->GetPos(-1); return GetTargetAngle_cMatrixR_cVectorR_cEulerAngleTP(dir, b->GetPos(-1), c); }
extern "C" int GetTargetAngle_cHumanP_cGOBJP_cEulerAngleTP(Obj* a, Obj* b, int c)
{
    V pa; V t1; V t2;
    V* q0 = &pa; V* q1 = &t1; V* q2 = &t2;
    return Hit_(a->GetDir(), a, b, c, pa);
}
#undef GetTargetAngle_cMatrixR_cVectorR_cEulerAngleTP /* merge_units */
static inline void merge_flush_func_0022AB20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022AB20 */

/*
 * SFOGame/Source/targetManager: 25 files, 0022ABC0-0022D4F0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0022ABC0 */
#pragma push /* merge_units */
/*
 * SFOGame/Source/targetManager: 6 files, 0022ABC0-0022BA30
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#pragma cplusplus on
#include "types.h"
#pragma always_inline on
#pragma inline_depth(8)
struct V_0022ABC0 {
    float x, y, z, w;
    V_0022ABC0() {}
    V_0022ABC0(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    V_0022ABC0(const V_0022ABC0& o) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(this), "r"(&o) : "memory"); }
    V_0022ABC0& operator=(const V_0022ABC0& o) { __int128 t; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=&r"(t) : "r"(&o), "r"(this) : "memory"); return *this; }
    V_0022ABC0 operator-(const V_0022ABC0& b) const {
        V_0022ABC0 c;
        __asm__ volatile("lqc2 $vf1, 0x0(%0); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%1)" : : "r"(this), "r"(&c), "r"(&b) : "memory");
        return c;
    }
} __attribute__((aligned(16)));
struct M {
    V_0022ABC0 r0, r1, r2, t;
    M() {}
    M& operator=(const M& o) { M* d = this; const M* s = &o; __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); return *this; }
    M(const M& o) { const M* s = &o; M* d = this; __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
};
static inline void MulV(V_0022ABC0* v, M* m) { __asm__ volatile("lqc2 $vf8, 0x0(%0); lqc2 $vf4, 0x0(%1); lqc2 $vf5, 0x10(%1); lqc2 $vf6, 0x20(%1); lqc2 $vf7, 0x30(%1); vmulax.xyzw $ACC, $vf4, $vf8x; vmadday.xyzw $ACC, $vf5, $vf8y; vmaddaz.xyzw $ACC, $vf6, $vf8z; vmaddw.xyzw $vf12, $vf7, $vf8w; sqc2 $vf12, 0x0(%0)" : : "r"(v), "r"(m) : "memory"); }
extern "C" {
V_0022ABC0* cVector_ctor_cVectorR(V_0022ABC0* d, V_0022ABC0* s);
void cMatrix_InvertRot(M* m);
int cMatrix_IsZeroTranslation(M* m);
V_0022ABC0* cMatrix_GetTranslation(M* m);
void cVector_NegateXYZ(V_0022ABC0* v);
void cVector_Rotate_cMatrixR(V_0022ABC0* v, M* m);
void cMatrix_SetTranslation(M* m, V_0022ABC0* v);
float Libc_Atan2f(float y, float x);
float GetTargetAngle_cMatrixR_cVectorR_cEulerAngleTP(M* m, V_0022ABC0* p, V_0022ABC0* out);
}
static inline void InvertRigid(M* m)
{
    cMatrix_InvertRot(m);
    if (!cMatrix_IsZeroTranslation(m)) {
        V_0022ABC0 t;
        cVector_ctor_cVectorR(&t, cMatrix_GetTranslation(m));
        cVector_NegateXYZ(&t);
        cVector_Rotate_cMatrixR(&t, m);
        cMatrix_SetTranslation(m, &t);
    }
}
static inline void CP1(V_0022ABC0* d, const V_0022ABC0* s) { __int128 t; asm volatile { lq t, 0(s); sq t, 0(d) } }
static inline void MulVO(V_0022ABC0* o, V_0022ABC0* v, M* m) { __asm__ volatile("lqc2 $vf8, 0x0(%2); lqc2 $vf4, 0x0(%1); lqc2 $vf5, 0x10(%1); lqc2 $vf6, 0x20(%1); lqc2 $vf7, 0x30(%1); vmulax.xyzw $ACC, $vf4, $vf8x; vmadday.xyzw $ACC, $vf5, $vf8y; vmaddaz.xyzw $ACC, $vf6, $vf8z; vmaddw.xyzw $vf12, $vf7, $vf8w; sqc2 $vf12, 0x0(%0)" : : "r"(o), "r"(m), "r"(v) : "memory"); }
static inline float Len(V_0022ABC0* v) {
    float r = 0.0f;
    int t;
    asm {
        lqc2 vf1, 0x0(v)
        vmul.xyz vf2, vf1, vf1
        vmulax.w ACC, vf0, vf2x
        vmadday.w ACC, vf0, vf2y
        vmaddz.w vf3, vf0, vf2z
        vsqrt Q, vf3w
        vwaitq
        vaddq.x vf4, vf0, Q
        qmfc2 t, vf4
        mtc1 t, r
    }
    return r;
}
/* GetTargetAngle_cMatrixR_cVectorR_cEulerAngleTP: hit point in the target frame; yaw/pitch of it into out, returns the horizontal distance */
float GetTargetAngle_cMatrixR_cVectorR_cEulerAngleTP(M* m, V_0022ABC0* p, V_0022ABC0* out)
{
    M inv = *m;
    InvertRigid(&inv);
    V_0022ABC0 l;
    CP1(&l, p);
    MulVO(&l, &l, &inv);
    V_0022ABC0 h(l.x, l.y, 0.0f, 0.0f);
    float d = Len(&h);
    out->x = Libc_Atan2f(l.z, d);
    out->y = 0.0f;
    out->z = Libc_Atan2f(-l.x, l.y);
    return d;
}
static inline void merge_flush_func_0022ABC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022ABC0 */

/* merge_units: begin func_0022AD30 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
#pragma opt_rebuildconditionals off

#pragma opt_dead_assignments off
#pragma opt_rotateloops off
#pragma opt_strength_reduction off
#pragma opt_loop_invariants off

struct V4 {
    union { struct { float x, y, z, w; } f; __int128 q; } u;
    V4() {}
    V4(float a, float b, float c, float d) { u.f.x = a; u.f.y = b; u.f.z = c; u.f.w = d; }
    void Set(const V4& o) { u.q = o.u.q; }
};
struct Mtx { V4 r[4]; };
struct Mtx3 { V4 r[3]; };
struct Cam {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
    virtual Mtx3 GetMtx();
};
struct Ctl { char p[0x20]; float x20; };
struct Inv;
struct Item { char p[0x3C]; int x3C; char p40[0xF0 - 0x40]; unsigned char kind; };
struct Tgt {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D();
    virtual V4 GetPos(int a); /* 0xC0 */
    virtual unsigned char Kind(); /* 0xC4 */
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
    virtual Mtx GetMtx(); /* 0xD8 */
    virtual void v35(); virtual void v36();
    virtual V4 GetDir(); /* 0xE4 */
    int pad4[2];
    int id;
    char p10[0x2C - 0x10];
    bool x2C; bool x2D; bool x2E; char p2F;
    char p30[0x44 - 0x30];
    int x44;
    char p48[0x4C - 0x48];
    int x4C;
    char p50[0x58 - 0x50];
    Ctl* x58;
    char p5C[0x33A8 - 0x5C];
    float x33A8;
    char p33AC[0x346C - 0x33AC];
    unsigned char x346C;
    char p346D[0x3470 - 0x346D];
    unsigned char x3470;
    char p3471[0x3524 - 0x3471];
    Inv* inv;
    bool Alive() { bool r = 0; if (x2D && x2C) r = 1; return r; }
    bool Live() { return !x2E; }
    bool Targetable() { bool r = 0; if (Alive() && Live()) r = 1; return r; }
};
struct Hnd { Tgt* p; int id; };
static inline bool IdEq(Tgt* p, Hnd* h) { return p->id == h->id; }
static inline Tgt* HGet(Hnd* h) {
    bool ok = !h->p || IdEq(h->p, h);
    return ok ? h->p : 0;
}
struct HndT {
    Tgt* p; int id;
    HndT(Tgt* a) { id = -1; p = a; int none; id = *(a ? &a->id : (none = -1, &none)); }
};
struct WNode { WNode* prev; WNode* next; Hnd h; };
struct WIt {
    WNode* volatile n;
    WIt() {}
    WIt(WNode* a) { n = a; }
    Hnd& operator*() { return n->h; }
    WIt Post() { WIt old = *this; n = n->next; return old; }
    WIt operator++(int) { WIt r = Post(); return r; }
    bool operator!=(const WIt& o) const { return n != o.n; }
    bool operator==(const WIt& o) const { return n == o.n; }
};
struct WIt2 {
    WNode* volatile n;
    WIt2() {}
    WIt2(WNode* a) { n = a; }
    Hnd& operator*() { return n->h; }
    WIt2 Post1() { WNode* c = n; WIt2 old(c); n = c->next; return old; }
    WIt2 Post() { return Post1(); }
    WIt2 operator++(int) { WIt2 r = Post(); return r; }
    bool operator!=(const WIt2& o) const { return n != o.n; }
    bool operator==(const WIt2& o) const { return n == o.n; }
};
struct Eq {};
struct Pred { Eq op; HndT* value; Pred(const Eq& o, HndT& v) : op(o) { value = &v; } };
struct RList { volatile int count; WNode* head; };
struct WList { int x0; int list; };
struct Sys { char p[0x18]; WList objs; };
struct World { char p[0x90]; Sys sys; Sys* S() { return &sys; } };

extern "C" {
#if 0 /* merge_units */
extern World* g_Hud;
#endif /* merge_units */
extern char g_Hud []; /* merge_units */
#define g_Hud (*(World **)&g_Hud) /* merge_units */



extern char g_CameraObject;
extern int cHuman_mSubclassId;
extern float D_0048AC24;
extern float D_0048AC28;
extern float D_0048AC2C;
extern float D_0048AC34;
extern float D_0048AC38;
extern float D_0048AC3C;
extern float D_0048AC40;
extern float D_0048AC44;
extern char gTargetManager;
#if 0 /* merge_units */
WNode* details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_2(void* l);
#endif /* merge_units */
void* details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_2(void*); /* merge_units */
namespace mu_func_0022AD30 { extern "C" WNode* details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_2(void* l); } /* merge_units */
#define details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_2 mu_func_0022AD30::details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_2 /* merge_units */



int cLList_cCAMERA_GOBJPtr_Size_2(void* p);
#if 0 /* merge_units */
Cam** cLList_cCAMERA_GOBJPtr_Front(void* p);
#endif /* merge_units */
void* cLList_cCAMERA_GOBJPtr_Front(void*); /* merge_units */
namespace mu_func_0022AD30 { extern "C" Cam** cLList_cCAMERA_GOBJPtr_Front(void* p); } /* merge_units */
#define cLList_cCAMERA_GOBJPtr_Front mu_func_0022AD30::cLList_cCAMERA_GOBJPtr_Front /* merge_units */



#if 0 /* merge_units */
Item* cWeapon_GetWeaponEntry(Inv* inv);
#endif /* merge_units */
namespace mu_func_0022AD30 { extern "C" Item* cWeapon_GetWeaponEntry(Inv* inv); } /* merge_units */
#define cWeapon_GetWeaponEntry mu_func_0022AD30::cWeapon_GetWeaponEntry /* merge_units */

#if 0 /* merge_units */
int cGOBJ_Enemy(Tgt* a, Tgt* b);
#endif /* merge_units */
int cGOBJ_Enemy(void*, void*); /* merge_units */
namespace mu_func_0022AD30 { extern "C" int cGOBJ_Enemy(Tgt* a, Tgt* b); } /* merge_units */
#define cGOBJ_Enemy mu_func_0022AD30::cGOBJ_Enemy /* merge_units */



#if 0 /* merge_units */
void GetTargetAngle_cMatrixR_cVectorR_cEulerAngleTP(Mtx3* m, V4* v, V4* out);
#endif /* merge_units */
namespace mu_func_0022AD30 { extern "C" void GetTargetAngle_cMatrixR_cVectorR_cEulerAngleTP(Mtx3* m, V4* v, V4* out); } /* merge_units */
#define GetTargetAngle_cMatrixR_cVectorR_cEulerAngleTP mu_func_0022AD30::GetTargetAngle_cMatrixR_cVectorR_cEulerAngleTP /* merge_units */




#if 0 /* merge_units */
Tgt* cGobjController_GetTarget(Ctl* c);
#endif /* merge_units */
void* cGobjController_GetTarget(void*); /* merge_units */
namespace mu_func_0022AD30 { extern "C" Tgt* cGobjController_GetTarget(Ctl* c); } /* merge_units */
#define cGobjController_GetTarget mu_func_0022AD30::cGobjController_GetTarget /* merge_units */



#if 0 /* merge_units */
WNode* details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_4(void* n);
#endif /* merge_units */
void* details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_4(void*); /* merge_units */
namespace mu_func_0022AD30 { extern "C" WNode* details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_4(void* n); } /* merge_units */
#define details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_4 mu_func_0022AD30::details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_4 /* merge_units */



#if 0 /* merge_units */
WNode* std_list_deleter_cSafePtr_cGOBJ_tail(void* l);
#endif /* merge_units */
void* std_list_deleter_cSafePtr_cGOBJ_tail(void*); /* merge_units */
namespace mu_func_0022AD30 { extern "C" WNode* std_list_deleter_cSafePtr_cGOBJ_tail(void* l); } /* merge_units */
#define std_list_deleter_cSafePtr_cGOBJ_tail mu_func_0022AD30::std_list_deleter_cSafePtr_cGOBJ_tail /* merge_units */



#if 0 /* merge_units */
WNode** std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodebaseP(WIt* it, WNode* n);
#endif /* merge_units */
void* std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodebaseP(void*, void*); /* merge_units */
namespace mu_func_0022AD30 { extern "C" WNode** std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodebaseP(WIt* it, WNode* n); } /* merge_units */
#define std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodebaseP mu_func_0022AD30::std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodebaseP /* merge_units */



#if 0 /* merge_units */
WNode** std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodeP(WIt* it, WNode* n);
#endif /* merge_units */
void* std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodeP(void*, void*); /* merge_units */
namespace mu_func_0022AD30 { extern "C" WNode** std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodeP(WIt* it, WNode* n); } /* merge_units */
#define std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodeP mu_func_0022AD30::std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodeP /* merge_units */



int cTargetManager_IsLosBlocked(void* mgr, Tgt* a, Tgt* b, int c, int d);

#if 0 /* merge_units */
void std_list_imp_cSafePtr_cGOBJ_remove_if(RList* l, Pred p);
#endif /* merge_units */
struct List22D740; /* merge_units */
struct Pred22D740; /* merge_units */
void std_list_imp_cSafePtr_cGOBJ_remove_if(List22D740* self, Pred22D740 pred); /* merge_units */
namespace mu_func_0022AD30 { extern "C" void std_list_imp_cSafePtr_cGOBJ_remove_if(RList* l, Pred p); } /* merge_units */
#define std_list_imp_cSafePtr_cGOBJ_remove_if mu_func_0022AD30::std_list_imp_cSafePtr_cGOBJ_remove_if /* merge_units */


WIt std_list_deleter_cSafePtr_cGOBJ_insert(RList* list, const WIt& pos, HndT* h);
Tgt* ChooseTarget(Tgt* self, Tgt* cur, RList* recent);
}

static inline float Sq(float x) { return x * x; }
static inline bool NotVis(Tgt* a, Tgt* b) { return !cTargetManager_IsLosBlocked(&gTargetManager, a, b, 0, 1); }
static inline WIt Next(WIt& i) { return i++; }
static inline WIt2 WBegin(WList& l) { WIt2 r(details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_2(&l.list)->next); return r; }
static inline WIt2 WEnd(WList& l) { WIt2 r(details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_2(&l.list)); return r; }
static inline WIt RHead(RList* l) { WIt r(details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_4(&l->head)->next); return r; }
static inline WIt RBegin(RList* l) { WIt t; std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodeP(&t, std_list_deleter_cSafePtr_cGOBJ_tail(l)->next); return t; }
static inline WIt REnd(RList* l) { WIt t; std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodebaseP(&t, std_list_deleter_cSafePtr_cGOBJ_tail(l)); return t; }
static inline void RPush(RList* l, const HndT& h) { WNode* hd = (WNode*)&l->head; std_list_deleter_cSafePtr_cGOBJ_insert(l, WIt(hd), (HndT*)&h); }

static inline V4 Xform(const Mtx& m, const V4& in) {
    V4 v;
    V4* d = &v;
    const V4* s = &in;
    __int128 t;
    __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(d), "r"(s) : "memory");
    V4* p = &v;
    __asm__ volatile("lqc2 vf8, 0x0(%2); lqc2 vf4, 0x0(%1); lqc2 vf5, 0x10(%1); lqc2 vf6, 0x20(%1); lqc2 vf7, 0x30(%1); vmulax.xyzw ACC, vf4, vf8x; vmadday.xyzw ACC, vf5, vf8y; vmaddaz.xyzw ACC, vf6, vf8z; vmaddw.xyzw vf12, vf7, vf8w; sqc2 vf12, 0x0(%0)" : : "r"(p), "r"(&m), "r"(p) : "memory");
    return *p;
}
static inline V4 Sub(const V4& a, const V4& b) {
    V4 r;
    V4* pr = &r; const V4* pa = &a; const V4* pb = &b;
    asm {
        lqc2 vf1, 0x0(pa)
        lqc2 vf2, 0x0(pb)
        vsub.xyzw vf1, vf1, vf2
        sqc2 vf1, 0x0(pr)
    }
    return r;
}
static inline float LenSq(V4* v) {
    float r = 0.0f; int t;
    asm {
        lqc2 vf1, 0x0(v)
        vaddw.x vf3, vf0, vf0w
        vmul.xyz vf2, vf1, vf1
        vmulax.x ACC, vf3, vf2x
        vmadday.x ACC, vf3, vf2y
        vmaddz.x vf4, vf3, vf2z
        qmfc2.ni t, vf4
        mtc1 t, r
    }
    return r;
}
static inline float Abs(float x) { float r = 0.0f; asm { abs.s r, x } return r; }

static inline void Leave2(RList* l, const HndT& h) { Eq eq; std_list_imp_cSafePtr_cGOBJ_remove_if(l, Pred(eq, (HndT&)h)); }
static inline void Leave3(RList* l, Tgt* t) { Leave2(l, HndT(t)); }
static inline void Push2(RList* l, Tgt* t) { RPush(l, HndT(t)); }
Tgt* ChooseTarget(Tgt* self, Tgt* cur, RList* recent)
{
    WList& wl = g_Hud->S()->objs;
    WIt2 it = WBegin(wl);
    WIt2 end = WEnd(wl);
    V4 off(0.0f, 0.0f, 5.0f, 1.0f);
    Mtx sm = self->GetMtx();
    V4 aim = Xform(sm, off);
    Cam* cam = cLList_cCAMERA_GOBJPtr_Size_2(&g_CameraObject) ? *cLList_cCAMERA_GOBJPtr_Front(&g_CameraObject) : 0;
    V4 aim2;
    Mtx3 cm = cam->GetMtx();
    aim2 = aim;
    int cnt = recent->count;
    bool sawCur = false;
    Item* item = cWeapon_GetWeaponEntry(self->inv);
    Tgt* tgts[16];
    float scores[16];
    int n;
    int best;
    if (!item || item->kind == 1 || item->kind == 3 || item->kind == 4 || item->kind == 10)
        return 0;
    float maxSq = (float)(item ? item->x3C * item->x3C : 0);
    float closeSq = Sq(D_0048AC38);
    n = 0;
    for (; it != end; it++) {
        Tgt* t = HGet(&*it);
        if (!t) continue;
        if (!t->Targetable()) continue;
        if (t == self || !cGOBJ_Enemy(self, t)) continue;
        if (t->Kind() != 2) continue;
        int cover = t->x44;
        {
            int* pd = &cHuman_mSubclassId;
            int ty = *pd;
            if (t->x4C == ty && t->x346C) continue;
        }
        if (self->x33A8 > 0.0f) cover = 100;
        else if (self->x3470 == 1) cover = 0;
        if (cover >= 100) continue;
        V4 pos = t->GetPos(-1);
        V4 diff = Sub(pos, aim);
        float dsq = LenSq(&diff);
        float wd;
        float lvlScore, yaw, dist, rec, pitch, score;
        lvlScore = 0.0f; yaw = 0.0f; pitch = 0.0f; rec = 0.0f; dist = 0.0f; score = 0.0f;
        wd = dsq;
        if (cover) {
            float k = 100.0f / (float)(100 - cover);
            wd = dsq * (k * k);
        }
        if (wd < maxSq) {
            V4 hd;
            V4 dir = t->GetDir();
            GetTargetAngle_cMatrixR_cVectorR_cEulerAngleTP(&cm, &dir, &hd);
            dist = D_0048AC24 * (maxSq - wd);
            pitch = 1.0f - Abs(hd.u.f.z) / 3.1415927f;
            yaw = 1.0f - Abs(hd.u.f.x) / 3.1415927f;
            dist = dist / maxSq;
            int lvl;
            Ctl* c = t->x58;
            lvl = 4;
            if (pitch > D_0048AC3C || wd < closeSq) lvl = 1;
            else if (pitch > D_0048AC40) lvl = 2;
            else if (pitch > D_0048AC44) lvl = 3;
            if (c && cGobjController_GetTarget(c) == self && dsq < 200.0f && c->x20 > 0.75f) lvl = 1;
            lvlScore = (4.0f - (float)lvl) / 3.0f * D_0048AC34;
            pitch = pitch * D_0048AC2C;
            int found = -1;
            {
                WIt i = RHead(recent);
                int idx = 0;
                for (i = RBegin(recent); i != REnd(recent) && found < 0; ) {
                    if (HGet(&*Next(i)) == t) found = idx;
                    idx++;
                }
            }
            rec = (float)(5 - found) / 6.0f * D_0048AC28;
            score = pitch + (rec + (dist + lvlScore));
        }
        if (score <= 0.0f) continue;
        if (t == cur) {
            sawCur = true;
            continue;
        }
        tgts[n] = t;
        scores[n] = score;
        n++;
    }
    do {
        best = -1;
        float z = 0.0f;
        for (int i = 0; i < n; i++) {
            bool better;
            if (best < 0) better = scores[i] > z;
            else better = scores[i] > scores[best];
            if (better) best = i;
        }
        if (best >= 0) {
            scores[best] = -1.0f;
            if (NotVis(self, tgts[best])) {
                Leave3(recent, tgts[best]);
                Push2(recent, tgts[best]);
                return tgts[best];
            }
        }
    } while (best >= 0);
    return sawCur ? cur : 0;
}
#undef g_Hud /* merge_units */
#undef details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_2 /* merge_units */
#undef cLList_cCAMERA_GOBJPtr_Front /* merge_units */
#undef cWeapon_GetWeaponEntry /* merge_units */
#undef cGOBJ_Enemy /* merge_units */
#undef GetTargetAngle_cMatrixR_cVectorR_cEulerAngleTP /* merge_units */
#undef cGobjController_GetTarget /* merge_units */
#undef details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_4 /* merge_units */
#undef std_list_deleter_cSafePtr_cGOBJ_tail /* merge_units */
#undef std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodebaseP /* merge_units */
#undef std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodeP /* merge_units */
#undef std_list_imp_cSafePtr_cGOBJ_remove_if /* merge_units */
static inline void merge_flush_func_0022AD30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022AD30 */

/* merge_units: begin func_0022B660 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_0022B660 { extern "C" Item* cWeapon_GetWeaponEntry(Inv* inv); } /* merge_units */
#pragma pop /* merge_units */
#define cWeapon_GetWeaponEntry mu_func_0022B660::cWeapon_GetWeaponEntry /* merge_units */
#define g_Hud (*(World **)&g_Hud) /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
#pragma opt_rebuildconditionals off

#pragma opt_dead_assignments off
#pragma opt_rotateloops off
#pragma opt_strength_reduction off
#pragma opt_loop_invariants off

struct V4_0022B660 {
    union { struct { float x, y, z, w; } f; __int128 q; } u;
    V4_0022B660() {}
    V4_0022B660(const V4_0022B660& o) { V4_0022B660* d = this; const V4_0022B660* s = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(d), "r"(s) : "memory"); }
    V4_0022B660(float a, float b, float c, float d) { u.f.x = a; u.f.y = b; u.f.z = c; u.f.w = d; }
    void Set(const V4_0022B660& o) { u.q = o.u.q; }
};
struct Mtx_0022B660 { V4_0022B660 r[4]; };
struct Mtx3_0022B660 { V4_0022B660 r[3]; };
struct Cam_0022B660 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
    virtual Mtx3_0022B660 GetMtx();
};
struct Inv;
struct Tgt_0022B660 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D();
    virtual V4_0022B660 GetPos(int a); /* 0xC0 */
    virtual unsigned char Kind(); /* 0xC4 */
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
    virtual Mtx_0022B660 GetMtx(); /* 0xD8 */
    virtual void v35(); virtual void v36();
    virtual V4_0022B660 GetDir(); /* 0xE4 */
    virtual void v3A(); virtual void v3B(); virtual void v3C();
    virtual Mtx3_0022B660 GetViewMtx(); /* 0xF4 */
    int pad4[2];
    int id;
    char p10[0x2C - 0x10];
    bool x2C; bool x2D; bool x2E; char p2F;
    char p30[0x44 - 0x30];
    int x44;
    char p48[0x4C - 0x48];
    int x4C;
    char p50[0x58 - 0x50];
    Ctl* x58;
    char p5C[0x33A8 - 0x5C];
    float x33A8;
    char p33AC[0x346C - 0x33AC];
    unsigned char x346C;
    char p346D[0x3470 - 0x346D];
    unsigned char x3470;
    char p3471[0x3524 - 0x3471];
    Inv* inv;
    bool Alive() { bool r = 0; if (x2D && x2C) r = 1; return r; }
    bool Live() { return !x2E; }
    bool Targetable() { bool r = 0; if (Alive() && Live()) r = 1; return r; }
};
struct Hnd_0022B660 { Tgt_0022B660* p; int id; };
static inline bool IdEq_0022B660(Tgt_0022B660* p, Hnd_0022B660* h) { return p->id == h->id; }
static inline Tgt_0022B660* HGet_0022B660(Hnd_0022B660* h) {
    bool ok = !h->p || IdEq_0022B660(h->p, h);
    return ok ? h->p : 0;
}
struct HndT_0022B660 {
    Tgt_0022B660* p; int id;
    HndT_0022B660(Tgt_0022B660* a) { id = -1; p = a; int none; id = *(a ? &a->id : (none = -1, &none)); }
};
struct WNode_0022B660 { WNode_0022B660* prev; WNode_0022B660* next; Hnd_0022B660 h; };
struct WIt_0022B660 {
    WNode_0022B660* volatile n;
    WIt_0022B660() {}
    WIt_0022B660(WNode_0022B660* a) { n = a; }
    Hnd_0022B660& operator*() { return n->h; }
    WIt_0022B660 Post() { WIt_0022B660 old = *this; n = n->next; return old; }
    WIt_0022B660 operator++(int) { WIt_0022B660 r = Post(); return r; }
    bool operator!=(const WIt_0022B660& o) const { return n != o.n; }
    bool operator==(const WIt_0022B660& o) const { return n == o.n; }
};
struct WIt2_0022B660 {
    WNode_0022B660* volatile n;
    WIt2_0022B660() {}
    WIt2_0022B660(WNode_0022B660* a) { n = a; }
    Hnd_0022B660& operator*() { return n->h; }
    WIt2_0022B660 Post1() { WNode_0022B660* c = n; WIt2_0022B660 old(c); n = c->next; return old; }
    WIt2_0022B660 Post() { return Post1(); }
    WIt2_0022B660 operator++(int) { WIt2_0022B660 r = Post(); return r; }
    bool operator!=(const WIt2_0022B660& o) const { return n != o.n; }
    bool operator==(const WIt2_0022B660& o) const { return n == o.n; }
};
struct Pred_0022B660 { Eq op; HndT_0022B660* value; Pred_0022B660(const Eq& o, HndT_0022B660& v) : op(o) { value = &v; } };
struct RList_0022B660 { volatile int count; WNode_0022B660* head; };

extern "C" {
extern float D_0048AC4C;
extern float D_0048AC54;
#if 0 /* merge_units */
WNode_0022B660* details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_2(void* l);
#endif /* merge_units */
namespace mu_func_0022B660 { extern "C" WNode_0022B660* details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_2(void* l); } /* merge_units */
#define details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_2 mu_func_0022B660::details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_2 /* merge_units */




#if 0 /* merge_units */
Cam_0022B660** cLList_cCAMERA_GOBJPtr_Front(void* p);
#endif /* merge_units */
namespace mu_func_0022B660 { extern "C" Cam_0022B660** cLList_cCAMERA_GOBJPtr_Front(void* p); } /* merge_units */
#define cLList_cCAMERA_GOBJPtr_Front mu_func_0022B660::cLList_cCAMERA_GOBJPtr_Front /* merge_units */




#if 0 /* merge_units */
int cGOBJ_Enemy(Tgt_0022B660* a, Tgt_0022B660* b);
#endif /* merge_units */
namespace mu_func_0022B660 { extern "C" int cGOBJ_Enemy(Tgt_0022B660* a, Tgt_0022B660* b); } /* merge_units */
#define cGOBJ_Enemy mu_func_0022B660::cGOBJ_Enemy /* merge_units */




#if 0 /* merge_units */
void GetTargetAngle_cMatrixR_cVectorR_cEulerAngleTP(Mtx3_0022B660* m, V4_0022B660* v, V4_0022B660* out);
#endif /* merge_units */
namespace mu_func_0022B660 { extern "C" void GetTargetAngle_cMatrixR_cVectorR_cEulerAngleTP(Mtx3_0022B660* m, V4_0022B660* v, V4_0022B660* out); } /* merge_units */
#define GetTargetAngle_cMatrixR_cVectorR_cEulerAngleTP mu_func_0022B660::GetTargetAngle_cMatrixR_cVectorR_cEulerAngleTP /* merge_units */




#if 0 /* merge_units */
Tgt_0022B660* cGobjController_GetTarget(Ctl* c);
#endif /* merge_units */
namespace mu_func_0022B660 { extern "C" Tgt_0022B660* cGobjController_GetTarget(Ctl* c); } /* merge_units */
#define cGobjController_GetTarget mu_func_0022B660::cGobjController_GetTarget /* merge_units */




#if 0 /* merge_units */
WNode_0022B660* details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_4(void* n);
#endif /* merge_units */
namespace mu_func_0022B660 { extern "C" WNode_0022B660* details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_4(void* n); } /* merge_units */
#define details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_4 mu_func_0022B660::details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_4 /* merge_units */




#if 0 /* merge_units */
WNode_0022B660* std_list_deleter_cSafePtr_cGOBJ_tail(void* l);
#endif /* merge_units */
namespace mu_func_0022B660 { extern "C" WNode_0022B660* std_list_deleter_cSafePtr_cGOBJ_tail(void* l); } /* merge_units */
#define std_list_deleter_cSafePtr_cGOBJ_tail mu_func_0022B660::std_list_deleter_cSafePtr_cGOBJ_tail /* merge_units */




#if 0 /* merge_units */
WNode_0022B660** std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodebaseP(WIt_0022B660* it, WNode_0022B660* n);
#endif /* merge_units */
namespace mu_func_0022B660 { extern "C" WNode_0022B660** std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodebaseP(WIt_0022B660* it, WNode_0022B660* n); } /* merge_units */
#define std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodebaseP mu_func_0022B660::std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodebaseP /* merge_units */




#if 0 /* merge_units */
WNode_0022B660** std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodeP(WIt_0022B660* it, WNode_0022B660* n);
#endif /* merge_units */
namespace mu_func_0022B660 { extern "C" WNode_0022B660** std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodeP(WIt_0022B660* it, WNode_0022B660* n); } /* merge_units */
#define std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodeP mu_func_0022B660::std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodeP /* merge_units */




#if 0 /* merge_units */
int cTargetManager_IsLosBlocked(void* mgr, Tgt_0022B660* a, Tgt_0022B660* b, int c, int d);
#endif /* merge_units */
namespace mu_func_0022B660 { extern "C" int cTargetManager_IsLosBlocked(void* mgr, Tgt_0022B660* a, Tgt_0022B660* b, int c, int d); } /* merge_units */
#define cTargetManager_IsLosBlocked mu_func_0022B660::cTargetManager_IsLosBlocked /* merge_units */




#if 0 /* merge_units */
void std_list_imp_cSafePtr_cGOBJ_remove_if(RList_0022B660* l, Pred_0022B660 p);
#endif /* merge_units */
struct List22D740; /* merge_units */
struct Pred22D740; /* merge_units */
namespace mu_func_0022B660 { extern "C" void std_list_imp_cSafePtr_cGOBJ_remove_if(RList_0022B660* l, Pred_0022B660 p); } /* merge_units */
#define std_list_imp_cSafePtr_cGOBJ_remove_if mu_func_0022B660::std_list_imp_cSafePtr_cGOBJ_remove_if /* merge_units */




#if 0 /* merge_units */
WIt_0022B660 std_list_deleter_cSafePtr_cGOBJ_insert(RList_0022B660* list, const WIt_0022B660& pos, HndT_0022B660* h);
#endif /* merge_units */
namespace mu_func_0022B660 { extern "C" WIt_0022B660 std_list_deleter_cSafePtr_cGOBJ_insert(RList_0022B660* list, const WIt_0022B660& pos, HndT_0022B660* h); } /* merge_units */
#define std_list_deleter_cSafePtr_cGOBJ_insert mu_func_0022B660::std_list_deleter_cSafePtr_cGOBJ_insert /* merge_units */




Tgt_0022B660* ChooseAutoTarget(Tgt_0022B660* self, Tgt_0022B660* cur);
}

static inline WIt2_0022B660 WBegin_0022B660(WList& l) { WIt2_0022B660 r(details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_2(&l.list)->next); return r; }
static inline WIt2_0022B660 WEnd_0022B660(WList& l) { WIt2_0022B660 r(details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_2(&l.list)); return r; }
static inline V4_0022B660 Sub_0022B660(const V4_0022B660& a, const V4_0022B660& b) {
    V4_0022B660 r;
    V4_0022B660* pr = &r; const V4_0022B660* pa = &a; const V4_0022B660* pb = &b;
    asm {
        lqc2 vf1, 0x0(pa)
        lqc2 vf2, 0x0(pb)
        vsub.xyzw vf1, vf1, vf2
        sqc2 vf1, 0x0(pr)
    }
    return r;
}
static inline float LenSq_0022B660(V4_0022B660* v) {
    float r = 0.0f; int t;
    asm {
        lqc2 vf1, 0x0(v)
        vaddw.x vf3, vf0, vf0w
        vmul.xyz vf2, vf1, vf1
        vmulax.x ACC, vf3, vf2x
        vmadday.x ACC, vf3, vf2y
        vmaddz.x vf4, vf3, vf2z
        qmfc2.ni t, vf4
        mtc1 t, r
    }
    return r;
}
/* lq/sq: 128-bit quadword moves have no C equivalent (asm). */
static inline void QCp(V4_0022B660* d, const V4_0022B660* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(d), "r"(s) : "memory"); }
/* sqrt.s: no C equivalent */
static inline float SqrtZ(float x) { float r = 0.0f; asm { sqrt.s r, x } return r; }
static inline bool IsTargetObscured(Tgt_0022B660* a, Tgt_0022B660* b) { return cTargetManager_IsLosBlocked(&gTargetManager, a, b, 0, 0); }

/* ChooseAutoTarget: nearest visible enemy within the held weapon's range,
 * weighted by its cover level and by how far off the aim direction it is. */
Tgt_0022B660* ChooseAutoTarget(Tgt_0022B660* self, Tgt_0022B660* cur)
{
    WList& wl = g_Hud->S()->objs;
    WIt2_0022B660 it = WBegin_0022B660(wl);
    WIt2_0022B660 end = WEnd_0022B660(wl);
    V4_0022B660 dir = self->GetDir();
    V4_0022B660 org;
    Mtx3_0022B660 cm = self->GetViewMtx();
    QCp(&org, &dir);
    Tgt_0022B660* best = 0;
    Item* item = cWeapon_GetWeaponEntry(self->inv);
    if (!item || item->kind == 1 || item->kind == 3 || item->kind == 4 || item->kind == 10)
        return 0;
    float bestSq = (float)(item ? item->x3C * item->x3C : 0);
    for (; it != end; it++) {
        Tgt_0022B660* t = HGet_0022B660(&*it);
        if (!t) continue;
        if (!t->Targetable()) continue;
        if (t == self || !cGOBJ_Enemy(self, t)) continue;
        if (t->Kind() != 2) continue;
        if (IsTargetObscured(self, t)) continue;
        V4_0022B660 pos = t->GetPos(-1);
        V4_0022B660 diff = Sub_0022B660(pos, dir);
        V4_0022B660 hd;
        V4_0022B660 tdir = t->GetDir();
        GetTargetAngle_cMatrixR_cVectorR_cEulerAngleTP(&cm, &tdir, &hd);
        float aim = SqrtZ(Sq(hd.u.f.x) + Sq(hd.u.f.z));
        aim = 1.0f - aim / 3.1415927f;
        if (t == cur) aim += D_0048AC54;
        if (aim <= D_0048AC4C) continue;
        float dsq = LenSq_0022B660(&diff);
        int cover = t->x44;
        if (self->x33A8 > 0.0f) cover = 100;
        else if (self->x3470 == 1) cover = 0;
        if (cover >= 100) continue;
        if (cover) {
            float k = 100.0f / (float)(100 - cover);
            dsq = dsq * (k * k);
        }
        if (dsq < bestSq) {
            bestSq = dsq;
            best = t;
        }
    }
    return best;
}
#undef cWeapon_GetWeaponEntry /* merge_units */
#undef g_Hud /* merge_units */
#undef details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_2 /* merge_units */
#undef cLList_cCAMERA_GOBJPtr_Front /* merge_units */
#undef cGOBJ_Enemy /* merge_units */
#undef GetTargetAngle_cMatrixR_cVectorR_cEulerAngleTP /* merge_units */
#undef cGobjController_GetTarget /* merge_units */
#undef details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_4 /* merge_units */
#undef std_list_deleter_cSafePtr_cGOBJ_tail /* merge_units */
#undef std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodebaseP /* merge_units */
#undef std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodeP /* merge_units */
#undef cTargetManager_IsLosBlocked /* merge_units */
#undef std_list_imp_cSafePtr_cGOBJ_remove_if /* merge_units */
#undef std_list_deleter_cSafePtr_cGOBJ_insert /* merge_units */
static inline void merge_flush_func_0022B660(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022B660 */

/* merge_units: begin func_0022BA30 */
#pragma push /* merge_units */
/* 0022BA30 CheckBulletCollisions(tBulletCollisionInfo*) (targetManager.cc), CodeWarrior PS2 3.0b38.
 * Locals follow the prototype debug info (targ/end iterators, gobjsToCheck/distsToCheck[20],
 * invBulMat, aimAt, center, msg).
 *
 * Pragmas: cplusplus on and inline_depth(8) only. No pins, barriers or retail-uninitialised reads.
 *
 * Code-shape notes:
 * - MW38 gives the 16-byte locals of inlined functions their stack slots (and numbers their pointer
 *   temporaries) in the order its inliner creates them; the inliner works in passes.
 *   . the box centre is Center(b) = 0.5f * (min + max) with real operator+ / operator*(float, vector),
 *     assigned through the vector's operator= (not a hand-written half-sum helper);
 *   . the inverse-matrix translation fix-up (InvRT) is reached through four forwarding inlines
 *     (InvRT2..InvRT5) so that its vector local is created after the Center temporaries, as in retail.
 * - the matrix copy constructor is one lq/sq asm statement with src/d pointer locals: retail keeps the
 *   copy's destination pointer apart from the following call's argument.
 * - the vector copy constructor uses the prototype's refThis local; Handle::Same() reads the object id
 *   into a local first; MulV names its pointers in the order o, m, v.
 * - lq/sq quadword copies and VU0 macro-mode operations are volatile asm statements, as in the accepted
 *   gameCamera and collision units. */#pragma cplusplus on
#pragma inline_depth(8)
#include "types.h"
#include "cmessage.h"

union V4_2BA30 {
    __int128 q; float f[4];
    V4_2BA30() {}
    V4_2BA30(const V4_2BA30& o) { V4_2BA30& refThis = *this; __int128 t; asm volatile("lq %0,0(%2)\n\tsq %0,0(%1)" : "=r"(t) : "r"(&refThis), "r"(&o) : "memory"); }
    V4_2BA30& operator=(const V4_2BA30& o) { __int128 t; asm volatile("lq %0,0(%2)\n\tsq %0,0(%1)" : "=r"(t) : "r"(this), "r"(&o) : "memory"); return *this; }
};
struct Mtx_0022BA30 {
    __int128 q[4];
    Mtx_0022BA30() {}
    Mtx_0022BA30(const Mtx_0022BA30& o) {
        const Mtx_0022BA30* src = &o; Mtx_0022BA30* d = this; __int128 qa, qb;
        __asm__ volatile("lq %0, 0(%3); lq %1, 16(%3); sq %0, 0(%2); lq %0, 32(%3); sq %1, 16(%2); lq %1, 48(%3); sq %0, 32(%2); sq %1, 48(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(src) : "memory");
    }
};
struct Bounds { V4_2BA30 mn; V4_2BA30 mx; };
typedef V4_2BA30 cVector_0022BA30;
#define cMatrix Mtx_0022BA30
typedef Bounds cBox;
struct cMessage; struct cGOBJ; struct cGobjController; struct cMovement; struct cXform; struct cXformNode;
struct cCollisionModel; struct cArray; struct cPlane; struct tBulletCollisionInfo_0022BA30;
struct cObjectId { unsigned int mId; };
#pragma push
#pragma enumsalwaysint off
namespace WDB {
enum eHitLocation { HIT_NOTHING=0, HIT_BODY=1, HIT_HEAD=2, HIT_VEST=3, HIT_TANK=4 };
enum eWpnDamageType { DMGTYPE_NORMAL=0, DMGTYPE_SHOTGUN=1, DMGTYPE_BLAST=2, DMGTYPE_FLASHBANG=3, DMGTYPE_IGNITE=4, DMGTYPE_LETHAL_GAS=5, DMGTYPE_TEAR_GAS=6, DMGTYPE_UNCONSCIOUS=7, DMGTYPE_NONE=8, DMGTYPE_KNIFE=9, DMGTYPE_SPECIAL=10, DMGTYPE_TASER=11, DMGTYPE_IMPACT_WITH_GROUND=12, DMGTYPE_KNOCKDOWN=13, DMGTYPE_COUNT=14 };
}
enum eTargetPriority { TARG_PRI_NONE=0, TARG_PRI_NON_THREAT=1, TARG_PRI_THREAT=2 };
enum eMovementState { MOVEMENT_STATIONARY=0, MOVEMENT_FAST=1, MOVEMENT_ROLLING=2, MOVEMENT_CROUCHING=3, MOVEMENT_KNEELING=4 };
enum eHealthState { HEALTH_NORMAL=0, HEALTH_WEAK=1, HEALTH_DYING=2, HEALTH_DEAD=3 };
struct cSystem_0022BA30 {
virtual ~cSystem_0022BA30();
virtual unsigned char HandleMessage(const cMessage&);
virtual cObjectId* ScriptGetObjectId();
virtual cSystem_0022BA30* ScriptGetRealObj();
virtual unsigned char IsNetworked();
virtual unsigned char SendCreated(int);
virtual void NetActivate();
virtual void NetDeactivate();
virtual void NetEnable(int);
virtual void NetDisable(int);
virtual unsigned char IsDeliverable(cMessage&);
virtual int getSOBJClassId() const;
virtual unsigned char ScriptHandleMessage(const cMessage&);
int mValidatorID; void* m_name; cObjectId mObjectId; unsigned int mNetworkID; unsigned char mbIsLocal; char pad15[3]; void* mScriptVars; void* mOwningList;
};
struct cSystemContainer : cSystem_0022BA30 {
virtual ~cSystemContainer();
virtual unsigned char HandleMessage(const cMessage&);
char mSystemList[0xC];
};
struct cGOBJ : cSystemContainer {
enum eClassID { CLASS_UNIDENTIFIED=0, CLASS_VUM_GOBJ=1, CLASS_SKM_GOBJ=2, CLASS_SKG_GOBJ=3, CLASS_PARTICLE_GOBJ=4, CLASS_SKYBOX_GOBJ=5, CLASS_LIGHT_GOBJ=6, CLASS_SETTINGS_GOBJ=7, CLASS_BOX_GOBJ=8, CLASS_CAMERA_GOBJ=9, CLASS_NODE=10, CLASS_SOUND_GOBJ=11, CLASS_SPECFX_GOBJ=12, CLASS_INTERFACE_GOBJ=13, CLASS_VUMLESS_INTERACT=14, CLASS_GAME_GOBJ=15, CLASS_NI_EVENT=16, CLASS_NILIGHT_GOBJ=17, CLASS_FIRE_GOBJ=18, CLASS_COUNT=19 };
enum eNetActivate { ACTIVATION_NO_NETWORK=0, ACTIVATION_NETWORK=1 };
virtual ~cGOBJ();
virtual unsigned char HandleMessage(const cMessage&);
virtual cSystem_0022BA30* ScriptGetRealObj();
virtual unsigned char IsNetworked();
virtual void NetActivate();
virtual void NetDeactivate();
virtual int getSOBJClassId() const;
virtual unsigned char ScriptHandleMessage(const cMessage&);
virtual void ProcessMessage(cMessage&);
virtual void Init(void*);
virtual void Load(void*);
virtual void NextFrame(float);
virtual void CriticalNextFrame(float);
virtual void UpdateMotion(float);
virtual void CriticalUpdateMotion(float);
virtual void Render();
virtual void Activate(cGOBJ::eNetActivate);
virtual void Deactivate(cGOBJ::eNetActivate);
virtual void Enable(int);
virtual void Disable(int);
virtual unsigned char IsEnabled();
virtual unsigned char HasHeadset();
virtual void SetStatus(unsigned char);
virtual unsigned char GetStatus();
virtual unsigned char IsGeneratorCreated();
virtual cArray* GetChildList();
virtual cArray* GetChildList() const;
virtual cBox* GetBBox() const;
virtual void ScaleBBox(float);
virtual void CreateXform(const cMatrix&, bool);
virtual void SetTransform(const cMatrix&);
virtual void SetRotation(const cMatrix&);
virtual void SetTranslation(const cVector_0022BA30&);
virtual void ApplyTransform(const cMatrix&);
virtual void ApplyLocalRotation(const cMatrix&);
virtual void ApplyTranslation(const cVector_0022BA30&);
virtual void SetTransform_ResetPhysics(const cMatrix&);
virtual void SetRotation_ResetPhysics(const cMatrix&);
virtual void SetTranslation_ResetPhysics(const cVector_0022BA30&);
virtual cCollisionModel* GetCollisionModel() const;
virtual cVector_0022BA30 GetLosPosition() const;
virtual cVector_0022BA30 GetTargetPosition(int) const;
virtual eTargetPriority GetTargetPriority() const;
virtual eMovementState GetMovementState();
virtual float GetSubTargetAimAdjust(int) const;
virtual int GetNumSubTargets();
virtual unsigned char IsAimed();
virtual cMatrix GetMatrix() const;
virtual cVector_0022BA30 GetTranslation() const;
virtual cVector_0022BA30 GetActivationPoint() const;
virtual cVector_0022BA30 GetCenterOfMass() const;
virtual cMatrix GetTransform_ForTeleporting() const;
virtual cMatrix GetTransform_ForCameraTracking(int&) const;
virtual cVector_0022BA30 GetCameraCollisionReferencePoint() const;
virtual cMatrix GetTransform_ForFloorTravel() const;
virtual unsigned char GetFloorPlane(cPlane&) const;
virtual void InitNetwork(bool);
virtual unsigned char ReceiveDamage(float, cGOBJ*, WDB::eHitLocation, WDB::eWpnDamageType, int*, bool, const cVector_0022BA30*);
virtual WDB::eHitLocation CheckBullet(tBulletCollisionInfo_0022BA30*);
virtual eHealthState GetHealthState() const;
virtual void Die(int, cGOBJ*, int, WDB::eWpnDamageType, const cVector_0022BA30*);
char pad2C[0x58-0x2C]; cGobjController* mController; cGOBJ* m_AllAboard;
};
struct cGobjController : cSystem_0022BA30 {
virtual ~cGobjController();
virtual cObjectId* ScriptGetObjectId();
virtual void CriticalNextFrame(float);
virtual void NextFrame(float) =0;
virtual unsigned char WantsToBeActive() const;
virtual void Activate();
virtual void Deactivate();
virtual void CleanUpAfterTeleportationOfGobj(const cVector_0022BA30&);
virtual unsigned char IsPlayer() const;
float mCurAimPct; float mCurToHitPct; cGOBJ* mCurTargetPtr; cObjectId mCurTargetId; cGOBJ* mGobj; unsigned char mForceOnRadar;
};
#pragma pop
struct Handle { cGOBJ* p; int serial;
    cGOBJ* P() const { return p; }
    bool Same() const { unsigned int id = p->mObjectId.mId; return id == (unsigned int)serial; }
};
struct LNode { int pad0; LNode* next; Handle h; };
struct It {
    LNode* n;
    It(LNode* p) : n(p) {}
    bool operator!=(const It& o) const { return n != o.n; }
    It() {}
    It operator++(int) { It r; It old = *this; n = n->next; r = old; return r; }
};
struct Tbl { char pad0[0x34]; int a; int b; int c; char pad40[0x24]; int va; int vb; int vc; };
struct tBulletCollisionInfo_0022BA30 {
    cGOBJ* owner; Mtx_0022BA30* xf; cGOBJ* target; unsigned char bC; char padD[3]; int k; float range;
    Tbl* tbl; float bias; unsigned char b20; char pad21[3]; int f24; char pad28[5]; unsigned char b2D; char pad2E[2];
    int f30; int pad34; int f38; int pad3C; float f40;
};
struct M;
struct V_0022ABC0;
struct WNode;
struct SndMsg { CMSG_HEADER; char pad[0x19C]; };

extern "C" {
extern char D_004F78DC[];
extern char D_004A6470[];
extern char D_004EF3F0[];
extern char gGameSystem[];
extern char D_004DAE30[];
#if 0 /* merge_units */
WNode* details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_2(void* l);
#endif /* merge_units */
#define details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_2(a0) ((WNode *)details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_2((a0))) /* merge_units */



#if 0 /* merge_units */
void printf(char* fmt, int n);
#endif /* merge_units */
int printf(char*, int, int, int, int, int, int, int, float, float, float, float, float, float, float, float); /* merge_units */


void* cPlaySoundMsg_ctor_cSndFxR(void* m, void* preset, cGOBJ* o);
void QueueMessage_cMessageR_cSystemP_int(void* m, void* dst, int f);
void* cFileMan_dtor(void* p, short f);
}
namespace TargetCountDiagnostic { extern "C" void printf(char* fmt, int n); }

static inline void InvRT(Mtx_0022BA30* m)
{
    if (!cMatrix_IsZeroTranslation((M*)m)) {
        V4_2BA30 t;
        cVector_ctor_cVectorR((V_0022ABC0*)&t, cMatrix_GetTranslation((M*)m));
        cVector_NegateXYZ((V_0022ABC0*)&t);
        cVector_Rotate_cMatrixR((V_0022ABC0*)&t, (M*)m);
        cMatrix_SetTranslation((M*)m, (V_0022ABC0*)&t);
    }
}
static inline It Begin(LNode* l) { It r(l->next); return r; }
static inline It End(LNode* l) { It r(l); return r; }
static inline cGOBJ* Get(Handle* h)
{
    bool ok = !h->P() || h->Same();
    if (ok) return h->p;
    return 0;
}
static inline void MulV_0022BA30(Mtx_0022BA30* m, V4_2BA30* v, V4_2BA30* o)
{
    V4_2BA30* oo = o; Mtx_0022BA30* mm = m; V4_2BA30* vv = v;
    asm volatile {
        lqc2 vf8, 0(vv)
        lqc2 vf4, 0x0(mm)
        lqc2 vf5, 0x10(mm)
        lqc2 vf6, 0x20(mm)
        lqc2 vf7, 0x30(mm)
        vmulax.xyzw ACC, vf4, vf8x
        vmadday.xyzw ACC, vf5, vf8y
        vmaddaz.xyzw ACC, vf6, vf8z
        vmaddw.xyzw vf12, vf7, vf8w
        sqc2 vf12, 0(oo)
    }
}
static inline void SubEq(V4_2BA30* o, V4_2BA30* a, V4_2BA30* b)
{
    asm volatile("lqc2 vf1,0(%1)\n\tlqc2 vf2,0(%2)\n\tvsub.xyzw vf1,vf1,vf2\n\tsqc2 vf1,0(%0)" : : "r"(o), "r"(a), "r"(b) : "memory");
}
static inline float Len_0022BA30(V4_2BA30* v)
{
    float r = 0.0f;
    int t;
    asm volatile {
        lqc2 vf1, 0(v)
        vmul.xyz vf2, vf1, vf1
        vmulax.w ACC, vf0, vf2x
        vmadday.w ACC, vf0, vf2y
        vmaddz.w vf3, vf0, vf2z
        vsqrt Q, vf3w
        vwaitq
        vaddq.x vf4, vf0, Q
        qmfc2.ni t, vf4
        mtc1 t, r
    }
    return r;
}
static inline float LenSq_0022BA30(V4_2BA30* v)
{
    float r = 0.0f;
    int t;
    asm volatile {
        lqc2 vf1, 0(v)
        vaddw.x vf3, vf0, vf0w
        vmul.xyz vf2, vf1, vf1
        vmulax.x ACC, vf3, vf2x
        vmadday.x ACC, vf3, vf2y
        vmaddz.x vf4, vf3, vf2z
        qmfc2.ni t, vf4
        mtc1 t, r
    }
    return r;
}

static inline void VScale(V4_2BA30* d, const V4_2BA30* v, float k) { __int128 t = 0; __asm__ volatile(".set noreorder; lqc2 vf1, 0x0(%1); mfc1 %0, %3; qmtc2.ni %0, vf2; vmulx.xyzw vf1, vf1, vf2x; sqc2 vf1, 0x0(%2); .set reorder" : "+r"(t) : "r"(v), "r"(d), "f"(k) : "memory"); }
static inline V4_2BA30 operator*(float k, const V4_2BA30& v) { V4_2BA30 result; VScale(&result, &v, k); return result; }
static inline V4_2BA30 operator+(const V4_2BA30& a, const V4_2BA30& b) { V4_2BA30 result; V4_2BA30* pr = &result; const V4_2BA30* pa = &a; const V4_2BA30* pb = &b; __asm__ volatile("lqc2 vf1, 0x0(%0); lqc2 vf2, 0x0(%1); vadd.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(%2)" : : "r"(pa), "r"(pb), "r"(pr) : "memory"); return result; }
static inline V4_2BA30 Center(const Bounds* b) { return 0.5f * (b->mn + b->mx); }
static inline void InvRT2(Mtx_0022BA30* m) { InvRT(m); }
static inline void InvRT3(Mtx_0022BA30* m) { InvRT2(m); }static inline void InvRT4(Mtx_0022BA30* m) { InvRT3(m); }
static inline void InvRT5(Mtx_0022BA30* m) { InvRT4(m); }

extern "C" void CheckBulletCollisions(tBulletCollisionInfo_0022BA30* self)
{
    char* w = D_004F78DC;
    It it = Begin((LNode*)details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_2(w + 4));
    It end = End((LNode*)details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_2(w + 4));
    int n = 0;
    bool done;
    cGOBJ* objs[20];
    float dists[20];
    Mtx_0022BA30 m(*self->xf);
    V4_2BA30 pos;
    V4_2BA30 ext;

    cMatrix_InvertRot((M*)&m);
    InvRT5(&m);
    for (; it != end; it++) {
        cGOBJ* o = Get(&it.n->h);
        Bounds* b;
        if (o && o != self->owner) {
        b = o->GetBBox();
        if (b) {
            bool hit;
            float y;
            float len;
            if (o == self->target)
                pos = o->GetTargetPosition(self->k);
            else
                pos = o->GetCenterOfMass();
            MulV_0022BA30(&m, &pos, &pos);
            hit = 0;
            y = pos.f[1];
            ext = Center(b);
            SubEq(&ext, &ext, &b->mn);
            len = Len_0022BA30(&ext);
            if (!(y <= 0.0f) && y - len < self->range) {
                pos.f[1] = 0.0f;
                hit = LenSq_0022BA30(&pos) < len * len;
            }
            if (hit) {
                if (n < 20) {
                    objs[n] = o;
                    dists[n] = y;
                    n++;
                } else {
                    TargetCountDiagnostic::printf(D_004A6470, n);
                }
            }
        }
        }
    }
    self->f30 = 0;
    done = 0;
    self->f38 = 0;
    while (!done) {
        int best = -1;
        int i;
        for (i = 0; i < n; i++) {
            if (objs[i]) {
                if (best < 0 || dists[i] < dists[best]) best = i;
            }
        }
        if (best < 0) {
            done = 1;
        } else {
            cGOBJ* o = objs[best];
            WDB::eHitLocation r = WDB::HIT_NOTHING;
            if (o != self->target || self->bC) {
                self->f40 = 0.0f;
                if (!self->b20) {
                    int v;
                    Tbl* t = self->tbl;
                    float d = self->bias + dists[best];
                    v = t->vb;
                    if (!(d <= (float)t->a)) {
                        float num, den, frac;
                        if (!(d <= (float)t->b)) {
                            frac = d - (float)t->b;
                            num = (float)(t->vc - t->va);
                            den = (float)(t->c - t->b);
                        } else if (!(d <= (float)t->a)) {
                            num = (float)(t->va - t->vb);
                            den = (float)(t->b - t->a);
                            frac = d - (float)t->a;
                        }
                        v = (int)((float)v + num * frac / den);
                    }
                    self->f40 = (float)v;
                }
                r = o->CheckBullet(self);
            }
            if (r != WDB::HIT_NOTHING) {
                if (self->f24 <= 0) done = 1;
            } else if (o->mController && o->mController->IsPlayer() && o->mController->mbIsLocal && !self->b20 && !self->b2D) {
                SndMsg msg;
                void* pre = D_004EF3F0;
                cPlaySoundMsg_ctor_cSndFxR(&msg, pre, o);
                msg.kind = 1;
                QueueMessage_cMessageR_cSystemP_int(&msg, gGameSystem, 1);
                msg.vtable = D_004DAE30;
                cFileMan_dtor((char*)&msg + 0x114, -1);
                cFileMan_dtor((char*)&msg + 0x78, -1);
                cMessage_dtor(&msg, 0);
            }
            objs[best] = 0;
        }
    }
}
#undef details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_2 /* merge_units */
static inline void merge_flush_func_0022BA30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022BA30 */
#undef cMatrix

/* merge_units: begin func_0022C0A0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose01_types.h"

struct World;
#if 0 /* merge_units */
extern struct World* g_Hud;
#endif /* merge_units */
#define g_Hud (*(struct World **)&g_Hud) /* merge_units */



#if 0 /* merge_units */
extern MarkerTarget* cGOBJ_SOBJ_convert(void*);
#endif /* merge_units */
void* cGOBJ_SOBJ_convert(void* p); /* merge_units */




extern int Global_ClearRadarBlip(MarkerTarget*);
extern void Global_SetWaypoint(MarkerTarget*);
extern int cHudTargetManager_Remove(void*, int*, int);
extern void cHudTargetManager_SetWaypoint(void*, MarkerTarget*);

int Script_SetWaypoint(ScriptArg* args) { extern MarkerTarget* cGOBJ_SOBJ_convert(void*); /* merge_units */
    Global_SetWaypoint(cGOBJ_SOBJ_convert(args[0].p));
    return 0;
}

void Global_SetWaypoint(MarkerTarget* obj) {
    cHudTargetManager_SetWaypoint(((GameUI*)g_Hud)->markerMgr, obj);
}

int Script_ClearRadarBlip(ScriptArg* args) { extern MarkerTarget* cGOBJ_SOBJ_convert(void*); /* merge_units */
    Global_ClearRadarBlip(cGOBJ_SOBJ_convert(args[0].p));
    return 0;
}

int Global_ClearRadarBlip(MarkerTarget* obj) {
    return cHudTargetManager_Remove(((GameUI*)g_Hud)->markerMgr, &obj->markerKey, 0);
}
#undef g_Hud /* merge_units */
static inline void merge_flush_func_0022C0A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022C0A0 */

/* merge_units: begin func_0022C140 */
#pragma push /* merge_units */
typedef union ScriptArg_0022C140 { int i; float f; void* p; } ScriptArg_0022C140;

extern void* cGOBJ_SOBJ_convert(void* p);

#if 0 /* merge_units */
extern void SetRadarBlip_cGOBJP_float(void* obj, float value);
#endif /* merge_units */
int SetRadarBlip_cGOBJP_float(MarkerTarget* obj, int a1, int a2, int a3, int t0, int t1, int t2, int t3, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19); /* merge_units */



/* Script native: sets a radar blip value on the resolved object. */
int Script_SetRadarBlip_2(ScriptArg_0022C140* args)
{ extern void SetRadarBlip_cGOBJP_float(void* obj, float value); /* merge_units */
    ScriptArg_0022C140 value[1];
    value[0].i = args[1].i;
    SetRadarBlip_cGOBJP_float(cGOBJ_SOBJ_convert(args[0].p), value[0].f);
    return 0;
}
static inline void merge_flush_func_0022C140(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022C140 */

/*
 * SFOGame/Source/targetManager: 16 files, 0022C180-0022D4F0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0022C180 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern GameUI* g_Hud;
#endif /* merge_units */
#define g_Hud (*(GameUI **)&g_Hud) /* merge_units */



#if 0 /* merge_units */
extern MarkerTarget* cGOBJ_SOBJ_convert(void*);
#endif /* merge_units */


extern int SetRadarBlip_cGOBJP(MarkerTarget*);
extern int printf(char*, int, int, int, int, int, int, int, float, float, float, float, float, float, float, float);
extern int cHudTargetManager_Add(void*, int*, int);

int Script_SetRadarBlip(ScriptArg* args) { extern MarkerTarget* cGOBJ_SOBJ_convert(void*); /* merge_units */
    SetRadarBlip_cGOBJP(cGOBJ_SOBJ_convert(args[0].p));
    return 0;
}

/* Prints the deprecation message "******* Don't use this function, Use SetRadarBlip( gobj )\n", then sets the blip. */
int SetRadarBlip_cGOBJP_float(MarkerTarget* obj, int a1, int a2, int a3, int t0, int t1, int t2, int t3, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19) {
    printf("******* Don't use this function, Use SetRadarBlip( gobj )\n", a1, a2, a3, t0, t1, t2, t3, f12, f13, f14, f15, f16, f17, f18, f19);
    return SetRadarBlip_cGOBJP(obj);
}

int SetRadarBlip_cGOBJP(MarkerTarget* obj) {
    return cHudTargetManager_Add(g_Hud->markerMgr, &obj->markerKey, 1);
}
#undef g_Hud /* merge_units */
static inline void merge_flush_func_0022C180(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022C180 */

/* merge_units: begin func_0022C210 */
#pragma push /* merge_units */
#pragma cplusplus on

struct Ctl_0022C210 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12();
    virtual int Active(); /* 0x54 */
};
struct Tgt_0022C210 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E();
    virtual unsigned char Kind(); /* 0xC4 */
    int pad4[2];
    int id;
    char p10[0x2C - 0x10];
    bool x2C; bool x2D; bool x2E; char p2F;
    char p30[0x58 - 0x30];
    Ctl_0022C210* x58;
    bool Alive() { return x2D && x2C && !x2E; }
};
struct Hnd_0022C210 { Tgt_0022C210* p; int id; };
static inline Tgt_0022C210* HGet2(Hnd_0022C210* h) {
    bool ok = !h->p || h->p->id == h->id;
    return ok ? h->p : 0;
}
static inline bool IdEq_0022C210(Tgt_0022C210* p, Hnd_0022C210* h) { return p->id == h->id; }
static inline Tgt_0022C210* HGet_0022C210(Hnd_0022C210* h) {
    bool ok = !h->p || IdEq_0022C210(h->p, h);
    return ok ? h->p : 0;
}
struct WNode_0022C210 { WNode_0022C210* prev; WNode_0022C210* next; Hnd_0022C210 h; };
struct Player { char p[0xC8]; Hnd_0022C210 lock; };
struct World_0022C210 { char p[0x90]; char markers[1]; };
struct WL { int x0; int list; };

extern "C" {
#if 0 /* merge_units */
extern World_0022C210* g_Hud;
#endif /* merge_units */
#define g_Hud (*(World_0022C210 **)&g_Hud) /* merge_units */


#if 0 /* merge_units */
WNode_0022C210* details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_2(void* l);
#endif /* merge_units */
namespace mu_func_0022C210 { extern "C" WNode_0022C210* details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_2(void* l); } /* merge_units */
#define details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_2 mu_func_0022C210::details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_2 /* merge_units */


int cHudTargetManager_Add(void* mgr, int* key, int f);


void cPlayerControls_Untarget(Player* p, Tgt_0022C210* t);
int cHudTargetManager_Remove(void* mgr, int* key, int f);
}

extern "C" void SeedPlayerLos(Tgt_0022C210* self, Player* pl)
{
    void* mgr;
    WL* wl = (WL*)D_004F78DC;
    WNode_0022C210* it = details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_2(&wl->list)->next;
    WNode_0022C210* end = details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_2(&wl->list);
    mgr = g_Hud->markers;
    for (; it != end; it = it->next) {
        Hnd_0022C210* h = &it->h;
        Tgt_0022C210* t = HGet_0022C210(h);
        if (!t || t == self) continue;
        bool active = false;
        if (t->x58 && t->x58->Active()) active = true;
        if (active) {
            cHudTargetManager_Add(mgr, &t->id, 0);
        } else if (HGet2(&pl->lock) == t || t->Kind() == 2) {
            if (t->Alive()) {
                cHudTargetManager_Add(mgr, &t->id, 0);
            } else {
                cPlayerControls_Untarget(pl, t);
                cHudTargetManager_Remove(mgr, &t->id, 0);
            }
        } else if ((unsigned char)t->Kind() == 0) {
            cPlayerControls_Untarget(pl, t);
            cHudTargetManager_Remove(mgr, &t->id, 0);
        }
    }
}
#undef g_Hud /* merge_units */
#undef details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_2 /* merge_units */
static inline void merge_flush_func_0022C210(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022C210 */

/* merge_units: begin func_0022C440 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
int cScriptBase_registerField(int, char *, int, int);
extern int int_SOBJ_classId;
extern int float_SOBJ_classId;
extern int TargSettings_SOBJClassId;

void TargSettings_SOBJ_init(int arg0) {
    cScriptBase_registerField(TargSettings_SOBJClassId, "maxDist", arg0, float_SOBJ_classId);
    cScriptBase_registerField(TargSettings_SOBJClassId, "distFactor", arg0 + 4, float_SOBJ_classId);
    cScriptBase_registerField(TargSettings_SOBJClassId, "freshFactor", arg0 + 8, float_SOBJ_classId);
    cScriptBase_registerField(TargSettings_SOBJClassId, "angFactor", arg0 + 0xC, float_SOBJ_classId);
    cScriptBase_registerField(TargSettings_SOBJClassId, "pitchFactor", arg0 + 0x10, float_SOBJ_classId);
    cScriptBase_registerField(TargSettings_SOBJClassId, "zoneFactor", arg0 + 0x14, float_SOBJ_classId);
    cScriptBase_registerField(TargSettings_SOBJClassId, "zone1MaxDist", arg0 + 0x18, float_SOBJ_classId);
    cScriptBase_registerField(TargSettings_SOBJClassId, "zone1MinAng", arg0 + 0x1C, float_SOBJ_classId);
    cScriptBase_registerField(TargSettings_SOBJClassId, "zone2MinAng", arg0 + 0x20, float_SOBJ_classId);
    cScriptBase_registerField(TargSettings_SOBJClassId, "zone3MinAng", arg0 + 0x24, float_SOBJ_classId);
    cScriptBase_registerField(TargSettings_SOBJClassId, "extraLosFrames", arg0 + 0x28, int_SOBJ_classId);
    cScriptBase_registerField(TargSettings_SOBJClassId, "autoMinAng", arg0 + 0x2C, float_SOBJ_classId);
    cScriptBase_registerField(TargSettings_SOBJClassId, "autoMaxDist", arg0 + 0x30, float_SOBJ_classId);
    cScriptBase_registerField(TargSettings_SOBJClassId, "autoPrevClamp", arg0 + 0x34, float_SOBJ_classId);
    cScriptBase_registerField(TargSettings_SOBJClassId, "debugDisplay", arg0 + 0x38, int_SOBJ_classId);
}
static inline void merge_flush_func_0022C440(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022C440 */

/* merge_units: begin func_0022C640 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


extern char D_004F78E8[];

int TargSettings_SOBJ_getClassId(void) {
    return (int)D_004F78E8;
}
static inline void merge_flush_func_0022C640(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022C640 */

/* merge_units: begin func_0022C650 */
#pragma push /* merge_units */
#pragma cplusplus on
/* cTargetManager_AddGobj: add an actor to the visibility registry (30 slots + handle list) */
struct Pt1TvActor { char pad0[0xC]; int serial; };
struct Pt1TvHandle { Pt1TvActor* target; int serial; };
struct Pt1TvIt { void* p; };
struct Pt1TvReg {
    char pad0[0x98];
    Pt1TvActor* slots[30];
    char pad110[0x11C - 0x110];
    char list[4];
    char sentinel[4];
};
#if 0 /* merge_units */
extern "C" void std_list_deleter_cSafePtr_cGOBJ_insert(Pt1TvIt* out, void* list, Pt1TvIt* pos, Pt1TvHandle* h);
#endif /* merge_units */
namespace mu_func_0022C650 { extern "C" void std_list_deleter_cSafePtr_cGOBJ_insert(Pt1TvIt* out, void* list, Pt1TvIt* pos, Pt1TvHandle* h); } /* merge_units */
#define std_list_deleter_cSafePtr_cGOBJ_insert mu_func_0022C650::std_list_deleter_cSafePtr_cGOBJ_insert /* merge_units */


extern "C" int cTargetManager_AddGobj(Pt1TvReg* r, Pt1TvActor* a)
{
    for (int i = 0; i < 30; i++)
        if (r->slots[i] == a)
            return 0;
    for (int i = 0; i < 30; i++) {
        if (!r->slots[i]) {
            Pt1TvIt res;
            Pt1TvIt pos;
            int none;
            Pt1TvHandle h;
            r->slots[i] = a;
            h.serial = -1;
            h.target = a;
            h.serial = *(a ? &a->serial : (none = -1, &none));
            pos.p = r->sentinel;
            std_list_deleter_cSafePtr_cGOBJ_insert(&res, r->list, &pos, &h);
            return 1;
        }
    }
    return 0;
}
#undef std_list_deleter_cSafePtr_cGOBJ_insert /* merge_units */
static inline void merge_flush_func_0022C650(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022C650 */

/* merge_units: begin func_0022C720 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)

struct Tgt_0022C720 { char p[0xC]; int id; };
static inline int IdOf(Tgt_0022C720* a) { int none; return *(a ? &a->id : (none = -1, &none)); }
struct HndT_0022C720 {
    Tgt_0022C720* p; int id;
    HndT_0022C720(Tgt_0022C720* a) { id = -1; p = a; id = IdOf(a); }
};
struct Pred_0022C720 { Eq op; HndT_0022C720* value; Pred_0022C720(const Eq& o, const HndT_0022C720& v) : op(o) { value = (HndT_0022C720*)&v; } };
struct RList_0022C720 { int count; void* head; };

struct Pair { char p[8]; int a; int b; };
struct PNode { PNode* prev; PNode* next; Pair v; };
struct PIt { PNode* n; };
struct PList { int size; PNode* sprev; PNode* first; };
struct NEq {};
struct NPred { NEq op; Pair* value; NPred(const NEq& o, Pair& v) : op(o) { value = &v; } };

struct Cell { int a; int b; char p8[5]; unsigned char flag; char pE[2];
    void Clear() { b = 0; a = 0; flag = 0; } };

struct TVis {
    char p0[0x20];
    Cell* rows[30];
    int slots[30];
    PList pairs;
    RList_0022C720 recent;
};

extern "C" {
#if 0 /* merge_units */
int cTargetManager_FindGobj(TVis* s, Tgt_0022C720* t);
#endif /* merge_units */
struct S22D380; /* merge_units */
int cTargetManager_FindGobj(S22D380* s, int v); /* merge_units */
namespace mu_func_0022C720 { extern "C" int cTargetManager_FindGobj(TVis* s, Tgt_0022C720* t); } /* merge_units */
#define cTargetManager_FindGobj mu_func_0022C720::cTargetManager_FindGobj /* merge_units */





#if 0 /* merge_units */
void std_list_imp_cSafePtr_cGOBJ_remove_if(RList_0022C720* l, Pred_0022C720 p);
#endif /* merge_units */
struct List22D740; /* merge_units */
struct Pred22D740; /* merge_units */
namespace mu_func_0022C720 { extern "C" void std_list_imp_cSafePtr_cGOBJ_remove_if(RList_0022C720* l, Pred_0022C720 p); } /* merge_units */
#define std_list_imp_cSafePtr_cGOBJ_remove_if mu_func_0022C720::std_list_imp_cSafePtr_cGOBJ_remove_if /* merge_units */



#if 0 /* merge_units */
PIt* std_list_deleter_LosReqElem_generic_iterator_ctor(PIt* it, PNode* n);
#endif /* merge_units */
Word* std_list_deleter_LosReqElem_generic_iterator_ctor(Word* self, int value); /* merge_units */
namespace mu_func_0022C720 { extern "C" PIt* std_list_deleter_LosReqElem_generic_iterator_ctor(PIt* it, PNode* n); } /* merge_units */
#define std_list_deleter_LosReqElem_generic_iterator_ctor mu_func_0022C720::std_list_deleter_LosReqElem_generic_iterator_ctor /* merge_units */





#if 0 /* merge_units */
PNode* std_list_deleter_LosReqElem_tail(PList* l);
#endif /* merge_units */
void* std_list_deleter_LosReqElem_tail(char* self); /* merge_units */
namespace mu_func_0022C720 { extern "C" PNode* std_list_deleter_LosReqElem_tail(PList* l); } /* merge_units */
#define std_list_deleter_LosReqElem_tail mu_func_0022C720::std_list_deleter_LosReqElem_tail /* merge_units */





#if 0 /* merge_units */
PNode* details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_5(void* n);
#endif /* merge_units */
void* details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_5(void* self); /* merge_units */
namespace mu_func_0022C720 { extern "C" PNode* details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_5(void* n); } /* merge_units */
#define details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_5 mu_func_0022C720::details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_5 /* merge_units */





#if 0 /* merge_units */
void std_list_imp_LosReqElem_remove_if(PList* l, NPred p);
#endif /* merge_units */
struct List22D650; /* merge_units */
struct NamePred22D650; /* merge_units */
void std_list_imp_LosReqElem_remove_if(List22D650* self, NamePred22D650 pred); /* merge_units */
namespace mu_func_0022C720 { extern "C" void std_list_imp_LosReqElem_remove_if(PList* l, NPred p); } /* merge_units */
#define std_list_imp_LosReqElem_remove_if mu_func_0022C720::std_list_imp_LosReqElem_remove_if /* merge_units */



}

static inline PNode* PBegin(PList* l) { return details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_5(&l->sprev)->next; }
static inline PNode* PEnd(PList* l) { PIt t; std_list_deleter_LosReqElem_generic_iterator_ctor(&t, std_list_deleter_LosReqElem_tail(l)); return t.n; }

extern "C" int cTargetManager_RemoveGobj(TVis* self, Tgt_0022C720* t)
{
    int slot = cTargetManager_FindGobj(self, t);
    if (slot >= 0) {
    {
        int n = 0x1D - slot;
        Cell* c = self->rows[slot];
        for (int j = 0; j < n; j++) { c->Clear(); c++; }
    }
    for (int i = 0; i < slot; i++) self->rows[i][slot - i - 1].Clear();
    self->slots[slot] = 0;
    { Eq eq; HndT_0022C720 h(t); std_list_imp_cSafePtr_cGOBJ_remove_if(&self->recent, Pred_0022C720(eq, h)); }
    for (PNode* it = PBegin(&self->pairs); it != PEnd(&self->pairs); it = it->next) {
        if (slot == it->v.a || slot == it->v.b) {
            { NEq eq; std_list_imp_LosReqElem_remove_if(&self->pairs, NPred(eq, it->v)); }
            break;
        }
    }
    return 1;
    }
    return 0;
}
#undef cTargetManager_FindGobj /* merge_units */
#undef std_list_imp_cSafePtr_cGOBJ_remove_if /* merge_units */
#undef std_list_deleter_LosReqElem_generic_iterator_ctor /* merge_units */
#undef std_list_deleter_LosReqElem_tail /* merge_units */
#undef details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_5 /* merge_units */
#undef std_list_imp_LosReqElem_remove_if /* merge_units */
static inline void merge_flush_func_0022C720(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022C720 */

/* merge_units: begin func_0022CAE0 */
#pragma push /* merge_units */
Word* std_list_deleter_LosReqElem_generic_iterator_ctor(Word* self, int value) {
    self->value = value;
    return self;
}

void* std_list_deleter_LosReqElem_tail(char* self) {
    return self + 4;
}

void* details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_5(void* self) {
    return self;
}
static inline void merge_flush_func_0022CAE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022CAE0 */

/* merge_units: begin func_0022CB10 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vslot_pad.h"
#pragma always_inline on
#pragma inline_depth(8)
struct V_0022CB10 {
    float x, y, z, w;
    V_0022CB10() {}
    V_0022CB10(const V_0022CB10& o) { __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(&o)); asm { sq t, 0(this) } }
    V_0022CB10& operator=(const V_0022CB10& o) { V_0022CB10* d = this; const V_0022CB10* s = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=&r"(t) : "r"(s), "r"(d) : "memory"); return *this; }
    static void VU0Subtract(V_0022CB10& vecOut, const V_0022CB10& vecIn0, const V_0022CB10& vecIn1) { __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(&vecOut), "r"(&vecIn0), "r"(&vecIn1) : "memory"); }
    V_0022CB10 operator-(const V_0022CB10& vector) const { V_0022CB10 result; VU0Subtract(result, *this, vector); return result; }
    float LenSq() const {
        int t; float r = 0.0f;
        __asm__ volatile("lqc2 $vf1, 0x0(%2); vaddw.x $vf3, $vf0, $vf0w; vmul.xyz $vf2, $vf1, $vf1; vmulax.x $ACC, $vf3, $vf2x; vmadday.x $ACC, $vf3, $vf2y; vmaddz.x $vf4, $vf3, $vf2z; qmfc2.ni %1, $vf4; mtc1 %1, %0" : "+f"(r), "=&r"(t) : "r"(this) : "memory");
        return r;
    }
    void Normalize() { __asm__ volatile("lqc2 $vf1, 0x0(%0); vmul.xyz $vf2, $vf1, $vf1; vmulax.w $ACC, $vf0, $vf2x; vmadday.w $ACC, $vf0, $vf2y; vmaddz.w $vf3, $vf0, $vf2z; vrsqrt $Q, $vf0w, $vf3w; vwaitq; vmulq.xyz $vf1, $vf1, $Q; sqc2 $vf1, 0x0(%0)" : : "r"(this) : "memory"); }
    void Scale(float k) { V_0022CB10* d = this; const V_0022CB10* s = this; __int128 t = 0; __asm__ volatile(".set noreorder; lqc2 $vf1, 0x0(%2); mfc1 %0, %3; qmtc2.ni %0, $vf2; vmulx.xyzw $vf1, $vf1, $vf2x; sqc2 $vf1, 0x0(%1); .set reorder" : "+r"(t) : "r"(d), "r"(s), "f"(k) : "memory"); }
} __attribute__((aligned(16)));

struct Entry { int time; int interval; int result; unsigned char c; unsigned char pending; };
struct Ctl_0022CB10 {
    VPAD16(a) VPAD2(b) virtual void c18();
    virtual int Active();
};
struct Obj_0022CB10 {
    VPAD32(a) VPAD8(b) VPAD4(c) virtual void o44();
    virtual V_0022CB10 GetPos();
    char pad4[0x10]; unsigned char b14; char pad15[0x37]; int f4C; char pad50[8]; Ctl_0022CB10* ctl;
};
struct Svc { virtual void s0(); virtual void Send(void* m); };
struct Vis {
    virtual void v0(); virtual void Send(void* m);
    char pad4[0x1C]; Entry* rows[0x3C]; char map[4]; char end[4];
};
struct VP { float x, y, z, w; } __attribute__((aligned(16)));
struct HitSub { VP v[3]; V_0022CB10 n; unsigned char b40; char b41; unsigned char b42; char pad43[0x1D]; int f60; int f64; void Init() { HitSub* q = this; VP* i = q->v; VP* e = q->v + 3; do { i++; } while (i != e); q->b40 = 0; q->b42 = 0; q->f60 = 0; q->f64 = 0; } HitSub* InitR() { HitSub* q = this; VP* i = q->v; VP* e = q->v + 3; do { i++; } while (i != e); q->b40 = 0; q->b42 = 0; q->f60 = 0; q->f64 = 0; return q; } };
struct HitRes { unsigned char hit; char pad1[0xF]; V_0022CB10 pos; HitSub s; int res; char pad94[0xC]; HitSub* Init() { HitRes* p = this; return p->s.InitR(); } };
struct RayMsg { void* vt; char base[0x20]; void* f24; int* f28; HitRes* res; V_0022CB10 start; V_0022CB10 end; Obj_0022CB10* pl; Obj_0022CB10* cl; int f58; unsigned char b5C; RayMsg() {} RayMsg(void* o, int* r, HitRes* h, const V_0022CB10& s, const V_0022CB10& en, Obj_0022CB10* p, Obj_0022CB10* c, int f, unsigned char bb); };
struct HS2 { char pad[0x70]; void Touch() { HS2* q = this; if (q) q = 0; } };
struct HR2 { char pad[0x20]; HS2 s; char tail[0x10]; };
struct ResMsg { void* vt; char base[0x20]; char pad24[0xC]; HR2 res; };
struct Key { Entry* e; int result; int lo; int hi; Key(Entry* a, int b, int c, int d) { e = a; result = b; lo = c; hi = d; } };

extern "C" {
extern int nDevices_mFrameTicks;extern char cLosManager_cCollisionModelList_Game_mSystemName[];
extern char cLosRequestMessage_mName[]; extern char cLosResultReadyMessage_mName[];extern char cLosResultReadyMessage_vtable[];
#if 0 /* merge_units */
int cTargetManager_FindGobj(Vis* v, Obj_0022CB10* o);
#endif /* merge_units */
struct S22D380; /* merge_units */
namespace mu_func_0022CB10 { extern "C" int cTargetManager_FindGobj(Vis* v, Obj_0022CB10* o); } /* merge_units */
#define cTargetManager_FindGobj mu_func_0022CB10::cTargetManager_FindGobj /* merge_units */

}
extern "C" {



#if 0 /* merge_units */
Svc* cSystemContainer_GetSystem(void* a, void* b);
#endif /* merge_units */
namespace mu_func_0022CB10 { extern "C" Svc* cSystemContainer_GetSystem(void* a, void* b); } /* merge_units */
#define cSystemContainer_GetSystem mu_func_0022CB10::cSystemContainer_GetSystem /* merge_units */

#if 0 /* merge_units */
int Actor_GetRegionTrackedRef(Obj_0022CB10* o);
#endif /* merge_units */
namespace mu_func_0022CB10 { extern "C" int Actor_GetRegionTrackedRef(Obj_0022CB10* o); } /* merge_units */
#define Actor_GetRegionTrackedRef mu_func_0022CB10::Actor_GetRegionTrackedRef /* merge_units */

#if 0 /* merge_units */
int Word_GetValue(int x);
#endif /* merge_units */
namespace mu_func_0022CB10 { extern "C" int Word_GetValue(int x); } /* merge_units */
#define Word_GetValue mu_func_0022CB10::Word_GetValue /* merge_units */

#if 0 /* merge_units */
int TrackedRef_GetIfValid(int x);
#endif /* merge_units */
namespace mu_func_0022CB10 { extern "C" int TrackedRef_GetIfValid(int x); } /* merge_units */
#define TrackedRef_GetIfValid mu_func_0022CB10::TrackedRef_GetIfValid /* merge_units */

#if 0 /* merge_units */
int LosProvider_Get_1AE360(Svc* s);
#endif /* merge_units */
namespace mu_func_0022CB10 { extern "C" int LosProvider_Get_1AE360(Svc* s); } /* merge_units */
#define LosProvider_Get_1AE360 mu_func_0022CB10::LosProvider_Get_1AE360 /* merge_units */

#if 0 /* merge_units */
void LosProvider_SeedRegion(int a, int b);
#endif /* merge_units */
namespace mu_func_0022CB10 { extern "C" void LosProvider_SeedRegion(int a, int b); } /* merge_units */
#define LosProvider_SeedRegion mu_func_0022CB10::LosProvider_SeedRegion /* merge_units */

int cAreaEffect_LOS_Obscured(V_0022CB10* a, V_0022CB10* b, HitSub* s);
void cLosResult_ctor_cLosResultR(void* d, HitRes* r);
void std_list_deleter_LosReqElem_insert(void* out, void* map, void* it, const Key* k);
void cMessage_ctor_cMessageNameR(void* m, void* type);
void* cMessage_dtor(void* m, short flags);
}

inline RayMsg::RayMsg(void* o, int* r, HitRes* h, const V_0022CB10& s, const V_0022CB10& en, Obj_0022CB10* p, Obj_0022CB10* c, int f, unsigned char bb) { char b2 = bb; RayMsg* m = this; cMessage_ctor_cMessageNameR(m, cLosRequestMessage_mName); m->vt = cLosRequestMessage_vtable; m->f24 = o; m->f28 = r; m->res = h; m->start = s; m->end = en; m->pl = p; m->cl = c; m->f58 = f; m->b5C = b2; m->start.w = 1.0f; m->end.w = 0.0f; }
static inline bool IsActive(Obj_0022CB10* o)
{
    bool r = 0;
    if (o->ctl && o->ctl->Active()) r = 1;
    return r;
}
static inline void Insert(void* it, void* map, void* end, const Key& k) { std_list_deleter_LosReqElem_insert(it, map, end, &k); }

namespace mu_func_0022CB10 { extern "C" /* merge_units */
int cTargetManager_IsLosBlocked(Vis* self, Obj_0022CB10* a, Obj_0022CB10* b, int delay, bool force)
{
    int out;
    char it1[4];
    void* end1;
    char it2[4];
    void* end2;
    int lo;
    int hi;
    int ret;
    Entry* e;
    int now;
    Svc* svc;

    lo = cTargetManager_FindGobj(self, a);
    hi = cTargetManager_FindGobj(self, b);
    ret = 0;
    if (lo < 0 || hi < 0) return ret;
    if (lo == hi) return ret;
    if (IsActive(a) && IsActive(b)) return ret;
    if (hi < lo) { int t = lo; lo = hi; hi = t; }
    e = &self->rows[lo][hi - lo - 1];
    now = nDevices_mFrameTicks;
    if (force || (!e->pending && e->time - 20 < now)) {
        if ((IsActive(b) && b->b14) || (IsActive(a) && !a->b14)) {
            Obj_0022CB10* t = a; a = b; b = t;
        }
        V_0022CB10 posB = b->GetPos();
        V_0022CB10 posA = a->GetPos();
        V_0022CB10 dir = posB - posA;
        svc = cSystemContainer_GetSystem(gGameSystem, cLosManager_cCollisionModelList_Game_mSystemName);
        int* gp = &cHuman_mSubclassId;
        int id = *gp;
        if (a->f4C == id) {
            int h = TrackedRef_GetIfValid(Word_GetValue(Actor_GetRegionTrackedRef(a)));
            if (h) LosProvider_SeedRegion(LosProvider_Get_1AE360(svc), h);
        }
        force = 1;
        if (!force) {
            RayMsg ma(self, &out, 0, posA, dir, a, b, 4, 2);
            RayMsg* m = &ma;
            e->pending = 1;
            svc->Send(&ma);
            Insert(it1, self->map, (end1 = self->end, &end1), Key(e, out, lo, hi));
            ma.vt = cLosRequestMessage_vtable;
            cMessage_dtor(m, 0);
        } else if (now - delay >= e->interval) {
            HitRes r;
            int hit = cAreaEffect_LOS_Obscured(&posA, &posB, r.Init());
            if (hit) {
                e->result = hit;
                e->c = 0;
                e->pending = 0;
                e->time = nDevices_mFrameTicks + 40;
            } else {
                dir.Normalize();
                dir.Scale(250.0f);
                RayMsg mb;
                RayMsg* m = &mb;
                cMessage_ctor_cMessageNameR(m, cLosRequestMessage_mName);
                m->vt = cLosRequestMessage_vtable;
                m->f24 = 0;
                m->f28 = 0;
                m->res = &r;
                m->start = posA;
                m->end = dir;
                m->pl = a;
                m->cl = b;
                m->f58 = 4;
                m->b5C = 0;
                m->start.w = 1.0f;
                m->end.w = 0.0f;
                svc->Send(&mb);
                out = 0;
                r.res = out;
                if (r.hit) {
                    float l1 = (r.pos - posA).LenSq();
                    if (!(l1 <= (posB - posA).LenSq())) r.hit = 0;
                }
                ResMsg mr;
                ResMsg* q = &mr;
                cMessage_ctor_cMessageNameR(q, cLosResultReadyMessage_mName);
                q->vt = cLosResultReadyMessage_vtable;
                cLosResult_ctor_cLosResultR(&q->res, &r);
                { void* en = self->end; e->pending = 1; Insert(it2, self->map, (end2 = en, &end2), Key(e, out, lo, hi)); }
                self->Send(q);
                { void* vt = cLosResultReadyMessage_vtable; HS2* hs = &mr.res.s; mr.vt = vt; hs->Touch(); }
                cMessage_dtor(q, 0);
                mb.vt = cLosRequestMessage_vtable;
                cMessage_dtor(&mb, 0);
            }
        }
    }
    if (now - delay < e->interval) ret = 0;
    else if (now < e->time) ret = e->result;
    return ret;
}
} /* merge_units */
#define cTargetManager_IsLosBlocked mu_func_0022CB10::cTargetManager_IsLosBlocked /* merge_units */
#undef cTargetManager_FindGobj /* merge_units */
#undef cSystemContainer_GetSystem /* merge_units */
#undef Actor_GetRegionTrackedRef /* merge_units */
#undef Word_GetValue /* merge_units */
#undef TrackedRef_GetIfValid /* merge_units */
#undef LosProvider_Get_1AE360 /* merge_units */
#undef LosProvider_SeedRegion /* merge_units */
#undef cTargetManager_IsLosBlocked /* merge_units */
static inline void merge_flush_func_0022CB10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022CB10 */

/* merge_units: begin func_0022D1F0 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct TargetSlot_D1F0 { int unk0; int unk4; int unk8; unsigned char unkC; unsigned char unkD; } TargetSlot_D1F0;

struct Name_D1F0 { int id; bool operator==(const Name_D1F0& o) const { return id == o.id; } };
struct Msg_D1F0 {
    char p0[0x30];
    unsigned char hit;
    char p31[0xB4 - 0x31];
    int* pB4;
    char pB8[0xC0 - 0xB8];
    int reqId;
};
struct ReqElem_D1F0 { TargetSlot_D1F0* elem; int id; int p8; int pC; };
struct Node_D1F0 { Node_D1F0* prev; Node_D1F0* next; ReqElem_D1F0 v; };
struct List_D1F0 { int size; Node_D1F0* sentPrev; Node_D1F0* first; };
struct It_D1F0 { Node_D1F0* p; };
struct EqualTo_D1F0 { };

struct Binder_D1F0 {
    EqualTo_D1F0 op;
    const ReqElem_D1F0* value;
    Binder_D1F0(const EqualTo_D1F0& x, const ReqElem_D1F0& y) : op(x), value(&y) {}
};
static inline Binder_D1F0 Bind2nd_D1F0(const EqualTo_D1F0& op, const ReqElem_D1F0& x) { return Binder_D1F0(op, x); }
static inline void SetMin_D1F0(int& a, const int& b) { if (b < a) a = b; }
struct TM_D1F0 { char p0[0x110]; List_D1F0 pending; };

extern "C" {
Name_D1F0* cMessage_Name(Msg_D1F0* m);
#if 0 /* merge_units */
extern Name_D1F0 cLosResultReadyMessage_mName;
#endif /* merge_units */
extern char cLosResultReadyMessage_mName []; /* merge_units */
#define cLosResultReadyMessage_mName (*(Name_D1F0*)&cLosResultReadyMessage_mName) /* merge_units */



#if 0 /* merge_units */
Node_D1F0* details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_5(void* self);
#endif /* merge_units */
namespace mu_func_0022D1F0 { extern "C" Node_D1F0* details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_5(void* self); } /* merge_units */
#define details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_5 mu_func_0022D1F0::details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_5 /* merge_units */



#if 0 /* merge_units */
Node_D1F0* std_list_deleter_LosReqElem_tail(List_D1F0* self);
#endif /* merge_units */
namespace mu_func_0022D1F0 { extern "C" Node_D1F0* std_list_deleter_LosReqElem_tail(List_D1F0* self); } /* merge_units */
#define std_list_deleter_LosReqElem_tail mu_func_0022D1F0::std_list_deleter_LosReqElem_tail /* merge_units */



#if 0 /* merge_units */
It_D1F0* std_list_deleter_LosReqElem_generic_iterator_ctor(It_D1F0* self, Node_D1F0* value);
#endif /* merge_units */
namespace mu_func_0022D1F0 { extern "C" It_D1F0* std_list_deleter_LosReqElem_generic_iterator_ctor(It_D1F0* self, Node_D1F0* value); } /* merge_units */
#define std_list_deleter_LosReqElem_generic_iterator_ctor mu_func_0022D1F0::std_list_deleter_LosReqElem_generic_iterator_ctor /* merge_units */



#if 0 /* merge_units */
void std_list_imp_LosReqElem_remove_if(List_D1F0* self, Binder_D1F0 pred);
#endif /* merge_units */
struct List22D650; /* merge_units */
struct NamePred22D650; /* merge_units */
namespace mu_func_0022D1F0 { extern "C" void std_list_imp_LosReqElem_remove_if(List_D1F0* self, Binder_D1F0 pred); } /* merge_units */
#define std_list_imp_LosReqElem_remove_if mu_func_0022D1F0::std_list_imp_LosReqElem_remove_if /* merge_units */



}

static inline Node_D1F0* End_D1F0(List_D1F0* l) { It_D1F0 e; std_list_deleter_LosReqElem_generic_iterator_ctor(&e, std_list_deleter_LosReqElem_tail(l)); return e.p; }
extern "C" unsigned char cTargetManager_HandleMessage(TM_D1F0* self, Msg_D1F0* m) {
    if (*cMessage_Name(m) == cLosResultReadyMessage_mName) {
        Msg_D1F0* msg = m;
        int id = msg->reqId;
        Node_D1F0* n;
        for (n = details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_5(&self->pending.sentPrev)->next; n != End_D1F0(&self->pending); n = n->next) {
            if (id == n->v.id) {
                int frame = nDevices_mFrameTicks;
                n->v.elem->unk0 = frame + 40;
                n->v.elem->unkC = msg->hit == 0;
                n->v.elem->unkD = 0;
                {
                    TargetSlot_D1F0* s = n->v.elem;
                    s->unk8 = s->unkC ? 0 : *msg->pB4;
                }
                {
                    TargetSlot_D1F0* s = n->v.elem;
                    if (s->unkC) {
                        s->unk4 = s->unk0;
                    } else {
                        SetMin_D1F0(n->v.elem->unk4, frame);
                    }
                }
                EqualTo_D1F0 eq;
                std_list_imp_LosReqElem_remove_if(&self->pending, Bind2nd_D1F0(eq, n->v));
                break;
            }
        }
    } else {
        return 0;
    }
    return 1;
}
#undef cLosResultReadyMessage_mName /* merge_units */
#undef details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_5 /* merge_units */
#undef std_list_deleter_LosReqElem_tail /* merge_units */
#undef std_list_deleter_LosReqElem_generic_iterator_ctor /* merge_units */
#undef std_list_imp_LosReqElem_remove_if /* merge_units */
static inline void merge_flush_func_0022D1F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022D1F0 */

/* merge_units: begin func_0022D380 */
#pragma push /* merge_units */
typedef struct S22D380 { char pad[0x98]; int a[30]; } S22D380;
int cTargetManager_FindGobj(S22D380* s, int v) {
    int i;
    for (i = 0; i < 30; i++) {
        if (s->a[i] == v) return i;
    }
    return -1;
}
static inline void merge_flush_func_0022D380(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022D380 */

/* merge_units: begin func_0022D3C0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "targetManager_types.h"

struct LIt_D3C0 { void* p; LIt_D3C0() {} LIt_D3C0(void* q) : p(q) {} };
struct LList_D3C0 { int alloc; void* prev; void* next; };

extern "C" {
#if 0 /* merge_units */
LIt_D3C0 std_list_deleter_LosReqElem_erase(LList_D3C0* l, const LIt_D3C0& first, const LIt_D3C0& last);
#endif /* merge_units */
namespace mu_func_0022D3C0 { extern "C" LIt_D3C0 std_list_deleter_LosReqElem_erase(LList_D3C0* l, const LIt_D3C0& first, const LIt_D3C0& last); } /* merge_units */
#define std_list_deleter_LosReqElem_erase mu_func_0022D3C0::std_list_deleter_LosReqElem_erase /* merge_units */

LIt_D3C0 std_list_deleter_cSafePtr_cGOBJ_erase_listdeleter_listdeleter(LList_D3C0* l, const LIt_D3C0& first, const LIt_D3C0& last);
}

struct TM_D3C0 {
    char p0[0x20];
    struct LosElem* rows[30];
    void* sparseGobjs[30];
    LList_D3C0 pending;
    LList_D3C0 gobjs;
};

/* memset(p, 0, n) expansion (16-byte sq loop or byte loop) as an inline asm macro */
static inline void MemClear_D3C0(void* d0, int n0) { int n = n0; void* dst = d0;
    __asm__ volatile(
        ".set noreorder\n"
        "blez %1, mc_done\n"
        "nop\n"
        "andi $a0, %0, 0xF\n"
        "andi $v1, %1, 0xF\n"
        "or $a0, $a0, $v1\n"
        "nop\n"
        "bgtz $a0, mc_bytes\n"
        "srl $v1, %1, 4\n"
        "nop\n"
        "blez $v1, mc_bytes\n"
        "nop\n"
        "nop\n"
        "mc_quads:\n"
        "addi $v1, $v1, -1\n"
        "sq $zero, 0(%0)\n"
        "bgtz $v1, mc_quads\n"
        "addiu %0, %0, 0x10\n"
        "b mc_done\n"
        "nop\n"
        "mc_bytes:\n"
        "addi %1, %1, -1\n"
        "sb $zero, 0(%0)\n"
        "bgtz %1, mc_bytes\n"
        "addiu %0, %0, 1\n"
        "mc_done:\n"
        ".set reorder\n"
        : "+r"(dst), "+r"(n) : : "a0", "v1", "memory");
}
static inline LIt_D3C0 Begin_D3C0(LList_D3C0* l) { return LIt_D3C0(l->next); }
static inline LIt_D3C0 End_D3C0(LList_D3C0* l) { return LIt_D3C0(&l->prev); }

struct LosElem { int expirationFrame; int lastLosFrame; void* blockingGobj; unsigned char hasLos; unsigned char pending;
  void Init() { lastLosFrame = 0; expirationFrame = 0; hasLos = 0; pending = 0; }
};

extern "C" void cTargetManager_Reset(TM_D3C0* self) {
    int i;
    int j;
    MemClear_D3C0(self->sparseGobjs, 0x78);
    std_list_deleter_LosReqElem_erase(&self->pending, Begin_D3C0(&self->pending), End_D3C0(&self->pending));
    std_list_deleter_cSafePtr_cGOBJ_erase_listdeleter_listdeleter(&self->gobjs, Begin_D3C0(&self->gobjs), End_D3C0(&self->gobjs));
    for (i = 0; i < 29; i++) {
        for (j = 0; j < 29 - i; j++) {
            self->rows[i][j].Init();
        }
    }
}
#undef std_list_deleter_LosReqElem_erase /* merge_units */
static inline void merge_flush_func_0022D3C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022D3C0 */

/* merge_units: begin func_0022D4F0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
typedef struct M22D4F0 { void* vt; char p4[0x1C]; void* arr[29]; char p94[0x7C]; char a110[0xC]; char a11C[4]; } M22D4F0;
extern "C" {
void cSystem_ctor(M22D4F0*, void*);
void* cMemMan_Allocate(int pool, int size, char* file, int line);
void* __construct_new_array(void* p, void* ctor, int dtor, int size, int n);
void std_list_deleter_cSafePtr_cGOBJ_ctor(void*);
#if 0 /* merge_units */
void cTargetManager_Reset(M22D4F0*);
#endif /* merge_units */
namespace mu_func_0022D4F0 { extern "C" void cTargetManager_Reset(M22D4F0*); } /* merge_units */
#define cTargetManager_Reset mu_func_0022D4F0::cTargetManager_Reset /* merge_units */



void std_list_deleter_LosReqElem_ctor(void*);
extern char D_004DB850[];
extern char D_004F77A8[];
TargetSlot* cTargetManager_LosElem_ctor(TargetSlot* self);
}
#pragma push

#pragma opt_strength_reduction off

extern "C" M22D4F0* cTargetManager_ctor(M22D4F0* m) {
    int i;
    int n;
    int off;
    void* p;
    cSystem_ctor(m, D_004F77A8);
    m->vt = D_004DB850;
    std_list_deleter_LosReqElem_ctor(m->a110);
    std_list_deleter_cSafePtr_cGOBJ_ctor(m->a11C);
    for (i = 0, off = 0; i < 29; i++, off += 4) {
        n = 29 - i;
        { AllocGuard g; p = cMemMan_Allocate(0, (n << 4) + 0x10, "targetManager.cc", 0x2B); }
        *(void**)((char*)m + off + 0x20) = __construct_new_array(p, (void*)cTargetManager_LosElem_ctor, 0, 0x10, n);
    }
    cTargetManager_Reset(m);
    return m;
}
#pragma pop
#undef cTargetManager_Reset /* merge_units */
static inline void merge_flush_func_0022D4F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022D4F0 */

/* merge_units: begin func_0022D630 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

/* Constructor: clears the slot. */
TargetSlot* cTargetManager_LosElem_ctor(TargetSlot* self) {
    self->unk4 = 0;
    self->unk0 = 0;
    self->unkC = 0;
    self->unkD = 0;
    return self;
}
static inline void merge_flush_func_0022D630(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022D630 */

/* merge_units: begin func_0022D650 */
#pragma push /* merge_units */
#pragma cplusplus on

struct Node22D650 {
    Node22D650* prev;
    Node22D650* next;
    char name[16];
};

struct List22D650 {
    int size;
    Node22D650* sentinelPrev;
    Node22D650* first;
};

extern "C" {
int Libc_Memcmp(const char* a, const char* b, int n);
#if 0 /* merge_units */
void std_list_deleter_LosReqElem_erase(Node22D650** result, List22D650* list, Node22D650** first, Node22D650** last);
#endif /* merge_units */
namespace mu_func_0022D650 { extern "C" void std_list_deleter_LosReqElem_erase(Node22D650** result, List22D650* list, Node22D650** first, Node22D650** last); } /* merge_units */
#define std_list_deleter_LosReqElem_erase mu_func_0022D650::std_list_deleter_LosReqElem_erase /* merge_units */



}

struct NamePred22D650 {
    int pad;
    const char* name;
};

static inline bool NameEq22D650(Node22D650* n, const char* name) {
    bool r = !Libc_Memcmp(n->name, name, 16);
    return r;
}

#pragma push
#pragma opt_common_subs off
extern "C" void std_list_imp_LosReqElem_remove_if(List22D650* self, NamePred22D650 pred) {
    Node22D650* end = (Node22D650*)&self->sentinelPrev;
    Node22D650* i = self->first;
    const char* name = pred.name;
    while (i != end) {
        if (NameEq22D650(i, name)) {
            Node22D650* j = i->next;
            while (j != end) {
                if (!NameEq22D650(j, name)) {
                    break;
                }
                j = j->next;
            }
            {
                Node22D650* result;
                Node22D650* first;
                Node22D650* last;
                last = j;
                first = i;
                std_list_deleter_LosReqElem_erase(&result, self, &first, &last);
                i = result;
                if (result == end) {
                    break;
                }
            }
        }
        i = i->next;
    }
}
#pragma pop
#undef std_list_deleter_LosReqElem_erase /* merge_units */
static inline void merge_flush_func_0022D650(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022D650 */

/* merge_units: begin func_0022D740 */
#pragma push /* merge_units */
#pragma cplusplus on

struct Handle22D740 {
    void* obj;
    int id;
};

struct Node22D740 {
    Node22D740* prev;
    Node22D740* next;
    Handle22D740 value;
};

struct List22D740 {
    int size;
    Node22D740* sentinelPrev;
    Node22D740* first;
};

struct Pred22D740 {
    int pad;
    Handle22D740* target;
};

extern "C" {
bool std_equal_to_cSafePtr_cGOBJ_opCall(Pred22D740* self, Handle22D740* x, Handle22D740* y);
#if 0 /* merge_units */
void std_list_deleter_cSafePtr_cGOBJ_erase_listdeleter_listdeleter(Node22D740** result, List22D740* list, Node22D740** first, Node22D740** last);
#endif /* merge_units */
namespace mu_func_0022D740 { extern "C" void std_list_deleter_cSafePtr_cGOBJ_erase_listdeleter_listdeleter(Node22D740** result, List22D740* list, Node22D740** first, Node22D740** last); } /* merge_units */
#define std_list_deleter_cSafePtr_cGOBJ_erase_listdeleter_listdeleter mu_func_0022D740::std_list_deleter_cSafePtr_cGOBJ_erase_listdeleter_listdeleter /* merge_units */



}

#pragma push
#pragma opt_common_subs off
extern "C" void std_list_imp_cSafePtr_cGOBJ_remove_if(List22D740* self, Pred22D740 pred) {
    Node22D740* end = (Node22D740*)&self->sentinelPrev;
    Node22D740* i = self->first;
    Handle22D740** tp;
    if (i != end) {
    tp = &pred.target;
    do {
        if (std_equal_to_cSafePtr_cGOBJ_opCall(&pred, &i->value, *tp)) {
            Node22D740* j = i->next;
            while (j != end) {
                if (!std_equal_to_cSafePtr_cGOBJ_opCall(&pred, &j->value, *tp)) {
                    break;
                }
                j = j->next;
            }
            {
                Node22D740* result;
                Node22D740* first;
                Node22D740* last;
                last = j;
                first = i;
                std_list_deleter_cSafePtr_cGOBJ_erase_listdeleter_listdeleter(&result, self, &first, &last);
                i = result;
                if (result == end) {
                    break;
                }
            }
        }
        i = i->next;
    } while (i != end);
    }
}
#pragma pop
#undef std_list_deleter_cSafePtr_cGOBJ_erase_listdeleter_listdeleter /* merge_units */
static inline void merge_flush_func_0022D740(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022D740 */

/* merge_units: begin func_0022D820 */
#pragma push /* merge_units */
#pragma cplusplus on
struct O0022D820 { char p[0xC]; int id; };
struct H0022D820 { O0022D820* p; int id; };
static inline O0022D820* Get0022D820(H0022D820* h) {
    bool isNull;
bool ok;
O0022D820* t;
    t = h->p;
    isNull = !t;
    ok = true;
    if (!isNull) if (t->id != h->id) ok = false;
    return ok ? t : 0;
}
namespace mu_func_0022D820 {
extern "C" bool std_equal_to_cSafePtr_cGOBJ_opCall(void* self, H0022D820* x, H0022D820* y)
{
    O0022D820* b = Get0022D820(y); return Get0022D820(x) == b;
}
}
static inline void merge_flush_func_0022D820(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022D820 */
