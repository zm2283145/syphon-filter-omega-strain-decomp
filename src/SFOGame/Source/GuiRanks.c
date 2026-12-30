/*
 * SFOGame/Source/GuiRanks: 10 files, 0034E420-0034E5A0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0034E420 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "types.h"
#include "vtable2_base_dtor.h"

extern "C" {
extern "C" const char* GuiRanks_GetClassName(void);
extern "C" int GuiRanks_IsClass(void* self, const char* name);
extern "C" void GuiRanks_PopulateList(void* self);
#if 0 /* merge_units */
extern "C" void GuiRanks_ItemAction();
#endif /* merge_units */
struct O34E5; /* merge_units */
void GuiRanks_ItemAction(O34E5* o, int idx); /* merge_units */
#define GuiRanks_ItemAction(a0, a1) (GuiRanks_ItemAction((O34E5 *)(a0), (int)(a1))) /* merge_units */

#if 0 /* merge_units */
extern "C" void GuiRanks_ItemGainFocus();
#endif /* merge_units */
struct Obj48; /* merge_units */
void GuiRanks_ItemGainFocus(Obj48* o); /* merge_units */
#define GuiRanks_ItemGainFocus(a0) (GuiRanks_ItemGainFocus((Obj48 *)(a0))) /* merge_units */

