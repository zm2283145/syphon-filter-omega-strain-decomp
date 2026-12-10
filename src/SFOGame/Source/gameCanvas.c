/*
 * SFOGame/Source/gameCanvas: 12 files, 00464C70-00465570
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin GuiGameScreen_464C70 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#include "region.h"

#pragma cplusplus on

#include "types.h"
#include "vtable2_base_dtor.h"

/* Two-level destructor: restore vtables, run base destructor, optionally delete. */
extern "C" {
extern "C" void GuiCanvas_PopGui();
extern "C" void GuiCanvas_PushGui();
#if 0 /* merge_units */
extern "C" void GuiCanvas_onInput();
#endif /* merge_units */
int GuiCanvas_onInput(); /* merge_units */

extern "C" void GuiCanvas_Render();
extern "C" void GuiWidget_FindPrevFocus();
extern "C" void GuiWidget_FindNextFocus();
extern "C" void GuiWidget_FindLastFocus();
extern "C" void GuiWidget_FindFirstFocus();
extern "C" void GuiWidget_onAction();
extern "C" void GuiWidget_onLoseFocus();
extern "C" void GuiWidget_onGainFocus();
extern "C" void GuiWidget_onAdvanceTime();
extern "C" void GuiWidget_onRender();
extern "C" void GuiWidget_onSleep();
extern "C" void GuiWidget_onWake();
extern "C" void GuiWidget_onDeactivate();
extern "C" void GuiWidget_onActivate();
extern "C" void GuiWidget_onRemove();
extern "C" void GuiWidget_onAdd();
extern "C" void GuiWidget_Load();
#if 0 /* merge_units */
extern "C" void GuiGameCanvas_GetClassName();
#endif /* merge_units */
char* GuiGameCanvas_GetClassName(void); /* merge_units */
namespace mu_GuiGameScreen_464C70 { extern "C" void GuiGameCanvas_GetClassName(); } /* merge_units */
#define GuiGameCanvas_GetClassName mu_GuiGameScreen_464C70::GuiGameCanvas_GetClassName /* merge_units */



#if 0 /* merge_units */
extern "C" void GuiGameCanvas_IsClass();
#endif /* merge_units */
int GuiGameCanvas_IsClass(void* self, const char* name); /* merge_units */
namespace mu_GuiGameScreen_464C70 { extern "C" void GuiGameCanvas_IsClass(); } /* merge_units */
#define GuiGameCanvas_IsClass mu_GuiGameScreen_464C70::GuiGameCanvas_IsClass /* merge_units */


#if 0 /* merge_units */
extern "C" void GuiGameCanvas_NextFrame();
#endif /* merge_units */
struct O_464D20; /* merge_units */
void GuiGameCanvas_NextFrame(O_464D20* o, float dt); /* merge_units */
namespace mu_GuiGameScreen_464C70 { extern "C" void GuiGameCanvas_NextFrame(); } /* merge_units */
#define GuiGameCanvas_NextFrame mu_GuiGameScreen_464C70::GuiGameCanvas_NextFrame /* merge_units */


#if 0 /* merge_units */
extern "C" void GuiGameCanvas_DispatchInput();
#endif /* merge_units */
struct O_4650C0; /* merge_units */
struct Ev_4650C0; /* merge_units */
void GuiGameCanvas_DispatchInput(O_4650C0* o, Ev_4650C0* e); /* merge_units */
namespace mu_GuiGameScreen_464C70 { extern "C" void GuiGameCanvas_DispatchInput(); } /* merge_units */
#define GuiGameCanvas_DispatchInput mu_GuiGameScreen_464C70::GuiGameCanvas_DispatchInput /* merge_units */

#if 0 /* merge_units */
extern "C" void GuiGameCanvas_onMessage();
#endif /* merge_units */
int GuiGameCanvas_onMessage(void* self, void* b, unsigned short type, int idx, int e); /* merge_units */
namespace mu_GuiGameScreen_464C70 { extern "C" void GuiGameCanvas_onMessage(); } /* merge_units */
#define GuiGameCanvas_onMessage mu_GuiGameScreen_464C70::GuiGameCanvas_onMessage /* merge_units */

extern void * const D_004E1940[];
extern char D_004E1A20[];
void* GuiCanvas_dtor(void* self, short deleteFlag);
}
extern "C" Vtable2Object* GuiGameCanvas_dtor(Vtable2Object* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)D_004E1940);
        if (self) {
            self->vtable = D_004E1A20;
            GuiCanvas_dtor(self, 0);
        }
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const D_004E1940[28] = { (void*)0x0, (void*)0x0, (void*)GuiGameCanvas_dtor, (void*)GuiWidget_onAdd, (void*)GuiWidget_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiWidget_onWake, (void*)GuiWidget_onSleep, (void*)GuiWidget_onGainFocus, (void*)GuiWidget_onLoseFocus, (void*)GuiCanvas_onInput, (void*)GuiWidget_onRender, (void*)GuiWidget_onAction, (void*)GuiWidget_onAdvanceTime, (void*)GuiGameCanvas_onMessage, (void*)GuiWidget_Load, (void*)GuiWidget_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiGameCanvas_GetClassName, (void*)GuiGameCanvas_IsClass, (void*)GuiCanvas_Render, (void*)GuiGameCanvas_NextFrame, (void*)GuiCanvas_PushGui, (void*)GuiCanvas_PopGui, (void*)GuiGameCanvas_DispatchInput };
#undef GuiGameCanvas_GetClassName /* merge_units */
#undef GuiGameCanvas_IsClass /* merge_units */
#undef GuiGameCanvas_NextFrame /* merge_units */
#undef GuiGameCanvas_DispatchInput /* merge_units */
#undef GuiGameCanvas_onMessage /* merge_units */
static inline void merge_flush_GuiGameScreen_464C70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiGameScreen_464C70 */

