/*
 * SFOGame/Source/gameSound: 60 files, 001C61A0-001C6C50
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin cPauseMusicCB_dtor */
#pragma push /* merge_units */
#include "types.h"
#pragma push
#pragma cplusplus on
#include "vt8_chain_dtor.h"
#pragma pop

#pragma cplusplus on
extern "C" {
extern "C" void cCBData_IsReferencing();
#if 0 /* merge_units */
extern "C" void cPauseMusicCB_Call();
#endif /* merge_units */
struct S1C80B0; /* merge_units */
void cPauseMusicCB_Call(S1C80B0* s); /* merge_units */
namespace mu_cPauseMusicCB_dtor { extern "C" void cPauseMusicCB_Call(); } /* merge_units */
#define cPauseMusicCB_Call mu_cPauseMusicCB_dtor::cPauseMusicCB_Call /* merge_units */

extern void * const D_004DAC30[];
extern char cCBData_vtable[];
}
extern "C" Vt8Object* cPauseMusicCB_dtor(Vt8Object* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)D_004DAC30);
        if (self)
            self->vtable = cCBData_vtable;
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const D_004DAC30[8] = { (void*)0x0, (void*)0x0, (void*)cPauseMusicCB_dtor, (void*)cCBData_IsReferencing, (void*)cPauseMusicCB_Call, (void*)0x0, (void*)0x0, (void*)0x0 };
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001C61A0(void) {}
#undef cPauseMusicCB_Call /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cPauseMusicCB_dtor */

/* merge_units: begin func_001C6200 */
#pragma push /* merge_units */
#define AND &&
typedef struct Msg_1C6200 { void* vt; char pad04[0x1C]; signed char kind; char pad21[3]; int w24; signed char b28; char pad29[3]; int key0; int key1; } Msg_1C6200;
extern unsigned char cDME_m_bIsMultiplayer;
#if 0 /* merge_units */
extern void* g_Hud;
#endif /* merge_units */
extern char g_Hud []; /* merge_units */
#define g_Hud (*(void **)&g_Hud) /* merge_units */

extern char D_0049F490[];
extern char cNetLabelMsg_m_Name[];
extern char cNetLabelMsg_vtable[];
extern void cHud_AddPDAQuip(void* hud, char* a, char* b);
extern void* nGlobalization_GetString_charP(char* key);
extern void cHud_Message(void* hud, void* text);
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(void* m, void* type);
#endif /* merge_units */
int cMessage_ctor_cMessageNameR(void* msg, void* type); /* merge_units */





extern int nGlobalization_GetStringIndex(const char* s);
extern void cNetObj_SendMessage_int_cMessageR_int_int(int a, void* m, int b, int c);




extern void* cMessage_dtor(void* m, short f);


/* add a PDA quip (name, text); broadcast it unless silent */

