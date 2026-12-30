/*
 * SFOGame/Source/WaterFx: 14 files, 002B1CB0-002B2F80
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_002B1CB0 */
#pragma push /* merge_units */
#include "types.h"
typedef struct WaterFx { char pad[0x40]; char splash[0x30]; char ripples[0x10]; } WaterFx;
typedef struct WaterFxMgr { char pad[0x400]; WaterFx* fx[20]; } WaterFxMgr;
extern void cSplash_Render(void*);
extern void cWake_Render(void*);
void cWaterFx_Render(WaterFxMgr* m)
{
    int i;
    WaterFxMgr* q = m;
    for (i = 0; i < 20; i++, q = (WaterFxMgr*)((char*)q + 4)) {
        WaterFx* p = q->fx[0];
        if (p) {
            cSplash_Render(p->splash);
            cWake_Render(p->ripples);
        }
    }
}
static inline void merge_flush_func_002B1CB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002B1CB0 */

/* merge_units: begin func_002B1D20 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)
#include "vslot_pad.h"
/* cWaterFx_NextFrame (cWaterFx::NextFrame): for every tracked body, follow its object while it is
   valid (ripples while it sits at or below the water line, plain splash/wake ageing otherwise),
   and free the record once the object is gone and both splash and wake have expired. */
/* quadword copy (lq/sq): a 128-bit move C cannot express, the retail vector copy */
static inline void Q16(void* d, const void* s) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }
struct cVector {
    float x, y, z, w;
    cVector() {}
    cVector(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    cVector(const cVector& o) { Q16(this, &o); }
    cVector& operator=(const cVector& o) { Q16(this, &o); return *this; }
} __attribute__((aligned(16)));
/* VU0 macro-mode vector op (COP2), not expressible in C */
static inline cVector operator-(const cVector& a, const cVector& b) { cVector r; __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(&r), "r"(&a), "r"(&b) : "memory"); return r; }
/* max.s: no C equivalent */
static inline float MaxF(float a, float b) { float r = 0.0f; __asm__ volatile("max.s %0, %1, %2" : "=f"(r) : "f"(a), "f"(b)); return r; }
struct cMatrix { cVector r[4]; };
struct cBox { cVector mn; cVector mx; };
struct cXform { VPAD16(a) VPAD4(b) virtual void UpdateTreeNode() const; int pad4[3]; cMatrix localToWorldMatrix; unsigned char needsUpdate;
    const cMatrix& GetMatrix() const { if (needsUpdate) UpdateTreeNode(); return localToWorldMatrix; } };
struct cGOBJ {
    VPAD32(a) virtual const cBox* GetBBox() const;
    int pad4[2];
    int id;                 /* 0x0C */
    char pad10[0x40];
    cXform* mXform;         /* 0x50 */
};
static inline bool IsNullNV(void* p) { return !(p != 0); }
static inline int SameNV(int a, int b) { return (unsigned)(a ^ b) < 1; }
static inline int SameRef(const int& a, const int& b) { return (unsigned)(a ^ b) < 1; }
struct cSafePtr {
    cGOBJ* ptr; int id;
    int IsValid() { unsigned char ok = 1; if (!IsNullNV(ptr) && !SameRef(ptr->id, id)) ok = 0; return ok; }
    cGOBJ* Get() { return IsValid() ? ptr : 0; }
    int operator==(const cGOBJ* p) { return SameNV((int)Get(), (int)p); }
};
struct cSplash { float life; char pad4[0xC]; cVector pos; float nodeMinSize; float nodeSizeRange; int frothTID; char pad2C[4];
    void NextFrame(float dt) { life = MaxF(0.0f, life - dt); } };
