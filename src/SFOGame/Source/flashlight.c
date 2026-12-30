/*
 * SFOGame/Source/flashlight: 7 files, 0045AE70-0045BC10
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0045AE70 */
#pragma push /* merge_units */
/* 0045AE70 cFlashlight::Update(float, const cMatrix&) (flashlight.cc), rebuilt from the prototype DWARF/.line data. */
#pragma cplusplus on
#pragma inline_depth(8)
#include "types.h"
#include "vslot_pad.h"

struct V {
    float x, y, z, w;
    V() {}
    V(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    V& Normalize();
    float LengthSq() const;
    /* 128-bit lq/sq quadword copy: MW splits a C struct copy into words */
    V(const V& o) { V* pd = this; const V* ps = &o; __int128 t; asm volatile { lq t, 0(ps); sq t, 0(pd) } }
    V& operator=(const V& o) { V* pd = this; const V* ps = &o; __int128 t; asm volatile { lq t, 0(ps); sq t, 0(pd) } return *this; }
} __attribute__((aligned(16)));
struct M {
    float m[4][4];
    M() {}
    V& R(int i) { return *(V*)m[i]; }
    const V& R(int i) const { return *(const V*)m[i]; }
    M(const M& o) { M* pd = this; const M* ps = &o; __int128 a, b; asm volatile { lq a, 0(ps); lq b, 16(ps); sq a, 0(pd); lq a, 32(ps); sq b, 16(pd); lq b, 48(ps); sq a, 32(pd); sq b, 48(pd) } }
} __attribute__((aligned(16)));

/* VU0 macro-mode vector ops (COP2), not expressible in C */
static inline void SubM(V* d, const V* p, const V* q) { asm volatile { lqc2 vf1, 0x0(p); lqc2 vf2, 0x0(q); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(d) } }
static inline void NormM(V* v) { asm volatile { lqc2 vf1, 0x0(v); vmul.xyz vf2, vf1, vf1; vmulax.w ACC, vf0, vf2x; vmadday.w ACC, vf0, vf2y; vmaddz.w vf3, vf0, vf2z; vrsqrt Q, vf0w, vf3w; vwaitq; vmulq.xyz vf1, vf1, Q; sqc2 vf1, 0x0(v) } }
static inline float DotM(const V* a, const V* b)
{
    int rv0;
    float ret = 0.0f;
    asm volatile {
        lqc2 vf1, 0x0(a)
        lqc2 vf2, 0x0(b)
        vmul.xyzw vf3, vf1, vf2
        mtsah zero, 0x6
        vmulax.w ACC, vf0, vf3x
        vmadday.w ACC, vf0, vf3y
        vmaddz.w vf4, vf0, vf3z
        qmfc2.ni rv0, vf4
        qfsrv rv0, rv0, rv0
        mtc1 rv0, ret
    }
    return ret;
}
static inline float LenSqM(const V* v)
{
    int rv0;
    float ret = 0.0f;
    asm volatile {
        lqc2 vf1, 0x0(v)
        vaddw.x vf3, vf0, vf0w
        vmul.xyz vf2, vf1, vf1
        vmulax.x ACC, vf3, vf2x
        vmadday.x ACC, vf3, vf2y
        vmaddz.x vf4, vf3, vf2z
        qmfc2.ni rv0, vf4
        mtc1 rv0, ret
    }
    return ret;
}
/* max.s / min.s (EE FPU min/max), not expressible in C */
static inline float Clamp(float v, float lo, float hi) { float r = 0.0f; float l = lo; asm { max.s r, v, l; min.s r, r, hi } return r; }
static inline float Min(float a, float b) { float r = 0.0f; asm { min.s r, a, b } return r; }

inline V& V::Normalize() { V* t = this; NormM(t); return *this; }
inline float V::LengthSq() const { return LenSqM(this); }
static inline V operator-(const V& a, const V& b) { V r; const V* pa = &a; V* pd = &r; const V* pb = &b; SubM(pd, pa, pb); return r; }
static inline void XformM3(V* d, const M* m, const V* s) { asm volatile { lqc2 vf8, 0x0(s); lqc2 vf4, 0x0(m); lqc2 vf5, 0x10(m); lqc2 vf6, 0x20(m); lqc2 vf7, 0x30(m); vmulax.xyzw ACC, vf4, vf8x; vmadday.xyzw ACC, vf5, vf8y; vmaddaz.xyzw ACC, vf6, vf8z; vmaddw.xyzw vf12, vf7, vf8w; sqc2 vf12, 0x0(d) } }
static inline float Dot(const V& a, const V& b) { return DotM(&a, &b); }

struct tRGB { float r, g, b; };
struct tRGBA { float r, g, b, a; tRGBA() {} tRGBA(const tRGB& c, float aa = 0.0f) : r(c.r), g(c.g), b(c.b), a(aa) {} };

struct cXform {
    VPAD16(a) VPAD4(b)
    virtual void Update();
    char pad4[0x10 - 4];
    M mat;
    unsigned char needsUpdate;
    const M& GetMatrix() { if (needsUpdate) Update(); return mat; }
};
struct cGOBJXform {
    VPAD2(a) VPAD1(b)
    virtual void SetPosition(const V& p);
};
struct cAITarget;
struct cNPC;
struct cGOBJ {
    VPAD32(a) VPAD16(b) VPAD4(c) VPAD2(d) VPAD1(e)
    virtual V GetPos();
    char pad4[0x50 - 4];
    cXform* mXform;
    char pad54[0x58 - 0x54];
    cNPC* mController;
};
struct cGobjX { char pad0[0x50]; cGOBJXform* mXform; };
struct cNPC { char pad0[0x1AC]; cAITarget* target; };
struct cCAMERA_GOBJ { char pad0[0x50]; cXform* mXform; };
struct cLightBase { signed char kind; unsigned char flag1; };
struct cLight : cLightBase {
    VPAD8(a)
    virtual void SetPosition(const V& p);
    char pad8[0x10 - 8];
    float mInner;
    float mOuter;
    float mInvIntensity;
    char pad1C[0x20 - 0x1C];
    tRGBA mColor;
    void SetInv(const V& v) { float len = 0.0f; int rv0; const V* pv = &v; asm volatile { lqc2 vf1, 0x0(pv); vaddw.x vf3, vf0, vf0w; vmul.xyz vf2, vf1, vf1; vmulax.x ACC, vf3, vf2x; vmadday.x ACC, vf3, vf2y; vmaddz.x vf4, vf3, vf2z; qmfc2.ni rv0, vf4; mtc1 rv0, len } mInvIntensity = 1.0f / len; }
    void SetColor(const tRGB& c)
    {
        mColor = tRGBA(c);
        SetInv(V(c.r, c.g, c.b, 0.0f));
    }
};
struct cDazzle : cLightBase {
    VPAD8(a)
    virtual void SetPosition(const V& p);
    char pad8[0x40 - 8];
    float mPct;
};
struct cHuman {
    char pad0[0x3204];
    int mFlags;
    char pad3208[0x3310 - 0x3208];
    unsigned char* mSub;
    char pad3314[0x3524 - 0x3314];
    void* mWeapon;
    bool Bit() const { return (mFlags >> 4) & 1; }
    bool HasSub() const { return Bit() && mSub; }
    bool InSub() const { bool r = false; if (HasSub() && mSub[978]) r = true; return r; }
};
struct tBulletCollisionInfo {
    cGOBJ* attacker;
    M* bulMat;
    cGOBJ* target;
    unsigned char shouldHitTarget;
    unsigned char manualAim;
    int subTarget;
    float travelDist;
    void* wpnEntry;
    float prevDist;
    unsigned char noDamage;
    int penetration;
    float hitRadius;
    unsigned char scoreHit;
    unsigned char b2D;
    int hitLocation;
    float hitDist;
    cGOBJ* hitGobj;
    int boneHit;
    float damage;
    tBulletCollisionInfo() { noDamage = 0; prevDist = 0.0f; subTarget = -1; scoreHit = 1; b2D = 1; }
};
struct cFlashlight {
    unsigned char mOn;
    cHuman* mOwner;
    cLight* mLight;
    cDazzle* mDazzle;
    float mOldDist;
    float mCurVel;
    cGobjX* mGobj;
};
struct FWord { int value; };
struct cLLItem { cGOBJ* p; int id; bool Same() const { return *(int*)((char*)p + 12) == id; } bool Valid() const { return !p || Same(); } };
struct cLLNode { int pad0; cLLNode* next; cLLItem* item; };

extern "C" {
extern float FlashDist, FlashShortDist, FlashHitRad, FlashAdjusty, FlashMinOuter, FlashMaxOuter, FlashMaxInner;
extern float FlashMinRG, FlashMinB, FlashVel, FlashAcc, FlashMinInner, FlashSqueeze;
extern float D_00497A00, D_00497A08; /* FlashMaxRG, FlashMaxB (unnamed in symbol_addrs) */
extern char g_CameraObject[];
extern char cNPC_activeList[];
int cLList_cCAMERA_GOBJPtr_Size_2(void*);
cCAMERA_GOBJ** cLList_cCAMERA_GOBJPtr_Front(void*);
int cWeapon_GetEquipmentType(void*);
float GetCollisionDist(cHuman*, tBulletCollisionInfo*, int);
void cAITarget_AddAwareness(cAITarget*, cHuman*, int, float);
FWord std_list_deleter_voidPtr_begin_void_2(void*);
FWord std_list_deleter_voidPtr_end_void_2(void*);
void std_list_cActiveListItemPtr_generic_iterator_1_ctor(FWord*, int);
}

static inline cCAMERA_GOBJ* GetCam() { return cLList_cCAMERA_GOBJPtr_Size_2(g_CameraObject) ? *cLList_cCAMERA_GOBJPtr_Front(g_CameraObject) : 0; }

struct FIter {
    cLLNode* n;
    FIter() {}
    FIter(const FIter& o) : n(o.n) {}
    cGOBJ* Get() const { cLLItem* it = n->item; return it->Valid() ? it->p : 0; }
};
static inline int RawB(void* l) { return std_list_deleter_voidPtr_begin_void_2(l).value; }
static inline int RawE(void* l) { return std_list_deleter_voidPtr_end_void_2(l).value; }
static inline FIter Begin(void* l) { FIter b; std_list_cActiveListItemPtr_generic_iterator_1_ctor((FWord*)&b, RawB(l)); return b; }
static inline FIter End(void* l) { FIter b; std_list_cActiveListItemPtr_generic_iterator_1_ctor((FWord*)&b, RawE(l)); return b; }

extern "C" void cFlashlight_Update(cFlashlight* self, float timeStep, const M& matIn)
{
    M mat = matIn;
    if (!self->mLight) return;
    if (self->mDazzle) {
        cCAMERA_GOBJ* cam = GetCam();
        V camy = mat.R(3) - cam->mXform->GetMatrix().R(3);
        V flashy = mat.R(1);
        camy.Normalize();
        flashy.Normalize();
        float dot = Dot(camy, flashy);
        float pct;
        if (dot > 0.0f)
            pct = 0.0f;
        else
            pct = -dot;
        if (pct < FlashSqueeze)
            pct = 0.0f;
        else
            pct = (pct - FlashSqueeze) / (1.0f - FlashSqueeze);
        pct *= pct;
        pct *= pct;
        pct *= pct;
        pct *= pct;
        self->mDazzle->mPct = pct;
        self->mDazzle->SetPosition(mat.R(3));
    }
    V off(0.0f, -1.5f, 0.0f, 1.0f);
    XformM3(&off, &mat, &off);
    mat.R(3) = off;
    tBulletCollisionInfo inf;
    inf.bulMat = &mat;
    inf.noDamage = 1;
    inf.shouldHitTarget = 0;
    inf.target = 0;
    inf.penetration = 0;
    inf.hitRadius = FlashHitRad;
    inf.travelDist = FlashDist;
    cWeapon_GetEquipmentType(self->mOwner->mWeapon);
    if (self->mOwner->InSub())
        inf.travelDist = FlashShortDist;
    float dist = self->mOwner ? GetCollisionDist(self->mOwner, &inf, 0) - FlashAdjusty : 0.0f;
    dist = Clamp(dist, 0.0f, FlashDist);
    V pos(0.0f, 0.0f, 0.0f, 1.0f);
    if (self->mOldDist <= 0.0f) {
        self->mOldDist = dist;
        self->mCurVel = 0.0f;
    } else {
        float distDiff = dist - self->mOldDist;
        float vel = FlashVel * timeStep * (distDiff * distDiff);
        float veldiff = vel - self->mCurVel;
        float maxAcc = FlashAcc * timeStep;
        veldiff = Min(veldiff, maxAcc);
        self->mCurVel += veldiff;
        distDiff = Clamp(distDiff, -self->mCurVel, self->mCurVel);
        self->mOldDist += distDiff;
    }
    pos.y = self->mOldDist;
    { const M* pm = inf.bulMat; XformM3(&pos, pm, &pos); }
    float distPct = dist / FlashDist;
    float innerDist = FlashMinInner + distPct * (FlashMaxInner - FlashMinInner);
    float outerDist = FlashMinOuter + distPct * (FlashMaxOuter - FlashMinOuter);
    float colorRG = FlashMinRG + (1.0f - distPct) * (D_00497A00 - FlashMinRG);
    float colorB = FlashMinB + (1.0f - distPct) * (D_00497A08 - FlashMinB);
    tRGB col;
    col.r = colorRG;
    col.g = colorRG;
    col.b = colorB;
    self->mLight->SetPosition(pos);
    self->mGobj->mXform->SetPosition(pos);
    self->mLight->SetColor(col);
    self->mLight->mInner = innerDist;
    self->mLight->mOuter = outerDist;
    void* list = cNPC_activeList;
    FIter iter = Begin(list);
    FIter end = End(list);
    float radSq = outerDist * outerDist;
    for (; iter.n != end.n; iter.n = iter.n->next) {
        cGOBJ* g = iter.Get();
        V d = g->GetPos() - pos;
        if (d.LengthSq() < radSq) {
            cNPC* npc = g->mController;
            if (npc)
                cAITarget_AddAwareness(npc->target, self->mOwner, 6, 0.0f);
        }
    }
}
static inline void merge_flush_func_0045AE70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045AE70 */

/* merge_units: begin func_0045B610 */
#pragma push /* merge_units */
#pragma cplusplus on
/* cFlashlight_SetState: switch the flashlight on/off (sound, inventory notice, create/destroy its lights) */
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) Pt1FsV4;
struct Pt1FsId { int a, b, c, d; Pt1FsId() {} } __attribute__((aligned(16)));
typedef struct Pt1FsStr { char d[0x9C]; } Pt1FsStr;
typedef struct {
    void* vt;
    char pad4[0x1C];
    unsigned char flag;
    char pad21[0x57];
    Pt1FsStr s78;
    Pt1FsStr s114;
    char pad1B0[0x10];
} __attribute__((aligned(16))) Pt1FsSnd;
struct Pt1FsLightBase { signed char kind; unsigned char flag1; };
struct Pt1FsLight : Pt1FsLightBase {
    virtual void Destroy(int flags);
    VPAD8(a)
    virtual void Enable();
    char pad8[4];
    float intensity;
    char pad10[8];
    int id;
    unsigned char enabled;
    unsigned char aux;
    unsigned char type;
    char pad1F;
    Pt1FsV4 pos;
    Pt1FsV4 dir;
    int extra;
};
struct Pt1FsActor {
    VPAD32(a) VPAD16(b) VPAD4(c) VPAD2(d) VPAD1(e)
    virtual Pt1FsId GetId();
    char pad4[0x3524 - 4];
    void* weapons;
};
typedef struct Pt1FsSelf {
    unsigned char on;
    char pad1[3];
    Pt1FsActor* owner;
    Pt1FsLight* beam;
    Pt1FsLight* glow;
    float level;
    char pad14[4];
    int visId;
} Pt1FsSelf;
extern char g_FlashlightClickSound[];
extern char gGameSystem[];
extern char D_004DAE30[];
extern char gLightMan[];
extern char cSpecFx_vtable[];
extern char cLightSrc_vtable[];
extern char cPointLight_vtable[];
#if 0 /* merge_units */
extern "C" void cDazzleLight_DazzleCoversScreen();
#endif /* merge_units */
extern "C" int cDazzleLight_DazzleCoversScreen(void); /* merge_units */
#define cDazzleLight_DazzleCoversScreen() ((void)cDazzleLight_DazzleCoversScreen()) /* merge_units */