extern "C" void GuiPersonnelScreen_PreviousScreen();
extern "C" void GuiPersonnelScreen_onMessage();
extern "C" void GuiPersonnelScreen_onInput();
extern "C" void GuiPersonnelScreen_onWake();
extern "C" void GuiPersonnelScreen_onAdd();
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
extern "C" void GuiWidget_onDeactivate();
extern "C" void GuiWidget_onActivate();
extern "C" void GuiWidget_onRemove();
extern "C" void GuiWidget_Load();
extern void * const GuiRanks_vtable[];
extern char GuiPersonnelScreen_vtable[];
void* GuiWidget_dtor(void* self, short deleteFlag);
}
/* Deleting destructor for GuiRanks: restores the vtables, runs the widget destructor, optionally frees. */
extern "C" Vtable2Object* GuiRanks_dtor(Vtable2Object* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)GuiRanks_vtable);
        if (self) {
            self->vtable = GuiPersonnelScreen_vtable;
            GuiWidget_dtor(self, 0);
        }
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const GuiRanks_vtable[28] = { (void*)0x0, (void*)0x0, (void*)GuiRanks_dtor, (void*)GuiPersonnelScreen_onAdd, (void*)GuiWidget_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiPersonnelScreen_onWake, (void*)GuiWidget_onSleep, (void*)GuiWidget_onGainFocus, (void*)GuiWidget_onLoseFocus, (void*)GuiPersonnelScreen_onInput, (void*)GuiWidget_onRender, (void*)GuiWidget_onAction, (void*)GuiWidget_onAdvanceTime, (void*)GuiPersonnelScreen_onMessage, (void*)GuiWidget_Load, (void*)GuiWidget_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiRanks_GetClassName, (void*)GuiRanks_IsClass, (void*)GuiRanks_PopulateList, (void*)GuiRanks_ItemGainFocus, (void*)GuiRanks_ItemAction, (void*)GuiPersonnelScreen_PreviousScreen, (void*)0x0 };
#undef GuiRanks_ItemAction /* merge_units */
#undef GuiRanks_ItemGainFocus /* merge_units */
static inline void merge_flush_func_0034E420(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0034E420 */

/* merge_units: begin func_0034E490 */
#pragma push /* merge_units */
/*
 * GuiRanks class-name getter (vtable GuiRanks_vtable slot 19).
 */

#include "loose03_types.h"

char D_004BA980[] = "GuiRanks";       /* "GuiRanks" */

/* Returns the class name string "GuiRanks". */
const char* GuiRanks_GetClassName(void) {
    return D_004BA980;
}
static inline void merge_flush_func_0034E490(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0034E490 */

/* merge_units: begin func_0034E4A0 */
#pragma push /* merge_units */
extern int strcmp(const char* a, const char* b); /* strcmp */

/* Returns 1 if name equals the string "GuiRanks". */
int GuiRanks_IsClass(void* self, const char* name)
{
    return strcmp("GuiRanks", name) == 0;
}
static inline void merge_flush_func_0034E4A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0034E4A0 */

/* merge_units: begin func_0034E4D0 */
#pragma push /* merge_units */
typedef struct R34E4D0 { char* key; int id; int pad[7]; } R34E4D0;
typedef struct T34E4D0 { int a0; int count; R34E4D0* data; } T34E4D0;
typedef struct C34E4D0 { int pad0; int id; } C34E4D0;
typedef struct A34E4D0 { char pad[0xB50]; C34E4D0* cur; } A34E4D0;
typedef struct S34E4D0 { char pad[0x48]; int a48; } S34E4D0;
extern char gGameSystem[];
extern T34E4D0 cAgentData_sRanks;
#if 0 /* merge_units */
extern A34E4D0* cGameSystem_GetAgentData(void* list, int idx);
#endif /* merge_units */
void* cGameSystem_GetAgentData(void* list, int index); /* merge_units */
#define cGameSystem_GetAgentData(a0, a1) ((A34E4D0 *)cGameSystem_GetAgentData((a0), (a1))) /* merge_units */

extern char* nGlobalization_GetString_charP(char* key);
extern void GuiTextListWidget_AddItem(int list, char* name, int idx, int state);
#pragma opt_strength_reduction off
/* Fills the list with the rank names. */
void GuiRanks_PopulateList(void* self)
{
    S34E4D0* o = (S34E4D0*)self;
    A34E4D0* ag = cGameSystem_GetAgentData(gGameSystem, -1);
    T34E4D0* t = &cAgentData_sRanks;
    C34E4D0* cur = ag->cur;
    int i;
    for (i = 0; i < t->count; i++) {
        R34E4D0* r = &t->data[i];
        char* txt = nGlobalization_GetString_charP(r->key);
        int sel = 0;
        if (cur->id != r->id) sel = 1;
        GuiTextListWidget_AddItem(o->a48, txt, i, sel);
    }
}
#pragma opt_strength_reduction reset
#undef cGameSystem_GetAgentData /* merge_units */
static inline void merge_flush_func_0034E4D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0034E4D0 */

/* merge_units: begin GuiRanks_34E5A0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct V34E5 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); };
typedef struct E34E5 { char pad[0x10]; char f10[0x14]; } E34E5;
typedef struct T34E5 { char pad[8]; E34E5* f8; } T34E5;
typedef struct B34E5 { char pad[4]; int f4; } B34E5;
typedef struct A34E5 { char pad[0xB50]; B34E5* fb50; } A34E5;
typedef struct O34E5 { void* vt; char f4[0x44]; void* f48; char pad[0x18]; int f64; } O34E5;
typedef struct G34E5 { char pad[0x25C]; int f25c; } G34E5;
extern "C" {
extern int GuiTextListWidget_GetItemId(void*);
#if 0 /* merge_units */
extern A34E5* cGameSystem_GetAgentData(char*, int);
#endif /* merge_units */
#define cGameSystem_GetAgentData(a0, a1) ((A34E5 *)cGameSystem_GetAgentData((void *)(a0), (a1))) /* merge_units */



extern int Gui_Canvas(void);
extern void GuiWidget_SendMessage(O34E5*, int, int, int, int);
extern int Gui_Manager(void);
extern void* GuiManager_OpenGui(int, char*, char*);
extern char* std_basic_string_char_char_traits_char_c_str(void*);
extern void GuiSlideShow_SetInfo(void*, int, char*, int);
extern void GuiSlideShow_Clear(void*);
extern int GuiTextListWidget_GetItemText(void*, int);
extern int GuiSlideShow_AddSection(void*, int);
extern int sprintf(char*, const char*, ...);
#if 0 /* merge_units */
extern T34E5* cAgentData_GetRanks(void);
#endif /* merge_units */
int cAgentData_GetRanks(void); /* merge_units */
#define cAgentData_GetRanks() ((T34E5 *)cAgentData_GetRanks()) /* merge_units */



extern G34E5* D_004FFC04;
extern void GuiSlideShow_AddSlide(void*, int, char*, int, char*);
extern void GuiCanvas_Transition(int, O34E5*, void*);
}
/* Shows the selected rank in the slide show screen. */
extern "C" void GuiRanks_ItemAction(O34E5* o, int idx) {
    char buf[0x20];
    int sel = GuiTextListWidget_GetItemId(o->f48);
    void* w;
    int x;
    if (sel == -1) return;
    if (!(cGameSystem_GetAgentData(gGameSystem, -1)->fb50->f4 < sel)) {
    GuiWidget_SendMessage(o, Gui_Canvas(), 0x10, 1, 0);
    w = GuiManager_OpenGui(Gui_Manager(), "GuiSlideShow", "ZEUSHELL");
    if (!w) return;
    {
        char* t = std_basic_string_char_char_traits_char_c_str(o->f4);
        GuiSlideShow_SetInfo(w, ((V34E5*)o)->v19(), t, idx);
    }
    GuiSlideShow_Clear(w);
    x = GuiSlideShow_AddSection(w, GuiTextListWidget_GetItemText(o->f48, idx));
    sprintf(buf, "0_%d_%d.tdx", o->f64, sel + 1);
    {
        T34E5* tab;
        cGameSystem_GetAgentData(gGameSystem, -1);
        tab = cAgentData_GetRanks();
        GuiSlideShow_AddSlide(w, x, buf, D_004FFC04->f25c, tab->f8[sel].f10);
    }
    GuiCanvas_Transition(Gui_Canvas(), o, w);
    } else {
        GuiWidget_SendMessage(o, Gui_Canvas(), 0x10, 4, 0);
    }
}
#undef cGameSystem_GetAgentData /* merge_units */
#undef cAgentData_GetRanks /* merge_units */
static inline void merge_flush_GuiRanks_34E5A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiRanks_34E5A0 */

/* merge_units: begin func_0034E760 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern char cAgentData_sRanks[];
#endif /* merge_units */
#define cAgentData_sRanks ((char*)&cAgentData_sRanks) /* merge_units */


/* Returns the rank table. */
int cAgentData_GetRanks(void) {
    return (int)cAgentData_sRanks;
}
#undef cAgentData_sRanks /* merge_units */
static inline void merge_flush_func_0034E760(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0034E760 */

/* merge_units: begin func_0034E770 */
#pragma push /* merge_units */
typedef struct Entry36 { char pad[0xC]; int value; char pad2[0x14]; } Entry36;
typedef struct EntryTable { char pad[8]; Entry36* entries; } EntryTable;
typedef struct Obj48 { char pad[0x48]; void* key; } Obj48;
#if 0 /* merge_units */
extern int GuiTextListWidget_GetItemId(void* key);
#endif /* merge_units */
#define GuiTextListWidget_GetItemId(a0) (GuiTextListWidget_GetItemId((a0))) /* merge_units */



extern void* cGameSystem_GetAgentData(void* list, int index);
#if 0 /* merge_units */
extern EntryTable* cAgentData_GetRanks(void);
#endif /* merge_units */
#define cAgentData_GetRanks() ((EntryTable *)cAgentData_GetRanks()) /* merge_units */





extern void GuiPersonnelScreen_SetupPreviewWidgets(Obj48* o, int idx, int value);
/* Looks up the entry index for the key and applies its value. */
void GuiRanks_ItemGainFocus(Obj48* o)
{
    int idx = GuiTextListWidget_GetItemId(o->key);
    if (idx != -1) {
        Entry36* e;
        cGameSystem_GetAgentData(gGameSystem, -1);
        e = &cAgentData_GetRanks()->entries[idx];
        GuiPersonnelScreen_SetupPreviewWidgets(o, idx, e->value);
    }
}
#undef GuiTextListWidget_GetItemId /* merge_units */
#undef cAgentData_GetRanks /* merge_units */
static inline void merge_flush_func_0034E770(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0034E770 */

/* merge_units: begin func_0034E7F0 */
#pragma push /* merge_units */
/*
 * GuiRanks constructor (vtable ((char*)GuiRanks_vtable)); derives from GuiPersonnelScreen.
 */


#if 0 /* merge_units */
extern int GuiPersonnelScreen_ctor(GuiPersonnelScreen*);
#endif /* merge_units */
void GuiPersonnelScreen_ctor(void* self); /* merge_units */
#define GuiPersonnelScreen_ctor(a0) (GuiPersonnelScreen_ctor((void *)(a0))) /* merge_units */



/* GuiPersonnelScreen subclass constructor (unk64 = 6). */
GuiPersonnelScreen* GuiRanks_ctor(GuiPersonnelScreen* self) {
    GuiPersonnelScreen_ctor(self);
    self->base.vtable = ((char*)GuiRanks_vtable);
    self->unk64 = 6;
    return self;
}
#undef GuiPersonnelScreen_ctor /* merge_units */
static inline void merge_flush_func_0034E7F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0034E7F0 */

/* merge_units: begin func_0034E830 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_base_dtor.h"

/* Derived destructor: restore vtable, run base destructor, optionally delete. */
DEFINE_VTABLE_BASE_DTOR(GuiPersonnelScreen_dtor_34E830, GuiPersonnelScreen_vtable, GuiWidget_dtor)
static inline void merge_flush_func_0034E830(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0034E830 */

/* merge_units: begin func_0034E890 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_new.h"

extern "C" { char D_004BA970[] = "guiWidget.hh"; }
/* Widget factory for GuiRanks. */
DEFINE_GUARDED_NEW_VT_INT_PV(ConcreteWidgetClassRep_GuiRanks_Create, 0x6C, D_004BA970, GuiPersonnelScreen_ctor, GuiRanks_vtable, 0x64, 6)
static inline void merge_flush_func_0034E890(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0034E890 */
