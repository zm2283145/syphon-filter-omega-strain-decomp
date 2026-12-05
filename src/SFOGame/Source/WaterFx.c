/*
 * SFOGame/Source/WaterFx: 9 files, 002B1CB0-002B20E0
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
#define cSplash_Expired(a0) (cSplash_Expired((float *)(a0))) /* merge_units */

#if 0 /* merge_units */
int cWake_Expired(cWake* w);
#endif /* merge_units */
struct Obj4; /* merge_units */
int cWake_Expired(Obj4* o); /* merge_units */
#define cWake_Expired(a0) (cWake_Expired((Obj4 *)(a0))) /* merge_units */

void cWake_NextFrame_float_cMatrixR_cVectorR(cWake* w, float dt, const cMatrix& m, const cVector& vel);
void cWake_NextFrame_float(cWake* w, float dt);
#if 0 /* merge_units */
void opDelete_tBodyP_int_bool_charP_etc(tBody* p, int a, int b, char* file, int line);
#endif /* merge_units */
void opDelete_tBodyP_int_bool_charP_etc(char* rec, int pool, int full, char* file, int line); /* merge_units */
#define opDelete_tBodyP_int_bool_charP_etc(a0, a1, a2, a3, a4) (opDelete_tBodyP_int_bool_charP_etc((char *)(a0), (a1), (a2), (a3), (a4))) /* merge_units */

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
#define cWaterFx_FindBodyIdx(a0, a1) (cWaterFx_FindBodyIdx((void *)(a0), (void *)(a1))) /* merge_units */


void cWaterFx_ChangeWaterHeight(WaterFxMgr_002B2210* w, int id, float h) {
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
#undef cWaterFx_FindBodyIdx /* merge_units */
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
extern char g_Game[];
extern char D_004DAE30[];
void cSndFx_ctor_int_charP_cGOBJP_int(SoundRequest* req, int kind, char* name, WObj_2330* a, int b);
#if 0 /* merge_units */
void EffectMsg_WrapRequest(EffectMsg* msg, SoundRequest* req);
#endif /* merge_units */
void EffectMsg_WrapRequest(void*, void*); /* merge_units */
#define EffectMsg_WrapRequest(a0, a1) (EffectMsg_WrapRequest((void *)(a0), (void *)(a1))) /* merge_units */


#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(EffectMsg* msg, void* target, int flags);
#endif /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(void*, void*, int); /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) (QueueMessage_cMessageR_cSystemP_int((void *)(a0), (a1), (a2))) /* merge_units */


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
        QueueMessage_cMessageR_cSystemP_int(&msg, g_Game, 0);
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
#define cWaterFx_FindBodyIdx(a0, a1) (cWaterFx_FindBodyIdx((WMgr_2280 *)(a0), (WObj_2280 *)(a1))) /* merge_units */



void* opNew_uint_int_charP_int(int size, int pool, char* file, int line);
tBody_002B24C0* cWaterFx_tBody_ctor(void* p);
void WaterFx_InitSplash(cSplash_002B24C0* s, float size, float z);
void cSndFx_ctor_int_charP_cVectorR_int(cSndFx* s, int bank, char* name, cVector_002B24C0* pos, int pri);
#if 0 /* merge_units */
void EffectMsg_WrapRequest(cMessage* m, cSndFx* s);
#endif /* merge_units */
#define EffectMsg_WrapRequest(a0, a1) (EffectMsg_WrapRequest((void *)(a0), (void *)(a1))) /* merge_units */



#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(cMessage* m, void* sys, int f);
#endif /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) (QueueMessage_cMessageR_cSystemP_int((void *)(a0), (a1), (a2))) /* merge_units */



#if 0 /* merge_units */
void* cFileMan_dtor(void* f, short flags);
#endif /* merge_units */
#define cFileMan_dtor(a0, a1) (cFileMan_dtor((a0), (a1))) /* merge_units */



#if 0 /* merge_units */
void* cMessage_dtor(void* m, short flags);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((a0), (a1))) /* merge_units */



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
                QueueMessage_cMessageR_cSystemP_int(&msg, g_Game, 0);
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
#undef EffectMsg_WrapRequest /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cFileMan_dtor /* merge_units */
#undef cMessage_dtor /* merge_units */
static inline void merge_flush_func_002B24C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002B24C0 */