struct cWake { float spawnTimer; char nodes[0xC]; float nodeMinSize; float nodeSizeRange; float worldZ; int rippleTID; int numRippleFrames; };
struct tBody { cSafePtr gobj; float size; char pad0C[4]; cVector position; cVector velocity; float waterZ; char pad34[0xC]; cSplash splash; cWake wake; char pad94[0xC]; };
struct cWaterFx { char pad0[0x400]; tBody* bodies[20]; int numBodies; int numGobjBodies;
    void RemoveBody(int b);
};
extern "C" {
extern char D_004ABFE0[];
#if 0 /* merge_units */
int cSplash_Expired(cSplash* s);
#endif /* merge_units */
int cSplash_Expired(float* p); /* merge_units */
namespace mu_func_002B1D20 { extern "C" int cSplash_Expired(cSplash* s); } /* merge_units */
#define cSplash_Expired mu_func_002B1D20::cSplash_Expired /* merge_units */



#if 0 /* merge_units */
int cWake_Expired(cWake* w);
#endif /* merge_units */
struct Obj4; /* merge_units */
int cWake_Expired(Obj4* o); /* merge_units */
namespace mu_func_002B1D20 { extern "C" int cWake_Expired(cWake* w); } /* merge_units */
#define cWake_Expired mu_func_002B1D20::cWake_Expired /* merge_units */



void cWake_NextFrame_float_cMatrixR_cVectorR(cWake* w, float dt, const cMatrix& m, const cVector& vel);
void cWake_NextFrame_float(cWake* w, float dt);
#if 0 /* merge_units */
void opDelete_tBodyP_int_bool_charP_etc(tBody* p, int a, int b, char* file, int line);
#endif /* merge_units */
void opDelete_tBodyP_int_bool_charP_etc(char* rec, int pool, int full, char* file, int line); /* merge_units */
namespace mu_func_002B1D20 { extern "C" void opDelete_tBodyP_int_bool_charP_etc(tBody* p, int a, int b, char* file, int line); } /* merge_units */
#define opDelete_tBodyP_int_bool_charP_etc mu_func_002B1D20::opDelete_tBodyP_int_bool_charP_etc /* merge_units */



void cWaterFx_NextFrame(cWaterFx* self, float dtime);
}
static inline bool Done(tBody& body) { return cSplash_Expired(&body.splash) && cWake_Expired(&body.wake); }
inline void cWaterFx::RemoveBody(int b) { if (b >= 0 && b < 20) { opDelete_tBodyP_int_bool_charP_etc(bodies[b], 0, 1, D_004ABFE0, 438); bodies[b] = 0; numBodies--; } }

void cWaterFx_NextFrame(cWaterFx* self, float dtime)
{
    int b;
    for (b = 0; b < 20; b++) {
        if (self->bodies[b]) {
            tBody& body = *self->bodies[b];
            if (body.gobj.Get()) {
                const cMatrix& newMat = body.gobj.Get()->mXform->GetMatrix();
                cVector newPos; { const cVector* s = &newMat.r[3]; cVector* d = &newPos; Q16(d, s); }
                float bodyMinZ = newPos.z + body.gobj.Get()->GetBBox()->mn.z;
                if (bodyMinZ <= body.waterZ) {
                    cVector newVel = newPos - body.position;
                    { float vy = newVel.y; float vx = newVel.x; body.velocity = cVector(vx, vy, 0.0f, 0.0f); }
                    body.position = newPos;
                    body.splash.NextFrame(dtime);
                    cWake_NextFrame_float_cMatrixR_cVectorR(&body.wake, dtime, newMat, newVel);
                } else {
                    body.splash.NextFrame(dtime);
                    cWake_NextFrame_float(&body.wake, dtime);
                }
            } else {
                body.splash.NextFrame(dtime);
                cWake_NextFrame_float(&body.wake, dtime);
            }
            if (body.gobj == 0) {
                if (Done(body)) self->RemoveBody(b);
            }
        }
    }
}
#undef cSplash_Expired /* merge_units */
#undef cWake_Expired /* merge_units */
#undef opDelete_tBodyP_int_bool_charP_etc /* merge_units */
static inline void merge_flush_func_002B1D20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002B1D20 */

/* merge_units: begin func_002B20E0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
extern "C" {
void cMemMan_Deallocate(int pool, void* p, char* file, int line);
void cWake_dtor(void* p, int n);
void cSplash_dtor(void* p, int n);
}
static inline void WF_Destroy(char* rec, int pool, int full, char* file, int line)
{
    AllocGuard g;
    if (full && rec) {
        cWake_dtor(rec + 0x70, -1);
        cSplash_dtor(rec + 0x40, -1);
    }
    cMemMan_Deallocate(pool, rec, file, line);
}
/* Frees a water effect record, optionally destroying its sub-lists first. */
extern "C" void opDelete_tBodyP_int_bool_charP_etc(char* rec, int pool, int full, char* file, int line)
{
    WF_Destroy(rec, pool, full, file, line);
}
static inline void merge_flush_func_002B20E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002B20E0 */

/* merge_units: begin func_002B21D0 */
#pragma push /* merge_units */
typedef struct Obj4 { int unk0; int unk4; } Obj4;
/* Returns whether the field at +4 is zero. */
int cWake_Expired(Obj4* o) { return o->unk4 == 0; }
static inline void merge_flush_func_002B21D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002B21D0 */

