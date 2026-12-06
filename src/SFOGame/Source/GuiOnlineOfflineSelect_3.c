/*
 * main/GuiOnlineOfflineSelect: 11 files, 002A0380-002A0B00
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_002A0380 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "types.h"
#include "event_sound_check.h"

/* Play a sound on a matching event. */
extern "C" { char D_004AAED8[] = "GuiTitleScreen"; }
extern "C" { char D_004AAEE8[] = "titlescr"; }
#if REGION_PAL || REGION_KOR
/* PAL: the select screen has a second (online/offline) page; back returns to the first. */
struct Ctl_002A05B0;
struct Ui_002A05B0;
typedef struct Self_pal_OOS {
    char pad[0x20];
    Ctl_002A05B0* p20;
    char pad24[0x24];
    Ctl_002A05B0* w48;
    Ctl_002A05B0* w4C;
    Ctl_002A05B0* w50;
    Ctl_002A05B0* w54;
    int state58;
    unsigned char b5C;
    unsigned char b5D;
    unsigned char b5E; /* Korean: reconnect prompt open */
    unsigned char b5F; /* Korean: reconnect prompt answer */
} Self_pal_OOS;
extern "C" void GuiOnlineOfflineSelect_SetMode(Self_pal_OOS* self, int mode);
extern "C" void GuiCanvas_SetFocus(Ui_002A05B0* ui, void* w);
extern "C" char D_pal_004B2288[]; /* "GuiTitleScreen" */
extern "C" char D_pal_004B2298[]; /* "titlescr" */
extern "C" bool GuiOnlineOfflineSelect_onInput(Self_pal_OOS* self, EvtSndEvent* e)
{
    bool b = e->type == 1 && e->sub == 0 && e->id == 0x10 && e->arg6 == 0;
    if (b
#if REGION_KOR
        && *(int*)((char*)self + 0x10) == 0 /* Korean: only in state 0 */
#endif
        ) {
        if (self->state58 == 0) {
            int s = GuiManager_OpenGui(Gui_Manager(), D_pal_004B2288, D_pal_004B2298);
            GuiCanvas_Transition(Gui_Canvas(), self, s);
            return 1;
        }
        GuiOnlineOfflineSelect_SetMode(self, 0);
        GuiCanvas_SetFocus((Ui_002A05B0*)Gui_Canvas(), self->w48);
        return 1;
    }
    return 0;
}
#else
DEFINE_EVENT_SOUND_CHECK(GuiOnlineOfflineSelect_onInput, D_004AAED8, D_004AAEE8)
#endif
#pragma pop /* merge_units */
/* merge_units: end func_002A0380 */

/* merge_units: begin func_002A0440 */
#pragma push /* merge_units */
typedef struct Game { char pad[0x32]; unsigned char flag; } Game;
typedef struct Item { char pad[0x10]; int enabled; } Item;
extern Game* D_004FFC04;
extern char D_004AAEB0[];
extern char D_004AAEC8[];
extern void FrontEnd_SetOnlineMode(Game*, int);
extern void* Gui_Manager(void);
#if 0 /* merge_units */
extern Item* GuiManager_OpenGui(void*, const char*, const char*);
#endif /* merge_units */
#define GuiManager_OpenGui(a0, a1, a2) ((Item *)GuiManager_OpenGui((a0), (char *)(a1), (char *)(a2))) /* merge_units */

extern void* Gui_Canvas(void);
#if 0 /* merge_units */
extern void GuiCanvas_Transition(void*, void*, Item*);
#endif /* merge_units */
#define GuiCanvas_Transition(a0, a1, a2) (GuiCanvas_Transition((a0), (a1), (int)(a2))) /* merge_units */

/* Resets the game flag, creates a UI item and adds it with the given argument. */
void GuiOnlineOfflineSelect_LaunchOffline(void* arg)
{
    Item* item;
    FrontEnd_SetOnlineMode(D_004FFC04, 0);
    D_004FFC04->flag = 0;
    item = GuiManager_OpenGui(Gui_Manager(), D_004AAEB0, D_004AAEC8);
    item->enabled = 1;
    GuiCanvas_Transition(Gui_Canvas(), arg, item);
}
#undef GuiManager_OpenGui /* merge_units */
#undef GuiCanvas_Transition /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A0440 */