#pragma opt_propagation off
void nGameSound_AddPDAQuip(char* name, char* text0, int silent)
{ extern void cMessage_ctor_cMessageNameR(void* m, void* type); /* merge_units */
    
    if (name) {
        char* text = (!text0 || !*text0) ? D_0049F490 : text0;
        cHud_AddPDAQuip(g_Hud, name, text);
        {
            void* hud = g_Hud;
            cHud_Message(hud, nGlobalization_GetString_charP(D_0049F490));
        }
        if (!silent AND cDME_m_bIsMultiplayer) {
            Msg_1C6200 m;
            Msg_1C6200* p = &m;
            cMessage_ctor_cMessageNameR(p, cNetLabelMsg_m_Name);
            m.w24 = 0;
            m.vt = cNetLabelMsg_vtable;
            m.b28 = 2;
            p->key0 = name ? nGlobalization_GetStringIndex(name) : -1;
            p->key1 = text ? nGlobalization_GetStringIndex(text) : -1;
            m.kind = 4;
            cNetObj_SendMessage_int_cMessageR_int_int(0, &m, -1, -1);
            m.vt = cNetLabelMsg_vtable;
            cMessage_dtor(&m, 0);
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef g_Hud /* merge_units */
static inline void merge_flush_func_001C6200(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C6200 */

/* merge_units: begin func_001C6350 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_base_dtor.h"
DEFINE_VTABLE_BASE_DTOR(cNetLabelMsg_dtor, cNetLabelMsg_vtable, cMessage_dtor)
static inline void merge_flush_func_001C6350(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C6350 */

/* merge_units: begin func_001C63B0 */
#pragma push /* merge_units */
#define g_Hud (*(void **)&g_Hud) /* merge_units */
typedef union ScriptArg_1C63B0 { int i; char* s; } ScriptArg_1C63B0;
typedef struct Msg_1C63B0 { void* vt; char pad04[0x1C]; signed char kind; char pad21[3]; int w24; signed char b28; char pad29[3]; int key0; int key1; } Msg_1C63B0;
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(void* m, void* type);
#endif /* merge_units */





/* script: add a PDA quip (name, text) and broadcast it when networked */
int Script_AddPDAQuip_2(ScriptArg_1C63B0* args)
{ extern void cMessage_ctor_cMessageNameR(void* m, void* type); /* merge_units */
    char* b[1];
    char* a[1];
    char* text;
    char* name;
    b[0] = args[1].s;
    a[0] = args[0].s;
    name = *(char**)a;
    text = *(char**)b;
    if (name) {
        text = (!text || !*text) ? D_0049F490 : text;
        cHud_AddPDAQuip(g_Hud, name, text);
        {
            void* hud = g_Hud;
            cHud_Message(hud, nGlobalization_GetString_charP(D_0049F490));
        }
        if (cDME_m_bIsMultiplayer) {
            Msg_1C63B0 m;
            Msg_1C63B0* p = &m;
            cMessage_ctor_cMessageNameR(p, cNetLabelMsg_m_Name);
            m.w24 = 0;
            m.vt = cNetLabelMsg_vtable;
            m.b28 = 2;
            p->key0 = name ? nGlobalization_GetStringIndex(name) : -1;
            p->key1 = text ? nGlobalization_GetStringIndex(text) : -1;
            m.kind = 4;
            cNetObj_SendMessage_int_cMessageR_int_int(0, &m, -1, -1);
            m.vt = cNetLabelMsg_vtable;
            cMessage_dtor(&m, 0);
        }
    }
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef g_Hud /* merge_units */
static inline void merge_flush_func_001C63B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C63B0 */

/* merge_units: begin func_001C6500 */
#pragma push /* merge_units */
#define g_Hud (*(void **)&g_Hud) /* merge_units */
/* retail keeps the dead skeleton of (t && *t) ? t : D with t propagated to $zero: opt_dead_code off */

/* script: add a PDA quip (name, text) and broadcast it when networked */
#pragma opt_dead_code off
int Script_AddPDAQuip(ScriptArg_1C63B0* args)
{
    char* a[1];
    char* text;
    char* name;
    a[0] = args[0].s;
    name = *(char**)a;
    if (name) {
        { char* t0 = 0; text = (t0 && *t0) ? t0 : D_0049F490; }
        cHud_AddPDAQuip(g_Hud, name, text);
        {
            void* hud = g_Hud;
            cHud_Message(hud, nGlobalization_GetString_charP(D_0049F490));
        }
        if (cDME_m_bIsMultiplayer) {
            Msg_1C63B0 m;
            Msg_1C63B0* p = &m;
            cMessage_ctor_cMessageNameR(p, cNetLabelMsg_m_Name);
            m.w24 = 0;
            m.vt = cNetLabelMsg_vtable;
            m.b28 = 2;
            p->key0 = name ? nGlobalization_GetStringIndex(name) : -1;
            p->key1 = text ? nGlobalization_GetStringIndex(text) : -1;
            m.kind = 4;
            cNetObj_SendMessage_int_cMessageR_int_int(0, &m, -1, -1);
            m.vt = cNetLabelMsg_vtable;
            cMessage_dtor(&m, 0);
        }
    }
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef g_Hud /* merge_units */
static inline void merge_flush_func_001C6500(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C6500 */

/* merge_units: begin func_001C6650 */
#pragma push /* merge_units */
int QueueMessage_cMessageR_cSystemP_int(void* message, void* target, int flags);
int cStopSoundMsg_ctor_cSndFxR_bool(void*, void*, int);
struct SoundActionA210;
struct VoiceA210;
extern struct SoundActionA210* cSndFx_ctor_int_charP_cGOBJP_int(struct SoundActionA210* p, int type, const char* name, struct VoiceA210* voice, int x180);
void* cMessage_dtor(void*, short);



void* cFileMan_dtor(void*, short);
extern char nMSGGAME_cStopSoundMsg_vtable[];
extern char gGameSystem[];
extern unsigned char gameSound_MultiplayerFlag_1C6700(void);
typedef struct A2C4 { int w[43]; } A2C4; typedef struct A228 { int w[39]; } A228; typedef struct A1E0 { int w[18]; } A1E0; typedef struct A124 { int w[47]; } A124; typedef struct A88 { int w[39]; } A88; typedef struct A10 { void* vt; int w[29]; } A10;
/* stop all quips: broadcast a stop sound event; the message objects share one
 * stack block (4-byte aligned layout) */
#pragma push
#pragma opt_common_subs off
void nGameSound_StopAllQuips(int unused) {
    struct { A10 sp10; A88 sp88; A124 sp124; A1E0 sp1E0; A228 sp228; A2C4 sp2C4; } L;
    if (&gameSound_MultiplayerFlag_1C6700 != 0) {
        cSndFx_ctor_int_charP_cGOBJP_int((struct SoundActionA210*)&L.sp1E0, 4, "", 0, 0);
        cStopSoundMsg_ctor_cSndFxR_bool(&L.sp10, &L.sp1E0, 0);
        QueueMessage_cMessageR_cSystemP_int(&L.sp10, gGameSystem, 0);
        L.sp10.vt = nMSGGAME_cStopSoundMsg_vtable;
        cFileMan_dtor(&L.sp124, -1);
        cFileMan_dtor(&L.sp88, -1);
        cMessage_dtor(&L.sp10, 0);
        cFileMan_dtor(&L.sp2C4, -1);
        cFileMan_dtor(&L.sp228, -1);
    }
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001C6650(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C6650 */

/* merge_units: begin func_001C6700 */
#pragma push /* merge_units */
extern unsigned char cDME_m_bIsHost;
unsigned char gameSound_MultiplayerFlag_1C6700(void) { if (cDME_m_bIsMultiplayer) return cDME_m_bIsHost; return 1; }
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001C6700(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C6700 */

/* merge_units: begin func_001C6720 */
#pragma push /* merge_units */
typedef struct SoundRequest_001C6720 {
    char pad000[0x48];
    char partA[0x9C];   /* 0x048 */
    char partB[0xAC];   /* 0x0E4 */
} SoundRequest_001C6720; /* size 0x190 */

typedef struct SoundMsg {
    void* vtbl;
    char pad004[0x74];
    char partA[0x9C];   /* 0x078 */
    char partB[0xAC];   /* 0x114 */
} SoundMsg; /* size 0x1C0 */
extern char nMSGGAME_cPlaySoundMsg_vtable[];


#if 0 /* merge_units */
extern void SoundMsg_WrapAction(SoundMsg* msg, SoundRequest_001C6720* req);
#endif /* merge_units */
void SoundMsg_WrapAction(void*, void*); /* merge_units */


extern int QueueMessage_cMessageR_cSystemP_int(void* message, void* target, int flags);


extern void* cFileMan_dtor(void* part, short flags);


extern void* cMessage_dtor(void* msg, short flags);



/* Builds a quip sound request and broadcasts it as a sound message. */
void nGameSound_PlayQuip_charP_cGOBJP_int(int a, int b, int c) { extern void SoundMsg_WrapAction(SoundMsg* msg, SoundRequest_001C6720* req); /* merge_units */
    SoundRequest_001C6720 req;
    SoundMsg msg;
    cSndFx_ctor_int_charP_cGOBJP_int((struct SoundActionA210*)&req, 4, (const char*)a, (struct VoiceA210*)b, c);
    SoundMsg_WrapAction(&msg, &req);
    QueueMessage_cMessageR_cSystemP_int(&msg, gGameSystem, 0);
    msg.vtbl = nMSGGAME_cPlaySoundMsg_vtable;
    cFileMan_dtor(msg.partB, -1);
    cFileMan_dtor(msg.partA, -1);
    cMessage_dtor(&msg, 0);
    cFileMan_dtor(req.partB, -1);
    cFileMan_dtor(req.partA, -1);
}
static inline void merge_flush_func_001C6720(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C6720 */

/* merge_units: begin func_001C67C0 */
#pragma push /* merge_units */
#include "region.h"
#include "vslot_pad.h"
#pragma push
#pragma cplusplus on
#define SOUND_EVENT_NO_PROTOS
#define cMessage_ctor_cMessageNameR cMessage_ctor_cMessageNameR__mu_func_001C67C0 /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int QueueMessage_cMessageR_cSystemP_int__mu_func_001C67C0 /* merge_units */
#define cSndFx_ctor_int_charP_cGOBJP_int cSndFx_ctor_int_charP_cGOBJP_int__mu_func_001C67C0 /* merge_units */
#define cStopSoundMsg_ctor_cSndFxR_bool cStopSoundMsg_ctor_cSndFxR_bool__mu_func_001C67C0 /* merge_units */
#include "sound_event.h"
#undef cMessage_ctor_cMessageNameR /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) ((void)cMessage_ctor_cMessageNameR((a0), (a1))) /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) ((void)QueueMessage_cMessageR_cSystemP_int((a0), (a1), (a2))) /* merge_units */
#undef cSndFx_ctor_int_charP_cGOBJP_int /* merge_units */
#define cSndFx_ctor_int_charP_cGOBJP_int(a0, a1, a2, a3, a4) ((void)cSndFx_ctor_int_charP_cGOBJP_int((struct SoundActionA210 *)(a0), (a1), (a2), (struct VoiceA210 *)(a3), (a4))) /* merge_units */
#undef cStopSoundMsg_ctor_cSndFxR_bool /* merge_units */
#define cStopSoundMsg_ctor_cSndFxR_bool(a0, a1, a2) ((void)cStopSoundMsg_ctor_cSndFxR_bool((a0), (a1), (a2))) /* merge_units */
#undef SOUND_EVENT_NO_PROTOS
#pragma pop

typedef struct E2SoundReq { char pad[0x48]; char a[0x9C]; char b[0xA2]; unsigned char play; char pad2[9]; } E2SoundReq;
typedef struct E2SoundMsg { void* vtbl; char pad[0x74]; char a[0x9C]; char b[0xAC]; } E2SoundMsg;

#if REGION_PAL
extern int String_CompareNoCase(const char* s1, const char* s2);
extern char D_pal_004A6670[]; /* "3_3_3" */
#endif
#if 0 /* merge_units */
extern void SoundMsg_WrapAction(E2SoundMsg*, E2SoundReq*);
#endif /* merge_units */



extern void* cFileMan_dtor(void*, short);

extern void* cMessage_dtor(void*, short);


void Voice_PlayQuip(char* name, int arg, int flags) { extern void SoundMsg_WrapAction(E2SoundMsg*, E2SoundReq*); /* merge_units */
    E2SoundReq req;
    E2SoundMsg msg;
    int ok;
#if REGION_PAL
    if (name == 0 || *name == 0) return;
    if (String_CompareNoCase(name, D_pal_004A6670) == 0) return;
#else
    if (name == 0 || *name == 0) return;
#endif
    cSndFx_ctor_int_charP_cGOBJP_int((struct SoundActionA210*)&req, 4, name, 0, arg);
    req.play = 1;
    ok = cDME_m_bIsMultiplayer ? cDME_m_bIsHost : 1;
    if (ok) {
        SoundMsg_WrapAction(&msg, &req);
        QueueMessage_cMessageR_cSystemP_int(&msg, gGameSystem, 0);
        msg.vtbl = nMSGGAME_cPlaySoundMsg_vtable;
        cFileMan_dtor(msg.b, -1);
        cFileMan_dtor(msg.a, -1);
        cMessage_dtor(&msg, 0);
    }
    cFileMan_dtor(req.b, -1);
    cFileMan_dtor(req.a, -1);
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cSndFx_ctor_int_charP_cGOBJP_int /* merge_units */
#undef cStopSoundMsg_ctor_cSndFxR_bool /* merge_units */
static inline void merge_flush_func_001C67C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C67C0 */

/* merge_units: begin func_001C6890 */
#pragma push /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) ((void)QueueMessage_cMessageR_cSystemP_int((a0), (a1), (a2))) /* merge_units */
#define cSndFx_ctor_int_charP_cGOBJP_int(a0, a1, a2, a3, a4) ((void)cSndFx_ctor_int_charP_cGOBJP_int((struct SoundActionA210 *)(a0), (a1), (a2), (struct VoiceA210 *)(a3), (a4))) /* merge_units */
#define cStopSoundMsg_ctor_cSndFxR_bool(a0, a1, a2) ((void)cStopSoundMsg_ctor_cSndFxR_bool((a0), (a1), (a2))) /* merge_units */
#pragma cplusplus on
struct Ctl_6890 { VPAD16(a) VPAD2(b) VPAD1(c) virtual unsigned char IsPlayer(); };
struct Hum_6890 { char pad[0xC]; unsigned int flags; char pad10[4]; unsigned char b14; char pad15[0x43]; Ctl_6890* ctl; };
extern "C" {
void cNetObj_SendMessage_int_cMessageR_int_int(int, void*, int, int);
#if 0 /* merge_units */
void nGameSound_StopMusic(const char* name, Hum_6890* h);
#endif /* merge_units */
int nGameSound_StopMusic(const char* name, Hum_6890* h); /* merge_units */

}
static inline unsigned char IsPlayer_6890(Hum_6890* h) { unsigned char r = 0; if (h->ctl && h->ctl->IsPlayer()) r = 1; return r; }
static inline int LocalId_6890(Hum_6890* h) { int id; if (cDME_m_bIsMultiplayer) { if (IsPlayer_6890(h)) id = ((h->flags & 0x7F000000) >> 24) - 1; else id = -1; } else id = 0; return id; }
extern "C" int nGameSound_StopMusic(const char* name, Hum_6890* h)
{
    SoundEvent ev;
    SoundRequest req;
    cSndFx_ctor_int_charP_cGOBJP_int((struct SoundActionA210*)&req, 5, name, 0, 0);
    cStopSoundMsg_ctor_cSndFxR_bool(&ev, &req, 1);
    cFileMan_dtor(&req.b, -1);
    cFileMan_dtor(&req.a, -1);
    if (cDME_m_bIsMultiplayer) {
        if (h->b14) {
            ev.kind = 1;
            QueueMessage_cMessageR_cSystemP_int(&ev, gGameSystem, 0);
        } else {
            cNetObj_SendMessage_int_cMessageR_int_int(0, &ev, 0, LocalId_6890(h));
        }
    } else {
        QueueMessage_cMessageR_cSystemP_int(&ev, gGameSystem, 0);
    }
    ev.vtable = nMSGGAME_cStopSoundMsg_vtable;
    cFileMan_dtor(&ev.req.b, -1);
    cFileMan_dtor(&ev.req.a, -1);
    cMessage_dtor(&ev, 0);
}
/* merge_units: generate this block's code under its own pragmas */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cSndFx_ctor_int_charP_cGOBJP_int /* merge_units */
#undef cStopSoundMsg_ctor_cSndFxR_bool /* merge_units */
static inline void merge_flush_func_001C6890(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C6890 */

/* merge_units: begin func_001C6A00 */
#pragma push /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) ((void)QueueMessage_cMessageR_cSystemP_int((a0), (a1), (a2))) /* merge_units */
#define cSndFx_ctor_int_charP_cGOBJP_int(a0, a1, a2, a3, a4) ((void)cSndFx_ctor_int_charP_cGOBJP_int((struct SoundActionA210 *)(a0), (a1), (a2), (struct VoiceA210 *)(a3), (a4))) /* merge_units */
#pragma cplusplus on

extern "C" {
extern char D_004DAE30[];
void EffectMsg_WrapRequest(void*, void*);
#if 0 /* merge_units */
void nGameSound_PlayMusic(const char* name, Hum_6890* h);
#endif /* merge_units */
int nGameSound_PlayMusic(const char* name, Hum_6890* h); /* merge_units */

}
extern "C" int nGameSound_PlayMusic(const char* name, Hum_6890* h)
{
    SoundEventP ev;
    SoundRequest req;
    cSndFx_ctor_int_charP_cGOBJP_int((struct SoundActionA210*)&req, 5, name, 0, 0);
    EffectMsg_WrapRequest(&ev, &req);
    cFileMan_dtor(&req.b, -1);
    cFileMan_dtor(&req.a, -1);
    if (cDME_m_bIsMultiplayer) {
        if (h->b14) {
            ev.kind = 1;
            QueueMessage_cMessageR_cSystemP_int(&ev, gGameSystem, 0);
        } else {
            cNetObj_SendMessage_int_cMessageR_int_int(0, &ev, 0, LocalId_6890(h));
        }
    } else {
        QueueMessage_cMessageR_cSystemP_int(&ev, gGameSystem, 0);
    }
    ev.vtable = D_004DAE30;
    cFileMan_dtor(&ev.req.b, -1);
    cFileMan_dtor(&ev.req.a, -1);
    cMessage_dtor(&ev, 0);
}
/* merge_units: generate this block's code under its own pragmas */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cSndFx_ctor_int_charP_cGOBJP_int /* merge_units */
static inline void merge_flush_func_001C6A00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C6A00 */

/* merge_units: begin func_001C6B70 */
#pragma push /* merge_units */
/* Sound command payload built on the stack. */
typedef struct SndCmd {
    char pad00[0x48];
    char partA[0x9C];           /* 0x48 */
    char partB[0xAC];           /* 0xE4, size 0x190 */
} SndCmd;

/* Event message built on the stack (C++ object with inlined destructor). */
typedef struct EventMsg {
    void* vtable;
    char pad04[0x1C];
    unsigned char immediate;    /* 0x20 */
    char pad21[0x57];
    char partA[0x9C];           /* 0x78 */
    char partB[0xBC];           /* 0x114 */
} EventMsg;

#if 0 /* merge_units */
extern int gGameSystem;
#endif /* merge_units */
extern char gGameSystem []; /* merge_units */
#define gGameSystem (*(int*)&gGameSystem) /* merge_units */



#if 0 /* merge_units */
extern int nMSGGAME_cStopSoundMsg_vtable;
#endif /* merge_units */
extern char nMSGGAME_cStopSoundMsg_vtable []; /* merge_units */
#define nMSGGAME_cStopSoundMsg_vtable (*(int*)&nMSGGAME_cStopSoundMsg_vtable) /* merge_units */



#if 0 /* merge_units */
extern void cStopSoundMsg_ctor_cSndFxR_bool(EventMsg*, void*, int);
#endif /* merge_units */



static inline int Snd_Allowed(void) { return cDME_m_bIsMultiplayer ? cDME_m_bIsHost : 1; }
int nGameSound_StopSnd_eSndBank_charP_cGOBJP(int channel, int id, int obj) { extern void cStopSoundMsg_ctor_cSndFxR_bool(EventMsg*, void*, int); /* merge_units */
    EventMsg msg;
    SndCmd cmd;
    cSndFx_ctor_int_charP_cGOBJP_int((struct SoundActionA210*)&cmd, (signed char)channel, (const char*)id, (struct VoiceA210*)obj, 0);
    cStopSoundMsg_ctor_cSndFxR_bool(&msg, &cmd, 0);
    cFileMan_dtor(cmd.partB, -1);
    cFileMan_dtor(cmd.partA, -1);
    if (!cDME_m_bIsMultiplayer || !Snd_Allowed()) msg.immediate = 1;
    QueueMessage_cMessageR_cSystemP_int(&msg, &gGameSystem, 0);
    msg.vtable = &nMSGGAME_cStopSoundMsg_vtable;
    cFileMan_dtor(msg.partB, -1);
    cFileMan_dtor(msg.partA, -1);
    cMessage_dtor(&msg, 0);
}
/* merge_units: generate this block's code under its own pragmas */
#undef gGameSystem /* merge_units */
#undef nMSGGAME_cStopSoundMsg_vtable /* merge_units */
static inline void merge_flush_func_001C6B70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C6B70 */

/* merge_units: begin func_001C6C50 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern int gGameSystem;
#endif /* merge_units */
#define gGameSystem (*(int*)&gGameSystem) /* merge_units */



#if 0 /* merge_units */
extern int nMSGGAME_cStopSoundMsg_vtable;
#endif /* merge_units */
#define nMSGGAME_cStopSoundMsg_vtable (*(int*)&nMSGGAME_cStopSoundMsg_vtable) /* merge_units */

struct SoundActionA210;
struct VoiceA210;


#if 0 /* merge_units */
extern void cStopSoundMsg_ctor_cSndFxR_bool(EventMsg*, void*, int);
#endif /* merge_units */


/* Global: StopSnd(channel, id) - broadcasts a stop-sound event. */
int nGameSound_StopSnd_eSndBank_charP(int channel, int id) { extern void cStopSoundMsg_ctor_cSndFxR_bool(EventMsg*, void*, int); /* merge_units */
    EventMsg msg;
    SndCmd cmd;
    cSndFx_ctor_int_charP_cGOBJP_int((struct SoundActionA210*)&cmd, (signed char)channel, (const char*)id, 0, 0);
    cStopSoundMsg_ctor_cSndFxR_bool(&msg, &cmd, 0);
    cFileMan_dtor(cmd.partB, -1);
    cFileMan_dtor(cmd.partA, -1);
    msg.immediate = 1;
    QueueMessage_cMessageR_cSystemP_int(&msg, &gGameSystem, 0);
    msg.vtable = &nMSGGAME_cStopSoundMsg_vtable;
    cFileMan_dtor(msg.partB, -1);
    cFileMan_dtor(msg.partA, -1);
    cMessage_dtor(&msg, 0);
}
#undef gGameSystem /* merge_units */
#undef nMSGGAME_cStopSoundMsg_vtable /* merge_units */
static inline void merge_flush_func_001C6C50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C6C50 */

/* merge_units: begin func_001C6D00 */
#pragma push /* merge_units */
typedef struct SndReq {
    char pad000[0x48];
    char partA[0x9C];
    char partB[0xAC];
} SndReq;

typedef struct SndMsg {
    void* vtbl;
    char pad004[0x1C];
    unsigned char immediate;
    char pad021[0x57];
    char partA[0x9C];
    char partB[0xAC];
} __attribute__((aligned(16))) SndMsg;


#if 0 /* merge_units */
extern void SoundMsg_WrapAction(SndMsg* msg, SndReq* req);
#endif /* merge_units */


#if 0 /* merge_units */
extern void EffectMsg_WrapRequest(SndMsg* msg, SndReq* req);
#endif /* merge_units */


int Global_PlaySnd_2(int channel, int a, int b) { extern void SoundMsg_WrapAction(SndMsg* msg, SndReq* req); extern void EffectMsg_WrapRequest(SndMsg* msg, SndReq* req); /* merge_units */
    SndMsg msg1;
    SndMsg msg2;
    SndReq req1;
    SndReq req2;
    if ((signed char)channel == 4) {
        cSndFx_ctor_int_charP_cGOBJP_int((struct SoundActionA210*)&req1, (signed char)channel, (const char*)a, (struct VoiceA210*)b, 0);
        SoundMsg_WrapAction(&msg1, &req1);
        cFileMan_dtor(req1.partB, -1);
        cFileMan_dtor(req1.partA, -1);
        if (!cDME_m_bIsMultiplayer || !Snd_Allowed()) msg1.immediate = 1;
        QueueMessage_cMessageR_cSystemP_int(&msg1, gGameSystem, 0);
        msg1.vtbl = nMSGGAME_cPlaySoundMsg_vtable;
        cFileMan_dtor(msg1.partB, -1);
        cFileMan_dtor(msg1.partA, -1);
        cMessage_dtor(&msg1, 0);
    } else {
        cSndFx_ctor_int_charP_cGOBJP_int((struct SoundActionA210*)&req2, (signed char)channel, (const char*)a, (struct VoiceA210*)b, 0);
        EffectMsg_WrapRequest(&msg2, &req2);
        cFileMan_dtor(req2.partB, -1);
        cFileMan_dtor(req2.partA, -1);
        if (!cDME_m_bIsMultiplayer || !Snd_Allowed()) msg2.immediate = 1;
        QueueMessage_cMessageR_cSystemP_int(&msg2, gGameSystem, 0);
        msg2.vtbl = D_004DAE30;
        cFileMan_dtor(msg2.partB, -1);
        cFileMan_dtor(msg2.partA, -1);
        cMessage_dtor(&msg2, 0);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001C6D00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C6D00 */

/* merge_units: begin func_001C6EA0 */
#pragma push /* merge_units */
int Global_PlaySnd(int chan, int a) {
    signed char channel = chan;
    SndMsg msg1;
    SndMsg msg3;
    SndReq req1;
    SndReq req2;
    SndMsg msg2;
    SndReq req3;
    SndReq req4;
    SndMsg msg4;
    if (channel == 4) {
        cSndFx_ctor_int_charP_cGOBJP_int((struct SoundActionA210*)&req1, channel, (const char*)a, 0, 0);
        SoundMsg_WrapAction(&msg1, &req1);
        cFileMan_dtor(req1.partB, -1);
        cFileMan_dtor(req1.partA, -1);
        msg1.immediate = 1;
        cSndFx_ctor_int_charP_cGOBJP_int((struct SoundActionA210*)&req2, channel, (const char*)a, 0, 0);
        SoundMsg_WrapAction(&msg2, &req2);
        QueueMessage_cMessageR_cSystemP_int(&msg2, gGameSystem, 0);
        msg2.vtbl = nMSGGAME_cPlaySoundMsg_vtable;
        cFileMan_dtor(msg2.partB, -1);
        cFileMan_dtor(msg2.partA, -1);
        cMessage_dtor(&msg2, 0);
        cFileMan_dtor(req2.partB, -1);
        cFileMan_dtor(req2.partA, -1);
        msg1.vtbl = nMSGGAME_cPlaySoundMsg_vtable;
        cFileMan_dtor(msg1.partB, -1);
        cFileMan_dtor(msg1.partA, -1);
        cMessage_dtor(&msg1, 0);
    } else {
        cSndFx_ctor_int_charP_cGOBJP_int((struct SoundActionA210*)&req3, channel, (const char*)a, 0, 0);
        EffectMsg_WrapRequest(&msg3, &req3);
        cFileMan_dtor(req3.partB, -1);
        cFileMan_dtor(req3.partA, -1);
        msg3.immediate = 1;
        cSndFx_ctor_int_charP_cGOBJP_int((struct SoundActionA210*)&req4, channel, (const char*)a, 0, 0);
        EffectMsg_WrapRequest(&msg4, &req4);
        QueueMessage_cMessageR_cSystemP_int(&msg4, gGameSystem, 0);
        msg4.vtbl = D_004DAE30;
        cFileMan_dtor(msg4.partB, -1);
        cFileMan_dtor(msg4.partA, -1);
        cMessage_dtor(&msg4, 0);
        cFileMan_dtor(req4.partB, -1);
        cFileMan_dtor(req4.partA, -1);
        msg3.vtbl = D_004DAE30;
        cFileMan_dtor(msg3.partB, -1);
        cFileMan_dtor(msg3.partA, -1);
        cMessage_dtor(&msg3, 0);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001C6EA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C6EA0 */

/* merge_units: begin func_001C70D0 */
#pragma push /* merge_units */
#include "gameSound_types.h"

/*
 * Matched functions (byte-identical with the retail executable).
 * SetReverb script native.
 */


#if 0 /* merge_units */
extern void snd_SetReverbDepth(int unk0, int level1, int level2);
#endif /* merge_units */
int snd_SetReverbDepth(int, int, int); /* merge_units */



/* SetReverb(level): passes the level in both value slots. */
int Script_SetReverb(SoundScriptArg* args) { extern void snd_SetReverbDepth(int unk0, int level1, int level2); /* merge_units */
    volatile int arg = args[0].i; /* original stack temporary */
    int level = arg;
    snd_SetReverbDepth(1, level, level);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001C70D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C70D0 */

/* merge_units: begin func_001C7100 */
#pragma push /* merge_units */
extern void nGameSound_StopAllQuips(int);

/* Script native: stops all quips. */
int Script_StopAllQuips(void) {
    nGameSound_StopAllQuips(0);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001C7100(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C7100 */

/* merge_units: begin func_001C7120 */
#pragma push /* merge_units */
#pragma global_optimizer off
extern int cGOBJ_SOBJ_convert(void* p);
extern void nGameSound_PlayQuip_charP_cGOBJP_int(int a, int b, int c);
static inline void d6_quip(int c, void* o, int a) { int id = cGOBJ_SOBJ_convert(o); nGameSound_PlayQuip_charP_cGOBJP_int(a, id, c); }
int Script_PlayQuip_2(int* args)
{
    int a[1];
    int c[1];
    c[0] = args[2];
    a[0] = args[0];
    d6_quip(*(int*)c, (void*)args[1], *(int*)a);
    return 0;
}
static inline void merge_flush_func_001C7120(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C7120 */

/* merge_units: begin func_001C7180 */
#pragma push /* merge_units */
#include "scriptUtils_types.h"

extern void Voice_PlayQuip(char* name, int arg, int flags);


/* Script native: PlayQuip(speaker, quip).
 * volatile mirrors the original stack temporaries. */
int Script_PlayQuip(ScriptArg* args) {
    volatile int speakerSlot;
    volatile int quipSlot;
    int speaker;
    int quip;

    quipSlot = args[1].i;
    speaker = args[0].i;
    quip = quipSlot;
    speakerSlot = speaker;
    Voice_PlayQuip((char*)speakerSlot, quip, 0);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001C7180(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C7180 */

/* merge_units: begin func_001C71C0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Music and sound-effect script natives. The first sound argument is a
 * signed byte (group) whose meaning is not known yet.
 */


#if 0 /* merge_units */
extern int cGOBJ_SOBJ_convert(int handle);
#endif /* merge_units */



#if 0 /* merge_units */
extern int nGameSound_PlayMusic(int music, int object);
#endif /* merge_units */

extern int Global_PlaySnd(int group, int sound);

extern int Global_PlaySnd_2(int group, int sound, int object);

#if 0 /* merge_units */
extern int nGameSound_StopMusic(int music, int object);
#endif /* merge_units */

extern int nGameSound_StopSnd_eSndBank_charP(int group, int sound);

extern int nGameSound_StopSnd_eSndBank_charP_cGOBJP(int group, int sound, int object);

/* StopMusic(music, object) */
int Script_StopMusic(SoundScriptArg* args) { extern int cGOBJ_SOBJ_convert(int handle); extern int nGameSound_StopMusic(int music, int object); /* merge_units */
    volatile int arg = args[0].i; /* original stack temporary */
    int music = arg;
    nGameSound_StopMusic(music, cGOBJ_SOBJ_convert(args[1].i));
    return 0;
}

/* PlayMusic(music, object) */
int Script_PlayMusic(SoundScriptArg* args) { extern int cGOBJ_SOBJ_convert(int handle); extern int nGameSound_PlayMusic(int music, int object); /* merge_units */
    volatile int arg = args[0].i; /* original stack temporary */
    int music = arg;
    nGameSound_PlayMusic(music, cGOBJ_SOBJ_convert(args[1].i));
    return 0;
}

/* StopSnd(group, sound, object) */
int Script_StopSnd(SoundScriptArg* args) { extern int cGOBJ_SOBJ_convert(int handle); /* merge_units */
    volatile int arg = args[1].i; /* original stack temporary */
    int sound = arg;
    int group = args[0].s8;
    nGameSound_StopSnd_eSndBank_charP_cGOBJP(group, sound, cGOBJ_SOBJ_convert(args[2].i));
    return 0;
}

/* PlaySnd(group, sound, object) */
int Script_PlaySnd(SoundScriptArg* args) { extern int cGOBJ_SOBJ_convert(int handle); /* merge_units */
    volatile int arg = args[1].i; /* original stack temporary */
    int sound = arg;
    int group = args[0].s8;
    Global_PlaySnd_2(group, sound, cGOBJ_SOBJ_convert(args[2].i));
    return 0;
}

/* StopSnd(group, sound) without an object */
int Script_StopSnd_2(SoundScriptArg* args) {
    volatile int sound = args[1].i; /* original stack temporary */
    nGameSound_StopSnd_eSndBank_charP(args[0].s8, sound);
    return 0;
}

/* PlaySnd(group, sound) without an object */
int Script_PlaySnd_2(SoundScriptArg* args) {
    volatile int sound = args[1].i; /* original stack temporary */
    Global_PlaySnd(args[0].s8, sound);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001C71C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C71C0 */

/* merge_units: begin func_001C7340 */
#pragma push /* merge_units */
typedef struct Msg_7340 { void* vt; char pad[0x20]; int id; int arg; char pad2c[4]; } Msg_7340;
#if 0 /* merge_units */
int cMessage_ctor_cMessageNameR(Msg_7340*, void*);
#endif /* merge_units */




#if 0 /* merge_units */
int cNetMsg_GetInt(int*);
#endif /* merge_units */
int cNetMsg_GetInt(); /* merge_units */


void* nGlobalization_GetStringTag(int);
void Voice_PlayQuip(char* name, int arg, int flags);
extern char cNetMsg_vtable[];
extern char D_004DAC70[];
extern char D_004F2D00[];

/* net message handler: read quip id and argument, play the quip if it resolves */
void cPlayQuipMsg_NetReceive(void)
{ extern int cMessage_ctor_cMessageNameR(Msg_7340*, void*); /* merge_units */
    Msg_7340 m;
    void* p;
    cMessage_ctor_cMessageNameR(&m, D_004F2D00);
    m.vt = D_004DAC70;
    cNetMsg_GetInt(&m.id);
    cNetMsg_GetInt(&m.arg);
    p = (m.id != -1) ? nGlobalization_GetStringTag(m.id) : 0;
    if (p) Voice_PlayQuip((char*)p, m.arg, 1);
    m.vt = cNetMsg_vtable;
    cMessage_dtor(&m, 0);
}
static inline void merge_flush_func_001C7340(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C7340 */

/* merge_units: begin func_001C73F0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable2_base_dtor.h"

/* Two-level destructor: restore vtables, run base destructor, optionally delete. */
DEFINE_VTABLE2_BASE_DTOR(cStopAllQuipsMsg_dtor_2, D_004DAC70, cNetMsg_vtable, cMessage_dtor)
static inline void merge_flush_func_001C73F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C73F0 */

/* merge_units: begin func_001C7460 */
#pragma push /* merge_units */
extern unsigned char* cNetMsg_sBuffPtr; /* stream cursor */

static inline unsigned char ReadU8(void)
{
    return *cNetMsg_sBuffPtr++;
}

static inline short ReadS16(void)
{
    unsigned char lo = ReadU8();
    unsigned char hi = ReadU8();
    return lo + (hi << 8);
}

/* Reads a little-endian 32-bit value (two 16-bit halves) from the stream into *out. */
int cNetMsg_GetInt(int* out)
{
    unsigned short lo = ReadS16();
    unsigned short hi = ReadS16();
    *out = lo + (hi << 16);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001C7460(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C7460 */

/* merge_units: begin func_001C7500 */
#pragma push /* merge_units */
typedef struct Event001C7500 { void* vtable; char pad[0x2C]; } Event001C7500;
extern char D_004F2CE8[];
extern void cMessage_getSOBJClassId();
#if 0 /* merge_units */
extern void cPlayQuipMsg_dtor_2();
#endif /* merge_units */
void* cPlayQuipMsg_dtor_2(void* self, short deleteFlag); /* merge_units */



#if 0 /* merge_units */
extern void cPlayQuipMsg_Clone();
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct NetMsgHeader; /* merge_units */
#pragma pop /* merge_units */
struct NetMsgHeader* cPlayQuipMsg_Clone(struct NetMsgHeader* self); /* merge_units */


#if 0 /* merge_units */
extern void cStopAllQuipsMsg_v04();
#endif /* merge_units */
void cStopAllQuipsMsg_v04(); /* merge_units */


#if 0 /* merge_units */
extern void cStopAllQuipsMsg_v05();
#endif /* merge_units */
int cStopAllQuipsMsg_v05(); /* merge_units */


extern void cNetMsg_Pack();
void * const D_004DAC50[8] = { (void*)0x0, (void*)0x0, (void*)cPlayQuipMsg_dtor_2, (void*)cPlayQuipMsg_Clone, (void*)cNetMsg_Pack, (void*)cMessage_getSOBJClassId, (void*)cStopAllQuipsMsg_v04, (void*)cStopAllQuipsMsg_v05 };
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(Event001C7500* ev, void* desc);
#endif /* merge_units */




extern void nGameSound_StopAllQuips(int a);
extern void* cMessage_dtor(void* ev, short flags);


/* Build a temporary event, run nGameSound_StopAllQuips(1) and destroy the event. */
void cStopAllQuipsMsg_NetReceive(void)
{ extern void cMessage_ctor_cMessageNameR(Event001C7500* ev, void* desc); /* merge_units */
    Event001C7500 ev;
    cMessage_ctor_cMessageNameR(&ev, D_004F2CE8);
    ev.vtable = ((char*)D_004DAC50);
    nGameSound_StopAllQuips(1);
    ev.vtable = cNetMsg_vtable;
    cMessage_dtor(&ev, 0);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001C7500(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C7500 */

/* merge_units: begin func_001C7550 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Two-level destructor: restore vtables, run base destructor, optionally delete. */
DEFINE_VTABLE2_BASE_DTOR_PV(cPlayQuipMsg_dtor_2, D_004DAC50, cNetMsg_vtable, cMessage_dtor)
static inline void merge_flush_func_001C7550(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C7550 */

/* merge_units: begin func_001C75C0 */
#pragma push /* merge_units */
/* cGameSound_AddToPlaylist: find a free voice slot (stopping finished streamed
 * voices on the way), initialise it from the request and mark it in use. */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
/* lq/sq: 128-bit quadword moves have no C equivalent (asm). */
struct V {
    float x, y, z, w;
    V() {}
    V(const V& o) { V* pd = this; const V* ps = &o; __int128 q; asm volatile { lq q, 0(ps); sq q, 0(pd) } }
    V& operator=(const V& o) { V* pd = this; const V* ps = &o; __int128 q; asm volatile { lq q, 0(ps); sq q, 0(pd) } return *this; }
} __attribute__((aligned(16)));
struct Q16 { __int128 q; };
struct Obj { char p0[0xC]; int serial; char p10[0x49 - 0x10]; unsigned char b49; char p4A[0x2DC8 - 0x4A]; int x2DC8; };
struct Ref { Obj* obj; int serial; };
struct Inst {
    int kind; char p4[0xC]; Q16 v10; Ref ref; char p28[8]; V pos; int busy; unsigned char used; char p45[0xE4 - 0x45];
    char stream[0x178 - 0xE4]; unsigned char b178; char p179[7]; int x180; short x184; unsigned char b186; char p187[0x190 - 0x187];
};
struct Req {
    int kind; char p4[0xC]; Q16 v10; Ref ref; char p28[8]; V pos; char p40[0x180 - 0x40]; int x180; char p184[2]; unsigned char b186;
};
struct Slot { int f0; int f4; char p8[0xC]; unsigned char b14; char p15[0xB]; Inst in; };
struct SoundMgr_001C75C0 { char p0[0x30]; Slot slots[50]; };
extern "C" {
void* GetFileStreamMan(void);
void cFileStreamMan_StreamRequestFlush_cFileManR_eStreamMode(void* ld, void* s, int f);
Obj* cSafePtr_cGOBJ_opCast_cGOBJPtr(Ref* r);
Inst* cGameSound_AddToPlaylist(SoundMgr_001C75C0* self, Req* req, unsigned char flag);
}
static inline bool Eq(int a, int b) { return a == b; }
/* weak reference: object if its serial still matches, else 0 */
static inline Obj* Get(Ref* r)
{
    unsigned char v = !r->obj || Eq(r->obj->serial, r->serial);
    return v ? r->obj : 0;
}
/* header copy: the quadword is loaded before the kind store (retail order) */
static inline void SetHdr(Inst* d, Req* r) { int k; __int128 t = r->v10.q; k = r->kind; d->kind = k; d->v10.q = t; }
static inline const int& IdOf(Obj* p) { if (p) return p->serial; int m = -1; return m; }

Inst* cGameSound_AddToPlaylist(SoundMgr_001C75C0* self, Req* req, unsigned char flag)
{
    int found = -1;
    Inst* s = 0;
    int i;
    for (i = 0; i < 50; i++) {
        Inst* p = &self->slots[i].in;
        if (p->kind == 4 && !p->used && !p->busy && p->b178) {
            Obj* o = Get(&p->ref);
            if (o && o->b49 == 2)
                o->x2DC8 = 0;
            { void* st = p->stream; cFileStreamMan_StreamRequestFlush_cFileManR_eStreamMode(GetFileStreamMan(), st, 1); }
        }
        if (!p->busy && !p->used) {
            found = i;
            break;
        }
    }
    if (found != -1) {
        s = &self->slots[found].in;
        if (Get(&req->ref)) {
            int x = req->x180;
            Obj* o = cSafePtr_cGOBJ_opCast_cGOBJPtr(&req->ref);
            SetHdr(s, req);
            s->ref.obj = o;
            s->ref.serial = IdOf(o);
            s->pos.x = 0.0f;
            s->pos.y = 0.0f;
            s->pos.z = 0.0f;
            s->used = flag;
            s->x184 = -1;
            s->x180 = x;
        } else {
            V t = req->pos;
            int x = req->x180;
            SetHdr(s, req);
            s->ref.obj = 0;
            s->ref.serial = IdOf(0);
            s->pos = t;
            s->used = flag;
            s->x184 = -1;
            s->x180 = x;
        }
        s->b186 = req->b186;
        s->x184 = found;
        self->slots[found].f0 = 0;
        self->slots[found].f4 = 0;
        self->slots[found].b14 = 1;
    }
    return s;
}
static inline void merge_flush_func_001C75C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C75C0 */

/* merge_units: begin func_001C78E0 */
#pragma push /* merge_units */
/* cGameSound_CalcVolPan: volume (0..1024, by distance between the slot's
 * near/far range from the local player) and pan angle (degrees, relative to
 * the camera heading) of a voice positioned at its object or fixed point. */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
/* lq/sq: 128-bit quadword moves have no C equivalent (asm). */
struct V_001C78E0 {
    float x, y, z, w;
    V_001C78E0() {}
    V_001C78E0(const V_001C78E0& o) { const V_001C78E0* ps = &o; __int128 q; asm volatile { lq q, 0(ps); sq q, 0(this) } }
    V_001C78E0& operator=(const V_001C78E0& o) { V_001C78E0* pd = this; const V_001C78E0* ps = &o; __int128 q; asm volatile { lq q, 0(ps); sq q, 0(pd) } return *this; }
} __attribute__((aligned(16)));
class XNode {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void Update();
    char p4[0x40 - 4]; V_001C78E0 pos; unsigned char dirty;
};
struct Obj_001C78E0 { char p0[0xC]; int serial; char p10[0x2C - 0x10]; unsigned char b2C; unsigned char b2D; unsigned char b2E; char p2F[0x50 - 0x2F]; XNode* node; char p54[0x64 - 0x54]; float heading; };
struct Holder { char p0[0x30]; Obj_001C78E0* obj; };
struct Ref_001C78E0 { Obj_001C78E0* obj; int serial; };
struct Inst_001C78E0 {
    int kind; char p4[0xC]; Q16 v10; Ref_001C78E0 ref; char p28[8]; V_001C78E0 pos; int busy; unsigned char used; char p45[0xE4 - 0x45];
    char stream[0x178 - 0xE4]; unsigned char b178; char p179[7]; int x180; short x184; unsigned char b186; char p187[0x190 - 0x187];
};
struct Req_001C78E0 {
    int kind; char p4[0xC]; Q16 v10; Ref_001C78E0 ref; char p28[8]; V_001C78E0 pos; char p40[0x180 - 0x40]; int x180; char p184[2]; unsigned char b186;
};
struct Slot_001C78E0 { int f0; int f4; char p8[0xC]; unsigned char b14; char p15[0xB]; Inst_001C78E0 in; };
struct SoundMgr_001C78E0 { char p0[0x30]; Slot_001C78E0 slots[50]; };
extern "C" {
extern Holder* g_LocalPlayer;
extern char g_CameraObject[];
Obj_001C78E0** cLList_cCAMERA_GOBJPtr_Front(void* l);
float Libc_Atan2f(float y, float x);
void cGameSound_CalcVolPan(SoundMgr_001C78E0* self, Inst_001C78E0* in, int* vol, int* pan);
}
/* weak reference: object if its serial still matches, else 0 */
static inline Obj_001C78E0* Get_001C78E0(Ref_001C78E0* r)
{
    unsigned char v = !r->obj || Eq(r->obj->serial, r->serial);
    return v ? r->obj : 0;
}
static inline bool Not(unsigned char b) { return !b; }
static inline const V_001C78E0& WorldPos(Obj_001C78E0* o) { XNode* n = o->node; if (n->dirty) n->Update(); return n->pos; }
/* VU0 vector ops (COP2) */
static inline V_001C78E0 operator-(const V_001C78E0& a, const V_001C78E0& b) { V_001C78E0 r; V_001C78E0* pr = &r; const V_001C78E0* pa = &a; const V_001C78E0* pb = &b; asm { lqc2 vf1, 0(pa); lqc2 vf2, 0(pb); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0(pr) } return r; }
static inline V_001C78E0 operator-(const V_001C78E0& a) { V_001C78E0 r; V_001C78E0* pr = &r; const V_001C78E0* pa = &a; asm { lqc2 vf1, 0(pa); vmulax.xyzw ACC, vf0, vf0x; vmsubw.xyzw vf1, vf1, vf0w; sqc2 vf1, 0(pr) } return r; }
static inline float Deg(float r) { return 57.295776f * r; }
static inline float Atan2(float x, float y) { return Libc_Atan2f(x, y); }
static inline float Length(const V_001C78E0& v)
{
    float r = 0.0f;
    int t;
    const V_001C78E0* p = &v;
    asm {
        lqc2 vf1, 0x0(p)
        vmul.xyz vf2, vf1, vf1
        vmulax.w ACC, vf0, vf2x
        vmadday.w ACC, vf0, vf2y
        vmaddz.w vf3, vf0, vf2z
        vsqrt Q, vf3w
        vwaitq
        vaddq.x vf4, vf0, Q
        qmfc2.ni t, vf4
        mtc1 t, r
    }
    return r;
}

void cGameSound_CalcVolPan(SoundMgr_001C78E0* self, Inst_001C78E0* in, int* vol, int* pan)
{
    Obj_001C78E0* o = Get_001C78E0(&in->ref);
    V_001C78E0 pos = in->pos;
    if (!o) {
        if (pos.x == 0.0f && pos.y == 0.0f && pos.z == 0.0f) {
            *vol = 1024;
            *pan = -1;
            return;
        }
    } else {
        bool audible = false;
        bool on = false;
        if (o->b2D && o->b2C)
            on = true;
        if (on && Not(o->b2E))
            audible = true;
        if (!audible) {
            *vol = 0;
            *pan = 0;
            return;
        }
    }
    {
        Obj_001C78E0* pl = g_LocalPlayer ? g_LocalPlayer->obj : 0;
        if (o)
            pos = WorldPos(o);
        V_001C78E0 rel = pl ? WorldPos(pl) - pos : -pos;
        if (pl) {
            int d = (int)Length(rel);
            int fr = 200;
            int nr = 5;
            int a = self->slots[in->x184].f0;
            int b = self->slots[in->x184].f4;
            if (a)
                nr = a;
            if (b)
                fr = b;
            if (d <= nr) {
                *vol = 1024;
            } else {
                int v = ((fr - d) << 10) / fr;
                *vol = 0 > v ? 0 : v;
            }
        } else {
            *vol = 1024;
        }
        if (*cLList_cCAMERA_GOBJPtr_Front(g_CameraObject)) {
            V_001C78E0 cp = WorldPos(*cLList_cCAMERA_GOBJPtr_Front(g_CameraObject));
            rel = pos - cp;
        }
        {
            float a = Atan2(rel.x, rel.y);
            a -= *cLList_cCAMERA_GOBJPtr_Front(g_CameraObject) ? (*cLList_cCAMERA_GOBJPtr_Front(g_CameraObject))->heading : 0.0f;
            *pan = (int)(a < 0.0f ? 360.0f + Deg(a) : Deg(a));
        }
    }
}
static inline void merge_flush_func_001C78E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C78E0 */

/* merge_units: begin func_001C7D80 */
#pragma push /* merge_units */
/* library prototypes shared by the blocks below (C linkage) */
int sprintf(void *, const void *, ...);

typedef struct G3S_001C7D80 { int type; char pad[0x3C]; void* ptr; unsigned char flag; } G3S_001C7D80;
typedef struct G3E_001C7D80 { char pad[0x50]; G3S_001C7D80 s; char pad2[0x1B0 - 0x50 - sizeof(G3S_001C7D80)]; } G3E_001C7D80;
extern void snd_StopSound(void* p);
#if 0 /* merge_units */
extern void snd_FlushSoundCommands(void);
#endif /* merge_units */
int snd_FlushSoundCommands(void); /* merge_units */


void SoundMgr_StopMusic(G3E_001C7D80* arg) { extern void snd_FlushSoundCommands(void); /* merge_units */
    int i;
    G3S_001C7D80* s;
    G3E_001C7D80* e = arg;
    for (i = 0; i < 50; i++, e++) {
        s = &e->s;
        if (s->type == 5) {
            if (s->ptr) {
                snd_StopSound(s->ptr);
                s->ptr = 0;
            }
            s->flag = 0;
        }
    }
    snd_FlushSoundCommands();
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001C7D80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C7D80 */

/* merge_units: begin func_001C7E00 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"

struct SndEv_7E00 { int time; unsigned char b4; unsigned char b5; char pad6[2]; void* vt; unsigned char on; };
struct Slot_7E00 {
    int type; char pad4[0x3C]; int handle; unsigned char state; char pad45[0x1B0 - 0x45 - 0x50];
    bool NotFree() { return (state == 0) ^ 1; }
    bool NotStopping() { return !(state == 1 || state == 3); }
    unsigned char IsActive() {
        unsigned char r = 0;
        if (NotFree())
            if (NotStopping())
                r = 1;
        return r;
    }
};
struct Ent_7E00 { char pad0[0x50]; Slot_7E00 sub; };
struct Self_7E00 { char pad0[0x20]; unsigned char on; };
extern "C" {
extern char D_0049F4A0[];
#if 0 /* merge_units */
void* cMemMan_Allocate(int, int, char*, int);
#endif /* merge_units */
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line); /* merge_units */
namespace mu_func_001C7E00 { extern "C" void* cMemMan_Allocate(int, int, char*, int); } /* merge_units */
#define cMemMan_Allocate mu_func_001C7E00::cMemMan_Allocate /* merge_units */


#if 0 /* merge_units */
void nCallback_SetCallback(SndEv_7E00*);
#endif /* merge_units */
void nCallback_SetCallback(void*); /* merge_units */
namespace mu_func_001C7E00 { extern "C" void nCallback_SetCallback(SndEv_7E00*); } /* merge_units */
#define nCallback_SetCallback mu_func_001C7E00::nCallback_SetCallback /* merge_units */





void snd_AutoVol(int, int, int, int);
void snd_ContinueAllSoundsInGroup(int);
void snd_PauseAllSoundsInGroup(int);
}

extern "C" void cGameSound_PauseMusic(Self_7E00* self, int on)
{
    Slot_7E00* found = 0;
    int i;
    for (i = 0; i < 50; i++) {
        Slot_7E00* s = &((Ent_7E00*)self)[i].sub;
        if (((Ent_7E00*)self)[i].sub.type == 5) {
            if (s->IsActive()) {
                found = s;
                break;
            }
        }
    }
    if (on && !self->on) {
        if (found) {
            SndEv_7E00* e;
            snd_AutoVol(found->handle, 0, 0x1F4, 2);
            {
                AllocGuard g;
                e = (SndEv_7E00*)cMemMan_Allocate(0, 0x10, D_0049F4A0, REGION_KSEL(REGION_SEL(0x591, 0x597), 0x597));
            }
            if (e) {
                e->vt = cCBData_vtable;
                e->b4 = 0;
                e->time = 0xFA0;
                e->b5 = 0;
                e->vt = (void*)D_004DAC30;
                e->on = 1;
            }
            nCallback_SetCallback(e);
        } else {
            snd_PauseAllSoundsInGroup(2);
        }
        self->on = 1;
    }
    if (!on && self->on) {
        if (found) {
            SndEv_7E00* e;
            snd_AutoVol(found->handle, 0x400, 0x1F4, 2);
            {
                AllocGuard g;
                e = (SndEv_7E00*)cMemMan_Allocate(0, 0x10, D_0049F4A0, REGION_KSEL(REGION_SEL(0x5A2, 0x5a8), 0x5a8));
            }
            if (e) {
                e->vt = cCBData_vtable;
                e->b4 = 0;
                e->time = 0xFA0;
                e->b5 = 0;
                e->vt = (void*)D_004DAC30;
                e->on = 0;
            }
            nCallback_SetCallback(e);
        } else {
            snd_ContinueAllSoundsInGroup(2);
        }
        self->on = 0;
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Allocate /* merge_units */
#undef nCallback_SetCallback /* merge_units */
static inline void merge_flush_func_001C7E00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C7E00 */

/* merge_units: begin func_001C80B0 */
#pragma push /* merge_units */
typedef struct S1C80B0 { char pad[0xC]; unsigned char on; } S1C80B0;
extern void snd_PauseAllSoundsInGroup(int);
extern void snd_ContinueAllSoundsInGroup(int);
void cPauseMusicCB_Call(S1C80B0* s) { if (s->on) snd_PauseAllSoundsInGroup(2); else snd_ContinueAllSoundsInGroup(2); }
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001C80B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C80B0 */

/* merge_units: begin func_001C80F0 */
#pragma push /* merge_units */
#pragma cplusplus on

struct WeakT_80F0 { char pad0[0xC]; int serial; };
struct Slot_80F0 {
    int type; char pad4[0xC]; char name[0x10]; WeakT_80F0* obj; int serial; char pad28[0x18]; int handle; unsigned char state; char pad45[0x1B0 - 0x45 - 0x50];
    WeakT_80F0* Get() {
        bool isNull;
        bool ok;
        WeakT_80F0* t;
        t = obj;
        isNull = !t;
        ok = true;
        if (!isNull)
            if (t->serial != serial)
                ok = false;
        return ok ? t : 0;
    }
    bool Used() { return state != 0; }
    bool Stopping() { return state == 1 || state == 3; }
};
struct Ent_80F0 { char pad0[0x50]; Slot_80F0 sub; };
struct Self_80F0;
extern "C" {
extern char D_0049F4B0[];
extern char D_0049F4F0[];
int String_CompareNoCase(const char*, const char*);
#if 0 /* merge_units */
void cGameSound_StopVAG(Self_80F0*, signed char, int, int);
#endif /* merge_units */
struct Ent_83A0; /* merge_units */
struct Slot_83A0; /* merge_units */
void cGameSound_StopVAG(Ent_83A0* self, signed char type, Slot_83A0* next, unsigned char mode); /* merge_units */
namespace mu_func_001C80F0 { extern "C" void cGameSound_StopVAG(Self_80F0*, signed char, int, int); } /* merge_units */
#define cGameSound_StopVAG mu_func_001C80F0::cGameSound_StopVAG /* merge_units */





}

extern "C" void cGameSound_StopSound(Self_80F0* self, Slot_80F0* d)
{
    int matched;
    int mode;
    int done;
    int found;
    Slot_80F0* s;
    int i;
    if (d->type == 5) {
        cGameSound_StopVAG(self, d->type, 0, 0);
        return;
    }
    if (d->type == 4) {
        cGameSound_StopVAG(self, d->type, 0, 1);
        return;
    }
    matched = 0;
    mode = 0;
    done = 0;
    found = 0;
    if (d->Get())
        mode = 1;
    while (!done) {
        for (i = 0; i < 50; i++) {
            s = &((Ent_80F0*)self)[i].sub;
            if (s->Used() || s->Stopping()) {
                if (d->type == s->type && String_CompareNoCase(d->name, s->name) == 0) {
                    WeakT_80F0* a = s->Get();
                    WeakT_80F0* b = d->Get();
                    found = 1;
                    if (mode && a && a == b) {
                        matched = 1;
                        break;
                    }
                    if (!mode && !a) {
                        matched = 1;
                        break;
                    }
                    if (mode == -1) {
                        matched = 1;
                        break;
                    }
                }
            }
        }
        if (!found)
            done = 1;
        else if (matched) {
            s->state = 0;
            done = 1;
        } else if (mode == -1)
            sprintf(D_0049F4B0, D_0049F4F0, d->name);
        else if (mode == 0)
            mode = -1;
        else if (mode == 1)
            mode = 0;
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cGameSound_StopVAG /* merge_units */
static inline void merge_flush_func_001C80F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C80F0 */

/* merge_units: begin func_001C83A0 */
#pragma push /* merge_units */
#pragma cplusplus on
/* cGameSound_StopVAG: fades out the playing music slot(s) of a type and
 * queues a fade event that starts `next` when done (transition record 0 at
 * D_004F2CD0). Shape follows cGameSound_PauseMusic (gameSound_1C7D80.c). */

struct Slot_83A0 {
    int type; char pad4[0xC]; char name[0x30]; int handle; unsigned char state; char pad45[0x1B0 - 0x45 - 0x50];
};
struct Ent_83A0 { char pad0[0x50]; Slot_83A0 sub; };
struct Trans_83A0 { Slot_83A0* from; Slot_83A0* to; unsigned char active; };
struct SndEv_83A0 { int time; unsigned char b4; unsigned char b5; char pad6[2]; void* vt; Trans_83A0* rec; };
extern "C" {
#if 0 /* merge_units */
extern unsigned char D_0048A330;
#endif /* merge_units */
extern char D_0048A330 []; /* merge_units */
#define D_0048A330 (*(unsigned char*)&D_0048A330) /* merge_units */


extern Trans_83A0 D_004F2CD0[2];
#if 0 /* merge_units */
extern void * const D_004DAC90[];
#endif /* merge_units */
extern char D_004DAC90 []; /* merge_units */
#define D_004DAC90 (*(void * const (*)[])&D_004DAC90) /* merge_units */


#if 0 /* merge_units */
void nCallback_SetCallback(SndEv_83A0*);
#endif /* merge_units */
namespace mu_func_001C83A0 { extern "C" void nCallback_SetCallback(SndEv_83A0*); } /* merge_units */
#define nCallback_SetCallback mu_func_001C83A0::nCallback_SetCallback /* merge_units */





}

extern "C" void cGameSound_StopVAG(Ent_83A0* self, signed char type, Slot_83A0* next, unsigned char mode)
{
    Slot_83A0* pending;
    Trans_83A0* rec;
    bool started;
    int i;
    if (D_0048A330) {
        D_004F2CD0[0].active = 0;
        D_004F2CD0[0].from = 0;
        D_004F2CD0[0].to = 0;
        D_004F2CD0[1].active = 0;
        D_004F2CD0[1].from = 0;
        D_004F2CD0[1].to = 0;
        D_0048A330 = 0;
    }
    started = false;
    pending = next;
    rec = &D_004F2CD0[0];
    if (D_004F2CD0[0].active && next) {
        rec->to = next;
        return;
    }
    for (i = 0; i < 50; i++) {
        Slot_83A0* s = &self[i].sub;
        if (type != self[i].sub.type)
            continue;
        if (!(next == 0 || (next != 0 && String_CompareNoCase(s->name, next->name))))
            continue;
        if (!s->state)
            continue;
        if (mode == 1) {
            if (s->type == 5 && s->handle) {
                SndEv_83A0* e;
                snd_AutoVol(s->handle, 0, 0x1E0, 2);
                rec->from = s;
                rec->to = 0;
                {
                    AllocGuard g;
                    e = (SndEv_83A0*)cMemMan_Allocate(0, 0x10, D_0049F4A0, REGION_KSEL(REGION_SEL(0x4C4, 0x4ca), 0x4ca));
                }
                if (e) {
                    e->vt = cCBData_vtable;
                    e->b4 = 0;
                    e->time = 0x7D0;
                    e->b5 = 0;
                    e->vt = (void*)D_004DAC90;
                    e->rec = rec;
                    e->rec->active = 1;
                }
                nCallback_SetCallback(e);
            } else {
                s->state = 0;
            }
        } else {
            if (s->handle) {
                SndEv_83A0* e;
                snd_AutoVol(s->handle, 0, 0x1E0, 2);
                rec->from = s;
                rec->to = pending;
                {
                    AllocGuard g;
                    e = (SndEv_83A0*)cMemMan_Allocate(0, 0x10, D_0049F4A0, REGION_KSEL(REGION_SEL(0x4DA, 0x4e0), 0x4e0));
                }
                if (e) {
                    e->vt = cCBData_vtable;
                    e->b4 = 0;
                    e->time = 0x7D0;
                    e->b5 = 0;
                    e->vt = (void*)D_004DAC90;
                    e->rec = rec;
                    e->rec->active = 1;
                }
                nCallback_SetCallback(e);
                started = true;
                pending = 0;
            } else {
                s->state = 0;
            }
        }
    }
    if (!started && pending)
        next->state = 2;
}
#undef D_0048A330 /* merge_units */
#undef D_004DAC90 /* merge_units */
#undef nCallback_SetCallback /* merge_units */
static inline void merge_flush_func_001C83A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C83A0 */

/* merge_units: begin func_001C86F0 */
#pragma push /* merge_units */
typedef struct E1C86F0 { int type; char pad[0x40]; unsigned char state; } E1C86F0;
typedef struct P1C86F0 { E1C86F0* a; E1C86F0* b; unsigned char active; } P1C86F0;
typedef struct S1C86F0 { char pad[0xC]; P1C86F0* pair; } S1C86F0;
void cStopVagCB_Call(S1C86F0* s)
{
    E1C86F0* a = s->pair->a;
    E1C86F0* b = s->pair->b;
    if (a && a->state)
        a->state = 0;
    if (b && b->state) {
        if (b->type == 5 || b->type == 4)
            b->state = 2;
    }
    s->pair->a = 0;
    s->pair->b = 0;
    s->pair->active = 0;
}
static inline void merge_flush_func_001C86F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C86F0 */

/* merge_units: begin func_001C8770 */
#pragma push /* merge_units */
/* cGameSound_PlaySound (gameSound.cc; prototype cGameSound::PlaySound(const cSndFx&) at early 0x1BED90). */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)

typedef __int128 u_long128;
struct cHogFile;
struct cSystem;
struct cGOBJ { char p0[0xC]; int serial; char p10[0x49 - 0x10]; unsigned char type; };
struct cSafePtr { cGOBJ* obj; int serial; };
struct cFSHandle { int a; int b; int c; unsigned char d; };
struct cFileMan {
    unsigned int mEncodeFlags;
    char mFname[128];
    short mFileIndex;
    int sh_a; int sh_b; int sh_c; unsigned char sh_d;
    union { cHogFile* mHogFile; void* mFileIO; };
    cHogFile* Hog() const { return mHogFile; }
};
static inline cHogFile* GH(const cFileMan& f) { return f.mHogFile; }
struct cSndFx {
    int mBankID;
    char p4[0xC];
    u_long128 mSndID;
    cSafePtr mRefGobj;
    char p28[8];
    float mSrcLoc[4];
    unsigned int m989Handle;
    unsigned char mHandle;
    char p45[3];
    cFileMan mSndFile;
    cFileMan mLipFile;
    int mPriority;
    short mPlayListIndex;
    char p186[0x190 - 0x186];
};
struct cGameSoundSlot { char p0[0x20]; cSndFx fx; };
struct cBankArr { int data[6]; int& operator[](int i) { return data[i]; } };
struct cGameSound {
    char p0[0x30];
    cGameSoundSlot slots[50];
    cBankArr mBankHandles;
    cHogFile* mHogA;
    cHogFile* mHogB;
};
struct cMessageX { void* vt; char p4[0x1C]; unsigned char immediate; char p21[0xF]; cSndFx fx; };

extern "C" {
extern unsigned char g_GameState;

extern char D_004F53C8[];
extern char nMSGGAME_cPlaySoundMsg_vtable[], D_004DAE30[];
extern char D_0049F520[], D_0049F528[];
#if 0 /* merge_units */
cSndFx* cGameSound_AddToPlaylist(cGameSound* self, const cSndFx* fx, unsigned char flag);
#endif /* merge_units */
namespace mu_func_001C8770 { extern "C" cSndFx* cGameSound_AddToPlaylist(cGameSound* self, const cSndFx* fx, unsigned char flag); } /* merge_units */
#define cGameSound_AddToPlaylist mu_func_001C8770::cGameSound_AddToPlaylist /* merge_units */




#if 0 /* merge_units */
void cGameSound_StopVAG(cGameSound* self, int bank, cSndFx* fx, int f);
#endif /* merge_units */
namespace mu_func_001C8770 { extern "C" void cGameSound_StopVAG(cGameSound* self, int bank, cSndFx* fx, int f); } /* merge_units */
#define cGameSound_StopVAG mu_func_001C8770::cGameSound_StopVAG /* merge_units */




int MsgQueue_GetPendingSize(void);
int MsgQueue_CountPending(void* q);
void MsgQueue_EraseFirstPending(void* q);
#if 0 /* merge_units */
void SoundMsg_WrapAction(cMessageX* m, const cSndFx* fx);
#endif /* merge_units */
namespace mu_func_001C8770 { extern "C" void SoundMsg_WrapAction(cMessageX* m, const cSndFx* fx); } /* merge_units */
#define SoundMsg_WrapAction mu_func_001C8770::SoundMsg_WrapAction /* merge_units */


#if 0 /* merge_units */
void EffectMsg_WrapRequest(cMessageX* m, const cSndFx* fx);
#endif /* merge_units */
namespace mu_func_001C8770 { extern "C" void EffectMsg_WrapRequest(cMessageX* m, const cSndFx* fx); } /* merge_units */
#define EffectMsg_WrapRequest mu_func_001C8770::EffectMsg_WrapRequest /* merge_units */

void* cFileMan_dtor(void* f, short flags);
void* cMessage_dtor(void* m, short flags);


#if 0 /* merge_units */
void cFileMan_ctor_void(cFileMan* f);
#endif /* merge_units */
namespace mu_func_001C8770 { extern "C" void cFileMan_ctor_void(cFileMan* f); } /* merge_units */
#define cFileMan_ctor_void mu_func_001C8770::cFileMan_ctor_void /* merge_units */


#if 0 /* merge_units */
int sprintf(char* d, const char* f, ...);
#endif /* merge_units */
namespace mu_func_001C8770 { extern "C" int sprintf(char* d, const char* f, ...); } /* merge_units */
#define sprintf mu_func_001C8770::sprintf /* merge_units */




void cFileMan_EncodeFilename_charP_cHogFileR_bool(cFileMan* f, char* name, cHogFile* h, int b);
#if 0 /* merge_units */
int cHogFile_GetBlockIndex(cHogFile* h, char* name, int b);
#endif /* merge_units */
int cHogFile_GetBlockIndex(void*, char*, int); /* merge_units */
namespace mu_func_001C8770 { extern "C" int cHogFile_GetBlockIndex(cHogFile* h, char* name, int b); } /* merge_units */
#define cHogFile_GetBlockIndex mu_func_001C8770::cHogFile_GetBlockIndex /* merge_units */




void cFileStreamMan_StreamRequest(void* m, cFileMan* f, void* cb, cSndFx* user, int a, int b, int c);
#if 0 /* merge_units */
void SoundMgr_OnLpdLoaded(void);
#endif /* merge_units */
struct State44; /* merge_units */
void SoundMgr_OnLpdLoaded(void* unused, State44* obj); /* merge_units */
namespace mu_func_001C8770 { extern "C" void SoundMgr_OnLpdLoaded(void); } /* merge_units */
#define SoundMgr_OnLpdLoaded mu_func_001C8770::SoundMgr_OnLpdLoaded /* merge_units */




void SoundMgr_OnStreamReply(int owner, long long pp);

void triggerSndCB(void);
int snd_GetSoundUserData_CB(int bank, long long b, int c, u_long128 id, void* e, void* cb, unsigned long long user);
int snd_PlaySoundByNameVolPanPMPB_CB(int bank, long long b, u_long128 id, int vol, int pan, short f1, short f2, void* cb, unsigned long long user);
#if 0 /* merge_units */
void cGameSound_CalcVolPan(cGameSound* self, cSndFx* fx, int* vol, int* pan);
#endif /* merge_units */
namespace mu_func_001C8770 { extern "C" void cGameSound_CalcVolPan(cGameSound* self, cSndFx* fx, int* vol, int* pan); } /* merge_units */
#define cGameSound_CalcVolPan mu_func_001C8770::cGameSound_CalcVolPan /* merge_units */




}

struct cPlaySoundMsg : cMessageX {
    cPlaySoundMsg(const cSndFx& f) { SoundMsg_WrapAction(this, &f); }
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~cPlaySoundMsg() { vt = nMSGGAME_cPlaySoundMsg_vtable; cFileMan_dtor(&fx.mLipFile, -1); cFileMan_dtor(&fx.mSndFile, -1); cMessage_dtor(this, 0); }
};
struct cEffectMsg : cMessageX {
    cEffectMsg(const cSndFx& f) { EffectMsg_WrapRequest(this, &f); }
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~cEffectMsg() { vt = D_004DAE30; cFileMan_dtor(&fx.mLipFile, -1); cFileMan_dtor(&fx.mSndFile, -1); cMessage_dtor(this, 0); }
};
struct cFileManL : cFileMan {
    cFileManL() { cFileMan_ctor_void(this); }
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~cFileManL() { cFileMan_dtor(this, -1); }
};
static inline cGOBJ* Get_001C8770(const cSafePtr* r)
{
    unsigned char v = !r->obj || Eq(r->obj->serial, r->serial);
    return v ? r->obj : 0;
}

extern "C" void cGameSound_PlaySound(cGameSound* self, const cSndFx& sndFx)
{
    unsigned char vagFlag;
    unsigned char lipsFlag;
    int bank;
    u_long128 sndID;
    cGOBJ* gobj;
    cSndFx* plSndFx;
    int vol;
    int pan;
    int checkPriFlag;
    int i;
    bank = sndFx.mBankID;
    sndID = sndFx.mSndID;
    {
        unsigned char v = !sndFx.mRefGobj.obj || Eq(sndFx.mRefGobj.obj->serial, sndFx.mRefGobj.serial);
        gobj = v ? sndFx.mRefGobj.obj : 0;
    }
    vol = 0x400;
    pan = -1;
    if (bank < 0 || bank >= 6)
        return;
    if (bank == 5) {
        plSndFx = cGameSound_AddToPlaylist(self, &sndFx, 1);
        if (plSndFx)
            cGameSound_StopVAG(self, 5, plSndFx, 0);
    } else if (bank == 4) {
        if (!self->mHogA && !self->mHogB)
            return;
        checkPriFlag = 1;
        /* sl walks the playlist rows starting at self (fx at +0x30 slots +0x20 = +0x50), the
           strength-reduced pointer of the original's mSndFxPlaylist[i].sndFx: a named iteration
           pointer is coloured after fx (retail a2/a1), and starting it at self keeps the +0x50 folded. */
        char* sl;
        for (i = 0, sl = (char*)self; i < 50; i++, sl += sizeof(cGameSoundSlot)) {
            cSndFx* fx = (cSndFx*)(sl + 0x50);
            if (fx->mBankID == 4 && fx->mHandle) {
                if (sndFx.mPriority < fx->mPriority)
                    checkPriFlag = 0;
                else if (fx->mPriority == sndFx.mPriority)
                    checkPriFlag = -1;
                break;
            }
        }
        if (checkPriFlag == 0)
            return;
        if (checkPriFlag < 0) {
            if (MsgQueue_GetPendingSize() >= 4 && MsgQueue_CountPending(D_004F53C8) >= 4)
                MsgQueue_EraseFirstPending(D_004F53C8);
            {
                cPlaySoundMsg msg(sndFx);
                msg.immediate = 1;
                QueueMessage_cMessageR_cSystemP_int(&msg, gGameSystem, 0);
            }
        } else {
            char vagName[64];
            char lipName[64];
            vagFlag = 0;
            lipsFlag = 0;
            cFileManL lipFile;
            sprintf(vagName, D_0049F520, &sndFx.mSndID);
            sprintf(lipName, D_0049F528, &sndFx.mSndID);
            {
                cFileManL vagFile;
                cFileMan_EncodeFilename_charP_cHogFileR_bool(&vagFile, vagName, self->mHogA, 1);
                if (!(self->mHogA && (!self->mHogA || cHogFile_GetBlockIndex(vagFile.mHogFile, vagName, 1) != -1))) {
                    if (self->mHogB) {
                        cFileMan_EncodeFilename_charP_cHogFileR_bool(&vagFile, vagName, self->mHogB, 1);
                        if (cHogFile_GetBlockIndex(vagFile.mHogFile, vagName, 1) != -1)
                            vagFlag = 1;
                    }
                } else {
                    vagFlag = 1;
                }
                if (vagFlag) {
                    cGameSound_StopVAG(self, 4, 0, 0);
                    plSndFx = cGameSound_AddToPlaylist(self, &sndFx, 1);
                    if (plSndFx) {
                        plSndFx->mSndFile = vagFile;
                        plSndFx->mLipFile = lipFile;
                        if (gobj && gobj->type == 2) {
                            if (cHogFile_GetBlockIndex(GH(vagFile), lipName, 1) != -1) {
                                cFileMan_EncodeFilename_charP_cHogFileR_bool(&lipFile, lipName, GH(vagFile), 1);
                                plSndFx->mLipFile = lipFile;
                                lipsFlag = 1;
                            }
                        }
                        if (lipsFlag) {
                            cFileStreamMan_StreamRequest(GetFileStreamMan(), &plSndFx->mLipFile, (void*)SoundMgr_OnLpdLoaded, plSndFx, 0, 0, 1);
                            plSndFx->mHandle = 3;
                        } else {
                            plSndFx->mHandle = 2;
                        }
                    }
                }
            }
        }
    } else if (g_GameState == 0xF || bank == 3 || g_GameState == 2) {
        plSndFx = cGameSound_AddToPlaylist(self, &sndFx, 1);
        if (plSndFx) {
            unsigned long long user = (unsigned int)plSndFx;
            int* handle = &self->mBankHandles[bank];
            snd_GetSoundUserData_CB(*handle, 0, -1, sndID, &self->slots[plSndFx->mPlayListIndex], (void*)triggerSndCB, user);
            cGameSound_CalcVolPan(self, plSndFx, &vol, &pan);
            snd_PlaySoundByNameVolPanPMPB_CB(*handle, 0, sndID, vol, pan, 0, 0, (void*)SoundMgr_OnStreamReply, user);
        }
    } else {
        cEffectMsg msg(sndFx);
        msg.immediate = 1;
        QueueMessage_cMessageR_cSystemP_int(&msg, gGameSystem, 0);
    }
}
#undef cGameSound_AddToPlaylist /* merge_units */
#undef cGameSound_StopVAG /* merge_units */
#undef SoundMsg_WrapAction /* merge_units */
#undef EffectMsg_WrapRequest /* merge_units */
#undef cFileMan_ctor_void /* merge_units */
#undef sprintf /* merge_units */
#undef cHogFile_GetBlockIndex /* merge_units */
#undef SoundMgr_OnLpdLoaded /* merge_units */
#undef cGameSound_CalcVolPan /* merge_units */
static inline void merge_flush_func_001C8770(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C8770 */

/* merge_units: begin func_001C8E10 */
#pragma push /* merge_units */
#pragma cplusplus on

struct Arc_8E10 { char pad0[0x84]; int f84; char pad88[0xC0]; char* f148; };
struct FME_8E10 {
    int flags;
    char name[128];
    short h84;
    int a88;
    int a8C;
    int a90;
    unsigned char b94;
    Arc_8E10* a98;
};struct VB_8E10 { VPAD32(a) VPAD32(b) virtual unsigned char State(); };
struct Voice_8E10 : VB_8E10 {
    char pad4[0x8];
    int serial;
    char pad10[0x39];
    unsigned char b49;
    char pad4A[0x16];
    char x60[0x2D68];
    int x2DC8;
};
struct Req_8E10 {
    int type;
    char pad4[0xC];
    char name[0x10];
    Voice_8E10* voice;
    int voiceId;
    char pad28[0x18];
    int x40;
    unsigned char state;
    char pad45[3];
    FME_8E10 a;
    FME_8E10 b;
    int x180;
    short x184;
    unsigned char x186;
    char pad187[9];
};
struct Ent_8E10 { char pad0[0x14]; unsigned char x14; char pad15[0xB]; Req_8E10 sub; };
struct Self_8E10 {
    char pad0[0x20];
    unsigned char x20;
    char pad21[0xF];
    Ent_8E10 ent[50];
    char pad5490[0x20];
    Arc_8E10* hog;
};

extern "C" {
extern char D_0049F530[];
extern char D_0049F538[];
extern char D_0049F548[];
extern char g_LevelDirName[];
#if 0 /* merge_units */
extern int g_Hud;
#endif /* merge_units */
#define g_Hud (*(int*)&g_Hud) /* merge_units */

#if 0 /* merge_units */
int sprintf(char*, const char*, ...);
#endif /* merge_units */
namespace mu_func_001C8E10 { extern "C" int sprintf(char*, const char*, ...); } /* merge_units */
#define sprintf mu_func_001C8E10::sprintf /* merge_units */




int strlen(const char*);


#if 0 /* merge_units */
void Libc_Strcpy(char*, const char*);
#endif /* merge_units */
char* Libc_Strcpy(void* dst, const void* src); /* merge_units */
namespace mu_func_001C8E10 { extern "C" void Libc_Strcpy(char*, const char*); } /* merge_units */
#define Libc_Strcpy mu_func_001C8E10::Libc_Strcpy /* merge_units */


#if 0 /* merge_units */
int cHogFile_GetBlockIndex(Arc_8E10*, char*, int);
#endif /* merge_units */
namespace mu_func_001C8E10 { extern "C" int cHogFile_GetBlockIndex(Arc_8E10*, char*, int); } /* merge_units */
#define cHogFile_GetBlockIndex mu_func_001C8E10::cHogFile_GetBlockIndex /* merge_units */




#if 0 /* merge_units */
int cHogFile_GetBlockOffset(Arc_8E10*, int);
#endif /* merge_units */
int cHogFile_GetBlockOffset(void*, int); /* merge_units */
namespace mu_func_001C8E10 { extern "C" int cHogFile_GetBlockOffset(Arc_8E10*, int); } /* merge_units */
#define cHogFile_GetBlockOffset mu_func_001C8E10::cHogFile_GetBlockOffset /* merge_units */


#if 0 /* merge_units */
void cGameSound_CalcVolPan(Self_8E10*, Req_8E10*, int*, int*);
#endif /* merge_units */
namespace mu_func_001C8E10 { extern "C" void cGameSound_CalcVolPan(Self_8E10*, Req_8E10*, int*, int*); } /* merge_units */
#define cGameSound_CalcVolPan mu_func_001C8E10::cGameSound_CalcVolPan /* merge_units */




void snd_StopAllSoundsInGroup(int);
int snd_GetMasterVolume(int);
#if 0 /* merge_units */
void snd_StopSound(int);
#endif /* merge_units */
namespace mu_func_001C8E10 { extern "C" void snd_StopSound(int); } /* merge_units */
#define snd_StopSound mu_func_001C8E10::snd_StopSound /* merge_units */




#if 0 /* merge_units */
void snd_FlushSoundCommands(void);
#endif /* merge_units */
namespace mu_func_001C8E10 { extern "C" void snd_FlushSoundCommands(void); } /* merge_units */
#define snd_FlushSoundCommands mu_func_001C8E10::snd_FlushSoundCommands /* merge_units */


void HudObject_Subtitle(int, char*, int, int);
int cFileMan_Read_void(FME_8E10*);
void cMan_LipSyncPlay(void*, int, int);
int snd_PlayVAGStreamByLocEx_CB(int, int, int, int, int, int, int, int, int, long long, void (*)(int, long long), unsigned long long);
int snd_SetSoundParams_CB(int, int, int, int, int, int, void (*)(int, long long), unsigned long long);
}

static inline int Off(Arc_8E10* a, int idx) { return *(int*)(a->f148 + 0x10) + cHogFile_GetBlockOffset(a, idx); }
static inline bool IsIdle(Req_8E10* r) { return r->state == 0; }
static inline bool IsDone(Req_8E10* r) { return r->state == 1 || r->state == 3; }
static inline bool IsActive(Req_8E10* r) { return !IsIdle(r) && !IsDone(r); }
static inline int FSec(FME_8E10* f) { Arc_8E10* a = f->a98; int s = Off(a, cHogFile_GetBlockIndex(a, f->name, 0)) / 2048; const int b = a->f84; return b + s; }
static inline void Release(Req_8E10* r) { if (!r->state && r->x40) { snd_StopSound(r->x40); r->x40 = 0; } }
static inline void Release2(Req_8E10* r) { if (r->x40) { snd_StopSound(r->x40); r->x40 = 0; } }
static inline bool IsLoading(Req_8E10* r) { return r->state == 2 || r->state == 4; }
static inline Voice_8E10* GetVoice(Req_8E10* r)
{
    Voice_8E10* t = r->voice;
    bool isNull = !t;
    bool ok = true;
    if (!isNull)
        if (t->serial != r->voiceId)
            ok = false;
    return ok ? t : 0;
}

static inline Voice_8E10* GetVoice2(Req_8E10* r)
{
    bool ok = true;
    Voice_8E10* t = r->voice;
    bool isNull = !t;
    if (!isNull)
        if (t->serial != r->voiceId)
            ok = false;
    return ok ? t : 0;
}
extern "C" void cGameSound_NextFrame(Self_8E10* self)
{
    int vol;
    int pan;
    char buf[0x40];
    char tmp[0x10];
    int i;
    for (i = 0; i < 50; i++) {
        Req_8E10* r = &self->ent[i].sub;
        if (r->type == 5) {
            if (IsLoading(r) && self->hog && !self->x20) {
                if (String_CompareNoCase(r->name, D_0049F530) == 0) {
                    sprintf(buf, D_0049F538, g_LevelDirName);
                    if (cHogFile_GetBlockIndex(self->hog, buf, 0) == -1) {
                        Libc_Strcpy(tmp, g_LevelDirName);
                        tmp[strlen(tmp) - 1] = 0;
                        sprintf(buf, D_0049F538, tmp);
                    }
                } else {
                    sprintf(buf, D_0049F548, r->name);
                }
                if (cHogFile_GetBlockIndex(self->hog, buf, 0) != -1) {
                    snd_StopAllSoundsInGroup(2);
                    int s = Off(self->hog, cHogFile_GetBlockIndex(self->hog, buf, 0)) / 2048; const int b = self->hog->f84; int sec = b + s;
                    snd_PlayVAGStreamByLocEx_CB(sec, 0, 0, 0, 0x400, -1, 1, 0, 0, self->ent[i].x14 ? 4 : 0, SoundMgr_OnStreamReply, (unsigned int)r);
                    r->state = 1;
                }
            }
        } else if (IsActive(r)) {
            Voice_8E10* v = GetVoice(r);
            cGameSound_CalcVolPan(self, r, &vol, &pan);
            if (r->type == 4) {
                if (IsLoading(r) && (!v || (v && v->State() != 3))) {
                    snd_StopAllSoundsInGroup(4);
                    snd_StopAllSoundsInGroup(0x4000);
                    int sec = FSec(&r->a);
                    if (snd_GetMasterVolume(2)) {
                        if (!v)
                            snd_PlayVAGStreamByLocEx_CB(sec, 0, 0, 0, vol, pan, 2, 0, 0, 0, SoundMgr_OnStreamReply, (unsigned int)r);
                        else
                            snd_PlayVAGStreamByLocEx_CB(sec, 0, 0, 0, vol, pan, 0xE, 0, 0, 0, SoundMgr_OnStreamReply, (unsigned int)r);
                    }
                    if (r->x186 && g_Hud)
                        HudObject_Subtitle(g_Hud, r->name, 0, 0);
                    if (r->state == 4 && v && r->b.b94 && v->b49 == 2)
                        cMan_LipSyncPlay(v->x60, cFileMan_Read_void(&r->b), 0);
                    r->state = 1;
                }
                if (r->state == 6 && v && v->State() == 3)
                    r->state = 0;
            }
            if (r->state == 6 && r->x40) {
                if (r->type == 4 && !r->b.b94) {
                    Voice_8E10* v2 = GetVoice2(r);
                    if (v2 && v2->b49 == 2)
                        v2->x2DC8 = 0;
                }
                snd_SetSoundParams_CB(r->x40, 5, vol, pan, 0, 0, SoundMgr_OnStreamReply, (unsigned int)r);
                r->state = 1;
            }
        }
    }
    for (int j = 0; j < 50; j++) {
        Req_8E10* r = &self->ent[j].sub;
        if (!r->state && r->x40) {
            snd_StopSound(r->x40);
            r->x40 = 0;
        }
    }
    snd_FlushSoundCommands();
}
#undef g_Hud /* merge_units */
#undef sprintf /* merge_units */
#undef Libc_Strcpy /* merge_units */
#undef cHogFile_GetBlockIndex /* merge_units */
#undef cHogFile_GetBlockOffset /* merge_units */
#undef cGameSound_CalcVolPan /* merge_units */
#undef snd_StopSound /* merge_units */
#undef snd_FlushSoundCommands /* merge_units */
static inline void merge_flush_func_001C8E10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C8E10 */

/* merge_units: begin func_001C93F0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void triggerSndCB(void) {
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001C93F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C93F0 */

/* merge_units: begin func_001C9400 */
#pragma push /* merge_units */
typedef struct State44 {
    char pad000[0x44];
    unsigned char state; /* 0x44 */
    char pad045[0x133];
    unsigned char ready; /* 0x178 */
} State44;

/* Advances state 3 to 4 once the ready flag is set. */
void SoundMgr_OnLpdLoaded(void* unused, State44* obj) {
    if (obj->state == 3 && obj->ready) {
        obj->state = 4;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001C9400(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C9400 */

/* merge_units: begin func_001C9430 */
#pragma push /* merge_units */
typedef struct S1C9430 { int type; char pad[0x3C]; int owner; unsigned char state; } S1C9430;
static inline unsigned char S1C9430_busy(S1C9430* p)
{
    unsigned char r = 1;
    if (p->state != 1 && p->state != 3) r = 0;
    return r;
}
static inline void S1C9430_release(S1C9430* p)
{
    if (p->type == 5 && S1C9430_busy(p)) p->state = 2;
    else p->state = 0;
}
void SoundMgr_OnStreamReply(int owner, long long pp)
{
    S1C9430* p = (S1C9430*)(int)pp;
    if (owner == 0) { S1C9430_release(p); return; }
        if (S1C9430_busy(p)) p->state = 6;
        p->owner = owner;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001C9430(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C9430 */

/* merge_units: begin cGameSound_GetMasterVolume */
#pragma push /* merge_units */
extern int snd_GetMasterVolume(int);
int cGameSound_GetMasterVolume(void* self, unsigned char kind)
{
    int r = 0;
    switch (kind) {
    case 0: r = snd_GetMasterVolume(0); break;
    case 1: r = snd_GetMasterVolume(1); break;
    case 2: r = snd_GetMasterVolume(2); break;
    }
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001C94D0(void) {}
#pragma pop /* merge_units */
/* merge_units: end cGameSound_GetMasterVolume */

/* merge_units: begin func_001C9540 */
#pragma push /* merge_units */
extern void snd_SetMasterVolume(int, int);
void cGameSound_SetMasterVolume(void* self, unsigned char kind, int v)
{
    switch (kind) {
    case 0: snd_SetMasterVolume(0, v); snd_SetMasterVolume(3, v); break;
    case 1: snd_SetMasterVolume(1, v); break;
    case 2: snd_SetMasterVolume(2, v); snd_SetMasterVolume(14, v); break;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001C9540(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C9540 */

/* merge_units: begin func_001C95D0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct E1C95D0 { int type; char pad4[0xC]; char name[0x34]; unsigned char active; char pad45[0x1B0 - 0x45]; };
struct S1C95D0 { char pad[0x50]; E1C95D0 slots[50]; };
extern "C" int String_CompareNoCase(const char* a, const char* b);
static inline bool B1C95D0_eq(unsigned char a, int b) { return a == b; }
extern "C" bool cGameSound_IsVAGPlaying(S1C95D0* s, const char* name)
{
    int i;
    for (i = 0; i < 50; i++) {
        E1C95D0* e = &s->slots[i];
        if (e->type == 4 && String_CompareNoCase(e->name, name) == 0)
            return !B1C95D0_eq(e->active, 0);
    }
    return false;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001C95D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C95D0 */

/* merge_units: begin func_001C9670 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Thin wrappers around the low-level sound library.
 */


extern void snd_StopAllStreams(void);
extern void snd_StopAllSounds(void);
#if 0 /* merge_units */
extern void snd_SetPlaybackMode(int a0);
#endif /* merge_units */
int snd_SetPlaybackMode(...); /* merge_units */



extern int snd_FlushSoundCommands(void);

void cGameSound_SetPlaybackMode(int unused, int a1) { extern void snd_SetPlaybackMode(int a0); /* merge_units */
    snd_SetPlaybackMode(a1);
}

/* Calls two library routines, then polls snd_FlushSoundCommands until it returns 0. */
void cGameSound_StopAllSounds(void) {
    snd_StopAllSounds();
    snd_StopAllStreams();
    while (snd_FlushSoundCommands() != 0) {
    }
}
static inline void merge_flush_func_001C9670(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C9670 */

/* merge_units: begin func_001C96D0 */
#pragma push /* merge_units */
void SoundMgr_SetGroupsPaused(int a0, int a1) {
    int cond;

    cond = a1 == 0;
    if (cond) goto L001C96F0;
    a0 = 0 + -1;
    snd_PauseAllSoundsInGroup(a0);
    goto L001C96F8;
L001C96F0:;
    a0 = 0 + -1;
    snd_ContinueAllSoundsInGroup(a0);
L001C96F8:;
    goto ret;
ret:;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001C96D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C96D0 */

/* merge_units: begin func_001C9710 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
typedef struct E1C9710 { char pad[0x90]; void* ptr; unsigned char flag; char pad2[0x1B0 - 0x95]; } E1C9710;
extern void snd_CloseVAGStreaming(void);
extern void snd_UnloadBank(int);
extern void cHogList_Close(void* a, const char* name);
extern char gDataPath[];
extern char D_004FFB8C[];
#if REGION_PAL
#define D_0049F550 D_pal_004A6730 /* PAL format has a language suffix */
#endif
extern char D_0049F550[];
extern char D_0049F570[];
extern char D_0049F590[];
#if REGION_PAL || REGION_KOR
extern char* Loc_GetLanguageSuffix(void);
#endif
#pragma opt_propagation off
void cGameSound_Unload(char* arg0) {
    int i;
    snd_StopAllSounds();
    snd_StopAllStreams();
    snd_CloseVAGStreaming();
    {
        E1C9710* e;
        i = 0;
        e = (E1C9710*)arg0;
        do {
            e[0].flag = 0; e[0].ptr = 0;
            i += 8;
            e[1].flag = 0; e[1].ptr = 0;
            e[2].flag = 0; e[2].ptr = 0;
            e[3].flag = 0; e[3].ptr = 0;
            e[4].flag = 0; e[4].ptr = 0;
            e[5].flag = 0; e[5].ptr = 0;
            e[6].flag = 0; e[6].ptr = 0;
            e[7].flag = 0; e[7].ptr = 0;
            e += 8;
        } while (i < 42);
        e = &((E1C9710*)arg0)[i];
        e[0].flag = 0; e[0].ptr = 0;
        e[1].flag = 0; e[1].ptr = 0;
    }
    if (F_(arg0, 0x5494, int)) snd_UnloadBank(F_(arg0, 0x5494, int));
    if (F_(arg0, 0x5490, int)) snd_UnloadBank(F_(arg0, 0x5490, int));
    if (F_(arg0, 0x5498, int)) snd_UnloadBank(F_(arg0, 0x5498, int));
    if (F_(arg0, 0x549C, int)) snd_UnloadBank(F_(arg0, 0x549C, int));
    while (snd_FlushSoundCommands()) {
    }
    {
    char a[0x80];
    char b[0x80];
    char c[0x80];
    char* fs = D_004FFB8C;
    /* Korean: both the voice and the second bank name carry the language suffix */
    sprintf(a, D_0049F550, gDataPath, g_LevelDirName REGION_PAL_ARG(Loc_GetLanguageSuffix()) REGION_KARG(Loc_GetLanguageSuffix()));
    sprintf(b, D_0049F570 REGION_KARG(Loc_GetLanguageSuffix()));
    sprintf(c, D_0049F590, g_LevelDirName);
    cHogList_Close(fs, a);
    cHogList_Close(fs, b);
    cHogList_Close(fs, c);
    }
    F_(arg0, 0x54A8, int) = 0;
    F_(arg0, 0x54AC, int) = 0;
    F_(arg0, 0x54B0, int) = 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001C9710(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C9710 */

/* merge_units: begin func_001C98D0 */
#pragma push /* merge_units */
typedef struct Arc1C98D0 {
    char pad0[0x84];
    int f84;
    char pad88[0x148 - 0x88];
    char* f148;
    unsigned char f14C;
} Arc1C98D0;

extern Arc1C98D0* cHogList_Open(void* a, char* name, int b, int c);
#if 0 /* merge_units */
extern int cHogFile_GetBlockIndex(Arc1C98D0* a, char* name, int c);
#endif /* merge_units */


#if 0 /* merge_units */
extern int cHogFile_GetBlockOffset(Arc1C98D0* a, int idx);
#endif /* merge_units */


extern void snd_SetVAGStreamChannelRange(int, int, int);
extern void snd_InitVAGStreamingEx(int, int, int, int);
extern void snd_ResolveBankXREFS(void);
extern int cHogList_Get(void* a, char* name);
extern int snd_BankLoadByLoc(int loc, int size);
#if 0 /* merge_units */
extern signed char D_0048A330;
#endif /* merge_units */
#define D_0048A330 (*(signed char*)&D_0048A330) /* merge_units */


#if REGION_PAL || REGION_KOR
extern unsigned char Loc_GetLanguage(void);
extern char* Loc_GetLanguageSuffix_eLanguage(unsigned char lang);
#endif

int cGameSound_Load(char* arg0) { extern int cHogFile_GetBlockIndex(Arc1C98D0* a, char* name, int c); extern int cHogFile_GetBlockOffset(Arc1C98D0* a, int idx); /* merge_units */
    char snd[0x80];
    char vag[0x80];
    char vagloc[0x80];
    char music[0x80];
    char* fs = D_004FFB8C;
    Arc1C98D0* arc;

    snd_InitVAGStreamingEx(4, 0xE000, 1, 1);
    D_0048A330 = 1;
    snd_SetVAGStreamChannelRange(1, 0, 1);
    snd_SetVAGStreamChannelRange(2, 2, 2);
    snd_SetVAGStreamChannelRange(0xE, 2, 2);
#if REGION_PAL || REGION_KOR
    {
        char* suf;
        if (Loc_GetLanguage() == 1)
            suf = Loc_GetLanguageSuffix_eLanguage(0);
        else
            suf = Loc_GetLanguageSuffix();
        sprintf(snd, "%s\\%s\\SND.HOG", gDataPath, g_LevelDirName);
        sprintf(vag, "%s\\%s\\SNDVAG%s.HOG", gDataPath, g_LevelDirName, suf);
        sprintf(vagloc, "ZMEDIA\\SNDVAG%s.HOG", suf);
    }
#else
    sprintf(snd, "%s\\%s\\SND.HOG", gDataPath, g_LevelDirName);
    sprintf(vag, "%s\\%s\\SNDVAG.HOG%s", gDataPath, g_LevelDirName, Loc_GetLanguageSuffix());
    sprintf(vagloc, "ZMEDIA\\SNDVAG%s.HOG", Loc_GetLanguageSuffix());
#endif
    sprintf(music, D_0049F590);
    arc = cHogList_Open(fs, snd, 1, 0);
    if (arc->f14C) {
        if (cHogFile_GetBlockIndex(arc, "WEPS.BNK", 0) != -1) {
            F_(arg0, 0x5494, int) = snd_BankLoadByLoc(arc->f84, F_(arc->f148, 0x10, int) + cHogFile_GetBlockOffset(arc, cHogFile_GetBlockIndex(arc, "WEPS.BNK", 0)));
        }
        if (cHogFile_GetBlockIndex(arc, "ENVIRON.BNK", 0) != -1) {
            F_(arg0, 0x5490, int) = snd_BankLoadByLoc(arc->f84, F_(arc->f148, 0x10, int) + cHogFile_GetBlockOffset(arc, cHogFile_GetBlockIndex(arc, "ENVIRON.BNK", 0)));
        }
        if (cHogFile_GetBlockIndex(arc, "VOX.BNK", 0) != -1) {
            F_(arg0, 0x5498, int) = snd_BankLoadByLoc(arc->f84, F_(arc->f148, 0x10, int) + cHogFile_GetBlockOffset(arc, cHogFile_GetBlockIndex(arc, "VOX.BNK", 0)));
        }
        if (cHogFile_GetBlockIndex(arc, "SHELL.BNK", 0) != -1) {
            F_(arg0, 0x549C, int) = snd_BankLoadByLoc(arc->f84, F_(arc->f148, 0x10, int) + cHogFile_GetBlockOffset(arc, cHogFile_GetBlockIndex(arc, "SHELL.BNK", 0)));
        }
        cHogList_Close(fs, snd);
        cHogList_Open(fs, vag, 1, 0);
        F_(arg0, 0x54A8, int) = cHogList_Get(fs, vag);
        cHogList_Open(fs, vagloc, 1, 0);
        F_(arg0, 0x54AC, int) = cHogList_Get(fs, vagloc);
        cHogList_Open(fs, music, 1, 0);
        F_(arg0, 0x54B0, int) = cHogList_Get(fs, music);
    }
    snd_ResolveBankXREFS();
    while (snd_FlushSoundCommands()) {
    }
    return 1;
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_0048A330 /* merge_units */
static inline void merge_flush_func_001C98D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C98D0 */

/* merge_units: begin func_001C9BF0 */
#pragma push /* merge_units */
#define NULL 0
#pragma mpwc_relax on
int snd_SetReverbDepth(int, int, int);                        
int snd_SetReverbType(int, int);                              
#if 0 /* merge_units */
int snd_SetPlaybackMode(int, int);
#endif /* merge_units */


                          
int snd_SetMasterVolumeDucker(int, int *);                          
extern char * g_OptionsRecord;

void cGameSound_Init(char * arg0) { extern int snd_SetPlaybackMode(int, int); /* merge_units */
    struct { int f10; int f14; int f18; int f1C; int f20; int f24[3]; } sl;
    int var_a1;
    char * temp_v0;
    char * var_v1;

    var_a1 = 0;
    var_v1 = arg0;
    F_(arg0, 0x5490, int) = 0;
    F_(arg0, 0x5494, int) = 0;
    F_(arg0, 0x5498, int) = 0;
    F_(arg0, 0x549C, int) = 0;
    F_(arg0, 0x54A0, int) = 0;
    F_(arg0, 0x54A4, int) = 0;
    do {
        F_(var_v1, 0x94, signed char) = 0;
        F_(var_v1, 0x90, int) = 0;
        var_a1 += 8;
        F_(var_v1, 0x244, signed char) = 0;
        F_(var_v1, 0x240, int) = 0;
        F_(var_v1, 0x3F4, signed char) = 0;
        F_(var_v1, 0x3F0, int) = 0;
        F_(var_v1, 0x5A4, signed char) = 0;
        F_(var_v1, 0x5A0, int) = 0;
        F_(var_v1, 0x754, signed char) = 0;
        F_(var_v1, 0x750, int) = 0;
        F_(var_v1, 0x904, signed char) = 0;
        F_(var_v1, 0x900, int) = 0;
        F_(var_v1, 0xAB4, signed char) = 0;
        F_(var_v1, 0xAB0, int) = 0;
        F_(var_v1, 0xC64, signed char) = 0;
        F_(var_v1, 0xC60, int) = 0;
        var_v1 += 0xD80;
    } while (var_a1 < 0x2A);
    temp_v0 = (char *)(var_a1 * 0x1B0) + (int)(arg0);
    F_(temp_v0, 0x94, signed char) = 0;
    F_(temp_v0, 0x90, int) = 0;
    F_(temp_v0, 0x244, signed char) = 0;
    F_(temp_v0, 0x240, int) = 0;
    snd_SetPlaybackMode(F_(g_OptionsRecord, 0x14, int), var_a1);
    snd_SetReverbType(1, 4);
    snd_SetReverbDepth(1, 0xB21, 0xB21);
    sl.f10 = 2;
    sl.f24[0] = 0;
    sl.f14 = -0xD;
    sl.f1C = 0x8000;
    sl.f18 = 0x8CCC;
    sl.f20 = 0x10000;
    snd_SetMasterVolumeDucker(0, &sl.f10);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001C9BF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C9BF0 */

/* merge_units: begin func_001C9D00 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
int* cMessage_Name(void* msg);
extern int D_004F5370;
extern int D_004F5378;
extern int nMSGLIB_cNextFrameMsg_mName;
extern int g_PlaySndMsgClass;
#if 0 /* merge_units */
extern int D_004F53C8;
#endif /* merge_units */
extern char D_004F53C8 []; /* merge_units */
#define D_004F53C8 (*(int*)&D_004F53C8) /* merge_units */


extern int D_004F53D8;
extern int D_004F53E8;
#if 0 /* merge_units */
void cGameSound_Init(void*);
#endif /* merge_units */
namespace mu_func_001C9D00 { extern "C" void cGameSound_Init(void*); } /* merge_units */
#define cGameSound_Init mu_func_001C9D00::cGameSound_Init /* merge_units */






#if 0 /* merge_units */
int cGameSound_Load(void*);
#endif /* merge_units */
namespace mu_func_001C9D00 { extern "C" int cGameSound_Load(void*); } /* merge_units */
#define cGameSound_Load mu_func_001C9D00::cGameSound_Load /* merge_units */






#if 0 /* merge_units */
void cGameSound_NextFrame(void*);
#endif /* merge_units */
namespace mu_func_001C9D00 { extern "C" void cGameSound_NextFrame(void*); } /* merge_units */
#define cGameSound_NextFrame mu_func_001C9D00::cGameSound_NextFrame /* merge_units */


#if 0 /* merge_units */
void cGameSound_PlaySound(void*, void*);
#endif /* merge_units */
namespace mu_func_001C9D00 { extern "C" void cGameSound_PlaySound(void*, void*); } /* merge_units */
#define cGameSound_PlaySound mu_func_001C9D00::cGameSound_PlaySound /* merge_units */


#if 0 /* merge_units */
void cGameSound_StopSound(void*, void*);
#endif /* merge_units */
namespace mu_func_001C9D00 { extern "C" void cGameSound_StopSound(void*, void*); } /* merge_units */
#define cGameSound_StopSound mu_func_001C9D00::cGameSound_StopSound /* merge_units */


#if 0 /* merge_units */
void cGameSound_PauseMusic(void*, unsigned char);
#endif /* merge_units */
namespace mu_func_001C9D00 { extern "C" void cGameSound_PauseMusic(void*, unsigned char); } /* merge_units */
#define cGameSound_PauseMusic mu_func_001C9D00::cGameSound_PauseMusic /* merge_units */


int cSystem_HandleMessage(void*, void*);
}
struct Msg { char pad[0x24]; unsigned char b24; char pad2[0xB]; char data[1]; };
extern "C" unsigned char cGameSound_HandleMessage(void* self, Msg* msg)
{
    unsigned char r = 1;
    int t = *cMessage_Name(msg);
    if (t == D_004F5370) {
        cGameSound_Init(self);
    } else if (t = *cMessage_Name(msg), t == D_004F5378) {
        cGameSound_Load(self);
    } else if (t = *cMessage_Name(msg), t == nMSGLIB_cNextFrameMsg_mName) {
        cGameSound_NextFrame(self);
    } else if (t = *cMessage_Name(msg), t == g_PlaySndMsgClass) {
        cGameSound_PlaySound(self, msg->data);
    } else if (t = *cMessage_Name(msg), t == D_004F53C8) {
        cGameSound_PlaySound(self, msg->data);
    } else if (t = *cMessage_Name(msg), t == D_004F53D8) {
        cGameSound_StopSound(self, msg->data);
    } else if (t = *cMessage_Name(msg), t == D_004F53E8) {
        cGameSound_PauseMusic(self, msg->b24);
    } else {
        r = cSystem_HandleMessage(self, msg);
    }
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_004F53C8 /* merge_units */
#undef cGameSound_Init /* merge_units */
#undef cGameSound_Load /* merge_units */
#undef cGameSound_NextFrame /* merge_units */
#undef cGameSound_PlaySound /* merge_units */
#undef cGameSound_StopSound /* merge_units */
#undef cGameSound_PauseMusic /* merge_units */
static inline void merge_flush_func_001C9D00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C9D00 */

/* merge_units: begin func_001C9EA0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Sound manager receiver constructor.
 */


/* SoundMgr vtable */
#if 0 /* merge_units */
extern void cGameSound_HandleMessage();
#endif /* merge_units */





extern void cSystem_ScriptGetObjectId();
extern void cSystem_ScriptGetRealObj();
extern void cSystem_SendCreated();
extern void cSystem_NetActivate();
extern void cSystem_NetDeactivate();
extern void cSystem_NetEnable();
extern void cSystem_NetDisable();
extern void cSystem_IsDeliverable();
extern void cSystem_IsNetworked();
#if 0 /* merge_units */
extern void cGameSound_dtor();
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct O1CA750; /* merge_units */
#pragma pop /* merge_units */
struct O1CA750* cGameSound_dtor(struct O1CA750* self, short deleteFlag); /* merge_units */




extern void cSystem_getSOBJClassId();
extern void cSystem_ScriptHandleMessage();
void * const cGameSound_vtable[16] = { (void*)0x0, (void*)0x0, (void*)cGameSound_dtor, (void*)cGameSound_HandleMessage, (void*)cSystem_ScriptGetObjectId, (void*)cSystem_ScriptGetRealObj, (void*)cSystem_IsNetworked, (void*)cSystem_SendCreated, (void*)cSystem_NetActivate, (void*)cSystem_NetDeactivate, (void*)cSystem_NetEnable, (void*)cSystem_NetDisable, (void*)cSystem_IsDeliverable, (void*)cSystem_getSOBJClassId, (void*)cSystem_ScriptHandleMessage, (void*)0x0 };
/* receiver registration data */
extern char cGameSound_mSystemName[];
extern void* cSystem_ctor(void* self, void* info);
extern void* __construct_array(void* array, void* ctor, void* dtor, int size, int count);
#if 0 /* merge_units */
extern void* cGameSound_tSndFxPlayList_dtor(void* channel, int flags);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct P1C9F10; /* merge_units */
#pragma pop /* merge_units */
struct P1C9F10* cGameSound_tSndFxPlayList_dtor(struct P1C9F10* self, short deleteFlag); /* merge_units */




#if 0 /* merge_units */
extern void* cGameSound_tSndFxPlayList_ctor(void* channel);
#endif /* merge_units */
char* cGameSound_tSndFxPlayList_ctor(char* self); /* merge_units */





SoundMgr* cGameSound_ctor(SoundMgr* self) { extern void* cGameSound_tSndFxPlayList_dtor(void* channel, int flags); extern void* cGameSound_tSndFxPlayList_ctor(void* channel); /* merge_units */
    cSystem_ctor(self, cGameSound_mSystemName);
    self->vtable = ((char*)cGameSound_vtable);
    __construct_array(self->channels, cGameSound_tSndFxPlayList_ctor, cGameSound_tSndFxPlayList_dtor, sizeof(SoundChannel), 50);
    self->unk54A8 = 0;
    self->unk54AC = 0;
    self->unk54B0 = 0;
    self->unk20 = 0;
    return self;
}
static inline void merge_flush_func_001C9EA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C9EA0 */

/* merge_units: begin func_001C9F10 */
#pragma push /* merge_units */
/* library prototypes shared by the blocks below (C linkage) */
#include "SFOLobby_helpers.h"

#pragma cplusplus on
extern "C" {
void* cFileMan_dtor(void* member, short flags);
void operator_delete(void* p);
}
struct P1C9F10 { char pad[0x20]; char payload[0x48]; char memberA[0x9C]; char memberB[4]; };
extern "C" P1C9F10* cGameSound_tSndFxPlayList_dtor(P1C9F10* self, short deleteFlag)
{
    if (self) {
        if (self->payload) {
            cFileMan_dtor(self->memberB, -1);
            cFileMan_dtor(self->memberA, -1);
        }
        if (deleteFlag > 0) operator_delete(self);
    }
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001C9F10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C9F10 */

/* merge_units: begin func_001C9F80 */
#pragma push /* merge_units */
#pragma cplusplus on
struct H1C9F80 { int v; };
struct P1C9F80 {
    int id;
    char pad04[0xC];
    __int128 mask;
    int w20;
    H1C9F80 h24;
    char pad28[8];
    int w30, w34, w38;
    char pad3C[0x0C];
    char memberA[0x9C];
    char memberB[0x9C];
    int w180;
    short h184;
    unsigned char b186;
};
#if 0 /* merge_units */
extern "C" void cFileMan_ctor_void(void* m);
#endif /* merge_units */
namespace mu_func_001C9F80 { extern "C" void cFileMan_ctor_void(void* m); } /* merge_units */
#define cFileMan_ctor_void mu_func_001C9F80::cFileMan_ctor_void /* merge_units */

/* constructor: reset two members, ids, mask, handle (copied through a stack temp) */
#pragma push
#pragma opt_propagation off
extern "C" char* cGameSound_tSndFxPlayList_ctor(char* self)
{
    P1C9F80* p;
    *(int*)(self + 0x44) = -2;
    *(int*)(self + 0x40) = 0;
    p = (P1C9F80*)(self + 0x20);
    cFileMan_ctor_void(p->memberA);
    cFileMan_ctor_void(p->memberB);
    p->id = -1;
    p->mask = -1;
    p->w20 = 0;
    { H1C9F80 h; H1C9F80* hp = &h; h.v = -1; p->h24 = *hp; }
    p->w30 = 0;
    p->w34 = 0;
    p->w38 = 0;
    p->h184 = -1;
    p->w180 = 0;
    p->b186 = 0;
    return self;
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
#undef cFileMan_ctor_void /* merge_units */
static inline void merge_flush_func_001C9F80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C9F80 */

/* merge_units: begin func_001CA010 */
#pragma push /* merge_units */
typedef struct VoiceA010 { char pad[0xC]; int id; } VoiceA010;
typedef struct SoundActionA010 {
    int type;
    char pad04[0xC];
    char name[0x10];
    VoiceA010* voice;
    int voiceId;
    char pad28[8];
    int x30;
    int x34;
    int x38;
    char pad3C[0x180 - 0x3C];
    int x180;
    short x184;
} SoundActionA010;
static inline void MemClearA010(void* d0, int n0) { int n = n0; void* dst = d0;
    asm {
        .set noreorder
        blez n, done
        nop
        andi $v1, dst, 0xF
        andi $v0, n, 0xF
        or $v1, $v1, $v0
        nop
        bgtz $v1, bytes
        srl $v0, n, 4
        nop
        blez $v0, bytes
        nop
        nop
    quads:
        addi $v0, $v0, -1
        sq $zero, 0(dst)
        bgtz $v0, quads
        addiu dst, dst, 0x10
        b done
        nop
    bytes:
        addi n, n, -1
        sb $zero, 0(dst)
        bgtz n, bytes
        addiu dst, dst, 1
        .set reorder
    done:
    }
}
void cSndFx_SetSndFx(SoundActionA010* p, int type, const char* name, VoiceA010* voice, int x180) {
    int tmp;
    int* r;
    p->type = type;
    p->voice = voice;
    if (voice) {
        r = &voice->id;
    } else {
        tmp = -1;
        r = &tmp;
    }
    p->voiceId = *r;
    p->x30 = 0;
    p->x34 = 0;
    p->x38 = 0;
    p->x180 = x180;
    p->x184 = -1;
    MemClearA010(p->name, 0x10);
    Libc_Strcpy(p->name, name);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001CA010(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001CA010 */

/* merge_units: begin func_001CA0E0 */
#pragma push /* merge_units */
#pragma opt_foldconstants off
#pragma cplusplus on
struct VecA0E0 {
    int v[4];
    VecA0E0& operator=(const VecA0E0& o) { VecA0E0* d = this; const VecA0E0* s = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(d), "r"(s) : "memory"); return *this; }
} __attribute__((aligned(16)));
typedef struct VoiceA0E0 { char pad[0xC]; int id; } VoiceA0E0;
typedef struct SoundActionA0E0 {
    int type;
    char pad04[0xC];
    char name[0x10];
    VoiceA0E0* voice;
    int voiceId;
    char pad28[8];
    VecA0E0 pos;
    char pad40[0x180 - 0x40];
    int x180;
    short x184;
    char x186;
} SoundActionA0E0;
#if 0 /* merge_units */
extern "C" void Libc_Strcpy(char* dst, const char* src);
#endif /* merge_units */
namespace mu_func_001CA0E0 { extern "C" void Libc_Strcpy(char* dst, const char* src); } /* merge_units */
#define Libc_Strcpy mu_func_001CA0E0::Libc_Strcpy /* merge_units */





static inline void MemClearA0E0(void* d0, int n0) { int n = n0; void* dst = d0;
    asm {
        .set noreorder
        blez n, done
        nop
        andi $a0, dst, 0xF
        andi $v0, n, 0xF
        or $a0, $a0, $v0
        nop
        bgtz $a0, bytes
        srl $v0, n, 4
        nop
        blez $v0, bytes
        nop
        nop
    quads:
        addi $v0, $v0, -1
        sq $zero, 0(dst)
        bgtz $v0, quads
        addiu dst, dst, 0x10
        b done
        nop
    bytes:
        addi n, n, -1
        sb $zero, 0(dst)
        bgtz n, bytes
        addiu dst, dst, 1
        .set reorder
    done:
    }
}
#if 0 /* merge_units */
extern "C" void cFileMan_ctor_void(void* p);
#endif /* merge_units */
namespace mu_func_001CA0E0 { extern "C" void cFileMan_ctor_void(void* p); } /* merge_units */
#define cFileMan_ctor_void mu_func_001CA0E0::cFileMan_ctor_void /* merge_units */




static inline void SetVoice(SoundActionA0E0* p, VoiceA0E0* voice) {
    int tmp;
    int* r;
    p->voice = voice;
    if (voice) {
        r = &voice->id;
    } else {
        tmp = -1;
        r = &tmp;
    }
    p->voiceId = *r;
}
extern "C" SoundActionA0E0* cSndFx_ctor_int_charP_cVectorR_int(SoundActionA0E0* p, int type, const char* name, VecA0E0* pos, int x180) {
    p->voiceId = -2;
    p->voice = 0;
    cFileMan_ctor_void((char*)p + 0x48);
    cFileMan_ctor_void((char*)p + 0xE4);
    p->type = type;
    SetVoice(p, 0);
    p->pos = *pos;
    p->x180 = x180;
    p->x184 = -1;
    MemClearA0E0(p->name, 0x10);
    Libc_Strcpy(p->name, name);
    p->x186 = 0;
    return p;
}
#undef Libc_Strcpy /* merge_units */
#undef cFileMan_ctor_void /* merge_units */
static inline void merge_flush_func_001CA0E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001CA0E0 */

/* merge_units: begin func_001CA210 */
#pragma push /* merge_units */
typedef struct VoiceA210 { char pad[0xC]; int id; } VoiceA210;
typedef struct SoundActionA210 {
    int type;
    char pad04[0xC];
    char name[0x10];
    VoiceA210* voice;
    int voiceId;
    char pad28[8];
    int x30;
    int x34;
    int x38;
    char pad3C[0x180 - 0x3C];
    int x180;
    short x184;
    char x186;
} SoundActionA210;
#if 0 /* merge_units */
extern void Libc_Strcpy(char* dst, const char* src);
#endif /* merge_units */





static inline void MemClearA210(void* d0, int n0) { int n = n0; void* dst = d0;
    asm {
        .set noreorder
        blez n, done
        nop
        andi $v1, dst, 0xF
        andi $v0, n, 0xF
        or $v1, $v1, $v0
        nop
        bgtz $v1, bytes
        srl $v0, n, 4
        nop
        blez $v0, bytes
        nop
        nop
    quads:
        addi $v0, $v0, -1
        sq $zero, 0(dst)
        bgtz $v0, quads
        addiu dst, dst, 0x10
        b done
        nop
    bytes:
        addi n, n, -1
        sb $zero, 0(dst)
        bgtz n, bytes
        addiu dst, dst, 1
        .set reorder
    done:
    }
}
#if 0 /* merge_units */
extern void cFileMan_ctor_void(void* p);
#endif /* merge_units */




struct SoundActionA210* cSndFx_ctor_int_charP_cGOBJP_int(struct SoundActionA210* p, int type, const char* name, struct VoiceA210* voice, int x180) { extern void Libc_Strcpy(char* dst, const char* src); extern void cFileMan_ctor_void(void* p); /* merge_units */
    int tmp;
    int* r;
    p->voiceId = -2;
    p->voice = 0;
    cFileMan_ctor_void((char*)p + 0x48);
    cFileMan_ctor_void((char*)p + 0xE4);
    p->type = type;
    p->voice = voice;
    if (voice) {
        r = &voice->id;
    } else {
        tmp = -1;
        r = &tmp;
    }
    p->voiceId = *r;
    p->x184 = -1;
    p->x180 = x180;
    p->x30 = 0;
    p->x34 = 0;
    p->x38 = 0;
    MemClearA210(p->name, 0x10);
    Libc_Strcpy(p->name, name);
    p->x186 = 0;
    return p;
}
static inline void merge_flush_func_001CA210(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001CA210 */

/* merge_units: begin func_001CA340 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * cStopAllQuipsMsg virtual slots.
 */


extern int D_004F2CF0; /* cStopAllQuipsMsg script type key */

void cStopAllQuipsMsg_v04(void) {
}

int cStopAllQuipsMsg_v05(void) {
    return D_004F2CF0;
}
static inline void merge_flush_func_001CA340(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001CA340 */

/* merge_units: begin func_001CA360 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "net_msg_clone.h"
#pragma pop
#include "net_write_two_words.h"

#pragma cplusplus on
extern "C" {
char D_0049F708[] = "gameSound.cc";
}
DEFINE_NET_MSG_CLONE_PV(cPlayQuipMsg_Clone, 0x24, D_0049F708, REGION_KSEL(REGION_SEL(0x6D0, 0x6d6), 0x6d6), D_004DAC50, (void)0)
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001CA360(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001CA360 */

/* merge_units: begin func_001CA470 */
#pragma push /* merge_units */
/* Serialize the two 32-bit message fields. */
DEFINE_NET_WRITE_TWO_WORDS(cPlayQuipMsg_Pack)
static inline void merge_flush_func_001CA470(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001CA470 */

/* merge_units: begin func_001CA5C0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * cPlayQuipMsg virtual slot.
 */


extern int D_004F2D08; /* cPlayQuipMsg script type key */

int cPlayQuipMsg_v05(void) {
    return D_004F2D08;
}
static inline void merge_flush_func_001CA5C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001CA5C0 */

/* merge_units: begin func_001CA5D0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop
#pragma push
#pragma cplusplus on
#pragma pop

#pragma cplusplus on

/* Clone a network message. */
extern "C" {
char D_0049F6F8[] = "gameSound.cc";
}
DEFINE_NET_MSG_CLONE(cStopAllQuipsMsg_Clone, 0x2C, D_0049F6F8, REGION_KSEL(REGION_SEL(0x6F0, 0x6f6), 0x6f6), D_004DAC70, NMC_W(0x24); NMC_W(0x28))
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001CA5D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001CA5D0 */

/* merge_units: begin cStopVagCB_dtor */
#pragma push /* merge_units */
#pragma cplusplus on
DEFINE_VT8_CHAIN_DTOR(cStopVagCB_dtor, D_004DAC90, cCBData_vtable)
static inline void merge_flush_cStopVagCB_dtor(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cStopVagCB_dtor */

/* merge_units: begin func_001CA750 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
extern void* const cGameSound_vtable[];
void __destroy_array(void* p, void* dtor, int size, int n);
#if 0 /* merge_units */
void* cGameSound_tSndFxPlayList_dtor(void* self, short deleteFlag);
#endif /* merge_units */
namespace mu_func_001CA750 { extern "C" void* cGameSound_tSndFxPlayList_dtor(void* self, short deleteFlag); } /* merge_units */
#define cGameSound_tSndFxPlayList_dtor mu_func_001CA750::cGameSound_tSndFxPlayList_dtor /* merge_units */




void* cSystem_dtor(void* self, short flags);

}
struct O1CA750 { void* vtable; char pad[0x2C]; char items[0x32][0x1B0]; };
extern "C" O1CA750* cGameSound_dtor(O1CA750* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)cGameSound_vtable);
        __destroy_array(self->items, (void*)cGameSound_tSndFxPlayList_dtor, 0x1B0, 0x32);
        cSystem_dtor(self, 0);
        if (deleteFlag > 0) operator_delete(self);
    }
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cGameSound_tSndFxPlayList_dtor /* merge_units */
static inline void merge_flush_func_001CA750(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001CA750 */
