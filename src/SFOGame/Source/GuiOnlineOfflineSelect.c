/*
 * SFOGame/Source/GuiOnlineOfflineSelect: 15 files, 002A0120-002A0380
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin GuiOnlineOfflineSelect_2A0120 */
#pragma push /* merge_units */
#include "region.h"

#pragma cplusplus on

#include "types.h"
#include "vtable_base_dtor.h"

#if REGION_PAL || REGION_KOR
struct Self_pal_OOS;
#endif

#if REGION_PAL
extern "C" {
char* nGlobalization_GetString_charP(char* key);
extern char D_004A9870[]; /* GuiButtonWidget */
extern char D_004A7520[]; /* GuiTextWidget */
}
#endif

/* Derived destructor: restore vtable, run base destructor, optionally delete. */
extern "C" {
#if 0 /* merge_units */
extern "C" void GuiOnlineOfflineSelect_IsClass();
#endif /* merge_units */
int GuiOnlineOfflineSelect_IsClass(void* self, const char* name); /* merge_units */
namespace mu_GuiOnlineOfflineSelect_2A0120 { extern "C" void GuiOnlineOfflineSelect_IsClass(); } /* merge_units */
#define GuiOnlineOfflineSelect_IsClass mu_GuiOnlineOfflineSelect_2A0120::GuiOnlineOfflineSelect_IsClass /* merge_units */


#if 0 /* merge_units */
extern "C" void GuiOnlineOfflineSelect_GetClassName();
#endif /* merge_units */
char* GuiOnlineOfflineSelect_GetClassName(void); /* merge_units */
namespace mu_GuiOnlineOfflineSelect_2A0120 { extern "C" void GuiOnlineOfflineSelect_GetClassName(); } /* merge_units */
#define GuiOnlineOfflineSelect_GetClassName mu_GuiOnlineOfflineSelect_2A0120::GuiOnlineOfflineSelect_GetClassName /* merge_units */


#if 0 /* merge_units */
extern "C" void GuiOnlineOfflineSelect_onMessage();
#endif /* merge_units */
struct W_2A01C0; /* merge_units */
int GuiOnlineOfflineSelect_onMessage(void* self, W_2A01C0* w, int msg, int sub, char* text); /* merge_units */
namespace mu_GuiOnlineOfflineSelect_2A0120 { extern "C" void GuiOnlineOfflineSelect_onMessage(); } /* merge_units */
#define GuiOnlineOfflineSelect_onMessage mu_GuiOnlineOfflineSelect_2A0120::GuiOnlineOfflineSelect_onMessage /* merge_units */


struct EvtSndEvent;
extern "C" bool GuiOnlineOfflineSelect_onInput(void* widget, EvtSndEvent* e);
#if 0 /* merge_units */
extern "C" void GuiOnlineOfflineSelect_onAdvanceTime();
#endif /* merge_units */
struct Self_002A05B0; /* merge_units */
void GuiOnlineOfflineSelect_onAdvanceTime(Self_002A05B0* self); /* merge_units */
namespace mu_GuiOnlineOfflineSelect_2A0120 { extern "C" void GuiOnlineOfflineSelect_onAdvanceTime(); } /* merge_units */
#define GuiOnlineOfflineSelect_onAdvanceTime mu_GuiOnlineOfflineSelect_2A0120::GuiOnlineOfflineSelect_onAdvanceTime /* merge_units */

#if 0 /* merge_units */
extern "C" void GuiOnlineOfflineSelect_onWake();
#endif /* merge_units */
struct Self_002A06C0; /* merge_units */
void GuiOnlineOfflineSelect_onWake(Self_002A06C0* self); /* merge_units */
namespace mu_GuiOnlineOfflineSelect_2A0120 { extern "C" void GuiOnlineOfflineSelect_onWake(); } /* merge_units */
#define GuiOnlineOfflineSelect_onWake mu_GuiOnlineOfflineSelect_2A0120::GuiOnlineOfflineSelect_onWake /* merge_units */

#if 0 /* merge_units */
extern "C" void GuiOnlineOfflineSelect_onAdd();
#endif /* merge_units */
struct S2A0970; /* merge_units */
void GuiOnlineOfflineSelect_onAdd(S2A0970* s); /* merge_units */
namespace mu_GuiOnlineOfflineSelect_2A0120 { extern "C" void GuiOnlineOfflineSelect_onAdd(); } /* merge_units */
#define GuiOnlineOfflineSelect_onAdd mu_GuiOnlineOfflineSelect_2A0120::GuiOnlineOfflineSelect_onAdd /* merge_units */

extern "C" void GuiWidget_FindPrevFocus();
extern "C" void GuiWidget_FindNextFocus();
extern "C" void GuiWidget_FindLastFocus();
extern "C" void GuiWidget_FindFirstFocus();
extern "C" void GuiWidget_onAction();
extern "C" void GuiWidget_onLoseFocus();
extern "C" void GuiWidget_onGainFocus();
extern "C" void GuiWidget_onRender();
extern "C" void GuiWidget_onSleep();
extern "C" void GuiWidget_onDeactivate();
extern "C" void GuiWidget_onActivate();
extern "C" void GuiWidget_onRemove();
extern "C" void GuiWidget_Load();
extern void * const GuiOnlineOfflineSelect_vtable[];
void* GuiWidget_dtor(void* self, short deleteFlag);
}
extern "C" VtableObject* GuiOnlineOfflineSelect_dtor(VtableObject* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)GuiOnlineOfflineSelect_vtable);
        GuiWidget_dtor(self, 0);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const GuiOnlineOfflineSelect_vtable[24] = { (void*)0x0, (void*)0x0, (void*)GuiOnlineOfflineSelect_dtor, (void*)GuiOnlineOfflineSelect_onAdd, (void*)GuiWidget_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiOnlineOfflineSelect_onWake, (void*)GuiWidget_onSleep, (void*)GuiWidget_onGainFocus, (void*)GuiWidget_onLoseFocus, (void*)GuiOnlineOfflineSelect_onInput, (void*)GuiWidget_onRender, (void*)GuiWidget_onAction, (void*)GuiOnlineOfflineSelect_onAdvanceTime, (void*)GuiOnlineOfflineSelect_onMessage, (void*)GuiWidget_Load, (void*)GuiWidget_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiOnlineOfflineSelect_GetClassName, (void*)GuiOnlineOfflineSelect_IsClass, (void*)0x0 };