/* merge_units: begin GuiGameScreen_464CE0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Not inside a known source-file range: after GuiGameScreen.cc (ends 0x0045F090),
 * before inventory.cc (starts 0x004702A0).
 */



char* GuiGameCanvas_GetClassName(void) {
    return "GuiGameCanvas";
}
static inline void merge_flush_GuiGameScreen_464CE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiGameScreen_464CE0 */

/* merge_units: begin GuiGameScreen_464CF0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
extern int strcmp(const char* a, const char* b); /* strcmp */

/* Returns 1 if name equals the string "GuiGameCanvas". */
int GuiGameCanvas_IsClass(void* self, const char* name)
{
    return strcmp("GuiGameCanvas", name) == 0;
}
static inline void merge_flush_GuiGameScreen_464CF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiGameScreen_464CF0 */

/* merge_units: begin GuiGameScreen_464D20 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#include "net_local_id.h"
#pragma inline_depth(10)
typedef struct N_464D20 { int prev; int next; void* obj; } N_464D20;
typedef struct L_464D20 { int n; N_464D20* head; } L_464D20;
typedef struct M_464D20 { char pad[0x28]; L_464D20 l; } M_464D20;
typedef struct G_464D20 { char pad[0x6A4]; void* f6A4; unsigned char b6A8; unsigned char b6A9; unsigned char b6AA; } G_464D20;
typedef struct P_464D20 { char pad[0x178]; int f178; } P_464D20;
typedef struct O_464D20 { char pad[0x6C]; unsigned char b6C; unsigned char b6D; char pad6E[2]; int f70; void* f74; } O_464D20;
extern void* D_00582CF0;
extern unsigned char D_00582B88;
unsigned int D_00497BF0[2] = { 0xFFFFFFFF, 0x0 };
extern unsigned char g_LoadoutPending;
#if 0 /* merge_units */
extern void* D_004FFC04;
#endif /* merge_units */
extern char D_004FFC04 []; /* merge_units */
#define D_004FFC04 (*(void **)&D_004FFC04) /* merge_units */

extern G_464D20* g_Hud;
extern P_464D20* g_LocalPlayer;
int HeadsetSemaphore_GetOwner(void* p);
#if 0 /* merge_units */
int GuiGameCanvas_IsQuickChatAllowed(void);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct O_4651F0; /* merge_units */
#pragma pop /* merge_units */
unsigned char GuiGameCanvas_IsQuickChatAllowed(struct O_4651F0* o); /* merge_units */

void cHeadSet_Record(int v);
int cDME_GetTime(int v);
int cGameFrontEnd_IsMessageBoxAwake_void_2(void* p);
int GuiGameScreen_IsChooseMenuActive(void* p);
void cHud_ActivateQuickChat(G_464D20* g);
#if 0 /* merge_units */
M_464D20* Gui_Canvas(void);
#endif /* merge_units */
void* Gui_Canvas(void); /* merge_units */

