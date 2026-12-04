/*
 * SFOGame/Source/GuiGameOptions: 8 files, 0029A9E0-0029B350
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0029A9E0 */
#pragma push /* merge_units */
#include "types.h"
#pragma push
#pragma cplusplus on
#include "vtable2_base_dtor.h"
#pragma pop

#pragma cplusplus on

/* Two-level destructor: restore vtables, run base destructor, optionally delete. */
DEFINE_VTABLE2_BASE_DTOR(cNetKickMsg_dtor, D_004DD5E0, D_004DCF10, cMessage_dtor)
static inline void merge_flush_func_0029A9E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0029A9E0 */

/* merge_units: begin func_0029AA50 */
#pragma push /* merge_units */
#pragma cplusplus on

struct Wdg_AA50;
extern "C" {
void GuiTextWidget_SetText(Wdg_AA50* w, char* text, int flags);
void GuiSliderWidget_SetValues(Wdg_AA50* w, int a, int b, int c, int d, int e);
}
static inline void Wdg_SetText(Wdg_AA50* w, char* t) { GuiTextWidget_SetText(w, t, 0); }
static inline void Wdg_SetValue(Wdg_AA50* w, float v, float t) { GuiSliderWidget_SetValues(w, 0, (int)(100.0f * v), 0, 100, (int)t); }

struct Hud_AA50 {
    char pad0[0xBC];
    unsigned char bBC, bBD, bBE, bBF;
    float fC0, fC4, fC8;
    int iCC;
    char padD0[4];
    float fD4;
    int iD8;
    char padDC[0x408 - 0xDC];
    Wdg_AA50* w408;
    Wdg_AA50* w40C;
    Wdg_AA50* w410;
    Wdg_AA50* w414;
    Wdg_AA50* w418;
    Wdg_AA50* w41C;
    Wdg_AA50* w420;
    Wdg_AA50* w424;
    Wdg_AA50* w428;
    Wdg_AA50* w42C;
    char pad430[8];
    char* t438[2];
    char* t440[6];
    char* t458;
    char* t45C;
    char* t460;
    char* t464;
};

