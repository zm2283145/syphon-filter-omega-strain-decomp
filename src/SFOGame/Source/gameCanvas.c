/*
 * SFOGame/Source/gameCanvas: 4 files, 00464C70-00464CF0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin GuiGameScreen_464C70 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on

#include "types.h"
#include "vtable2_base_dtor.h"

/* Two-level destructor: restore vtables, run base destructor, optionally delete. */
extern "C" {
extern "C" void GuiCanvas_PopGui();
extern "C" void GuiCanvas_PushGui();
extern "C" void GuiCanvas_onInput();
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
#define GuiGameCanvas_GetClassName() ((void)GuiGameCanvas_GetClassName()) /* merge_units */


#if 0 /* merge_units */
extern "C" void GuiGameCanvas_IsClass();
#endif /* merge_units */
int GuiGameCanvas_IsClass(void* self, const char* name); /* merge_units */
#define GuiGameCanvas_IsClass(a0, a1) ((void)GuiGameCanvas_IsClass((void *)(a0), (const char *)(a1))) /* merge_units */

#if 0 /* merge_units */
extern "C" void GuiGameCanvas_NextFrame();
#endif /* merge_units */
struct O_464D20; /* merge_units */
void GuiGameCanvas_NextFrame(O_464D20* o, float dt); /* merge_units */

extern "C" void GuiGameCanvas_DispatchInput();
extern "C" void GuiGameCanvas_onMessage();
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
extern void* D_004FFC04;
extern G_464D20* g_Hud;
extern P_464D20* g_LocalPlayer;
int HeadsetSemaphore_GetOwner(void* p);
int GuiGameCanvas_IsQuickChatAllowed(void);
void cHeadSet_Record(int v);
int cDME_GetTime(int v);
int cGameFrontEnd_IsMessageBoxAwake_void_2(void* p);
int GuiGameScreen_IsChooseMenuActive(void* p);
void cHud_ActivateQuickChat(G_464D20* g);
M_464D20* Gui_Canvas(void);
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
{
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
static inline void merge_flush_GuiGameScreen_464D20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiGameScreen_464D20 */
