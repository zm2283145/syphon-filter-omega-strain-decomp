/*
 * SFOGame/Source/GuiGameOptions: 10 files, 0029A190-0029A9E0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0029A190 */
#pragma push /* merge_units */
#include "types.h"
#include "vslot_pad.h"
#pragma push
#pragma cplusplus on
#include "message_two_member_dtor.h"
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
int sprintf(void *, const void *, ...);

#pragma cplusplus on
struct Ctl_A190 { VPAD16(a) VPAD2(b) VPAD1(c) virtual unsigned char IsLocal(); };
struct Plr_A190 { char pad[0xC]; unsigned int flags; char pad10[0x3C]; int kind; char pad50[8]; Ctl_A190* ctl; };
struct Net_A190 { char pad[0x30]; Plr_A190* plr; };
struct Wdg_A190 { char pad[0x10]; int id; };
typedef struct Str_A190 { int a, b, c; } Str_A190;
typedef struct SoundEvP_A190 {
    void* vtbl;
    char pad004[0x1C];
    unsigned char flag;
    char pad021[0x57];
    char partA[0x9C];
    char partB[0xAC];
} SoundEvP_A190;
typedef struct NetMsg_A190 {
    void* vtbl;
    char pad04[0x1C];
    unsigned char kind;
    char pad21[3];
    int slot;
    int id;
} NetMsg_A190;
struct Hud_A190 {
    char pad0[0x48];
    int popup;
    char pad4C[0x78 - 0x4C];
    int x78;
    int x7C;
    char pad80[0xB8 - 0x80];
    char xB8[4];
    unsigned char bBC, bBD, bBE, bBF;
    float fC0, fC4, fC8;
    int iCC;
    char padD0[4];
    float fD4;
    int iD8;
    char padDC[4];
    char snd[0x404 - 0xE0];
    int w404;
    Wdg_A190* w408;
    Wdg_A190* w40C;
    Wdg_A190* w410;
    Wdg_A190* w414;
    Wdg_A190* w418;
    Wdg_A190* w41C;
    Wdg_A190* w420;
    Wdg_A190* w424;
    Wdg_A190* w428;
    Wdg_A190* w42C;
    Wdg_A190* list;
};
extern "C" {
extern unsigned char g_IsMultiplayer;
extern int g_HumanActorClassKey;
extern void* D_004FFC04;
extern Net_A190* g_LocalPlayer;
extern char g_Game[];
extern char D_004DAE30[];
extern char D_004DD5E0[];
extern char D_004DCF10[];
extern char D_00506440[];
extern char* D_0048B900;
extern char D_004AA790[];
extern char D_004AA7A0[];
extern char D_004AA7B0[];
extern char D_004AA7C0[];
extern char D_004AA7D0[];
extern char D_004AA7E0[];
char* nGlobalization_GetString_charP(char* key);
int cGameFrontEnd_PushMessageBox(void* fe, int kind, char* title, char* text, Hud_A190* owner, int id);
void std_basic_string_char_char_traits_char_ctor_charP(Str_A190* s, char* text);
char* std_basic_string_char_char_traits_char_c_str(Str_A190* s);
void* String_Dtor(void* s, short flags);
void GuiGameOptions_SelectGroup(Hud_A190* self, int idx);
void GuiGameOptions_ActivateGroup(Hud_A190* self);
void GuiGameOptions_RevertProscan(Hud_A190* self, int a);
#if 0 /* merge_units */
void GuiGameOptions_SetValues(Hud_A190* self, int mask);
#endif /* merge_units */
struct Hud_AA50; /* merge_units */
void GuiGameOptions_SetValues(Hud_AA50* h, int mask); /* merge_units */
#define GuiGameOptions_SetValues(a0, a1) (GuiGameOptions_SetValues((Hud_AA50 *)(a0), (a1))) /* merge_units */

void cGameOptions_Apply(void* p, int mask);
void nRumbleManager_Start(float f, int a, int b, int c, int d);
int GuiTextListWidget_GetItemText(Wdg_A190* w, int idx);
int GuiTextListWidget_GetItemId(Wdg_A190* w, int idx);
void cGameFrontEnd_Suspend(void* fe, int a);
void cGameFrontEnd_Restore(void* fe);
long long cTimer_GetMillisecondTime(void);
void cMessage_ctor_cMessageNameR(void* msg, void* type);
void cNetObj_SendMessage_int_cMessageR_int_int(int a, void* msg, int b, int c);
void QueueMessage_cMessageR_cSystemP_int(void* msg, void* target, int flags);
#if 0 /* merge_units */
void* cMessage_dtor(void* msg, short flags);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((a0), (a1))) /* merge_units */


