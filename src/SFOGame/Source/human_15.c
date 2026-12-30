/*
 * SFOGame/Source/human: 44 files, 001B5560-001B79C0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_001B5560 */
#pragma push /* merge_units */
#include "region.h"

#pragma cplusplus on
#include "types.h"
#include "vslot_pad.h"
#include "alloc_guard.h"
class Vis {
public:
    VPAD16(a) VPAD2(b) VPAD1(c)
    virtual int IsOn();
};
struct Phys {
    char pad0[4];
    void* w4;
    void* w8;
    void* wC;
    char pad10;
    unsigned char b11;
    char pad12[2];
    unsigned char b14;
    char pad15[0x9E0 - 0x15];
    char a9E0[0x20];
    char aA00[0x30];
};
struct Sec {
    char pad0[4];
    void* w4;
    unsigned char b8;
    char pad9[3];
    void* wC;
    void* w10;
};
struct Found { char pad[0x164]; void* w164; };
struct Root { char pad[0xB0]; char coll[4]; };
struct Opt { char pad[0xA0]; unsigned char bA0; };
struct Act {
    char pad0[0x14];
    unsigned char b14;
    char pad15[0x58 - 0x15];
    Vis* p58;
    char pad5C[0x2E50 - 0x5C];
    char a2E50[0x2EC0 - 0x2E50];
    Root r2EC0;
    char pad2F74[0x2FE0 - 0x2EC0 - sizeof(Root)];
    void* w2FE0;
    char pad2FE4[0x3010 - 0x2FE4];
    void* w3010;
    void* w3014;
    char pad3018[0x3020 - 0x3018];
    void* w3020;
    void* w3024;
    char pad3028[0x32A0 - 0x3028];
    char a32A0[0x3310 - 0x32A0];
    Phys* p3310;
    Sec* p3314;
    char pad3318[0x3524 - 0x3318];
    Opt* p3524;
};
extern "C" {
extern unsigned char cTimerDisable_m_bEnable;
extern int g_ProfileLockDepth;
extern char D_0049D8D0[];
extern char cHumanCollisionRoutine_kFloorAnchorName[];
extern char cHumanCollisionRoutine_kLedgeAnchorName[];
#if 0 /* merge_units */
void Alloc_Lock(int);
#endif /* merge_units */
#define Alloc_Lock(a0) (Alloc_Lock((a0))) /* merge_units */



#if 0 /* merge_units */
void EnableIntc(int);
#endif /* merge_units */
#define EnableIntc(a0) (EnableIntc((a0))) /* merge_units */



#if 0 /* merge_units */
void* cMemMan_Allocate(int, int, char*, int);
#endif /* merge_units */
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line); /* merge_units */
#define cMemMan_Allocate(a0, a1, a2, a3) (cMemMan_Allocate((a0), (unsigned int)(a1), (a2), (a3))) /* merge_units */

Phys* cHumanCollisionRoutine_ctor(void*);
Sec* cHumanIkRoutine_ctor(void*);
Found* RootCollection_FindByKey(void*, char*);
void cHuman_AimWeapon(Act*, int);
void cHumanCollisionRoutine_InitializePosition(Phys*);
}
static inline Found* FindC(char* c, char* key)
{
    return RootCollection_FindByKey(c, key);
}
static inline Found* Find(Root* r, char* key)
{
    return RootCollection_FindByKey(r->coll, key);
}
static inline void Link(Sec* s, Root* r, Phys* p)
{
    s->wC = r;
    s->w10 = p;
}
static inline void Set3(Act* a, void* x, void* p)
{
    a->w2FE0 = x;
    a->w3014 = p;
    a->w3010 = 0;
}
extern "C" void cHuman_InitializationToDoUponActivation(Act* a)
{
    Phys* p;
    Sec* s;
    {
        AllocGuard g;
        p = (Phys*)cMemMan_Allocate(0, 0xA30, D_0049D8D0, REGION_KSEL(REGION_SEL(0x424, 0x429), 0x430));
    }
    if (p) p = cHumanCollisionRoutine_ctor(p);
    a->p3310 = p;
    {
        AllocGuard g;
        s = (Sec*)cMemMan_Allocate(0, 0x840, D_0049D8D0, REGION_KSEL(REGION_SEL(0x425, 0x42a), 0x431));
    }
    if (s) s = cHumanIkRoutine_ctor(s);
    a->p3314 = s;
    {
        Root* r = &a->r2EC0;
        Phys* q = a->p3310;
        char* c;
        q->w4 = a;
        q->w8 = a->a2E50;
        q->wC = r;
        c = r->coll;
        FindC(c, cHumanCollisionRoutine_kFloorAnchorName)->w164 = q->a9E0;
        FindC(c, cHumanCollisionRoutine_kLedgeAnchorName)->w164 = q->aA00;
    }
    Set3(a, a->a32A0, a->p3310);
    Link(a->p3314, &a->r2EC0, a->p3310);
    s = a->p3314;
    a->w3024 = s;
    s->w4 = a->w3020;
    cHuman_AimWeapon(a, 0);
    if (a->p3524) a->p3524->bA0 = 0;
    a->p3310->b11 = 1;
    cHumanCollisionRoutine_InitializePosition(a->p3310);
    if (a->b14) {
        bool on = 0;
        if (a->p58 && a->p58->IsOn()) on = 1;
        if (on) {
            a->p3314->b8 = 2;
            a->p3310->b14 = 3;
        }
    }
}
#undef Alloc_Lock /* merge_units */
#undef EnableIntc /* merge_units */
#undef cMemMan_Allocate /* merge_units */
static inline void merge_flush_func_001B5560(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B5560 */

/* merge_units: begin func_001B57C0 */
#pragma push /* merge_units */
#pragma cplusplus on

class VObj { public: virtual ~VObj(); };
struct Net { char pad[0x24]; int w24; };
struct Msg {
    void* vt;
    char pad4[0x20 - 0x4];
    unsigned char b20;
    char pad21[0x78 - 0x21];
    char sub78[0x114 - 0x78];
    char sub114[0x1D4 - 0x114];
};

struct Npc {
    void* vt;
    char pad4[0xC - 0x4];
    char aC[0x10 - 0xC];
    int w10;
    char pad14[0x2C - 0x14];
    unsigned char b2C;
    unsigned char b2D;
    unsigned char b2E;
    char pad2F[0x58 - 0x2F];
    Vis* p58;
    char pad5C[0x3030 - 0x5C];
    char m3030[0x3050 - 0x3030];
    char m3050[0x3088 - 0x3050];
    char m3088[0x30F0 - 0x3088];
    char m30F0[0x31FC - 0x30F0];
    unsigned char b31FC;
    char pad31FD[0x320C - 0x31FD];
    char m320C[0x3220 - 0x320C];
    char m3220[0x3234 - 0x3220];
    char m3234[0x3248 - 0x3234];
    char m3248[0x3250 - 0x3248];
    char m3250[0x3258 - 0x3250];
    char m3258[0x3264 - 0x3258];
    void* p3264;
    char pad3268[0x32A0 - 0x3268];
    void* vt32A0;
    char pad32A4[0x32E0 - 0x32A4];
    char m32E0[0x3310 - 0x32E0];
    VObj* w3310;
    VObj* w3314;
    char pad3318[0x33BC - 0x3318];
    float f33BC;
    char pad33C0[0x33EC - 0x33C0];
    void* p33EC;
    char m33F0[0x3524 - 0x33F0];
    void* p3524;
    void* p3528;
    char pad352C[0x3584 - 0x352C];
    Net* p3584;
};

extern "C" {
extern char D_004DA690[];
extern char D_004DA2F0[];
extern char nMSGGAME_cStopSoundMsg_vtable[];
extern char D_0049EDB8[];
extern char cNetObj_m_MapOfNetObjs[];
extern char nGameSndFx_SND_G_TASER_BUZZ[];
extern char gGameSystem[];
extern unsigned char cDME_m_bIsMultiplayer;
void cMemMan_Deallocate(int, void*, char*, int);
void cWeapon_dtor(void*, int);
void cGOBJ_DeleteController(Npc*);
void cHuman_SetParticleEffect(Npc*, unsigned char, int, float);
int NetHuman_IsLocal_2D2210(Net*);
void NetFreeObject(int);
void cAssocArray_int_netSystemField_End(Iter*, char*);
void cAssocArray_int_netSystemField_Find(Iter*, char*, int*);
int cAssocArray_int_netSystemField_Iterator_opNe(Iter*, Iter*);
int cAssocArray_int_netSystemField_Erase(char*, Iter*);
void cNPCInfoObject_ctor(int*);
void cNPCInfoObject_Deactivate(int*, void*);
void* cNPCInfoObject_dtor(void*, short);
void cNetObj_RemovePlayer_cGOBJP(Npc*);
void cFlashlight_dtor(void*, int);
void std_vector_deleter_tItem_dtor(void*, int);
void cStopSoundMsg_ctor_cSndFxR_cGOBJP(Msg*, char*, Npc*);
#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(Msg*, char*, int);
#endif /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(void*, char*, int); /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) (QueueMessage_cMessageR_cSystemP_int((void *)(a0), (a1), (a2))) /* merge_units */

void* cFileMan_dtor(void*, short);
void* cMessage_dtor(void*, short);
void Actor_UnlinkAll(Npc*);
void cCheckpoint_dtor(void*, int);
void cActivationTracker_dtor(void*, int);
void cCollisionModelList_dtor(void*, int);
#if 0 /* merge_units */
void cAimComponentList_dtor(void*, int);
#endif /* merge_units */
void* cAimComponentList_dtor(void* self, short deleteFlag); /* merge_units */
#define cAimComponentList_dtor(a0, a1) ((void)cAimComponentList_dtor((a0), (short)(a1))) /* merge_units */



#if 0 /* merge_units */
void cArray_FixedSize_bool_10_dtor(void*, int);
#endif /* merge_units */
void* cArray_FixedSize_bool_10_dtor(void* self, short deleteFlag); /* merge_units */
#define cArray_FixedSize_bool_10_dtor(a0, a1) ((void)cArray_FixedSize_bool_10_dtor((a0), (short)(a1))) /* merge_units */



void cSplinedMotion_cVector_dtor(void*, int);
#if 0 /* merge_units */
void cHumanMotionParams_cTargetZRotationStack_dtor(void*, int);
#endif /* merge_units */
void* cHumanMotionParams_cTargetZRotationStack_dtor(void* self, short deleteFlag); /* merge_units */
#define cHumanMotionParams_cTargetZRotationStack_dtor(a0, a1) ((void)cHumanMotionParams_cTargetZRotationStack_dtor((a0), (short)(a1))) /* merge_units */



#if 0 /* merge_units */
void cSplinedMotion_Angle_dtor(void*, int);
#endif /* merge_units */
struct VtableChainObject; /* merge_units */
VtableChainObject* cSplinedMotion_Angle_dtor(VtableChainObject* self, short deleteFlag); /* merge_units */
#define cSplinedMotion_Angle_dtor(a0, a1) ((void)cSplinedMotion_Angle_dtor((VtableChainObject *)(a0), (short)(a1))) /* merge_units */



#if 0 /* merge_units */
void cStatesWithHistory_1_dtor(void*, int);
#endif /* merge_units */
void* cStatesWithHistory_1_dtor(void* self, short deleteFlag); /* merge_units */
#define cStatesWithHistory_1_dtor(a0, a1) ((void)cStatesWithHistory_1_dtor((a0), (short)(a1))) /* merge_units */



void cSKM_GOBJ_dtor(Npc*, int);
void operator_delete(void*);
}

static inline void Unreg(int key)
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
static inline void SendDeath(Npc* a)
{
    Msg m;
    cStopSoundMsg_ctor_cSndFxR_cGOBJP(&m, nGameSndFx_SND_G_TASER_BUZZ, a);
    m.b20 = 1;
    QueueMessage_cMessageR_cSystemP_int(&m, gGameSystem, 1);
    m.vt = nMSGGAME_cStopSoundMsg_vtable;
    cFileMan_dtor(m.sub114, -1);
    cFileMan_dtor(m.sub78, -1);
    cMessage_dtor(&m, 0);
}
static inline bool IsOn(Npc* a)
{
    bool on = 0;
    if (a->p58 && a->p58->IsOn()) on = 1;
    return on;
}

extern "C" Npc* cHuman_dtor(Npc* a, short flag)
{
    int loc;
    if (a) {
        int i;
        a->vt = D_004DA690;
        {
            void* p = a->p3264;
            if (p) {
                {
                    AllocGuard g;
                    cMemMan_Deallocate(0, p, D_0049EDB8, 0x39A);
                }
                a->p3264 = 0;
            }
        }
        {
            void* p = a->p3524;
            AllocGuard g;
            cWeapon_dtor(p, -1);
            cMemMan_Deallocate(0, p, D_0049D8D0, REGION_KSEL(REGION_SEL(0x3E9, 0x3ee), 0x3f5));
        }
        if (a->b31FC) {
            cGOBJ_DeleteController(a);
            a->b31FC = 0;
        }
        for (i = 0; i < 3; i++) cHuman_SetParticleEffect(a, i, 0, 1.0f);
        if (cDME_m_bIsMultiplayer) {
            Net* n = a->p3584;
            if (n) {
                if (NetHuman_IsLocal_2D2210(n)) NetFreeObject(n->w24);
                a->p3584 = 0;
            }
            Unreg(a->w10);
            cNPCInfoObject_ctor(&loc);
            cNPCInfoObject_Deactivate(&loc, a->aC);
            cNPCInfoObject_dtor(&loc, -1);
        }
        if (IsOn(a)) cNetObj_RemovePlayer_cGOBJP(a);
        {
            void* p = a->p33EC;
            if (p) {
                AllocGuard g;
                cFlashlight_dtor(p, -1);
                cMemMan_Deallocate(0, p, D_0049D8D0, REGION_KSEL(REGION_SEL(0x402, 0x407), 0x40e));
            }
        }
        int v = a->b2D != 0;
        if (v) v = a->b2C != 0;
        v = v ? (a->b2E != 0) ^ 1 : v; /* ternary: no pad nop before the join label */
        if (v) {
            VObj* o = a->w3310;
            if (o) {
                {
                    AllocGuard g;
                    o->~VObj();
                    cMemMan_Deallocate(0, o, D_0049D8D0, REGION_KSEL(REGION_SEL(0x408, 0x40d), 0x414));
                }
                a->w3310 = 0;
            }
            o = a->w3314;
            if (o) {
                {
                    AllocGuard g;
                    o->~VObj();
                    cMemMan_Deallocate(0, o, D_0049D8D0, REGION_KSEL(REGION_SEL(0x40D, 0x412), 0x419));
                }
                a->w3314 = 0;
            }
        }
        {
            void* p = a->p3528;
            AllocGuard g;
            if (p) if (p) if (p) if (p) std_vector_deleter_tItem_dtor(p, 0);
            cMemMan_Deallocate(0, p, D_0049D8D0, REGION_KSEL(REGION_SEL(0x412, 0x417), 0x41e));
        }
        if (!(a->f33BC < 0.0f)) SendDeath(a);
        Actor_UnlinkAll(a);
        cCheckpoint_dtor(a->m33F0, -1);
        if (&a->vt32A0) {
            a->vt32A0 = D_004DA2F0;
            cActivationTracker_dtor(a->m32E0, -1);
            cCollisionModelList_dtor(&a->vt32A0, 0);
        }
        if (a->m320C) {
            cAimComponentList_dtor(a->m3258, -1);
            cAimComponentList_dtor(a->m3250, -1);
            cAimComponentList_dtor(a->m3248, -1);
            cArray_FixedSize_bool_10_dtor(a->m3234, -1);
            cArray_FixedSize_bool_10_dtor(a->m3220, -1);
            cArray_FixedSize_bool_10_dtor(a->m320C, -1);
        }
        if (a->m3030) {
            cSplinedMotion_cVector_dtor(a->m30F0, -1);
            cHumanMotionParams_cTargetZRotationStack_dtor(a->m3088, -1);
            cSplinedMotion_Angle_dtor(a->m3050, -1);
            cStatesWithHistory_1_dtor(a->m3030, -1);
        }
        cSKM_GOBJ_dtor(a, 0);
        if (flag > 0) operator_delete(a);
    }
    return a;
}
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cAimComponentList_dtor /* merge_units */
#undef cArray_FixedSize_bool_10_dtor /* merge_units */
#undef cHumanMotionParams_cTargetZRotationStack_dtor /* merge_units */
#undef cSplinedMotion_Angle_dtor /* merge_units */
#undef cStatesWithHistory_1_dtor /* merge_units */
static inline void merge_flush_func_001B57C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B57C0 */

/* merge_units: begin func_001B5E20 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "trivial_dtor.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "vtable_chain_dtor.h"
#pragma pop
#pragma push
#pragma cplusplus on
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
#include "SFOLobby_helpers.h"
int sprintf(void *, const void *, ...);
int strlen(const char *);
char *strncpy(void *, const void *, int);

#pragma cplusplus on

/* Deleting destructor with nothing to destroy. */
DEFINE_TRIVIAL_DTOR(cStatesWithHistory_1_dtor)
static inline void merge_flush_func_001B5E20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B5E20 */

/* merge_units: begin func_001B5E70 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor: restore the vtable chain, optionally delete. */
#if 0 /* merge_units */
extern "C" void cSplinedMotion_Angle_UpdateSplinePoints();
#endif /* merge_units */
struct AC; /* merge_units */
extern "C" void cSplinedMotion_Angle_UpdateSplinePoints(AC* c); /* merge_units */
#define cSplinedMotion_Angle_UpdateSplinePoints(a0) (cSplinedMotion_Angle_UpdateSplinePoints((AC *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern "C" void cSplinedMotion_Angle_UpdateVelocity();
#endif /* merge_units */
struct AC_t; /* merge_units */
extern "C" void cSplinedMotion_Angle_UpdateVelocity(AC_t* p, float dt, float k); /* merge_units */

#if 0 /* merge_units */
extern "C" void cSplinedMotion_Angle_TeleportByDelta();
#endif /* merge_units */
extern "C" void cSplinedMotion_Angle_TeleportByDelta(float* p, float* ang); /* merge_units */
#define cSplinedMotion_Angle_TeleportByDelta(a0, a1) (cSplinedMotion_Angle_TeleportByDelta((float *)(a0), (float *)(a1))) /* merge_units */

#if 0 /* merge_units */
extern "C" void cSplinedMotion_Angle_InitPos();
#endif /* merge_units */
extern "C" float cSplinedMotion_Angle_InitPos(void); /* merge_units */
#define cSplinedMotion_Angle_InitPos() ((void)cSplinedMotion_Angle_InitPos()) /* merge_units */

#if 0 /* merge_units */
extern "C" void cSplinedMotion_Angle_ZeroVel();
#endif /* merge_units */
extern "C" float cSplinedMotion_Angle_ZeroVel(void); /* merge_units */
#define cSplinedMotion_Angle_ZeroVel() ((void)cSplinedMotion_Angle_ZeroVel()) /* merge_units */

#if 0 /* merge_units */
extern "C" void cSplinedMotion_Angle_FixUpResultOfSplineEvaluation();
#endif /* merge_units */
struct S1B8; /* merge_units */
extern "C" void cSplinedMotion_Angle_FixUpResultOfSplineEvaluation(S1B8* s); /* merge_units */
#define cSplinedMotion_Angle_FixUpResultOfSplineEvaluation(a0) (cSplinedMotion_Angle_FixUpResultOfSplineEvaluation((S1B8 *)(a0))) /* merge_units */

extern void * const cSplinedMotion_Angle_vtable[];
extern "C" char cSplinedMotion_float_vtable[];
extern "C" VtableChainObject* cSplinedMotion_Angle_dtor(VtableChainObject* self,
                                   short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)cSplinedMotion_Angle_vtable);
        if (self)
            self->vtable = cSplinedMotion_float_vtable;
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const cSplinedMotion_Angle_vtable[12] = { (void*)0x0, (void*)0x0, (void*)cSplinedMotion_Angle_dtor, (void*)cSplinedMotion_Angle_TeleportByDelta, (void*)cSplinedMotion_Angle_InitPos, (void*)cSplinedMotion_Angle_ZeroVel, (void*)cSplinedMotion_Angle_UpdateSplinePoints, (void*)cSplinedMotion_Angle_FixUpResultOfSplineEvaluation, (void*)cSplinedMotion_Angle_UpdateVelocity, (void*)0x0, (void*)0x0, (void*)0x0 };
/* merge_units: generate this block's code under its own pragmas */
#undef cSplinedMotion_Angle_UpdateSplinePoints /* merge_units */
#undef cSplinedMotion_Angle_TeleportByDelta /* merge_units */
#undef cSplinedMotion_Angle_InitPos /* merge_units */
#undef cSplinedMotion_Angle_ZeroVel /* merge_units */
#undef cSplinedMotion_Angle_FixUpResultOfSplineEvaluation /* merge_units */
static inline void merge_flush_func_001B5E70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B5E70 */