/* merge_units: begin func_002A04C0 */
#pragma push /* merge_units */
typedef struct Hud32 { char pad[0x32]; unsigned char flag; } Hud32;
extern unsigned char D_00532FE8;
#if 0 /* merge_units */
extern Hud32* D_004FFC04;
#endif /* merge_units */
#define D_004FFC04 (*(Hud32 **)&D_004FFC04) /* merge_units */


extern char D_004AAE80[];
extern char D_004AAE98[];
#if 0 /* merge_units */
extern void FrontEnd_SetOnlineMode(Hud32* hud, int a1);
#endif /* merge_units */
#define FrontEnd_SetOnlineMode(a0, a1) (FrontEnd_SetOnlineMode((Game *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern void* GuiManager_OpenGui(void* manager, char* a, char* b);
#endif /* merge_units */
#define GuiManager_OpenGui(a0, a1, a2) ((void *)GuiManager_OpenGui((a0), (char *)(a1), (char *)(a2))) /* merge_units */

#if 0 /* merge_units */
extern void GuiCanvas_Transition(void* target, void* self, void* handle);
#endif /* merge_units */
#define GuiCanvas_Transition(a0, a1, a2) (GuiCanvas_Transition((a0), (a1), (int)(a2))) /* merge_units */


/* Resets HUD state and registers self with a handle created from the two names. */
void GuiOnlineOfflineSelect_LaunchOnline(void* self)
{
    void* handle;
    D_00532FE8 = 0;
    FrontEnd_SetOnlineMode(D_004FFC04, 1);
    D_004FFC04->flag = 0;
    handle = GuiManager_OpenGui(Gui_Manager(), D_004AAE80, D_004AAE98);
    GuiCanvas_Transition(Gui_Canvas(), self, handle);
}
#undef D_004FFC04 /* merge_units */
#undef FrontEnd_SetOnlineMode /* merge_units */
#undef GuiManager_OpenGui /* merge_units */
#undef GuiCanvas_Transition /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A04C0 */

/* merge_units: begin func_002A0540 */
#pragma push /* merge_units */
typedef struct Widget { char pad[0x10]; int flag; } Widget;
#if 0 /* merge_units */
extern Widget* GuiManager_OpenGui(void* factory, const char* a, const char* b);
#endif /* merge_units */
#define GuiManager_OpenGui(a0, a1, a2) ((Widget *)GuiManager_OpenGui((a0), (char *)(a1), (char *)(a2))) /* merge_units */

#if 0 /* merge_units */
extern void GuiCanvas_Transition(void* mgr, void* self, Widget* w);
#endif /* merge_units */
#define GuiCanvas_Transition(a0, a1, a2) (GuiCanvas_Transition((a0), (a1), (int)(a2))) /* merge_units */


/* Creates a widget from two names, flags it and registers it for self. */
void GuiOnlineOfflineSelect_LaunchLAN(void* self)
{
    Widget* w = GuiManager_OpenGui(Gui_Manager(), D_004AAEB0, D_004AAEC8);
    w->flag = 1;
    GuiCanvas_Transition(Gui_Canvas(), self, w);
}
#undef GuiManager_OpenGui /* merge_units */
#undef GuiCanvas_Transition /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A0540 */

/* merge_units: begin func_002A05B0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vslot_pad.h"

struct Ctl_002A05B0;
struct Hnd_002A05B0 {
    VPAD16(a) VPAD1(b)
    virtual void* Make(Ctl_002A05B0* w, int a);
};
struct Ctl_002A05B0 { char pad[0x14]; unsigned short flags; char pad16[0xE]; Hnd_002A05B0* h; };
#if REGION_KOR
struct Self_002A05B0 { char pad[0x10]; int state10; char pad14[0xC]; Ctl_002A05B0* p20; }; /* Korean: connection state at 0x10 */
#else
struct Self_002A05B0 { char pad[0x20]; Ctl_002A05B0* p20; };
#endif
struct Mgr_002A05B0 { char pad[0x31]; unsigned char b31; };
struct G_002A05B0 { char pad[REGION_KSEL(0x59D, 0x5A1)]; unsigned char b59D; };
struct Ui_002A05B0 { char pad[0x20]; Ctl_002A05B0* p20; };