#if 0 /* merge_units */
extern "C" void cDazzleLight_GetDazzlePct();
#endif /* merge_units */
struct Float40; /* merge_units */
extern "C" float cDazzleLight_GetDazzlePct(Float40* self); /* merge_units */

#if 0 /* merge_units */
extern "C" void cDazzleLight_GetAttenDist();
#endif /* merge_units */
extern "C" float cDazzleLight_GetAttenDist(void); /* merge_units */
#define cDazzleLight_GetAttenDist() ((void)cDazzleLight_GetAttenDist()) /* merge_units */

#if 0 /* merge_units */
extern "C" void cDazzleLight_dtor();
#endif /* merge_units */
class S_8580; /* merge_units */
extern "C" S_8580* cDazzleLight_dtor(S_8580* self, short flag); /* merge_units */

extern "C" void cLightSrc_Deactivate();
extern "C" void cLightSrc_SetPosition();
extern "C" void cLightSrc_Activate();
extern "C" void cLightSrc_Update();
extern "C" void cLightSrc_SfxStop();
extern "C" void PointLightComp_Start();
extern "C" void cSpecFx_SfxUpdate();
extern "C" void cSpecFx_SfxRender();
void * const cDazzleLight_vtable[16] = { (void*)0x0, (void*)0x0, (void*)cDazzleLight_dtor, (void*)PointLightComp_Start, (void*)cLightSrc_SfxStop, (void*)cSpecFx_SfxUpdate, (void*)cSpecFx_SfxRender, (void*)cLightSrc_Update, (void*)cDazzleLight_GetDazzlePct, (void*)cDazzleLight_DazzleCoversScreen, (void*)cLightSrc_SetPosition, (void*)cLightSrc_Activate, (void*)cLightSrc_Deactivate, (void*)cDazzleLight_GetAttenDist, (void*)0x0, (void*)0x0 };
extern char gTargetManager[];
extern signed char D_004979B0;
extern unsigned char g_LevelLightsDirty;
extern "C" void cPlaySoundMsg_ctor_cSndFxR_cGOBJP(Pt1FsSnd* e, void* preset, Pt1FsId* id);
extern "C" void QueueMessage_cMessageR_cSystemP_int(void* msg, void* target, int immediate);
extern "C" void* cMessage_dtor(void* msg, short flags);
extern "C" void* cFileMan_dtor(void* s, short flag);
extern "C" void cWeapon_SetHardpointActivation(void* weapons, int item, int state);
extern "C" Pt1FsLight* cLightMan_AddLight(void* pool, int kind);
extern "C" Pt1FsV4* tRGBA_ctor_float_float_float_float(Pt1FsV4* out, float r, float g, float b, float a);
extern "C" Pt1FsV4* cVector_ctor_float_float_float_float(Pt1FsV4* out, float x, float y, float z, float w);
extern "C" void cLightSrc_ctor_eLightSrcTypes_tRGBAR_cVectorR_uint(Pt1FsLight* l, int flags, Pt1FsV4* color, Pt1FsV4* pos, int range);
extern "C" void cTargetManager_AddGobj(void* reg, int id);
#if 0 /* merge_units */
extern "C" void cTargetManager_RemoveGobj(void* reg, int id);
#endif /* merge_units */
extern "C" int cTargetManager_RemoveGobj(...); /* merge_units */