/* merge_units: begin func_001B5ED0 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
#if 0 /* merge_units */
void operator_delete(void* p);
#endif /* merge_units */
#define operator_delete(a0) (operator_delete((a0))) /* merge_units */





void std_vector_deleter_cTargetZRotationStackSlot_dtor(void* p, int f);
}
static inline void D3_1B5ED0(void* p) { if (p) std_vector_deleter_cTargetZRotationStackSlot_dtor(p, 0); }
static inline void D2_1B5ED0(void* p) { if (p) D3_1B5ED0(p); }
static inline void D1_1B5ED0(void* p) { if (p) D2_1B5ED0(p); }
extern "C" void* cHumanMotionParams_cTargetZRotationStack_dtor(void* self, short deleteFlag)
{
    if (self) {
        D1_1B5ED0(self);
        if (deleteFlag > 0) operator_delete(self);
    }
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
#undef operator_delete /* merge_units */
static inline void merge_flush_func_001B5ED0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B5ED0 */

/* merge_units: begin func_001B5F40 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor with nothing to destroy. */
DEFINE_TRIVIAL_DTOR(cArray_FixedSize_bool_10_dtor)
static inline void merge_flush_func_001B5F40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B5F40 */

/* merge_units: begin func_001B5F90 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor with nothing to destroy. */
DEFINE_TRIVIAL_DTOR(cAimComponentList_dtor)
static inline void merge_flush_func_001B5F90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B5F90 */

/* merge_units: begin func_001B5FE0 */
#pragma push /* merge_units */
#define cMemMan_Allocate(a0, a1, a2, a3) (cMemMan_Allocate((a0), (unsigned int)(a1), (a2), (a3))) /* merge_units */
/* cHuman_InitHuman (0x001B5FE0), mw38 MATCH.
 * Keys: AllocGuard (alloc_guard.h) in the Alloc inline supplies the 3 extra 4-byte stack slots;
 * the Mtx copy is an explicit lq/sq asm block (asm in the function also keeps the null-handle
 * Clear() unfolded = retail b + dead 'li 0xC'); LocalId as 'r = 0; if (net) {...; return id;} return r;';
 * opt_unroll_loops/opt_strength_reduction off. UNDEF __dl__FPv is the usual benign one. */
#pragma cplusplus on
#pragma opt_unroll_loops off
#pragma opt_strength_reduction off
typedef int Q128 __attribute__((mode(TI)));
static inline void QCopy(void* d, const void* s) { Q128 q; __asm__ volatile("lq %0, 0x0(%2)\n sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }
struct Mtx { Q128 q[4]; };
struct HObj { int q[3]; int id; };
struct Hd {
    HObj* hp;
    int hid;
    void Set(HObj* o) { hp = o; int d; hid = *(o ? &o->id : (d = -1, &d)); }
    void Clear() { Set(0); }
};
struct Desc { char* name; void* skl; int x8; };
class Sub {
public:
    VPAD32(a) VPAD2(b)
    virtual void Apply(Mtx* m, int f);
};
class Act_001B5FE0 {
public:
    VPAD8(a) VPAD4(b) VPAD2(c)
    virtual void SetMtx(Mtx* m);
    virtual void SetDesc(Desc* d);
    char p4[0xC - 0x4];
    int wC;
    char p10[0x40 - 0x10];
    float x40;
    char p44[0x58 - 0x44];
    Vis* p58;
    char p5C[0x31F0 - 0x5C];
    int x31F0;
    char p31F4[0x3264 - 0x31F4];
    char* x3264;
    char p3268[0x326B - 0x3268];
    unsigned char b326B;
    char p326C[0x3318 - 0x326C];
    char x3318[0x80];
    int x3398;
    int x339C;
    int x33A0;
    char p33A4[0x33B8 - 0x33A4];
    unsigned char b33B8;
    unsigned char b33B9;
    char p33BA[0x33BC - 0x33BA];
    float x33BC;
    char p33C0[0x33E7 - 0x33C0];
    unsigned char b33E7;
    void* x33E8;
    void* x33EC;
    Sub x33F0;
    char p33F4[0x3450 - 0x33F4];
    int x3450;
    char p3454[0x3458 - 0x3454];
    int x3458;
    char p345C[0x3469 - 0x345C];
    unsigned char b3469;
    unsigned char b346A;
    unsigned char b346B;
    unsigned char b346C;
    unsigned char b346D;
    unsigned char b346E;
    unsigned char b346F;
    unsigned char b3470;
    char p3471[0x3480 - 0x3471];
    Hd h3480;
    unsigned char b3488;
    char p3489[0x34E0 - 0x3489];
    int x34E0;
    int x34E4[12];
    void* x3514[4];
    void* x3524;
    void* x3528;
    int x352C;
    char p3530[0x3538 - 0x3530];
    unsigned char b3538;
    char p3539[0x354C - 0x3539];
    Hd h354C[3];
    char p3564[0x3588 - 0x3564];
    int x3588[2];
};
struct ItemList { char p[0x10]; Act_001B5FE0* owner; };
struct Hog { char p[0xA0]; };
struct Skl { char p[0x440]; };
extern "C" {
extern int cDME_m_nClientIndex;
extern int cDME_m_nConnectionIndex;
extern unsigned char cDME_m_bIsHost;
extern Desc* D_004FFBD8;
extern char D_0049E8F0[];
extern char gDataPath[];
extern char D_0049E908[];
extern char D_0049E918[];
extern char D_0049E928[];
extern char D_0049E940[];
extern char masterSKLs;
extern char D_004FFB8C;
#if 0 /* merge_units */
extern char gGameSystem;
#endif /* merge_units */
extern char gGameSystem []; /* merge_units */
#define gGameSystem (*(char*)&gGameSystem) /* merge_units */



extern float D_0048A1C8;
extern float D_0048A1D0;
#if 0 /* merge_units */
void Alloc_Lock(int);
#endif /* merge_units */
#define Alloc_Lock(a0) (Alloc_Lock((a0))) /* merge_units */





#if 0 /* merge_units */
void EnableIntc(int);
#endif /* merge_units */
#define EnableIntc(a0) (EnableIntc((a0))) /* merge_units */



#if 0 /* merge_units */
void cArray_tItem_ctor(void*);
#endif /* merge_units */
Rel* cArray_tItem_ctor(Rel* r); /* merge_units */
#define cArray_tItem_ctor(a0) ((void)cArray_tItem_ctor((Rel *)(a0))) /* merge_units */




void* cFlashlight_ctor(void*, Act_001B5FE0*);
void cFileMan_ctor_void(Hog*);

void cGOBJ_SetHitpoints(Act_001B5FE0*, int, int);
void NetGetMyClientIndex(int*, int);
Skl* SKLHog_FindSKL(char*, char*);
int cHogList_Open(char*, char*, int, int);
void cFileMan_EncodeFilename_charP_cHogFileR_bool(Hog*, char*, int, int);
int cFileMan_Open(Hog*);
int cFileMan_GetSize(Hog*);
void SKL_ReadSKL(Skl*, Hog*, int);
void cWeapon_Add(void*, int, int, int, int, int);
void cWeapon_DrawWeapon_void(void*);
void cHuman_CreateGobjController(Act_001B5FE0*, unsigned char, int, void*);
void cNPCInfoObject_Add(int*, int*, int);
void cNPCInfoObject_SetOwner_cObjectIdR_int(int*, int*, int);
int cGameSystem_GetAgentData(char*, int);
int cAgentData_HasSpecialBonus(int, int);
}
struct HogH {
    Hog h;
    HogH() { cFileMan_ctor_void(&h); }
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~HogH() { cFileMan_dtor(&h, -1); }
};
static inline void* Alloc(int size, int line)
{
    AllocGuard g;
    return cMemMan_Allocate(0, size, D_0049D8D0, line);
}
static inline int LocalId()
{
    int a = cDME_m_nConnectionIndex;
    int r = 0;
    if (cDME_m_bIsMultiplayer) {
        if (cDME_m_nClientIndex == -1)
            NetGetMyClientIndex(&cDME_m_nClientIndex, a);
        return cDME_m_nClientIndex;
    }
    return r;
}
static inline int LocalId2()
{
    int a = cDME_m_nConnectionIndex;
    int r = 0;
    if (cDME_m_bIsMultiplayer) {
        if (cDME_m_nClientIndex == -1)
            NetGetMyClientIndex(&cDME_m_nClientIndex, a);
        r = cDME_m_nClientIndex;
    }
    return r;
}
#if REGION_PAL
extern "C" int D_pal_00490F58;
extern "C" int D_pal_00490F5C;
extern "C" int D_pal_00490F60;
#endif
#if REGION_KOR
extern "C" int KOR_004967D8;
extern "C" int KOR_004967DC;
extern "C" int KOR_004967E0;
#endif
static inline bool On(Act_001B5FE0* a)
{
    bool on = 0;
    if (a->p58 && a->p58->IsOn()) on = 1;
    return on;
}
extern "C" bool cHuman_InitHuman(Act_001B5FE0* a, Mtx* mtx, char* name, int health, int maxh, int* weap, int s2, unsigned char type, char* label)
{
    Desc* desc = D_004FFBD8;
    char path[0x80];
    HogH hog;
    Mtx m;
    HogH hog2;
    Skl skl;
    Skl* sk;
    {
        ItemList* l = (ItemList*)Alloc(0x14, REGION_KSEL(REGION_SEL(0x31A, 0x31B), 0x322));
        if (l) {
            cArray_tItem_ctor(l);
            l->owner = a;
        }
        a->x3528 = l;
    }
    a->b326B = 0;
    if (type == 1 || type == 3) {
        void* f = Alloc(0x1C, REGION_KSEL(REGION_SEL(0x31E, 0x31F), 0x326));
        if (f) f = cFlashlight_ctor(f, a);
        a->x33EC = f;
    } else {
        a->x33EC = 0;
    }
    {
        int i;
        for (i = 0; i < 12; i++) a->x34E4[i] = -1;
    }
    a->x34E0 = 0;
    a->b33E7 = 0;
    a->x352C = 0;
    a->b33B8 = 0;
    a->b3470 = 0;
    a->b346F = 0;
    a->b346E = 0;
    a->b3538 = 0;
    a->x33BC = -1.0f;
    a->b33B9 = 0;
    a->b3469 = 0;
    a->b346B = 0;
    a->b346A = 0;
    a->b346C = 0;
    a->h3480.Clear();
    a->b3488 = 0;
    a->b346D = 0;
    {
        int i;
        for (i = 0; i < 3; i++) a->h354C[i].Clear();
    }
    sprintf(path, D_0049E8F0, gDataPath, 1);
    a->x3398 = health;
    cGOBJ_SetHitpoints(a, health, 0);
    a->x339C = maxh;
    a->x33A0 = maxh;
    {
        int len = label ? strlen(label) : 0;
        if (len) {
            a->x3264 = (char*)Alloc(len + 1, REGION_KSEL(REGION_SEL(0x33F, 0x340), 0x347));
            Libc_Strcpy(a->x3264, label);
        } else {
            a->x3264 = 0;
        }
    }
    if (name) {
        if (cDME_m_bIsMultiplayer) {
            if (type == 1 && !(cDME_m_bIsMultiplayer ? cDME_m_bIsHost : (unsigned char)1)) {
                switch (LocalId()) {
                case 1: strncpy(a->x3318, D_0049E908, 0x80); break;
                case 2: strncpy(a->x3318, D_0049E918, 0x80); break;
                case 3: strncpy(a->x3318, D_0049E928, 0x80); break;
                default: strncpy(a->x3318, D_0049E918, 0x80); break;
                }
            } else {
                strncpy(a->x3318, name, 0x80);
            }
            sk = SKLHog_FindSKL(&masterSKLs, a->x3318);
            if (!sk) {
                cFileMan_EncodeFilename_charP_cHogFileR_bool(&hog.h, a->x3318, cHogList_Open(&D_004FFB8C, path, 0, 0), 0);
                if ((unsigned char)cFileMan_Open(&hog.h)) {
                    char err[0x40];
                    sprintf(err, D_0049E940, name);
                    return 0;
                }
                SKL_ReadSKL(&skl, &hog.h, cFileMan_GetSize(&hog.h));
                sk = &skl;
            }
        } else {
            strncpy(a->x3318, name, 0x80);
            sk = SKLHog_FindSKL(&masterSKLs, name);
            if (!sk) {
                cFileMan_EncodeFilename_charP_cHogFileR_bool(&hog.h, name, cHogList_Open(&D_004FFB8C, path, 0, 0), 0);
                if ((unsigned char)cFileMan_Open(&hog.h)) {
                    char err[0x40];
                    sprintf(err, D_0049E940, name);
                    return 0;
                }
                SKL_ReadSKL(&skl, &hog.h, cFileMan_GetSize(&hog.h));
                sk = &skl;
            }
        }
    } else {
        sk = 0;
    }
    desc->name = name;
    desc->skl = sk;
    desc->x8 = a->x31F0;
    { Mtx* pm = &m; Q128 a0, a1, a2, a3; __asm__ volatile("lq %0, 0x0(%4)\n lq %1, 0x10(%4)\n sq %0, 0x0(%5)\n lq %0, 0x20(%4)\n sq %1, 0x10(%5)\n lq %1, 0x30(%4)\n sq %0, 0x20(%5)\n sq %1, 0x30(%5)" : "=&r"(a0), "=&r"(a1), "=&r"(a2), "=&r"(a3) : "r"(mtx), "r"(pm) : "memory"); }
    a->SetMtx(&m);
    a->SetDesc(desc);
    {
        int i;
        for (i = 0; i < 2; i++) {
            a->x3588[i] = weap[i];
            if (weap[i] != -1) {
                if (cDME_m_bIsMultiplayer) {
                    if (!s2)
                        cWeapon_Add(a->x3524, weap[i], 1, 0, 0, 0);
                    else
                        cWeapon_Add(a->x3524, weap[i], 1, 0, 0, 1);
                } else {
                    cWeapon_Add(a->x3524, weap[i], 1, 0, 0, 0);
                }
            }
        }
    }
    cWeapon_DrawWeapon_void(a->x3524);
    if (!cDME_m_bIsMultiplayer) {
        cHuman_CreateGobjController(a, type, s2, 0);
    } else {
        if (type != 4) cHuman_CreateGobjController(a, type, s2, 0);
        if (type != 4 && type != 3 && !s2) {
            int loc;
            cNPCInfoObject_ctor(&loc);
            { int* w = &a->wC; cNPCInfoObject_Add(&loc, w, LocalId()); }
            if (type == 1) { int* w = &a->wC; cNPCInfoObject_SetOwner_cObjectIdR_int(&loc, w, LocalId()); }
            cNPCInfoObject_dtor(&loc, -1);
        }
    }
    if (On(a)) {
        int idx;
        int ag;
        if (cDME_m_bIsMultiplayer) {
            if (On(a))
                idx = ((unsigned)(a->wC & 0x7F000000) >> 24) - 1;
            else
                idx = -1;
        } else {
            idx = 0;
        }
        {
            Vis* p = a->p58;
            int x = p != 0;
            if (x) x = (unsigned char)p->IsOn();
            x = (unsigned char)x;
            ag = x ? cGameSystem_GetAgentData(&gGameSystem, idx) : 0;
        }
        if (ag) {
            if (cAgentData_HasSpecialBonus(ag, 3)) {
                int v = (int)((float)a->x33A0 * D_0048A1C8);
                a->x339C = v;
                a->x33A0 = v;
            }
            if (cAgentData_HasSpecialBonus(ag, 4)) {
                int h = (int)(a->x40 * D_0048A1D0);
                a->x3398 = h;
                cGOBJ_SetHitpoints(a, h, 0);
            }
        }
#if REGION_PAL
        D_pal_00490F58 = -1;
        D_pal_00490F5C = -1;
        D_pal_00490F60 = -1;
#elif REGION_KOR
        KOR_004967D8 = -1;
        KOR_004967DC = -1;
        KOR_004967E0 = -1;
#endif
    }
    a->x33F0.Apply(mtx, 0);
    a->x3450 = (int)a->x40;
    a->x3458 = a->x33A0;
    return 1;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Allocate /* merge_units */
#undef gGameSystem /* merge_units */
#undef Alloc_Lock /* merge_units */
#undef EnableIntc /* merge_units */
#undef cArray_tItem_ctor /* merge_units */
static inline void merge_flush_func_001B5FE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B5FE0 */

/* merge_units: begin func_001B6A60 */
#pragma push /* merge_units */
#if 0 /* merge_units */
Rel* ItemList_Reset(Rel* r); /* gsynth: defined below */
#endif /* merge_units */
Rel * ItemList_Reset(); /* merge_units */




/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


#if 0 /* merge_units */
extern Rel* ItemList_Reset(Rel*);
#endif /* merge_units */
Rel * ItemList_Reset(); /* merge_units */






/* Clear the three words and set the byte at +0x0C. */
Rel* cArray_tItem_ctor(Rel* r) {
    ItemList_Reset(r);
    *((char*)r + 12) = 1;
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001B6A60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B6A60 */

/* merge_units: begin func_001B6A90 */
#pragma push /* merge_units */
Rel* ItemList_Reset(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001B6A90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B6A90 */

/* merge_units: begin func_001B6AB0 */
#pragma push /* merge_units */
/* cHuman_ctor_cPopulationR_eCharacterType_SKLP_cGeneratorParamsP (0x001B6AB0), mw38/mw50 MATCH.
 * From c150lg's 13-diff draft. Fix: the three NormTo sites bind the source via a const V4& local,
 * the tail copy uses the QS asm helper, and the middle site (m.r[1]) copies out into a const local
 * before the final QS, which flips vreg colouring of r/t across sites 2-3. UNDEF __dl__FPv is the usual benign one. */
#pragma cplusplus on
#pragma opt_unroll_loops off
#pragma opt_strength_reduction off
#pragma inline_depth(10)

struct V4 { float x, y, z, w; } __attribute__((aligned(16)));
struct V : V4 {
    V() {}
    V& operator=(const V& o) { float fy, fz, fw, fx; fw = o.w; fz = o.z; fy = o.y; fx = o.x; w = fw; z = fz; y = fy; x = fx; return *this; }
    V(const V& o) { *(Q128*)this = *(const Q128*)&o; }
    void Normalize() {
        __asm__ volatile("lqc2 $vf1, 0x0(%0); vmul.xyz $vf2, $vf1, $vf1; vmulax.w $ACC, $vf0, $vf2x; vmadday.w $ACC, $vf0, $vf2y; vmaddz.w $vf3, $vf0, $vf2z; vrsqrt $Q, $vf0w, $vf3w; vwaitq; vmulq.xyz $vf1, $vf1, $Q; sqc2 $vf1, 0x0(%0)" : : "r"(this) : "memory");
    }
    float DotX(const V4& b) const {
        int t; float r = 0.0f; const V* pa = this; __asm__ volatile("lqc2 $vf1, 0x0(%2); lqc2 $vf2, 0x0(%3); vmul.xyzw $vf3, $vf1, $vf2; mtsah $0, 6; vmulax.w $ACC, $vf0, $vf3x; vmadday.w $ACC, $vf0, $vf3y; vmaddz.w $vf4, $vf0, $vf3z; qmfc2.ni %1, $vf4; qfsrv %1, %1, %1; mtc1 %1, %0" : "+f"(r), "=&r"(t) : "r"(pa), "r"(&b) : "memory");
        return r;
    }
    float Dot(const V4& b) const {
        int t; float r = 0.0f; const V4* pb = &b; const V* pa = this;
        __asm__ volatile("lqc2 $vf1, 0x0(%2); lqc2 $vf2, 0x0(%3); vmul.xyzw $vf3, $vf1, $vf2; mtsah $0, 6; vmulax.w $ACC, $vf0, $vf3x; vmadday.w $ACC, $vf0, $vf3y; vmaddz.w $vf4, $vf0, $vf3z; qmfc2.ni %1, $vf4; qfsrv %1, %1, %1; mtc1 %1, %0" : "+f"(r), "=&r"(t) : "r"(pa), "r"(pb) : "memory");
        return r;
    }
} __attribute__((aligned(16)));
static inline void NormP(V* p) { __asm__ volatile("lqc2 $vf1, 0x0(%0); vmul.xyz $vf2, $vf1, $vf1; vmulax.w $ACC, $vf0, $vf2x; vmadday.w $ACC, $vf0, $vf2y; vmaddz.w $vf3, $vf0, $vf2z; vrsqrt $Q, $vf0w, $vf3w; vwaitq; vmulq.xyz $vf1, $vf1, $Q; sqc2 $vf1, 0x0(%0)" : : "r"(p) : "memory"); }
static inline void QS(void* d0, const void* s0) { const void* s = s0; void* d = d0; Q128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(d), "r"(s) : "memory"); }
static inline V Normalized(const V4& v) { V t; QS(&t, &v); V* const p = &t; NormP(p); return *p; }
static inline void NormTo(V* out, const V4& v) { V t; QS(&t, &v); V* const p = &t; NormP(p); QS(out, p); }
static inline void NormTo_1(V* out, const V4& v) { V t; QS(&t, &v); V* const p = &t; NormP(p); QS(out, p); }
static inline void NormTo_2(V* out, const V4& v) { V t; QS(&t, &v); V* const p = &t; NormP(p); Q128 q = *(const Q128*)p; V* d = out; *(Q128*)d = q; }
static inline void NormTo_3(V* out, const V4& v) { V t; QS(&t, &v); V* const p = &t; NormP(p); Q128 q; V* d = out; q = *(const Q128*)p; *(Q128*)d = q; }
static inline void NormTo_5(V* out, const V4& v) { V t; V* const p = &t; QS(p, &v); NormP(p); QS(out, p); }
static inline void NormTo_6(V* out, const V4& v) { V t; QS(&t, &v); V* p; p = &t; NormP(p); QS(out, p); }
static inline void NormTo_7(V* out, const V4& v) { V t; const V4* s = &v; QS(&t, s); V* const p = &t; NormP(p); QS(out, p); }
static inline void NormTo_8(V* out, const V4& v) { V t; QS(&t, &v); V* const p = &t; NormP(p); V* const o = out; QS(o, p); }
static inline void NormTo_4(V* out, const V4& v) { V t; QS(&t, &v); NormP(&t); QS(out, &t); }
static inline void NormToP(V* out, const V4* v) { NormTo(out, *v); }
#define SITE(k,n) { V r; const V4& s = m.r[k]; NormTo_##n(&r, s); *(V*)&m.r[k] = r; }
static inline V Origin() { V r; __asm__ volatile("sqc2 $vf0, 0x0(%0)" : : "r"(&r) : "memory"); return r; }
struct Mtx_001B6AB0 {
    V4 r[4];
    void Init() { r[0].w = 0.0f; r[1].w = 0.0f; r[2].w = 0.0f; r[3].w = 1.0f; }
};
inline void* operator new(unsigned int, void* p) { return p; }
struct Skl_001B6AB0 { Q128 q[0x44]; };
struct VecPair; struct V;
#if 0 /* merge_units */
extern "C" void cVector_Get0001(V*);
#endif /* merge_units */
extern "C" void cVector_Get0001(void*); /* merge_units */
#define cVector_Get0001(a0) (cVector_Get0001((void *)(a0))) /* merge_units */

extern "C" void cVector_ctor_cVectorR(void*, void*);
#if 0 /* merge_units */
extern "C" void cQuatVec_GetUnit(VecPair*);
#endif /* merge_units */
extern "C" void cQuatVec_GetUnit(void*); /* merge_units */
#define cQuatVec_GetUnit(a0) (cQuatVec_GetUnit((void *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern "C" void cQuatVec_ctor_cQuatVecR(void*, VecPair*);
#endif /* merge_units */
extern "C" void cQuatVec_ctor_cQuatVecR(void*, void*); /* merge_units */
#define cQuatVec_ctor_cQuatVecR(a0, a1) (cQuatVec_ctor_cQuatVecR((a0), (void *)(a1))) /* merge_units */

struct VecPair { V a; V b; VecPair() { cQuatVec_GetUnit(this); } };
static inline void SetQ(V4* d0, const V& s0) { V* d = (V*)d0; const V* s = &s0; Q128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
static inline void OriginTo(V* d0) { V* d; V r; const V* s = &r; Q128 q; __asm__ volatile(".set noreorder; sqc2 $vf0, 0x0(%0); .set reorder" : : "r"(s) : "memory"); d = d0; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(d), "r"(s) : "memory"); }
struct VO : V { VO() { cVector_Get0001(this); } };
struct VA { char p[0x10]; void operator=(const V& o) { cVector_ctor_cVectorR(this, (void*)&o); } };
static inline void InitPair0(void* d) { VecPair b; cQuatVec_ctor_cQuatVecR(d, &b); }
static inline void InitOrg0(void* d) { VO o; cVector_ctor_cVectorR(d, &o); }
static inline void InitPair(void* d) { InitPair0(d); }
static inline void InitOrg(void* d) { InitOrg0(d); }
static inline void InitPair1(void* d) { InitPair(d); }
static inline void InitOrg1(void* d) { InitOrg(d); }
struct VPS { char p[0x20]; void operator=(const VecPair& o) { cQuatVec_ctor_cQuatVecR(this, (VecPair*)&o); } };
struct A60 {
    char p[0x40];
    Skl_001B6AB0 skl;
    void SetSkl(Skl_001B6AB0* s0) {
        Skl_001B6AB0* s = s0; A60* p = this; Skl_001B6AB0* d; int n; Q128 t;
        asm {
            .set noreorder
            addiu n, zero, 0x44
            addiu d, p, 0x40
            nop
        lp:
            lq t, 0(s)
            addiu d, d, 0x10
            addi n, n, -1
            addiu s, s, 0x10
            bgtz n, lp
            sq t, -0x10(d)
            .set reorder
        }
    }
};
struct Reader { int version; int a, b; char* cur; };
struct H { int v; H() : v(-1) {} };
struct VP {
    HObj* a; H b;
    VP() { Clear(); }
    void Set(HObj* o) { a = o; int d; b.v = *(o ? &o->id : (d = -1, &d)); }
    void Clear() { Set(0); }
};
struct Hd_001B6AB0 { HObj* hp; int hid; Hd_001B6AB0() : hp(0), hid(-2) {} };
struct Plane {
    float x, y, z, d;
    void Set(const V4& n, const V& p) { float dd = ((const V&)n).DotX(p); float nx, ny, nz; nz = n.z; ny = n.y; nx = n.x; x = nx; y = ny; z = nz; d = -dd; }
};

extern "C" {
extern char cHuman_mSubclassId[];
extern int nMSGLIB_cCharActionMsg_TargetInfo_kNullObjectId;
extern char D_004DA7A8[];
extern char D_004DA7B8[];
extern int g_ActorSerialCounter;
extern void* D_004FFBE0;
void cSKM_GOBJ_ctor_cObjectIdR_cSubclassIdR(void*, int*, void*);
#if 0 /* merge_units */
void cStatesWithHistory_1_ctor(void*);
#endif /* merge_units */
Rel* cStatesWithHistory_1_ctor(Rel* r); /* merge_units */
#define cStatesWithHistory_1_ctor(a0) ((void)cStatesWithHistory_1_ctor((Rel *)(a0))) /* merge_units */

void* cVector_GetZero(void);
void cVector_ctor_cVectorR(void*, void*);
#if 0 /* merge_units */
void cSplinedMotion_Angle_ctor(void*);
#endif /* merge_units */
struct CurveChannel; /* merge_units */
CurveChannel* cSplinedMotion_Angle_ctor(CurveChannel* self); /* merge_units */
#define cSplinedMotion_Angle_ctor(a0) ((void)cSplinedMotion_Angle_ctor((CurveChannel *)(a0))) /* merge_units */

#if 0 /* merge_units */
void cHumanMotionParams_cTargetZRotationStack_ctor(void*);
#endif /* merge_units */
Rel* cHumanMotionParams_cTargetZRotationStack_ctor(Rel* r); /* merge_units */
#define cHumanMotionParams_cTargetZRotationStack_ctor(a0) ((void)cHumanMotionParams_cTargetZRotationStack_ctor((Rel *)(a0))) /* merge_units */

void cSplinedMotion_Vector_ctor(void*);
#if 0 /* merge_units */
int cHumanMotionParams_PushTargetZRotationOnStack(void*, float, float);
#endif /* merge_units */
struct O_1B7940; /* merge_units */
int cHumanMotionParams_PushTargetZRotationOnStack(O_1B7940* o, float t, float d); /* merge_units */
#define cHumanMotionParams_PushTargetZRotationOnStack(a0, a1, a2) (cHumanMotionParams_PushTargetZRotationOnStack((O_1B7940 *)(a0), (a1), (a2))) /* merge_units */


#if 0 /* merge_units */
void cSplinedMotion_float_SetDamp(void*, float);
#endif /* merge_units */
struct CurveChannel; /* merge_units */
void cSplinedMotion_float_SetDamp(CurveChannel* self, float value); /* merge_units */
#define cSplinedMotion_float_SetDamp(a0, a1) (cSplinedMotion_float_SetDamp((CurveChannel *)(a0), (a1))) /* merge_units */


#if 0 /* merge_units */
void cSplinedMotion_cVector_SetDamp(void*, float);
#endif /* merge_units */
void cSplinedMotion_cVector_SetDamp(char* self, float value); /* merge_units */
#define cSplinedMotion_cVector_SetDamp(a0, a1) (cSplinedMotion_cVector_SetDamp((char *)(a0), (a1))) /* merge_units */


#if 0 /* merge_units */
void cBitArray_8_ctor(void*, int);
#endif /* merge_units */
int cBitArray_8_ctor(int a0, int a1); /* merge_units */
#define cBitArray_8_ctor(a0, a1) ((void)cBitArray_8_ctor((int)(a0), (a1))) /* merge_units */


#if 0 /* merge_units */
void cModeSwitch_33_ctor(void*, int);
#endif /* merge_units */
struct O_1B75B0; /* merge_units */
O_1B75B0* cModeSwitch_33_ctor(O_1B75B0* o, int v); /* merge_units */
#define cModeSwitch_33_ctor(a0, a1) ((void)cModeSwitch_33_ctor((O_1B75B0 *)(a0), (a1))) /* merge_units */


#if 0 /* merge_units */
void cBitArray_34_ctor(void*, int);
#endif /* merge_units */
int cBitArray_34_ctor(int a0, int a1); /* merge_units */
#define cBitArray_34_ctor(a0, a1) ((void)cBitArray_34_ctor((int)(a0), (a1))) /* merge_units */


void cCollisionModelList_ctor(void*, int*, int*);
void cActivationTracker_ctor(void*);
void cCheckpoint_ctor(void*);
#if 0 /* merge_units */
void cQuatVec_GetUnit(VecPair*);
#endif /* merge_units */
#define cQuatVec_GetUnit(a0) (cQuatVec_GetUnit((void *)(a0))) /* merge_units */

#if 0 /* merge_units */
void cQuatVec_ctor_cQuatVecR(void*, VecPair*);
#endif /* merge_units */
#define cQuatVec_ctor_cQuatVecR(a0, a1) (cQuatVec_ctor_cQuatVecR((a0), (void *)(a1))) /* merge_units */

void* cWeapon_ctor(void*, void*, int);
int* std_vector_cNodePtr_opIndex(void*, int);
V cNode_GetLoc(int);
}

struct S3030 {
    char p0[0xC];
    unsigned char bC;
    char pD[0x10 - 0xD];
    char x10[0x10];
    char x20[0x38];
    char x58[0x10];
    int x68;
    int x6C;
    int x70;
    float x74;
    int x78;
    unsigned char b7C;
    unsigned char b7D;
    char p7E[0x80 - 0x7E];
    char x80[0x10];
    int x90;
    char p94[0xA0 - 0x94];
    char xA0[0x10];
    int xB0;
    char pB4[0xC0 - 0xB4];
    char xC0[0xC0];
    unsigned char b180[8];
    char p188[0x190 - 0x188];
    char x190[0x10];
    int x1A0;
    int x1A4;
    int x1A8;
    unsigned char b1AC;
    unsigned char b1AD;
    char p1AE[0x1B0 - 0x1AE];
    int x1B0;
    void Init();
};
inline void S3030::Init()
{
    S3030* s = this;
    cStatesWithHistory_1_ctor(s);
    s->bC = 1;
    cVector_ctor_cVectorR(s->x10, cVector_GetZero());
    cSplinedMotion_Angle_ctor(s->x20);
    cHumanMotionParams_cTargetZRotationStack_ctor(s->x58);
    s->x6C = 0;
    s->x70 = 0;
    s->x74 = -3.4028235e38f;
    s->x78 = 0;
    s->b7C = 0;
    s->b7D = 0;
    cVector_ctor_cVectorR(s->x80, cVector_GetZero());
    s->x90 = 0;
    cVector_ctor_cVectorR(s->xA0, cVector_GetZero());
    s->xB0 = 0;
    cSplinedMotion_Vector_ctor(s->xC0);
    s->b180[0] = 0;
    s->b180[1] = 0;
    s->b180[2] = 0;
    s->b180[3] = 0;
    s->b180[4] = 0;
    s->b180[5] = 0;
    s->b180[6] = 0;
    s->b180[7] = 0;
    cVector_ctor_cVectorR(s->x190, cVector_GetZero());
    s->x1A0 = 0;
    s->x1A4 = 0;
    s->x1A8 = 0;
    s->b1AC = 1;
    s->b1AD = 0;
    s->x1B0 = 0;
    s->x68 = cHumanMotionParams_PushTargetZRotationOnStack(s, 0.0f, -1.0f);
    cSplinedMotion_float_SetDamp(s->x20, 15.0f);
    cSplinedMotion_cVector_SetDamp(s->xC0, 10.0f);
}
struct S3200 { int e[3]; };
struct S320C { char a[3][0x14]; char b[3][8]; };
struct S32A0 {
    void* vt;
    char p4[0x20 - 4];
    int x20;
    char p24[0x30 - 0x24];
    char x30[0x10];
    char x40[0x20];
    int x60;
};
struct S3530 {
    void* vt;
    int x4;
    char p8;
    unsigned char b9;
    unsigned char bA;
    char pB;
    int xC;
    float x10;
    int x14;
};

struct Act_001B6AB0 {
    void* vt;
    char p4[0xC - 4];
    int wC;
    char p10[0x30 - 0x10];
    int x30;
    char p34[0x60 - 0x34];
    A60 x60;
    char p4E0[0x3030 - 0x4E0];
    S3030 x3030;
    char p31E4[0x31F0 - 0x31E4];
    int x31F0;
    float x31F4;
    float x31F8;
    unsigned char b31FC;
    char p31FD[0x3200 - 0x31FD];
    S3200 x3200;
    S320C x320C;
    unsigned char b3260;
    char p3261[0x3268 - 0x3261];
    unsigned char b3268;
    unsigned char b3269;
    unsigned char b326A;
    char p326B[0x32A0 - 0x326B];
    S32A0 x32A0;
    char p3304[0x3310 - 0x3304];
    int x3310;
    int x3314;
    char p3318[0x33A0 - 0x3318];
    int x33A0;
    unsigned char b33A4;
    unsigned char b33A5;
    char p33A6[0x33A8 - 0x33A6];
    int x33A8;
    int x33AC;
    int x33B0;
    int x33B4;
    char p33B8[0x33CC - 0x33B8];
    int x33CC;
    int x33D0;
    int x33D4;
    int x33D8;
    int x33DC;
    int x33E0;
    unsigned char b33E4;
    unsigned char b33E5;
    unsigned char b33E6;
    char p33E7;
    unsigned char b33E8;
    char p33E9[0x33F0 - 0x33E9];
    char x33F0[0x3464 - 0x33F0];
    int x3464;
    unsigned char b3468;
    char p3469[0x3474 - 0x3469];
    int x3474;
    VP h3478;
    Hd_001B6AB0 h3480;
    char p3488[0x3490 - 0x3488];
    unsigned char b3490;
    char p3491[0x34A0 - 0x3491];
    char x34A0[0x20];
    char x34C0[0x10];
    char x34D0[0x10];
    char p34E0[0x3514 - 0x34E0];
    int x3514;
    signed char b3518;
    char p3519[0x351C - 0x3519];
    int x351C;
    int x3520;
    void* x3524;
    char p3528[0x3530 - 0x3528];
    S3530 x3530;
    int x3548;
    Hd_001B6AB0 h354C[3];
    char p3564[0x3570 - 0x3564];
    Plane pl;
    int x3580;
    int x3584;
    char p3588[0x3594 - 0x3588];
    int x3594;
    bool b3598;
};

#if 0 /* merge_units */
extern "C" bool cHuman_InitHuman(Act_001B6AB0* a, Mtx_001B6AB0* mtx, char* name, int health, int maxh, int* weap, int s2, unsigned char type, char* label);
#endif /* merge_units */
#define cHuman_InitHuman(a0, a1, a2, a3, a4, a5, a6, a7, a8) (cHuman_InitHuman((Act_001B5FE0 *)(a0), (Mtx *)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8))) /* merge_units */




static inline int RdI(Reader* r) { int v = *(int*)r->cur; r->cur += 4; return v; }
static inline void RdF(Reader* r, float* o) { *o = *(float*)r->cur; r->cur += 4; }
static inline void RdI2(Reader* r, int* o) { *o = *(int*)r->cur; r->cur += 4; }
static inline void RdV(Reader* r, V4* v0) { V4* v = v0; RdF(r, &v->x); RdF(r, &v->y); RdF(r, &v->z); }
static inline char* RdS(Reader* r)
{
    char* s = r->cur;
    while (*r->cur++) {}
    int mis = (int)((unsigned long long)(unsigned int)r->cur & 3);
    if (mis)
        r->cur += 4 - mis;
    return s;
}

extern "C" Act_001B6AB0* cHuman_ctor_cPopulationR_eCharacterType_SKLP_cGeneratorParamsP(Act_001B6AB0* a, Reader* rd, unsigned char type, Skl_001B6AB0* src, int flag)
{
    volatile int nid1;
    volatile int nid2;
    int weap[2];
    Mtx_001B6AB0 m;
    V o;
    {
        int id = -1;
        cSKM_GOBJ_ctor_cObjectIdR_cSubclassIdR(a, &id, cHuman_mSubclassId);
    }
    a->x3030.Init();
    a->vt = D_004DA690;
    a->x31F0 = -1;
    a->x31F4 = -1.0f;
    a->x31F8 = 36.69f;
    a->b31FC = 0;
    {
        S3200* p = &a->x3200;
        cBitArray_8_ctor(&p->e[0], 0);
        cBitArray_8_ctor(&p->e[1], 0);
        cBitArray_8_ctor(&p->e[2], 0);
    }
    {
        S320C* p = &a->x320C;
        cModeSwitch_33_ctor(p->a[0], 0);
        cModeSwitch_33_ctor(p->a[1], 0);
        cModeSwitch_33_ctor(p->a[2], 0);
        cBitArray_34_ctor(p->b[0], 0);
        cBitArray_34_ctor(p->b[1], 0);
        cBitArray_34_ctor(p->b[2], 0);
    }
    a->b3260 = 0;
    a->b3268 = 0;
    a->b3269 = 0;
    a->b326A = 0;
    {
        S32A0* p = &a->x32A0;
        int z1, z0; z0 = 0; z1 = 0;
        cCollisionModelList_ctor(p, &z1, &z0);
        p->vt = D_004DA2F0;
        p->x20 = 0;
        cVector_ctor_cVectorR(p->x30, cVector_GetZero());
        cActivationTracker_ctor(p->x40);
        p->x60 = 0;
    }
    a->x3310 = 0;
    a->x3314 = 0;
    a->x33A0 = 0;
    a->b33A4 = 0;
    a->b33A5 = 0;
    a->x33A8 = 0;
    a->x33AC = 0;
    a->x33B0 = 0;
    a->x33B4 = 0;
    a->x33CC = nMSGLIB_cCharActionMsg_TargetInfo_kNullObjectId;
    a->x33D0 = 0;
    a->x33D4 = 0;
    a->x33D8 = 0;
    a->x33DC = 0;
    a->x33E0 = 0;
    a->b33E4 = 0;
    a->b33E5 = 0;
    a->b33E6 = 0;
    a->b33E8 = 0;
    cCheckpoint_ctor(a->x33F0);
    a->x3464 = 0;
    a->b3468 = 0;
    a->x3474 = 0;
    a->h3478.b.v = -1;
    a->h3478.Clear();
    a->h3480.hid = -2;
    a->h3480.hp = 0;
    a->b3490 = 0;
    {
        InitPair1(a->x34A0);
    }
    InitOrg1(a->x34C0);
    cVector_ctor_cVectorR(a->x34D0, cVector_GetZero());
    a->x3514 = -1;
    a->b3518 = -1;
    a->x351C = 0;
    a->x3520 = 0;
    {
        S3530* p = &a->x3530;
        p->vt = D_004DA7B8;
        p->vt = D_004DA7A8;
        p->x4 = 0;
        p->b9 = 0;
        p->bA = 0;
        p->xC = 0;
        p->x10 = 1.0f;
        p->x14 = 0;
    }
    {
        Hd_001B6AB0* h;
        h = a->h354C;
        do { h->hid = -2; h->hp = 0; h++; } while (h != a->h354C + 3);
    }
    {
        V4 n;
        n.x = 0.0f; n.y = 0.0f; n.z = 1.0f; n.w = 0.0f;
        OriginTo(&o);
        a->pl.Set(n, o);
    }
    a->x3580 = 0;
    a->x3584 = 0;
    a->x3594 = 0;
    a->b3598 = flag ? true : false;
    {
        void* w = Alloc(0xF8, REGION_KSEL(REGION_SEL(0x267, 0x268), 0x268));
        if (w) { int h = type == 1; if (!h) h = type == 3; w = cWeapon_ctor(w, a, h); }
        a->x3524 = w;
    }
    a->x3530.x4 = (int)a->x3524;
    if (type == 2 || type == 4) {
        a->x31F0 = g_ActorSerialCounter;
        g_ActorSerialCounter++;
    }
    m.Init();
    int hi = RdI(rd);
    int lo = RdI(rd);
    if (!cDME_m_bIsMultiplayer) {
        nid1 = lo | (hi << 16);
        a->wC = nid1;
    } else {
        int slot = (type == 1) ? LocalId() : -1;
        if (type == 1) {
            if (slot < 0 || slot >= 4) slot = 0;
        }
        nid2 = lo | (((slot + 1) << 24) | (hi << 16));
        a->wC = nid2;
    }
    char* name = RdS(rd);
    if (src) {
        a->x60.SetSkl(src);
        name = 0;
    }
    char* label = 0;
    if (rd->version >= 0x3C) label = RdS(rd);
    int health = RdI(rd);
    int maxh = RdI(rd);
    {
        V4* v;
        v = &m.r[3]; RdV(rd, v);
        v = &m.r[0]; RdV(rd, v);
        v = &m.r[1]; RdV(rd, v);
        v = &m.r[2]; RdV(rd, v);
    }
    SITE(0, 1)
    SITE(1, 8)
    SITE(2, 1)
    {
        int i;
        for (i = 0; i < 2; i++) RdI2(rd, &weap[i]);
    }
    if (rd->version >= 0x34) {
        RdI2(rd, &a->x3548);
        if (a->x3548 >= 0) {
            SetQ(&m.r[3], cNode_GetLoc(*std_vector_cNodePtr_opIndex(D_004FFBE0, a->x3548)));
        }
    } else {
        a->x3548 = -1;
    }
    cHuman_InitHuman(a, &m, name, health, maxh, weap, flag, type, label);
    a->x30 = 1;
    return a;
}
#undef cVector_Get0001 /* merge_units */
#undef cQuatVec_GetUnit /* merge_units */
#undef cQuatVec_ctor_cQuatVecR /* merge_units */
#undef cStatesWithHistory_1_ctor /* merge_units */
#undef cSplinedMotion_Angle_ctor /* merge_units */
#undef cHumanMotionParams_cTargetZRotationStack_ctor /* merge_units */
#undef cHumanMotionParams_PushTargetZRotationOnStack /* merge_units */
#undef cSplinedMotion_float_SetDamp /* merge_units */
#undef cSplinedMotion_cVector_SetDamp /* merge_units */
#undef cBitArray_8_ctor /* merge_units */
#undef cModeSwitch_33_ctor /* merge_units */
#undef cBitArray_34_ctor /* merge_units */
#undef cQuatVec_GetUnit /* merge_units */
#undef cQuatVec_ctor_cQuatVecR /* merge_units */
#undef cHuman_InitHuman /* merge_units */
static inline void merge_flush_func_001B6AB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B6AB0 */

/* merge_units: begin cBitArray_34_ctor */
#pragma push /* merge_units */
int cBitArray_34_ctor(int a0, int a1) {
    int v0, v1;
    int cond;

    v1 = a1 & 255;
    v0 = 0 + 1;
    cond = v1 != v0;
    v0 = 0 + -1;
    if (cond) goto L001B75A0;
    *(int*)(char*)a0 = v0;
    *(int*)((char*)a0 + 4) = v0;
    goto L001B75A8;
L001B75A0:;
    *(int*)(char*)a0 = 0;
    *(int*)((char*)a0 + 4) = 0;
L001B75A8:;
    v0 = a0;
    goto ret;
ret:
    return v0;
}
static inline void merge_flush_cBitArray_34_ctor(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cBitArray_34_ctor */

/* merge_units: begin cModeSwitch_33_ctor */
#pragma push /* merge_units */
#include "prio_bitset.h"
PB_DEFINE(PS_1B75B0, 2)
typedef struct Pair_1B75B0 { int a; int b; } Pair_1B75B0;
typedef struct O_1B75B0 { PS_1B75B0 ps; Pair_1B75B0 q; } O_1B75B0;
static inline int* Second_1B75B0(Pair_1B75B0* q) { return &q->b; }

O_1B75B0* cModeSwitch_33_ctor(O_1B75B0* o, int v)
{
    int i;
    PS_1B75B0* p = &o->ps;
#if REGION_KOR
    int* qa = &o->q.a;
    int* qb = &o->q.b;
#else
    /* (int) cast stops MW folding &o->q + 4 into one addiu (retail keeps both) */
    int* qb = Second_1B75B0((Pair_1B75B0*)(int)&o->q);
#endif
    p->w[0] = 0;
    p->w[1] = 0;
    o->q.a = 0;
    o->q.b = 0;
    PS_1B75B0_Set(p, 0);
    for (i = 1; i < 32U; i++) PS_1B75B0_Clr(p, i);
    PS_1B75B0_Set(p, v);
    PB_FIND_TOP(PS_1B75B0, p, i, 32)
#if REGION_KOR
    *qa = 0;
#else
    o->q.a = 0;
#endif
    *qb = 0;
    return o;
}
static inline void merge_flush_cModeSwitch_33_ctor(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cModeSwitch_33_ctor */

/* merge_units: begin func_001B78F0 */
#pragma push /* merge_units */
int cBitArray_8_ctor(int a0, int a1) {
    int v0, v1;
    int cond;

    v1 = a1 & 255;
    v0 = 0 + 1;
    cond = v1 != v0;
    v0 = 0 + -1;
    if (cond) goto L001B7908;
    *(int*)(char*)a0 = v0;
    goto L001B7910;
L001B7908:;
    *(int*)(char*)a0 = 0;
L001B7910:;
    v0 = a0;
    goto ret;
ret:
    return v0;
}
static inline void merge_flush_func_001B78F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B78F0 */

/* merge_units: begin func_001B7920 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "human_types.h"

void cSplinedMotion_cVector_SetDamp(char* self, float value) {
    *(float*)(self + 80) = value;
}

void cSplinedMotion_float_SetDamp(CurveChannel* self, float value) {
    self->damping = value;
}
static inline void merge_flush_func_001B7920(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B7920 */

/* merge_units: begin func_001B7940 */
#pragma push /* merge_units */
typedef struct K_1B7940 { unsigned char flag; char pad[3]; float t; } K_1B7940;
typedef struct KV_1B7940 { int cap; int count; K_1B7940* data; } KV_1B7940;
typedef struct O_1B7940 { char pad[0x20]; char chan[0x38]; KV_1B7940 keys; } O_1B7940;
extern void std_vector_imp_cTargetZRotationStackSlot_insert(KV_1B7940* v, K_1B7940* pos, int n, K_1B7940* k);
#if 0 /* merge_units */
extern K_1B7940* cArray_cTargetZRotationStackSlot_Back(KV_1B7940* v);
#endif /* merge_units */
char * cArray_cTargetZRotationStackSlot_Back(); /* merge_units */
#define cArray_cTargetZRotationStackSlot_Back(...) ((K_1B7940 *)cArray_cTargetZRotationStackSlot_Back(__VA_ARGS__)) /* merge_units */

#if 0 /* merge_units */
extern void cSplinedMotion_float_SetTargetVal(void* chan, float* t);
#endif /* merge_units */
void cSplinedMotion_float_SetTargetVal(); /* merge_units */

extern void cSplinedMotion_float_RestartTransition(void* chan, float d);
int cHumanMotionParams_PushTargetZRotationOnStack(O_1B7940* o, float t, float d)
{
    K_1B7940 k;
    k.t = t;
    k.flag = 1;
    std_vector_imp_cTargetZRotationStackSlot_insert(&o->keys, o->keys.data + o->keys.count, 1, &k);
    cSplinedMotion_float_SetTargetVal(o->chan, &cArray_cTargetZRotationStackSlot_Back(&o->keys)->t);
    cSplinedMotion_float_RestartTransition(o->chan, d);
    return o->keys.count - 1;
}
#undef cArray_cTargetZRotationStackSlot_Back /* merge_units */
static inline void merge_flush_func_001B7940(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B7940 */

/* merge_units: begin func_001B79C0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
Rel* std_vector_cTargetZRotationStackSlot_ctor(Rel* r); /* gsynth: defined below */
#endif /* merge_units */
Rel * std_vector_cTargetZRotationStackSlot_ctor(); /* merge_units */




/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


#if 0 /* merge_units */
extern Rel* std_vector_cTargetZRotationStackSlot_ctor(Rel*);
#endif /* merge_units */
Rel * std_vector_cTargetZRotationStackSlot_ctor(); /* merge_units */






void cSplinedMotion_float_SetTargetVal(char* self, float* value) {
    *(float*)(self + 16) = *value;
}

/* back(): address of the last 8-byte element. */
char* cArray_cTargetZRotationStackSlot_Back(PtrVec* v) {
    return (char*)v->data + (v->count << 3) - 8;
}

/* Clear the three words and set the byte at +0x0C. */
Rel* cHumanMotionParams_cTargetZRotationStack_ctor(Rel* r) {
    std_vector_cTargetZRotationStackSlot_ctor(r);
    *((char*)r + 12) = 1;
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001B79C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B79C0 */

/* merge_units: begin func_001B7A20 */
#pragma push /* merge_units */
extern int cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_ctor(void* binding, CurveSegment* segment);
extern int cHermiteSplineWithScaledDuration_float_ctor_floatR_floatR_float(CurveSegment*, int, int, float);
static const float dat_0048A1B8[2] = { 0.0f, 0.0f };
static const float dat_0048A1C0[2] = { 0.0f, 0.0f };
#if 0 /* merge_units */
extern char cSplinedMotion_float_vtable[];   /* CurveChannel base vtable */
#endif /* merge_units */
#define cSplinedMotion_float_vtable (*(char (*)[])&cSplinedMotion_float_vtable) /* merge_units */


Rel* std_vector_cTargetZRotationStackSlot_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}

/* Scalar angle curve constructor (actor member +0x3050). */
CurveChannel* cSplinedMotion_Angle_ctor(CurveChannel* self) {
    self->vtable = cSplinedMotion_float_vtable;
    self->previous = (*(float*)dat_0048A1B8);
    self->current = (*(float*)dat_0048A1B8);
    self->target = (*(float*)dat_0048A1C0);
    self->rate = (*(float*)dat_0048A1B8);
    self->damping = 0.0f;
    cHermiteSplineWithScaledDuration_float_ctor_floatR_floatR_float(&self->segment, (int)&(*(float*)dat_0048A1B8), (int)&(*(float*)dat_0048A1C0), 0.0f);
    cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_ctor(self->binding, &self->segment);
    self->vtable = ((char*)cSplinedMotion_Angle_vtable);
    return self;
}

Rel* cStatesWithHistory_1_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cSplinedMotion_float_vtable /* merge_units */
static inline void merge_flush_func_001B7A20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B7A20 */

/* merge_units: begin func_001B7B00 */
#pragma push /* merge_units */
/* cHuman_ctor_cMatrix_int_charP_int_etc / cHuman_ctor_cMatrix_int_charP_int_etc_2: the two NPC constructors of this unit. They share one
   member-initialisation body; the first allocates its object id (category 69), the second takes it. */
#pragma cplusplus on
#pragma always_inline on

template <int O, class T> struct At_1B7B00 { char pad[O]; T v; };
#define W_(p, o) (((At_1B7B00<o, int>*)(p))->v)
#define F_(p, o) (((At_1B7B00<o, float>*)(p))->v)
#define B_(p, o) (((At_1B7B00<o, unsigned char>*)(p))->v)

typedef struct V4_1B7B00 { float x, y, z, w; } __attribute__((aligned(16))) V4_1B7B00;
typedef struct Pair_1B7B00 { V4_1B7B00 a, b; } Pair_1B7B00;
typedef struct Blk_1B7B00 { __int128 q[68]; } Blk_1B7B00;
typedef struct Sub60_1B7B00 { char pad[64]; Blk_1B7B00 blk; } Sub60_1B7B00;

extern "C" {
void nGobjManager_GetNextId(int* id, int cat);
#if 0 /* merge_units */
void cSKM_GOBJ_ctor_cObjectIdR_cSubclassIdR(void* self, int* id, char* name);
#endif /* merge_units */
#define cSKM_GOBJ_ctor_cObjectIdR_cSubclassIdR(a0, a1, a2) (cSKM_GOBJ_ctor_cObjectIdR_cSubclassIdR((a0), (a1), (void *)(a2))) /* merge_units */

#if 0 /* merge_units */
void cStatesWithHistory_1_ctor(void* p);
#endif /* merge_units */
#define cStatesWithHistory_1_ctor(a0) ((void)cStatesWithHistory_1_ctor((Rel *)(a0))) /* merge_units */




#if 0 /* merge_units */
V4_1B7B00* cVector_GetZero(void);
#endif /* merge_units */
#define cVector_GetZero() ((V4_1B7B00 *)cVector_GetZero()) /* merge_units */

#if 0 /* merge_units */
void cVector_ctor_cVectorR(void* d, V4_1B7B00* s);
#endif /* merge_units */
#define cVector_ctor_cVectorR(a0, a1) (cVector_ctor_cVectorR((a0), (void *)(a1))) /* merge_units */

#if 0 /* merge_units */
void cSplinedMotion_Angle_ctor(void* p);
#endif /* merge_units */
#define cSplinedMotion_Angle_ctor(a0) ((void)cSplinedMotion_Angle_ctor((CurveChannel *)(a0))) /* merge_units */




#if 0 /* merge_units */
void cHumanMotionParams_cTargetZRotationStack_ctor(void* p);
#endif /* merge_units */
#define cHumanMotionParams_cTargetZRotationStack_ctor(a0) ((void)cHumanMotionParams_cTargetZRotationStack_ctor((Rel *)(a0))) /* merge_units */




#if 0 /* merge_units */
void cSplinedMotion_Vector_ctor(void* p);
#endif /* merge_units */
#define cSplinedMotion_Vector_ctor(a0) (cSplinedMotion_Vector_ctor((a0))) /* merge_units */

#if 0 /* merge_units */
int cHumanMotionParams_PushTargetZRotationOnStack(void* p, float a, float b);
#endif /* merge_units */
#define cHumanMotionParams_PushTargetZRotationOnStack(a0, a1, a2) (cHumanMotionParams_PushTargetZRotationOnStack((O_1B7940 *)(a0), (a1), (a2))) /* merge_units */

#if 0 /* merge_units */
void cSplinedMotion_float_SetDamp(void* p, float d);
#endif /* merge_units */
#define cSplinedMotion_float_SetDamp(a0, a1) (cSplinedMotion_float_SetDamp((CurveChannel *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
void cSplinedMotion_cVector_SetDamp(void* p, float d);
#endif /* merge_units */
#define cSplinedMotion_cVector_SetDamp(a0, a1) (cSplinedMotion_cVector_SetDamp((char *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
void cBitArray_8_ctor(void* p, int v);
#endif /* merge_units */
#define cBitArray_8_ctor(a0, a1) ((void)cBitArray_8_ctor((int)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
void cModeSwitch_33_ctor(void* p, int v);
#endif /* merge_units */
#define cModeSwitch_33_ctor(a0, a1) ((void)cModeSwitch_33_ctor((O_1B75B0 *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
void cBitArray_34_ctor(void* p, int v);
#endif /* merge_units */
#define cBitArray_34_ctor(a0, a1) ((void)cBitArray_34_ctor((int)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
void cCollisionModelList_ctor(void* p, int* a, int* b);
#endif /* merge_units */
#define cCollisionModelList_ctor(a0, a1, a2) (cCollisionModelList_ctor((a0), (a1), (a2))) /* merge_units */

#if 0 /* merge_units */
void cActivationTracker_ctor(void* p);
#endif /* merge_units */
#define cActivationTracker_ctor(a0) (cActivationTracker_ctor((a0))) /* merge_units */

#if 0 /* merge_units */
void cCheckpoint_ctor(void* p);
#endif /* merge_units */
#define cCheckpoint_ctor(a0) (cCheckpoint_ctor((a0))) /* merge_units */

#if 0 /* merge_units */
void cQuatVec_GetUnit(Pair_1B7B00* p);
#endif /* merge_units */
#define cQuatVec_GetUnit(a0) (cQuatVec_GetUnit((void *)(a0))) /* merge_units */

#if 0 /* merge_units */
void cQuatVec_ctor_cQuatVecR(void* d, Pair_1B7B00* s);
#endif /* merge_units */
#define cQuatVec_ctor_cQuatVecR(a0, a1) (cQuatVec_ctor_cQuatVecR((a0), (void *)(a1))) /* merge_units */

#if 0 /* merge_units */
void cVector_Get0001(V4_1B7B00* v);
#endif /* merge_units */
#define cVector_Get0001(a0) (cVector_Get0001((void *)(a0))) /* merge_units */

void Alloc_Lock(int id);
void EnableIntc(int id);
#if 0 /* merge_units */
void* cMemMan_Allocate(int pool, int size, char* file, int line);
#endif /* merge_units */
#define cMemMan_Allocate(a0, a1, a2, a3) (cMemMan_Allocate((a0), (unsigned int)(a1), (a2), (a3))) /* merge_units */


#if 0 /* merge_units */
void* cWeapon_ctor(void* p, void* owner, int local);
#endif /* merge_units */
#define cWeapon_ctor(a0, a1, a2) (cWeapon_ctor((a0), (a1), (a2))) /* merge_units */

#if 0 /* merge_units */
void NetGetMyClientIndex(int* slot, int session);
#endif /* merge_units */
#define NetGetMyClientIndex(a0, a1) (NetGetMyClientIndex((a0), (a1))) /* merge_units */

#if 0 /* merge_units */
int cHuman_InitHuman(void* a, void* mtx, char* name, int health, int maxh, int* weap, int s2, unsigned char type, char* label);
#endif /* merge_units */
#define cHuman_InitHuman(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((int)cHuman_InitHuman((Act_001B5FE0 *)(a0), (Mtx *)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8))) /* merge_units */

void* cHuman_ctor_cMatrix_int_charP_int_etc(void* self, void* mtx, int x, char* name, int health, int* weap, unsigned char type, char* label, int flag, int tag);
void* cHuman_ctor_cMatrix_int_charP_int_etc_2(void* self, void* mtx, int x, char* name, int health, int* weap, unsigned char type, char* label, int* idp, int flag, int tag, Blk_1B7B00* src);
}

struct Obj_1B7B00 { char pad[12]; int id; };
struct Hd_1B7B00 { Obj_1B7B00* p; int id; };
static inline void Set_1B7B00(Hd_1B7B00* h, Obj_1B7B00* o)
{
    int d;
    h->p = o;
    h->id = *(o ? &o->id : (d = -1, &d));
}
struct V4q_1B7B00 {
    float x, y, z, w;
    V4q_1B7B00() {}
    V4q_1B7B00(const V4q_1B7B00& o) { V4q_1B7B00* pd = this; const V4q_1B7B00* ps = &o; __int128 t; asm volatile { lq t, 0(ps); sq t, 0(pd) } }
    V4q_1B7B00& operator=(const V4q_1B7B00& o) { V4q_1B7B00* pd = this; const V4q_1B7B00* ps = &o; __int128 t; asm volatile { lq t, 0(ps); sq t, 0(pd) } return *this; }
} __attribute__((aligned(16)));
static inline float Dot_1B7B00(const V4q_1B7B00* a, const V4q_1B7B00* b)
{
    int t;
    float r = 0.0f;
    asm {
        lqc2 vf1, 0x0(a)
        lqc2 vf2, 0x0(b)
        vmul.xyzw vf3, vf1, vf2
        mtsah zero, 6
        vmulax.w ACC, vf0, vf3x
        vmadday.w ACC, vf0, vf3y
        vmaddz.w vf4, vf0, vf3z
        qmfc2.ni t, vf4
        qfsrv t, t, t
        mtc1 t, r
    }
    return r;
}
static inline void Tag_1B7B00(char* t, int tag) { *(int*)t = tag; F_(t, 4) = -1.0f; F_(t, 8) = 36.69f; B_(t, 12) = 0; }
/* the original copies the block with this inline-asm quadword loop */
static inline void QCopyN_1B7B00(void* dd, void* ss, int nn)
{
    void* d = dd; int n = nn; void* s = ss; __int128 q;
    asm {
        .set noreorder
    lp:
        lq q, 0(s)
        addiu d, d, 0x10
        addi n, n, -1
        addiu s, s, 0x10
        bgtz n, lp
        sq q, -0x10(d)
        .set reorder
    }
}
static inline void Body_1B7B00(void* self, int x, unsigned char type, int flag, int tag, int line)
{
    V4q_1B7B00 o;
    V4q_1B7B00 n;
    V4q_1B7B00 z;
    {
        char* a = (char*)self + 12336;
        cStatesWithHistory_1_ctor(a);
        B_(a, 12) = 1;
        cVector_ctor_cVectorR(a + 16, cVector_GetZero());
        cSplinedMotion_Angle_ctor(a + 32);
        cHumanMotionParams_cTargetZRotationStack_ctor(a + 88);
        W_(a, 108) = 0;
        W_(a, 112) = 0;
        W_(a, 116) = 0xFF7FFFFF;
        W_(a, 120) = 0;
        B_(a, 124) = 0;
        B_(a, 125) = 0;
        cVector_ctor_cVectorR(a + 128, cVector_GetZero());
        W_(a, 144) = 0;
        cVector_ctor_cVectorR(a + 160, cVector_GetZero());
        W_(a, 176) = 0;
        cSplinedMotion_Vector_ctor(a + 192);
        B_(a, 384) = 0;
        B_(a, 385) = 0;
        B_(a, 386) = 0;
        B_(a, 387) = 0;
        B_(a, 388) = 0;
        B_(a, 389) = 0;
        B_(a, 390) = 0;
        B_(a, 391) = 0;
        cVector_ctor_cVectorR(a + 400, cVector_GetZero());
        W_(a, 416) = 0;
        W_(a, 420) = 0;
        W_(a, 424) = 0;
        B_(a, 428) = 1;
        B_(a, 429) = 0;
        W_(a, 432) = 0;
        W_(a, 104) = cHumanMotionParams_PushTargetZRotationOnStack(a, 0.0f, -1.0f);
        cSplinedMotion_float_SetDamp(a + 32, 15.0f);
        cSplinedMotion_cVector_SetDamp(a + 192, 10.0f);
    }
    *(char**)self = D_004DA690;
    Tag_1B7B00((char*)self + 12784, tag);
    {
        char* b = (char*)self + 12800;
        cBitArray_8_ctor(b, 0);
        cBitArray_8_ctor(b + 4, 0);
        cBitArray_8_ctor(b + 8, 0);
    }
    {
        char* c = (char*)self + 12812;
        cModeSwitch_33_ctor(c, 0);
        cModeSwitch_33_ctor(c + 20, 0);
        cModeSwitch_33_ctor(c + 40, 0);
        cBitArray_34_ctor(c + 60, 0);
        cBitArray_34_ctor(c + 68, 0);
        cBitArray_34_ctor(c + 76, 0);
    }
    B_(self, 12896) = 0;
    B_(self, 12904) = 0;
    B_(self, 12905) = 0;
    B_(self, 12906) = 0;
    {
        char* d = (char*)self + 12960;
        int t1;
        int t2;
        t2 = 0;
        t1 = 0;
        cCollisionModelList_ctor(d, &t1, &t2);
        *(char**)d = D_004DA2F0;
        W_(d, 32) = 0;
        cVector_ctor_cVectorR(d + 48, cVector_GetZero());
        cActivationTracker_ctor(d + 64);
        W_(d, 96) = 0;
    }
    W_(self, 13072) = 0;
    W_(self, 13076) = 0;
    W_(self, 13216) = 0;
    B_(self, 13220) = 0;
    B_(self, 13221) = 0;
    W_(self, 13224) = 0;
    W_(self, 13228) = 0;
    W_(self, 13232) = 0;
    W_(self, 13236) = 0;
    W_(self, 13260) = nMSGLIB_cCharActionMsg_TargetInfo_kNullObjectId;
    W_(self, 13264) = 0;
    W_(self, 13268) = 0;
    W_(self, 13272) = 0;
    W_(self, 13276) = 0;
    W_(self, 13280) = 0;
    B_(self, 13284) = 0;
    B_(self, 13285) = 0;
    B_(self, 13286) = 0;
    B_(self, 13288) = 0;
    cCheckpoint_ctor((char*)self + 13296);
    { int x; int* px = &x; (void)px; } /* dead address-taken local: reserves the retail stack slot between t2 and the handle temporary */
    W_(self, 13412) = 0;
    B_(self, 13416) = 0;
    W_(self, 13428) = 0;
    ((Hd_1B7B00*)((char*)self + 13432))->id = -1;
    Set_1B7B00((Hd_1B7B00*)((char*)self + 13432), 0);
    W_(self, 13444) = -2;
    W_(self, 13440) = 0;
    B_(self, 13456) = 0;
    {
        Pair_1B7B00 pr;
        cQuatVec_GetUnit(&pr);
        cQuatVec_ctor_cQuatVecR((char*)self + 13472, &pr);
    }
    {
        V4_1B7B00 org;
        cVector_Get0001(&org);
        cVector_ctor_cVectorR((char*)self + 13504, &org);
    }
    cVector_ctor_cVectorR((char*)self + 13520, cVector_GetZero());
    W_(self, 13588) = -1;
    *(signed char*)((char*)self + 13592) = -1;
    W_(self, 13596) = 0;
    W_(self, 13600) = 0;
    W_(self, 13616) = (int)D_004DA7B8;
    W_(self, 13616) = (int)D_004DA7A8;
    W_(self, 13620) = 0;
    B_(self, 13625) = 0;
    B_(self, 13626) = 0;
    W_(self, 13628) = 0;
    F_(self, 13632) = 1.0f;
    W_(self, 13636) = 0;
    W_(self, 13640) = x;
    {
        int* h = (int*)((char*)self + 13644);
        do {
            h[1] = -2;
            h[0] = 0;
            h += 2;
        } while (h != (int*)((char*)self + 13668));
    }
    n.x = 0.0f;
    n.z = 1.0f;
    n.y = 0.0f;
    n.w = 0.0f;
    {
        V4q_1B7B00* pz = &z;
        asm { sqc2 vf0, 0x0(pz) }
    }
    o = z;
    {
        float d = Dot_1B7B00(&n, &o);
        { float x, y, z2, w; z2 = n.z; y = n.y; x = n.x; w = -d; F_(self, 13680) = x; F_(self, 13684) = y; F_(self, 13688) = z2; F_(self, 13692) = w; }
    }
    W_(self, 13696) = 0;
    W_(self, 13700) = 0;
    W_(self, 13716) = 0;
    B_(self, 13720) = flag ? true : false;
    {
        void* p;
        if (cTimerDisable_m_bEnable) Alloc_Lock(9);
        g_ProfileLockDepth++;
        p = cMemMan_Allocate(0, 248, D_0049D8D0, line);
        if (cTimerDisable_m_bEnable) EnableIntc(9);
        g_ProfileLockDepth--;
        if (p) { int l = type == 1; if (!l) l = type == 3; p = cWeapon_ctor(p, self, l); }
        W_(self, 13604) = (int)p;
        W_(self, 13620) = W_(self, 13604);
    }
}

void* cHuman_ctor_cMatrix_int_charP_int_etc(void* self, void* mtx, int x, char* name, int health, int* weap, unsigned char type, char* label, int flag, int tag)
{
    int id;
    nGobjManager_GetNextId(&id, 69);
    cSKM_GOBJ_ctor_cObjectIdR_cSubclassIdR(self, &id, cHuman_mSubclassId);
    Body_1B7B00(self, x, type, flag, tag, REGION_KSEL(REGION_SEL(540, 0x21d), 0x21d));
    if (flag) {
        int s = cDME_m_nConnectionIndex;
        int id = 0;
        if (cDME_m_bIsMultiplayer) {
            if (cDME_m_nClientIndex == -1) NetGetMyClientIndex(&cDME_m_nClientIndex, s);
            id = cDME_m_nClientIndex;
        } else {
            asm { .set reorder } /* scheduling barrier: keeps the empty else block (b + nop) */
        }
        W_(self, 12) |= (id + 1) << 24;
    }
    if (((At_1B7B00<12784, unsigned int>*)self)->v == (unsigned int)-1) {
        if (type == 2 || type == 4) {
            ((At_1B7B00<12784, unsigned int>*)self)->v = g_ActorSerialCounter;
            g_ActorSerialCounter = g_ActorSerialCounter + 1;
        }
    }
    cHuman_InitHuman(self, mtx, name, health, 0, weap, flag, type, label);
    W_(self, 48) = 1;
    return self;
}

void* cHuman_ctor_cMatrix_int_charP_int_etc_2(void* self, void* mtx, int x, char* name, int health, int* weap, unsigned char type, char* label, int* idp, int flag, int tag, Blk_1B7B00* src)
{
    cSKM_GOBJ_ctor_cObjectIdR_cSubclassIdR(self, idp, cHuman_mSubclassId);
    Body_1B7B00(self, x, type, flag, tag, REGION_KSEL(REGION_SEL(448, 0x1c1), 0x1c1));
    if (src) {
        { Sub60_1B7B00* sb = (Sub60_1B7B00*)((char*)self + 96); QCopyN_1B7B00(&sb->blk, src, 68); }
        name = 0;
    }
    if (type == 3 || type == 4)
        B_(self, 20) = 0;
    if (((At_1B7B00<12784, unsigned int>*)self)->v == (unsigned int)-1) {
        if (type == 2 || type == 4) {
            ((At_1B7B00<12784, unsigned int>*)self)->v = g_ActorSerialCounter;
            g_ActorSerialCounter = g_ActorSerialCounter + 1;
        }
    }
    cHuman_InitHuman(self, mtx, name, health, 0, weap, flag, type, label);
    W_(self, 48) = 1;
    return self;
}
#undef cSKM_GOBJ_ctor_cObjectIdR_cSubclassIdR /* merge_units */
#undef cStatesWithHistory_1_ctor /* merge_units */
#undef cVector_GetZero /* merge_units */
#undef cVector_ctor_cVectorR /* merge_units */
#undef cSplinedMotion_Angle_ctor /* merge_units */
#undef cHumanMotionParams_cTargetZRotationStack_ctor /* merge_units */
#undef cSplinedMotion_Vector_ctor /* merge_units */
#undef cHumanMotionParams_PushTargetZRotationOnStack /* merge_units */
#undef cSplinedMotion_float_SetDamp /* merge_units */
#undef cSplinedMotion_cVector_SetDamp /* merge_units */
#undef cBitArray_8_ctor /* merge_units */
#undef cModeSwitch_33_ctor /* merge_units */
#undef cBitArray_34_ctor /* merge_units */
#undef cCollisionModelList_ctor /* merge_units */
#undef cActivationTracker_ctor /* merge_units */
#undef cCheckpoint_ctor /* merge_units */
#undef cQuatVec_GetUnit /* merge_units */
#undef cQuatVec_ctor_cQuatVecR /* merge_units */
#undef cVector_Get0001 /* merge_units */
#undef cMemMan_Allocate /* merge_units */
#undef cWeapon_ctor /* merge_units */
#undef NetGetMyClientIndex /* merge_units */
#undef cHuman_InitHuman /* merge_units */
static inline void merge_flush_func_001B7B00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B7B00 */

/* merge_units: begin func_001B8740 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */



unsigned char cHuman_IsInvulnerable(Actor* actor) {
    return actor->unk33A4;
}

/* Set unk33A4 and mirror it to the linked object when the global gate is on. */
void cHuman_SetInvulnerable(Actor* actor, int value) {
    ActorLink3584* link;

    actor->unk33A4 = value;
    if (cDME_m_bIsMultiplayer != 0 && actor->unk14 != 0) {
        link = actor->unk3584;
        if (link != 0) {
            link->unk34 = value;
        }
    }
}
static inline void merge_flush_func_001B8740(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B8740 */

/* merge_units: begin func_001B8790 */
#pragma push /* merge_units */
extern int cWeapon_DrawWeapon_eWpnSlot(int, int);
extern void cWeapon_StoreWeapon_void(int);

void cHuman_cDrawAndHolsterWeaponCallback_Trigger(int a0, int a1, int a2) {
    int v0;
    int cond;

    a0 = *(int*)((char*)a0 + 4);
    cond = a0 == 0;
    if (cond) goto L001B87C8;
    cond = a1 == 0;
    if (cond) goto L001B87C0;
    cWeapon_StoreWeapon_void(a0);
    goto L001B87C8;
L001B87C0:;
    a1 = a2;
    v0 = cWeapon_DrawWeapon_eWpnSlot(a0, a1);
L001B87C8:;
    goto ret;
ret:;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001B8790(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B8790 */

/* merge_units: begin func_001B87E0 */
#pragma push /* merge_units */
void cSplinedMotion_Angle_TeleportByDelta(float* p, float* ang) {
    float a = *ang;
    for (;;) {
        if (a > 3.1415927f) { a += -6.2831855f; continue; }
        if (a < -3.1415927f) { a += 6.2831855f; continue; }
        break;
    }
    p[1] += a;
    p[2] += a;
    p[4] += a;
    p[6] += a;
    p[8] += a;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001B87E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B87E0 */

/* merge_units: begin func_001B88A0 */
#pragma push /* merge_units */
float cSplinedMotion_Angle_InitPos(void) {
    return 0.0f;
}

float cSplinedMotion_Angle_ZeroVel(void) {
    return 0.0f;
}
static inline void merge_flush_func_001B88A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B88A0 */

/* merge_units: begin func_001B88C0 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct Tgt { char pad[0x10]; float f10; } Tgt;
typedef struct AC {
    char pad0[8];
    float f8;
    float fC;
    float f10;
    char pad14[4];
    char a18[8];
    float f20;
    float f24;
    float f28;
    char pad2C[4];
    Tgt* p30;
    float f34;
} AC;
extern "C" {
extern float D_0048A1B0;
extern char D_0048A1A8;
extern void cHermiteSplineWithScaledDuration_float_dtor(void*, int);
extern void* opNew_uint_voidP(int, void*);
extern void cHermiteSplineWithScaledDuration_float_ctor_floatR_floatR_floatR_floatR_etc(void*, float*, float*, float*, void*, float);
}
static inline bool Gt(float a, float b) { return a > b; }
static inline bool Eq(float a, float b) { return a == b; }
static inline void Set2(float* q, float a, float b) { q[0] = a; q[1] = b; }
static inline float WrapPi(float a)
{
    for (;;) {
        if (Gt(a, 3.1415927f)) { a += -6.2831855f; continue; }
        if (a < -3.1415927f) { a += 6.2831855f; continue; }
        break;
    }
    return a;
}

extern "C" void cSplinedMotion_Angle_UpdateSplinePoints(AC* c)
{
    bool go = 0;
    if (c->f34 == c->p30->f10 && c->f28 > 0.0f) go = 1;
    if (go) {
        void* v;
        c->f10 = c->f8 + WrapPi(c->f10 - c->f8);
        cHermiteSplineWithScaledDuration_float_dtor(c->a18, -1);
        v = opNew_uint_voidP(0x18, c->a18);
        if (v) cHermiteSplineWithScaledDuration_float_ctor_floatR_floatR_floatR_floatR_etc(v, &c->f8, &c->fC, &c->f10, &D_0048A1A8, c->f28);
    } else {
        bool ne = !Eq(0.0f, c->f34);
        if (ne) {
            float* q = &c->f20;
            float base = c->f20;
            float d = WrapPi(c->f10 - base);
            c->f10 = base + d;
            Set2(q, c->f10, D_0048A1B0 * c->f28);
        }
    }
}
static inline void merge_flush_func_001B88C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B88C0 */

/* merge_units: begin func_001B8AC0 */
#pragma push /* merge_units */
typedef struct S1B8 { int a, b; float ang; } S1B8;
static inline int Gt1B8(float a, float b) { return a > b; }
void cSplinedMotion_Angle_FixUpResultOfSplineEvaluation(S1B8* s) {
    float a = s->ang;
    for (;;) {
        if (Gt1B8(a, 3.1415927f)) { a += -6.2831855f; continue; }
        if (a < -3.1415927f) { a += 6.2831855f; continue; }
        break;
    }
}
static inline void merge_flush_func_001B8AC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B8AC0 */

/* merge_units: begin func_001B8B40 */
#pragma push /* merge_units */
typedef struct AC_t { int pad0; float a; float b; float rate; int pad10; float damp; } AC_t;
static inline float AC_Max(float a, float b) {
    float r;
    asm { max.s r, a, b }
    return r;
}
void cSplinedMotion_Angle_UpdateVelocity(AC_t* p, float dt, float k) {
    float d = p->b - p->a;
    while (1) {
        if (d > 3.1415927f) d += -6.2831855f;
        else if (d < -3.1415927f) d += 6.2831855f;
        else break;
    }
    p->rate = k * d;
    p->rate *= AC_Max(0.0f, 1.0f - p->damp * dt);
}
static inline void merge_flush_func_001B8B40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B8B40 */

/* merge_units: begin func_001B8C00 */
#pragma push /* merge_units */
#pragma cplusplus on
struct V4_001B8C00 {
    float x, y, z, w;
    V4_001B8C00 operator*(float s) const {
        V4_001B8C00 r; int t; V4_001B8C00* q = &r; const V4_001B8C00* v = this;
        asm {
            .set noreorder
            lqc2 vf1, 0x0(v)
            mfc1 t, s
            qmtc2.ni t, vf2
            vmulx.xyzw vf1, vf1, vf2x
            sqc2 vf1, 0x0(q)
            .set reorder
        }
        return *q;
    }
    V4_001B8C00& operator-=(const V4_001B8C00& a) {
        V4_001B8C00* d = this; const V4_001B8C00* p = &a;
        asm {
            lqc2 vf1, 0x0(d)
            lqc2 vf2, 0x0(p)
            vsub.xyzw vf1, vf1, vf2
            sqc2 vf1, 0x0(d)
        }
        return *this;
    }
} __attribute__((aligned(16)));
static inline float Dot3(const V4_001B8C00* a, const V4_001B8C00* b) {
    int t;
    float r;
    asm {
        lqc2 vf1, 0(a)
        lqc2 vf2, 0(b)
        vmul.xyzw vf3, vf1, vf2
        mtsah zero, 6
        vmulax.w ACC, vf0, vf3x
        vmadday.w ACC, vf0, vf3y
        vmaddz.w vf4, vf0, vf3z
        qmfc2.ni t, vf4
        qfsrv t, t, t
        mtc1 t, r
    }
    return r;
}
struct Phys_001B8C00 { char p0[0x10]; V4_001B8C00 axis; };
#pragma peephole off
#pragma opt_propagation off
#pragma opt_common_subs off
#pragma opt_dead_assignments off
extern "C" void cHumanCollision_DeltaPosModificationFunction_Floor_Execute(Phys_001B8C00* p, V4_001B8C00* v) {
    float w = v->w; float d; V4_001B8C00* axis = &p->axis;
    d = Dot3(v, axis); *v -= *axis * d;
    v->w = w;
}
static inline void merge_flush_func_001B8C00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B8C00 */

/* merge_units: begin func_001B8C80 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor: restore the vtable chain, optionally delete. */
DEFINE_VTABLE_CHAIN_DTOR2_PV(cHumanCollision_DeltaPosModificationFunction_Floor_dtor, D_004DA800, cSkaAnimAnchor_cDeltaPosModificationFunction_vtable)
static inline void merge_flush_func_001B8C80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B8C80 */

/* merge_units: begin func_001B8CE0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor: restore the vtable chain, optionally delete. */
extern "C" void* const cSkaAnimAnchor_cDeltaPosModificationFunction_vtable[]; DEFINE_VTABLE_CHAIN_DTOR1_DECLARED(cSkaAnimAnchor_cDeltaPosModificationFunction_dtor, cSkaAnimAnchor_cDeltaPosModificationFunction_vtable)
static inline void merge_flush_func_001B8CE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B8CE0 */

/* merge_units: begin func_001B8D30 */
#pragma push /* merge_units */
#pragma cplusplus on
struct V_001B8D30 { float x, y, z, w; } __attribute__((aligned(16)));
struct Phys_001B8D30 { char pad[0x10]; V_001B8D30 axis; };
static inline float Dot3_001B8D30(V_001B8D30* a, V_001B8D30* b) {
    int rv0;
    float ret = 0.0f;
    asm {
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
static inline void Scale3(V_001B8D30* v, float k) {
    int t;
    asm {
        .set noreorder
        lqc2 vf1, 0x0(v)
        mfc1 t, k
        qmtc2.ni t, vf2
        vmulx.xyz vf1, vf1, vf2x
        sqc2 vf1, 0x0(v)
        .set reorder
    }
}
extern "C" void cHumanCollision_DeltaPosModificationFunction_Ledge_Execute(Phys_001B8D30* p, V_001B8D30* b);
void cHumanCollision_DeltaPosModificationFunction_Ledge_Execute(Phys_001B8D30* p, V_001B8D30* b)
{
    p = (Phys_001B8D30*)&p->axis; V_001B8D30* ax = (V_001B8D30*)p;
    float d = Dot3_001B8D30(b, ax);
    float w = b->w;
    { __int128 q; asm volatile { lq q, 0(ax); sq q, 0(b) } }
    __int128 tt = 0; /* dead: retail's paddub zero */
    b->w = w;
    Scale3(b, d);
}
static inline void merge_flush_func_001B8D30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B8D30 */

/* merge_units: begin func_001B8D90 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor: restore the vtable chain, optionally delete. */
DEFINE_VTABLE_CHAIN_DTOR2_PV(cHumanCollision_DeltaPosModificationFunction_Ledge_dtor, D_004DA820, cSkaAnimAnchor_cDeltaPosModificationFunction_vtable)
static inline void merge_flush_func_001B8D90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B8D90 */

/* merge_units: begin func_001B8DF0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor: restore the vtable chain, optionally delete. */
extern "C" void* const D_004DA830[]; DEFINE_VTABLE_CHAIN_DTOR1_DECLARED(cIkRoutine_dtor_void, D_004DA830)
static inline void merge_flush_func_001B8DF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B8DF0 */

/* merge_units: begin func_001B8E40 */
#pragma push /* merge_units */
#pragma opt_common_subs off
#pragma opt_propagation off
extern float Libc_Fmodf(float, float);
static inline float clamp_(float a, float lo, float hi) { asm { max.s lo, a, lo
 min.s lo, lo, hi } return lo; }
typedef struct Ch {
    char pad0[4];
    float f4;
    float f8;
    float fC;
    float f10;
    float f14;
    float f18;
    float f1C;
    float f20;
    char pad24[4];
    float f28;
    char pad2C[0x38 - 0x2C];
    unsigned char b38;
} Ch;
extern char D_0048A190;

static inline float Clamp(Ch* c, float x)
{
    float v;
    if (!c->b38) {
        v = clamp_(x, 0.0f, 1.0f);
    } else {
        v = Libc_Fmodf(x, 1.0f);
        if (v < 0.0f) v += 1.0f;
    }
    return v;
}
static inline float Wrap(Ch* p, float d)
{
    float r;
    float h;
    if (!p->b38) {
        return d;
    }
    r = Libc_Fmodf(d, 1.0f);
    h = 0.5f;
    if (r < h) {
        r += 1.0f;
    } else if (r > h) {
        r -= 1.0f;
    }
    return r;
}

void cSplinedMotion_Scalar0To1_TeleportByDelta(Ch* c, float* dt)
{
    void* v;
    c->f4 += *dt;
    c->f8 += *dt;
    c->f10 += *dt;
    c->f18 += *dt;
    c->f20 += *dt;
    c->f4 = Clamp(c, c->f4);
    c->f8 = Clamp(c, c->f8);
    c->f10 = c->f8 + Wrap(c, c->f10 - c->f8);
    cHermiteSplineWithScaledDuration_float_dtor(&c->f18, -1);
    v = opNew_uint_voidP(0x18, &c->f18);
    if (v) cHermiteSplineWithScaledDuration_float_ctor_floatR_floatR_floatR_floatR_etc(v, &c->f8, &c->fC, &c->f10, &D_0048A190, c->f28);
}
static inline void merge_flush_func_001B8E40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B8E40 */

/* merge_units: begin func_001B9030 */
#pragma push /* merge_units */
float cSplinedMotion_Scalar0To1_InitPos(void) {
    return 0.0f;
}

float cSplinedMotion_Scalar0To1_ZeroVel(void) {
    return 0.0f;
}
static inline void merge_flush_func_001B9030(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B9030 */

/* merge_units: begin func_001B9050 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Tgt_001B9050 { char pad[0x10]; float f10; };
class Ch_001B9050 {
public:
    VPAD2(a)
    virtual void v2();
    virtual float Duration();
    float f4;
    float f8;
    float fC;
    float f10;
    float f14;
    char a18[8];
    float f20;
    float f24;
    float f28;
    char pad2C[4];
    Tgt_001B9050* p30;
    float f34;
    unsigned char b38;
};
extern "C" {
extern float D_0048A188;
extern char D_0048A180;
#if 0 /* merge_units */
extern int cSplinedMotion_float_HasTransitionJustBeenStarted(Ch_001B9050*);
#endif /* merge_units */
struct Ch1B9; /* merge_units */
int cSplinedMotion_float_HasTransitionJustBeenStarted(Ch1B9* c); /* merge_units */
#define cSplinedMotion_float_HasTransitionJustBeenStarted(a0) (cSplinedMotion_float_HasTransitionJustBeenStarted((Ch1B9 *)(a0))) /* merge_units */


extern int cSplinedMotion_float_IsTransitionInProgress(Ch_001B9050*);
#if 0 /* merge_units */
extern void cHermiteSplineWithScaledDuration_float_Reset(void*, float*, float*, float*, float*);
#endif /* merge_units */
struct Crv_9310; /* merge_units */
void cHermiteSplineWithScaledDuration_float_Reset(Crv_9310* c, float* v0, float* s0, float* v1, float* s1); /* merge_units */
#define cHermiteSplineWithScaledDuration_float_Reset(a0, a1, a2, a3, a4) (cHermiteSplineWithScaledDuration_float_Reset((Crv_9310 *)(a0), (a1), (a2), (a3), (a4))) /* merge_units */


#if 0 /* merge_units */
extern void cHermiteSplineWithScaledDuration_float_ResetPoint(void*, int, float*, float*);
#endif /* merge_units */
struct AnimChannel_001B92E0; /* merge_units */
void cHermiteSplineWithScaledDuration_float_ResetPoint(AnimChannel_001B92E0* c, int i, float* t, float* v); /* merge_units */
#define cHermiteSplineWithScaledDuration_float_ResetPoint(a0, a1, a2, a3) (cHermiteSplineWithScaledDuration_float_ResetPoint((AnimChannel_001B92E0 *)(a0), (a1), (a2), (a3))) /* merge_units */


}
static inline float Wrap_001B9050(Ch_001B9050* p, float d)
{
    float r;
    if (!p->b38) {
        return d;
    }
    r = Libc_Fmodf(d, 1.0f);
    if (r < 0.5f) {
        r += 1.0f;
    } else if (r > 0.5f) {
        r -= 1.0f;
    }
    return r;
}

extern "C" void cSplinedMotion_Scalar0To1_UpdateSplinePoints(Ch_001B9050* c)
{
    if (!c->b38) {
        if (cSplinedMotion_float_HasTransitionJustBeenStarted(c)) {
            float t = c->Duration();
            cHermiteSplineWithScaledDuration_float_Reset(c->a18, &c->f8, &c->fC, &c->f10, &t);
        } else if (cSplinedMotion_float_IsTransitionInProgress(c)) {
            float t = c->Duration();
            cHermiteSplineWithScaledDuration_float_ResetPoint(c->a18, 1, &c->f10, &t);
        }
    } else {
        bool go = 0;
        if (c->f34 == c->p30->f10 && c->f28 > 0.0f) go = 1;
        if (go) {
            void* v;
            c->f10 = c->f8 + Wrap_001B9050(c, c->f10 - c->f8);
            cHermiteSplineWithScaledDuration_float_dtor(c->a18, -1);
            v = opNew_uint_voidP(0x18, c->a18);
            if (v) cHermiteSplineWithScaledDuration_float_ctor_floatR_floatR_floatR_floatR_etc(v, &c->f8, &c->fC, &c->f10, &D_0048A180, c->f28);
        } else {
            bool ne = !Eq(0.0f, c->f34);
            if (ne) {
                float* q = &c->f20;
                float base = c->f20;
                float d = Wrap_001B9050(c, c->f10 - base);
                c->f10 = base + d;
                Set2(q, c->f10, D_0048A188 * c->f28);
            }
        }
    }
}
#undef cSplinedMotion_float_HasTransitionJustBeenStarted /* merge_units */
#undef cHermiteSplineWithScaledDuration_float_Reset /* merge_units */
#undef cHermiteSplineWithScaledDuration_float_ResetPoint /* merge_units */
static inline void merge_flush_func_001B9050(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B9050 */

/* merge_units: begin func_001B92E0 */
#pragma push /* merge_units */
typedef struct Endpoint { float t; float v; } Endpoint;
typedef struct AnimChannel_001B92E0 { Endpoint ep[2]; float scale; } AnimChannel_001B92E0;
/* Sets an endpoint's time and scaled value. */
void cHermiteSplineWithScaledDuration_float_ResetPoint(AnimChannel_001B92E0* c, int i, float* t, float* v)
{
    float value = *v * c->scale;
    Endpoint* ep = &c->ep[i];
    ep->t = *t;
    ep->v = value;
}
static inline void merge_flush_func_001B92E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B92E0 */

/* merge_units: begin func_001B9310 */
#pragma push /* merge_units */
#pragma cplusplus on

struct Key_9310 { float v; float s; Key_9310() {} };
struct Crv_9310 { Key_9310 k[2]; float dur; float inv; };
/* rebuild a two-key segment in place, keeping its duration */
#pragma push
#pragma opt_unroll_loops off
static inline Crv_9310* Init_9310(Crv_9310* c, float* v0, float* s0, float* v1, float* s1, float dur)
{
    float vs0; float vs1;
    vs1 = *s1 * dur; vs0 = *s0 * dur;
    { Key_9310* e = c->k; do { new (e) Key_9310; } while (++e != c->k + 2); }
    c->k[0].v = *v0;
    c->k[0].s = vs0;
    c->k[1].v = *v1;
    c->k[1].s = vs1;
    c->dur = dur;
    c->inv = (dur != 0.0f) ? 1.0f / dur : 0.0f;
    return c;
}
extern "C" void cHermiteSplineWithScaledDuration_float_Reset(Crv_9310* c, float* v0, float* s0, float* v1, float* s1)
{
    if (c) Init_9310(c, v0, s0, v1, s1, c->dur);
}
#pragma pop
static inline void merge_flush_func_001B9310(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B9310 */

/* merge_units: begin func_001B93B0 */
#pragma push /* merge_units */
typedef struct Seg1B9 { int a[4]; float f10; } Seg1B9;
typedef struct Ch1B9 { int a[10]; float f28; int b; Seg1B9* seg; float f34; } Ch1B9;
int cSplinedMotion_float_HasTransitionJustBeenStarted(Ch1B9* c) {
    int r = c->f34 == c->seg->f10;
    if (r) r = c->f28 > 0.0f;
    return r;
}
static inline void merge_flush_func_001B93B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B93B0 */

/* merge_units: begin func_001B9400 */
#pragma push /* merge_units */
static inline float clamp_B940(float a, float lo, float hi) { asm { max.s lo, a, lo
 min.s lo, lo, hi } return lo; }
typedef struct Ch_B940 { char pad[8]; float f8; char pad2[0x38 - 0xC]; unsigned char b38; } Ch_B940;
#if 0 /* merge_units */
extern float Libc_Fmodf(float a, float b);
#endif /* merge_units */
#define Libc_Fmodf(a0, a1) (Libc_Fmodf((a0), (a1))) /* merge_units */

void cSplinedMotion_Scalar0To1_FixUpResultOfSplineEvaluation(Ch_B940* c) {
    float x = c->f8;
    float v;
    if (!c->b38) {
        v = clamp_B940(x, 0.0f, 1.0f);
    } else {
        v = Libc_Fmodf(x, 1.0f);
        if (v < 0.0f) v += 1.0f;
    }
    c->f8 = v;
}
#undef Libc_Fmodf /* merge_units */
static inline void merge_flush_func_001B9400(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B9400 */

/* merge_units: begin func_001B9480 */
#pragma push /* merge_units */
#define Libc_Fmodf(a0, a1) (Libc_Fmodf((a0), (a1))) /* merge_units */
static inline float fmax_(float a, float b) { float r; asm { max.s r, a, b } return r; }
typedef struct B7_AnimCh {
    char pad0[4];
    float f4;
    float f8;
    float fC;
    float f10;
    float f14;
    char pad18[0x20];
    unsigned char b38;
} B7_AnimCh;
static inline float B7_Wrap(B7_AnimCh* p, float d)
{
    float r;
    if (!p->b38) {
        return d;
    }
    r = Libc_Fmodf(d, 1.0f);
    if (r < 0.5f) {
        r += 1.0f;
    } else if (r > 0.5f) {
        r -= 1.0f;
    }
    return r;
}
void cSplinedMotion_Scalar0To1_UpdateVelocity(B7_AnimCh* p, float dt, float speed)
{
    float d = B7_Wrap(p, p->f8 - p->f4);
    p->fC = speed * d;
    p->fC *= fmax_(0.0f, 1.0f - p->f14 * dt);
}
#undef Libc_Fmodf /* merge_units */
static inline void merge_flush_func_001B9480(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B9480 */

/* merge_units: begin func_001B9560 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vt8_chain_dtor.h"
DEFINE_VT8_CHAIN_DTOR(cHumanTimeBasedCallback_dtor, D_004DA870, cCBData_vtable)
static inline void merge_flush_func_001B9560(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B9560 */

/* merge_units: begin func_001B95C0 */
#pragma push /* merge_units */
typedef struct F2Str { char d[0x9C]; } F2Str;
typedef struct {
    char pad0[0x48];
    F2Str s48;
    F2Str sE4;
    char pad180[0x10];
} __attribute__((aligned(16))) F2Req;
typedef struct {
    void* vt;
    char pad4[0x1C];
    unsigned char flag;
    char pad21[0x57];
    F2Str s78;
    F2Str s114;
    char pad1B0[0x10];
} __attribute__((aligned(16))) F2Ev;
typedef struct F2Arg { char pad[0xC]; int preset; unsigned char kind; } F2Arg;
extern char D_0049D910[];
extern char D_004DAE30[];
extern void cSndFx_ctor_int_charP_cGOBJP_int(F2Req* r, int a, char* b, int c, int d);
extern void cPlaySoundMsg_ctor_cSndFxR(F2Ev* e, F2Req* r, int preset);
#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(F2Ev* e, char* tgt, int n);
#endif /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) (QueueMessage_cMessageR_cSystemP_int((void *)(a0), (a1), (a2))) /* merge_units */

#if 0 /* merge_units */
extern void* cFileMan_dtor(void* s, short flag);
#endif /* merge_units */
#define cFileMan_dtor(a0, a1) (cFileMan_dtor((a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern void* cMessage_dtor(void* e, short flag);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((a0), (a1))) /* merge_units */

extern void cHuman_HandleFootstepEvent(int preset, int a, int b);
static inline void Play_F2(int preset)
{
    F2Req req;
    F2Ev ev;
    cSndFx_ctor_int_charP_cGOBJP_int(&req, 1, D_0049D910, 0, 0);
    cPlaySoundMsg_ctor_cSndFxR(&ev, &req, preset);
    ev.flag = 1;
    QueueMessage_cMessageR_cSystemP_int(&ev, gGameSystem, 1);
    ev.vt = D_004DAE30;
    cFileMan_dtor(&ev.s114, -1);
    cFileMan_dtor(&ev.s78, -1);
    cMessage_dtor(&ev, 0);
    cFileMan_dtor(&req.sE4, -1);
    cFileMan_dtor(&req.s48, -1);
}
void cHumanTimeBasedCallback_Call(F2Arg* a)
{
    switch (a->kind) {
    case 0:
        cHuman_HandleFootstepEvent(a->preset, 1, 1);
        break;
    case 1:
        Play_F2(a->preset);
        break;
    }
}
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cFileMan_dtor /* merge_units */
#undef cMessage_dtor /* merge_units */
static inline void merge_flush_func_001B95C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B95C0 */

/* merge_units: begin func_001B96B0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "message_clone.h"

extern "C" char D_004DA890[];

struct Msg_0020E560 : ClonedMessageBase {
};

#define CLONE_BODY(p, s) p->vtable = D_004DA890;

DEFINE_MESSAGE_CLONE(cTurnOnWeaponPickupMsg_Clone, Msg_0020E560, 0x24, D_0049D8D0, REGION_KSEL(REGION_SEL(0xEF, 0xf0), 0xf0), CLONE_BODY)
static inline void merge_flush_func_001B96B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B96B0 */

/* merge_units: begin func_001B97B0 */
#pragma push /* merge_units */
/* Network stream cursor shared by message serializers. */
extern signed char* cNetMsg_sBuffPtr;
extern int D_004EEE88;

/* Serialize: write the one-byte payload to the network stream. */
void cEquipGogglesMsg_Pack(ByteMsg* msg) {
    *cNetMsg_sBuffPtr = msg->b0;
    cNetMsg_sBuffPtr = cNetMsg_sBuffPtr + 1;
}

/* Message type id. */
int cEquipGogglesMsg_v05(void) {
    return D_004EEE88;
}
static inline void merge_flush_func_001B97B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B97B0 */
