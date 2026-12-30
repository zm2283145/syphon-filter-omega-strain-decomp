/*
 * Libs/SFOLib/Source/gobjController: 8 files, 003EA340-003EA5B0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_003EA340 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
#include "alloc_guard.h"
extern "C" {
void cMemMan_Deallocate(int pool, void* allocation, char* file, int line);
void operator_delete(void* allocation);
}
struct P3EA340 { void* allocation; };
/* Deleting destructor for cMemCard: frees its buffer, optionally deletes the object. */
extern "C" P3EA340* cMemCard_dtor(P3EA340* self, short deleteFlag)
{
    if (self) {
        void* p = self->allocation;
        if (p) {
            AllocGuard guard;
            cMemMan_Deallocate(0, p, REGION_KSEL("MemCard.hh", "memcard.hh"), REGION_KSEL(REGION_SEL(0x9B, 0x9c), 0x9F));
        }
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
static inline void merge_flush_func_003EA340(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003EA340 */

/* merge_units: begin func_003EA420 */
#pragma push /* merge_units */
/* Default enemy query: no enemy. */
int cGobjController_Enemy_cGOBJP(void) {
    return 0;
}
static inline void merge_flush_func_003EA420(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003EA420 */

/* merge_units: begin func_003EA430 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma bool off
#define V8A430(p) virtual void p##0(); virtual void p##1(); virtual void p##2(); virtual void p##3(); \
    virtual void p##4(); virtual void p##5(); virtual void p##6(); virtual void p##7();
class OA430 {
public:
    V8A430(a) V8A430(b) V8A430(c) V8A430(d) V8A430(e) V8A430(f) V8A430(g) V8A430(h)
    virtual unsigned char getState();
};
/* Returns whether state s is a busy state (2 or 3). */
static inline unsigned char busyA430(unsigned char s)
{
    unsigned char r = 1;
    if (!(s == 2 || s == 3))
        r = 0;
    return r;
}
struct TA430 { char pad[0x30]; OA430* obj; };
/* Returns whether the controller wants to be active: no object, or its object is not busy. */
extern "C" unsigned char cGobjController_WantsToBeActive(TA430* self)
{
    OA430* o = self->obj;
    unsigned char r;
    if (!o) r = 1;
    else r = !busyA430(o->getState());
    return r;
}
static inline void merge_flush_func_003EA430(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003EA430 */

/* merge_units: begin func_003EA4A0 */
#pragma push /* merge_units */
#pragma cplusplus on
class B4Obj4 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual int IsForced();
    char pad[0x1C];
    float f20;
    float f24;
};
extern "C" int Libc_Rand(void);
extern "C" { float D_00493988 = 0.9f; }
/* Randomly decides whether a shot hits, based on the accuracy and hit-chance factors. */
extern "C" bool cGobjController_ShouldHitTarget(B4Obj4* p) {
    float chance;
    if (!p->IsForced() && p->f20 < D_00493988) return 0;
    chance = p->f20 * p->f24;
    return (float)Libc_Rand() / 2147483648.0f < chance;
}
static inline void merge_flush_func_003EA4A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003EA4A0 */

/* merge_units: begin func_003EA550 */
#pragma push /* merge_units */
typedef struct Target {
    char pad[0xC];
    int serial;
} Target;

/* Weak reference: object pointer plus the serial it had when stored. */
typedef struct WeakRef {
    char pad[0x28];
    Target* obj;
    int serial;
} WeakRef;

/* Returns the referenced object, or 0 if it was replaced (serial mismatch). */
Target* cGobjController_GetTarget(WeakRef* ref) {
    Target* obj = ref->obj;
    unsigned char valid = 1;
    if (!((obj != 0) ^ 1)) {
        if (obj->serial != ref->serial) {
            valid = 0;
        }
    }
    return valid ? obj : 0;
}
static inline void merge_flush_func_003EA550(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003EA550 */

/* merge_units: begin func_003EA590 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on
#pragma exceptions off

struct VObj {
    virtual void v00(); virtual void v01();
    virtual void Method10(); /* +0x10 */
};

struct Owner { char pad[0x30]; VObj* child; };

/* Forwards to virtual method +0x10 of the object held at +0x30. */
extern "C" void cGobjController_ScriptGetObjectId(Owner* o)
{
    o->child->Method10();
}
static inline void merge_flush_func_003EA590(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003EA590 */

/* merge_units: begin func_003EA5B0 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
extern "C" void Actor_VirtualNop1753D0();
extern "C" void Actor_VirtualNop1753E0();
extern "C" void cSystem_HandleMessage();
extern "C" void cSystem_ScriptGetRealObj();
extern "C" void cSystem_SendCreated();
extern "C" void cSystem_NetActivate();
extern "C" void cSystem_NetDeactivate();
extern "C" void cSystem_NetEnable();
extern "C" void cSystem_NetDisable();
extern "C" void cSystem_IsDeliverable();
extern "C" void cGobjController_IsPlayer();
extern "C" void cSystem_IsNetworked();
extern "C" void cGobjController_IsNPC();
extern "C" void cGobjController_DetermineDeathType_int();
extern "C" void cGobjController_IsNetNPC();
extern "C" void cGobjController_GetVelocity();
extern "C" void cGobjController_UpdateMotion();
extern "C" void cGobjController_CleanUpAfterTeleportationOfGobj();
extern "C" void cGobjController_GetCopyMsg();
extern "C" void cGobjController_NoticeEnvironmentalDanger();
extern "C" void cGobjController_CriticalNextFrame();
extern "C" void PlayerComp_OnHitNop();
extern "C" void cGobjController_NoticeDeath();
extern "C" void PlayerComp_GetDeathCode();
extern "C" void cGobjController_CreateXform();
extern "C" void cGobjController_SetRotation();
extern "C" void cGobjController_Team();
extern "C" void cSystem_getSOBJClassId();
extern "C" void cSystem_ScriptHandleMessage();
extern "C" void cGobjController_Enemy_int();
extern "C" void cGobjController_SetGobj();
#if 0 /* merge_units */
extern "C" void cGobjController_Enemy_cGOBJP();
#endif /* merge_units */
#define cGobjController_Enemy_cGOBJP() ((void)cGobjController_Enemy_cGOBJP()) /* merge_units */

#if 0 /* merge_units */
extern "C" void cGobjController_WantsToBeActive();
#endif /* merge_units */

#if 0 /* merge_units */
extern "C" void cGobjController_ScriptGetObjectId();
#endif /* merge_units */

extern void * const cGobjController_vtable[];
void* cSystem_dtor(void* p, short f);
#if 0 /* merge_units */
void operator_delete(void* p);
#endif /* merge_units */
#define operator_delete(a0) (operator_delete((a0))) /* merge_units */

}
struct L3EA5B0 { char pad[0x58]; int x58; };
struct O3EA5B0 { void* vt; char pad[0x2C]; L3EA5B0* link; };
/* Deleting destructor for cGobjController: runs the cSystem destructor, optionally frees. */
extern "C" O3EA5B0* cGobjController_dtor(O3EA5B0* self, short del)
{
    if (self) {
        self->vt = ((char*)((char*)cGobjController_vtable));
        {
            L3EA5B0* l = self->link;
            if (l) {
                l->x58 = 0;
                self->link = 0;
            }
        }
        cSystem_dtor(self, 0);
        if (del > 0) operator_delete(self);
    }
    return self;
}
void * const cGobjController_vtable[40] = { (void*)0x0, (void*)0x0, (void*)cGobjController_dtor, (void*)cSystem_HandleMessage, (void*)cGobjController_ScriptGetObjectId, (void*)cSystem_ScriptGetRealObj, (void*)cSystem_IsNetworked, (void*)cSystem_SendCreated, (void*)cSystem_NetActivate, (void*)cSystem_NetDeactivate, (void*)cSystem_NetEnable, (void*)cSystem_NetDisable, (void*)cSystem_IsDeliverable, (void*)cSystem_getSOBJClassId, (void*)cSystem_ScriptHandleMessage, (void*)cGobjController_CriticalNextFrame, (void*)0x0, (void*)cGobjController_WantsToBeActive, (void*)Actor_VirtualNop1753D0, (void*)Actor_VirtualNop1753E0, (void*)cGobjController_UpdateMotion, (void*)cGobjController_IsPlayer, (void*)cGobjController_IsNPC, (void*)cGobjController_IsNetNPC, (void*)0x0, (void*)0x0, (void*)cGobjController_Team, (void*)cGobjController_Enemy_int, (void*)cGobjController_Enemy_cGOBJP, (void*)cGobjController_GetVelocity, (void*)PlayerComp_OnHitNop, (void*)cGobjController_NoticeDeath, (void*)cGobjController_CleanUpAfterTeleportationOfGobj, (void*)PlayerComp_GetDeathCode, (void*)cGobjController_DetermineDeathType_int, (void*)cGobjController_SetGobj, (void*)cGobjController_CreateXform, (void*)cGobjController_GetCopyMsg, (void*)cGobjController_SetRotation, (void*)cGobjController_NoticeEnvironmentalDanger };
#undef cGobjController_Enemy_cGOBJP /* merge_units */
#undef operator_delete /* merge_units */
static inline void merge_flush_func_003EA5B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003EA5B0 */

/* merge_units: begin func_003EA630 */
#pragma push /* merge_units */
#pragma cplusplus on
struct H3EA630 { int id; H3EA630() { id = -1; } };
struct R3EA630 { void* vt; char p4[0x1C]; int f20; int f24; int f28; H3EA630 h; int f30; signed char f34; };
extern "C" {
void cSystem_ctor(R3EA630*, void*);
#if 0 /* merge_units */
extern void* const cGobjController_vtable[];
#endif /* merge_units */
#define cGobjController_vtable ((char*)&cGobjController_vtable) /* merge_units */




extern char cGobjController_mSystemName[];
}
/* Identity helper used by the constructor. */
static inline H3EA630* Id3EA630(H3EA630* p) { return p; }
#pragma push
#pragma opt_propagation off
/* Constructor for cGobjController: cSystem base plus an empty object handle. */
extern "C" R3EA630* cGobjController_ctor(R3EA630* r) {
    cSystem_ctor(r, cGobjController_mSystemName);
    r->vt = ((char*)cGobjController_vtable);
    r->h.id = -2;
    r->f28 = 0;
    r->f30 = 0;
    r->f20 = 0;
    r->f24 = 0;
    r->f28 = 0;
    r->h.id = Id3EA630(&H3EA630())->id;
    r->f34 = 0;
    return r;
}
#pragma pop
#undef cGobjController_vtable /* merge_units */
static inline void merge_flush_func_003EA630(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003EA630 */