#undef GuiOnlineOfflineSelect_IsClass /* merge_units */
#undef GuiOnlineOfflineSelect_GetClassName /* merge_units */
#undef GuiOnlineOfflineSelect_onMessage /* merge_units */
#undef GuiOnlineOfflineSelect_onAdvanceTime /* merge_units */
#undef GuiOnlineOfflineSelect_onWake /* merge_units */
#undef GuiOnlineOfflineSelect_onAdd /* merge_units */
static inline void merge_flush_GuiOnlineOfflineSelect_2A0120(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiOnlineOfflineSelect_2A0120 */

/* merge_units: begin func_002A0180 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


char D_004AAF50[] = "GuiOnlineOfflineSelect";   /* "GuiOnlineOfflineSelect" */

/* Class name getter: "GuiOnlineOfflineSelect". */
char* GuiOnlineOfflineSelect_GetClassName(void) {
    return D_004AAF50;
}
static inline void merge_flush_func_002A0180(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A0180 */

/* merge_units: begin func_002A0190 */
#pragma push /* merge_units */
extern int strcmp(const char* a, const char* b); /* strcmp */
char D_004AAF70[] = "GuiOnlineOfflineSelect"; /* "GuiOnlineOfflineSelect" */

/* GuiOnlineOfflineSelect type check: true when name equals the class name "GuiOnlineOfflineSelect". */
int GuiOnlineOfflineSelect_IsClass(void* self, const char* name) {
    return strcmp(D_004AAF70, name) == 0;
}
static inline void merge_flush_func_002A0190(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A0190 */

/* merge_units: begin func_002A01C0 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
extern char* D_0048BA28;
#if 0 /* merge_units */
extern char* D_0048BA30;
#endif /* merge_units */
extern char D_0048BA30 []; /* merge_units */
#define D_0048BA30 (*(char **)&D_0048BA30) /* merge_units */

#if 0 /* merge_units */
extern char* D_0048BA38;
#endif /* merge_units */
extern char D_0048BA38 []; /* merge_units */
#define D_0048BA38 (*(char **)&D_0048BA38) /* merge_units */

extern char D_004AAE80[];
extern char D_004AAE98[];
extern char D_004AAEB0[];
extern char D_004AAEC8[];
#if 0 /* merge_units */
extern char D_00532FE8;
#endif /* merge_units */
extern char D_00532FE8 []; /* merge_units */
#define D_00532FE8 (*(char*)&D_00532FE8) /* merge_units */

struct Ctl_2A01C0 { char pad[0x32]; unsigned char b32; };
#if 0 /* merge_units */
extern Ctl_2A01C0* D_004FFC04;
#endif /* merge_units */
extern char D_004FFC04 []; /* merge_units */
#define D_004FFC04 (*(Ctl_2A01C0 **)&D_004FFC04) /* merge_units */

struct Pg_2A01C0 { char pad[0x10]; int f10; };
struct W_2A01C0 { int unk0; char name[4]; };
int std_basic_string_char_char_traits_char_compare_charP(void* a, const char* b);
#if 0 /* merge_units */
void FrontEnd_SetOnlineMode(Ctl_2A01C0* c, int on);
#endif /* merge_units */
void FrontEnd_SetOnlineMode(void*, int); /* merge_units */
namespace mu_func_002A01C0 { extern "C" void FrontEnd_SetOnlineMode(Ctl_2A01C0* c, int on); } /* merge_units */
#define FrontEnd_SetOnlineMode mu_func_002A01C0::FrontEnd_SetOnlineMode /* merge_units */

void* Gui_Manager(void);
void* Gui_Canvas(void);
#if 0 /* merge_units */
Pg_2A01C0* GuiManager_OpenGui(void* a, char* b, char* c);
#endif /* merge_units */
int GuiManager_OpenGui(void* mgr, char* a, char* b); /* merge_units */
namespace mu_func_002A01C0 { extern "C" Pg_2A01C0* GuiManager_OpenGui(void* a, char* b, char* c); } /* merge_units */
#define GuiManager_OpenGui mu_func_002A01C0::GuiManager_OpenGui /* merge_units */

#if 0 /* merge_units */
void GuiCanvas_Transition(void* ui, void* self, void* pg);
#endif /* merge_units */
void GuiCanvas_Transition(void* mgr, void* self, int snd); /* merge_units */
namespace mu_func_002A01C0 { extern "C" void GuiCanvas_Transition(void* ui, void* self, void* pg); } /* merge_units */
#define GuiCanvas_Transition mu_func_002A01C0::GuiCanvas_Transition /* merge_units */

int GuiWidget_onMessage(void* self, W_2A01C0* w, int msg, int sub, char* text);
}

#if REGION_PAL || REGION_KOR
/* PAL: the buttons are cached widgets; page 0 picks online/offline, page 1 (online) picks the network. */
#if REGION_KOR
/* Korean: connection state at 0x10, reconnect prompt bytes at 0x5E/0x5F */
struct S_pal_2A01C0 { char pad[0x10]; int state10; char pad14[0x34]; W_2A01C0* w48; W_2A01C0* w4C; W_2A01C0* w50; W_2A01C0* w54; int state58; char pad5C[2]; unsigned char b5E; unsigned char b5F; };
#else
struct S_pal_2A01C0 { char pad[0x48]; W_2A01C0* w48; W_2A01C0* w4C; W_2A01C0* w50; W_2A01C0* w54; int state58; };
#endif
struct FE_pal_2A01C0 { char pad[0x2ED]; unsigned char b2ED; };
extern "C" void GuiOnlineOfflineSelect_SetMode(Self_pal_OOS* self, int mode);
#endif
extern "C" int GuiOnlineOfflineSelect_onMessage(void* self, W_2A01C0* w, int msg, int sub, char* text)
{
#if REGION_PAL || REGION_KOR
    S_pal_2A01C0* s = (S_pal_2A01C0*)self;
    unsigned short m = msg;
    if (m == 2) {
#if REGION_KOR
        if (s->state10 == 0) {
#endif
        if (s->state58 == 0) {
            if (w == s->w48) {
#if REGION_KOR
                /* Korean: "online" connects at once (no second page) */
                void* pg;
                ((FE_pal_2A01C0*)D_004FFC04)->b2ED = 0;
                D_00532FE8 = 0;
                FrontEnd_SetOnlineMode(D_004FFC04, 1);
                D_004FFC04->b32 = 0;
                pg = GuiManager_OpenGui(Gui_Manager(), D_004AAE80, D_004AAE98);
                GuiCanvas_Transition(Gui_Canvas(), self, pg);
#else
                GuiOnlineOfflineSelect_SetMode((Self_pal_OOS*)self, 1);
#endif
                return 1;
            }
            if (w == s->w4C) {
                Pg_2A01C0* pg;
                FrontEnd_SetOnlineMode(D_004FFC04, 0);
                D_004FFC04->b32 = 0;
                pg = GuiManager_OpenGui(Gui_Manager(), D_004AAEB0, D_004AAEC8);
                pg->f10 = 1;
                GuiCanvas_Transition(Gui_Canvas(), self, pg);
                return 1;
            }
            if (w == s->w50) {
                Pg_2A01C0* pg;
                pg = GuiManager_OpenGui(Gui_Manager(), D_004AAEB0, D_004AAEC8);
                pg->f10 = 1;
                GuiCanvas_Transition(Gui_Canvas(), self, pg);
                return 1;
            }
        } else if (s->state58 == 1) {
            if (w == s->w48 || w == s->w4C) {
                void* pg;
                ((FE_pal_2A01C0*)D_004FFC04)->b2ED = (w == s->w4C);
                D_00532FE8 = 0;
                FrontEnd_SetOnlineMode(D_004FFC04, 1);
                D_004FFC04->b32 = 0;
                pg = GuiManager_OpenGui(Gui_Manager(), D_004AAE80, D_004AAE98);
                GuiCanvas_Transition(Gui_Canvas(), self, pg);
                return 1;
            }
        }
#if REGION_KOR
        }
#endif
    }
#if REGION_KOR
    /* Korean: the reconnect prompt (box 0x15B3) records its answer */
    if (m == 0x1A || m == 0x1B) {
        if (sub == 0x15B3) {
            s->b5E = 0;
            s->b5F = m == 0x1A;
            return 1;
        }
    }
#endif
#else
    unsigned short m = msg;
    if (m == 2) {
        if (!std_basic_string_char_char_traits_char_compare_charP(w->name, D_0048BA28)) {
            void* pg;
            D_00532FE8 = 0;
            FrontEnd_SetOnlineMode(D_004FFC04, 1);
            D_004FFC04->b32 = 0;
            pg = GuiManager_OpenGui(Gui_Manager(), D_004AAE80, D_004AAE98);
            GuiCanvas_Transition(Gui_Canvas(), self, pg);
            return 1;
        }
        if (!std_basic_string_char_char_traits_char_compare_charP(w->name, D_0048BA30)) {
            Pg_2A01C0* pg;
            FrontEnd_SetOnlineMode(D_004FFC04, 0);
            D_004FFC04->b32 = 0;
            pg = GuiManager_OpenGui(Gui_Manager(), D_004AAEB0, D_004AAEC8);
            pg->f10 = 1;
            GuiCanvas_Transition(Gui_Canvas(), self, pg);
            return 1;
        }
        if (!std_basic_string_char_char_traits_char_compare_charP(w->name, D_0048BA38)) {
            Pg_2A01C0* pg;
            pg = GuiManager_OpenGui(Gui_Manager(), D_004AAEB0, D_004AAEC8);
            pg->f10 = 1;
            GuiCanvas_Transition(Gui_Canvas(), self, pg);
            return 1;
        }
    }
#endif
    return GuiWidget_onMessage(self, w, msg, sub, text);
}
#undef D_0048BA30 /* merge_units */
#undef D_0048BA38 /* merge_units */
#undef D_00532FE8 /* merge_units */
#undef D_004FFC04 /* merge_units */
#undef FrontEnd_SetOnlineMode /* merge_units */
#undef GuiManager_OpenGui /* merge_units */
#undef GuiCanvas_Transition /* merge_units */
static inline void merge_flush_func_002A01C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A01C0 */

/* merge_units: begin func_002A0380 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "event_sound_check.h"

/* Play a sound on a matching event. */
extern "C" { char D_004AAED8[] = "GuiTitleScreen"; }
#if REGION_KOR
extern "C" { char D_004AAEE8[] = "TITLE_K"; }
#else
extern "C" { char D_004AAEE8[] = "titlescr"; }
#endif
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
#if 0 /* merge_units */
extern "C" void GuiCanvas_SetFocus(Ui_002A05B0* ui, void* w);
#endif /* merge_units */
extern "C" void GuiCanvas_SetFocus(void*, void*); /* merge_units */
namespace mu_func_002A0380 { extern "C" void GuiCanvas_SetFocus(Ui_002A05B0* ui, void* w); } /* merge_units */
#define GuiCanvas_SetFocus mu_func_002A0380::GuiCanvas_SetFocus /* merge_units */

extern "C" char D_pal_004B2288[]; /* "GuiTitleScreen" */
extern "C" char D_pal_004B2298[]; /* "titlescr" */
extern "C" bool GuiOnlineOfflineSelect_onInput(void* widget, EvtSndEvent* e)
{
    Self_pal_OOS* self = (Self_pal_OOS*)widget;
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
#undef GuiCanvas_SetFocus /* merge_units */
static inline void merge_flush_func_002A0380(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A0380 */

/* merge_units: begin func_002A0440 */
#pragma push /* merge_units */
typedef struct Game { char pad[0x32]; unsigned char flag; } Game;
typedef struct Item { char pad[0x10]; int enabled; } Item;
#if 0 /* merge_units */
extern Game* D_004FFC04;
#endif /* merge_units */
#define D_004FFC04 (*(Game **)&D_004FFC04) /* merge_units */

#if 0 /* merge_units */
extern void FrontEnd_SetOnlineMode(Game*, int);
#endif /* merge_units */

extern void* Gui_Manager(void);
#if 0 /* merge_units */
extern Item* GuiManager_OpenGui(void*, const char*, const char*);
#endif /* merge_units */


extern void* Gui_Canvas(void);
#if 0 /* merge_units */
extern void GuiCanvas_Transition(void*, void*, Item*);
#endif /* merge_units */


/* Resets the game flag, creates a UI item and adds it with the given argument. */
void GuiOnlineOfflineSelect_LaunchOffline(void* arg)
{ extern void FrontEnd_SetOnlineMode(Game*, int); extern Item* GuiManager_OpenGui(void*, const char*, const char*); extern void GuiCanvas_Transition(void*, void*, Item*); /* merge_units */
    Item* item;
    FrontEnd_SetOnlineMode(D_004FFC04, 0);
    D_004FFC04->flag = 0;
    item = GuiManager_OpenGui(Gui_Manager(), D_004AAEB0, D_004AAEC8);
    item->enabled = 1;
    GuiCanvas_Transition(Gui_Canvas(), arg, item);
}
#undef D_004FFC04 /* merge_units */
static inline void merge_flush_func_002A0440(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A0440 */

/* merge_units: begin func_002A04C0 */
#pragma push /* merge_units */
typedef struct Hud32 { char pad[0x32]; unsigned char flag; } Hud32;
#if 0 /* merge_units */
extern unsigned char D_00532FE8;
#endif /* merge_units */
#define D_00532FE8 (*(unsigned char*)&D_00532FE8) /* merge_units */

#if 0 /* merge_units */
extern Hud32* D_004FFC04;
#endif /* merge_units */
#define D_004FFC04 (*(Hud32 **)&D_004FFC04) /* merge_units */

#if 0 /* merge_units */
extern void FrontEnd_SetOnlineMode(Hud32* hud, int a1);
#endif /* merge_units */


#if 0 /* merge_units */
extern void* GuiManager_OpenGui(void* manager, char* a, char* b);
#endif /* merge_units */


#if 0 /* merge_units */
extern void GuiCanvas_Transition(void* target, void* self, void* handle);
#endif /* merge_units */



/* Resets HUD state and registers self with a handle created from the two names. */
void GuiOnlineOfflineSelect_LaunchOnline(void* self)
{ extern void FrontEnd_SetOnlineMode(Hud32* hud, int a1); extern void* GuiManager_OpenGui(void* manager, char* a, char* b); extern void GuiCanvas_Transition(void* target, void* self, void* handle); /* merge_units */
    void* handle;
    D_00532FE8 = 0;
    FrontEnd_SetOnlineMode(D_004FFC04, 1);
    D_004FFC04->flag = 0;
    handle = GuiManager_OpenGui(Gui_Manager(), D_004AAE80, D_004AAE98);
    GuiCanvas_Transition(Gui_Canvas(), self, handle);
}
#undef D_00532FE8 /* merge_units */
#undef D_004FFC04 /* merge_units */
static inline void merge_flush_func_002A04C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A04C0 */

/* merge_units: begin func_002A0540 */
#pragma push /* merge_units */
typedef struct Widget { char pad[0x10]; int flag; } Widget;
#if 0 /* merge_units */
extern Widget* GuiManager_OpenGui(void* factory, const char* a, const char* b);
#endif /* merge_units */


#if 0 /* merge_units */
extern void GuiCanvas_Transition(void* mgr, void* self, Widget* w);
#endif /* merge_units */



/* Creates a widget from two names, flags it and registers it for self. */
void GuiOnlineOfflineSelect_LaunchLAN(void* self)
{ extern Widget* GuiManager_OpenGui(void* factory, const char* a, const char* b); extern void GuiCanvas_Transition(void* mgr, void* self, Widget* w); /* merge_units */
    Widget* w = GuiManager_OpenGui(Gui_Manager(), D_004AAEB0, D_004AAEC8);
    w->flag = 1;
    GuiCanvas_Transition(Gui_Canvas(), self, w);
}
static inline void merge_flush_func_002A0540(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A0540 */

/* merge_units: begin func_002A05B0 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_002A05B0 { extern "C" Pg_2A01C0* GuiManager_OpenGui(void* a, char* b, char* c); } /* merge_units */
#pragma pop /* merge_units */
#define GuiManager_OpenGui mu_func_002A05B0::GuiManager_OpenGui /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_002A05B0 { extern "C" void GuiCanvas_Transition(void* ui, void* self, void* pg); } /* merge_units */
#pragma pop /* merge_units */
#define GuiCanvas_Transition mu_func_002A05B0::GuiCanvas_Transition /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_002A05B0 { extern "C" void FrontEnd_SetOnlineMode(Game*, int); } /* merge_units */
#pragma pop /* merge_units */
#define FrontEnd_SetOnlineMode mu_func_002A05B0::FrontEnd_SetOnlineMode /* merge_units */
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
#if 0 /* merge_units */
extern Mgr_002A05B0* D_004FFC04;
#endif /* merge_units */
#define D_004FFC04 (*(Mgr_002A05B0 **)&D_004FFC04) /* merge_units */


extern unsigned char D_0051EEA0;
#if 0 /* merge_units */
extern G_002A05B0* nDevices_mMemCard;
#endif /* merge_units */
extern char nDevices_mMemCard []; /* merge_units */
#define nDevices_mMemCard (*(G_002A05B0 **)&nDevices_mMemCard) /* merge_units */

#if 0 /* merge_units */
void GuiWidget_onAdvanceTime(Self_002A05B0* self);
#endif /* merge_units */
void GuiWidget_onAdvanceTime(void*); /* merge_units */
namespace mu_func_002A05B0 { extern "C" void GuiWidget_onAdvanceTime(Self_002A05B0* self); } /* merge_units */
#define GuiWidget_onAdvanceTime mu_func_002A05B0::GuiWidget_onAdvanceTime /* merge_units */

#if 0 /* merge_units */
Ctl_002A05B0* GuiWidget_FindChild_charP(Self_002A05B0* self, char* name);
#endif /* merge_units */
void* GuiWidget_FindChild_charP(void*, void*); /* merge_units */
namespace mu_func_002A05B0 { extern "C" Ctl_002A05B0* GuiWidget_FindChild_charP(Self_002A05B0* self, char* name); } /* merge_units */
#define GuiWidget_FindChild_charP mu_func_002A05B0::GuiWidget_FindChild_charP /* merge_units */

#if 0 /* merge_units */
Ui_002A05B0* Gui_Canvas(void);
#endif /* merge_units */
namespace mu_func_002A05B0 { extern "C" Ui_002A05B0* Gui_Canvas(void); } /* merge_units */
#define Gui_Canvas mu_func_002A05B0::Gui_Canvas /* merge_units */


#if 0 /* merge_units */
void GuiCanvas_SetFocus(Ui_002A05B0* ui, void* w);
#endif /* merge_units */
namespace mu_func_002A05B0 { extern "C" void GuiCanvas_SetFocus(Ui_002A05B0* ui, void* w); } /* merge_units */
#define GuiCanvas_SetFocus mu_func_002A05B0::GuiCanvas_SetFocus /* merge_units */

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
static inline G_pal_002A05B0* const& Card_pal_OOS() { return *(G_pal_002A05B0**)&nDevices_mMemCard; }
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
            G_pal_002A05B0** pc = (G_pal_002A05B0**)&nDevices_mMemCard;
            hide = ((G_pal_002A05B0*)nDevices_mMemCard)->b59E && (*pc)->b59D && !D_0051EEA0;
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
        void* w;
        KOR_00541158 = 0;
        FrontEnd_SetOnlineMode((Game*)D_004FFC04, 1);
        *((unsigned char*)D_004FFC04 + 0x32) = 0;
        w = (void*)GuiManager_OpenGui(Gui_Manager(), (char*)"GuiOnlineConnect", (char*)"ONLINECN");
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
        hide = nDevices_mMemCard->b59D && !D_0051EEA0;
        if (!hide && Gui_Canvas()->p20 == w) {
            GuiCanvas_SetFocus(Gui_Canvas(), w->h->Make(w, 1));
        }
        SetHidden_002A05B0(w, hide);
    }
#endif
}
#undef GuiManager_OpenGui /* merge_units */
#undef GuiCanvas_Transition /* merge_units */
#undef FrontEnd_SetOnlineMode /* merge_units */
#undef D_004FFC04 /* merge_units */
#undef nDevices_mMemCard /* merge_units */
#undef GuiWidget_onAdvanceTime /* merge_units */
#undef GuiWidget_FindChild_charP /* merge_units */
#undef Gui_Canvas /* merge_units */
#undef GuiCanvas_SetFocus /* merge_units */
static inline void merge_flush_func_002A05B0(void) {} /* merge_units */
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
#if 0 /* merge_units */
extern char* D_0048BA30;
#endif /* merge_units */
#define D_0048BA30 (*(char **)&D_0048BA30) /* merge_units */

#if 0 /* merge_units */
extern char* D_0048BA38;
#endif /* merge_units */
#define D_0048BA38 (*(char **)&D_0048BA38) /* merge_units */

#if 0 /* merge_units */
extern Mgr_002A06C0* D_004FFC04;
#endif /* merge_units */
#define D_004FFC04 (*(Mgr_002A06C0 **)&D_004FFC04) /* merge_units */


extern unsigned char D_0051EEA8;
#if 0 /* merge_units */
extern G_002A06C0* nDevices_mMemCard;
#endif /* merge_units */
#define nDevices_mMemCard (*(G_002A06C0 **)&nDevices_mMemCard) /* merge_units */


void GuiWidget_onWake(Self_002A06C0* self);
void cGameFrontEnd_PlayMusic(Mgr_002A06C0* m, int a);
#if 0 /* merge_units */
Ctl_002A06C0* GuiWidget_FindChild_charP(Self_002A06C0* self, char* name);
#endif /* merge_units */
namespace mu_func_002A06C0 { extern "C" Ctl_002A06C0* GuiWidget_FindChild_charP(Self_002A06C0* self, char* name); } /* merge_units */
#define GuiWidget_FindChild_charP mu_func_002A06C0::GuiWidget_FindChild_charP /* merge_units */


#if 0 /* merge_units */
Ui_002A06C0* Gui_Canvas(void);
#endif /* merge_units */
namespace mu_func_002A06C0 { extern "C" Ui_002A06C0* Gui_Canvas(void); } /* merge_units */
#define Gui_Canvas mu_func_002A06C0::Gui_Canvas /* merge_units */


#if 0 /* merge_units */
void GuiCanvas_SetFocus(Ui_002A06C0* ui, void* w);
#endif /* merge_units */
namespace mu_func_002A06C0 { extern "C" void GuiCanvas_SetFocus(Ui_002A06C0* ui, void* w); } /* merge_units */
#define GuiCanvas_SetFocus mu_func_002A06C0::GuiCanvas_SetFocus /* merge_units */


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
extern char nDevices_mJoystick[];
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
            cJoystick_Poll(nDevices_mJoystick);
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
            cJoystick_Poll(nDevices_mJoystick);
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
        hide = nDevices_mMemCard->b59D && !D_0051EEA0;
        if (!hide && Gui_Canvas()->p20 == w) {
            GuiCanvas_SetFocus(Gui_Canvas(), w->h->Make(w, 1));
        }
        SetHidden_002A06C0(w, hide);
    }
#endif
}
#undef D_0048BA30 /* merge_units */
#undef D_0048BA38 /* merge_units */
#undef D_004FFC04 /* merge_units */
#undef nDevices_mMemCard /* merge_units */
#undef GuiWidget_FindChild_charP /* merge_units */
#undef Gui_Canvas /* merge_units */
#undef GuiCanvas_SetFocus /* merge_units */
static inline void merge_flush_func_002A06C0(void) {} /* merge_units */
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
extern G_002A0860* nDevices_mMemCard;
#endif /* merge_units */
#define nDevices_mMemCard (*(G_002A0860 **)&nDevices_mMemCard) /* merge_units */


#if 0 /* merge_units */
void GuiWidget_onAdvanceTime(Self_002A0860* self);
#endif /* merge_units */
namespace mu_func_002A0860 { extern "C" void GuiWidget_onAdvanceTime(Self_002A0860* self); } /* merge_units */
#define GuiWidget_onAdvanceTime mu_func_002A0860::GuiWidget_onAdvanceTime /* merge_units */


#if 0 /* merge_units */
Ctl_002A0860* GuiWidget_FindChild_charP(Self_002A0860* self, char* name);
#endif /* merge_units */
namespace mu_func_002A0860 { extern "C" Ctl_002A0860* GuiWidget_FindChild_charP(Self_002A0860* self, char* name); } /* merge_units */
#define GuiWidget_FindChild_charP mu_func_002A0860::GuiWidget_FindChild_charP /* merge_units */


#if 0 /* merge_units */
Ui_002A0860* Gui_Canvas(void);
#endif /* merge_units */
namespace mu_func_002A0860 { extern "C" Ui_002A0860* Gui_Canvas(void); } /* merge_units */
#define Gui_Canvas mu_func_002A0860::Gui_Canvas /* merge_units */


#if 0 /* merge_units */
void GuiCanvas_SetFocus(Ui_002A0860* ui, void* w);
#endif /* merge_units */
namespace mu_func_002A0860 { extern "C" void GuiCanvas_SetFocus(Ui_002A0860* ui, void* w); } /* merge_units */
#define GuiCanvas_SetFocus mu_func_002A0860::GuiCanvas_SetFocus /* merge_units */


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
        hide = nDevices_mMemCard->b59D && !D_0051EEA0;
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
#undef nDevices_mMemCard /* merge_units */
#undef GuiWidget_onAdvanceTime /* merge_units */
#undef GuiWidget_FindChild_charP /* merge_units */
#undef Gui_Canvas /* merge_units */
#undef GuiCanvas_SetFocus /* merge_units */
static inline void merge_flush_func_002A0860(void) {} /* merge_units */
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
namespace mu_func_002A0970 { extern "C" W2A0970* GuiWidget_FindChild_charP(S2A0970* s, const char* name); } /* merge_units */
#define GuiWidget_FindChild_charP mu_func_002A0970::GuiWidget_FindChild_charP /* merge_units */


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
}struct WV_pal_OOS { VPAD16(p) VPAD4(q) virtual int IsClass(const char* name); };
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
static inline void merge_flush_func_002A0970(void) {} /* merge_units */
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

extern void GuiWidget_ctor(GuiWidget* self);

/* GuiOnlineOfflineSelect constructor. */
GuiOnlineOfflineSelect* GuiOnlineOfflineSelect_ctor(GuiOnlineOfflineSelect* self) {
    GuiWidget_ctor(&self->base);
    self->base.vtable = ((char*)GuiOnlineOfflineSelect_vtable);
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
static inline void merge_flush_func_002A0A50(void) {} /* merge_units */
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
static inline void merge_flush_std_basic_string_char_char_traits_char_compare_charP_3(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_compare_charP_3 */

/* merge_units: begin func_002A0B00 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "string_compare_range.h"

/* String compare of a substring against a buffer. */
extern "C" { char D_004AAF00[] = "string compare: pos > len"; }
DEFINE_STRING_COMPARE_RANGE(String_Compare_2A0B00, D_004AAF00)
static inline void merge_flush_func_002A0B00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A0B00 */
