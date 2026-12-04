/*
 * SFOGame/Source/hotbox: 8 files, 0016F890-0016FBE0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0016F890 */
#pragma push /* merge_units */
#include "types.h"
#pragma push
#pragma cplusplus on
#include "vtable3_base_dtor.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "alloc_guard.h"
#pragma pop

#pragma cplusplus on

/* Three-level destructor: restore vtables, run base destructor, optionally delete. */
DEFINE_VTABLE3_BASE_DTOR(cAISoundSystemGobjToGobjMessage_dtor, D_004D9870, D_004D92C0, D_004D92A0, cMessage_dtor)
static inline void merge_flush_func_0016F890(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016F890 */

/* merge_units: begin func_0016F910 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
extern char D_004D9870[];
void* cMemMan_Allocate(int pool, int size, char* file, int line);
void cAISoundSystemGOBJMessage_ctor_cAISoundSystemGOBJMessageR(void* self, void* other);
void cObjectId_ctor_cObjectIdR(void* dst, void* src);
void cVector_ctor_cVectorR(void* dst, void* src);
}
struct Msg_0016F910 {
    void* vtable;
    char base[0x30];
    char a[0xC];
    char v[0x10];
};
extern "C" Msg_0016F910* cAISoundSystemGobjToGobjMessage_Clone(Msg_0016F910* self)
{
    Msg_0016F910* p;
    {
        AllocGuard guard;
        p = (Msg_0016F910*)cMemMan_Allocate(0, 0x50, "ai.hh", 0x16E);
    }
    if (p) {
        cAISoundSystemGOBJMessage_ctor_cAISoundSystemGOBJMessageR(p, self);
        p->vtable = D_004D9870;
        cObjectId_ctor_cObjectIdR(p->a, self->a);
        cVector_ctor_cVectorR(p->v, self->v);
    }
    return p;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0016F910(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_0016F910 */

/* merge_units: begin ai_16F9E0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void cGobjController_CriticalNextFrame(void) {
}

void PlayerComp_OnHitNop(void) {
}

void func_0016FA00(void) {
}

int PlayerComp_GetDeathCode(int a0, int a1) {
    return a1;
}

int func_0016FA20(void) {
    return 0;
}
static inline void merge_flush_ai_16F9E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end ai_16F9E0 */

/* merge_units: begin func_0016FA30 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct {
    void* vt;
    int a[7];
    char b;
    char pad21[3];
    int c[4];
} Hotbox16F;
extern "C" {
extern char D_004DFD80[];
extern char D_004D9940[];
#if 0 /* merge_units */
void* cMemMan_Allocate(int, int, char*, int);
#endif /* merge_units */
#define cMemMan_Allocate(a0, a1, a2, a3) (cMemMan_Allocate((a0), (a1), (a2), (a3))) /* merge_units */

}
static inline void* AllocL_16F(int size, char* file, int line)
{
    AllocGuard g;
    return cMemMan_Allocate(0, size, file, line);
}
extern "C" Hotbox16F* cHotboxMsg_Clone(Hotbox16F* self)
{
    Hotbox16F* p = (Hotbox16F*)AllocL_16F(0x34, "hotbox.hh", 0x4D);
    if (p) {
        p->vt = D_004DFD80;
        p->a[0] = self->a[0];
        p->a[1] = self->a[1];
        p->a[2] = self->a[2];
        p->a[3] = self->a[3];
        p->a[4] = self->a[4];
        p->a[5] = self->a[5];
        p->a[6] = self->a[6];
        p->b = self->b;
        p->vt = D_004D9940;
        p->c[0] = self->c[0];
        p->c[1] = self->c[1];
        p->c[2] = self->c[2];
        p->c[3] = self->c[3];
    }
    return p;
}
#undef cMemMan_Allocate /* merge_units */
static inline void merge_flush_func_0016FA30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016FA30 */

/* merge_units: begin func_0016FB50 */
#pragma push /* merge_units */
#include "hotbox_types.h"
#include "scriptUtils_types.h"

/*
 * Matched functions (byte-identical with the retail executable).
 * cHotbox interaction volumes, cHotboxMsg and the script natives that use them.
 */


int Script_cHotbox_Occupied(HotboxScriptArg* args) {
    return 0 < ((cHotbox*)args[0].p)->occupants;
}

int Script_cHotbox_ClearInteractMessage(HotboxScriptArg* args) {
    ((cHotbox*)args[0].p)->interactMessage = 0;
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0016FB50(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_0016FB50 */

/* merge_units: begin func_0016FB70 */
#pragma push /* merge_units */
typedef struct cHotboxM {
    char pad00[0xA0];
    void* interactMessage; /* 0xA0 */
} cHotboxM;

extern void* nGlobalization_GetString_charP(int id);

/* Script native: cHotbox.SetInteractMessage(textId). */
int Script_cHotbox_SetInteractMessage(ScriptArg* args) {
    volatile int id = args[1].i;
    cHotboxM* hotbox = args[0].p;
    hotbox->interactMessage = nGlobalization_GetString_charP(id);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0016FB70(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_0016FB70 */

/* merge_units: begin func_0016FBB0 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg_0016FBB0 { int i; float f; void* p; unsigned char b; } ScriptArg_0016FBB0;

struct cHotbox_0016FBB0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void Disable(int value); /* +0x68 */
};

/* Script native: cHotbox::Disable(-1) on args[0]; returns 0. */
extern "C" int Script_cHotbox_Disable(ScriptArg_0016FBB0* args)
{
    cHotbox_0016FBB0* obj = (cHotbox_0016FBB0*)args[0].p;
    obj->Disable(-1);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0016FBB0(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_0016FBB0 */

/* merge_units: begin func_0016FBE0 */
#pragma push /* merge_units */
typedef struct { void* vtable; char pad04[0x18]; int size; int pad20; int target; char pad28[0x8]; } Msg_1C5680;
typedef struct { char pad[0x10]; int id; char pad14[0x18]; unsigned char state; } S_1C5680;
extern unsigned char g_IsMultiplayer;
void cMessage_ctor_cMessageNameR(Msg_1C5680* msg, void* type);
#if 0 /* merge_units */
void cMessage_dtor(Msg_1C5680* msg, int flags);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) ((void)cMessage_dtor((void *)(a0), (short)(a1))) /* merge_units */

extern char g_cDisableMsgClass[];
extern void cDisableMsg_dtor();
extern void cDisableMsg_Clone();
extern void cDisableMsg_Pack();
extern void cDisableMsg_getSOBJClassId();
void * const D_004E0860[8] = { (void*)0x0, (void*)0x0, (void*)cDisableMsg_dtor, (void*)cDisableMsg_Clone, (void*)cDisableMsg_Pack, (void*)cDisableMsg_getSOBJClassId, (void*)0x0, (void*)0x0 };
void cDisableMsg_SendDisabled(Msg_1C5680* msg, int id, int x);
void cHotbox_Disable(S_1C5680* self)
{
    if (g_IsMultiplayer) {
        Msg_1C5680 msg;
        cMessage_ctor_cMessageNameR(&msg, g_cDisableMsgClass);
        msg.vtable = ((char*)D_004E0860);
        msg.target = -1;
        msg.size = 0x40;
        cDisableMsg_SendDisabled(&msg, self->id, -1);
        msg.vtable = ((char*)D_004E0860);
        cMessage_dtor(&msg, 0);
    }
    self->state = 0;
}
#undef cMessage_dtor /* merge_units */
static inline void merge_flush_func_0016FBE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016FBE0 */
