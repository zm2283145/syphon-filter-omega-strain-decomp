/*
 * SFOGame/Source/GuiOnlineOfflineSelect: 4 files, 002A0120-002A0180
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin GuiOnlineOfflineSelect_2A0120 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "types.h"
#include "vtable_base_dtor.h"

/* Derived destructor: restore vtable, run base destructor, optionally delete. */
extern "C" {
#if 0 /* merge_units */
extern "C" void GuiOnlineOfflineSelect_IsClass();
#endif /* merge_units */
int GuiOnlineOfflineSelect_IsClass(void* self, const char* name); /* merge_units */

#if 0 /* merge_units */
extern "C" void GuiOnlineOfflineSelect_GetClassName();
#endif /* merge_units */
char* GuiOnlineOfflineSelect_GetClassName(void); /* merge_units */
#define GuiOnlineOfflineSelect_GetClassName() ((void)GuiOnlineOfflineSelect_GetClassName()) /* merge_units */

#if 0 /* merge_units */
extern "C" void GuiOnlineOfflineSelect_onMessage();
#endif /* merge_units */
struct W_2A01C0; /* merge_units */
int GuiOnlineOfflineSelect_onMessage(void* self, W_2A01C0* w, int msg, int sub, char* text); /* merge_units */

extern "C" void GuiOnlineOfflineSelect_onInput();
extern "C" void GuiOnlineOfflineSelect_onAdvanceTime();
extern "C" void GuiOnlineOfflineSelect_onWake();
extern "C" void GuiOnlineOfflineSelect_onAdd();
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
extern void * const D_004DD6B0[];
void* GuiWidget_dtor(void* self, short deleteFlag);
}
extern "C" VtableObject* GuiOnlineOfflineSelect_dtor(VtableObject* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)D_004DD6B0);
        GuiWidget_dtor(self, 0);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const D_004DD6B0[24] = { (void*)0x0, (void*)0x0, (void*)GuiOnlineOfflineSelect_dtor, (void*)GuiOnlineOfflineSelect_onAdd, (void*)GuiWidget_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiOnlineOfflineSelect_onWake, (void*)GuiWidget_onSleep, (void*)GuiWidget_onGainFocus, (void*)GuiWidget_onLoseFocus, (void*)GuiOnlineOfflineSelect_onInput, (void*)GuiWidget_onRender, (void*)GuiWidget_onAction, (void*)GuiOnlineOfflineSelect_onAdvanceTime, (void*)GuiOnlineOfflineSelect_onMessage, (void*)GuiWidget_Load, (void*)GuiWidget_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiOnlineOfflineSelect_GetClassName, (void*)GuiOnlineOfflineSelect_IsClass, (void*)0x0 };
#undef GuiOnlineOfflineSelect_GetClassName /* merge_units */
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
extern char* D_0048BA30;
extern char* D_0048BA38;
extern char D_004AAE80[];
extern char D_004AAE98[];
extern char D_004AAEB0[];
extern char D_004AAEC8[];
extern char D_00532FE8;
struct Ctl_2A01C0 { char pad[0x32]; unsigned char b32; };
extern Ctl_2A01C0* D_004FFC04;
struct Pg_2A01C0 { char pad[0x10]; int f10; };
struct W_2A01C0 { int unk0; char name[4]; };
int std_basic_string_char_char_traits_char_compare_charP(void* a, const char* b);
void FrontEnd_SetOnlineMode(Ctl_2A01C0* c, int on);
void* Gui_Manager(void);
void* Gui_Canvas(void);
Pg_2A01C0* GuiManager_OpenGui(void* a, char* b, char* c);
void GuiCanvas_Transition(void* ui, void* self, void* pg);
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
extern "C" void GuiOnlineOfflineSelect_SetMode(void* self, int mode);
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
                GuiOnlineOfflineSelect_SetMode(self, 1);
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
static inline void merge_flush_func_002A01C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A01C0 */
