/*
 * SFOGame/Source/gameSound: 12 files, 001C61A0-001C67C0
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
extern "C" void cPauseMusicCB_Call();
extern void * const D_004DAC30[];
extern char D_004D9DE0[];
}
extern "C" Vt8Object* cPauseMusicCB_dtor(Vt8Object* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)D_004DAC30);
        if (self)
            self->vtable = D_004D9DE0;
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const D_004DAC30[8] = { (void*)0x0, (void*)0x0, (void*)cPauseMusicCB_dtor, (void*)cCBData_IsReferencing, (void*)cPauseMusicCB_Call, (void*)0x0, (void*)0x0, (void*)0x0 };
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001C61A0(void) {}
#pragma pop /* merge_units */
/* merge_units: end cPauseMusicCB_dtor */

/* merge_units: begin func_001C6200 */
#pragma push /* merge_units */
#define AND &&
typedef struct Msg_1C6200 { void* vt; char pad04[0x1C]; signed char kind; char pad21[3]; int w24; signed char b28; char pad29[3]; int key0; int key1; } Msg_1C6200;
extern unsigned char g_IsMultiplayer;
extern void* g_Hud;
extern char D_0049F490[];
extern char D_0051F098[];
extern char D_004DE280[];
extern void cHud_AddPDAQuip(void* hud, char* a, char* b);
extern void* nGlobalization_GetString_charP(char* key);
extern void cHud_Message(void* hud, void* text);
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(Msg_1C6200* m, void* type);
#endif /* merge_units */
void cMessage_ctor_cMessageNameR(void* msg, void* type); /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) (cMessage_ctor_cMessageNameR((void *)(a0), (a1))) /* merge_units */




extern int nGlobalization_GetStringIndex(const char* s);
#if 0 /* merge_units */
extern void cNetObj_SendMessage_int_cMessageR_int_int(int a, Msg_1C6200* m, int b, int c);
#endif /* merge_units */
void cNetObj_SendMessage_int_cMessageR_int_int(int, void*, int, int); /* merge_units */
#define cNetObj_SendMessage_int_cMessageR_int_int(a0, a1, a2, a3) (cNetObj_SendMessage_int_cMessageR_int_int((a0), (void *)(a1), (a2), (a3))) /* merge_units */




extern void* cMessage_dtor(void* m, short f);


/* add a PDA quip (name, text); broadcast it unless silent */

