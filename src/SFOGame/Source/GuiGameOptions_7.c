/*
 * main/GuiGameOptions: range (2 files, 0029A190-0029A950)
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* headers shared by the blocks below */
#include "types.h"
#include "vslot_pad.h"
#pragma push
#pragma cplusplus on
#include "message_two_member_dtor.h"
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
int sprintf(void *, const void *, ...);

/* merge_units: begin func_0029A190 */
#pragma push /* merge_units */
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
void GuiGameOptions_SetValues(Hud_A190* self, int mask);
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
#undef cMessage_dtor /* merge_units */
#undef cFileMan_dtor /* merge_units */
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0029A190(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_0029A190 */

/* merge_units: begin func_0029A950 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Message destructor: payload members, then cMessage base. */
DEFINE_MESSAGE_TWO_MEMBER_DTOR(func_0029A950, D_004DAE30)
#pragma pop /* merge_units */
/* merge_units: end func_0029A950 */