extern "C" {
extern char* D_0048BA28;
#if 0 /* merge_units */
extern Mgr_002A05B0* D_004FFC04;
#endif /* merge_units */
#define D_004FFC04 (*(Mgr_002A05B0 **)&D_004FFC04) /* merge_units */

extern unsigned char D_0051EEA0;
extern G_002A05B0* g_MemCard;
void GuiWidget_onAdvanceTime(Self_002A05B0* self);
Ctl_002A05B0* GuiWidget_FindChild_charP(Self_002A05B0* self, char* name);
#if 0 /* merge_units */
Ui_002A05B0* Gui_Canvas(void);
#endif /* merge_units */
#define Gui_Canvas() ((Ui_002A05B0 *)Gui_Canvas()) /* merge_units */

void GuiCanvas_SetFocus(Ui_002A05B0* ui, void* w);
}

static inline void SetHidden_002A05B0(Ctl_002A05B0* w, bool h)
{
    if (h)
        w->flags |= 4;
    else
        w->flags &= ~4;
}
#if REGION_PAL || REGION_KOR
struct G_pal_002A05B0 { char pad[REGION_KSEL(0x59D, 0x5A1)]; unsigned char b59D; unsigned char b59E; };
static inline G_pal_002A05B0* const& Card_pal_OOS() { return *(G_pal_002A05B0**)&g_MemCard; }
static inline bool CardReady_pal_OOS() { return Card_pal_OOS()->b59E && Card_pal_OOS()->b59D; }
static inline bool CardReady2_pal_OOS()
{
    bool r = Card_pal_OOS()->b59E;
    if (r)
        r = Card_pal_OOS()->b59D;
    return r;
}
/* code-shape device: the three reads of the button pointer (null test, focus test, hide) go through
 * three views of the screen object; with one view MWCC keeps &self->w48 in a callee-saved register,
 * PAL reloads it from self each time */
struct SelfB_pal_OOS { char pad[0x48]; Ctl_002A05B0* w48; };
struct SelfC_pal_OOS { char pad[0x48]; Ctl_002A05B0* w48; };
static inline void Refresh_pal_OOS(Self_pal_OOS* self)
{
    if (self->state58 == 0 && self->w48) {
        unsigned char hide;
        if (D_004FFC04->b31) {
            self->w48->flags &= ~4;
            return;
        }
        {
            G_pal_002A05B0** pc = (G_pal_002A05B0**)&g_MemCard;
            hide = ((G_pal_002A05B0*)g_MemCard)->b59E && (*pc)->b59D && !D_0051EEA0;
        }
        if (!hide) {
            Ui_002A05B0* c = Gui_Canvas();
            Ctl_002A05B0* w2;
            w2 = ((SelfB_pal_OOS*)self)->w48;
            if (c->p20 == w2)
                GuiCanvas_SetFocus(Gui_Canvas(), w2->h->Make(w2, 1));
        }
        SetHidden_002A05B0(((SelfC_pal_OOS*)self)->w48, hide);
    }
}
#endif
#if REGION_KOR
/* Korean: connection state at self+0x10 (2: leave for the online connect screen) */
extern "C" unsigned char KOR_00541158;
#endif
extern "C" void GuiOnlineOfflineSelect_onAdvanceTime(Self_002A05B0* self)
{
#if REGION_PAL || REGION_KOR
    GuiWidget_onAdvanceTime(self);
    Refresh_pal_OOS((Self_pal_OOS*)self);
#if REGION_KOR
    if (self->state10 == 2) {
        int w;
        KOR_00541158 = 0;
        FrontEnd_SetOnlineMode((Game*)D_004FFC04, 1);
        *((unsigned char*)D_004FFC04 + 0x32) = 0;
        w = (int)GuiManager_OpenGui(Gui_Manager(), (char*)"GuiOnlineConnect", (char*)"ONLINECN");
        GuiCanvas_Transition(Gui_Canvas(), self, w);
        self->state10 = 3;
    }
#endif
#else
    Ctl_002A05B0* w;
    GuiWidget_onAdvanceTime(self);
    w = GuiWidget_FindChild_charP(self, D_0048BA28);
    if (w) {
        bool hide;
        if (D_004FFC04->b31) {
            w->flags &= ~4;
            return;
        }
        hide = g_MemCard->b59D && !D_0051EEA0;
        if (!hide && Gui_Canvas()->p20 == w) {
            GuiCanvas_SetFocus(Gui_Canvas(), w->h->Make(w, 1));
        }
        SetHidden_002A05B0(w, hide);
    }
#endif
}
#undef D_004FFC04 /* merge_units */
#undef Gui_Canvas /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A05B0 */

