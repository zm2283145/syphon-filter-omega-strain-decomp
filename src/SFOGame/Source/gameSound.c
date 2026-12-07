/*
 * SFOGame/Source/gameSound: 8 files, 001C61A0-001C6720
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
void cMessage_ctor_cMessageNameR(void*, void*); /* merge_units */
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
typedef struct SoundRequest {
    char pad000[0x48];
    char partA[0x9C];   /* 0x048 */
    char partB[0xAC];   /* 0x0E4 */
} SoundRequest; /* size 0x190 */

typedef struct SoundMsg {
    void* vtbl;
    char pad004[0x74];
    char partA[0x9C];   /* 0x078 */
    char partB[0xAC];   /* 0x114 */
} SoundMsg; /* size 0x1C0 */
extern char D_004DAE10[];
#if 0 /* merge_units */
extern void cSndFx_ctor_int_charP_cGOBJP_int(SoundRequest* req, int kind, int a, int b, int c);
#endif /* merge_units */
#define cSndFx_ctor_int_charP_cGOBJP_int(a0, a1, a2, a3, a4) ((void)cSndFx_ctor_int_charP_cGOBJP_int((void *)(a0), (a1), (void *)(a2), (a3), (a4))) /* merge_units */

extern void SoundMsg_WrapAction(SoundMsg* msg, SoundRequest* req);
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
    SoundRequest req;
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
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cFileMan_dtor /* merge_units */
#undef cMessage_dtor /* merge_units */
static inline void merge_flush_func_001C6720(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C6720 */
