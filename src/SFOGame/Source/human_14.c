/*
 * SFOGame/Source/human: 10 files, 001B4960-001B5190
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_001B4960 */
#pragma push /* merge_units */
#include "region.h"

#include "types.h"
#pragma peephole off

typedef struct Obj40 { char pad[0x40]; Q q; } Obj40;

/* Copies a 16-byte vector into the object at +0x40. */
void cXform_SetTranslation(Obj40* self, Q* src)
{
    self->q = *src;
}
static inline void merge_flush_func_001B4960(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B4960 */

/* merge_units: begin func_001B4970 */
#pragma push /* merge_units */
/* library prototypes shared by the blocks below (C linkage) */
int cMemMan_Deallocate();

#pragma cplusplus on
class VObj { public: virtual ~VObj(); };
extern "C" {
typedef struct Act {
    char pad0[0xC]; char a0C[0x60 - 0xC]; char a60[0x3310 - 0x60];
    VObj* w3310; VObj* w3314;
} Act;
extern unsigned char cTimerDisable_m_bEnable;
extern int g_ProfileLockDepth;
#if 0 /* merge_units */
extern char D_0049D8D0;
#endif /* merge_units */
extern char D_0049D8D0 []; /* merge_units */
#define D_0049D8D0 (*(char*)&D_0049D8D0) /* merge_units */

extern char gTargetManager;
void Alloc_Lock(int);
void EnableIntc(int);
void cMan_UnDead(void*);
void cTargetManager_RemoveGobj(void*, void*);
void cSKM_GOBJ_NetDeactivate(void*);
#if 0 /* merge_units */
void cNPCInfoObject_ctor(int*);
#endif /* merge_units */
int cNPCInfoObject_ctor(int*); /* merge_units */
namespace mu_func_001B4970 { extern "C" void cNPCInfoObject_ctor(int*); } /* merge_units */
#define cNPCInfoObject_ctor mu_func_001B4970::cNPCInfoObject_ctor /* merge_units */

void cNPCInfoObject_Deactivate(int*, void*);
void* cNPCInfoObject_dtor(void*, short);
void cHumanCollisionRoutine_HandleHumanDeactivation(VObj*);
}

extern "C" void cHuman_NetDeactivate(Act* a)
{
    int loc;
    VObj* o;
    cMan_UnDead(a->a60);
    cTargetManager_RemoveGobj(&gTargetManager, a);
    cSKM_GOBJ_NetDeactivate(a);
    cNPCInfoObject_ctor(&loc);
    cNPCInfoObject_Deactivate(&loc, a->a0C);
    if (a->w3310) cHumanCollisionRoutine_HandleHumanDeactivation(a->w3310);
    o = a->w3310;
    if (o) {
        if (cTimerDisable_m_bEnable) Alloc_Lock(9);
        g_ProfileLockDepth++;
        o->~VObj();
        cMemMan_Deallocate(0, o, &D_0049D8D0, REGION_KSEL(REGION_SEL(0x456, 0x45b), 0x462));
        if (cTimerDisable_m_bEnable) EnableIntc(9);
        g_ProfileLockDepth--;
        a->w3310 = 0;
    }
    o = a->w3314;
    if (o) {
        if (cTimerDisable_m_bEnable) Alloc_Lock(9);
        g_ProfileLockDepth++;
        o->~VObj();
        cMemMan_Deallocate(0, o, &D_0049D8D0, REGION_KSEL(REGION_SEL(0x45B, 0x460), 0x467));
        if (cTimerDisable_m_bEnable) EnableIntc(9);
        g_ProfileLockDepth--;
        a->w3314 = 0;
    }
    cNPCInfoObject_dtor(&loc, -1);
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_0049D8D0 /* merge_units */
#undef cNPCInfoObject_ctor /* merge_units */
static inline void merge_flush_func_001B4970(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B4970 */

/* merge_units: begin func_001B4B10 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" { void operator_delete(void* p); void* cMessage_dtor(void* m, short f); void __destroy_array(void* p, void* dtor, int size, int n);
#if 0 /* merge_units */
void cIkTargetWithSplinedTransition_dtor(void);
#endif /* merge_units */
struct O_1B4D50; /* merge_units */
void* cIkTargetWithSplinedTransition_dtor(O_1B4D50* self, short deleteFlag); /* merge_units */
namespace mu_func_001B4B10 { extern "C" void cIkTargetWithSplinedTransition_dtor(void); } /* merge_units */
#define cIkTargetWithSplinedTransition_dtor mu_func_001B4B10::cIkTargetWithSplinedTransition_dtor /* merge_units */

void cSkaAnimDataIterator_dtor(void); 
#if 0 /* merge_units */
void IkBuffer_dtor_1B4C70(void);
#endif /* merge_units */
struct O_1B4C70; /* merge_units */
void* IkBuffer_dtor_1B4C70(O_1B4C70* self, short deleteFlag); /* merge_units */
namespace mu_func_001B4B10 { extern "C" void IkBuffer_dtor_1B4C70(void); } /* merge_units */
#define IkBuffer_dtor_1B4C70 mu_func_001B4B10::IkBuffer_dtor_1B4C70 /* merge_units */



extern char D_004DACF0[];
extern void* const cSkaAnimEndedMessage_vtable[];
extern char D_004DA440[];
extern char D_004DA350[];
extern "C" void cIkRoutine_dtor_void();
void * const D_004DA830[4] = { (void*)0x0, (void*)0x0, (void*)cIkRoutine_dtor_void, (void*)0x0 };
}
struct M_1B4B10 { void* vt; };
static inline void Msg_1B4B10(M_1B4B10* m) { if (m) { m->vt = ((char*)cSkaAnimEndedMessage_vtable); cMessage_dtor(m, 0); } }
static inline void B2_1B4B10(M_1B4B10* m) { if (m) m->vt = D_004DA350; }
static inline void D2_1B4B10(M_1B4B10* m) { if (m) { m->vt = D_004DA440; B2_1B4B10(m); } }
static inline void Arr_1B4B10(void* p, void* dtor, int size, int n) { if (p) __destroy_array(p, dtor, size, n); }
struct O_1B4B10 { M_1B4B10 vt; char pad4[0x10]; char a14[0xE0 - 0x14]; char aE0[0x160 - 0xE0]; M_1B4B10 m160; char pad164[0x230 - 0x164];
  M_1B4B10 m230; char pad234[0x32C - 0x234]; M_1B4B10 m32C; char pad330[0x364 - 0x330]; M_1B4B10 m364; char pad368[0x4A0 - 0x368]; char a4A0[0x380]; };
extern "C" void* cHumanIkRoutine_dtor(O_1B4B10* self, short deleteFlag)
{
    if (self) {
        self->vt.vt = D_004DACF0;
        if (self->a4A0) Arr_1B4B10(self->a4A0, (void*)cIkTargetWithSplinedTransition_dtor, 0x1C0, 2);
        Msg_1B4B10(&self->m364);
        Msg_1B4B10(&self->m32C);
        D2_1B4B10(&self->m230);
        D2_1B4B10(&self->m160);
        __destroy_array(self->aE0, (void*)cSkaAnimDataIterator_dtor, 0x30, 2);
        if (self->a14) Arr_1B4B10(self->a14, (void*)IkBuffer_dtor_1B4C70, 8, 0x19);
        if (self) self->vt.vt = ((char*)D_004DA830);
        if (deleteFlag > 0) operator_delete(self);
    }
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cIkTargetWithSplinedTransition_dtor /* merge_units */
#undef IkBuffer_dtor_1B4C70 /* merge_units */
static inline void merge_flush_func_001B4B10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B4B10 */

/* merge_units: begin func_001B4C70 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "alloc_guard.h"
#pragma pop


#pragma cplusplus on
extern "C" {
}
struct O_1B4C70 { int vt; void* buf; };
extern "C" void* IkBuffer_dtor_1B4C70(O_1B4C70* self, short deleteFlag)
{
    if (self) {
        void* b = self->buf;
        if (b) {
            {
                AllocGuard guard;
                cMemMan_Deallocate(0, b, "humanIk.hh", 0x55C);
            }
            self->buf = 0;
        }
        if (deleteFlag > 0) operator_delete(self);
    }
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001B4C70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B4C70 */

/* merge_units: begin func_001B4D50 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
extern char D_004DA410[];
extern char D_004DA3B0[];
}
struct M_1B4D50 { void* vt; };
static inline void B1_1B4D50(M_1B4D50* m) { if (m) m->vt = D_004DA3B0; }
static inline void D1_1B4D50(M_1B4D50* m) { if (m) { m->vt = D_004DA410; B1_1B4D50(m); } }
static inline void B2_1B4D50(M_1B4D50* m) { if (m) m->vt = D_004DA350; }
static inline void D2_1B4D50(M_1B4D50* m) { if (m) { m->vt = D_004DA440; B2_1B4D50(m); } }
struct O_1B4D50 { char pad[0x30]; M_1B4D50 a; char pad34[0x100 - 0x34]; M_1B4D50 b; };
extern "C" void* cIkTargetWithSplinedTransition_dtor(O_1B4D50* self, short deleteFlag)
{
    if (self) {
        D1_1B4D50(&self->b);
        D2_1B4D50(&self->a);
        if (deleteFlag > 0) operator_delete(self);
    }
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001B4D50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B4D50 */

/* merge_units: begin func_001B4DE0 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {  
#if 0 /* merge_units */
void cHumanCollisionRoutine_cFinalLedgeSearchInfo_dtor(void);
#endif /* merge_units */
void* cHumanCollisionRoutine_cFinalLedgeSearchInfo_dtor(void* self, short deleteFlag); /* merge_units */
namespace mu_func_001B4DE0 { extern "C" void cHumanCollisionRoutine_cFinalLedgeSearchInfo_dtor(void); } /* merge_units */
#define cHumanCollisionRoutine_cFinalLedgeSearchInfo_dtor mu_func_001B4DE0::cHumanCollisionRoutine_cFinalLedgeSearchInfo_dtor /* merge_units */





extern char D_004DAD00[];
extern "C" void cHumanCollision_DeltaPosModificationFunction_Floor_Execute();
extern "C" void cHumanCollision_DeltaPosModificationFunction_Ledge_Execute();
extern "C" void cHumanCollision_DeltaPosModificationFunction_Floor_dtor();
extern "C" void cSkaAnimAnchor_cDeltaPosModificationFunction_dtor();
extern "C" void cHumanCollision_DeltaPosModificationFunction_Ledge_dtor();
void * const D_004DA800[4] = { (void*)0x0, (void*)0x0, (void*)cHumanCollision_DeltaPosModificationFunction_Floor_dtor, (void*)cHumanCollision_DeltaPosModificationFunction_Floor_Execute };
void * const cSkaAnimAnchor_cDeltaPosModificationFunction_vtable[4] = { (void*)0x0, (void*)0x0, (void*)cSkaAnimAnchor_cDeltaPosModificationFunction_dtor, (void*)0x0 };
void * const D_004DA820[4] = { (void*)0x0, (void*)0x0, (void*)cHumanCollision_DeltaPosModificationFunction_Ledge_dtor, (void*)cHumanCollision_DeltaPosModificationFunction_Ledge_Execute };
extern char cSplinedMotion_Scalar_vtable[];
extern char cSplinedMotion_float_vtable[];
extern char D_004DA330[];
}
struct M_1B4DE0 { void* vt; };
static inline void Vt2_1B4DE0(M_1B4DE0* m, char* a, char* b) { if (m) { m->vt = a; if (m) m->vt = b; } }
struct Inner_1B4DE0 { M_1B4DE0 m; char pad[0x1C]; M_1B4DE0 n; };
static inline void InnerDtor_1B4DE0(Inner_1B4DE0* p) { if (p) { Vt2_1B4DE0(&p->n, ((char*)D_004DA820), ((char*)cSkaAnimAnchor_cDeltaPosModificationFunction_vtable)); Vt2_1B4DE0(&p->m, ((char*)D_004DA800), ((char*)cSkaAnimAnchor_cDeltaPosModificationFunction_vtable)); } }
struct O_1B4DE0 { M_1B4DE0 vt; char pad4[0x9C]; M_1B4DE0 mA0; char padA4[0x3E0 - 0xA4]; char arr[0x9E0 - 0x3E0]; Inner_1B4DE0 inner; };
extern "C" void* cHumanCollisionRoutine_dtor(O_1B4DE0* self, short deleteFlag)
{
    if (self) {
        self->vt.vt = D_004DAD00;
        InnerDtor_1B4DE0(&self->inner);
        if (self->arr) __destroy_array(self->arr, (void*)cHumanCollisionRoutine_cFinalLedgeSearchInfo_dtor, 0xA0, 9);
        Vt2_1B4DE0(&self->mA0, cSplinedMotion_Scalar_vtable, cSplinedMotion_float_vtable);
        if (self) self->vt.vt = D_004DA330;
        if (deleteFlag > 0) operator_delete(self);
    }
    return self;
}
#undef cHumanCollisionRoutine_cFinalLedgeSearchInfo_dtor /* merge_units */
static inline void merge_flush_func_001B4DE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B4DE0 */

/* merge_units: begin func_001B4EF0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "trivial_dtor.h"
#pragma pop
#include "vslot_pad.h"

#pragma cplusplus on

/* Deleting destructor with nothing to destroy. */
DEFINE_TRIVIAL_DTOR(cHumanCollisionRoutine_cFinalLedgeSearchInfo_dtor)
static inline void merge_flush_func_001B4EF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B4EF0 */

/* merge_units: begin func_001B4F40 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_001B4F40 { extern "C" void cNPCInfoObject_ctor(int*); } /* merge_units */
#pragma pop /* merge_units */
#define cNPCInfoObject_ctor mu_func_001B4F40::cNPCInfoObject_ctor /* merge_units */
#pragma cplusplus on
class Vis {
public:
    VPAD16(a) VPAD2(b) VPAD1(c)
    virtual int IsOn();
    VPAD8(d) VPAD4(e)
    virtual unsigned char Kind();
};
struct Act_001B4F40 {
    char pad0[0xC];
    int wC;
    int w10;
    char pad14[0x2C - 0x14];
    unsigned char b2C;
    unsigned char b2D;
    unsigned char b2E;
    char pad2F[0x58 - 0x2F];
    Vis* p58;
    char pad5C[0x3268 - 0x5C];
    unsigned char b3268;
    char pad3269[0x3584 - 0x3269];
    void* p3584;
};
extern "C" {
#if 0 /* merge_units */
extern char D_0049D8D0[];
#endif /* merge_units */
#define D_0049D8D0 (*(char (*)[])&D_0049D8D0) /* merge_units */


extern int cDME_m_nClientIndex;
extern int cDME_m_nConnectionIndex;
extern unsigned char cDME_m_bIsMultiplayer;
void* cMemMan_Allocate(int, int, char*, int);
void* cNetNPC_ctor(void*, void*, Act_001B4F40*);
#if 0 /* merge_units */
void cHuman_InitializationToDoUponActivation(Act_001B4F40*);
#endif /* merge_units */
int cHuman_InitializationToDoUponActivation(Act_001B4F40*); /* merge_units */

void cHuman_CreateGobjController(Act_001B4F40*, int, int, void*);
void cSKM_GOBJ_NetActivate(Act_001B4F40*);
#if 0 /* merge_units */
void cHuman_SetupSkelBBoxInfo(Act_001B4F40*);
#endif /* merge_units */
int cHuman_SetupSkelBBoxInfo(char*); /* merge_units */
namespace mu_func_001B4F40 { extern "C" void cHuman_SetupSkelBBoxInfo(Act_001B4F40*); } /* merge_units */
#define cHuman_SetupSkelBBoxInfo mu_func_001B4F40::cHuman_SetupSkelBBoxInfo /* merge_units */

#if 0 /* merge_units */
void cHuman_SetupCenterOfMassInfo(Act_001B4F40*);
#endif /* merge_units */
int cHuman_SetupCenterOfMassInfo(char*); /* merge_units */
namespace mu_func_001B4F40 { extern "C" void cHuman_SetupCenterOfMassInfo(Act_001B4F40*); } /* merge_units */
#define cHuman_SetupCenterOfMassInfo mu_func_001B4F40::cHuman_SetupCenterOfMassInfo /* merge_units */

#if 0 /* merge_units */
void cTargetManager_AddGobj(char*, Act_001B4F40*);
#endif /* merge_units */
int cTargetManager_AddGobj(char*, char*); /* merge_units */
namespace mu_func_001B4F40 { extern "C" void cTargetManager_AddGobj(char*, Act_001B4F40*); } /* merge_units */
#define cTargetManager_AddGobj mu_func_001B4F40::cTargetManager_AddGobj /* merge_units */

int cNetObj_GetOwner(int);
#if 0 /* merge_units */
void NetGetMyClientIndex(int*, int);
#endif /* merge_units */
int NetGetMyClientIndex(int*, int); /* merge_units */
namespace mu_func_001B4F40 { extern "C" void NetGetMyClientIndex(int*, int); } /* merge_units */
#define NetGetMyClientIndex mu_func_001B4F40::NetGetMyClientIndex /* merge_units */

#if 0 /* merge_units */
void cNetObj_AddSystem(int, int, Act_001B4F40*);
#endif /* merge_units */
int cNetObj_AddSystem(int, int, char*); /* merge_units */
namespace mu_func_001B4F40 { extern "C" void cNetObj_AddSystem(int, int, Act_001B4F40*); } /* merge_units */
#define cNetObj_AddSystem mu_func_001B4F40::cNetObj_AddSystem /* merge_units */

#if 0 /* merge_units */
void cNPCInfoObject_SetActive(int*, int*);
#endif /* merge_units */
int cNPCInfoObject_SetActive(char*, char*); /* merge_units */
namespace mu_func_001B4F40 { extern "C" void cNPCInfoObject_SetActive(int*, int*); } /* merge_units */
#define cNPCInfoObject_SetActive mu_func_001B4F40::cNPCInfoObject_SetActive /* merge_units */

}
static inline bool Ready(Act_001B4F40* a)
{
    return a->b2D && a->b2C && !a->b2E;
}
static inline int LocalId()
{
    int a = cDME_m_nConnectionIndex;
    if (cDME_m_bIsMultiplayer) {
        if (cDME_m_nClientIndex == -1)
            NetGetMyClientIndex(&cDME_m_nClientIndex, a);
        return cDME_m_nClientIndex;
    }
    return 0;
}
static inline int Fix(int i)
{
    if (i == -1) return LocalId();
    return i;
}
extern "C" void cHuman_NetActivate(Act_001B4F40* a)
{
    int loc;
    int idx;
    if (Ready(a)) return;
    cHuman_InitializationToDoUponActivation(a);
    {
        bool on = 0;
        if (a->p58 && a->p58->IsOn()) on = 1;
        if (!on) {
            Vis* p = a->p58;
            if (!p || (p && p->Kind() != 2)) {
                void* m;
                if (cTimerDisable_m_bEnable) Alloc_Lock(9);
                g_ProfileLockDepth++;
                m = cMemMan_Allocate(0, 0x220, D_0049D8D0, REGION_KSEL(REGION_SEL(0x4BA, 0x4bf), 0x4c6));
                if (cTimerDisable_m_bEnable) EnableIntc(9);
                g_ProfileLockDepth--;
                if (m) m = cNetNPC_ctor(m, a->p3584 ? a->p3584 : 0, a);
                cHuman_CreateGobjController(a, 4, 0, m);
            }
        }
    }
    cSKM_GOBJ_NetActivate(a);
    cHuman_SetupSkelBBoxInfo(a);
    cHuman_SetupCenterOfMassInfo(a);
    cTargetManager_AddGobj(&gTargetManager, a);
    {
        int w;
        idx = cNetObj_GetOwner(a->wC);
        w = a->w10;
        idx = Fix(idx);
        cNetObj_AddSystem(w, idx, a);
    }
    a->b3268 = 1;
    cNPCInfoObject_ctor(&loc);
    cNPCInfoObject_SetActive(&loc, &a->wC);
    cNPCInfoObject_dtor(&loc, -1);
}
/* merge_units: generate this block's code under its own pragmas */
#undef cNPCInfoObject_ctor /* merge_units */
#undef D_0049D8D0 /* merge_units */
#undef cHuman_SetupSkelBBoxInfo /* merge_units */
#undef cHuman_SetupCenterOfMassInfo /* merge_units */
#undef cTargetManager_AddGobj /* merge_units */
#undef NetGetMyClientIndex /* merge_units */
#undef cNetObj_AddSystem /* merge_units */
#undef cNPCInfoObject_SetActive /* merge_units */
static inline void merge_flush_func_001B4F40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B4F40 */

/* merge_units: begin func_001B5190 */
#pragma push /* merge_units */
#pragma cplusplus on

class Act_001B5190 {
public:
    VPAD32(a) VPAD32(b)
    virtual unsigned char Kind();
    char pad4[0xC - 0x4];
    char a0C[0x40 - 0xC];
    float f40;
    char pad44[0x60 - 0x44];
    char a60[0x3310 - 0x60];
    VObj* w3310;
    VObj* w3314;
    char pad3318[0x3584 - 0x3318];
    void* p3584;
};
extern "C" {
#if 0 /* merge_units */
extern char D_0049D8D0;
#endif /* merge_units */
#define D_0049D8D0 (*(char*)&D_0049D8D0) /* merge_units */

void cHuman_SetParticleEffect(Act_001B5190*, unsigned char, int, float);
void cSKM_GOBJ_Deactivate(Act_001B5190*, int);
int cNPCInfoObject_ctor(int*);
void cNetHuman_Deactivate(void*);
}

extern "C" void cHuman_Deactivate(Act_001B5190* a, int arg)
{
    int loc;
    VObj* o;
    int i;
    cMan_UnDead(a->a60);
    cTargetManager_RemoveGobj(&gTargetManager, a);
    for (i = 0; i < 3; i++) cHuman_SetParticleEffect(a, i, 0, 1.0f);
    cSKM_GOBJ_Deactivate(a, arg);
    if (cDME_m_bIsMultiplayer) {
        cNPCInfoObject_ctor(&loc);
        cNPCInfoObject_Deactivate(&loc, a->a0C);
        if (a->p3584) {
            if (a->Kind() != 3 || (int)a->f40 > 0) cNetHuman_Deactivate(a->p3584);
        }
        cNPCInfoObject_dtor(&loc, -1);
    }
    if (a->w3310) cHumanCollisionRoutine_HandleHumanDeactivation(a->w3310);
    o = a->w3310;
    if (o) {
        if (cTimerDisable_m_bEnable) Alloc_Lock(9);
        g_ProfileLockDepth++;
        o->~VObj();
        cMemMan_Deallocate(0, o, &D_0049D8D0, REGION_KSEL(REGION_SEL(0x456, 0x45b), 0x462));
        if (cTimerDisable_m_bEnable) EnableIntc(9);
        g_ProfileLockDepth--;
        a->w3310 = 0;
    }
    o = a->w3314;
    if (o) {
        if (cTimerDisable_m_bEnable) Alloc_Lock(9);
        g_ProfileLockDepth++;
        o->~VObj();
        cMemMan_Deallocate(0, o, &D_0049D8D0, REGION_KSEL(REGION_SEL(0x45B, 0x460), 0x467));
        if (cTimerDisable_m_bEnable) EnableIntc(9);
        g_ProfileLockDepth--;
        a->w3314 = 0;
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_0049D8D0 /* merge_units */
static inline void merge_flush_func_001B5190(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B5190 */

/* merge_units: begin func_001B53D0 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
int cNetObj_AddSystem(int, int, char * );
#if 0 /* merge_units */
int cHuman_InitializationToDoUponActivation();
#endif /* merge_units */

int cHuman_SetupCenterOfMassInfo(char * );
int cHuman_SetupSkelBBoxInfo(char * );
int cTargetManager_AddGobj(char *, char * );
int cNetHuman_Activate(int);
int cNetHuman_CreateNetHuman(char * , int);
int NetGetMyClientIndex(int *, int);
int cSKM_GOBJ_Activate(char * , int);
int cNetObj_SetOwner(int, int);
int cNPCInfoObject_SetActive(char *, char * );

#if 0 /* merge_units */
int cNPCInfoObject_ctor(char *);
#endif /* merge_units */

extern unsigned char cDME_m_bNetSync;

#pragma opt_common_subs off
static inline int LocalId_53D0(void)
{
    int r;
    int a = cDME_m_nConnectionIndex; /* read before the flag test: retail loads it ahead of the branch */
    if (cDME_m_bIsMultiplayer) {
        if (cDME_m_nClientIndex == -1) NetGetMyClientIndex(&cDME_m_nClientIndex, a);
        r = cDME_m_nClientIndex;
    } else r = 0;
    return r;
}
void cHuman_Activate(char * arg0, int arg1) { extern int cHuman_InitializationToDoUponActivation(); extern int cNPCInfoObject_ctor(char *); /* merge_units */
    int sp3C;
    int temp_a0;
    int temp_s1;
    int temp_s1_2;
    int var_a1;
    int var_a1_2;

    cHuman_InitializationToDoUponActivation();
    cSKM_GOBJ_Activate(arg0, arg1);
    cHuman_SetupSkelBBoxInfo(arg0);
    cHuman_SetupCenterOfMassInfo(arg0);
    cTargetManager_AddGobj(&gTargetManager, arg0);
    if (cDME_m_bIsMultiplayer != 0) {
        if ((F_(arg0, 0x3584, int) == 0) && (cDME_m_bNetSync != 0)) {
            cNetHuman_CreateNetHuman(arg0 + 0xC, F_(arg0, 0x10, int));
            temp_s1 = F_(arg0, 0x10, int);
            var_a1 = LocalId_53D0();
            cNetObj_AddSystem(temp_s1, var_a1, arg0);
        }
        temp_s1_2 = F_(arg0, 0x10, int);
        var_a1_2 = LocalId_53D0();
        cNetObj_SetOwner(temp_s1_2, var_a1_2);
        cNPCInfoObject_ctor(&sp3C);
        cNPCInfoObject_SetActive(&sp3C, arg0 + 0xC);
        F_(arg0, 0x14, signed char) = 1;
        temp_a0 = F_(arg0, 0x3584, int);
        if (temp_a0 != 0) {
            cNetHuman_Activate(temp_a0);
        }
        cNPCInfoObject_dtor(&sp3C, -1);
    }
    F_(arg0, 0x3268, signed char) = 1;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001B53D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B53D0 */