extern "C" void cFlashlight_SetState(Pt1FsSelf* self, int on)
{
    if ((unsigned char)on == self->on)
        return;
    if (self->owner) {
        Pt1FsId id = self->owner->GetId();
        Pt1FsSnd snd;
        cPlaySoundMsg_ctor_cSndFxR_cGOBJP(&snd, g_FlashlightClickSound, &id);
        snd.flag = 1;
        QueueMessage_cMessageR_cSystemP_int(&snd, gGameSystem, 0);
        cWeapon_SetHardpointActivation(self->owner->weapons, 7, on);
        snd.vt = D_004DAE30;
        cFileMan_dtor(&snd.s114, -1);
        cFileMan_dtor(&snd.s78, -1);
        cMessage_dtor(&snd, 0);
    }
    self->on = on;
    if (self->on) {
        Pt1FsLight* l = cLightMan_AddLight(gLightMan, 4);
        if (l) {
            *(void**)((char*)l + 4) = cSpecFx_vtable;
            l->kind = D_004979B0;
            l->flag1 = 0;
            *(void**)((char*)l + 4) = cLightSrc_vtable;
            l->intensity = 0.0f;
            l->enabled = 0;
            l->aux = 3;
            l->type = 4;
            l->pos.x = 0.0f;
            l->pos.y = 0.0f;
            l->pos.z = 0.0f;
            l->pos.w = 0.0f;
            l->dir.x = 0.0f;
            l->dir.y = 0.0f;
            l->dir.z = 0.0f;
            l->dir.w = 1.0f;
            g_LevelLightsDirty = 1;
            l->id = 0;
            *(void**)((char*)l + 4) = cPointLight_vtable;
        }
        self->beam = l;
        l = cLightMan_AddLight(gLightMan, 4);
        if (l) {
            Pt1FsV4 color;
            Pt1FsV4 pos;
            cLightSrc_ctor_eLightSrcTypes_tRGBAR_cVectorR_uint(l, 0x40, tRGBA_ctor_float_float_float_float(&color, 1.0f, 1.0f, 1.0f, 1.0f), cVector_ctor_float_float_float_float(&pos, 0.0f, 0.0f, 0.0f, 0.0f), 0x10);
            *(void**)((char*)l + 4) = ((char*)((char*)cDazzleLight_vtable));
            l->extra = 0;
        }
        self->glow = l;
        self->level = -1.0f;
        if (self->beam) {
            cTargetManager_AddGobj(gTargetManager, self->visId);
            self->beam->Enable();
        }
        if (self->glow)
            self->glow->Enable();
    } else {
        if (self->beam) {
            cTargetManager_RemoveGobj(gTargetManager, self->visId);
            if (self->beam)
                self->beam->Destroy(1);
            self->beam = 0;
        }
        if (self->glow) {
            if (self->glow)
                self->glow->Destroy(1);
            self->glow = 0;
        }
    }
}
#undef cDazzleLight_DazzleCoversScreen /* merge_units */
#undef cDazzleLight_GetAttenDist /* merge_units */
static inline void merge_flush_func_0045B610(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045B610 */

/* merge_units: begin flashlight_45B8E0 */
#pragma push /* merge_units */
#pragma opt_propagation off
#pragma cplusplus on
extern "C" {
#if 0 /* merge_units */
extern void* const cDazzleLight_vtable[];
#endif /* merge_units */
#define cDazzleLight_vtable ((char*)&cDazzleLight_vtable) /* merge_units */

void cLightMan_RemoveLight(void* pool, void* p);
}
class S_8580 {
public:
    int a;
    VPAD8(x) VPAD2(y)
    virtual void Shutdown();
    int id;
};
#define VT(p) (*(void**)((char*)(p) + 4))
#pragma opt_common_subs off
extern "C" S_8580* cDazzleLight_dtor(S_8580* self, short flag)
{
    S_8580* s = self;
    if (s) {
        VT(s) = ((char*)cDazzleLight_vtable);
        if (s) {
            VT(s) = cLightSrc_vtable;
            s->id = -1;
            self->Shutdown();
            g_LevelLightsDirty = 1;
            if (s)
                VT(s) = cSpecFx_vtable;
        }
        if (flag > 0)
            cLightMan_RemoveLight(gLightMan, s);
    }
    return s;
}
#pragma opt_common_subs reset
#undef cDazzleLight_vtable /* merge_units */
static inline void merge_flush_flashlight_45B8E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end flashlight_45B8E0 */

/* merge_units: begin func_0045B990 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
#include "flashlight.h"
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on


struct VC0045B990 { char vpad[4]; virtual int v0(...); };
struct VD0045B990 { virtual int v0(...); };
extern "C" {
int cMemMan_Deallocate(...);
int cTargetManager_RemoveGobj(...);
int operator_delete(...);
#if 0 /* merge_units */
extern char gTargetManager;
#endif /* merge_units */
#define gTargetManager (*(char*)&gTargetManager) /* merge_units */

extern unsigned char cTimerDisable_m_bEnable;
}
/* Deleting destructor (called as (fl, 1) from 001b57c0); frees the object when (short)flags > 0. */
extern "C" char * cFlashlight_dtor(Flashlight *fl, long long flags) {
    void **spot;
    char * light;
    char * glare;

    if (fl != NULL) {
        cTargetManager_RemoveGobj(&gTargetManager, fl->litSpot);
        light = (char *)(fl->beamLight);
        if ((light != NULL) && (light != NULL)) { /* inlined delete */
            ((VC0045B990 *)(light))->v0(1);
        }
        glare = (char *)(fl->glareLight);
        if ((glare != NULL) && (glare != NULL)) {
            ((VC0045B990 *)(glare))->v0(1);
        }
        spot = (void **)(fl->litSpot);
        {
            AllocGuard g;
        ((VD0045B990 *)(spot))->v0(-1);
        cMemMan_Deallocate(0, spot, "flashlight.cc", 0x58);
        }
        if (((long long) (flags << 0x30) >> 0x30) > 0) {
            operator_delete(fl);
        }
    }
    return (char *)(fl);
}
#undef gTargetManager /* merge_units */
static inline void merge_flush_func_0045B990(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045B990 */

/* merge_units: begin func_0045BAD0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma mpwc_relax on


struct VC0045BAD0 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(); virtual int v21(); virtual int v22(); virtual int v23(); virtual int v24(); virtual int v25(); virtual int v26(); virtual int v27(); virtual int v28(); virtual int v29(); virtual int v30(); virtual int v31(); virtual int v32(); virtual int v33(); virtual int v34(...); };
extern "C" {
int nGobjManager_GetNextId(...);
void **cMemMan_Allocate(...);
void **cGOBJ_ctor(...);
extern char D_004C2018;
extern char cMatrix_sUnitMatrix; /* identity matrix */
}
extern "C" Flashlight * cFlashlight_ctor(Flashlight * fl, int owner) {
    int kind;
    int id;
    void **spotObj;
    void **obj;

    {
        AllocGuard g;
    obj = cMemMan_Allocate(0, 0x60, &D_004C2018, 0x42); /* "flashlight.cc" */
    }
    if (obj != NULL) {
        kind = 0;
        nGobjManager_GetNextId(&id, FLASHLIGHT_LITSPOT_ID_CATEGORY);
        obj = cGOBJ_ctor(obj, &id, 0, &kind);
    }
    fl->litSpot = obj;
    spotObj = (void **)(fl->litSpot);
    ((VC0045BAD0 *)(spotObj))->v34(&cMatrix_sUnitMatrix, 0); /* vcall +0x90: set transform to identity */
    fl->on = 0;
    fl->beamLight = 0;
    fl->glareLight = 0;
    fl->owner = (void *)owner;
    *(int *)&fl->beamLength = 0xBF800000; /* -1.0f */
    *(int *)&fl->beamSpeed = 0;
    return fl;
}
static inline void merge_flush_func_0045BAD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045BAD0 */

