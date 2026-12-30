/*
 * SFOGame/Source/gameCanvas: 33 files, 00464C70-00465FA0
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
extern "C" char* GuiGameCanvas_GetClassName(void);



extern "C" int GuiGameCanvas_IsClass(void* self, const char* name);


extern "C" void GuiGameCanvas_NextFrame(void* self, float dt);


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
extern void* cHeadSet_m_HeadSetSemaphore;
extern unsigned char D_00582B88;
unsigned int D_00497BF0[2] = { 0xFFFFFFFF, 0x0 };
extern unsigned char g_LoadoutPending;
#if 0 /* merge_units */
extern void* D_004FFC04;
#endif /* merge_units */
extern char D_004FFC04 []; /* merge_units */
#define D_004FFC04 (*(void **)&D_004FFC04) /* merge_units */



#if 0 /* merge_units */
extern G_464D20* g_Hud;
#endif /* merge_units */
extern char g_Hud []; /* merge_units */
#define g_Hud (*(G_464D20 **)&g_Hud) /* merge_units */


extern P_464D20* g_LocalPlayer;
int HeadsetSemaphore_GetOwner(void* p);
unsigned char GuiGameCanvas_IsQuickChatAllowed(void* self);

void cHeadSet_Record(int v);
int cDME_GetTime(int v);
int cGameFrontEnd_IsMessageBoxAwake_void_2(void* p);
int GuiGameScreen_IsChooseMenuActive(void* p);
void cHud_ActivateQuickChat(G_464D20* g);
#if 0 /* merge_units */
M_464D20* Gui_Canvas(void);
#endif /* merge_units */
void* Gui_Canvas(void); /* merge_units */



void GuiCommonCanvas_NextFrame(void* o, float dt);

static inline int IsMine_464D20(void)
{
    void* p = cHeadSet_m_HeadSetSemaphore;
    if (p) {
        return HeadsetSemaphore_GetOwner(p) == NetLocalId();
    }
    return 0;
}