void GuiCommonCanvas_NextFrame(O_464D20* o, float dt);

static inline int IsMine_464D20(void)
{
    void* p = D_00582CF0;
    if (p) {
        return HeadsetSemaphore_GetOwner(p) == NetLocalId();
    }
    return 0;
}

void GuiGameCanvas_NextFrame(O_464D20* o, float dt)
{ extern int GuiGameCanvas_IsQuickChatAllowed(void); extern M_464D20* Gui_Canvas(void); /* merge_units */
    if (g_IsMultiplayer) {
        if (o->b6C) {
            unsigned char act = GuiGameCanvas_IsQuickChatAllowed();
            if (!D_00582B88 || !act) {
                if (IsMine_464D20()) {
                    cHeadSet_Record(0);
                    (*(int*)D_00497BF0) = -1;
                    act = 0;
                    o->b6C = 0;
                    o->f70 = 0;
                    o->b6D = 0;
                }
            }
            if (act) {
                if (!o->b6D) {
                    o->b6D = 1;
                    o->f70 = cDME_GetTime(1) + 200;
                } else if (D_00582B88 && o->f70 < cDME_GetTime(1)) {
                    if (g_IsMultiplayer) {
                        cHeadSet_Record(1);
                    } else {
                        o->f70 = 0;
                        o->b6D = 0;
                    }
                }
            }
        } else {
            if (o->b6D) {
                if (!GuiGameCanvas_IsQuickChatAllowed() || o->f70 < cDME_GetTime(1)) {
                    cHeadSet_Record(0);
                    (*(int*)D_00497BF0) = -1;
                }
#if !REGION_PAL && !REGION_KOR
                else if (!g_LoadoutPending && !cGameFrontEnd_IsMessageBoxAwake_void_2(D_004FFC04) && !g_Hud->b6A9 && !g_Hud->b6A8
                           && !g_Hud->b6AA && !GuiGameScreen_IsChooseMenuActive(g_Hud->f6A4) && !g_LocalPlayer->f178) {
                    cHud_ActivateQuickChat(g_Hud);
                }
#endif
            }
            o->f70 = 0;
            o->b6D = 0;
        }
        if (IsMine_464D20()) {
            int t = (*(int*)D_00497BF0);
            if (t > -1) {
                if (t < cDME_GetTime(1)) {
                    cHeadSet_Record(0);
                    (*(int*)D_00497BF0) = -1;
                    o->b6C = 0;
                }
            } else {
                (*(int*)D_00497BF0) = cDME_GetTime(1) + 15000;
            }
        } else {
            (*(int*)D_00497BF0) = -1;
        }
        {
            M_464D20* m = Gui_Canvas();
            L_464D20* l = &m->l;
            if (l->n) o->f74 = l->head->obj;
        }
    }
    GuiCommonCanvas_NextFrame(o, dt);
}
#undef D_004FFC04 /* merge_units */
static inline void merge_flush_GuiGameScreen_464D20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiGameScreen_464D20 */

/* merge_units: begin GuiGameScreen_4650C0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
typedef struct Ev_4650C0 { unsigned short type; unsigned short b2; char pad4[2]; unsigned short b6; unsigned short btn; char padA[8]; unsigned short f12; } Ev_4650C0;
typedef struct O_4650C0 { char pad[0x6C]; unsigned char b6C; } O_4650C0;
extern "C" {
#if 0 /* merge_units */
unsigned char GuiGameCanvas_IsQuickChatAllowed(O_4650C0* o);
#endif /* merge_units */
struct O_4651F0; /* merge_units */
namespace mu_GuiGameScreen_4650C0 { extern "C" unsigned char GuiGameCanvas_IsQuickChatAllowed(O_4650C0* o); } /* merge_units */
#define GuiGameCanvas_IsQuickChatAllowed mu_GuiGameScreen_4650C0::GuiGameCanvas_IsQuickChatAllowed /* merge_units */


#if 0 /* merge_units */
void GuiCommonCanvas_ProcessInputEvent(O_4650C0* o, Ev_4650C0* e);
#endif /* merge_units */
int GuiCommonCanvas_ProcessInputEvent(O_4650C0* o, Ev_4650C0* e); /* merge_units */