/* merge_units: begin func_002A06C0 */
#pragma push /* merge_units */
#pragma cplusplus on

struct Ctl_002A06C0;
struct Hnd_002A06C0 {
    VPAD16(a) VPAD1(b)
    virtual void* Make(Ctl_002A06C0* w, int a);
};
struct Ctl_002A06C0 { char pad[0x14]; unsigned short flags; char pad16[0xE]; Hnd_002A06C0* h; };
#if REGION_KOR
struct Self_002A06C0 { char pad[0x10]; int state10; char pad14[0xC]; Ctl_002A06C0* p20; char pad24[0x24]; unsigned char b48; }; /* Korean: connection state at 0x10 */
#else
struct Self_002A06C0 { char pad[0x20]; Ctl_002A06C0* p20; char pad24[0x24]; unsigned char b48; };
#endif
struct Mgr_002A06C0 { char pad[0x31]; unsigned char b31; };
struct G_002A06C0 { char pad[REGION_KSEL(0x59D, 0x5A1)]; unsigned char b59D; };
struct Ui_002A06C0 { char pad[0x20]; Ctl_002A06C0* p20; };

extern "C" {
extern char* D_0048BA30;
extern char* D_0048BA38;
#if 0 /* merge_units */
extern Mgr_002A06C0* D_004FFC04;
#endif /* merge_units */
#define D_004FFC04 (*(Mgr_002A06C0 **)&D_004FFC04) /* merge_units */

extern unsigned char D_0051EEA8;
#if 0 /* merge_units */
extern G_002A06C0* g_MemCard;
#endif /* merge_units */
#define g_MemCard (*(G_002A06C0 **)&g_MemCard) /* merge_units */

void GuiWidget_onWake(Self_002A06C0* self);
void cGameFrontEnd_PlayMusic(Mgr_002A06C0* m, int a);
#if 0 /* merge_units */
Ctl_002A06C0* GuiWidget_FindChild_charP(Self_002A06C0* self, char* name);
#endif /* merge_units */
#define GuiWidget_FindChild_charP(a0, a1) ((Ctl_002A06C0 *)GuiWidget_FindChild_charP((Self_002A05B0 *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
Ui_002A06C0* Gui_Canvas(void);
#endif /* merge_units */
#define Gui_Canvas() ((Ui_002A06C0 *)Gui_Canvas()) /* merge_units */

#if 0 /* merge_units */
void GuiCanvas_SetFocus(Ui_002A06C0* ui, void* w);
#endif /* merge_units */
#define GuiCanvas_SetFocus(a0, a1) (GuiCanvas_SetFocus((Ui_002A05B0 *)(a0), (a1))) /* merge_units */

}

static inline void SetHidden_002A06C0(Ctl_002A06C0* w, bool h)
{
    if (h)
        w->flags |= 4;
    else
        w->flags &= ~4;
}

