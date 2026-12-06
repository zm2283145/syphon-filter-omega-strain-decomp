/*
 * SFOGame/Source/game: 8 files, 00133330-00133900
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_00133330 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

int cGOBJ_GetXform_void(char* self) {
    return *(int*)(self + 80);
}
static inline void merge_flush_func_00133330(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00133330 */

/* merge_units: begin func_00133340 */
#pragma push /* merge_units */
typedef struct World_133340 { char pad[REGION_KSEL(REGION_SEL(0x1E8, 0x1f0), 0x1f0)]; unsigned long long last; } World_133340;
extern int g_TimerAccum;
extern unsigned long long g_TickCounter64;
extern float _f_ulltof(unsigned long long x);
static inline float clamp_133340(float x, float lo, float hi) { asm { max.s lo, x, lo
 min.s lo, lo, hi } return lo; }
float cGameSystem_UpdateTimeStep(World_133340* w) {
    unsigned long long now = g_TickCounter64 + (unsigned int)(int)((float)(unsigned int)(*(volatile int*)0x10000800 + g_TimerAccum) / 5.76f);
    float dt = _f_ulltof(now - w->last) / 100000.0f;
    dt = clamp_133340(dt, 0.0f, 0.05f);
    w->last = now;
    return dt;
}
static inline void merge_flush_func_00133340(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00133340 */

/* merge_units: begin func_00133420 */
#pragma push /* merge_units */
/* cGameSystem_NextFrame: per-frame world update - environment blend and fog terms, actor updates,
   the world services, and the periodic network pause-state send. */
#pragma cplusplus on
#include "vslot_pad.h"

struct EnvVec3_133420 { float x, y, z; };
struct EnvData_133420 {
    char pad0[0x60];
    float zNear;
    float zFar;
    float fogNear;
    float fogFar;
    EnvVec3_133420 color;
};
/* environment blend: current settings, blend progress and the from/to values */
struct EnvBlend_133420 {
    int pad0[3];
    EnvData_133420* cur;
    unsigned char active;
    float t;
    float dur;
    float frac;
    char pad20[0x28 - 0x20];
    float zNearFrom, zNearTo;
    float fogNearFrom, fogNearTo;
    float fogFarFrom, fogFarTo;
    EnvVec3_133420 colorFrom;
    EnvVec3_133420 colorTo;
};

struct Hud_133420;
struct Ui_133420 { VPAD8(a) VPAD4(b) VPAD2(c) virtual void Update(float dt); };
struct Actor_133420 {
    VPAD16(a) virtual void Update(float dt); virtual void Think(float dt);
    char pad4[0x28];
    unsigned char b2C;
    unsigned char b2D;
    unsigned char b2E;
};
struct Msg_133420 { void* vt; char pad[0x2C]; };
struct World_133420 {
#if REGION_KOR
    char pad0[0x3C];
    void* k3C;
    char pad40[0x6B - 0x40];
    unsigned char paused;
    char pad6C[0x88 - 0x6C];
#else
    char pad0[REGION_SEL(0x67, 0x6B)];
    unsigned char paused;
    char pad68[REGION_SEL(0x80 - 0x68, 0x88 - 0x6C)];
#endif
    void* receiver;
    EnvBlend_133420* env;
    char pad88[0x8C - 0x88];
    void* tremors;
    char pad90[0xBC - 0x90];
    Ui_133420* ui;
    char padC0[0xDC - 0xC0];
    Hud_133420* hud;
    void* vision;
    void* water;
    void* fader;
    void* decals;
    char padF0[0x1F0 - 0xF0];
    float netTimer;
};

extern "C" {
extern float D_00538340;
extern float D_00538344;
extern float D_00538348;
extern float g_LevelFarDistance;
extern int D_00538350;
extern int D_00538354;
extern int D_00538358;
extern int D_0053835C;
extern float D_00538360;
extern float D_00538364;
extern float D_00538368;
extern float D_0053836C;
extern char g_Video[];
extern char D_005436B0[];
extern char D_004D9160[];
extern char D_004F2CC0[];
extern unsigned char g_IsMultiplayer;
extern int D_00489BC0;
#if REGION_KOR
void KOR_0012EF40(void* p, float dt);
#endif
#if 0 /* merge_units */
float cGameSystem_UpdateTimeStep(World_133420* w);
#endif /* merge_units */
#define cGameSystem_UpdateTimeStep(a0) (cGameSystem_UpdateTimeStep((World_133340 *)(a0))) /* merge_units */


void cHud_NextFrame(Hud_133420* h, float dt);
void cEnvMan_NextFrame(EnvBlend_133420* e, float dt);
#if 0 /* merge_units */
void XLib_UpdateFogParms(char* fog);
#endif /* merge_units */
struct F6Fog; /* merge_units */
void XLib_UpdateFogParms(F6Fog* r); /* merge_units */
#define XLib_UpdateFogParms(a0) (XLib_UpdateFogParms((F6Fog *)(a0))) /* merge_units */

void* nGobjManager_GetGOBJList(void);
#if 0 /* merge_units */
PtrVec* cObjList_cGOBJPtr_GetList(void* arr);
#endif /* merge_units */
void* cObjList_cGOBJPtr_GetList(char* self); /* merge_units */
#define cObjList_cGOBJPtr_GetList(a0) ((PtrVec *)cObjList_cGOBJPtr_GetList((char *)(a0))) /* merge_units */

void cArray_cGOBJPtr_Begin(Iter* out, PtrVec* v);
void cArray_cGOBJPtr_End(Iter* out, PtrVec* v);
#if 0 /* merge_units */
Iter* cArray_cGOBJPtr_ConstIterator_ctor_IteratorR(Iter* out, Iter* in);
#endif /* merge_units */
Word* cArray_cGOBJPtr_ConstIterator_ctor_IteratorR(Word* dst, Word* src); /* merge_units */
#define cArray_cGOBJPtr_ConstIterator_ctor_IteratorR(a0, a1) ((Iter *)cArray_cGOBJPtr_ConstIterator_ctor_IteratorR((Word *)(a0), (Word *)(a1))) /* merge_units */

void cMotionManager_NextFrame(float dt);
void UpdateDarkness(void);
void nGobjManager_PurgeRemovals(void);
void cBulletManager_NextFrame(float dt);
void nDynamicSfxList_NextFrame(float dt);
void cMessage_ctor_cMessageNameR(Msg_133420* m, char* desc);
void QueueMessage_cMessageR_cSystemP_int(Msg_133420* m, void* target, int immediate);
void* cMessage_dtor(void* m, short flags);
void cVisionFxMan_NextFrame(void* v, float dt);
void cWaterFx_NextFrame(void* w, float dt);
void cScreenFader_NextFrame(void* f, float dt);
void cDecalMan_NextFrame(void* d, float dt);
void nRumbleManager_NextFrame(float dt);
void cTremorManager_NextFrame(void* t, float dt);
void cBackpack_Update(float dt);
void* cSystemContainer_GetSystem(World_133420* w, char* name);
void cGameSystem_SendAgentData(World_133420* w, int a, int b);
#if REGION_PAL
void func_pal_0012EF40(void* obj, float dt);
#endif
}

static inline float Lerp(float a, float b, float t) { return a + t * (b - a); }
static inline EnvVec3_133420* Color(EnvBlend_133420* e, EnvVec3_133420* tmp)
{
    if (e->active) {
        float ax, ay, az;
        az = e->colorFrom.z;
        ay = e->colorFrom.y;
        ax = e->colorFrom.x;
        float z = Lerp(az, e->colorTo.z, e->frac);
        float y = Lerp(ay, e->colorTo.y, e->frac);
        float x = Lerp(ax, e->colorTo.x, e->frac);
        tmp->x = x;
        tmp->y = y;
        tmp->z = z;
        return tmp;
    }
    return &e->cur->color;
}
static inline float FogFar(EnvBlend_133420* e) { return e->active ? Lerp(e->fogFarFrom, e->fogFarTo, e->frac) : e->cur->fogFar; }
static inline float FogNear(EnvBlend_133420* e) { return e->active ? Lerp(e->fogNearFrom, e->fogNearTo, e->frac) : e->cur->fogNear; }
static inline float ZNear(EnvBlend_133420* e) { return e->active ? Lerp(e->zNearFrom, e->zNearTo, e->frac) : e->cur->zNear; }
static inline float ZFar(EnvBlend_133420* e) { return e->cur->zFar; }
/* cvt.w.s+mfc1: a C (int) cast compiles to trunc.w.s */
static inline int F2I(float f) { int r; float t; asm { cvt.w.s t, f; mfc1 r, t } return r; }
static inline int Ne(Iter* a, Iter* b) { return (a->p == b->p) ^ 1; }

static inline bool Live(Actor_133420* a) { return a->b2D && a->b2C && !a->b2E; }

extern "C" int cGameSystem_NextFrame(World_133420* self)
{
    float dt = cGameSystem_UpdateTimeStep(self);
    if (self->paused) {
        self->ui->Update(dt);
        cHud_NextFrame(self->hud, dt);
        return 1;
    }
    cEnvMan_NextFrame(self->env, dt);
    {
        EnvVec3_133420 tmp;
        EnvVec3_133420* c = Color(self->env, &tmp);
        float s = 256.0f;
        float z, x, y;
        z = c->z;
        y = c->y;
        x = c->x;
        z *= s;
        D_0053836C = s;
        D_0053835C = 0x80;
        D_00538368 = z;
        D_00538358 = F2I(z);
        x *= s;
        y *= s;
        {
            int ix = F2I(x);
            D_00538360 = x;
            D_00538364 = y;
            D_00538350 = ix;
        }
        D_00538354 = F2I(y);
    }
    {
        EnvBlend_133420* e = self->env;
        float f = FogFar(e);
        float n = FogNear(e);
        D_00538340 = n;
        D_00538344 = f;
        XLib_UpdateFogParms(g_Video);
    }
    {
        EnvBlend_133420* e = self->env;
        float f = ZFar(e);
        float n = ZNear(e);
        D_00538348 = n;
        g_LevelFarDistance = f;
        XLib_UpdateFogParms(g_Video);
    }
    {
        void* arr = nGobjManager_GetGOBJList();
        Iter it, end, tb, te;
        cArray_cGOBJPtr_Begin(&tb, cObjList_cGOBJPtr_GetList(arr));
        cArray_cGOBJPtr_ConstIterator_ctor_IteratorR(&it, &tb);
        cArray_cGOBJPtr_End(&te, cObjList_cGOBJPtr_GetList(arr));
        cArray_cGOBJPtr_ConstIterator_ctor_IteratorR(&end, &te);
        while (Ne(&it, &end)) {
            Actor_133420* a = (Actor_133420*)*it.p;
            a->Think(dt);
            if (Live(a))
                a->Update(dt);
            it.p++;
            cArray_cGOBJPtr_End(&te, cObjList_cGOBJPtr_GetList(arr));
            cArray_cGOBJPtr_ConstIterator_ctor_IteratorR(&end, &te);
        }
    }
    cMotionManager_NextFrame(dt);
    UpdateDarkness();
    nGobjManager_PurgeRemovals();
    cBulletManager_NextFrame(dt);
    nDynamicSfxList_NextFrame(dt);
    {
        Msg_133420 m;
        cMessage_ctor_cMessageNameR(&m, D_005436B0);
        m.vt = D_004D9160;
        QueueMessage_cMessageR_cSystemP_int(&m, self->receiver, 1);
        m.vt = D_004D9160;
        cMessage_dtor(&m, 0);
    }
    cHud_NextFrame(self->hud, dt);
    cVisionFxMan_NextFrame(self->vision, dt);
    cWaterFx_NextFrame(self->water, dt);
    cScreenFader_NextFrame(self->fader, dt);
    cDecalMan_NextFrame(self->decals, dt);
    nRumbleManager_NextFrame(dt);
    if (self->tremors) cTremorManager_NextFrame(self->tremors, dt);
#if REGION_PAL
    func_pal_0012EF40(*(void**)((char*)self + 0x3C), dt);
#elif REGION_KOR
    KOR_0012EF40(self->k3C, dt);
#endif
    cBackpack_Update(dt);
    {
        Msg_133420 m;
        cMessage_ctor_cMessageNameR(&m, D_005436B0);
        m.vt = D_004D9160;
        QueueMessage_cMessageR_cSystemP_int(&m, cSystemContainer_GetSystem(self, D_004F2CC0), 1);
        m.vt = D_004D9160;
        cMessage_dtor(&m, 0);
    }
    nGobjManager_PurgeRemovals();
    if (g_IsMultiplayer) {
        self->netTimer += dt;
        if (self->netTimer > (float)D_00489BC0) {
            self->netTimer = 0.0f;
            cGameSystem_SendAgentData(self, 1, 0);
        }
    }
    return 1;
}
#undef cGameSystem_UpdateTimeStep /* merge_units */
#undef XLib_UpdateFogParms /* merge_units */
#undef cObjList_cGOBJPtr_GetList /* merge_units */
#undef cArray_cGOBJPtr_ConstIterator_ctor_IteratorR /* merge_units */
static inline void merge_flush_func_00133420(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00133420 */

/* merge_units: begin func_00133900 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_base_dtor.h"

/* Message destructor: restore vtable, run cMessage base, optionally delete. */
DEFINE_VTABLE_BASE_DTOR(cNextFrameMsg_dtor, D_004D9160, cMessage_dtor)
static inline void merge_flush_func_00133900(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00133900 */

/* merge_units: begin func_00133960 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void cArray_cGOBJPtr_End(Iter* out, PtrVec* v) {
    out->p = v->data + v->count;
}

Word* cArray_cGOBJPtr_ConstIterator_ctor_IteratorR(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

void cArray_cGOBJPtr_Begin(Iter* out, PtrVec* v) {
    out->p = v->data;
}

void* cObjList_cGOBJPtr_GetList(char* self) {
    return self + 4;
}
static inline void merge_flush_func_00133960(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00133960 */

/* merge_units: begin func_001339B0 */
#pragma push /* merge_units */
typedef struct F6Fog {
    char pad[0x150];
    float fogNear;
    float fogFar;
    float zNear;
    float zFar;
    char pad2[0x20];
    float a180;
    char pad3[0xC];
    float a190;
    char pad4[0xC];
    float q1A0;
    float q1A4;
    float q1A8;
    float q1AC;
} F6Fog;
void XLib_UpdateFogParms(F6Fog* r)
{
    float a = 255.0f * (1.0f - r->fogNear);
    float b = 255.0f * (1.0f - r->fogFar);
    r->a180 = ((a + b) + (b - a) * (r->zFar + r->zNear) / (r->zFar - r->zNear)) / 2.0f;
    r->a190 = r->zFar * r->zNear * (a - b) / (r->zFar - r->zNear);
    {
        float n;
        float f;
        float d1;
        float d0;
        float dz;
        n = r->zNear;
        f = r->zFar;
        d0 = r->fogNear;
        d1 = r->fogFar;
        r->q1A0 = 8388608.0f + 16.0f * r->a180;
        dz = f - n;
        r->q1A4 = ((d0 + d1) + (d1 - d0) * (f + n) / dz) / 2.0f - 1.0f;
        r->q1A8 = f * n * (d0 - d1) / dz;
    }
    r->q1AC = 16.0f * r->a190;
}
static inline void merge_flush_func_001339B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001339B0 */

/* merge_units: begin func_00133AB0 */
#pragma push /* merge_units */
/* UpdateDarkness: for every active actor, relight its model at its
 * current position and store a 0..100 visibility level derived from the
 * gathered light colour (0 when below the darkness threshold or when the
 * actor's flashlight is on). */
#pragma cplusplus on
#pragma inline_depth(8)
/* lq/sq: 128-bit quadword moves have no C equivalent (asm). */
struct V {
    float x, y, z, w;
    V() {}
    V(const V& o) { V* d = this; const V* s = &o; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(d), "r"(s) : "memory"); }
    V& operator=(const V& o) { V* d = this; const V* s = &o; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(d), "r"(s) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct Model {
    VPAD16(a) VPAD4(b)
    virtual void Update();
    char pad[0x4C];
    unsigned char dirty;
};
struct Ctl { VPAD16(a) VPAD2(b) VPAD1(c) virtual int IsPlayer(); };
struct Actor {
    VPAD32(a) VPAD16(b) VPAD4(c) VPAD2(d)
    virtual V GetPos();
    char p04[0x28];
    bool enabled, activated, removed; char p2F[0x15];
    int light; char p48[0x10]; Ctl* ctrl; char p5C[0x2E78 - 0x5C]; Model* model;
};
struct It {
    Actor** p;
    bool operator==(const It& o) const { Actor** b = o.p; return p == b; }
    bool operator!=(const It& o) const { return !(*this == o); }
};
struct Vec { int n; Actor** data; };
extern "C" {
extern Vec* g_ActorList;
extern V D_00535D40;
extern unsigned char D_00535D60;
extern unsigned char D_00535D61;
extern V D_00537D80;
extern char g_LightMgr[];
extern int DarknessDecreaser;
extern int NpcDarknessDecreaser;
void* cObjList_cHumanPtr_GetList(Vec* v);
void cArray_cHumanPtr_Begin(It* out, void* v);
void cArray_cHumanPtr_End(It* out, void* v);
It* cArray_cHumanPtr_ConstIterator_ctor(It* d, It* s);
void cLightMan_Update(void* m, unsigned int mask, unsigned int flags, void* out);
int cHuman_FlashlightIsOn(Actor* a);
}
/* VU0 compare / length: macro-mode VU0 ops have no C equivalent (asm). */
static inline unsigned char Eq4(V* a, V* b) {
    int k, f, r;
    asm {
        .set noreorder
        lqc2 vf1, 0(a)
        lqc2 vf2, 0(b)
        vsub.xyzw vf3, vf1, vf2
        and r, zero, zero
        ori k, zero, 0xF
        vnop
        vnop
        vnop
        vnop
        cfc2.ni f, vi17
        bne k, f, done
        nop
        ori r, zero, 1
    done:
        .set reorder
    }
    return r;
}
static inline float Len(V* a) {
    int rv0; float ret = 0.0f;
    asm {
        lqc2 vf1, 0x0(a)
        vmul.xyz vf2, vf1, vf1
        vmulax.w ACC, vf0, vf2x
        vmadday.w ACC, vf0, vf2y
        vmaddz.w vf3, vf0, vf2z
        vsqrt Q, vf3w
        vwaitq
        vaddq.x vf4, vf0, Q
        qmfc2.ni rv0, vf4
        mtc1 rv0, ret
    }
    return ret;
}
static inline bool Alive(Actor* p) { bool r = 0; if (p->activated && p->enabled) r = 1; return r; }
static inline bool Live_00133AB0(Actor* p) { return !p->removed; }
static inline void Scale(V* r, const V& v, float k) { r->z = v.z / k; r->y = v.y / k; r->x = v.x / k; r->w = 0.0f; }
static inline bool Active(Actor* p) { bool r = 0; if (Alive(p) && Live_00133AB0(p)) r = 1; return r; }
static inline bool Player(Ctl* c) { bool yes = false; if (c) if (c->IsPlayer()) yes = true; return yes; }
static inline void Begin(It* o, Vec* v) { It t; cArray_cHumanPtr_Begin(&t, cObjList_cHumanPtr_GetList(v)); cArray_cHumanPtr_ConstIterator_ctor(o, &t); }
static inline void End(It* o, Vec* v) { It t; cArray_cHumanPtr_End(&t, cObjList_cHumanPtr_GetList(v)); cArray_cHumanPtr_ConstIterator_ctor(o, &t); }

void UpdateDarkness(void)
{
    Vec* list = g_ActorList;
    It end;
    It it;
    End(&end, list);
    Begin(&it, list);
    for (; it != end; it.p++) {
        Actor* a = *it.p;
        if (Active(a)) {
            V c; V s;
            V p = a->GetPos();
            if ((Eq4(&D_00535D40, &p) != 0) ^ 1) {
                D_00535D40 = p;
                D_00535D60 = 1;
                D_00535D61 = 1;
            }
            Model* m = a->model;
            if (m->dirty) m->Update();
            cLightMan_Update(g_LightMgr, 23, 3, (char*)m + 0x10);
            c = D_00537D80;
            Scale(&s, c, 128.0f);
            int lvl = (int)(100.0f * (1.0f - Len(&s)));
            int dec = !Player(a->ctrl) ? NpcDarknessDecreaser : DarknessDecreaser;
            if (lvl < dec)
                lvl = 0;
            else
                lvl = (int)(100.0f / (float)(100 - dec) * (float)(lvl - dec));
            if (cHuman_FlashlightIsOn(a)) lvl = 0;
            a->light = lvl;
        }
    }
}
static inline void merge_flush_func_00133AB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00133AB0 */

/* merge_units: begin func_00133E00 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "v4_asm_copy.h"
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on


struct VC00133E00 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(...); };
extern "C" {
typedef __int128 Q128;
int cSkeleton_GetBoneToWorldMatrix(...);         
int Physical_GetPositionPtr(...);                
int cVector_opAdd(...);                    
int cMatrix_GetTranslation(...);                             
}
extern "C" void cHuman_GetActivationPoint(Q128 * volatile sp2C, char * arg1) {
    char * temp_s0;
    char * temp_s0_2;

    temp_s0 = (char *)(F_(arg1, 0x3310, int));
    if (temp_s0 != NULL) {
        if (F_(temp_s0, 0x10, unsigned char) != 0) {
            cVector_opAdd(sp2C, Physical_GetPositionPtr(temp_s0 + 0x2E0), temp_s0 + 0x380);
        } else {
            Q128 sp30[4]; cSkeleton_GetBoneToWorldMatrix(sp30, F_(temp_s0, 0x8, int), 0);
            cVector_opAdd(sp2C, cMatrix_GetTranslation(sp30), temp_s0 + 0x380);
        }
        return;
    }
    temp_s0_2 = (char *)(F_(arg1, 0x50, int));
    if (F_(temp_s0_2, 0x50, unsigned char) != 0) {
        ((VC00133E00 *)(temp_s0_2))->v20();
    }
    { Q128* d = sp2C; V4Copy(d, &F_(temp_s0_2, 0x40, Q128)); (void)sp2C; }
}
static inline void merge_flush_func_00133E00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00133E00 */
