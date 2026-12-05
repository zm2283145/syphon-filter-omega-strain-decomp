/*
 * Libs/SFOLib/Source/guiButtonWidget: 7 files, 00420BA0-00420BB0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin guiWidget_420BA0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#include "types.h"


/* Returns the class name "GuiButtonWidget". */
int GuiButtonWidget_GetClassName(void) {
    return (int)"GuiButtonWidget";
}
static inline void merge_flush_guiWidget_420BA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end guiWidget_420BA0 */

/* merge_units: begin func_00420BB0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
extern int strcmp(const char*, const char*);

/* Returns whether strcmp(((int*)"GuiButtonWidget")) returned 0. */
int GuiButtonWidget_IsClass(void* self, const char* name) {
    return strcmp("GuiButtonWidget", name) == 0;
}
static inline void merge_flush_func_00420BB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00420BB0 */

/* merge_units: begin func_00420BE0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
int GuiTextWidget_onWake();                                  

/* Wakes the text widget and marks the attached object active. */
void GuiButtonWidget_onWake(int arg0) {
    int temp_a0;

    GuiTextWidget_onWake();
    temp_a0 = F_(arg0, 0x78, int);
    if (temp_a0 != NULL) {
        F_(temp_a0, 0x58, signed char) = 1;
    }
}
static inline void merge_flush_func_00420BE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00420BE0 */

/* merge_units: begin func_00420C20 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

/* Virtual-call view of Handler: only the slots used here are named (vtable offset in comments). */
struct Handler {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A();
    virtual void Method34(); /* +0x34 */
};

typedef struct Widget { char pad[0x44]; Handler* handler; /* +0x44 */ } Widget;

extern "C" void GuiWidget_SendParentsMessage(Widget* self, int a, int b, int c);
extern "C" int GuiWidget_onMessage(Widget* self, Widget* sender, unsigned short code);

/* Event handler: on event 0x16 from itself runs GuiWidget_SendParentsMessage and the handler's virtual +0x34; else defers to GuiWidget_onMessage. */
extern "C" int GuiButtonWidget_onMessage(Widget* self, Widget* sender, unsigned short code)
{
    if (code == 0x16 && sender == self) {
        GuiWidget_SendParentsMessage(self, 0x10, 1, 0);
        self->handler->Method34();
        return 1;
    }
    return GuiWidget_onMessage(self, sender, code);
}
static inline void merge_flush_func_00420C20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00420C20 */

/* merge_units: begin func_00420C90 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
typedef struct Ev420C90 { unsigned short type; unsigned short f2; short p4; unsigned short f6; unsigned short f8; } Ev420C90;
extern "C" void GuiWidget_SendMessage(void* w, void* src, int kind, int a, int b);
/* Input handler: forwards the event to the widget's message target. */
extern "C" int GuiButtonWidget_onInput(void* w, Ev420C90* e)
{
    bool ok = e->type == 1 && e->f2 == 0 && e->f8 == REGION_KSEL(0x40, 0x20) && e->f6 == 0;
    if (ok) {
        if (e->f6 == 0) GuiWidget_SendMessage(w, w, 0x16, 0, 0);
        else GuiWidget_SendMessage(w, w, 0x17, 0, 0);
        return 1;
    }
    return 0;
}
static inline void merge_flush_func_00420C90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00420C90 */

/* merge_units: begin func_00420D50 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
extern "C" void* cMemMan_Allocate(int pool, int size, char* file, int line);
extern "C" {
extern char D_004E0C00[];
void GuiTextWidget_ctor(void* self);
}
struct GN457510 { void* vtable; char pad[0x10]; unsigned short flags; };
/* Widget factory for GuiButtonWidget. */
extern "C" GN457510* ConcreteWidgetClassRep_GuiButtonWidget_Create(void)
{
    GN457510* p;
    {
        AllocGuard guard;
        p = (GN457510*)cMemMan_Allocate(0, 0x80, "guiWidget.hh", 0x2A);
    }
    if (p) {
        GuiTextWidget_ctor(p);
        p->vtable = D_004E0C00;
        p->flags |= 0x80;
    }
    return p;
}
static inline void merge_flush_func_00420D50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00420D50 */

/* merge_units: begin func_00420E10 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/*
 * Original translation unit: guiTextListWidget.cc. Functions are named by address
 * until real names are known.
 */



int GuiTextListWidget_GetClassName(void) {
    return (int)"GuiTextListWidget";
}
static inline void merge_flush_func_00420E10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00420E10 */