#if REGION_KOR
/* Korean: after a lost connection (state 1) the screen asks whether to reconnect and pumps the front end until answered */
extern "C" {
extern unsigned char KOR_005446D8;
extern char D_0055A300[];
int KOR_002A8DF0(void* fe);
void cJoystick_Poll(void* p);
void cGameFrontEnd_NextFrame(void* p);
void cGameFrontEnd_Render(void* p);
int cGameFrontEnd_PopMessageBox(void* fe, int id);
int cGameFrontEnd_PushMessageBox(void* fe, int kind, char* a, char* b, void* owner, int flag, int x);
char* nGlobalization_GetString_charP(char* key);
}
#endif
extern "C" void GuiOnlineOfflineSelect_onWake(Self_002A06C0* self)
{
#if REGION_PAL || REGION_KOR
    Self_pal_OOS* s = (Self_pal_OOS*)self;
    GuiWidget_onWake(self);
    GuiOnlineOfflineSelect_SetMode(s, 0);
    cGameFrontEnd_PlayMusic(D_004FFC04, 0);
    s->p20 = s->b5C ? s->w48 : s->w4C;
    if (s->w50)
        SetHidden_002A05B0(s->w50, !D_0051EEA8);
    Refresh_pal_OOS(s);
#if REGION_KOR
    if (self->state10 == 1) {
        s->b5E = 1;
        s->b5F = 0;
        while (KOR_002A8DF0(D_004FFC04)) {
            cJoystick_Poll(D_0055A300);
            cGameFrontEnd_NextFrame(D_004FFC04);
            cGameFrontEnd_Render(D_004FFC04);
        }
        while (cGameFrontEnd_PopMessageBox(D_004FFC04, -1)) {
        }
        {
            void* ui = D_004FFC04;
            char* t = nGlobalization_GetString_charP("MC_ALERT");
            cGameFrontEnd_PushMessageBox(ui, 4, t, nGlobalization_GetString_charP("NET_RECONNECT"), self, 0x15B3, 0);
        }
        while (s->b5E) {
            cJoystick_Poll(D_0055A300);
            cGameFrontEnd_NextFrame(D_004FFC04);
            cGameFrontEnd_Render(D_004FFC04);
        }
        KOR_005446D8 = s->b5F;
        if (KOR_005446D8)
            self->state10 = 2;
        else
            self->state10 = 0;
    } else {
        KOR_005446D8 = 0;
        self->state10 = 0;
    }
#endif
#else
    Ctl_002A06C0* w;
    GuiWidget_onWake(self);
    cGameFrontEnd_PlayMusic(D_004FFC04, 0);
    self->p20 = GuiWidget_FindChild_charP(self, self->b48 ? D_0048BA28 : D_0048BA30);
    w = GuiWidget_FindChild_charP(self, D_0048BA38);
    if (w)
        SetHidden_002A06C0(w, !D_0051EEA8);
    w = GuiWidget_FindChild_charP(self, D_0048BA28);
    if (w) {
        bool hide;
        if (D_004FFC04->b31) {
            w->flags &= ~4;
            return;
        }
        hide = g_MemCard->b59D && !D_0051EEA0;
        if (!hide && Gui_Canvas()->p20 == w) {
            GuiCanvas_SetFocus(Gui_Canvas(), w->h->Make(w, 1));
        }
        SetHidden_002A06C0(w, hide);
    }
#endif
}
#undef D_004FFC04 /* merge_units */
#undef g_MemCard /* merge_units */
#undef GuiWidget_FindChild_charP /* merge_units */
#undef Gui_Canvas /* merge_units */
#undef GuiCanvas_SetFocus /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A06C0 */

/* merge_units: begin func_002A0860 */
#pragma push /* merge_units */
#pragma cplusplus on

struct Ctl_002A0860;
struct Hnd_002A0860 {
    VPAD16(a) VPAD1(b)
    virtual void* Make(Ctl_002A0860* w, int a);
};
struct Ctl_002A0860 { char pad[0x14]; unsigned short flags; char pad16[0xE]; Hnd_002A0860* h; };
struct Self_002A0860 { char pad[0x20]; Ctl_002A0860* p20; };
struct Mgr_002A0860 { char pad[0x31]; unsigned char b31; };
struct G_002A0860 { char pad[REGION_KSEL(0x59D, 0x5A1)]; unsigned char b59D; };
struct Ui_002A0860 { char pad[0x20]; Ctl_002A0860* p20; };