/* merge_units: begin func_002B21E0 */
#pragma push /* merge_units */
int cSplash_Expired(float* p) { return *p == 0.0f; }
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002B21E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002B21E0 */

/* merge_units: begin func_002B2210 */
#pragma push /* merge_units */
typedef struct WaterFxObj { char pad[0x30]; float h0; char pad2[0x54]; float h1; } WaterFxObj;
typedef struct WaterFxMgr_002B2210 { char pad[0x400]; WaterFxObj* objs[1]; } WaterFxMgr_002B2210;
#if 0 /* merge_units */
extern int cWaterFx_FindBodyIdx(WaterFxMgr_002B2210* w, int id);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct WMgr_2280; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct WObj_2280; /* merge_units */
#pragma pop /* merge_units */
int cWaterFx_FindBodyIdx(struct WMgr_2280* m, struct WObj_2280* target); /* merge_units */




void cWaterFx_ChangeWaterHeight(WaterFxMgr_002B2210* w, int id, float h) { extern int cWaterFx_FindBodyIdx(WaterFxMgr_002B2210* w, int id); /* merge_units */
    float y = 0.2f + h;
    if (id) {
        int i = cWaterFx_FindBodyIdx(w, id);
        WaterFxObj* o = (i >= 0) ? w->objs[i] : 0;
        if (o) {
            o->h0 = y;
            o->h1 = y;
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002B2210(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002B2210 */

/* merge_units: begin func_002B2280 */
#pragma push /* merge_units */
#pragma cplusplus on
struct WObj_2280 { char pad[0xC]; int serial; };
struct WRef_2280 { WObj_2280* obj; int serial; };
struct WMgr_2280 { char pad[0x400]; WRef_2280* refs[20]; };
static inline bool V_2280(WRef_2280* h) { bool isNull = !h->obj; return isNull || h->obj->serial == h->serial; }
static inline WObj_2280* G1_2280(WRef_2280* h) { return V_2280(h) ? h->obj : 0; }
extern "C" int cWaterFx_FindBodyIdx(WMgr_2280* m, WObj_2280* target)
{
    int res = -1;
    int i;
    if (target != 0) {
        for (i = 0; i < 20; i++) {
            WRef_2280* r = m->refs[i];
            if (r != 0 && G1_2280(r) != 0 && G1_2280(r) == target) { res = i; break; }
        }
    }
    return res;
}
static inline void merge_flush_func_002B2280(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002B2280 */

/* merge_units: begin func_002B2330 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct SoundRequest {
    char pad000[0x48];
    char partA[0x9C];   /* 0x048 */
    char partB[0xAC];   /* 0x0E4 */
} SoundRequest; /* size 0x190 */
typedef struct EffectMsg {
    void* vtbl;
    char pad004[0x1C];
    unsigned char flag; /* 0x20 */
    char pad021[0x57];
    char partA[0x9C];   /* 0x078 */
    char partB[0xAC];   /* 0x114 */
} EffectMsg; /* size 0x1C0 */
struct WObj_2330 { char pad[0xC]; int serial; };
struct WRef_2330 { WObj_2330* obj; int serial; };
struct WMgr_2330 { char pad[0x400]; WRef_2330* refs[20]; char pad450[4]; int count; };
extern "C" {
extern char D_004ABFB0[];
extern char gGameSystem[];
extern char D_004DAE30[];
void cSndFx_ctor_int_charP_cGOBJP_int(SoundRequest* req, int kind, char* name, WObj_2330* a, int b);
#if 0 /* merge_units */
void EffectMsg_WrapRequest(EffectMsg* msg, SoundRequest* req);
#endif /* merge_units */
void EffectMsg_WrapRequest(void*, void*); /* merge_units */
namespace mu_func_002B2330 { extern "C" void EffectMsg_WrapRequest(EffectMsg* msg, SoundRequest* req); } /* merge_units */
#define EffectMsg_WrapRequest mu_func_002B2330::EffectMsg_WrapRequest /* merge_units */




#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(EffectMsg* msg, void* target, int flags);
#endif /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(void*, void*, int); /* merge_units */
namespace mu_func_002B2330 { extern "C" void QueueMessage_cMessageR_cSystemP_int(EffectMsg* msg, void* target, int flags); } /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int mu_func_002B2330::QueueMessage_cMessageR_cSystemP_int /* merge_units */




void* cFileMan_dtor(void* part, short flags);
void* cMessage_dtor(void* msg, short flags);
void cWaterFx_RemoveBody(WMgr_2330* m, WObj_2330* target);
}
static inline bool V_2330(WRef_2330* h) { bool isNull = !h->obj; return isNull || h->obj->serial == h->serial; }
static inline WObj_2330* G1_2330(WRef_2330* h) { return V_2330(h) ? h->obj : 0; }
static inline int Find_2330(WMgr_2330* m, WObj_2330* target)
{
    int res = -1;
    int i;
    if (target != 0) {
        for (i = 0; i < 20; i++) {
            WRef_2330* r = m->refs[i];
            if (r != 0 && G1_2330(r) != 0 && G1_2330(r) == target) { res = i; break; }
        }
    }
    return res;
}
static inline const int& IdOf_2330(WObj_2330* p) { if (p) return p->serial; int m = -1; return m; }
static inline void SetH_2330(WRef_2330* h, WObj_2330* o) { h->obj = o; h->serial = IdOf_2330(o); }
void cWaterFx_RemoveBody(WMgr_2330* m, WObj_2330* target)
{
    int i = Find_2330(m, target);
    if (i >= 0) {
        SoundRequest req;
        EffectMsg msg;
        cSndFx_ctor_int_charP_cGOBJP_int(&req, 0, D_004ABFB0, target, 0);
        EffectMsg_WrapRequest(&msg, &req);
        msg.flag = 1;
        QueueMessage_cMessageR_cSystemP_int(&msg, gGameSystem, 0);
        SetH_2330(m->refs[i], 0);
        m->count--;
        msg.vtbl = D_004DAE30;
        cFileMan_dtor(msg.partB, -1);
        cFileMan_dtor(msg.partA, -1);
        cMessage_dtor(&msg, 0);
        cFileMan_dtor(req.partB, -1);
        cFileMan_dtor(req.partA, -1);
    }
}
#undef EffectMsg_WrapRequest /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
static inline void merge_flush_func_002B2330(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002B2330 */

/* merge_units: begin func_002B24C0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma opt_common_subs off

struct cVector_002B24C0;
static inline void SubV(cVector_002B24C0* r, const cVector_002B24C0* a, const cVector_002B24C0* b);
struct cVector_002B24C0 {
    float x, y, z, w;
    cVector_002B24C0() {}
    cVector_002B24C0(float ix, float iy, float iz, float iw) : x(ix), y(iy), z(iz), w(iw) {}
    cVector_002B24C0(const cVector_002B24C0& o) { __int128 t; const cVector_002B24C0* ps = &o; asm volatile { lq t, 0(ps); sq t, 0(this) } }
    cVector_002B24C0& operator=(const cVector_002B24C0& o) { __int128 t; cVector_002B24C0* pd = this; const cVector_002B24C0* ps = &o; asm volatile { lq t, 0(ps); sq t, 0(pd) } return *this; }
    cVector_002B24C0 operator-(const cVector_002B24C0& b) const {
        cVector_002B24C0 r; SubV(&r, this, &b); return r;
    }
    float Length() const {
        float r = 0.0f; const cVector_002B24C0* p = this; int t;
        asm { lqc2 vf1, 0x0(p); vmul.xyz vf2, vf1, vf1; vmulax.w ACC, vf0, vf2x; vmadday.w ACC, vf0, vf2y; vmaddz.w vf3, vf0, vf2z; vsqrt Q, vf3w; vwaitq; vaddq.x vf4, vf0, Q; qmfc2.ni t, vf4; mtc1 t, r }
        return r;
    }
} __attribute__((aligned(16)));

static inline void SubV(cVector_002B24C0* r, const cVector_002B24C0* a, const cVector_002B24C0* b) {
    cVector_002B24C0* pr = r; const cVector_002B24C0* pa = a; const cVector_002B24C0* pb = b;
    asm volatile { lqc2 vf1, 0x0(pa); lqc2 vf2, 0x0(pb); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(pr) }
}

struct cMatrix_002B24C0 { cVector_002B24C0 r[4]; const cVector_002B24C0& GetTrans() const { return r[3]; } };
struct cBox_002B24C0 { cVector_002B24C0 min; cVector_002B24C0 max; };

struct cXform_002B24C0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void Update();
    char pad04[0xC];
    cMatrix_002B24C0 mMatrix;
    unsigned char mDirty;
    const cMatrix_002B24C0& GetMatrix() { if (mDirty) Update(); return mMatrix; }
};

struct cGOBJ_002B24C0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual cBox_002B24C0* GetBBox();
    char pad04[0x8];
    int mSerial;
    char pad10[0x39];
    unsigned char mClassID;
    char pad4a[0x6];
    cXform_002B24C0* mXform;
};

struct cSafePtr_002B24C0 {
    cGOBJ_002B24C0* mPtr;
    int mSerial;
    cSafePtr_002B24C0(cGOBJ_002B24C0* p) { int n = -1; mPtr = p; mSerial = n; mSerial = SerialOf(p, n); }
    static const int& SerialOf(cGOBJ_002B24C0* p, int n = -1) { if (p) return p->mSerial; int m = n; return m; }
    bool SerialOK() const { return mPtr->mSerial == mSerial; } bool IsValid() const { return !(bool)mPtr || SerialOK(); }
    cGOBJ_002B24C0* Get() const { return IsValid() ? mPtr : 0; }
    void operator=(cGOBJ_002B24C0* p) { mPtr = p; mSerial = SerialOf(p); }
};

struct cSplash_002B24C0 { char pad[0x30]; };
struct cWake_002B24C0 { char pad[0x10]; float a; float b; float z; char pad2[0x8]; void Init(float s, float z0) { a = 0.6f * s; b = 3.8f * s - 0.6f * s; z = z0; } };

struct tBody_002B24C0 {
    cSafePtr_002B24C0 gobj;
    float size;
    char pad0c[4];
    cVector_002B24C0 position;
    cVector_002B24C0 velocity;
    float waterZ;
    char pad34[0xC];
    cSplash_002B24C0 splash;
    cWake_002B24C0 wake;
};

struct cFileMan { char b[0x9C]; };
struct cSndFx {
    char pad[0x48];
    cFileMan mSndFile;
    cFileMan mLipFile;
    char pad2[0x190 - 0x180];
};
struct cMessage {
    void* vtbl;
    char pad04[0x1C];
    unsigned char mLocal;
    char pad21[0xF];
    char snd[0x48];
    cFileMan mSndFile;
    cFileMan mLipFile;
    char pad2[0x1C0 - 0x1B0];
};

struct cWaterFx_002B24C0 {
    char pad[0x400];
    tBody_002B24C0* bodies[20];
    int numBodies;
    int numGobjBodies;
    int FindBodyIdx(cGOBJ_002B24C0* g);
    void AddBody(cGOBJ_002B24C0* gobj, float waterZ);
};

extern "C" {
extern char D_004ABFF0[];
#if 0 /* merge_units */
int cWaterFx_FindBodyIdx(cWaterFx_002B24C0* self, cGOBJ_002B24C0* g);
#endif /* merge_units */
namespace mu_func_002B24C0 { extern "C" int cWaterFx_FindBodyIdx(cWaterFx_002B24C0* self, cGOBJ_002B24C0* g); } /* merge_units */
#define cWaterFx_FindBodyIdx mu_func_002B24C0::cWaterFx_FindBodyIdx /* merge_units */





void* opNew_uint_int_charP_int(int size, int pool, char* file, int line);
#if 0 /* merge_units */
tBody_002B24C0* cWaterFx_tBody_ctor(void* p);
#endif /* merge_units */
struct E2WaterFx; /* merge_units */
E2WaterFx* cWaterFx_tBody_ctor(E2WaterFx* s); /* merge_units */
namespace mu_func_002B24C0 { extern "C" tBody_002B24C0* cWaterFx_tBody_ctor(void* p); } /* merge_units */
#define cWaterFx_tBody_ctor mu_func_002B24C0::cWaterFx_tBody_ctor /* merge_units */


void WaterFx_InitSplash(cSplash_002B24C0* s, float size, float z);
void cSndFx_ctor_int_charP_cVectorR_int(cSndFx* s, int bank, char* name, cVector_002B24C0* pos, int pri);
#if 0 /* merge_units */
void EffectMsg_WrapRequest(cMessage* m, cSndFx* s);
#endif /* merge_units */
namespace mu_func_002B24C0 { extern "C" void EffectMsg_WrapRequest(cMessage* m, cSndFx* s); } /* merge_units */
#define EffectMsg_WrapRequest mu_func_002B24C0::EffectMsg_WrapRequest /* merge_units */





#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(cMessage* m, void* sys, int f);
#endif /* merge_units */
namespace mu_func_002B24C0 { extern "C" void QueueMessage_cMessageR_cSystemP_int(cMessage* m, void* sys, int f); } /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int mu_func_002B24C0::QueueMessage_cMessageR_cSystemP_int /* merge_units */





void* cFileMan_dtor(void* f, short flags);



void* cMessage_dtor(void* m, short flags);



}

static inline bool IsSwimmer(const cSafePtr_002B24C0& p)
{
    if (!p.Get()) return false;
    bool r = false;
    bool ok = false;
    if (p.Get()->mXform && p.Get()->GetBBox()) ok = true;
    if (ok && p.Get()->mClassID == 2) r = true;
    return r;
}

extern "C" void cWaterFx_AddBody_cGOBJP_float(cWaterFx_002B24C0* self, cGOBJ_002B24C0* gobj, float waterZ)
{
    float bz = 0.2f + waterZ;
    if (self->numBodies < 20 && self->numGobjBodies < 8) {
        cSafePtr_002B24C0 sp(gobj);
        if (IsSwimmer(sp)) {
            int idx = cWaterFx_FindBodyIdx(self, gobj);
            tBody_002B24C0* found = idx >= 0 ? self->bodies[idx] : 0;
            if (!found) {
                int bidx = -1;
                for (int i = 0; i < 20; i++) {
                    if (!self->bodies[i]) {
                        bidx = i;
                        tBody_002B24C0* m = (tBody_002B24C0*)opNew_uint_int_charP_int(0xA0, 0, D_004ABFF0, 0x1AA);
                        if (m) m = cWaterFx_tBody_ctor(m);
                        self->bodies[bidx] = m;
                        self->numBodies++;
                        break;
                    }
                }
                cBox_002B24C0* bbox = gobj->GetBBox();
                cVector_002B24C0 xyMin(bbox->min.x, bbox->min.y, 0.0f, 0.0f);
                cVector_002B24C0 xyMax(bbox->max.x, bbox->max.y, 0.0f, 0.0f);
                tBody_002B24C0& body = *self->bodies[bidx];
                body.gobj = gobj;
                body.size = 0.5f * (xyMax - xyMin).Length();
                body.position = gobj->mXform->GetMatrix().GetTrans();
                body.velocity = cVector_002B24C0(0.0f, 0.0f, 0.0f, 0.0f);
                body.waterZ = bz;
                if (body.position.z > 1.5f + waterZ)
                    WaterFx_InitSplash(&body.splash, body.size, body.waterZ);
                float s = body.size;
                float z0 = body.waterZ;
                float h = 3.8f;
                float k = 0.6f;
                body.wake.a = k * s;
                body.wake.b = h * s - k * s;
                body.wake.z = z0;
                cSndFx sndFx;
                cSndFx_ctor_int_charP_cVectorR_int(&sndFx, 0, D_004ABFB0, &body.position, 0);
                cMessage msg;
                EffectMsg_WrapRequest(&msg, &sndFx);
                msg.mLocal = 1;
                QueueMessage_cMessageR_cSystemP_int(&msg, gGameSystem, 0);
                self->numGobjBodies++;
                msg.vtbl = D_004DAE30;
                cFileMan_dtor(&msg.mLipFile, -1);
                cFileMan_dtor(&msg.mSndFile, -1);
                cMessage_dtor(&msg, 0);
                cFileMan_dtor(&sndFx.mLipFile, -1);
                cFileMan_dtor(&sndFx.mSndFile, -1);
            }
        }
    }
}
#undef cWaterFx_FindBodyIdx /* merge_units */
#undef cWaterFx_tBody_ctor /* merge_units */
#undef EffectMsg_WrapRequest /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
static inline void merge_flush_func_002B24C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002B24C0 */

/* merge_units: begin func_002B2A40 */
#pragma push /* merge_units */
typedef struct E2Model { char pad[0x44]; struct { char pad[0x22]; unsigned short count; } *info; } E2Model;
typedef struct E2ModelTable { char pad[8]; E2Model** models; } E2ModelTable;
typedef struct E2List { int a; int b; } E2List;
typedef struct E2WaterSub {
    float rate;
    E2List list;
    char pad0c[4];
    int f10;
    float f14;
    int f18;
    int model;
    int count;
} E2WaterSub;
typedef struct E2WaterFx {
    int f0;
    int f4;
    char pad08[0x38];
    int f40;
    char pad44[0x24];
    int f68;
    char pad6c[4];
    E2WaterSub sub;
} E2WaterFx;
extern int* nSfxLoader_GetHandle(int);
extern void std_list_deleter_tNode_ctor(E2List*);
extern E2ModelTable* g_TextureMgr;
#pragma opt_propagation off
E2WaterFx* cWaterFx_tBody_ctor(E2WaterFx* s) {
    E2WaterSub* sub;
    float z;
    s->f4 = -2;
    s->f0 = 0;
    s->f40 = 0;
    s->f68 = *nSfxLoader_GetHandle(0x28);
    sub = &s->sub;
    sub->rate = 0.0375f;
    std_list_deleter_tNode_ctor(&sub->list);
    sub->model = *nSfxLoader_GetHandle(0x27);
    z = 0.0f;
    sub->count = g_TextureMgr->models[sub->model]->info->count;
    sub->f10 = 0;
    sub->f14 = z - z;
    sub->f18 = 0;
    return s;
}
static inline void merge_flush_func_002B2A40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002B2A40 */

/* merge_units: begin func_002B2AF0 */
#pragma push /* merge_units */
#pragma cplusplus on

#define std_list_deleter_voidPtr_erase_listdeleter_listdeleter std_list_deleter_tNode_erase_listdeleter_listdeleter
#include "obj_list_dtor.h"

DEFINE_OBJ_LIST_DTOR(std_list_tNode_dtor)
static inline void merge_flush_func_002B2AF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002B2AF0 */

/* merge_units: begin func_002B2B70 */
#pragma push /* merge_units */
#pragma cplusplus on
/* cWaterFx_AddBody_cVectorR_float_float: claim a free splash record slot, construct it, and initialise it at pos. */
typedef int u128_t __attribute__((mode(TI)));
struct Vec4_2B2B70 {
    float x, y, z, w;
    Vec4_2B2B70() {}
    Vec4_2B2B70(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    void Set(const Vec4_2B2B70& o) { u128_t q; __asm__ volatile("lq %0, 0x0(%1)\n sq %0, 0x0(%2)" : "=&r"(q) : "r"(&o), "r"(this) : "memory"); }
    Vec4_2B2B70& operator=(const Vec4_2B2B70& o) { u128_t q; __asm__ volatile("lq %0, 0x0(%2)\n sq %0, 0x0(%1)" : "=&r"(q) : "r"(this), "r"(&o) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct Owner_2B2B70 { int pad[3]; int id; };
struct WaterFxRecord {
    Owner_2B2B70 *f0;
    int f4;
    float f8;
    int pad;
    Vec4_2B2B70 pos;
    Vec4_2B2B70 vel;
    float f30;
    int pad2[3];
    char f40[0x40];
    float f80;
    float f84;
    float f88;
};
struct WaterFx_002B2B70 {
    char pad[0x400];
    WaterFxRecord *recs[20];
    int count;
};

extern "C" {
#if 0 /* merge_units */
WaterFxRecord *cWaterFx_tBody_ctor(void *p);
#endif /* merge_units */
namespace mu_func_002B2B70 { extern "C" WaterFxRecord *cWaterFx_tBody_ctor(void *p); } /* merge_units */
#define cWaterFx_tBody_ctor mu_func_002B2B70::cWaterFx_tBody_ctor /* merge_units */




#if 0 /* merge_units */
void WaterFx_InitSplash(void *a, Vec4_2B2B70 *pos, float f, float g);
#endif /* merge_units */
namespace mu_func_002B2B70 { extern "C" void WaterFx_InitSplash(void *a, Vec4_2B2B70 *pos, float f, float g); } /* merge_units */
#define WaterFx_InitSplash mu_func_002B2B70::WaterFx_InitSplash /* merge_units */


void cWaterFx_AddBody_cVectorR_float_float(WaterFx_002B2B70 *fx, Vec4_2B2B70 *pos, float a, float b);
}

static inline void SetOwner_2B2B70(WaterFxRecord *r, Owner_2B2B70 *o) { r->f0 = o; int t; const int& v = o ? o->id : (t = -1); r->f4 = v; }

void cWaterFx_AddBody_cVectorR_float_float(WaterFx_002B2B70 *fx, Vec4_2B2B70 *pos, float a, float b)
{
    WaterFxRecord *rec;
    int slot;
    int i;
    float aa;
    float bb;

    slot = -1;
    bb = 0.2f + b;
    aa = a;
    for (i = 0; i < 20; i++) {
        if (fx->recs[i] == 0) {
            void *p;
            slot = i;
            p = opNew_uint_int_charP_int(0xA0, 0, D_004ABFF0, 0x1AA);
            if (p) p = cWaterFx_tBody_ctor(p);
            fx->recs[slot] = (WaterFxRecord *)p;
            fx->count++;
            break;
        }
    }
    if (slot < 0) return;
    rec = fx->recs[slot];
    SetOwner_2B2B70(rec, 0);
    rec->f8 = aa;
    { Vec4_2B2B70 *d = &rec->pos; d->Set(*pos); }
    rec->vel = Vec4_2B2B70(0.0f, 0.0f, 0.0f, 0.0f);
    rec->f30 = bb;
    WaterFx_InitSplash(rec->f40, &rec->pos, rec->f8, rec->f30);
    {
        float t = rec->f8;
        float s = rec->f30;
        float lo;
        float hi = 3.8f * t - (lo = 0.6f * t);
        rec->f80 = lo;
        rec->f84 = hi;
        rec->f88 = s;
    }
}
#undef cWaterFx_tBody_ctor /* merge_units */
#undef WaterFx_InitSplash /* merge_units */
static inline void merge_flush_func_002B2B70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002B2B70 */

/* merge_units: begin func_002B2D30 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)
/* cWaterFx::CreateWaterBaseCVs: fills the 4x4 water base grid - positions over [-0.5,0.5]
   (y from top), texture coordinates over [0,1] and a random colour per control vertex. */
/* quadword copy (lq/sq): a 128-bit move C cannot express, the retail vector copy */

struct cVector_002B2D30 {
    float x, y, z, w;
    cVector_002B2D30() {}
    cVector_002B2D30(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    cVector_002B2D30(const cVector_002B2D30& o) { Q16(this, &o); }
    cVector_002B2D30& operator=(const cVector_002B2D30& o) { cVector_002B2D30* d = this; Q16(d, &o); return *this; }
} __attribute__((aligned(16)));
struct tUV { float u, v, q, p; tUV() {} tUV(float a, float b, float c, float d) { u = a; v = b; q = c; p = d; } };
struct tRGBA { float r, g, b, a; tRGBA() {} tRGBA(float x, float y, float z, float w) { r = x; g = y; b = z; a = w; } };
struct cWaterFx_002B2D30 { cVector_002B2D30 waterBaseCVs[16]; tUV waterBaseUVs[16]; tRGBA waterBaseCols[16]; };
extern "C" {
int Libc_Rand(void);
void cWaterFx_CreateWaterBaseCVs(cWaterFx_002B2D30* self);
}
static inline float RandRange(float lo, float hi) { float range = hi - lo; float t = range * ((float)Libc_Rand() / 2147483648.0f); return t + lo; }
void cWaterFx_CreateWaterBaseCVs(cWaterFx_002B2D30* self)
{
    int idx = 0;
    float cy = 0.5f;
    float cv = 0.0f;
    int y;
    for (y = 0; y < 4; y++) {
        float cx = -0.5f;
        float cu = 0.0f;
        int x;
        for (x = 0; x < 4; x++) {
            self->waterBaseCVs[idx] = cVector_002B2D30(cx, cy, 0.0f, 1.0f);
            self->waterBaseUVs[idx] = tUV(cu, cv, 1.0f, 0.0f);
            self->waterBaseCols[idx] = tRGBA(RandRange(0.0f, 1.0f), RandRange(0.0f, 1.0f), RandRange(0.0f, 1.0f), 1.0f);
            idx++;
            cx += 1.0f / 3.0f;
            cu += 1.0f / 3.0f;
        }
        cy -= 1.0f / 3.0f;
        cv += 1.0f / 3.0f;
    }
}
static inline void merge_flush_func_002B2D30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002B2D30 */

/* merge_units: begin func_002B2F80 */
#pragma push /* merge_units */
#define WATERFX_SLOTS 20

#if 0 /* merge_units */
extern void opDelete_tBodyP_int_bool_charP_etc(int item, int a, int b, const char* file, int line);
#endif /* merge_units */


/* Releases every active water effect slot (+0x400, 20 slots) and decrements the count at +0x450. */
void cWaterFx_Purge(char* self) { extern void opDelete_tBodyP_int_bool_charP_etc(int item, int a, int b, const char* file, int line); /* merge_units */
    int i;
    char* slot = self;
    for (i = 0; i < WATERFX_SLOTS; i++, slot += 4) {
        if (*(int*)(slot + 0x400) && i >= 0 && i < WATERFX_SLOTS) {
            opDelete_tBodyP_int_bool_charP_etc(*(int*)(slot + 0x400), 0, 1, D_004ABFE0, 0x1B6);
            *(int*)(slot + 0x400) = 0;
            (*(int*)(self + 0x450))--;
        }
    }
}
static inline void merge_flush_func_002B2F80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002B2F80 */