/* merge_units: begin func_0045BBE0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Address lies between flashlight.cc (ends 0x0045BAD0) and GuiGameScreen.cc (starts 0x0045BC10).
 */

#include "region.h"
#include "loose05_types.h"

const float FlashDazzleSize[REGION_PAL || REGION_KOR ? 2 : 4] = { 8.0f };

float cDazzleLight_GetDazzlePct(Float40* self) {
    return self->unk40;
}

int cDazzleLight_DazzleCoversScreen(void) {
    return 0;
}

float cDazzleLight_GetAttenDist(void) {
    return (*(float*)FlashDazzleSize);
}
static inline void merge_flush_func_0045BBE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045BBE0 */

/* merge_units: begin func_0045BC10 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#pragma mpwc_relax on
void* String_Dtor(void*, short);                         
void* std_vector_imp_dtor_13A040(void*, short);                         
void* GuiWidget_dtor(void*, short);                           
#if 0 /* merge_units */
int operator_delete(char **);
#endif /* merge_units */
                            
extern void GuiWidget_FindPrevFocus();
extern void GuiWidget_FindNextFocus();
extern void GuiWidget_FindLastFocus();
extern void GuiWidget_FindFirstFocus();
extern void GuiWidget_onAction();
extern void GuiWidget_onLoseFocus();
extern void GuiWidget_onGainFocus();
extern void GuiWidget_onSleep();
extern void GuiWidget_onWake();
extern void GuiWidget_onDeactivate();
extern void GuiWidget_onActivate();
extern void GuiWidget_Load();
extern void GuiGameScreen_GetClassName();
extern void GuiGameScreen_IsClass();
extern void GuiGameScreen_onMessage();
extern void GuiGameScreen_onInput();
extern void GuiGameScreen_onRender();
extern void GuiGameScreen_onAdvanceTime();
extern void GuiGameScreen_onRemove();
extern void GuiGameScreen_onAdd();
extern void * const D_004E1620[];