extern "C" {
#if 0 /* merge_units */
extern Mgr_002A0860* D_004FFC04;
#endif /* merge_units */
#define D_004FFC04 (*(Mgr_002A0860 **)&D_004FFC04) /* merge_units */

#if 0 /* merge_units */
extern G_002A0860* g_MemCard;
#endif /* merge_units */
#define g_MemCard (*(G_002A0860 **)&g_MemCard) /* merge_units */

#if 0 /* merge_units */
void GuiWidget_onAdvanceTime(Self_002A0860* self);
#endif /* merge_units */
#define GuiWidget_onAdvanceTime(a0) (GuiWidget_onAdvanceTime((Self_002A05B0 *)(a0))) /* merge_units */

#if 0 /* merge_units */
Ctl_002A0860* GuiWidget_FindChild_charP(Self_002A0860* self, char* name);
#endif /* merge_units */
#define GuiWidget_FindChild_charP(a0, a1) ((Ctl_002A0860 *)GuiWidget_FindChild_charP((Self_002A05B0 *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
Ui_002A0860* Gui_Canvas(void);
#endif /* merge_units */
#define Gui_Canvas() ((Ui_002A0860 *)Gui_Canvas()) /* merge_units */

#if 0 /* merge_units */
void GuiCanvas_SetFocus(Ui_002A0860* ui, void* w);
#endif /* merge_units */
#define GuiCanvas_SetFocus(a0, a1) (GuiCanvas_SetFocus((Ui_002A05B0 *)(a0), (a1))) /* merge_units */

}

static inline void SetHidden_002A0860(Ctl_002A0860* w, bool h)
{
    if (h)
        w->flags |= 4;
    else
        w->flags &= ~4;
}
extern "C" void GuiOnlineOfflineSelect_SetOnlineState(Self_002A0860* self)
{
#if REGION_PAL || REGION_KOR
    Refresh_pal_OOS((Self_pal_OOS*)self);
#else
    Ctl_002A0860* w;
    
    w = GuiWidget_FindChild_charP(self, D_0048BA28);
    if (w) {
        bool hide;
        if (D_004FFC04->b31) {
            w->flags &= ~4;
            return;
        }
        hide = g_MemCard->b59D && !D_0051EEA0;
        if (!hide && Gui_Canvas()->p20 == w) {
            GuiCanvas_SetFocus(Gui_Canvas(), w->h->Make(w, 1));
        }
        SetHidden_002A0860(w, hide);
    }
#endif
}
#if REGION_PAL || REGION_KOR
extern "C" {
extern char D_pal_004B22A8[];
extern char D_pal_004B22B8[];
extern char D_pal_004B22C8[];
extern char D_pal_004B22D8[];
char* nGlobalization_GetString_charP(char* key);
void GuiTextWidget_SetText(void* w, char* s, int v);
}
static inline void SetDisabled_pal_OOS(Ctl_002A05B0* w, bool d)
{
    if (d)
        w->flags |= 2;
    else
        w->flags &= ~2;
}
static inline void SetText_pal_OOS(Ctl_002A05B0* const& w, char* key)
{
    if (w)
        GuiTextWidget_SetText(w, nGlobalization_GetString_charP(key), 0);
}
static inline void Enable_pal_OOS(Ctl_002A05B0* w, bool d)
{
    SetDisabled_pal_OOS(w, d);
}
/* PAL only: switches between the play-mode page (0) and the online/offline page (1). */
extern "C" void GuiOnlineOfflineSelect_SetMode(Self_pal_OOS* self, int mode)
{
    if (mode == 0) {
        if (self->w54)
            Enable_pal_OOS(self->w54, false);
        SetText_pal_OOS(self->w48, D_pal_004B22A8);
        if (self->w4C) {
            GuiTextWidget_SetText(self->w4C, nGlobalization_GetString_charP(D_pal_004B22B8), 0);
            SetHidden_002A05B0(self->w4C, !self->b5C);
        }
        if (self->w50)
            SetDisabled_pal_OOS(self->w50, !self->b5C && self->b5D);
    } else if (mode == 1) {
        if (self->w54)
            Enable_pal_OOS(self->w54, true);
        SetText_pal_OOS(self->w48, D_pal_004B22C8);
        if (self->w4C) {
            GuiTextWidget_SetText(self->w4C, nGlobalization_GetString_charP(D_pal_004B22D8), 0);
            SetHidden_002A05B0(self->w4C, true);
        }
        if (self->w50)
            SetDisabled_pal_OOS(self->w50, false);
    }
    self->state58 = mode;
}
#endif
#undef D_004FFC04 /* merge_units */
#undef g_MemCard /* merge_units */
#undef GuiWidget_onAdvanceTime /* merge_units */
#undef GuiWidget_FindChild_charP /* merge_units */
#undef Gui_Canvas /* merge_units */
#undef GuiCanvas_SetFocus /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A0860 */

