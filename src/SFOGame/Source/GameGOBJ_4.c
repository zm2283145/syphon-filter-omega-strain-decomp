/*
 * SFOGame/Source/GameGOBJ: 4 files, 00210780-00210940
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin tGimmeTheElevatorMenu_DeleteCallback */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
extern "C" {
extern unsigned char D_005723C8;
int NetGetObject(void* out);
void* nGobjManager_LookupGOBJ_cObjectIdR(int*);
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
static inline void merge_flush_func_00210780(void) {} /* merge_units */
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
extern void tGimmeTheElevatorMenu_CreationCallback();
extern void tGimmeTheElevatorMenu_UpdateCallback();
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
#undef tGimmeTheElevatorMenu_DeleteCallback /* merge_units */
static inline void merge_flush_func_002107F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002107F0 */

/* merge_units: begin func_00210890 */
#pragma push /* merge_units */
#define SOUND_EVENT_NO_PROTOS
#include "sound_event.h"
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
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
#define NULL 0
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
#define cMessage_dtor(a0, a1) (cMessage_dtor((void *)(a0), (a1))) /* merge_units */
                           
#if 0 /* merge_units */
void* cFileMan_dtor(void*, short);
#endif /* merge_units */
#define cFileMan_dtor(a0, a1) ((int)cFileMan_dtor((void *)(a0), (a1))) /* merge_units */
                            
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
