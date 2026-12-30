/*
 * SFOGame/Source/human: 15 files, 00184AF0-00184B90
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00184AF0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
#include "vslot_pad.h"
struct V_4AF0 { __int128 q; V_4AF0() {} V_4AF0(const V_4AF0& o) { V_4AF0* pd = this; const V_4AF0* ps = &o; __int128 t; asm volatile { lq t, 0(ps); sq t, 0(pd) } } };
struct H_4AF0 {
    VPAD32(a) VPAD16(b) VPAD4(c) VPAD2(d) virtual V_4AF0 GetPos();
    char pad4[0x28]; bool b2C; bool b2D; unsigned char b2E;
};
extern "C" {
extern signed char D_0049D023;
int cSKM_GOBJ_GetSkeleton_void(H_4AF0* h);
V_4AF0 cSkeleton_GetBoneToWorldTranslation(int skel, int node);
}static inline bool Use_4AF0(H_4AF0* h) { return h->b2D && h->b2C && !h->b2E; }
extern "C" V_4AF0 cHuman_GetLosPosition(H_4AF0* h)
{
    return Use_4AF0(h) ? cSkeleton_GetBoneToWorldTranslation(cSKM_GOBJ_GetSkeleton_void(h), D_0049D023) : h->GetPos();
}
static inline void merge_flush_func_00184AF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00184AF0 */

/* merge_units: begin func_00184B90 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

/* Virtual-call view of Obj: only the slots used here are named (vtable offset in comments). */
struct Obj {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F();
    virtual unsigned char GetState(); /* +0x108 */
};