/* merge_units: begin func_002A0970 */
#pragma push /* merge_units */
#pragma cplusplus on
struct W2A0970 { char pad[0x14]; unsigned short flags; };
struct S2A0970 { char pad[0x48]; unsigned char b48; };
extern "C" {
extern unsigned char D_00506488;
extern unsigned char D_00506490;
#if 0 /* merge_units */
extern const char* D_0048BA38;
#endif /* merge_units */
#define D_0048BA38 (*(const char **)&D_0048BA38) /* merge_units */

#if 0 /* merge_units */
extern const char* D_0048BA30;
#endif /* merge_units */
#define D_0048BA30 (*(const char **)&D_0048BA30) /* merge_units */

void GuiWidget_onAdd(S2A0970* s);
#if 0 /* merge_units */
W2A0970* GuiWidget_FindChild_charP(S2A0970* s, const char* name);
#endif /* merge_units */
#define GuiWidget_FindChild_charP(a0, a1) ((W2A0970 *)GuiWidget_FindChild_charP((Self_002A05B0 *)(a0), (char *)(a1))) /* merge_units */

}

static inline int Nz2A0970(unsigned char v) { return v != 0; }
#if REGION_KOR
class KorOOSWidget { public: VPAD16(a) VPAD4(b) virtual int IsClass(char* name); };
struct KorOOSSelf { char pad[0x48]; KorOOSWidget* w48; KorOOSWidget* w4C; KorOOSWidget* w50; KorOOSWidget* w54; int s58; unsigned char b5C, b5D; };
extern "C" {
extern char* KOR_00498100; /* "selectregional" */
extern char D_004A9870[];  /* "GuiButtonWidget" */
extern char D_004A7520[];  /* "GuiTextWidget" */
}
static inline KorOOSWidget* KorOOSCast(W2A0970* w, char* cls) {
    KorOOSWidget* p = (KorOOSWidget*)w;
    return (p && p->IsClass(cls)) ? p : 0;
}
#endif
/* Screen init: copies the global mode flag and shows/hides two widgets accordingly. */
#if REGION_PAL
extern "C" {
extern char D_pal_00492848[];
extern char D_pal_00492850[];
extern char D_pal_00492858[];
extern char D_pal_00492860[];
extern char D_004A9870[];
extern char D_004A7520[];
}
#include "vslot_pad.h"
struct WV_pal_OOS { VPAD16(p) VPAD4(q) virtual int IsClass(const char* name); };
static inline WV_pal_OOS* As_pal_OOS(WV_pal_OOS* w, const char* cls)
{
    return (w && w->IsClass(cls)) ? w : 0;
}
#define FIND_PAL_OOS(dst, name, cls) \
    self->dst = (Ctl_002A05B0*)As_pal_OOS((WV_pal_OOS*)GuiWidget_FindChild_charP(s, name), cls)
#endif
extern "C" void GuiOnlineOfflineSelect_onAdd(S2A0970* s)
{
#if REGION_PAL
    Self_pal_OOS* self = (Self_pal_OOS*)s;
    GuiWidget_onAdd(s);
    self->b5C = 0;
    self->b5D = 0;
    FIND_PAL_OOS(w48, *(char**)D_pal_00492848, D_004A9870);
    FIND_PAL_OOS(w4C, *(char**)D_pal_00492850, D_004A9870);
    FIND_PAL_OOS(w50, *(char**)D_pal_00492858, D_004A9870);
    FIND_PAL_OOS(w54, *(char**)D_pal_00492860, D_004A7520);
#elif REGION_KOR
    KorOOSSelf* k = (KorOOSSelf*)s;
    GuiWidget_onAdd(s);
    k->b5C = 0;
    k->b5D = 0;
    k->w48 = KorOOSCast(GuiWidget_FindChild_charP(s, D_0048BA28), D_004A9870);
    k->w4C = KorOOSCast(GuiWidget_FindChild_charP(s, D_0048BA30), D_004A9870);
    k->w50 = KorOOSCast(GuiWidget_FindChild_charP(s, D_0048BA38), D_004A9870);
    k->w54 = KorOOSCast(GuiWidget_FindChild_charP(s, KOR_00498100), D_004A7520);
#else
    W2A0970* w;
    GuiWidget_onAdd(s);
    s->b48 = D_00506488;
    w = GuiWidget_FindChild_charP(s, D_0048BA38);
    if (w) {
        bool c = !s->b48 && D_00506490;
        if (c) w->flags |= 2;
        else w->flags &= ~2;
    }
    w = GuiWidget_FindChild_charP(s, D_0048BA30);
    if (w) {
        if (Nz2A0970(s->b48) ^ 1) w->flags |= 4;
        else w->flags &= ~4;
    }
#endif
}
#undef D_0048BA38 /* merge_units */
#undef D_0048BA30 /* merge_units */
#undef GuiWidget_FindChild_charP /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A0970 */