#pragma opt_propagation off
void nGameSound_AddPDAQuip(char* name, char* text0, int silent)
{
    
    if (name) {
        char* text = (!text0 || !*text0) ? D_0049F490 : text0;
        cHud_AddPDAQuip(g_Hud, name, text);
        {
            void* hud = g_Hud;
            cHud_Message(hud, nGlobalization_GetString_charP(D_0049F490));
        }
        if (!silent AND g_IsMultiplayer) {
            Msg_1C6200 m;
            Msg_1C6200* p = &m;
            cMessage_ctor_cMessageNameR(p, D_0051F098);
            m.w24 = 0;
            m.vt = D_004DE280;
            m.b28 = 2;
            p->key0 = name ? nGlobalization_GetStringIndex(name) : -1;
            p->key1 = text ? nGlobalization_GetStringIndex(text) : -1;
            m.kind = 4;
            cNetObj_SendMessage_int_cMessageR_int_int(0, &m, -1, -1);
            m.vt = D_004DE280;
            cMessage_dtor(&m, 0);
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef cNetObj_SendMessage_int_cMessageR_int_int /* merge_units */
static inline void merge_flush_func_001C6200(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C6200 */

/* merge_units: begin func_001C6350 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_base_dtor.h"
DEFINE_VTABLE_BASE_DTOR(cNetLabelMsg_dtor, D_004DE280, cMessage_dtor)
static inline void merge_flush_func_001C6350(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C6350 */

/* merge_units: begin func_001C63B0 */
#pragma push /* merge_units */
typedef union ScriptArg_1C63B0 { int i; char* s; } ScriptArg_1C63B0;
typedef struct Msg_1C63B0 { void* vt; char pad04[0x1C]; signed char kind; char pad21[3]; int w24; signed char b28; char pad29[3]; int key0; int key1; } Msg_1C63B0;
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(Msg_1C63B0* m, void* type);
#endif /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) (cMessage_ctor_cMessageNameR((void *)(a0), (a1))) /* merge_units */




#if 0 /* merge_units */
extern void cNetObj_SendMessage_int_cMessageR_int_int(int a, Msg_1C63B0* m, int b, int c);
#endif /* merge_units */
#define cNetObj_SendMessage_int_cMessageR_int_int(a0, a1, a2, a3) (cNetObj_SendMessage_int_cMessageR_int_int((a0), (void *)(a1), (a2), (a3))) /* merge_units */




/* script: add a PDA quip (name, text) and broadcast it when networked */
int Script_AddPDAQuip_2(ScriptArg_1C63B0* args)
{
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
        if (g_IsMultiplayer) {
            Msg_1C63B0 m;
            Msg_1C63B0* p = &m;
            cMessage_ctor_cMessageNameR(p, D_0051F098);
            m.w24 = 0;
            m.vt = D_004DE280;
            m.b28 = 2;
            p->key0 = name ? nGlobalization_GetStringIndex(name) : -1;
            p->key1 = text ? nGlobalization_GetStringIndex(text) : -1;
            m.kind = 4;
            cNetObj_SendMessage_int_cMessageR_int_int(0, &m, -1, -1);
            m.vt = D_004DE280;
            cMessage_dtor(&m, 0);
        }
    }
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef cNetObj_SendMessage_int_cMessageR_int_int /* merge_units */
static inline void merge_flush_func_001C63B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C63B0 */

/* merge_units: begin func_001C6500 */
#pragma push /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) (cMessage_ctor_cMessageNameR((void *)(a0), (a1))) /* merge_units */
#define cNetObj_SendMessage_int_cMessageR_int_int(a0, a1, a2, a3) (cNetObj_SendMessage_int_cMessageR_int_int((a0), (void *)(a1), (a2), (a3))) /* merge_units */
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
        if (g_IsMultiplayer) {
            Msg_1C63B0 m;
            Msg_1C63B0* p = &m;
            cMessage_ctor_cMessageNameR(p, D_0051F098);
            m.w24 = 0;
            m.vt = D_004DE280;
            m.b28 = 2;
            p->key0 = name ? nGlobalization_GetStringIndex(name) : -1;
            p->key1 = text ? nGlobalization_GetStringIndex(text) : -1;
            m.kind = 4;
            cNetObj_SendMessage_int_cMessageR_int_int(0, &m, -1, -1);
            m.vt = D_004DE280;
            cMessage_dtor(&m, 0);
        }
    }
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef cNetObj_SendMessage_int_cMessageR_int_int /* merge_units */
static inline void merge_flush_func_001C6500(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C6500 */

/* merge_units: begin func_001C6650 */
#pragma push /* merge_units */
int QueueMessage_cMessageR_cSystemP_int(void*, void*, int);
int cStopSoundMsg_ctor_cSndFxR_bool(void*, void*, int);
int cSndFx_ctor_int_charP_cGOBJP_int(void*, int, void*, int, int);
#if 0 /* merge_units */
void* cMessage_dtor(void*, short);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((a0), (a1))) /* merge_units */



void* cFileMan_dtor(void*, short);
extern char D_004DADF0[];
extern char g_Game[];
extern unsigned char func_001C6700(void);
typedef struct A2C4 { int w[43]; } A2C4; typedef struct A228 { int w[39]; } A228; typedef struct A1E0 { int w[18]; } A1E0; typedef struct A124 { int w[47]; } A124; typedef struct A88 { int w[39]; } A88; typedef struct A10 { void* vt; int w[29]; } A10;
/* stop all quips: broadcast a stop sound event; the message objects share one
 * stack block (4-byte aligned layout) */
#pragma push
#pragma opt_common_subs off
void nGameSound_StopAllQuips(void) {
    struct { A10 sp10; A88 sp88; A124 sp124; A1E0 sp1E0; A228 sp228; A2C4 sp2C4; } L;
    if (&func_001C6700 != 0) {
        cSndFx_ctor_int_charP_cGOBJP_int(&L.sp1E0, 4, "", 0, 0);
        cStopSoundMsg_ctor_cSndFxR_bool(&L.sp10, &L.sp1E0, 0);
        QueueMessage_cMessageR_cSystemP_int(&L.sp10, g_Game, 0);
        L.sp10.vt = D_004DADF0;
        cFileMan_dtor(&L.sp124, -1);
        cFileMan_dtor(&L.sp88, -1);
        cMessage_dtor(&L.sp10, 0);
        cFileMan_dtor(&L.sp2C4, -1);
        cFileMan_dtor(&L.sp228, -1);
    }
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
#undef cMessage_dtor /* merge_units */
static inline void merge_flush_func_001C6650(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C6650 */

/* merge_units: begin func_001C6700 */
#pragma push /* merge_units */
extern unsigned char D_005721C0;
unsigned char func_001C6700(void) { if (g_IsMultiplayer) return D_005721C0; return 1; }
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
extern char D_004DAE10[];
#if 0 /* merge_units */
extern void cSndFx_ctor_int_charP_cGOBJP_int(SoundRequest_001C6720* req, int kind, int a, int b, int c);
#endif /* merge_units */
#define cSndFx_ctor_int_charP_cGOBJP_int(a0, a1, a2, a3, a4) ((void)cSndFx_ctor_int_charP_cGOBJP_int((void *)(a0), (a1), (void *)(a2), (a3), (a4))) /* merge_units */


#if 0 /* merge_units */
extern void SoundMsg_WrapAction(SoundMsg* msg, SoundRequest_001C6720* req);
#endif /* merge_units */
void SoundMsg_WrapAction(void* ev, void* action); /* merge_units */
#define SoundMsg_WrapAction(a0, a1) (SoundMsg_WrapAction((void *)(a0), (void *)(a1))) /* merge_units */

#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(SoundMsg* msg, void* target, int flags);
#endif /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) ((void)QueueMessage_cMessageR_cSystemP_int((void *)(a0), (a1), (a2))) /* merge_units */


#if 0 /* merge_units */
extern void* cFileMan_dtor(void* part, short flags);
#endif /* merge_units */
#define cFileMan_dtor(a0, a1) (cFileMan_dtor((a0), (a1))) /* merge_units */


#if 0 /* merge_units */
extern void* cMessage_dtor(void* msg, short flags);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((a0), (a1))) /* merge_units */



/* Builds a quip sound request and broadcasts it as a sound message. */
void nGameSound_PlayQuip_charP_cGOBJP_int(int a, int b, int c) {
    SoundRequest_001C6720 req;
    SoundMsg msg;
    cSndFx_ctor_int_charP_cGOBJP_int(&req, 4, a, b, c);
    SoundMsg_WrapAction(&msg, &req);
    QueueMessage_cMessageR_cSystemP_int(&msg, g_Game, 0);
    msg.vtbl = D_004DAE10;
    cFileMan_dtor(msg.partB, -1);
    cFileMan_dtor(msg.partA, -1);
    cMessage_dtor(&msg, 0);
    cFileMan_dtor(req.partB, -1);
    cFileMan_dtor(req.partA, -1);
}
#undef cSndFx_ctor_int_charP_cGOBJP_int /* merge_units */
#undef SoundMsg_WrapAction /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cFileMan_dtor /* merge_units */
#undef cMessage_dtor /* merge_units */
static inline void merge_flush_func_001C6720(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C6720 */

/* merge_units: begin func_001C67C0 */
#pragma push /* merge_units */
#include "region.h"
#include "vslot_pad.h"
#pragma push
#pragma cplusplus on
#define QueueMessage_cMessageR_cSystemP_int QueueMessage_cMessageR_cSystemP_int__mu_func_001C67C0 /* merge_units */
#define cSndFx_ctor_int_charP_cGOBJP_int cSndFx_ctor_int_charP_cGOBJP_int__mu_func_001C67C0 /* merge_units */
#define cStopSoundMsg_ctor_cSndFxR_bool cStopSoundMsg_ctor_cSndFxR_bool__mu_func_001C67C0 /* merge_units */
#include "sound_event.h"
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) ((void)QueueMessage_cMessageR_cSystemP_int((a0), (a1), (a2))) /* merge_units */
#undef cSndFx_ctor_int_charP_cGOBJP_int /* merge_units */
#define cSndFx_ctor_int_charP_cGOBJP_int(a0, a1, a2, a3, a4) ((void)cSndFx_ctor_int_charP_cGOBJP_int((a0), (a1), (void *)(a2), (int)(a3), (a4))) /* merge_units */
#undef cStopSoundMsg_ctor_cSndFxR_bool /* merge_units */
#define cStopSoundMsg_ctor_cSndFxR_bool(a0, a1, a2) ((void)cStopSoundMsg_ctor_cSndFxR_bool((a0), (a1), (a2))) /* merge_units */
#pragma pop

typedef struct E2SoundReq { char pad[0x48]; char a[0x9C]; char b[0xA2]; unsigned char play; char pad2[9]; } E2SoundReq;
typedef struct E2SoundMsg { void* vtbl; char pad[0x74]; char a[0x9C]; char b[0xAC]; } E2SoundMsg;
#if 0 /* merge_units */
extern void cSndFx_ctor_int_charP_cGOBJP_int(E2SoundReq*, int, char*, int, int);
#endif /* merge_units */
#define cSndFx_ctor_int_charP_cGOBJP_int(a0, a1, a2, a3, a4) ((void)cSndFx_ctor_int_charP_cGOBJP_int((void *)(a0), (a1), (void *)(a2), (a3), (a4))) /* merge_units */

#if REGION_PAL
extern int String_CompareNoCase(const char* s1, const char* s2);
extern char D_pal_004A6670[]; /* "3_3_3" */
#endif
#if 0 /* merge_units */
extern void SoundMsg_WrapAction(E2SoundMsg*, E2SoundReq*);
#endif /* merge_units */
#define SoundMsg_WrapAction(a0, a1) (SoundMsg_WrapAction((void *)(a0), (void *)(a1))) /* merge_units */


#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(E2SoundMsg*, void*, int);
#endif /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) ((void)QueueMessage_cMessageR_cSystemP_int((void *)(a0), (a1), (a2))) /* merge_units */


extern void* cFileMan_dtor(void*, short);

#if 0 /* merge_units */
extern void* cMessage_dtor(void*, short);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((a0), (a1))) /* merge_units */


void Voice_PlayQuip(char* name, int arg) {
    E2SoundReq req;
    E2SoundMsg msg;
    int ok;
#if REGION_PAL
    if (name == 0 || *name == 0) return;
    if (String_CompareNoCase(name, D_pal_004A6670) == 0) return;
#else
    if (name == 0 || *name == 0) return;
#endif
    cSndFx_ctor_int_charP_cGOBJP_int(&req, 4, name, 0, arg);
    req.play = 1;
    ok = g_IsMultiplayer ? D_005721C0 : 1;
    if (ok) {
        SoundMsg_WrapAction(&msg, &req);
        QueueMessage_cMessageR_cSystemP_int(&msg, g_Game, 0);
        msg.vtbl = D_004DAE10;
        cFileMan_dtor(msg.b, -1);
        cFileMan_dtor(msg.a, -1);
        cMessage_dtor(&msg, 0);
    }
    cFileMan_dtor(req.b, -1);
    cFileMan_dtor(req.a, -1);
}
/* merge_units: generate this block's code under its own pragmas */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cSndFx_ctor_int_charP_cGOBJP_int /* merge_units */
#undef cStopSoundMsg_ctor_cSndFxR_bool /* merge_units */
#undef cSndFx_ctor_int_charP_cGOBJP_int /* merge_units */
#undef SoundMsg_WrapAction /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cMessage_dtor /* merge_units */
static inline void merge_flush_func_001C67C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C67C0 */

/* merge_units: begin func_001C6890 */
#pragma push /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((a0), (a1))) /* merge_units */
#define cSndFx_ctor_int_charP_cGOBJP_int(a0, a1, a2, a3, a4) ((void)cSndFx_ctor_int_charP_cGOBJP_int((void *)(a0), (a1), (void *)(a2), (a3), (a4))) /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) ((void)QueueMessage_cMessageR_cSystemP_int((void *)(a0), (a1), (a2))) /* merge_units */
#define cStopSoundMsg_ctor_cSndFxR_bool(a0, a1, a2) ((void)cStopSoundMsg_ctor_cSndFxR_bool((a0), (a1), (a2))) /* merge_units */
#pragma cplusplus on
struct Ctl_6890 { VPAD16(a) VPAD2(b) VPAD1(c) virtual unsigned char IsPlayer(); };
struct Hum_6890 { char pad[0xC]; unsigned int flags; char pad10[4]; unsigned char b14; char pad15[0x43]; Ctl_6890* ctl; };
extern "C" {
void cNetObj_SendMessage_int_cMessageR_int_int(int, void*, int, int);
void nGameSound_StopMusic(const char* name, Hum_6890* h);
}
static inline unsigned char IsPlayer_6890(Hum_6890* h) { unsigned char r = 0; if (h->ctl && h->ctl->IsPlayer()) r = 1; return r; }
static inline int LocalId_6890(Hum_6890* h) { int id; if (g_IsMultiplayer) { if (IsPlayer_6890(h)) id = ((h->flags & 0x7F000000) >> 24) - 1; else id = -1; } else id = 0; return id; }
extern "C" void nGameSound_StopMusic(const char* name, Hum_6890* h)
{
    SoundEvent ev;
    SoundRequest req;
    cSndFx_ctor_int_charP_cGOBJP_int(&req, 5, name, 0, 0);
    cStopSoundMsg_ctor_cSndFxR_bool(&ev, &req, 1);
    cFileMan_dtor(&req.b, -1);
    cFileMan_dtor(&req.a, -1);
    if (g_IsMultiplayer) {
        if (h->b14) {
            ev.kind = 1;
            QueueMessage_cMessageR_cSystemP_int(&ev, g_Game, 0);
        } else {
            cNetObj_SendMessage_int_cMessageR_int_int(0, &ev, 0, LocalId_6890(h));
        }
    } else {
        QueueMessage_cMessageR_cSystemP_int(&ev, g_Game, 0);
    }
    ev.vtable = D_004DADF0;
    cFileMan_dtor(&ev.req.b, -1);
    cFileMan_dtor(&ev.req.a, -1);
    cMessage_dtor(&ev, 0);
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMessage_dtor /* merge_units */
#undef cSndFx_ctor_int_charP_cGOBJP_int /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cStopSoundMsg_ctor_cSndFxR_bool /* merge_units */
static inline void merge_flush_func_001C6890(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C6890 */

/* merge_units: begin func_001C6A00 */
#pragma push /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((a0), (a1))) /* merge_units */
#define cSndFx_ctor_int_charP_cGOBJP_int(a0, a1, a2, a3, a4) ((void)cSndFx_ctor_int_charP_cGOBJP_int((void *)(a0), (a1), (void *)(a2), (a3), (a4))) /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) ((void)QueueMessage_cMessageR_cSystemP_int((void *)(a0), (a1), (a2))) /* merge_units */
#pragma cplusplus on

extern "C" {
extern char D_004DAE30[];
void EffectMsg_WrapRequest(void*, void*);
void nGameSound_PlayMusic(const char* name, Hum_6890* h);
}
extern "C" void nGameSound_PlayMusic(const char* name, Hum_6890* h)
{
    SoundEventP ev;
    SoundRequest req;
    cSndFx_ctor_int_charP_cGOBJP_int(&req, 5, name, 0, 0);
    EffectMsg_WrapRequest(&ev, &req);
    cFileMan_dtor(&req.b, -1);
    cFileMan_dtor(&req.a, -1);
    if (g_IsMultiplayer) {
        if (h->b14) {
            ev.kind = 1;
            QueueMessage_cMessageR_cSystemP_int(&ev, g_Game, 0);
        } else {
            cNetObj_SendMessage_int_cMessageR_int_int(0, &ev, 0, LocalId_6890(h));
        }
    } else {
        QueueMessage_cMessageR_cSystemP_int(&ev, g_Game, 0);
    }
    ev.vtable = D_004DAE30;
    cFileMan_dtor(&ev.req.b, -1);
    cFileMan_dtor(&ev.req.a, -1);
    cMessage_dtor(&ev, 0);
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMessage_dtor /* merge_units */
#undef cSndFx_ctor_int_charP_cGOBJP_int /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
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
extern int g_Game;
#endif /* merge_units */
extern char g_Game []; /* merge_units */
#define g_Game (*(int*)&g_Game) /* merge_units */


#if 0 /* merge_units */
extern int D_004DADF0;
#endif /* merge_units */
extern char D_004DADF0 []; /* merge_units */
#define D_004DADF0 (*(int*)&D_004DADF0) /* merge_units */


#if 0 /* merge_units */
extern void cSndFx_ctor_int_charP_cGOBJP_int(SndCmd*, signed char, int, int, int);
#endif /* merge_units */
#define cSndFx_ctor_int_charP_cGOBJP_int(a0, a1, a2, a3, a4) ((void)cSndFx_ctor_int_charP_cGOBJP_int((void *)(a0), (int)(a1), (void *)(a2), (a3), (a4))) /* merge_units */


#if 0 /* merge_units */
extern void cStopSoundMsg_ctor_cSndFxR_bool(EventMsg*, void*, int);
#endif /* merge_units */
#define cStopSoundMsg_ctor_cSndFxR_bool(a0, a1, a2) ((void)cStopSoundMsg_ctor_cSndFxR_bool((void *)(a0), (a1), (a2))) /* merge_units */


#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(EventMsg*, void*, int);
#endif /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) ((void)QueueMessage_cMessageR_cSystemP_int((void *)(a0), (a1), (a2))) /* merge_units */


#if 0 /* merge_units */
extern void* cMessage_dtor(void*, short);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((a0), (a1))) /* merge_units */


static inline int Snd_Allowed(void) { return g_IsMultiplayer ? D_005721C0 : 1; }
void nGameSound_StopSnd_eSndBank_charP_cGOBJP(int channel, int id, int obj) {
    EventMsg msg;
    SndCmd cmd;
    cSndFx_ctor_int_charP_cGOBJP_int(&cmd, (signed char)channel, id, obj, 0);
    cStopSoundMsg_ctor_cSndFxR_bool(&msg, &cmd, 0);
    cFileMan_dtor(cmd.partB, -1);
    cFileMan_dtor(cmd.partA, -1);
    if (!g_IsMultiplayer || !Snd_Allowed()) msg.immediate = 1;
    QueueMessage_cMessageR_cSystemP_int(&msg, &g_Game, 0);
    msg.vtable = &D_004DADF0;
    cFileMan_dtor(msg.partB, -1);
    cFileMan_dtor(msg.partA, -1);
    cMessage_dtor(&msg, 0);
}
/* merge_units: generate this block's code under its own pragmas */
#undef g_Game /* merge_units */
#undef D_004DADF0 /* merge_units */
#undef cSndFx_ctor_int_charP_cGOBJP_int /* merge_units */
#undef cStopSoundMsg_ctor_cSndFxR_bool /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cMessage_dtor /* merge_units */
static inline void merge_flush_func_001C6B70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C6B70 */
