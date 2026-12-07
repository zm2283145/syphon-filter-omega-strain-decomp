/*
 * SFOGame/Source/npc: 6 files, 0014D510-0014D8F0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0014D510 */
#pragma push /* merge_units */
#include "types.h"
#pragma cplusplus on
typedef struct AiMsg_f3 { void* vtable; char base[0x20]; unsigned char kind; char pad25[3]; int node; } AiMsg_f3;
typedef struct AiOwner_f3 { char pad[0x3204]; int flags; } AiOwner_f3;
class AiChar_f3 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
    virtual void SetAnim(int a, int b);
    char pad4[0x2C]; AiOwner_f3* owner;
    char pad34[0xA0 - 0x34]; int prio;
    char padA4[0x13C - 0xA4]; unsigned char state; unsigned char b13D;
    char pad13E[0x1C0 - 0x13E]; float f1C0; int f1C4;
};
extern "C" {
extern char D_004EE550[];
extern "C" void Event_PackHeader();
extern "C" void cMessage_getSOBJClassId();
#if 0 /* merge_units */
extern "C" void cAIMessage_dtor();
#endif /* merge_units */
void* cAIMessage_dtor(void* self, short deleteFlag); /* merge_units */


extern "C" void cAIMessage_Clone();
void * const D_004D9340[8] = { (void*)0x0, (void*)0x0, (void*)cAIMessage_dtor, (void*)cAIMessage_Clone, (void*)Event_PackHeader, (void*)cMessage_getSOBJClassId, (void*)0x0, (void*)0x0 };
extern void cMessage_ctor_cMessageNameR(AiMsg_f3* m, void* type);
extern void QueueMessage_cMessageR_cSystemP_int(AiMsg_f3* m, void* target, int immediate);
extern void* cMessage_dtor(void* m, short flags);
#if 0 /* merge_units */
extern void cNPC_DoAction(AiChar_f3* c, int a, int b, float f);
#endif /* merge_units */
int cNPC_DoAction(void*, int, int, float); /* merge_units */
#define cNPC_DoAction(a0, a1, a2, a3) ((void)cNPC_DoAction((void *)(a0), (a1), (a2), (a3))) /* merge_units */

void cNPC_SetMoveMode(AiChar_f3* c, unsigned char state, int prio);
}
void cNPC_SetMoveMode(AiChar_f3* c, unsigned char state, int prio)
{
    AiMsg_f3 msg;
    if (prio < c->prio) {
        return;
    }
    c->prio = prio;
    if (state != c->state) {
        c->state = state;
        if (state == 0) {
            cMessage_ctor_cMessageNameR(&msg, D_004EE550);
            msg.vtable = ((char*)D_004D9340);
            msg.kind = 5;
            msg.node = -1;
            QueueMessage_cMessageR_cSystemP_int(&msg, c, 0);
            msg.vtable = ((char*)D_004D9340);
            cMessage_dtor(&msg, 0);
            if (!c->b13D) {
                c->SetAnim(1, 0x14);
            }
        } else {
            if ((c->owner->flags >> 3) & 1) {
                cNPC_DoAction(c, 9, 0, 0.0f);
            }
            c->f1C0 = 999999.0f;
            c->f1C4 = 0;
        }
    }
}
#undef cNPC_DoAction /* merge_units */
static inline void merge_flush_func_0014D510(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014D510 */

/* merge_units: begin func_0014D610 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "vtable_base_dtor.h"
#pragma pop

#pragma cplusplus on

DEFINE_VTABLE_BASE_DTOR_PV(cAIMessage_dtor, D_004D9340, cMessage_dtor)
static inline void merge_flush_func_0014D610(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014D610 */

/* merge_units: begin func_0014D670 */
#pragma push /* merge_units */
typedef struct NpcB1 { char pad[0x60]; float x60; } NpcB1;
int cNPC_GetTravelSpeed_void(NpcB1* n) {
    float f = n->x60;
    int r;
    if (f >= 0.0005f) {
        if (f < 0.25f) r = 1;
        else if (f > 0.75f) r = 3;
        else r = 2;
    } else r = 0;
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0014D670(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014D670 */

/* merge_units: begin func_0014D6F0 */
#pragma push /* merge_units */
typedef struct cNPC_D6F0 {
    char pad[0x60];
    float value;
    int level;
    char pad2[0x141 - 0x68];
    unsigned char flag0 : 1;
    unsigned char flag1 : 1;
    unsigned char flag2 : 1;
    unsigned char flag3 : 1;
    unsigned char flag4 : 1;
    unsigned char flag5 : 1;
    unsigned char flag6 : 1;
    unsigned char flag7 : 1;
} cNPC_D6F0;

/* cNPC virtual slot 0x4E: when level <= 100, stores v, sets level to 100 and clears flag bit 6 at +0x141. */
void cNPC_SetTravelSpeed(cNPC_D6F0* npc, float v)
{
    if (npc->level <= 100) {
        npc->value = v;
        npc->level = 100;
        npc->flag6 = 0;
    }
}
static inline void merge_flush_func_0014D6F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014D6F0 */

/* merge_units: begin func_0014D730 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vslot_pad.h"

typedef signed char eTravelSpeed;

struct cPathNavigator;

extern "C" {
float cPathNavigator_DistanceToDestination(cPathNavigator* p);
int Libc_Rand(void);
extern float D_00489DF0;
extern eTravelSpeed D_00489DF8[4];
extern eTravelSpeed D_00489E00[4];
extern eTravelSpeed D_00489E08[4];
extern eTravelSpeed D_00489E10[4];
extern eTravelSpeed D_00489E18[4];
}

class cNPC_D730 {
public:
    VPAD32(a) VPAD8(b) VPAD4(c) VPAD1(d)
    virtual void SetActionState(int a, int b);
    VPAD32(e) VPAD2(f)
    virtual float GetTravelSpeed(eTravelSpeed s);
    char pad4[0x60 - 4];
    float travelSpeed;
    int travelSpeedPriority;
    int losCheckFlag;
    float aggressiveness;
    char pad70[0x141 - 0x70];
    unsigned char b0 : 6;
    unsigned char usingPathTravelSpeed : 1;
    unsigned char b7 : 1;
    char pad142[0x1B0 - 0x142];
    cPathNavigator* pathNavigator;

    inline void SetSpeed(float speed, int priority, bool usingPath) {
        if (priority >= travelSpeedPriority) {
            travelSpeed = speed;
            travelSpeedPriority = priority;
            usingPathTravelSpeed = usingPath;
        }
    }
};


extern "C" void cNPC_SelectTravelMode(cNPC_D730* self, int mode)
{
    eTravelSpeed speed = 1;
    float distance = cPathNavigator_DistanceToDestination(self->pathNavigator);
    float p = D_00489DF0 * Libc_Rand();
    float r = self->aggressiveness;
    r += p;
    int i = (int)((r - 0.33f) * distance / 5.0f);
    i = (i > 3) ? 3 : i;
    i = (0 > i) ? 0 : i;
    switch (mode) {
    case 2:
        speed = D_00489DF8[i];
        break;
    case 3:
        speed = D_00489E00[i];
        break;
    case 4:
        speed = D_00489E08[i];
        break;
    case 1:
        speed = D_00489E10[i];
        break;
    case 5:
    case 6:
        speed = D_00489E18[i];
        break;
    }
    self->SetSpeed(self->GetTravelSpeed(speed), 0, 0);
    self->SetActionState(1, 20);
}
static inline void merge_flush_func_0014D730(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014D730 */

/* merge_units: begin func_0014D8F0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Translation unit: npc.cc (cNPC script commands and vtable methods).
 */

#include "npc_types.h"

#if 0 /* merge_units */
extern int cNPC_DoAction(cNPC* npc, int a1, int a2, float f12);
#endif /* merge_units */
#define cNPC_DoAction(a0, a1, a2, a3) (cNPC_DoAction((void *)(a0), (a1), (a2), (a3))) /* merge_units */


/* vtable slot 0x52: RequestAction. */
int cNPC_RequestAction(cNPC* self, int a1, int a2) {
    return cNPC_DoAction(self, a1, a2, 0.0f);
}
#undef cNPC_DoAction /* merge_units */
static inline void merge_flush_func_0014D8F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014D8F0 */
