/*
 * SFOGame/Source/GuiMapScreen: 8 files, 00464820-00464890
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_00464820 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "vtable_base_dtor.h"

extern "C" {
extern "C" void GuiWidget_FindPrevFocus();
extern "C" void GuiWidget_FindNextFocus();
extern "C" void GuiWidget_FindLastFocus();
extern "C" void GuiWidget_FindFirstFocus();
extern "C" void GuiWidget_onAction();
extern "C" void GuiWidget_onLoseFocus();
extern "C" void GuiWidget_onGainFocus();
extern "C" void GuiWidget_onAdvanceTime();
extern "C" void GuiWidget_onMessage();
extern "C" void GuiWidget_onDeactivate();
extern "C" void GuiWidget_onActivate();
extern "C" void GuiWidget_onRemove();
extern "C" void GuiWidget_Load();
#if 0 /* merge_units */
extern "C" void GuiMapScreen_GetClassName();
#endif /* merge_units */
char* GuiMapScreen_GetClassName(void); /* merge_units */
#define GuiMapScreen_GetClassName() ((void)GuiMapScreen_GetClassName()) /* merge_units */


#if 0 /* merge_units */
extern "C" void GuiMapScreen_IsClass();
#endif /* merge_units */
int GuiMapScreen_IsClass(void* self, const char* name); /* merge_units */
#define GuiMapScreen_IsClass(a0, a1) ((void)GuiMapScreen_IsClass((void *)(a0), (const char *)(a1))) /* merge_units */

#if 0 /* merge_units */
extern "C" void GuiMapScreen_onInput();
#endif /* merge_units */
struct W48C0; /* merge_units */
struct Ev48C0; /* merge_units */
int GuiMapScreen_onInput(W48C0* self, Ev48C0* e); /* merge_units */
#define GuiMapScreen_onInput(a0, a1) ((void)GuiMapScreen_onInput((W48C0 *)(a0), (Ev48C0 *)(a1))) /* merge_units */

#if 0 /* merge_units */
extern "C" void GuiMapScreen_onRender();
#endif /* merge_units */
struct Widget; /* merge_units */
void GuiMapScreen_onRender(Widget* self); /* merge_units */
#define GuiMapScreen_onRender(a0) (GuiMapScreen_onRender((Widget *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern "C" void GuiMapScreen_onSleep();
#endif /* merge_units */
struct Obj4C; /* merge_units */
void GuiMapScreen_onSleep(Obj4C* o); /* merge_units */
#define GuiMapScreen_onSleep(a0) (GuiMapScreen_onSleep((Obj4C *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern "C" void GuiMapScreen_onWake();
#endif /* merge_units */
struct GuiWidget464B30; /* merge_units */
int GuiMapScreen_onWake(GuiWidget464B30* self); /* merge_units */
#define GuiMapScreen_onWake(a0) ((void)GuiMapScreen_onWake((GuiWidget464B30 *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern "C" void GuiMapScreen_onAdd();
#endif /* merge_units */
struct GuiWidget464B30; /* merge_units */
void GuiMapScreen_onAdd(GuiWidget464B30* self); /* merge_units */
#define GuiMapScreen_onAdd(a0) (GuiMapScreen_onAdd((GuiWidget464B30 *)(a0))) /* merge_units */

extern void * const D_004E18C0[];
void* GuiWidget_dtor(void* self, short deleteFlag);
}
/* Deleting destructor for GuiMapScreen: runs the widget destructor, optionally frees. */
extern "C" VtableObject* GuiMapScreen_dtor_void_2(VtableObject* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)D_004E18C0);
        GuiWidget_dtor(self, 0);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const D_004E18C0[24] = { (void*)0x0, (void*)0x0, (void*)GuiMapScreen_dtor_void_2, (void*)GuiMapScreen_onAdd, (void*)GuiWidget_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiMapScreen_onWake, (void*)GuiMapScreen_onSleep, (void*)GuiWidget_onGainFocus, (void*)GuiWidget_onLoseFocus, (void*)GuiMapScreen_onInput, (void*)GuiMapScreen_onRender, (void*)GuiWidget_onAction, (void*)GuiWidget_onAdvanceTime, (void*)GuiWidget_onMessage, (void*)GuiWidget_Load, (void*)GuiWidget_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiMapScreen_GetClassName, (void*)GuiMapScreen_IsClass, (void*)0x0 };