/* Returns 0 while the virtual +0x108 state is 2 or 3, else 2. */
extern "C" int cHuman_GetTargetPriority(Obj* self)
{
    unsigned char state = self->GetState();
    bool busy = true;
    if ((unsigned)(state - 2) > 1) busy = false;
    return busy ? 0 : 2;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00184B90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00184B90 */

/* merge_units: begin func_00184BE0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


int cHuman_GetNumSubTargets(void) {
    return 1;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00184BE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00184BE0 */

/* merge_units: begin func_00184BF0 */
#pragma push /* merge_units */
typedef struct T_184BF0 { char pad[0x4C]; unsigned char ok; char pad4D[3]; } T_184BF0;
extern T_184BF0 nHumanIk_cHumanIkRoutine_modeList[];
typedef struct P_184BF0 { char pad[0x310]; unsigned char a; unsigned char b; } P_184BF0;
typedef struct O_184BF0 { char pad[0x3314]; P_184BF0* p; } O_184BF0;static inline T_184BF0* Get_184BF0(int i) { return &nHumanIk_cHumanIkRoutine_modeList[i]; }
int cHuman_IsAimed(O_184BF0* o) { P_184BF0* p = o->p; if (p) { return Get_184BF0(p->a)->ok != 0 && Get_184BF0(p->b)->ok != 0; } return 0; }
static inline void merge_flush_func_00184BF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00184BF0 */

/* merge_units: begin func_00184C60 */
#pragma push /* merge_units */
#include "human_types.h"

/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void cHuman_SetStatus(Actor* actor, int value) {
    ActorLink3584* link = actor->unk3584;

    if (link != 0) {
        link->unk32 = value;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00184C60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00184C60 */

/* merge_units: begin func_00184C80 */
#pragma push /* merge_units */
typedef struct Sub32 { char pad[0x32]; unsigned char b32; } Sub32;
typedef struct Obj3584 { char pad[0x3584]; Sub32* sub; } Obj3584;

/* Returns sub->b32, or 0 if there is no sub object. */
unsigned char cHuman_GetStatus(Obj3584* self)
{
    if (self->sub)
        return self->sub->b32;
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00184C80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00184C80 */

/* merge_units: begin func_00184CA0 */
#pragma push /* merge_units */
typedef struct Sub33 {
    char pad[0x33];
    unsigned char value;
} Sub33;

typedef struct Holder3584 {
    char pad[0x3584];
    Sub33* sub;
} Holder3584;

/* Returns sub->value (byte at +0x33) or 0 when the sub-object at +0x3584 is absent. */
int cHuman_HasHeadset(Holder3584* self) {
    Sub33* sub = self->sub;
    if (sub) {
        return sub->value;
    }
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00184CA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00184CA0 */

/* merge_units: begin func_00184CC0 */
#pragma push /* merge_units */
int cHuman_IsNetworked(void) {
    return 1;
}

unsigned char cHuman_IsGeneratorCreated(Actor* actor) {
    return actor->unk3598;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00184CC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00184CC0 */

/* merge_units: begin func_00184CE0 */
#pragma push /* merge_units */
/* cHuman_Shock: stun countdown; when expired, notify, play sound and send death state */
typedef struct Pt1StStr { char d[0x9C]; } Pt1StStr;
typedef struct {
    void* vt;
    char pad4[0x1C];
    unsigned char flag;
    char pad21[0x57];
    Pt1StStr s78;
    Pt1StStr s114;
    char pad1B0[0x10];
} __attribute__((aligned(16))) Pt1StSnd;
typedef struct Pt1StShockMsg {
    void* vt;
    char pad4[0x20];
    char flag;
    char pad25[3];
    float time;
    float arg;
} Pt1StShockMsg;
typedef struct Pt1StStateMsg {
    void* vt;
    char pad4[0x1C];
    char immediate;
    char pad21[3];
    int state;
    char sub;
    char pad29[3];
    int stamp;
} Pt1StStateMsg;
typedef struct Pt1StActor {
    char pad0[0x33BC];
    float shockTime;
    float shockMax;
    char pad33C4[4];
    char shockFlag;
} Pt1StActor;
extern char D_004EF078[];
extern void cMessage_getSOBJClassId();
#if 0 /* merge_units */
extern void cNetShockMsg_dtor();
#endif /* merge_units */
void* cNetShockMsg_dtor(void* self, short deleteFlag); /* merge_units */


extern void cNetShockMsg_Clone();
extern void cNetShockMsg_Pack();
extern void cNetShockMsg_v05();
extern void cNetMsg_Pack();
void * const D_004DA9F0[8] = { (void*)0x0, (void*)0x0, (void*)cNetShockMsg_dtor, (void*)cNetShockMsg_Clone, (void*)cNetMsg_Pack, (void*)cMessage_getSOBJClassId, (void*)cNetShockMsg_Pack, (void*)cNetShockMsg_v05 };
extern char cNetMsg_vtable[];
extern char nGameSndFx_SND_G_TASER_BUZZ[];
extern char gGameSystem[];
extern char nMSGLIB_cCharActionMsg_mName[];
extern char D_004E01E0[];
extern char nMSGLIB_cCharActionMsg_vtable[];
extern char D_004DAE30[];
extern int D_0048A308;
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(void* msg, void* name);
#endif /* merge_units */
int cMessage_ctor_cMessageNameR(void* msg, void* name); /* merge_units */


#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(void* msg, void* target, int immediate);
#endif /* merge_units */
int QueueMessage_cMessageR_cSystemP_int(void* msg, void* target, int immediate); /* merge_units */


extern void* cMessage_dtor(void* msg, short flags);
extern void cPlaySoundMsg_ctor_cSndFxR(Pt1StSnd* e, void* preset, void* owner);
extern void* cFileMan_dtor(void* s, short flag);
extern void cHuman_SetParticleEffect(Pt1StActor* a, int kind, int b, float f);

void cHuman_Shock(Pt1StActor* a, char flag, int notify, float time, float arg)
{
    if (a->shockTime < 0.0f) {
        Pt1StSnd snd;
        Pt1StStateMsg sm;
        if (notify) {
            Pt1StShockMsg m;
            cMessage_ctor_cMessageNameR(&m, D_004EF078);
            m.vt = ((char*)D_004DA9F0);
            m.arg = arg;
            m.flag = flag;
            m.time = time;
            QueueMessage_cMessageR_cSystemP_int(&m, a, 0);
            m.vt = cNetMsg_vtable;
            cMessage_dtor(&m, 0);
        }
        cHuman_SetParticleEffect(a, 2, 1, 1.0f);
        cPlaySoundMsg_ctor_cSndFxR(&snd, nGameSndFx_SND_G_TASER_BUZZ, a);
        snd.flag = 1;
        QueueMessage_cMessageR_cSystemP_int(&snd, gGameSystem, 0);
        cMessage_ctor_cMessageNameR(&sm, nMSGLIB_cCharActionMsg_mName);
        sm.state = 7;
        sm.sub = 2;
        sm.vt = D_004E01E0;
        sm.immediate = 1;
        sm.stamp = D_0048A308;
        QueueMessage_cMessageR_cSystemP_int(&sm, a, 1);
        a->shockTime = 0.0f;
        a->shockMax = time;
        a->shockFlag = flag;
        sm.vt = nMSGLIB_cCharActionMsg_vtable;
        cMessage_dtor(&sm, 0);
        snd.vt = D_004DAE30;
        cFileMan_dtor(&snd.s114, -1);
        cFileMan_dtor(&snd.s78, -1);
        cMessage_dtor(&snd, 0);
    } else {
        if (!(time <= a->shockMax))
            a->shockMax = time;
        if (flag)
            a->shockFlag = 1;
    }
}
static inline void merge_flush_func_00184CE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00184CE0 */

/* merge_units: begin func_00184EB0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "vtable2_base_dtor.h"
#pragma pop

#pragma cplusplus on

/* Two-level destructor: restore vtables, run base destructor, optionally delete. */
DEFINE_VTABLE2_BASE_DTOR(cCharActionMsg_Int_dtor, D_004E01E0, nMSGLIB_cCharActionMsg_vtable, cMessage_dtor)
static inline void merge_flush_func_00184EB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00184EB0 */

/* merge_units: begin func_00184F20 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Two-level destructor: restore vtables, run base destructor, optionally delete. */
DEFINE_VTABLE2_BASE_DTOR_PV(cNetShockMsg_dtor, D_004DA9F0, cNetMsg_vtable, cMessage_dtor)
static inline void merge_flush_func_00184F20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00184F20 */

/* merge_units: begin func_00184F90 */
#pragma push /* merge_units */
typedef struct Msg_4F90 { void* vt; char pad[0x20]; unsigned char on; char pad25[3]; float a; float b; } Msg_4F90;
#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR(Msg_4F90*, void*);
#endif /* merge_units */



void cNetMsg_GetChar(unsigned char*);
#if 0 /* merge_units */
void cNetMsg_GetFloat_floatR(float*);
#endif /* merge_units */
void cNetMsg_GetFloat_floatR(); /* merge_units */



#if 0 /* merge_units */
int cHuman_SubclassId(void);
#endif /* merge_units */
void * cHuman_SubclassId(); /* merge_units */
#define cHuman_SubclassId(...) ((int)cHuman_SubclassId(__VA_ARGS__)) /* merge_units */



#if 0 /* merge_units */
int cGOBJ_CheckSubclassID(void*, int);
#endif /* merge_units */
int cGOBJ_CheckSubclassID(); /* merge_units */



#if 0 /* merge_units */
void cHuman_Shock(void*, unsigned char, float, float, int);
#endif /* merge_units */


void* cMessage_dtor(void*, short);
extern void* const D_004DA9F0[];
/* net handler: shock the target to death when it accepts the request */
void Actor_OnShockMessage(void* target)
{ extern void cMessage_ctor_cMessageNameR(Msg_4F90*, void*); extern void cHuman_Shock(void*, unsigned char, float, float, int); /* merge_units */
    Msg_4F90 m;
    cMessage_ctor_cMessageNameR(&m, D_004EF078);
    m.vt = ((char*)D_004DA9F0);
    cNetMsg_GetChar(&m.on);
    cNetMsg_GetFloat_floatR(&m.a);
    cNetMsg_GetFloat_floatR(&m.b);
    if (target && cGOBJ_CheckSubclassID(target, cHuman_SubclassId())) cHuman_Shock(target, m.on, m.a, m.b, 0);
    m.vt = cNetMsg_vtable;
    cMessage_dtor(&m, 0);
}
#undef cHuman_SubclassId /* merge_units */
static inline void merge_flush_func_00184F90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00184F90 */

/* merge_units: begin func_00185060 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */




extern char cHuman_mSubclassId[];

int cGOBJ_CheckSubclassID(char* self, int* key) {
    return *(int*)(self + 76) == *key;
}

void* cHuman_SubclassId(void) {
    return cHuman_mSubclassId;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00185060(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00185060 */

/* merge_units: begin func_00185090 */
#pragma push /* merge_units */
extern unsigned char* cNetMsg_sBuffPtr; /* network read cursor */

static inline short read16(void)
{
    unsigned char lo = *cNetMsg_sBuffPtr++;
    unsigned char hi = *cNetMsg_sBuffPtr++;
    return lo + (hi << 8);
}

/* Reads a little-endian 32-bit float from the network read cursor. */
void cNetMsg_GetFloat_floatR(float* out)
{
    int bits[1];
    unsigned short lo = read16();
    bits[0] = lo + ((unsigned short)read16() << 16);
    *out = *(float*)bits;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00185090(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00185090 */

/* merge_units: begin func_00185140 */
#pragma push /* merge_units */
typedef struct Msg_5140 { void* vtable; char base[0x18]; int size; unsigned char kind; char pad[3]; unsigned char value; unsigned char extra; char pad2[0xA]; } Msg_5140;
typedef struct Hum_5140 { char pad[0x4C]; int classKey; char pad50[0x346B - 0x50]; unsigned char value; } Hum_5140;
#if 0 /* merge_units */
int cMessage_ctor_cMessageNameR(Msg_5140*, void*);
#endif /* merge_units */



#if 0 /* merge_units */
int QueueMessage_cMessageR_cSystemP_int(Msg_5140*, void*, int);
#endif /* merge_units */


Hum_5140* cGOBJ_SOBJ_convert(int);

#if 0 /* merge_units */
extern int cHuman_mSubclassId;
#endif /* merge_units */
extern char cHuman_mSubclassId []; /* merge_units */
#define cHuman_mSubclassId (*(int*)&cHuman_mSubclassId) /* merge_units */






extern char D_004DA9D0[];
extern char D_004EEE98[];
extern unsigned char cDME_m_bIsMultiplayer;
static inline void Set_5140(Hum_5140* self, unsigned char value, int silent) { extern int cMessage_ctor_cMessageNameR(Msg_5140*, void*); extern int QueueMessage_cMessageR_cSystemP_int(Msg_5140*, void*, int); /* merge_units */
    Msg_5140 msg;
    self->value = value;
    if (cDME_m_bIsMultiplayer && !silent) {
        cMessage_ctor_cMessageNameR(&msg, D_004EEE98);
        msg.vtable = D_004DA9D0;
        msg.extra = 1;
        msg.kind = 4;
        msg.size = 0x40;
        msg.value = value;
        QueueMessage_cMessageR_cSystemP_int(&msg, self, 0);
        msg.vtable = cNetMsg_vtable;
        cMessage_dtor(&msg, 0);
    }
}
#pragma push
#pragma opt_propagation off
int Script_SetNotGasable(int* args)
{
    Hum_5140* s;
unsigned char v;
Hum_5140* g;
    v = args[1] != 0;
    g = cGOBJ_SOBJ_convert(args[0]);
    if (g && g->classKey == cHuman_mSubclassId) { s = g; Set_5140(s, v, 0); }
    return 0;
}
#pragma pop
#undef cHuman_mSubclassId /* merge_units */
static inline void merge_flush_func_00185140(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00185140 */