#if 0 /* merge_units */
void* cFileMan_dtor(void* part, short flags);
#endif /* merge_units */
#define cFileMan_dtor(a0, a1) (cFileMan_dtor((a0), (a1))) /* merge_units */


void cSndFx_SetSndFx(void* action, int kind, char* voice, int a, int b);
void EffectMsg_WrapRequest(void* msg, void* action);
int GuiSaveAgentWidget_OnEvent(Hud_A190* self, Wdg_A190* w, unsigned short msg, int sub, int text);
}
static inline unsigned char IsLocal_A190(Plr_A190* p) { unsigned char r = 0; if (p->ctl && p->ctl->IsLocal()) r = 1; return r; }
static inline int LocalId_A190(Plr_A190* p) { int id; if (g_IsMultiplayer) { if (IsLocal_A190(p)) id = ((p->flags & 0x7F000000) >> 24) - 1; else id = -1; } else id = 0; return id; }
static inline Plr_A190* AsHuman_A190(Plr_A190* p) { return (p && p->kind == g_HumanActorClassKey) ? p : 0; }

extern "C" int GuiGameOptions_onMessage(Hud_A190* self, Wdg_A190* w, unsigned short msg, int sub, int text)
{
    if (msg == 0 && w->id != -1) {
        GuiGameOptions_SelectGroup(self, w->id);
        return 1;
    }
    if (msg == 0x10 && sub == 1 && w->id != -1) {
        return 1;
    }
    if (msg == 0x13 && w == self->list) {
        int n = GuiTextListWidget_GetItemText(self->list, text);
        char* fmt = nGlobalization_GetString_charP(D_004AA790);
        if (fmt && n) {
            char buf[0x80];
            void* fe;
            sprintf(buf, fmt, n);
            self->w404 = GuiTextListWidget_GetItemId(self->list, text);
            fe = D_004FFC04;
            cGameFrontEnd_PushMessageBox(fe, 5, nGlobalization_GetString_charP(D_004AA7A0), buf, self, 0xD);
        }
        return 1;
    }
    if (msg == 2) {
        if (w->id != -1) {
            GuiGameOptions_ActivateGroup(self);
            return 1;
        }
        if (w == self->w408) {
            self->bBC = !self->bBC;
            cGameOptions_Apply(self->xB8, 1);
            GuiGameOptions_SetValues(self, 1);
        } else if (w == self->w40C) {
            self->bBD = !self->bBD;
            cGameOptions_Apply(self->xB8, 2);
            GuiGameOptions_SetValues(self, 2);
            if (self->bBD) nRumbleManager_Start(1.0f, 0, 1, 0xFF, 1);
        }
        if (w == self->w410) {
            self->bBE = !self->bBE;
            cGameOptions_Apply(self->xB8, 4);
            GuiGameOptions_SetValues(self, 4);
        }
        if (w == self->w414) {
            self->bBF = !self->bBF;
            cGameOptions_Apply(self->xB8, 8);
            GuiGameOptions_SetValues(self, 8);
        } else if (w == self->w424) {
            self->iCC++;
            if (self->iCC >= 2) self->iCC = 0;
            cGameOptions_Apply(self->xB8, 0x80);
            GuiGameOptions_SetValues(self, 0x80);
        } else if (w == self->w42C) {
            self->iD8++;
            if (self->iD8 >= 2) self->iD8 = 0;
            if (self->iD8 == 1) {
                Str_A190 t;
                Str_A190 s;
                std_basic_string_char_char_traits_char_ctor_charP(&t, nGlobalization_GetString_charP(D_004AA7B0));
                std_basic_string_char_char_traits_char_ctor_charP(&s, nGlobalization_GetString_charP(D_004AA7C0));
                { char* txt = std_basic_string_char_char_traits_char_c_str(&s); cGameFrontEnd_PushMessageBox(D_004FFC04, 5, std_basic_string_char_char_traits_char_c_str(&t), txt, self, 0xB); }
                GuiGameOptions_SetValues(self, 0x800);
                String_Dtor(&s, 0);
                String_Dtor(&t, 0);
            } else {
                cGameFrontEnd_Suspend(D_004FFC04, 1);
                cGameOptions_Apply(self->xB8, 0x800);
                cGameFrontEnd_Restore(D_004FFC04);
                GuiGameOptions_SetValues(self, 0x800);
            }
        }
        return 1;
    }
    if (msg == 0x1A || msg == 0x1B) {
        if (sub == 11) {
            if (msg == 0x1A) {
                Str_A190 t;
                Str_A190 s;
                std_basic_string_char_char_traits_char_ctor_charP(&t, nGlobalization_GetString_charP(D_004AA7D0));
                std_basic_string_char_char_traits_char_ctor_charP(&s, nGlobalization_GetString_charP(D_004AA7E0));
                { char* txt = std_basic_string_char_char_traits_char_c_str(&s); self->popup = cGameFrontEnd_PushMessageBox(D_004FFC04, 5, std_basic_string_char_char_traits_char_c_str(&t), txt, self, 0xC); }
                self->x78 = 1;
                self->x7C = cTimer_GetMillisecondTime();
                cGameFrontEnd_Suspend(D_004FFC04, 1);
                cGameOptions_Apply(self->xB8, 0x800);
                cGameFrontEnd_Restore(D_004FFC04);
                String_Dtor(&s, 0);
                String_Dtor(&t, 0);
            } else {
                self->iD8 = 0;
                GuiGameOptions_SetValues(self, 0x800);
            }
            return 1;
        }
        if (sub == 12) {
            if (msg == 0x1A) {
                self->x78 = 0;
            } else {
                GuiGameOptions_RevertProscan(self, 0);
            }
            return 1;
        }
        if (sub == 13) {
            if (msg == 0x1A && g_LocalPlayer) {
                int id; Plr_A190* o = g_LocalPlayer->plr;
                if (AsHuman_A190(o)) {
                    int slot;
                    id = self->w404;
                    slot = LocalId_A190(AsHuman_A190(o));
                    NetMsg_A190 m;
                    cMessage_ctor_cMessageNameR(&m, D_00506440);
                    m.vtbl = D_004DD5E0;
                    m.kind = 4;
                    m.slot = slot;
                    m.id = id;
                    cNetObj_SendMessage_int_cMessageR_int_int(0, &m, -1, -1);
                    m.vtbl = D_004DCF10;
                    cMessage_dtor(&m, 0);
                }
            }
            return 1;
        }
    }
    if (msg == 0x1D) {
        if (w == self->w418) {
            SoundEvP_A190 ev;
            self->fC0 = sub / 100.0f;
            cGameOptions_Apply(self->xB8, 0x10);
            cSndFx_SetSndFx(self->snd, 1, D_0048B900, 0, 0);
            EffectMsg_WrapRequest(&ev, self->snd);
            ev.flag = 1;
            QueueMessage_cMessageR_cSystemP_int(&ev, g_Game, 1);
            ev.vtbl = D_004DAE30;
            cFileMan_dtor(ev.partB, -1);
            cFileMan_dtor(ev.partA, -1);
            cMessage_dtor(&ev, 0);
        } else if (w == self->w41C) {
        } else if (w == self->w420) {
            self->fC8 = sub / 100.0f;
            cGameOptions_Apply(self->xB8, 0x40);
        } else if (w == self->w428) {
            self->fD4 = sub / 100.0f;
            cGameOptions_Apply(self->xB8, 0x400);
        }
        return 1;
    }
    return GuiSaveAgentWidget_OnEvent(self, w, msg, sub, text);
}
/* merge_units: generate this block's code under its own pragmas */
#undef GuiGameOptions_SetValues /* merge_units */
#undef cMessage_dtor /* merge_units */
#undef cFileMan_dtor /* merge_units */
static inline void merge_flush_func_0029A190(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0029A190 */

/* merge_units: begin cPlaySoundMsg_dtor_void_3 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Message destructor: payload members, then cMessage base. */
DEFINE_MESSAGE_TWO_MEMBER_DTOR(cPlaySoundMsg_dtor_void_3, D_004DAE30)
static inline void merge_flush_func_0029A950(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cPlaySoundMsg_dtor_void_3 */

/* merge_units: begin func_0029A9E0 */
#pragma push /* merge_units */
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
static inline void merge_flush_func_0029AA50(void) {} /* merge_units */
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
typedef struct C_AD10 { int a; unsigned char b4, b5, b6, b7; float f8, fc, f10; int f14; unsigned char b18, b19; char p1a[2]; float f1c; int f20; } C_AD10;
typedef struct G_AD10 { char pad[0x4C]; unsigned char b4c; char pad4d[0xB8 - 0x4D]; C_AD10 cfg; char pad3[0x401 - 0xDC]; unsigned char b401; } G_AD10;
extern C_AD10* g_OptionsRecord;
extern int cGameOptions_GetDifferenceMask(C_AD10*, C_AD10*);
#if 0 /* merge_units */
extern void cGameOptions_Apply(C_AD10*, int);
#endif /* merge_units */
#define cGameOptions_Apply(a0, a1) (cGameOptions_Apply((void *)(a0), (a1))) /* merge_units */

extern void GuiSaveAgentWidget_HandleEvent(G_AD10*);
#if 0 /* merge_units */
extern void cGameFrontEnd_Suspend(void*, int);
#endif /* merge_units */
#define cGameFrontEnd_Suspend(a0, a1) (cGameFrontEnd_Suspend((a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern void cGameFrontEnd_Restore(void*);
#endif /* merge_units */
#define cGameFrontEnd_Restore(a0) (cGameFrontEnd_Restore((a0))) /* merge_units */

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
#undef cGameOptions_Apply /* merge_units */
#undef cGameFrontEnd_Suspend /* merge_units */
#undef cGameFrontEnd_Restore /* merge_units */
static inline void merge_flush_func_0029AD10(void) {} /* merge_units */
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
#undef Gui_Canvas /* merge_units */
static inline void merge_flush_func_0029AE60(void) {} /* merge_units */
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
typedef struct G_B070 { char pad[0x400]; unsigned char b400; } G_B070;
extern char* D_0048B908;
extern char D_004AA780[];
extern char D_004DADF0[];
void GuiWidget_onSleep(G_B070*);
void nRumbleManager_StopAll(void);
int GetFileStreamMan(void);
void cFileStreamMan_Purge(int);
void cMemMan_ReleaseBin(int);
void cSndFx_ctor_int_charP_cGOBJP_int(SoundRequest* req, int kind, void* name, int a, int b);
void cStopSoundMsg_ctor_cSndFxR_bool(SoundEventMsg* msg, void* action, int flags);
#if 0 /* merge_units */
void* cFileMan_dtor(void* part, short flags);
#endif /* merge_units */
#define cFileMan_dtor(a0, a1) (cFileMan_dtor((a0), (a1))) /* merge_units */

#if 0 /* merge_units */
void* cMessage_dtor(void* msg, short flags);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((a0), (a1))) /* merge_units */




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
#undef cFileMan_dtor /* merge_units */
#undef cMessage_dtor /* merge_units */
static inline void merge_flush_func_0029B070(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0029B070 */

/* merge_units: begin func_0029B1E0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct V29B { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual char* v19(); };
typedef struct C29B { int a; unsigned char b4, b5, b6, b7; float f8, fc, f10; int f14; unsigned char b18, b19; char p1a[2]; float f1c; int f20; } C29B;
typedef struct W29B { char pad[0x14]; unsigned short flags; } W29B;
typedef struct G29B { char pad[0xA8]; W29B* fa8; char pad2[0xC]; C29B cfg; char pad3[0x324]; unsigned char b400; char pad4[0x2B]; W29B* f42c; } G29B;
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




extern int String_CompareNoCase(const char*, const char*);
extern unsigned char D_005721C0;
extern int NumClientConnections(void);
extern void cMemMan_ReleaseBin(int);
extern void cMemMan_Init_int_uint_uint(int, unsigned int, unsigned int);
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
#undef g_OptionsRecord /* merge_units */
#undef GuiGameOptions_SetValues /* merge_units */
#undef Gui_Canvas /* merge_units */
static inline void merge_flush_func_0029B1E0(void) {} /* merge_units */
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