#undef GuiMapScreen_GetClassName /* merge_units */
#undef GuiMapScreen_IsClass /* merge_units */
#undef GuiMapScreen_onInput /* merge_units */
#undef GuiMapScreen_onRender /* merge_units */
#undef GuiMapScreen_onSleep /* merge_units */
#undef GuiMapScreen_onWake /* merge_units */
#undef GuiMapScreen_onAdd /* merge_units */
static inline void merge_flush_func_00464820(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00464820 */

/* merge_units: begin func_00464880 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/*
 * Not inside a known source-file range: after GuiGameScreen.cc (ends 0x0045F090),
 * before inventory.cc (starts 0x004702A0).
 */

#include "types.h"


/* Returns the class name "GuiMapScreen". */
char* GuiMapScreen_GetClassName(void) {
    return "GuiMapScreen";
}
static inline void merge_flush_func_00464880(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00464880 */

/* merge_units: begin func_00464890 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
extern int strcmp(const char*, const char*);
/* Returns whether the test on the global object fails. */
int GuiMapScreen_IsClass(void* self, const char* name) { return strcmp("GuiMapScreen", name) == 0; }
static inline void merge_flush_func_00464890(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00464890 */

/* merge_units: begin func_004648C0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
struct Ev48C0 { unsigned short type; unsigned short sub; unsigned short x4; unsigned short x6; unsigned short key; };
struct W48C0 { char pad[0x4C]; int m4C; };
extern int g_Hud;
extern "C" {
void cHud_ToggleMap(int a);
void cMap_ResetCamera(int a);
int cMap_PreviousObjective(int a);
int cMap_NextObjective(int a);
void cMap_StopSeekCountdown(int a);
void cMap_StartSeekCountdown(int a);
int Gui_Canvas(void);
void GuiWidget_SendMessage(W48C0* self, int a, int b, int c, int d);
}
/* Input handler: toggles the map, resets the camera or seeks to the next or previous objective depending on the button. */
extern "C" int GuiMapScreen_onInput(W48C0* self, Ev48C0* e)
{
    bool press = false;
    bool down = false;
    if (e->type == 1 && e->sub == 0)
        down = true;
    if (down && e->x6 == 0)
        press = true;
    if (press) {
        switch (e->key) {
        case 0x10:
            cHud_ToggleMap(g_Hud);
            break;
        case 0x100:
            cMap_ResetCamera(self->m4C);
            break;
        case 8:
            cMap_StartSeekCountdown(self->m4C);
            if (cMap_NextObjective(self->m4C))
                GuiWidget_SendMessage(self, Gui_Canvas(), 0x10, 0, 0);
            break;
        case 4:
            cMap_StartSeekCountdown(self->m4C);
            if (cMap_PreviousObjective(self->m4C))
                GuiWidget_SendMessage(self, Gui_Canvas(), 0x10, 0, 0);
            break;
        default:
            return 0;
        }
        return 1;
    }
    {
        bool r = e->type == 1 && e->sub == 0 && e->x6 == 1;
        if (r) {
            switch (e->key) {
            case 8:
            case 4:
                cMap_StopSeekCountdown(self->m4C);
                return 1;
            }
        }
    }
    return 0;
}
static inline void merge_flush_func_004648C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004648C0 */

/* merge_units: begin func_00464A90 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

struct Child {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void Method30(); /* +0x30 */
};

typedef struct Holder {
    char pad[0x14];
    unsigned short flags; /* +0x14 */
    char pad16[0x44 - 0x16];
    Child* child;         /* +0x44 */
} Holder;

typedef struct Widget {
    char pad[0x48];
    Holder* holder; /* +0x48 */
    void* unk4C;    /* +0x4C */
} Widget;

extern "C" void cMap_Render(void* p);
extern "C" void GuiWidget_onRender(Widget* self);

/* Sets flag 0x2 on the +0x48 object while notifying its +0x44 child (virtual +0x30), then cMap_Render(+0x4C) and GuiWidget_onRender(self). */
extern "C" void GuiMapScreen_onRender(Widget* self)
{
    self->holder->flags |= 2;
    self->holder->child->Method30();
    self->holder->flags &= ~2;
    cMap_Render(self->unk4C);
    GuiWidget_onRender(self);
}
static inline void merge_flush_func_00464A90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00464A90 */

/* merge_units: begin func_00464B00 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct Obj4C {
    char pad[0x4C];
    int handle;
} Obj4C;

extern void GuiWidget_onSleep(Obj4C*);
extern void cMap_Deactivate(int);

/* Calls GuiWidget_onSleep, releases the handle at +0x4C and clears it. */
void GuiMapScreen_onSleep(Obj4C* o) {
    GuiWidget_onSleep(o);
    cMap_Deactivate(o->handle);
    o->handle = 0;
}
static inline void merge_flush_func_00464B00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00464B00 */

/* merge_units: begin GuiGameScreen_464B30 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/*
 * Address lies after GuiGameScreen.cc (ends 0x0045F090); gui widget code.
 */

#include "loose05_types.h"

char D_004C28A8[] = "backdark"; /* child widget name */
#if 0 /* merge_units */
extern Global4FFC2C* g_Hud;
#endif /* merge_units */
#define g_Hud (*(Global4FFC2C **)&g_Hud) /* merge_units */


extern int cMap_Activate(int value);
extern int GuiWidget_FindChild_charP(void* self, char* name);
extern int GuiWidget_onWake(void* self);
extern int GuiWidget_onAdd(void* self);

/* Wakes the widget and activates the HUD's map. */
int GuiMapScreen_onWake(GuiWidget464B30* self) {
    GuiWidget_onWake(self);
    self->unk4C = g_Hud->unk6A0;
    return cMap_Activate(self->unk4C);
}

#if REGION_KOR
#pragma cplusplus on
#include "vslot_pad.h"
class KorMapWidget { public: VPAD16(a) VPAD4(b) virtual int IsClass(char* name); };
extern "C" {
extern char D_004A7520[];
extern char* nGlobalization_GetString_charP(char* key);
extern void GuiTextWidget_SetText(void* widget, const char* text, int flags);
}
static inline KorMapWidget* KorMapCast(int i) {
    KorMapWidget* p = (KorMapWidget*)i;
    return (p && p->IsClass(D_004A7520)) ? p : 0;
}
#define KOR_MAP_LABEL(name, key) \
    w = KorMapCast(GuiWidget_FindChild_charP(self, name)); \
    if (w) { s = nGlobalization_GetString_charP(key); if (s) GuiTextWidget_SetText(w, s, 0); }
#endif
/* Looks up the named child widget. */
#if REGION_KOR
extern "C"
#endif
void GuiMapScreen_onAdd(GuiWidget464B30* self) {
#if REGION_KOR
    KorMapWidget* w;
    char* s;
#endif
    GuiWidget_onAdd(self);
    self->child = GuiWidget_FindChild_charP(self, D_004C28A8);
#if REGION_KOR
    KOR_MAP_LABEL("label_select", "SelectLabel")
    KOR_MAP_LABEL("r", "AnalogRightTag")
    KOR_MAP_LABEL("l", "AnalogLeftTag")
#endif
}
#undef g_Hud /* merge_units */
static inline void merge_flush_GuiGameScreen_464B30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiGameScreen_464B30 */

/* merge_units: begin GuiGameScreen_464BB0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "guarded_new.h"

/* Factory: allocate, run the base constructor, set the vtable. */
extern "C" { char D_004C28C8[] = "guiWidget.hh"; }
/* Widget factory for GuiMapScreen. */
DEFINE_GUARDED_NEW_VT_PV(ConcreteWidgetClassRep_GuiMapScreen_Create, 0x50, D_004C28C8, GuiWidget_ctor, D_004E18C0)
static inline void merge_flush_GuiGameScreen_464BB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiGameScreen_464BB0 */