void GuiGameCanvas_DispatchInput(O_4650C0* o, Ev_4650C0* e);
}
static inline unsigned char Down_4650C0(Ev_4650C0* e) { unsigned char r = 0; if (e->type == 1 && e->b2 == 0) r = 1; return r; }
static inline unsigned char Btn_4650C0(Ev_4650C0* e, int b) { unsigned char r = 0; if (Down_4650C0(e) && e->btn == b) r = 1; return r; }
static inline bool Down2_4650C0(Ev_4650C0* e) { return e->type == 1 && e->b2 == 0; }
static inline bool Plain2_4650C0(Ev_4650C0* e) { return Down2_4650C0(e) && e->b6 == 0; }
static inline bool Btn2_4650C0(Ev_4650C0* e, int b) { return Down2_4650C0(e) && e->btn == b; }

#if REGION_PAL || REGION_KOR
struct G_4651F0;
struct P_4651F0;
typedef struct PalHud_4650C0 { char pad[0x6A4]; void* f6A4; unsigned char b6A8; unsigned char b6A9; unsigned char b6AA; } PalHud_4650C0;
typedef struct PalPlayer_4650C0 { char pad[0x178]; int f178; } PalPlayer_4650C0;
extern "C" {
extern unsigned char g_IsMultiplayer;
#if 0 /* merge_units */
extern void* D_004FFC04;
#endif /* merge_units */
#define D_004FFC04 (*(void **)&D_004FFC04) /* merge_units */

#if 0 /* merge_units */
extern G_4651F0* g_Hud;
#endif /* merge_units */
#define g_Hud (*(G_4651F0 **)&g_Hud) /* merge_units */

#if 0 /* merge_units */
extern P_4651F0* g_LocalPlayer;
#endif /* merge_units */
#define g_LocalPlayer (*(P_4651F0 **)&g_LocalPlayer) /* merge_units */

#if 0 /* merge_units */
void cHud_ActivateQuickChat(G_4651F0* h);
#endif /* merge_units */
namespace mu_GuiGameScreen_4650C0 { extern "C" void cHud_ActivateQuickChat(G_4651F0* h); } /* merge_units */
#define cHud_ActivateQuickChat mu_GuiGameScreen_4650C0::cHud_ActivateQuickChat /* merge_units */

}
static inline bool Btn3_4650C0(Ev_4650C0* e, int b) { return Btn2_4650C0(e, b) && e->b6 == 0; }
#define PalHud_4650C0_g ((PalHud_4650C0*)g_Hud)
#endif

extern "C" void GuiGameCanvas_DispatchInput(O_4650C0* o, Ev_4650C0* e)
{
#if REGION_PAL || REGION_KOR
    /* PAL: in multiplayer the 0x1000 button opens quick chat directly; otherwise 0x200 arms it. */
    if (g_IsMultiplayer && Btn3_4650C0(e, 0x1000) && e->f12 == 0 && !g_LoadoutPending && !cGameFrontEnd_IsMessageBoxAwake_void_2(D_004FFC04)
        && !PalHud_4650C0_g->b6A9 && !PalHud_4650C0_g->b6A8 && !PalHud_4650C0_g->b6AA
        && !GuiGameScreen_IsChooseMenuActive(PalHud_4650C0_g->f6A4) && !((PalPlayer_4650C0*)g_LocalPlayer)->f178) {
        cHud_ActivateQuickChat(g_Hud);
        return;
    }
    if (Btn2_4650C0(e, 0x200) && GuiGameCanvas_IsQuickChatAllowed(o) && e->f12 == 0) {
        if (Plain2_4650C0(e)) o->b6C = 1;
        else o->b6C = 0;
    }
    GuiCommonCanvas_ProcessInputEvent(o, e);
#else
    if (!Btn_4650C0(e, 0x200)) {
        if (Btn2_4650C0(e, 0x1000) && GuiGameCanvas_IsQuickChatAllowed(o) && e->f12 == 0) {
            if (Plain2_4650C0(e)) o->b6C = 1;
            else o->b6C = 0;
        }
    }
    GuiCommonCanvas_ProcessInputEvent(o, e);
#endif
}
#undef GuiGameCanvas_IsQuickChatAllowed /* merge_units */
#undef D_004FFC04 /* merge_units */
#undef g_Hud /* merge_units */
#undef g_LocalPlayer /* merge_units */
#undef cHud_ActivateQuickChat /* merge_units */
static inline void merge_flush_GuiGameScreen_4650C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiGameScreen_4650C0 */