extern "C" void GuiGameOptions_SetValues(Hud_AA50* h, int mask)
{
    float k10 = 10.0f;
    float k5 = 5.0f;
    
    if (h->w408 && (mask & 1)) Wdg_SetText(h->w408, h->bBC ? h->t45C : h->t458);
    if (h->w410 && (mask & 4)) Wdg_SetText(h->w410, h->bBE ? h->t45C : h->t458);
    if (h->w414 && (mask & 8)) Wdg_SetText(h->w414, h->bBF ? h->t458 : h->t45C);
    if (h->w40C && (mask & 2)) Wdg_SetText(h->w40C, h->bBD ? h->t460 : h->t464);
    if (h->w418 && (mask & 0x10)) Wdg_SetValue(h->w418, h->fC0, k10);
    if (h->w41C && (mask & 0x20)) Wdg_SetValue(h->w41C, h->fC4, k10);
    if (h->w420 && (mask & 0x40)) Wdg_SetValue(h->w420, h->fC8, k10);
    if (h->w424 && (mask & 0x80)) Wdg_SetText(h->w424, h->t438[h->iCC]);
    if (h->w428 && (mask & 0x400)) Wdg_SetValue(h->w428, h->fD4, k5);
    if (h->w42C && (mask & 0x800)) Wdg_SetText(h->w42C, h->t440[h->iD8]);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0029AA50(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_0029AA50 */

/* merge_units: begin func_0029AD00 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: GuiGameOptions.cc. Functions are named by address
 * until real names are known.
 */


void GuiGameOptions_OnSaveDone(char* self, char value) {
    self[1025] = value;
}
static inline void merge_flush_func_0029AD00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0029AD00 */

/* merge_units: begin func_0029AD10 */
#pragma push /* merge_units */
#include "vslot_pad.h"

typedef struct { int a; unsigned char b4, b5, b6, b7; float f8, fc, f10; int f14; unsigned char b18, b19; char p1a[2]; float f1c; int f20; } C_AD10;
typedef struct { char pad[0x4C]; unsigned char b4c; char pad4d[0xB8 - 0x4D]; C_AD10 cfg; char pad3[0x401 - 0xDC]; unsigned char b401; } G_AD10;
extern C_AD10* g_OptionsRecord;
extern void* D_004FFC04;
extern int cGameOptions_GetDifferenceMask(C_AD10*, C_AD10*);
extern void cGameOptions_Apply(C_AD10*, int);
extern void GuiSaveAgentWidget_HandleEvent(G_AD10*);
extern void cGameFrontEnd_Suspend(void*, int);
extern void cGameFrontEnd_Restore(void*);
extern void* Gui_Canvas(void);
extern void GuiWidget_SendMessage(G_AD10*, void*, int, int, int);

void GuiGameOptions_ApplySettings(G_AD10* g, int apply) {
    int diff;
    int m;
    C_AD10* c;
    diff = cGameOptions_GetDifferenceMask(&g->cfg, g_OptionsRecord);
    if (diff != 0 || !g->b401) {
        if (apply) {
            c = g_OptionsRecord;
            c->a = g->cfg.a;
            c->b4 = g->cfg.b4;
            c->b5 = g->cfg.b5;
            c->b6 = g->cfg.b6;
            c->b7 = g->cfg.b7;
            c->f8 = g->cfg.f8;
            c->fc = g->cfg.fc;
            c->f10 = g->cfg.f10;
            c->f14 = g->cfg.f14;
            c->b18 = g->cfg.b18;
            c->b19 = g->cfg.b19;
            c->f1c = g->cfg.f1c;
            c->f20 = g->cfg.f20;
            g->b401 = 0;
            g->b4c = 4;
            GuiSaveAgentWidget_HandleEvent(g);
        } else {
            m = diff & 0x800;
            if (m) cGameFrontEnd_Suspend(D_004FFC04, 1);
            cGameOptions_Apply(g_OptionsRecord, diff);
            if (m) cGameFrontEnd_Restore(D_004FFC04);
        }
    } else {
        GuiWidget_SendMessage(g, Gui_Canvas(), 0x10, 4, 0);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0029AD10(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_0029AD10 */

/* merge_units: begin func_0029AE60 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Ctl_29AE60 { VPAD16(a) VPAD2(b) VPAD1(c) virtual unsigned char IsLocal(); };
struct Plr_29AE60 { char pad[0xC]; unsigned int flags; char pad10[4]; unsigned char b14; char pad15[0x43]; Ctl_29AE60* ctl; };
struct Menu_29AE60 { char pad[0x54]; int sel; char pad58[0x3C]; int count; };
struct Wid_29AE60 { char pad[0x14]; unsigned short flags; };
struct Mgr_29AE60 { char pad[0x20]; Menu_29AE60* active; };
struct Self_29AE60 { char pad[0xA4]; int fA4; Wid_29AE60* fA8; char padAC[0x430 - 0xAC]; Menu_29AE60* menu; Wid_29AE60* w434; };
extern "C" {
extern unsigned char g_IsMultiplayer;
Plr_29AE60* cNetObj_GetPlayer(int i);
void GuiGameOptions_DeactivateGroup(Self_29AE60* self);
int NumClientConnections(void);
void Hud_AppendCalloutName(char* buf, Plr_29AE60* p, int idx, int x);
#if 0 /* merge_units */
Mgr_29AE60* Gui_Canvas(void);
#endif /* merge_units */
#define Gui_Canvas() ((Mgr_29AE60 *)Gui_Canvas()) /* merge_units */



void GuiCanvas_SetFocus(Mgr_29AE60* m, int x);
void GuiTextListWidget_Clear(Menu_29AE60* m);
void GuiTextListWidget_AddItem(Menu_29AE60* m, char* s, int idx, int x);
void GuiArrayWidget_SetSelected(Menu_29AE60* m, int a, int sel);
}
static inline unsigned char IsLocal_29AE60(Plr_29AE60* p) { unsigned char r = 0; if (p->ctl && p->ctl->IsLocal()) r = 1; return r; }
static inline int LocalId_29AE60(Plr_29AE60* p) { int id; if (g_IsMultiplayer) { if (IsLocal_29AE60(p)) id = ((p->flags & 0x7F000000) >> 24) - 1; else id = -1; } else id = 0; return id; }
static inline void SetFlag_29AE60(Wid_29AE60* w, unsigned short bit, unsigned char on) { if (on) w->flags |= bit; else w->flags &= ~bit; }
extern "C" void GuiGameOptions_UpdateKickList(Self_29AE60* self)
{
    int i;
    Plr_29AE60* p;
    int sel;
    if (self->menu == 0) return;
    if (NumClientConnections() < 2) {
        GuiGameOptions_DeactivateGroup(self);
        if (self->fA8 != 0) {
            self->fA8->flags &= ~4;
        }
        GuiCanvas_SetFocus(Gui_Canvas(), self->fA4);
        return;
    }
    sel = self->menu->sel;
    GuiTextListWidget_Clear(self->menu);
    for (i = 0; i < 4; i++) {
        p = cNetObj_GetPlayer(i);
        if (p != 0 && p->b14 == 0) {
            int id = LocalId_29AE60(p);
            if (id >= 0 && id < 4) {
                char buf[0x90];
                buf[0] = 0;
                Hud_AppendCalloutName(buf, p, id, 0);
                GuiTextListWidget_AddItem(self->menu, buf + 1, id, 0);
            }
        }
    }
    GuiArrayWidget_SetSelected(self->menu, 0, sel < self->menu->count ? sel : 0);
    if (self->w434 != 0) {
        unsigned char on = 0;
        Mgr_29AE60* g = Gui_Canvas();
        Menu_29AE60* m = self->menu;
        if (g->active == m && m->count != 0) on = 1;
        SetFlag_29AE60(self->w434, 2, on);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0029AE60(void) {}
#undef Gui_Canvas /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0029AE60 */

/* merge_units: begin func_0029B070 */
#pragma push /* merge_units */
typedef struct SoundRequest {
    char pad000[0x48];
    char partA[0x9C];
    char partB[0xAC];
} SoundRequest;
typedef struct SoundEventMsg {
    void* vtbl;
    char pad004[0x1C];
    unsigned char flag;
    char pad021[0x57];
    char partA[0x9C];
    char partB[0xAC];
    char pad1C0[0x10];
} SoundEventMsg;
typedef struct { char pad[0x400]; unsigned char b400; } G_B070;
extern char* D_0048B908;
extern char D_004AA780[];
extern char g_Game[];
extern char D_004DADF0[];
void GuiWidget_onSleep(G_B070*);
void nRumbleManager_StopAll(void);
int GetFileStreamMan(void);
void cFileStreamMan_Purge(int);
void cMemMan_ReleaseBin(int);
void cSndFx_ctor_int_charP_cGOBJP_int(SoundRequest* req, int kind, void* name, int a, int b);
void cStopSoundMsg_ctor_cSndFxR_bool(SoundEventMsg* msg, void* action, int flags);
void QueueMessage_cMessageR_cSystemP_int(void* msg, void* target, int flags);
void* cFileMan_dtor(void* part, short flags);
#if 0 /* merge_units */
void* cMessage_dtor(void* msg, short flags);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) ((void)cMessage_dtor((a0), (short)(a1))) /* merge_units */



void GuiGameOptions_onSleep(G_B070* self) {
    SoundEventMsg evm;
    SoundEventMsg evm2;
    SoundRequest req;
    SoundRequest req2;
    GuiWidget_onSleep(self);
    nRumbleManager_StopAll();
    cSndFx_ctor_int_charP_cGOBJP_int(&req, 4, D_0048B908, 0, 0);
    cStopSoundMsg_ctor_cSndFxR_bool(&evm, &req, 0);
    cFileMan_dtor(req.partB, -1);
    cFileMan_dtor(req.partA, -1);
    evm.flag = 1;
    QueueMessage_cMessageR_cSystemP_int(&evm, g_Game, 1);
    if (!self->b400) {
        cSndFx_ctor_int_charP_cGOBJP_int(&req2, 4, D_004AA780, 0, 0);
        cStopSoundMsg_ctor_cSndFxR_bool(&evm2, &req2, 0);
        cFileMan_dtor(req2.partB, -1);
        cFileMan_dtor(req2.partA, -1);
        evm2.flag = 1;
        QueueMessage_cMessageR_cSystemP_int(&evm2, g_Game, 1);
        cFileStreamMan_Purge(GetFileStreamMan());
        cMemMan_ReleaseBin(1);
        evm2.vtbl = D_004DADF0;
        cFileMan_dtor(evm2.partB, -1);
        cFileMan_dtor(evm2.partA, -1);
        cMessage_dtor(&evm2, 0);
    }
    evm.vtbl = D_004DADF0;
    cFileMan_dtor(evm.partB, -1);
    cFileMan_dtor(evm.partA, -1);
    cMessage_dtor(&evm, 0);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0029B070(void) {}
#undef cMessage_dtor /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0029B070 */

/* merge_units: begin func_0029B1E0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct V29B { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual char* v19(); };
typedef struct { int a; unsigned char b4, b5, b6, b7; float f8, fc, f10; int f14; unsigned char b18, b19; char p1a[2]; float f1c; int f20; } C29B;
typedef struct { char pad[0x14]; unsigned short flags; } W29B;
typedef struct { char pad[0xA8]; W29B* fa8; char pad2[0xC]; C29B cfg; char pad3[0x324]; unsigned char b400; char pad4[0x2B]; W29B* f42c; } G29B;
extern "C" {
extern void GuiWidget_onWake(G29B*);
#if 0 /* merge_units */
extern C29B* g_OptionsRecord;
#endif /* merge_units */
#define g_OptionsRecord (*(C29B **)&g_OptionsRecord) /* merge_units */



#if 0 /* merge_units */
extern void GuiGameOptions_SetValues(G29B*, int);
#endif /* merge_units */
#define GuiGameOptions_SetValues(a0, a1) (GuiGameOptions_SetValues((Hud_AA50 *)(a0), (a1))) /* merge_units */


#if 0 /* merge_units */
extern V29B* Gui_Canvas(void);
#endif /* merge_units */
#define Gui_Canvas() ((V29B *)Gui_Canvas()) /* merge_units */



extern int String_CompareNoCase(char*, char*);
extern unsigned char D_005721C0;
extern int NumClientConnections(void);
extern void cMemMan_ReleaseBin(int);
extern void cMemMan_Init_int_uint_uint(int, int, int);
}
static inline int ok29B(void) { return g_IsMultiplayer ? D_005721C0 : 1; }
extern "C" void GuiGameOptions_onWake(G29B* g) {
    C29B* c;
    GuiWidget_onWake(g);
    c = g_OptionsRecord;
    g->cfg.a = c->a;
    g->cfg.b4 = c->b4;
    g->cfg.b5 = c->b5;
    g->cfg.b6 = c->b6;
    g->cfg.b7 = c->b7;
    g->cfg.f8 = c->f8;
    g->cfg.fc = c->fc;
    g->cfg.f10 = c->f10;
    g->cfg.f14 = c->f14;
    g->cfg.b18 = c->b18;
    g->cfg.b19 = c->b19;
    g->cfg.f1c = c->f1c;
    g->cfg.f20 = c->f20;
    GuiGameOptions_SetValues(g, -1);
    g->b400 = String_CompareNoCase(Gui_Canvas()->v19(), "GuiGameCanvas") == 0;
    if (g->b400) {
        if (g->f42c) g->f42c->flags &= ~4;
        if (!g_IsMultiplayer || !ok29B() || NumClientConnections() < 2) {
            if (g->fa8) g->fa8->flags &= ~4;
        }
    } else {
        cMemMan_ReleaseBin(1);
        cMemMan_Init_int_uint_uint(1, 0x100000, 0x800);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0029B1E0(void) {}
#undef g_OptionsRecord /* merge_units */
#undef GuiGameOptions_SetValues /* merge_units */
#undef Gui_Canvas /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0029B1E0 */

/* merge_units: begin func_0029B350 */
#pragma push /* merge_units */
int GuiCanvas_GetClassName(void) {
    return (int)"GuiCanvas";
}
static inline void merge_flush_func_0029B350(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0029B350 */
