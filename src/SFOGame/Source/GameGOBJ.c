/*
 * SFOGame/Source/GameGOBJ: 24 files, 002104B0-00210E70
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_002104B0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
#include "message_clone.h"

extern "C" void Event_PackHeader();
#if 0 /* merge_units */
extern "C" void cPathedNotice_getSOBJClassId();
#endif /* merge_units */
extern "C" int cPathedNotice_getSOBJClassId(void); /* merge_units */
#define cPathedNotice_getSOBJClassId() ((void)cPathedNotice_getSOBJClassId()) /* merge_units */

extern "C" void* cPathedNotice_dtor(void* self, short deleteFlag);
extern void * const cPathedNotice_vtable[];

struct Msg_002104B0 : ClonedMessageBase {
    int a24;
    int a28;
};

#define CLONE_BODY(p, s) p->vtable = ((char*)cPathedNotice_vtable); p->a24 = s->a24; p->a28 = s->a28;

DEFINE_MESSAGE_CLONE(cPathedNotice_Clone, Msg_002104B0, 44, D_004A4A48, 75, CLONE_BODY)
void * const cPathedNotice_vtable[8] = { (void*)0x0, (void*)0x0, (void*)cPathedNotice_dtor, (void*)cPathedNotice_Clone, (void*)Event_PackHeader, (void*)cPathedNotice_getSOBJClassId, (void*)0x0, (void*)0x0 };
#undef cPathedNotice_getSOBJClassId /* merge_units */
static inline void merge_flush_func_002104B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002104B0 */

/* merge_units: begin func_002105C0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "vtable_base_dtor.h"
#pragma pop

#pragma cplusplus on

extern "C" void* cMessage_dtor(void* self, short deleteFlag);
extern "C" void* cPathedNotice_dtor(void* self, short deleteFlag)
{
    if (self) {
        ((VtableObject*)self)->vtable = (void*)cPathedNotice_vtable;
        cMessage_dtor(((VtableObject*)self), 0);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
static inline void merge_flush_func_002105C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002105C0 */

/* merge_units: begin tGimmeTheElevatorMenu_UpdateCallback */
#pragma push /* merge_units */
#define LOCALID_(X) { int ld_a = cDME_m_nConnectionIndex; /* read before the flag test: retail loads it ahead of the branch */ if (cDME_m_bIsMultiplayer) { if (cDME_m_nClientIndex == -1) NetGetMyClientIndex(&cDME_m_nClientIndex, ld_a); X = cDME_m_nClientIndex; } else X = 0; }
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
int cElevatorGOBJ_SeekFloor(int, int, int, int);
#if 0 /* merge_units */
int nGobjManager_LookupGOBJ_cObjectIdR(int *, int);
#endif /* merge_units */
int nGobjManager_LookupGOBJ_cObjectIdR(...); /* merge_units */
#define nGobjManager_LookupGOBJ_cObjectIdR(a0, a1) (nGobjManager_LookupGOBJ_cObjectIdR((int *)(a0), (int)(a1))) /* merge_units */


#if 0 /* merge_units */
int NetGetObject(void **);
#endif /* merge_units */
int NetGetObject(...); /* merge_units */
#define NetGetObject(a0) (NetGetObject((void * *)(a0))) /* merge_units */


int NetGetMyClientIndex(int *, int);
extern int cDME_m_nClientIndex;
extern int cDME_m_nConnectionIndex;
extern unsigned char cDME_m_bIsMultiplayer;
extern unsigned char cDME_m_bInCallback;

#pragma push
#pragma opt_common_subs off
#pragma opt_propagation off
void tGimmeTheElevatorMenu_UpdateCallback(void) {
    struct { char pad[4]; int f14; char* f18; } sl;
    int temp_v0;
    int var_a1;
    char* o;

    if (cDME_m_bInCallback == 0) {
        cDME_m_bInCallback = 1;
    }
    if (NetGetObject(&sl.f18) == 0) {
        LOCALID_(var_a1)
        o = sl.f18;
        if (F_(o, 0x4, int) == var_a1) {
            sl.f14 = *F_(o, 0x1C, int*);
            temp_v0 = nGobjManager_LookupGOBJ_cObjectIdR(&sl.f14, var_a1);
            if (temp_v0 != 0) {
                { int k = 1; cElevatorGOBJ_SeekFloor(temp_v0, -1, k, k); }
            }
        }
    }
    cDME_m_bInCallback = 0;
}

#pragma pop
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00210620(void) {}
#undef nGobjManager_LookupGOBJ_cObjectIdR /* merge_units */
#undef NetGetObject /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end tGimmeTheElevatorMenu_UpdateCallback */

/* merge_units: begin tGimmeTheElevatorMenu_CreationCallback */
#pragma push /* merge_units */
#pragma mpwc_relax on
#if 0 /* merge_units */
int nGobjManager_LookupGOBJ_cObjectIdR(int *);
#endif /* merge_units */
#define nGobjManager_LookupGOBJ_cObjectIdR(a0) (nGobjManager_LookupGOBJ_cObjectIdR((int *)(a0))) /* merge_units */

                     
#if 0 /* merge_units */
int NetGetObject(void **, int);
#endif /* merge_units */
#define NetGetObject(a0, a1) (NetGetObject((void * *)(a0), (int)(a1))) /* merge_units */



