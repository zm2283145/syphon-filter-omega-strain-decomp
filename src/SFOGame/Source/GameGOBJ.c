/*
 * SFOGame/Source/GameGOBJ: 8 files, 002104B0-00210780
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_002104B0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
#include "message_clone.h"

extern "C" void Event_PackHeader();
extern "C" void cPathedNotice_getSOBJClassId();
extern "C" void* cPathedNotice_dtor(void* self, short deleteFlag);
extern void * const D_004DAE90[];

struct Msg_002104B0 : ClonedMessageBase {
    int a24;
    int a28;
};

#define CLONE_BODY(p, s) p->vtable = ((char*)D_004DAE90); p->a24 = s->a24; p->a28 = s->a28;

DEFINE_MESSAGE_CLONE(cPathedNotice_Clone, Msg_002104B0, 44, D_004A4A48, 75, CLONE_BODY)
void * const D_004DAE90[8] = { (void*)0x0, (void*)0x0, (void*)cPathedNotice_dtor, (void*)cPathedNotice_Clone, (void*)Event_PackHeader, (void*)cPathedNotice_getSOBJClassId, (void*)0x0, (void*)0x0 };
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
        ((VtableObject*)self)->vtable = (void*)D_004DAE90;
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
#define LOCALID_(X) { int ld_a = D_005721A8; /* read before the flag test: retail loads it ahead of the branch */ if (g_IsMultiplayer) { if (D_00494178 == -1) NetGetMyClientIndex(&D_00494178, ld_a); X = D_00494178; } else X = 0; }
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
extern int D_00494178;
extern int D_005721A8;
extern unsigned char g_IsMultiplayer;
extern unsigned char D_005723C8;

#pragma push
#pragma opt_common_subs off
#pragma opt_propagation off
void tGimmeTheElevatorMenu_UpdateCallback(void) {
    struct { char pad[4]; int f14; char* f18; } sl;
    int temp_v0;
    int var_a1;
    char* o;

    if (D_005723C8 == 0) {
        D_005723C8 = 1;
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
    D_005723C8 = 0;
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

    if (D_005723C8 == 0) {
        D_005723C8 = 1;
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
    D_005723C8 = 0;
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
    Guard210780() { if (!D_005723C8) D_005723C8 = 1; }
    __declspec(weak) __declspec(GUARD_DTOR) ~Guard210780() { D_005723C8 = 0; }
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
extern char g_Game[];
extern char D_004DADF0[];
extern void cStopSoundMsg_ctor_cSndFxR_cGOBJP(SoundEvent* ev, void* src, void* voice);

int Script_cSoundGOBJ_KillSnd(void** arg0) {
    SoundEvent ev;
    char* o = *arg0;
    char* v;
    if (F_(o, 0x1F2, unsigned char)) v = o;
    else if (g_LocalPlayer) v = 0;
    else v = o;
    cStopSoundMsg_ctor_cSndFxR_cGOBJP(&ev, o + 0x60, v);
    QueueMessage_cMessageR_cSystemP_int(&ev, g_Game, 1);
    ev.vtable = D_004DADF0;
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
extern char g_Game;
#endif /* merge_units */
#define g_Game (*(char*)&g_Game) /* merge_units */


extern char func_001C6700;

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
        if (&func_001C6700 == NULL) {
            sl.f30[0] = 1;
        }
        QueueMessage_cMessageR_cSystemP_int(sl.f10, &g_Game, 1);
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
#undef g_Game /* merge_units */
static inline void merge_flush_func_00210940(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00210940 */