/* merge_units: begin GuiGameCanvas_IsQuickChatAllowed */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
struct VO_4651F0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual char* Name();
};
typedef struct N_4651F0 { int prev; int next; VO_4651F0* obj; } N_4651F0;
typedef struct L_4651F0 { int n; N_4651F0* head; } L_4651F0;
typedef struct M_4651F0 { char pad[0x28]; L_4651F0 l; } M_4651F0;
typedef struct G_4651F0 { char pad[0x6A4]; void* f6A4; unsigned char b6A8; unsigned char b6A9; unsigned char b6AA; } G_4651F0;
typedef struct P_4651F0 { char pad[0x178]; int f178; } P_4651F0;
typedef struct O_4651F0 { char pad[0x6C]; unsigned char b6C; unsigned char b6D; char pad6E[2]; int f70; VO_4651F0* f74; } O_4651F0;
extern "C" {
extern unsigned int D_00497BF0[2];
#if 0 /* merge_units */
extern void* D_004FFC04;
#endif /* merge_units */
#define D_004FFC04 (*(void **)&D_004FFC04) /* merge_units */

#if 0 /* merge_units */
extern G_4651F0* g_Hud;
#endif /* merge_units */
#define g_Hud (*(G_4651F0 **)&g_Hud) /* merge_units */

#if 0 /* merge_units */
extern P_4651F0* g_LocalPlayer;
#endif /* merge_units */
#define g_LocalPlayer (*(P_4651F0 **)&g_LocalPlayer) /* merge_units */

extern char D_004C2910[];
extern char D_004C2930[];
extern char D_004C2948[];
int String_CompareNoCase(const char* a, const char* b);
#if 0 /* merge_units */
M_4651F0* Gui_Canvas(void);
#endif /* merge_units */
namespace mu_GuiGameCanvas_IsQuickChatAllowed { extern "C" M_4651F0* Gui_Canvas(void); } /* merge_units */
#define Gui_Canvas mu_GuiGameCanvas_IsQuickChatAllowed::Gui_Canvas /* merge_units */

}
static inline bool NotBusy(void) { return !g_Hud->b6AA && !GuiGameScreen_IsChooseMenuActive(g_Hud->f6A4); }
extern "C" unsigned char GuiGameCanvas_IsQuickChatAllowed(O_4651F0* o)
{
    unsigned char r;
    M_4651F0* m = Gui_Canvas();
    L_4651F0* l = &m->l;
    r = 0;
    if (l->n) {
        VO_4651F0* obj = l->head->obj;
        if (obj == o->f74) {
            if (g_LoadoutPending) {
                if (!String_CompareNoCase(obj->Name(), D_004C2910) || !String_CompareNoCase(l->head->obj->Name(), D_004C2930))
                    r = 1;
            } else if (!String_CompareNoCase(obj->Name(), D_004C2948)) {
                r = NotBusy() && !g_LocalPlayer->f178;
            } else if (!cGameFrontEnd_IsMessageBoxAwake_void_2(D_004FFC04)) {
                r = g_Hud->b6A9 || g_Hud->b6A8;
            }
        } else {
            *(int*)D_00497BF0 = -1;
            o->b6C = 0;
            o->f70 = 0;
            o->b6D = 0;
        }
    }
    return r;
}
#undef D_004FFC04 /* merge_units */
#undef g_Hud /* merge_units */
#undef g_LocalPlayer /* merge_units */
#undef Gui_Canvas /* merge_units */
static inline void merge_flush_GuiGameCanvas_IsQuickChatAllowed(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiGameCanvas_IsQuickChatAllowed */

/* merge_units: begin func_004653B0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
extern char g_Game[];
extern unsigned char D_00572400;
extern char D_00587310[]; extern char D_005874B0[]; extern char D_00587650[]; extern char D_005877F0[]; extern char D_00587990[];
void cGameSystem_Restart(void*, int);
#if 0 /* merge_units */
extern int PlayGuiSound(void*, void*);
#endif /* merge_units */
int PlayGuiSound(...); /* merge_units */

#if 0 /* merge_units */
extern int StopGuiSound(void*, void*);
#endif /* merge_units */
int StopGuiSound(...); /* merge_units */

extern int GuiCommonCanvas_onMessage(void*, void*, unsigned short, int, int);
#if REGION_PAL
extern unsigned char D_pal_004F6380;
#elif REGION_KOR
extern unsigned char KOR_004FC180; /* Korean address of the byte cleared before the restart (PAL 0x4F6380) */
#endif
int GuiGameCanvas_onMessage(void* self, void* b, unsigned short type, int idx, int e)
{ extern int PlayGuiSound(void*, void*); extern int StopGuiSound(void*, void*); /* merge_units */
    if (type == 0x1A && idx == 0x667) {
#if REGION_PAL
        D_pal_004F6380 = 0;
#elif REGION_KOR
        KOR_004FC180 = 0;
#endif
        cGameSystem_Restart(g_Game, D_00572400 ? 2 : 3);
        return 1;
    }
    if (type == 0x1A && idx == 0x668) {
        cGameSystem_Restart(g_Game, 3);
        return 1;
    }
    if (type == 0x10 || type == 0x11) {
        void* t = 0;
        switch (idx) {
        case 5: t = D_00587310; break;
        case 2: case 3: case 6: t = D_005874B0; break;
        case 7: t = D_00587650; break;
        case 8: t = D_005877F0; break;
        case 9: t = D_00587990; break;
        }
        if (t) {
            int r;
            if (type == 0x10) r = PlayGuiSound(b, t);
            else r = StopGuiSound(b, t);
            return r;
        }
    }
    return GuiCommonCanvas_onMessage(self, b, type, idx, e);
}
static inline void merge_flush_func_004653B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004653B0 */

/* merge_units: begin func_00465500 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct T465500 { char pad[0x6C]; float t; } T465500;
#if 0 /* merge_units */
extern void GuiCommonCanvas_NextFrame(T465500* p);
#endif /* merge_units */

void GuiFrontendCanvas_NextFrame(T465500* p, float dt) { extern void GuiCommonCanvas_NextFrame(T465500* p); /* merge_units */
    float v;
    GuiCommonCanvas_NextFrame(p);
    v = p->t + 30.0f * dt;
    p->t = v;
    if (v > 300.0f) p->t = v - 300.0f;
}
static inline void merge_flush_func_00465500(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00465500 */

/* merge_units: begin func_00465570 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct W465570 { char p[0x6C]; float f6C; } W465570;
#if 0 /* merge_units */
extern void GuiCanvas_PushGui(W465570* w);
#endif /* merge_units */

extern void* GuiWidget_FindChild_charP(void* x, int key);
extern void GuiWidget_SendMessage(void* w, void* src, int kind, int a, int b);
extern char D_004C28F8[];
static int D_00497BE0 = (int)D_004C28F8;
void GuiFrontendCanvas_PushGui(W465570* w, void* x)
{ extern void GuiCanvas_PushGui(W465570* w); /* merge_units */
    GuiCanvas_PushGui(w);
    if (x) {
        void* o = GuiWidget_FindChild_charP(x, D_00497BE0);
        if (o) {
            GuiWidget_SendMessage(w, o, 10, (int)w->f6C, 0);
            GuiWidget_SendMessage(w, o, 0xD, 0, 300);
        }
    }
}
static inline void merge_flush_func_00465570(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00465570 */

/* merge_units: begin func_00465600 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Not inside a known source-file range: after GuiGameScreen.cc (ends 0x0045F090),
 * before inventory.cc (starts 0x004702A0).
 */


#if 0 /* merge_units */
extern int GuiCanvas_onInput(int, int);
#endif /* merge_units */


int GuiFrontendCanvas_HandleInput(int a0, int a1) { extern int GuiCanvas_onInput(int, int); /* merge_units */
    return GuiCanvas_onInput(a0, a1);
}
static inline void merge_flush_func_00465600(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00465600 */

/* merge_units: begin func_00465610 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
struct Ui_00465610 { char pad[0x33]; unsigned char f33; char pad34; unsigned char f35; };
extern "C" {
#if 0 /* merge_units */
extern Ui_00465610* D_004FFC04;
#endif /* merge_units */
#define D_004FFC04 (*(Ui_00465610 **)&D_004FFC04) /* merge_units */

extern signed char g_GameState;
extern signed char g_PrevGameState;
extern unsigned char g_GuiSoundGate;
extern char D_004C2988[];
extern char D_00586AF0[];
extern char D_00586C90[];
extern char D_00586E30[];
extern char D_00586FD0[];
extern char D_00587170[];
char* nGlobalization_GetString_charP(int key);
int cGameFrontEnd_PushMessageBox(void* ui, int a, char* b, char* c, void* d, int e REGION_PAL_ARG(int) REGION_KARG(int));
int GuiWidget_SendChildrenMessage(void* self, int message, int first, int second);
#if 0 /* merge_units */
int GuiCommonCanvas_onMessage(void* self, void* sender, int message, int first, int second);
#endif /* merge_units */
namespace mu_func_00465610 { extern "C" int GuiCommonCanvas_onMessage(void* self, void* sender, int message, int first, int second); } /* merge_units */
#define GuiCommonCanvas_onMessage mu_func_00465610::GuiCommonCanvas_onMessage /* merge_units */

#if 0 /* merge_units */
int StopGuiSound(void* sender, char* tbl, int message);
#endif /* merge_units */
namespace mu_func_00465610 { extern "C" int StopGuiSound(void* sender, char* tbl, int message); } /* merge_units */
#define StopGuiSound mu_func_00465610::StopGuiSound /* merge_units */

#if 0 /* merge_units */
int PlayGuiSound(void* sender, char* tbl, int message);
#endif /* merge_units */
namespace mu_func_00465610 { extern "C" int PlayGuiSound(void* sender, char* tbl, int message); } /* merge_units */
#define PlayGuiSound mu_func_00465610::PlayGuiSound /* merge_units */

}
extern "C" int GuiFrontendCanvas_onMessage(void* self, void* sender, int message, int first, int second)
{
    unsigned short m = message;
    if (m == 0x1E) {
        if (!GuiWidget_SendChildrenMessage(self, message, first, second)) {
            if ((first != 0) == 1) {
                g_PrevGameState = g_GameState;
                g_GameState = 3;
            } else {
                D_004FFC04->f35 = 0;
                D_004FFC04->f33 = 0;
                { Ui_00465610* ui = D_004FFC04; cGameFrontEnd_PushMessageBox(ui, 2, D_004C2988, nGlobalization_GetString_charP(second), 0, 0 REGION_PAL_ARG(0) REGION_KARG(0)); }
            }
        }
        return 1;
    }
    if (m == 0x10 || m == 0x11) {
        char* tbl;
        if (g_GuiSoundGate)
            return 1;
        tbl = 0;
        switch (first) {
        case 5: tbl = D_00586AF0; break;
        case 6: tbl = D_00586C90; break;
        case 7: tbl = D_00586E30; break;
        case 8: tbl = D_00586FD0; break;
        case 9: tbl = D_00587170; break;
        }
        if (tbl) {
            if (m == 0x10)
                return PlayGuiSound(sender, tbl, message);
            else
                return StopGuiSound(sender, tbl, message);
        }
    }
    return GuiCommonCanvas_onMessage(self, sender, message, first, second);
}
#undef D_004FFC04 /* merge_units */
#undef GuiCommonCanvas_onMessage /* merge_units */
#undef StopGuiSound /* merge_units */
#undef PlayGuiSound /* merge_units */
static inline void merge_flush_func_00465610(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00465610 */

/* merge_units: begin func_004657E0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
int SFOLibInit_RequestCancel(int);                                 
#if 0 /* merge_units */
int GuiCommonCanvas_ProcessInputEvent();
#endif /* merge_units */
                                  
extern unsigned char g_DebugTriangle;

void GuiFrontendCanvas_ProcessInputEvent(int d0, char * arg1) { extern int GuiCommonCanvas_ProcessInputEvent(); /* merge_units */
    int var_v1;

    if (g_DebugTriangle != 0) {
        var_v1 = F_(arg1, 0x0, unsigned short) == 1;
        if (var_v1 != 0) {
            var_v1 = F_(arg1, 0x2, unsigned short) == 0;
        }
        var_v1 = var_v1 ? F_(arg1, 0x8, unsigned short) == 0x10 : var_v1;
        if (var_v1 != 0) {
            var_v1 = F_(arg1, 0x6, unsigned short) == 0;
        }
        if (var_v1 != 0) {
            SFOLibInit_RequestCancel(1);
        }
        return;
    }
    GuiCommonCanvas_ProcessInputEvent();
}
static inline void merge_flush_func_004657E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004657E0 */