char **GuiGameScreen_dtor(char **arg0, long long arg1) {
    char * temp_a0;
    char * temp_a0_2;
    char * temp_a0_3;

    if (arg0 != NULL) {
        temp_a0 = (char *)arg0 + 0x80;
        *arg0 = &(*(char*)D_004E1620);
        if (temp_a0 != NULL) {
            std_vector_imp_dtor_13A040(temp_a0, -1);
        }
        temp_a0_2 = (char *)arg0 + 0x70;
        if (temp_a0_2 != NULL) {
            std_vector_imp_dtor_13A040(temp_a0_2, -1);
        }
        temp_a0_3 = (char *)arg0 + 0x58;
        if (temp_a0_3 != NULL) {
            String_Dtor(temp_a0_3, 0);
        }
        GuiWidget_dtor(arg0, 0);
        if (((long long) (arg1 << 0x30) >> 0x30) > 0) {
            operator_delete(arg0);
        }
    }
    return arg0;
}
void * const D_004E1620[24] = { (void*)0x0, (void*)0x0, (void*)GuiGameScreen_dtor, (void*)GuiGameScreen_onAdd, (void*)GuiGameScreen_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiWidget_onWake, (void*)GuiWidget_onSleep, (void*)GuiWidget_onGainFocus, (void*)GuiWidget_onLoseFocus, (void*)GuiGameScreen_onInput, (void*)GuiGameScreen_onRender, (void*)GuiWidget_onAction, (void*)GuiGameScreen_onAdvanceTime, (void*)GuiGameScreen_onMessage, (void*)GuiWidget_Load, (void*)GuiWidget_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiGameScreen_GetClassName, (void*)GuiGameScreen_IsClass, (void*)0x0 };
static inline void merge_flush_func_0045BC10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045BC10 */