#pragma push
#pragma opt_common_subs off
void tGimmeTheElevatorMenu_CreationCallback(int d0, int arg1) {
    struct { char pad30[4]; int f34; int f38[2]; } sl;
    int temp_s0;
    int temp_v0;

    if (cDME_m_bInCallback == 0) {
        cDME_m_bInCallback = 1;
    }
    if (NetGetObject(sl.f38, arg1) == 0) {
        temp_s0 = F_(sl.f38[0], 0x1C, int);
        sl.f34 = F_(temp_s0, 0x0, int);
        temp_v0 = nGobjManager_LookupGOBJ_cObjectIdR(&sl.f34);
        if (temp_v0 != NULL) {
            F_(temp_v0, 0x790, int) = temp_s0;
            F_(temp_s0, 0x4, int) = arg1;
        }
    }
    cDME_m_bInCallback = 0;
}

#pragma pop
#undef nGobjManager_LookupGOBJ_cObjectIdR /* merge_units */
#undef NetGetObject /* merge_units */
static inline void merge_flush_tGimmeTheElevatorMenu_CreationCallback(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end tGimmeTheElevatorMenu_CreationCallback */

/* merge_units: begin tGimmeTheElevatorMenu_DeleteCallback */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
#if 0 /* merge_units */
int NetGetObject(void* out);
#endif /* merge_units */
#define NetGetObject(a0) (NetGetObject((void *)(a0))) /* merge_units */


#if 0 /* merge_units */
void* nGobjManager_LookupGOBJ_cObjectIdR(int*);
#endif /* merge_units */
#define nGobjManager_LookupGOBJ_cObjectIdR(a0) ((void *)nGobjManager_LookupGOBJ_cObjectIdR((int *)(a0))) /* merge_units */


}
#pragma define_section GUARD_DTOR ".dtors_drop" far_absolute RX
struct Guard210780 {
    Guard210780() { if (!cDME_m_bInCallback) cDME_m_bInCallback = 1; }
    __declspec(weak) __declspec(GUARD_DTOR) ~Guard210780() { cDME_m_bInCallback = 0; }
};
typedef struct R210780 { char pad[0x1C]; int* ids; } R210780;
extern "C" void tGimmeTheElevatorMenu_DeleteCallback(void) {
    Guard210780 g;
    R210780* r;
    if (NetGetObject(&r) == 0) {
        int id = *r->ids;
        char* o = (char*)nGobjManager_LookupGOBJ_cObjectIdR(&id);
        if (o) *(int*)(o + 0x790) = 0;
    }
}
#undef NetGetObject /* merge_units */
#undef nGobjManager_LookupGOBJ_cObjectIdR /* merge_units */
static inline void merge_flush_tGimmeTheElevatorMenu_DeleteCallback(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end tGimmeTheElevatorMenu_DeleteCallback */

/* merge_units: begin func_002107F0 */
#pragma push /* merge_units */
typedef struct Desc_2107F0 { int a; int b; int c; signed char d; } Desc_2107F0;
extern int NetRegisterObjectStart(void);
extern int NetObjectField(void* out, int a, int b, int c, int d, Desc_2107F0* desc);
extern int NetRegisterStructure(int* h, void* name, int n);
extern void NetRegisterRemoteObjectCallback(int h, void* a, void* b, void* c);
extern int D_0048AAE8;
#if 0 /* merge_units */
extern void tGimmeTheElevatorMenu_CreationCallback();
#endif /* merge_units */
#define tGimmeTheElevatorMenu_CreationCallback(a0, a1) (tGimmeTheElevatorMenu_CreationCallback((int)(a0), (int)(a1))) /* merge_units */


#if 0 /* merge_units */
extern void tGimmeTheElevatorMenu_UpdateCallback();
#endif /* merge_units */
#define tGimmeTheElevatorMenu_UpdateCallback() (tGimmeTheElevatorMenu_UpdateCallback()) /* merge_units */


#if 0 /* merge_units */
extern void tGimmeTheElevatorMenu_DeleteCallback();
#endif /* merge_units */
#define tGimmeTheElevatorMenu_DeleteCallback() (tGimmeTheElevatorMenu_DeleteCallback()) /* merge_units */



void tGimmeTheElevatorMenu_NetRegister(void)
{
    int out[1];
    Desc_2107F0 desc;
    desc.a = 1000;
    desc.b = 1;
    desc.d = 0x40;
    desc.c = 0;
    if (NetRegisterObjectStart() == 0 && NetObjectField(out, 0, 4, 5, 1, &desc) == 0 &&
        NetRegisterStructure(&D_0048AAE8, "tGimmeTheElevatorMenu", 8) == 0)
        NetRegisterRemoteObjectCallback(D_0048AAE8, tGimmeTheElevatorMenu_CreationCallback, tGimmeTheElevatorMenu_UpdateCallback, tGimmeTheElevatorMenu_DeleteCallback);
}
#undef tGimmeTheElevatorMenu_CreationCallback /* merge_units */
#undef tGimmeTheElevatorMenu_UpdateCallback /* merge_units */
#undef tGimmeTheElevatorMenu_DeleteCallback /* merge_units */
static inline void merge_flush_func_002107F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002107F0 */

/* merge_units: begin func_00210890 */
#pragma push /* merge_units */
#define SOUND_EVENT_NO_PROTOS
#include "sound_event.h"
extern int g_LocalPlayer;
extern char gGameSystem[];
extern char nMSGGAME_cStopSoundMsg_vtable[];
extern void cStopSoundMsg_ctor_cSndFxR_cGOBJP(SoundEvent* ev, void* src, void* voice);

int Script_cSoundGOBJ_KillSnd(void** arg0) {
    SoundEvent ev;
    char* o = *arg0;
    char* v;
    if (F_(o, 0x1F2, unsigned char)) v = o;
    else if (g_LocalPlayer) v = 0;
    else v = o;
    cStopSoundMsg_ctor_cSndFxR_cGOBJP(&ev, o + 0x60, v);
    QueueMessage_cMessageR_cSystemP_int(&ev, gGameSystem, 1);
    ev.vtable = nMSGGAME_cStopSoundMsg_vtable;
    cFileMan_dtor(&ev.req.b, -1);
    cFileMan_dtor(&ev.req.a, -1);
    cMessage_dtor(&ev, 0);
    F_(o, 0x1F0, unsigned char) = 0;
    return 0;
}
static inline void merge_flush_func_00210890(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00210890 */

/* merge_units: begin func_00210940 */
#pragma push /* merge_units */
#pragma mpwc_relax on
#if 0 /* merge_units */
int QueueMessage_cMessageR_cSystemP_int(char **, char *, int);
#endif /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) (QueueMessage_cMessageR_cSystemP_int((void *)(a0), (void *)(a1), (a2))) /* merge_units */


                         
#if 0 /* merge_units */
int cPlaySoundMsg_ctor_cSndFxR(char **, char * , char * );
#endif /* merge_units */
#define cPlaySoundMsg_ctor_cSndFxR(a0, a1, a2) (cPlaySoundMsg_ctor_cSndFxR((void *)(a0), (void *)(a1), (void *)(a2))) /* merge_units */


  
#if 0 /* merge_units */
void* cMessage_dtor(void*, short);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((a0), (a1))) /* merge_units */


                           
#if 0 /* merge_units */
void* cFileMan_dtor(void*, short);
#endif /* merge_units */
#define cFileMan_dtor(a0, a1) (cFileMan_dtor((a0), (a1))) /* merge_units */


                            
extern char D_004DAE30;
#if 0 /* merge_units */
extern char gGameSystem;
#endif /* merge_units */
extern char gGameSystem []; /* merge_units */
#define gGameSystem (*(char*)&gGameSystem) /* merge_units */



extern char gameSound_MultiplayerFlag_1C6700;

#pragma opt_common_subs off
int Script_cSoundGOBJ_Trigger(void **arg0) {
    struct { char * f10[8]; signed char f30[88]; int f88[39]; int f124[43]; } sl;
    char * temp_v1;
    char * var_a2;

    temp_v1 = *arg0;
    var_a2 = (F_(temp_v1, 0x1F2, unsigned char) != 0) ? temp_v1 : NULL;
    if (F_(temp_v1, 0x1F0, unsigned char) == 0) {
        F_(temp_v1, 0x1F0, unsigned char) = 1U;
        cPlaySoundMsg_ctor_cSndFxR(sl.f10, temp_v1 + 0x60, var_a2);
        if (&gameSound_MultiplayerFlag_1C6700 == NULL) {
            sl.f30[0] = 1;
        }
        QueueMessage_cMessageR_cSystemP_int(sl.f10, &gGameSystem, 1);
        sl.f10[0] = &D_004DAE30;
        cFileMan_dtor(sl.f124, -1);
        cFileMan_dtor(sl.f88, -1);
        cMessage_dtor(sl.f10, 0);
    }
    return 0;
}
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cPlaySoundMsg_ctor_cSndFxR /* merge_units */
#undef cMessage_dtor /* merge_units */
#undef cFileMan_dtor /* merge_units */
#undef gGameSystem /* merge_units */
static inline void merge_flush_func_00210940(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00210940 */

/* merge_units: begin func_002109F0 */
#pragma push /* merge_units */
#include "gobj_types.h"

/*
 * Matched functions from GameGOBJ.cc (byte-identical with the retail executable).
 * cSoundGOBJ script type and cInteractGOBJ script natives.
 */


extern int D_004F5680;   /* cSoundGOBJ script-type value */
extern int D_004F5688;   /* cSoundGOBJ script-type key */
extern char gScriptInterpreter[];
extern int cGOBJ_SOBJ_toInt(int obj);
extern int cScriptInterpreter_CallEvent(void* filter, int a0, int a1);
extern int* cGOBJ_SOBJ_getClassId(void);
extern void cScriptBase_declareParent(int type, int base);

/* Registers the cSoundGOBJ script type under cGOBJ. */
void cSoundGOBJ_SOBJ_init(void) {
    int* base;

    base = cGOBJ_SOBJ_getClassId();
    cScriptBase_declareParent(D_004F5688, *base);
}

int cSoundGOBJ_getSOBJClassId(void) {
    return D_004F5680;
}

int cSoundGOBJ_ScriptHandleMessage(int a0, int a1) {
    return cScriptInterpreter_CallEvent(gScriptInterpreter, a0, a1);
}

/* GetLocationObj(interact): returns the object stored at +0xA8. */
int Script_cInteractGOBJ_GetLocationObj(ScriptArg* args) {
    return cGOBJ_SOBJ_toInt(*(int*)((char*)args[0].p + 0xA8));
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002109F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002109F0 */

/* merge_units: begin func_00210A60 */
#pragma push /* merge_units */
extern int cArray_cGameGOBJPtr_Size(void*);
extern int* cArray_cGameGOBJPtr_opIndex(void*, int);

/* Script: cInteractGOBJ.GetTarget(index) -> target handle or 0. */
int Script_cInteractGOBJ_GetTarget(ScriptArg* args) {
    int index[1];
    volatile int result;
    int indexValue;
    char* self;
    int target;
    index[0] = args[1].i;
    self = args[0].p;
    indexValue = *(int*)index;
    if (cArray_cGameGOBJPtr_Size(self + 0x98) != 0) {
        target = *cArray_cGameGOBJPtr_opIndex(self + 0x98, indexValue);
    } else {
        target = 0;
    }
    result = target;
    return result;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00210A60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00210A60 */

/* merge_units: begin func_00210AC0 */
#pragma push /* merge_units */
/*
 * Matched functions from GameGOBJ.cc (byte-identical with the retail executable).
 * Script types and natives for cInteractGOBJ, the GOBJ notice messages
 * (cPathedNotice, cElevatorNotice, cGOBJTriggerEventMsg) and the cElevatorGOBJ
 * floor-lock and sound setters. "volatile" locals mirror the original stack
 * temporaries of the script natives.
 */


extern int cGameGOBJ_SOBJ_classId;   /* cGameGOBJ script-type value */
extern int D_004F55D8;   /* cGOBJTriggerEventMsg script-type value */
extern int D_004F55E0;   /* cGOBJTriggerEventMsg script-type key */
extern int D_004F5610;   /* cElevatorNotice script-type value */
extern int D_004F5618;   /* cElevatorNotice script-type key */
extern int D_004F5638;   /* cPathedNotice script-type value */
extern int D_004F5640;   /* cPathedNotice script-type key */
extern int D_004F5660;   /* cInteractGOBJ script-type value */
extern int D_004F5668;   /* cInteractGOBJ script-type key */
#if 0 /* merge_units */
extern int nGobjManager_LookupGOBJ_cObjectIdR(int* id);
#endif /* merge_units */
#define nGobjManager_LookupGOBJ_cObjectIdR(a0) (nGobjManager_LookupGOBJ_cObjectIdR((int *)(a0))) /* merge_units */

extern int cSndFx_SetSndFx(LiftSound* snd, int a1, int id, cElevatorGOBJ* owner, int a4);
extern int cElevatorGOBJ_LockFloor(cElevatorGOBJ* lift, int floor, int a2);
extern int cElevatorGOBJ_UnlockFloor(cElevatorGOBJ* lift, int floor, int a2);
extern int* cMessage_SOBJ_getClassId(void);

/* Registers the cInteractGOBJ script type under cGameGOBJ. */
void cInteractGOBJ_SOBJ_init(void) {
    cScriptBase_declareParent(D_004F5668, cGameGOBJ_SOBJ_classId);
}

int cInteractGOBJ_getSOBJClassId(void) {
    return D_004F5660;
}

int cInteractGOBJ_ScriptHandleMessage(int a0, int a1) {
    return cScriptInterpreter_CallEvent(gScriptInterpreter, a0, a1);
}

/* --- cPathedNotice --- */

int Script_cPathedNotice_Data(ScriptArg* args) {
    volatile int data = ((cGOBJNotice*)args[0].p)->data;
    return data;
}

int PathedNotice_GetAction(ScriptArg* args) {
    return ((cGOBJNotice*)args[0].p)->action;
}

/* Registers the cPathedNotice script type under the notice base type. */
void cPathedNotice_SOBJ_init(void) {
    int* base;

    base = cMessage_SOBJ_getClassId();
    cScriptBase_declareParent(D_004F5640, *base);
}

int cPathedNotice_getSOBJClassId(void) {
    return D_004F5638;
}

/* --- cElevatorNotice --- */

int Script_cElevatorNotice_Data(ScriptArg* args) {
    volatile int data = ((cGOBJNotice*)args[0].p)->data;
    return data;
}

int Script_cElevatorNotice_Action(ScriptArg* args) {
    return ((cGOBJNotice*)args[0].p)->action;
}

/* Registers the cElevatorNotice script type under the notice base type. */
void cElevatorNotice_SOBJ_init(void) {
    int* base;

    base = cMessage_SOBJ_getClassId();
    cScriptBase_declareParent(D_004F5618, *base);
}

int cElevatorNotice_getSOBJClassId(void) {
    return D_004F5610;
}

/* --- cGOBJTriggerEventMsg --- */

/* Box(msg): resolves the trigger box object id. */
int Script_cGOBJTriggerEventMsg_Box(ScriptArg* args) {
    int id = ((cGOBJNotice*)args[0].p)->box;
    return cGOBJ_SOBJ_toInt(nGobjManager_LookupGOBJ_cObjectIdR(&id));
}

/* Who(msg): resolves the triggering object id. */
int Script_cGOBJTriggerEventMsg_Who(ScriptArg* args) {
    int id = ((cGOBJNotice*)args[0].p)->who;
    return cGOBJ_SOBJ_toInt(nGobjManager_LookupGOBJ_cObjectIdR(&id));
}

int Script_cGOBJTriggerEventMsg_Data(ScriptArg* args) {
    volatile int data = ((cGOBJNotice*)args[0].p)->data;
    return data;
}

int Script_cGOBJTriggerEventMsg_Action(ScriptArg* args) {
    return ((cGOBJNotice*)args[0].p)->action;
}

/* Registers the cGOBJTriggerEventMsg script type under the notice base type. */
void cGOBJTriggerEventMsg_SOBJ_init(void) {
    int* base;

    base = cMessage_SOBJ_getClassId();
    cScriptBase_declareParent(D_004F55E0, *base);
}

/* Address of the cGOBJTriggerEventMsg script-type value. */
int* cGOBJTriggerEventMsg_SOBJ_getClassId(void) {
    return &D_004F55D8;
}

int cGOBJTriggerEventMsg_getSOBJClassId(void) {
    return D_004F55D8;
}

/* --- cElevatorGOBJ floor locks and sounds --- */

int Script_cElevatorGOBJ_UnlockFloor(ScriptArg* args) {
    int loc[1];   /* stack copy of the floor argument (kept for matching) */
    cElevatorGOBJ* lift;
    int floor;

    floor = args[1].i;
    *(int*)(char*)loc = floor;
    lift = args[0].p;
    floor = *(int*)(char*)loc;
    cElevatorGOBJ_UnlockFloor(lift, floor, 0);
    return 0;
}

int Script_cElevatorGOBJ_LockFloor(ScriptArg* args) {
    int loc[1];   /* stack copy of the floor argument (kept for matching) */
    cElevatorGOBJ* lift;
    int floor;

    floor = args[1].i;
    *(int*)(char*)loc = floor;
    lift = args[0].p;
    floor = *(int*)(char*)loc;
    cElevatorGOBJ_LockFloor(lift, floor, 0);
    return 0;
}

int Script_cElevatorGOBJ_SetLoopSound(ScriptArg* args) {
    volatile int id = args[1].i;
    cElevatorGOBJ* lift = args[0].p;
    cSndFx_SetSndFx(&lift->loopSound, 0, id, lift, 0);
    return 0;
}

int Script_cElevatorGOBJ_SetStopSound(ScriptArg* args) {
    volatile int id = args[1].i;
    cElevatorGOBJ* lift = args[0].p;
    cSndFx_SetSndFx(&lift->stopSound, 0, id, lift, 0);
    return 0;
}

int Script_cElevatorGOBJ_SetStartSound(ScriptArg* args) {
    volatile int id = args[1].i;
    cElevatorGOBJ* lift = args[0].p;
    cSndFx_SetSndFx(&lift->startSound, 0, id, lift, 0);
    return 0;
}

int Script_cElevatorGOBJ_SetDingSound(ScriptArg* args) {
    volatile int id = args[1].i;
    cElevatorGOBJ* lift = args[0].p;
    cSndFx_SetSndFx(&lift->dingSound, 0, id, lift, 0);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef nGobjManager_LookupGOBJ_cObjectIdR /* merge_units */
static inline void merge_flush_func_00210AC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00210AC0 */

/* merge_units: begin func_00210E30 */
#pragma push /* merge_units */
typedef union ScriptArg_00210E30 { int i; void* p; } ScriptArg_00210E30;

extern void cElevatorGOBJ_SetFloorName(void* elevator, int floor, int name);

/* Script native: sets the name of an elevator floor. */
int Script_cElevatorGOBJ_SetFloorName(ScriptArg_00210E30* args)
{
    int floor[1];
    int name[1];
    name[0] = args[2].i;
    floor[0] = args[1].i;
    cElevatorGOBJ_SetFloorName(args[0].p, *(int*)floor, *(int*)name);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00210E30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00210E30 */

/* merge_units: begin func_00210E70 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Ctl_00210E70 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual int IsPlayer();
};
struct Obj_00210E70 { char pad0[0xC]; int id; char pad10[4]; unsigned char b14; char pad15[0x58 - 0x15]; Ctl_00210E70* ctl; };
struct LiftMsg_00210E70 { void* vtable; char base[0x1C]; unsigned char b20; char pad21[3]; int kind; int floor; int from; int to; char pad34[4]; };
struct Lift_00210E70 { char pad0[0xC]; int id; };
extern "C" {
#if 0 /* merge_units */
extern int cGOBJTriggerEventMsg_mName;
#endif /* merge_units */
extern char cGOBJTriggerEventMsg_mName []; /* merge_units */
#define cGOBJTriggerEventMsg_mName (*(int*)&cGOBJTriggerEventMsg_mName) /* merge_units */

extern char cGOBJTriggerEventMsg_vtable[];
#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR(void* m, void* type);
#endif /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) (cMessage_ctor_cMessageNameR((a0), (a1))) /* merge_units */

#if 0 /* merge_units */
void* cMessage_dtor(void* m, short flags);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((a0), (a1))) /* merge_units */

Obj_00210E70* cGOBJ_SOBJ_convert(void*);
#if 0 /* merge_units */
void cElevatorGOBJ_SeekFloor(Lift_00210E70* l, int floor, int a2, int a3);
#endif /* merge_units */
#define cElevatorGOBJ_SeekFloor(a0, a1, a2, a3) ((void)cElevatorGOBJ_SeekFloor((int)(a0), (a1), (a2), (a3))) /* merge_units */


void cNetObj_SendMessage_int_cMessageR_int_int(int target, LiftMsg_00210E70* msg, int a, int b);
}
static inline Lift_00210E70* GetLift_00210E70(void** a) { return (Lift_00210E70*)a[0]; }
static inline int ObjId_00210E70(Obj_00210E70* o) { return o ? o->id : 0; }
static inline unsigned char IsPlayerCtl_00210E70(Obj_00210E70* o)
{
    unsigned char r = 0;
    Ctl_00210E70* c = o->ctl;
    if (c && c->IsPlayer())
        r = 1;
    return r;
}
extern "C" int Script_cElevatorGOBJ_ChooseFloor_2(void** args)
{
    LiftMsg_00210E70 msg;
    Obj_00210E70* o = cGOBJ_SOBJ_convert(args[1]);
    Lift_00210E70* l = GetLift_00210E70(args);
    if (o) {
        if (o->b14 && IsPlayerCtl_00210E70(o)) {
            cElevatorGOBJ_SeekFloor(l, -1, 1, 0);
        } else {
            LiftMsg_00210E70* p = &msg;
            int dest;
            int tid;
            cMessage_ctor_cMessageNameR(p, &cGOBJTriggerEventMsg_mName);
            msg.vtable = cGOBJTriggerEventMsg_vtable;
            msg.kind = 1;
            msg.floor = -1;
            p->to = ObjId_00210E70(o);
            p->from = ObjId_00210E70(0);
            tid = l->id;
            if (cDME_m_bIsMultiplayer) {
                if (IsPlayerCtl_00210E70(o))
                    dest = ((unsigned int)(o->id & 0x7F000000) >> 24) - 1;
                else
                    dest = -1;
            } else {
                dest = 0;
            }
            cNetObj_SendMessage_int_cMessageR_int_int(tid, &msg, 0, dest);
            msg.vtable = cGOBJTriggerEventMsg_vtable;
            cMessage_dtor(&msg, 0);
        }
    }
    return 0;
}
#undef cGOBJTriggerEventMsg_mName /* merge_units */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef cMessage_dtor /* merge_units */
#undef cElevatorGOBJ_SeekFloor /* merge_units */
static inline void merge_flush_func_00210E70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00210E70 */

/* merge_units: begin func_00211000 */
#pragma push /* merge_units */
/*
 * Matched functions from GameGOBJ.cc (byte-identical with the retail executable).
 * cElevatorGOBJ (lift) script natives and script type registration.
 * "volatile" locals mirror the original stack temporaries.
 */


extern int D_004F54F0;   /* cPathedGOBJ script-type value */
extern int D_004F5540;   /* cElevatorGOBJ script-type value */
extern int cElevatorGOBJ_SOBJClassId;   /* cElevatorGOBJ script-type key */
extern unsigned char cElevatorGOBJ_CloseDoors(cElevatorGOBJ* lift);
extern unsigned char cElevatorGOBJ_OpenDoors(cElevatorGOBJ* lift);
#if 0 /* merge_units */
extern int cElevatorGOBJ_SeekFloor(cElevatorGOBJ* lift, int floor, int a2, int a3);
#endif /* merge_units */
#define cElevatorGOBJ_SeekFloor(a0, a1, a2, a3) (cElevatorGOBJ_SeekFloor((int)(a0), (a1), (a2), (a3))) /* merge_units */

extern int cElevatorGOBJ_ChooseFloor(cElevatorGOBJ* lift);
extern unsigned char cElevatorGOBJ_GetState(cElevatorGOBJ* lift);
extern int cScriptBase_declareMsgUse(int type, int iface);

int Script_cElevatorGOBJ_ChooseFloor(ScriptArg* args) {
    cElevatorGOBJ_ChooseFloor(args[0].p);
    return 0;
}

int Script_cElevatorGOBJ_GetCurrentFloor(ScriptArg* args) {
    volatile int floor = ((cElevatorGOBJ*)args[0].p)->state->index;
    return floor;
}

int Script_cElevatorGOBJ_GetDestFloor(ScriptArg* args) {
    volatile int floor = ((cElevatorGOBJ*)args[0].p)->state->dest;
    return floor;
}

/* Passengers(lift): true when the passenger count is positive. */
int Script_cElevatorGOBJ_Passengers(ScriptArg* args) {
    volatile int any = ((cElevatorGOBJ*)args[0].p)->passengers > 0;
    return any;
}

int Script_cElevatorGOBJ_GetState(ScriptArg* args) {
    return cElevatorGOBJ_GetState(args[0].p);
}

int Script_cElevatorGOBJ_CloseDoors(ScriptArg* args) {
    return cElevatorGOBJ_CloseDoors(args[0].p);
}

int Script_cElevatorGOBJ_OpenDoors(ScriptArg* args) {
    return cElevatorGOBJ_OpenDoors(args[0].p);
}

/* SeekFloor(lift, floor, flag). */
int Script_cElevatorGOBJ_SeekFloor(ScriptArg* args) {
    int loc[1];   /* stack copy of the floor argument (kept for matching) */
    cElevatorGOBJ* lift;
    int flag;
    int floor;

    flag = args[2].i;
    floor = args[1].i;
    *(int*)(char*)loc = floor;
    lift = args[0].p;
    floor = *(int*)(char*)loc;
    cElevatorGOBJ_SeekFloor(lift, floor, (unsigned int)flag != 0, 0);
    return 0;
}

/* Registers the cElevatorGOBJ script type under cPathedGOBJ; accepts cElevatorNotice. */
int cElevatorGOBJ_SOBJ_init(void) {
    cScriptBase_declareParent(cElevatorGOBJ_SOBJClassId, D_004F54F0);
    return cScriptBase_declareMsgUse(cElevatorGOBJ_SOBJClassId, D_004F5610);
}

int cElevatorGOBJ_getSOBJClassId(void) {
    return D_004F5540;
}

int cElevatorGOBJ_ScriptHandleMessage(int a0, int a1) {
    return cScriptInterpreter_CallEvent(gScriptInterpreter, a0, a1);
}

int Script_Mover_SetSpeed(Args* a) {
    union { int i; float f; } u;
    u.i = a->arg1;
    a->obj->speed = u.f;
    return 0;
}
#undef cElevatorGOBJ_SeekFloor /* merge_units */
static inline void merge_flush_func_00211000(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00211000 */

/* merge_units: begin func_002111C0 */
#pragma push /* merge_units */
#include "script_arg.h"

typedef struct MoverGS { char pad[0xDC]; unsigned char busy; } MoverGS;
typedef enum { MOVER_GS_IDLE0, MOVER_GS_IDLE1 } MoverGSState;

/* The enum-typed inline result keeps MW's movz select (a plain int/bool folds to sltu/xori). */
static inline MoverGSState MoverGS_State(MoverGS* m) { return m->busy ? MOVER_GS_IDLE0 : MOVER_GS_IDLE1; }

unsigned char Script_Mover_GetState(ScriptArg* args)
{
    return MoverGS_State((MoverGS*)args[0].p);
}
static inline void merge_flush_func_002111C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002111C0 */

/* merge_units: begin func_002111E0 */
#pragma push /* merge_units */
typedef struct SmSeg { int start; int len; int cur; } SmSeg;
typedef struct SmMover { char pad0[0xCC]; int target; SmSeg* seg; char pad1[8]; unsigned char stopped; } SmMover;
int Script_Mover_Stop(SmMover** args)
{
    SmMover* m = *args;
    if (!m->stopped) {
        m->seg->cur = m->seg->start + m->seg->len;
        m->target = m->seg->start + m->seg->len;
    }
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002111E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002111E0 */

/* merge_units: begin func_00211220 */
#pragma push /* merge_units */
#define STACK_COPY(arr) (*(int*)(arr))
typedef struct PathMsg_f3 { void* vtable; char base[0x20]; int kind; int index; } PathMsg_f3;
typedef struct PathState_f3 { int cur; int dir; int target; } PathState_f3;
typedef struct PathObj_f3 {
    char pad0[0x98]; int count;
    char pad9C[0xCC - 0x9C]; int posCC; PathState_f3* path;
    char padD4[0xDC - 0xD4]; unsigned char bDC; char padDD[3]; int fE0;
} PathObj_f3;
typedef struct PathArgs_f3 { PathObj_f3* obj; int target; } PathArgs_f3;
extern char cPathedNotice_mName[];
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(PathMsg_f3* m, void* type);
#endif /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) (cMessage_ctor_cMessageNameR((void *)(a0), (a1))) /* merge_units */


#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(PathMsg_f3* m, void* target, int immediate);
#endif /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) ((void)QueueMessage_cMessageR_cSystemP_int((void *)(a0), (a1), (a2))) /* merge_units */


#if 0 /* merge_units */
extern void* cMessage_dtor(void* m, short flags);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((a0), (a1))) /* merge_units */


static inline void PathObj_SetPos_f3(int idx, PathObj_f3* o)
{
    PathMsg_f3 msg;
    if (idx >= 0 && idx <= o->count - 1 && o->path->cur != idx) {
        o->fE0 = 0;
        if (o->path->cur < idx) {
            o->path->dir = 1;
        } else {
            o->path->dir = -1;
        }
        o->path->target = idx;
        o->posCC = idx;
        o->bDC = 0;
        cMessage_ctor_cMessageNameR(&msg, cPathedNotice_mName);
        msg.vtable = ((char*)cPathedNotice_vtable);
        msg.kind = 1;
        msg.index = idx;
        QueueMessage_cMessageR_cSystemP_int(&msg, o, 0);
        msg.vtable = ((char*)cPathedNotice_vtable);
        cMessage_dtor(&msg, 0);
    }
}
int PathObj_ScriptSetPos(PathArgs_f3* a)
{
    int idx[1];
    idx[0] = a->target;
    PathObj_SetPos_f3(STACK_COPY(idx), a->obj);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cMessage_dtor /* merge_units */
static inline void merge_flush_func_00211220(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00211220 */

/* merge_units: begin func_00211310 */
#pragma push /* merge_units */
/*
 * Matched functions from GameGOBJ.cc (byte-identical with the retail executable).
 * Pathed object (mover) script natives.
 */


extern int cPathedGOBJ_ResetAndTrigger(Mover* obj);

/* GetPos(mover): current path index (first word of the path state at +0xD0). */
int Script_Mover_GetPos(Args* a) {
    volatile int pos = a->obj->path[0];
    return pos;
}

int PathObj_ScriptResetAndTrigger(Args* a) {
    cPathedGOBJ_ResetAndTrigger(a->obj);
    return 0;
}
static inline void merge_flush_func_00211310(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00211310 */

/* merge_units: begin func_00211350 */
#pragma push /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((a0), (a1))) /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) (cMessage_ctor_cMessageNameR((void *)(a0), (a1))) /* merge_units */
#pragma cplusplus on
struct Obj211350 { char pad0[0xC]; int id; char p10[0xD0]; int fE0; };
struct Msg211350 { void* vtable; char base[0x20]; int f24; int f28; int from; int to; char pad34[4]; };
extern "C" {
#if 0 /* merge_units */
extern char cGOBJTriggerEventMsg_mName[];
#endif /* merge_units */
#define cGOBJTriggerEventMsg_mName ((char*)&cGOBJTriggerEventMsg_mName) /* merge_units */



#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(void* m, void* target, int immediate);
#endif /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) ((void)QueueMessage_cMessageR_cSystemP_int((a0), (a1), (a2))) /* merge_units */


}
static inline int ObjId211350(Obj211350* o) { return o ? o->id : 0; }
#pragma push
#pragma opt_propagation off
extern "C" int PathObj_ScriptTrigger(Obj211350** args) {
    Msg211350 m;
    Msg211350* p = &m;
    Obj211350* self = args[0];
    self->fE0 = 0;
    cMessage_ctor_cMessageNameR(&m, cGOBJTriggerEventMsg_mName);
    m.f24 = 0;
    m.f28 = 0;
    m.vtable = cGOBJTriggerEventMsg_vtable;
    p->to = ObjId211350(0);
    p->from = ObjId211350(0);
    QueueMessage_cMessageR_cSystemP_int(&m, self, 0);
    m.vtable = cGOBJTriggerEventMsg_vtable;
    cMessage_dtor(&m, 0);
    return 0;
}
#pragma pop
#undef cMessage_dtor /* merge_units */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef cGOBJTriggerEventMsg_mName /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
static inline void merge_flush_func_00211350(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00211350 */

/* merge_units: begin func_00211400 */
#pragma push /* merge_units */
/*
 * Matched functions from GameGOBJ.cc (byte-identical with the retail executable).
 * cPathedGOBJ script type registration and accessors.
 */



extern int cPathedGOBJ_SOBJClassId;   /* cPathedGOBJ script-type key */

/* Registers the cPathedGOBJ script type under cGameGOBJ; accepts cPathedNotice. */
int cPathedGOBJ_SOBJ_init(void) {
    cScriptBase_declareParent(cPathedGOBJ_SOBJClassId, cGameGOBJ_SOBJ_classId);
    return cScriptBase_declareMsgUse(cPathedGOBJ_SOBJClassId, D_004F5638);
}

int cPathedGOBJ_getSOBJClassId(void) {
    return D_004F54F0;
}

int cPathedGOBJ_ScriptHandleMessage(int a0, int a1) {
    return cScriptInterpreter_CallEvent(gScriptInterpreter, a0, a1);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00211400(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00211400 */

/* merge_units: begin func_00211470 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on


/* Virtual-call view of cGameGOBJ: only the slots used here are named (vtable offset in comments). */
struct cGameGOBJ {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void Disable(int mode); /* +0x68 */
};

/* Script native: cGameGOBJ::Disable(-1) on args[0]; returns 0. */
extern "C" int Script_cGameGOBJ_Disable(ScriptArg* args)
{
    cGameGOBJ* obj = (cGameGOBJ*)args[0].p;
    obj->Disable(-1);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00211470(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00211470 */

/* merge_units: begin func_002114A0 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg_002114A0 { int i; float f; void* p; unsigned char b; signed char c; } ScriptArg_002114A0;

/* Virtual-call view of cGameGOBJ: only the slots used here are named (vtable offset in comments). */
struct cGameGOBJ_002114A0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual void Enable(int who); /* +0x64 */
};

/* Script native: cGameGOBJ::Enable(-1) on args[0]; returns 0. */
extern "C" int Script_cGameGOBJ_Enable(ScriptArg_002114A0* args)
{
    cGameGOBJ_002114A0* obj = (cGameGOBJ_002114A0*)args[0].p;
    obj->Enable(-1);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002114A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002114A0 */

/* merge_units: begin func_002114D0 */
#pragma push /* merge_units */
/*
 * Matched functions from GameGOBJ.cc (byte-identical with the retail executable).
 * cGameGOBJ script type registration and accessors.
 */


extern int cGameGOBJ_SOBJClassId;   /* cGameGOBJ script-type key */

/* Registers the cGameGOBJ script type under cGOBJ; accepts cGOBJTriggerEventMsg. */
int cGameGOBJ_SOBJ_init(void) {
    int* base;

    base = cGOBJ_SOBJ_getClassId();
    cScriptBase_declareParent(cGameGOBJ_SOBJClassId, *base);
    return cScriptBase_declareMsgUse(cGameGOBJ_SOBJClassId, D_004F55D8);
}

int cGameGOBJ_getSOBJClassId(void) {
    return cGameGOBJ_SOBJ_classId;
}

int cGameGOBJ_ScriptHandleMessage(int a0, int a1) {
    return cScriptInterpreter_CallEvent(gScriptInterpreter, a0, a1);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002114D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002114D0 */

/* merge_units: begin func_00211540 */
#pragma push /* merge_units */
typedef struct Desc00211540 { int a; int b; } Desc00211540;
typedef struct Proto00211540 { int a; char b; } Proto00211540;
extern int NetRegisterMessageStart(void* reg);
extern int cMessage_RegisterFields(Desc00211540* d);
extern int NetMessageField(Desc00211540* d, void* field, int size, int count);
extern int NetRegisterMessage(void* type, int version, void* factory);
extern char cNetLockElevatorMsg_m_uiMsgID[];
extern void cNetLockElevatorMsg_NetLockElevatorMsgCallback(void);
unsigned char cNetLockElevatorMsg_InitNet(void* reg)
{
    Proto00211540 p;
    Desc00211540 d;
    unsigned char ok = 0;
    if (NetRegisterMessageStart(reg) == 0 && cMessage_RegisterFields(&d) != 0 &&
        NetMessageField(&d, &p.a, 4, 1) == 0 &&
        NetMessageField(&d, &p.b, 1, 1) == 0 &&
        NetRegisterMessage(cNetLockElevatorMsg_m_uiMsgID, 2, cNetLockElevatorMsg_NetLockElevatorMsgCallback) == 0)
        ok = 1;
    return ok;
}
static inline void merge_flush_func_00211540(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00211540 */
