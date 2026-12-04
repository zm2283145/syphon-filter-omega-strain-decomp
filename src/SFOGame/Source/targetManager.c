/*
 * SFOGame/Source/targetManager: 3 files, 0022A840-0022AB20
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
 * cLosRequestMessage vtable is stored explicitly from D_004D9180 because cMessage and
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
extern char D_004D9180[]; /* cLosRequestMessage vtable */
extern char g_Game[], g_LosRequestMsgClass[], g_LosCheckService[];
void cMessage_ctor_cMessageNameR(void*, void*);
void* cMessage_dtor(void*, short);
cSystem* cSystemContainer_GetSystem(void*, void*);
void* func_0014D460(cHuman* a);
void* func_0014D450(void* a);
void* func_0014D410(void* a);
void* func_001AE360(void* a);
void LosProvider_SeedRegion(void* p, void* r);
tWDBData* cWeapon_GetWeaponEntry(const cWeapon*);
void CheckBulletCollisions(tBulletCollisionInfo*);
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
        : cMessage(g_LosRequestMsgClass)
    {
        vtable = D_004D9180;
        mRequester = 0; mReturnHandle = 0; mResult = result;
        mLosStartPoint = start; mLosVector = vec;
        mExcludedGobj0 = gobj0; mExcludedGobj1 = gobj1; mIgnoreFlags = ignoreFlags; mPriority = 0;
        mLosStartPoint.w = 1.0f; mLosVector.w = 0.0f;
    }
    __declspec(weak) __declspec(DROPDTOR) ~cLosRequestMessage() { vtable = D_004D9180; }
} __attribute__((aligned(16)));

float GetCollisionDist(cHuman* attacker, tBulletCollisionInfo* inf, int collisionMask)
{
    {
        cLosResult result;
        cLosRequestMessage msg(&result, inf->bulMat->GetTranslation(), inf->bulMat->GetYAxis() * inf->travelDist, attacker, 0, collisionMask);
        cSystem* losManager = cSystemContainer_GetSystem(g_Game, g_LosCheckService);
        void* where = func_0014D410(func_0014D450(func_0014D460(attacker)));
        if (where) LosProvider_SeedRegion(func_001AE360(losManager), where);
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
extern "C" int GetTargetAngle_cMatrixR_cVectorR_cEulerAngleTP(const V& a, const V& b, int c);
static inline V Pos_(Obj* o) { return o->GetPos(-1); }
static inline V Dir_(Obj* o) { return o->GetDir(); }
static inline int Hit_(const V& dir, Obj* a, Obj* b, int c, V& pa) { pa = a->GetPos(-1); return GetTargetAngle_cMatrixR_cVectorR_cEulerAngleTP(dir, b->GetPos(-1), c); }
extern "C" int GetTargetAngle_cHumanP_cGOBJP_cEulerAngleTP(Obj* a, Obj* b, int c)
{
    V pa; V t1; V t2;
    V* q0 = &pa; V* q1 = &t1; V* q2 = &t2;
    return Hit_(a->GetDir(), a, b, c, pa);
}
static inline void merge_flush_func_0022AB20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0022AB20 */