/* merge_units: begin func_002A0A50 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose02_types.h"

#if REGION_KOR
/* Korean layout: four cached child widgets, a state word and four flags. */
typedef struct KorOnlineOfflineSelect {
    GuiWidget base;
    void* w48;
    void* w4C;
    void* w50;
    void* w54;
    int state58;
    unsigned char b5C, b5D, b5E, b5F;
} KorOnlineOfflineSelect;
#endif

extern void* const D_004DD6B0[];   /* GuiOnlineOfflineSelect vtable */
extern void GuiWidget_ctor(GuiWidget* self);

/* GuiOnlineOfflineSelect constructor. */
GuiOnlineOfflineSelect* GuiOnlineOfflineSelect_ctor(GuiOnlineOfflineSelect* self) {
    GuiWidget_ctor(&self->base);
    self->base.vtable = ((char*)D_004DD6B0);
#if REGION_PAL
    {
        typedef struct { GuiWidget base; void* w48; void* w4C; void* w50; void* w54; int state58; unsigned char b5C; unsigned char b5D; } Pal;
        ((Pal*)self)->b5C = 0;
        ((Pal*)self)->b5D = 0;
        ((Pal*)self)->state58 = 0;
        ((Pal*)self)->w48 = 0;
        ((Pal*)self)->w4C = 0;
        ((Pal*)self)->w50 = 0;
        ((Pal*)self)->w54 = 0;
    }
#elif REGION_KOR
    ((KorOnlineOfflineSelect*)self)->b5C = 0;
    ((KorOnlineOfflineSelect*)self)->b5D = 0;
    ((KorOnlineOfflineSelect*)self)->b5E = 0;
    ((KorOnlineOfflineSelect*)self)->b5F = 0;
    ((KorOnlineOfflineSelect*)self)->state58 = 0;
    ((KorOnlineOfflineSelect*)self)->w48 = 0;
    ((KorOnlineOfflineSelect*)self)->w4C = 0;
    ((KorOnlineOfflineSelect*)self)->w50 = 0;
    ((KorOnlineOfflineSelect*)self)->w54 = 0;
#else
    self->unk48 = 0;
#endif
    return self;
}
#pragma pop /* merge_units */
/* merge_units: end func_002A0A50 */

/* merge_units: begin std_basic_string_char_char_traits_char_compare_charP_3 */
#pragma push /* merge_units */
typedef struct ShortHdr { unsigned char isLong : 1; unsigned char len : 7; } ShortHdr;
typedef struct SsoString { union { unsigned int word; ShortHdr s; } hdr; int longLen; char* longData; } SsoString;

extern int strlen(const char* s); /* strlen */
extern void std_basic_string_char_char_traits_char_compare_uint_uint_charP_uint(SsoString* self, int pos, int n, const char* s, int len);

/* Assigns a C string to the string by replacing its whole contents. */
void std_basic_string_char_char_traits_char_compare_charP_3(SsoString* self, const char* s)
{
    int len = strlen(s);
    std_basic_string_char_char_traits_char_compare_uint_uint_charP_uint(self, 0, (self->hdr.word & 1) ? self->longLen : (unsigned char)self->hdr.s.len, s, len);
}
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_compare_charP_3 */

/* merge_units: begin func_002A0B00 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "string_compare_range.h"

/* String compare of a substring against a buffer. */
extern "C" { char D_004AAF00[] = "string compare: pos > len"; }
DEFINE_STRING_COMPARE_RANGE(String_Compare_2A0B00, D_004AAF00)
#pragma pop /* merge_units */
/* merge_units: end func_002A0B00 */