void GuiGameCanvas_NextFrame(void* self, float dt)
{ extern M_464D20* Gui_Canvas(void); /* merge_units */
    O_464D20* o = (O_464D20*)self;
    if (cDME_m_bIsMultiplayer) {
        if (o->b6C) {
            unsigned char act = GuiGameCanvas_IsQuickChatAllowed(o);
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
                    if (cDME_m_bIsMultiplayer) {
                        cHeadSet_Record(1);
                    } else {
                        o->f70 = 0;
                        o->b6D = 0;
                    }
                }
            }
        } else {
            if (o->b6D) {
                if (!GuiGameCanvas_IsQuickChatAllowed(o) || o->f70 < cDME_GetTime(1)) {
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
#undef g_Hud /* merge_units */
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
void GuiCommonCanvas_ProcessInputEvent(O_4650C0* o, Ev_4650C0* e);
#endif /* merge_units */
int GuiCommonCanvas_ProcessInputEvent(int a0, int a1); /* merge_units */
namespace mu_GuiGameScreen_4650C0 { extern "C" void GuiCommonCanvas_ProcessInputEvent(O_4650C0* o, Ev_4650C0* e); } /* merge_units */
#define GuiCommonCanvas_ProcessInputEvent mu_GuiGameScreen_4650C0::GuiCommonCanvas_ProcessInputEvent /* merge_units */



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
extern unsigned char cDME_m_bIsMultiplayer;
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
    if (cDME_m_bIsMultiplayer && Btn3_4650C0(e, 0x1000) && e->f12 == 0 && !g_LoadoutPending && !cGameFrontEnd_IsMessageBoxAwake_void_2(D_004FFC04)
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
#undef GuiCommonCanvas_ProcessInputEvent /* merge_units */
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
extern "C" unsigned char GuiGameCanvas_IsQuickChatAllowed(void* self)
{
    O_4651F0* o = (O_4651F0*)self;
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
extern char gGameSystem[];
extern unsigned char cDME_m_bPlayGame;
extern char D_00587310[]; extern char D_005874B0[]; extern char D_00587650[]; extern char D_005877F0[]; extern char D_00587990[];
void cGameSystem_Restart(void*, int);
extern int PlayGuiSound(void* self, void* sound);

extern int StopGuiSound(void* self, int id);

extern int GuiCommonCanvas_onMessage(void*, void*, unsigned short, int, int);
#if REGION_PAL
extern unsigned char D_pal_004F6380;
#elif REGION_KOR
extern unsigned char KOR_004FC180; /* Korean address of the byte cleared before the restart (PAL 0x4F6380) */
#endif
int GuiGameCanvas_onMessage(void* self, void* b, unsigned short type, int idx, int e)
{
    if (type == 0x1A && idx == 0x667) {
#if REGION_PAL
        D_pal_004F6380 = 0;
#elif REGION_KOR
        KOR_004FC180 = 0;
#endif
        cGameSystem_Restart(gGameSystem, cDME_m_bPlayGame ? 2 : 3);
        return 1;
    }
    if (type == 0x1A && idx == 0x668) {
        cGameSystem_Restart(gGameSystem, 3);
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
            else r = StopGuiSound(b, (int)t);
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
extern void GuiCommonCanvas_NextFrame(void* p, float dt);

void GuiFrontendCanvas_NextFrame(void* self, float dt) {
    T465500* p = (T465500*)self;
    float v;
    GuiCommonCanvas_NextFrame(p, dt);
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
int cGameFrontEnd_PushMessageBox(void* ui, int kind, const char* title, const char* text, int recipient, int command REGION_PAL_ARG(int) REGION_KARG(int));
int GuiWidget_SendChildrenMessage(void* self, int message, int first, int second);
#if 0 /* merge_units */
int GuiCommonCanvas_onMessage(void* self, void* sender, int message, int first, int second);
#endif /* merge_units */
int GuiCommonCanvas_onMessage(void* self, void* b, unsigned short type, int idx, int e); /* merge_units */
namespace mu_func_00465610 { extern "C" int GuiCommonCanvas_onMessage(void* self, void* sender, int message, int first, int second); } /* merge_units */
#define GuiCommonCanvas_onMessage mu_func_00465610::GuiCommonCanvas_onMessage /* merge_units */



int StopGuiSound(void* self, int id);

int PlayGuiSound(void* self, void* sound);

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
                { Ui_00465610* ui = D_004FFC04; cGameFrontEnd_PushMessageBox((void*)(ui), 2, (const char*)(D_004C2988), (const char*)(nGlobalization_GetString_charP(second)), 0, 0 REGION_PAL_ARG(0) REGION_KARG(0)); }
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
                return PlayGuiSound(sender, tbl);
            else
                return StopGuiSound(sender, (int)tbl);
        }
    }
    return GuiCommonCanvas_onMessage(self, sender, message, first, second);
}
#undef D_004FFC04 /* merge_units */
#undef GuiCommonCanvas_onMessage /* merge_units */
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

/* merge_units: begin func_00465870 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct S465 { int a[4]; } S465;
typedef struct W465 { char pad[0x14]; unsigned short flags; } W465;
typedef struct G465 { char pad[0x6A8]; unsigned char b6a8; } G465;
typedef struct X465 { char pad[REGION_KSEL(REGION_SEL(0x1EC, 0x1F0), 0x1F0)]; int f1ec; } X465;
#if REGION_PAL || REGION_KOR
#define g_Pad0State D_pal_00565630
#endif
extern int g_Pad0State;
extern X465 nDevices_mJoystick;
extern int D_00587B20;
extern int D_00497BE8;
#if REGION_PAL || REGION_KOR
extern unsigned char D_pal_0053E990;
extern int D_pal_0049F038;
#endif
#if 0 /* merge_units */
extern int D_004FFC04;
#endif /* merge_units */
#define D_004FFC04 (*(int*)&D_004FFC04) /* merge_units */


#if 0 /* merge_units */
extern G465* g_Hud;
#endif /* merge_units */
#define g_Hud (*(G465 **)&g_Hud) /* merge_units */


extern int cGameFrontEnd_FindMessageBox(int, int);
#if 0 /* merge_units */
extern char* nGlobalization_GetString_charP(char*);
#endif /* merge_units */


extern void std_basic_string_char_char_traits_char_ctor_charP(S465*, char*);
extern char* std_basic_string_char_char_traits_char_c_str(S465*);
extern int cGameFrontEnd_PushMessageBox(void* ui, int kind, const char* title, const char* text, int recipient, int command REGION_PAL_ARG(int) REGION_KARG(int));
extern void cGameSystem_PauseGame(char*, int);
#if 0 /* merge_units */
extern void* String_Dtor(void*, short);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct TStr; /* merge_units */
#pragma pop /* merge_units */
void String_Dtor(struct TStr* s, int flags); /* merge_units */

extern void cGameFrontEnd_PopMessageBox(int, int);
extern void GuiCanvas_NextFrame(W465*, float);
static inline int st465(X465* x) { return x->f1ec; }
void GuiCommonCanvas_NextFrame(void* self, float t) { extern char* nGlobalization_GetString_charP(char*); extern void* String_Dtor(void*, short); /* merge_units */
    W465* w = (W465*)self;
    if (w->flags & 4) {
        X465* x = &nDevices_mJoystick;
        int ok = g_Pad0State == 0 || x->f1ec == 3;
        if (ok) D_00587B20++;
        else D_00587B20 = 0;
        if (D_00587B20 >= 3) {
            if (D_00497BE8 == -1 || !cGameFrontEnd_FindMessageBox(D_004FFC04, D_00497BE8)) {
                S465 a;
                S465 b;
                std_basic_string_char_char_traits_char_ctor_charP(&a, nGlobalization_GetString_charP("NoCtrlTitle"));
                std_basic_string_char_char_traits_char_ctor_charP(&b, nGlobalization_GetString_charP("NoCtrlMessage"));
                {
                    char* tb = std_basic_string_char_char_traits_char_c_str(&b);
                    D_00497BE8 = cGameFrontEnd_PushMessageBox((void*)(D_004FFC04), 1, (const char*)(std_basic_string_char_char_traits_char_c_str(&a)), (const char*)(tb), 0, 0 REGION_PAL_ARG(0) REGION_KARG(0));
                }
                cGameSystem_PauseGame(gGameSystem, 1);
                String_Dtor(&b, 0);
                String_Dtor(&a, 0);
            }
        } else if (D_00497BE8 != -1) {
            cGameFrontEnd_PopMessageBox(D_004FFC04, D_00497BE8);
            D_00497BE8 = -1;
            if (!g_Hud || !g_Hud->b6a8) cGameSystem_PauseGame(gGameSystem, 0);
        }
#if REGION_PAL || REGION_KOR
        if (D_pal_0053E990) {
            if (D_pal_0049F038 == -1 || !cGameFrontEnd_FindMessageBox(D_004FFC04, D_pal_0049F038)) {
                S465 a;
                S465 b;
                std_basic_string_char_char_traits_char_ctor_charP(&a, nGlobalization_GetString_charP("MC_ALERT"));
                std_basic_string_char_char_traits_char_ctor_charP(&b, nGlobalization_GetString_charP("CdError"));
                {
                    char* tb = std_basic_string_char_char_traits_char_c_str(&b);
                    D_pal_0049F038 = cGameFrontEnd_PushMessageBox((void*)(D_004FFC04), 1, (const char*)(std_basic_string_char_char_traits_char_c_str(&a)), (const char*)(tb), 0, 0, 0);
                }
                cGameSystem_PauseGame(gGameSystem, 1);
                String_Dtor(&b, 0);
                String_Dtor(&a, 0);
            }
        } else if (D_pal_0049F038 != -1) {
            cGameFrontEnd_PopMessageBox(D_004FFC04, D_pal_0049F038);
            D_pal_0049F038 = -1;
            if (!g_Hud || !g_Hud->b6a8) cGameSystem_PauseGame(gGameSystem, 0);
        }
#endif
    }
    GuiCanvas_NextFrame(w, t);
}
#undef D_004FFC04 /* merge_units */
#undef g_Hud /* merge_units */
static inline void merge_flush_func_00465870(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00465870 */

/* merge_units: begin func_00465A40 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Not inside a known source-file range: after GuiGameScreen.cc (ends 0x0045F090),
 * before inventory.cc (starts 0x004702A0).
 */


extern int GuiCanvas_ProcessInputEvent(int, int);

int GuiCommonCanvas_ProcessInputEvent(int a0, int a1) {
    return GuiCanvas_ProcessInputEvent(a0, a1);
}
static inline void merge_flush_func_00465A40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00465A40 */

/* merge_units: begin func_00465A50 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
extern char D_00586610[]; extern char D_005867B0[]; extern char D_005862D0[]; extern char D_00586470[]; extern char D_00586950[];




extern int GuiCanvas_onMessage(void*, void*, unsigned short, int, int);
int GuiCommonCanvas_onMessage(void* self, void* b, unsigned short type, int idx, int e)
{
    if (type == 0x10 || type == 0x11) {
        void* t = 0;
        switch (idx) {
        case 0: t = D_00586610; break;
        case 1: t = D_005867B0; break;
        case 2: t = D_005862D0; break;
        case 3: t = D_00586470; break;
        case 4: t = D_00586950; break;
        }
        if (t) {
            int r;
            if (type == 0x10) r = PlayGuiSound(b, t);
            else r = StopGuiSound(b, (int)t);
            return r;
        }
    }
    return GuiCanvas_onMessage(self, b, type, idx, e);
}
static inline void merge_flush_func_00465A50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00465A50 */

/* merge_units: begin GuiSound_465B50 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct SoundPart { char b[0x9C]; } SoundPart;
typedef struct SoundEvent {
    void* vtable;
    char base[0x1C];
    unsigned char local;
    char pad[0x57];
    SoundPart a;
    SoundPart b;
    char pad2[0x20];
} SoundEvent;
extern char nMSGGAME_cStopSoundMsg_vtable[];
extern void cStopSoundMsg_ctor_cSndFxR_bool(SoundEvent* ev, int id, int flags);
#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(SoundEvent* ev, void* target, int flags);
#endif /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(void*, void*, int); /* merge_units */





extern void* cFileMan_dtor(void* p, short flags);


extern void* cMessage_dtor(void* ev, short flags);



/* Builds a local sound event for id and sends it to the sound system; returns 1. */
int StopGuiSound(void* self, int id)
{ extern void QueueMessage_cMessageR_cSystemP_int(SoundEvent* ev, void* target, int flags); /* merge_units */
    SoundEvent ev;
    cStopSoundMsg_ctor_cSndFxR_bool(&ev, id, 0);
    ev.local = 1;
    QueueMessage_cMessageR_cSystemP_int(&ev, gGameSystem, 1);
    ev.vtable = nMSGGAME_cStopSoundMsg_vtable;
    cFileMan_dtor(&ev.b, -1);
    cFileMan_dtor(&ev.a, -1);
    cMessage_dtor(&ev, 0);
    return 1;
}
static inline void merge_flush_GuiSound_465B50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiSound_465B50 */

/* merge_units: begin cStopSoundMsg_dtor_6 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "message_two_member_dtor.h"

/* Message destructor: payload members, then cMessage base. */
DEFINE_MESSAGE_TWO_MEMBER_DTOR(cStopSoundMsg_dtor_6, nMSGGAME_cStopSoundMsg_vtable)
static inline void merge_flush_cStopSoundMsg_dtor_6(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cStopSoundMsg_dtor_6 */

/* merge_units: begin func_00465C50 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct Msg00239780 {
    void* vtable;
    char pad04[0x1C];
    char b20;
    char pad21[0x57];
    char memberA[0x9C];
    char memberB[0xAC];
} Msg00239780;
extern char D_004DAE30[];
extern void EffectMsg_WrapRequest(Msg00239780* m, void* sound);
#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(Msg00239780* m, void* target, int a);
#endif /* merge_units */





extern void* cFileMan_dtor(void* member, short flags);

extern void* cMessage_dtor(void* m, short flags);





#if REGION_KOR
extern unsigned char KOR_005A2C08;
#endif
int PlayGuiSound(void* self, void* sound)
{ extern void QueueMessage_cMessageR_cSystemP_int(Msg00239780* m, void* target, int a); /* merge_units */
    Msg00239780 m;
#if REGION_KOR
    if (KOR_005A2C08) return 1;
#endif
    EffectMsg_WrapRequest(&m, sound);
    m.b20 = 1;
    QueueMessage_cMessageR_cSystemP_int(&m, gGameSystem, 1);
    m.vtable = D_004DAE30;
    cFileMan_dtor(m.memberB, -1);
    cFileMan_dtor(m.memberA, -1);
    cMessage_dtor(&m, 0);
    return 1;
}
static inline void merge_flush_func_00465C50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00465C50 */

/* merge_units: begin func_00465CC0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on

/* Message destructor: payload members, then cMessage base. */
DEFINE_MESSAGE_TWO_MEMBER_DTOR(cPlaySoundMsg_dtor_void_2, D_004DAE30)
static inline void merge_flush_func_00465CC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00465CC0 */

/* merge_units: begin TeamDelEnemy_int_int_4 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct Bits00465D50 { unsigned char flag : 1; unsigned char rest : 7; } Bits00465D50;
typedef struct Row00465D50 { Bits00465D50 slots[16]; } Row00465D50;
#if 0 /* merge_units */
extern Row00465D50* cTeam_team;
#endif /* merge_units */
extern unsigned char* cTeam_team; /* merge_units */
#define cTeam_team (*(Row00465D50 **)&cTeam_team) /* merge_units */




/* Clear the low flag bit of slot (row, col). */
void TeamDelEnemy_int_int_4(int row, int col)
{
    cTeam_team[row].slots[col].flag = 0;
}
#undef cTeam_team /* merge_units */
static inline void merge_flush_TeamDelEnemy_int_int_4(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end TeamDelEnemy_int_int_4 */

/* merge_units: begin func_00465D80 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct FlagByte {
    unsigned char set : 1;
    unsigned char rest : 7;
} FlagByte;

typedef FlagByte FlagRow[16];

#if 0 /* merge_units */
extern FlagRow* cTeam_team;
#endif /* merge_units */
#define cTeam_team (*(FlagRow **)&cTeam_team) /* merge_units */







/* Sets bit 0 of entry [row][col] in the 16-column flag table. */
void TeamTable_SetBit0_465D80(int row, int col) {
    cTeam_team[row][col].set = 1;
}
#undef cTeam_team /* merge_units */
static inline void merge_flush_func_00465D80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00465D80 */

/* merge_units: begin TeamEnemy_int_int_4 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#include "grid16_flag_test.h"

DEFINE_GRID16_FLAG_TEST(TeamEnemy_int_int_4, cTeam_team)
static inline void merge_flush_TeamEnemy_int_int_4(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end TeamEnemy_int_int_4 */

/* merge_units: begin func_00465E10 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on

extern "C" {
extern "C" int GuiFrontendCanvas_IsClass(void* self, const char* name);
extern "C" void GuiFrontendCanvas_NextFrame(void* self, float dt);
#if 0 /* merge_units */
extern "C" void GuiFrontendCanvas_PushGui();
#endif /* merge_units */
namespace mu_func_00465E10 { extern "C" void GuiFrontendCanvas_PushGui(); } /* merge_units */
#define GuiFrontendCanvas_PushGui mu_func_00465E10::GuiFrontendCanvas_PushGui /* merge_units */


#if 0 /* merge_units */
extern "C" void GuiFrontendCanvas_HandleInput();
#endif /* merge_units */
namespace mu_func_00465E10 { extern "C" void GuiFrontendCanvas_HandleInput(); } /* merge_units */
#define GuiFrontendCanvas_HandleInput mu_func_00465E10::GuiFrontendCanvas_HandleInput /* merge_units */


#if 0 /* merge_units */
extern "C" void GuiFrontendCanvas_onMessage();
#endif /* merge_units */
namespace mu_func_00465E10 { extern "C" void GuiFrontendCanvas_onMessage(); } /* merge_units */
#define GuiFrontendCanvas_onMessage mu_func_00465E10::GuiFrontendCanvas_onMessage /* merge_units */


#if 0 /* merge_units */
extern "C" void GuiFrontendCanvas_ProcessInputEvent();
#endif /* merge_units */
namespace mu_func_00465E10 { extern "C" void GuiFrontendCanvas_ProcessInputEvent(); } /* merge_units */
#define GuiFrontendCanvas_ProcessInputEvent mu_func_00465E10::GuiFrontendCanvas_ProcessInputEvent /* merge_units */


#if 0 /* merge_units */
extern "C" void GuiFrontendCanvas_GetClassName();
#endif /* merge_units */
char* GuiFrontendCanvas_GetClassName(void); /* merge_units */
namespace mu_func_00465E10 { extern "C" void GuiFrontendCanvas_GetClassName(); } /* merge_units */
#define GuiFrontendCanvas_GetClassName mu_func_00465E10::GuiFrontendCanvas_GetClassName /* merge_units */




extern void * const D_004E19B0[];
}
extern "C" Vtable2Object* GuiFrontendCanvas_dtor(Vtable2Object* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)D_004E19B0);
        if (self) {
            self->vtable = D_004E1A20;
            GuiCanvas_dtor(self, 0);
        }
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const D_004E19B0[28] = { (void*)0x0, (void*)0x0, (void*)GuiFrontendCanvas_dtor, (void*)GuiWidget_onAdd, (void*)GuiWidget_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiWidget_onWake, (void*)GuiWidget_onSleep, (void*)GuiWidget_onGainFocus, (void*)GuiWidget_onLoseFocus, (void*)GuiFrontendCanvas_HandleInput, (void*)GuiWidget_onRender, (void*)GuiWidget_onAction, (void*)GuiWidget_onAdvanceTime, (void*)GuiFrontendCanvas_onMessage, (void*)GuiWidget_Load, (void*)GuiWidget_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiFrontendCanvas_GetClassName, (void*)GuiFrontendCanvas_IsClass, (void*)GuiCanvas_Render, (void*)GuiFrontendCanvas_NextFrame, (void*)GuiFrontendCanvas_PushGui, (void*)GuiCanvas_PopGui, (void*)GuiFrontendCanvas_ProcessInputEvent };
#undef GuiFrontendCanvas_PushGui /* merge_units */
#undef GuiFrontendCanvas_HandleInput /* merge_units */
#undef GuiFrontendCanvas_onMessage /* merge_units */
#undef GuiFrontendCanvas_ProcessInputEvent /* merge_units */
#undef GuiFrontendCanvas_GetClassName /* merge_units */
static inline void merge_flush_func_00465E10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00465E10 */

/* merge_units: begin func_00465E80 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
char* GuiFrontendCanvas_GetClassName(void) {
    return "GuiFrontendCanvas";
}
static inline void merge_flush_func_00465E80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00465E80 */

/* merge_units: begin func_00465E90 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/* strcmp */

/* "GuiFrontendCanvas" */

/* GuiFrontendCanvas type check: true when name equals the class name "GuiFrontendCanvas". */
int GuiFrontendCanvas_IsClass(void* self, const char* name) {
    return strcmp("GuiFrontendCanvas", name) == 0;
}
static inline void merge_flush_func_00465E90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00465E90 */

/* merge_units: begin func_00465EC0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "vtable_base_dtor.h"

DEFINE_VTABLE_BASE_DTOR(GuiCommonCanvas_dtor, D_004E1A20, GuiCanvas_dtor)
static inline void merge_flush_func_00465EC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00465EC0 */

/* merge_units: begin func_00465F20 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct Alloc { char tag; } Alloc;
typedef struct String { char* begin; char* end; char* cap; } String;

extern int strlen(const char* s); /* strlen */
extern void std_basic_string_char_char_traits_char_reserve(String* self, int n);
extern void std_basic_string_char_char_traits_char_do_replace(String* self, char* at, int unused, const char* first, const char* last, Alloc alloc);

/* Constructs a string from a C string; returns self. */
String* String_CtorCStr_465F20(String* self, const char* s)
{
    int len;
    Alloc alloc;
    self->begin = 0;
    self->end = 0;
    self->cap = 0;
    len = strlen(s);
    std_basic_string_char_char_traits_char_reserve(self, len);
    std_basic_string_char_char_traits_char_do_replace(self, 0, 0, s, s + len, alloc);
    return self;
}
static inline void merge_flush_func_00465F20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00465F20 */

/* merge_units: begin String_Replace_465FA0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "string_replace_range_xd.h"

extern "C" { char D_004C29B0[] = "basic_string: out_of_range"; }
extern "C" { char D_004C29D0[] = "basic_string: length_error"; }
DEFINE_STRING_REPLACE_RANGE_XD(String_Replace_465FA0, D_004C29B0, D_004C29D0, D_0049ADE0, 0x5C, D_0049AE90, 0x64, D_00497BF8, D_00497C00, Libc_Memmove, std_basic_string_char_char_traits_char_assign_charP_charP_intP, String_Dtor)
static inline void merge_flush_String_Replace_465FA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end String_Replace_465FA0 */

/* merge_units: begin func_00466410 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "string_reserve.h"

extern "C" { char D_004C29F0[] = "basic_string::reserve length_error"; }
DEFINE_STRING_RESERVE(String_Reserve_466410, D_004C29F0, D_0049ADE0, 0x5C, D_0049AE90, 0x64)
static inline void merge_flush_func_00466410(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00466410 */

/* merge_units: begin func_00466750 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on

#include "stream_string_dtor.h"

/* Destroy a string holder: free heap storage, optionally delete. */
DEFINE_STREAM_STRING_DTOR(String_Dtor_466750)
static inline void merge_flush_func_00466750(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00466750 */

/* merge_units: begin std_basic_string_char_char_traits_char_assign_charP_charP_intP_22 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/* Short/long string header: bit 0 = long form, bits 1-7 = inline length. */
typedef struct StrHdr {
    unsigned isLong : 1;
    unsigned shortLen : 7;
    int longLen;
} StrHdr;

/* Empty allocator object passed by value (its byte is never initialized). */
typedef struct Alloc_asic_string_char_char_traits_char_assign_charP_charP_intP_22 {
    char unused;
    char pad[3];
} Alloc_asic_string_char_char_traits_char_assign_charP_charP_intP_22;

#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_do_replace(StrHdr* str, int start, int len, int a, int b, char alloc);
#endif /* merge_units */


/* Forwards the whole string (start 0, current length) to std_basic_string_char_char_traits_char_do_replace. */
void std_basic_string_char_char_traits_char_assign_charP_charP_intP_22(StrHdr* str, int a, int b) { extern void std_basic_string_char_char_traits_char_do_replace(StrHdr* str, int start, int len, int a, int b, char alloc); /* merge_units */
    volatile Alloc_asic_string_char_char_traits_char_assign_charP_charP_intP_22 alloc;
    int len;
    if (*(int*)str & 1) {
        len = str->longLen;
    } else {
        len = (unsigned char)str->shortLen;
    }
    std_basic_string_char_char_traits_char_do_replace(str, 0, len, a, b, alloc.unused);
}
static inline void merge_flush_std_basic_string_char_char_traits_char_assign_charP_charP_intP_22(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_assign_charP_charP_intP_22 */

/* merge_units: begin func_00466890 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
extern "C" {
#if 0 /* merge_units */
extern char D_004E1940[];
#endif /* merge_units */
#define D_004E1940 (*(char (*)[])&D_004E1940) /* merge_units */

#if 0 /* merge_units */
void* cMemMan_Allocate(int pool, int size, char* file, int line);
#endif /* merge_units */
namespace mu_func_00466890 { extern "C" void* cMemMan_Allocate(int pool, int size, char* file, int line); } /* merge_units */
#define cMemMan_Allocate mu_func_00466890::cMemMan_Allocate /* merge_units */


void GuiCanvas_ctor(void* self);
}
struct G00466890 { void* vtable; };
#define GW(off) (*(int*)((char*)p + (off)))
#define GB(off) (*(char*)((char*)p + (off)))
extern "C" G00466890* GuiGameCanvas_Create(void)
{
    G00466890* p;
    {
        AllocGuard guard;
        p = (G00466890*)cMemMan_Allocate(0, 0x78, "guiWidget.hh", 0x2A);
    }
    if (p) {
        GuiCanvas_ctor(p);
        p->vtable = D_004E1A20; p->vtable = D_004E1940; GB(0x6C) = 0; GB(0x6D) = 0; GW(0x70) = 0; GW(0x74) = 0;
    }
    return p;
}
#undef D_004E1940 /* merge_units */
#undef cMemMan_Allocate /* merge_units */
static inline void merge_flush_func_00466890(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00466890 */

/* merge_units: begin func_00466960 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
extern "C" {
extern char D_004C2B38[];
#if 0 /* merge_units */
extern char D_004E19B0[];
#endif /* merge_units */
#define D_004E19B0 (*(char (*)[])&D_004E19B0) /* merge_units */

}
struct G00466960 { void* vtable; };extern "C" G00466960* ConcreteWidgetClassRep_GuiFrontendCanvas_Create(void)
{
    G00466960* p;
    {
        AllocGuard guard;
        p = (G00466960*)cMemMan_Allocate(0, 0x70, D_004C2B38, 0x2A);
    }
    if (p) {
        GuiCanvas_ctor(p);
        p->vtable = D_004E1A20; p->vtable = D_004E19B0; GW(0x6C) = 0;
    }
    return p;
}
#undef D_004E19B0 /* merge_units */
static inline void merge_flush_func_00466960(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00466960 */
