/*
 * Libs/SFOLib/Source/guiDecorator: 10 files, 00416830-00416A90
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_00416830 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on
#pragma exceptions off
#include "types.h"

/* Vtable slot at +off is virtual index (off - 8) / 4. */
struct GuiVObj {
    virtual void V08(); virtual void V0C(); virtual void V10(); virtual void V14(); virtual void V18();
    virtual void V1C(); virtual void V20(); virtual void V24(); virtual void V28();
    virtual void V2C(); virtual void V30(); virtual void V34(); virtual void V38();
    virtual void V3C();
};

struct GuiVHolder { int f0; GuiVObj* obj; char pad[0x3C]; GuiVHolder* owner; };
/* Forwards to virtual +0x0C of the object at +4. */
extern "C" void GuiDecorator_onAdd(GuiVHolder* h)
{
    h->obj->V0C();
}

/* Forwards to virtual +0x10 of the object at +4. */
extern "C" void GuiDecorator_onRemove(GuiVHolder* h)
{
    h->obj->V10();
}

/* Forwards to virtual +0x1C of the object at +4. */
extern "C" void GuiDecorator_onWake(GuiVHolder* h)
{
    h->obj->V1C();
}

/* Forwards to virtual +0x20 of the object at +4. */
extern "C" void GuiDecorator_onSleep(GuiVHolder* h)
{
    h->obj->V20();
}

/* Forwards to virtual +0x14 of the object at +4. */
extern "C" void GuiDecorator_onActivate(GuiVHolder* h)
{
    h->obj->V14();
}

/* Forwards to virtual +0x18 of the object at +4. */
extern "C" void GuiDecorator_onDeactivate(GuiVHolder* h)
{
    h->obj->V18();
}

/* Forwards to virtual +0x24 of the object at +4. */
extern "C" void GuiDecorator_onGainFocus(GuiVHolder* h)
{
    h->obj->V24();
}

/* Forwards to virtual +0x28 of the object at +4. */
extern "C" void GuiDecorator_onLoseFocus(GuiVHolder* h)
{
    h->obj->V28();
}

/* Forwards to virtual +0x2C of the object at +4. */
extern "C" void GuiDecorator_onInput(GuiVHolder* h)
{
    h->obj->V2C();
}

/* Forwards to virtual +0x30 of the object at +4. */
extern "C" void GuiDecorator_onRender(GuiVHolder* h)
{
    h->obj->V30();
}

/* Forwards to virtual +0x34 of the object at +4. */
extern "C" void GuiDecorator_onAction(GuiVHolder* h)
{
    h->obj->V34();
}

/* Forwards to virtual +0x3C of the object at +4. */
extern "C" void GuiDecorator_onMessage(GuiVHolder* h)
{
    h->obj->V3C();
}

/* Forwards to virtual +0x38 of the object at +4. */
extern "C" void GuiDecorator_onAdvanceTime(GuiVHolder* h)
{
    h->obj->V38();
}

/* Replaces the object at +4, pointing the old and new objects' +0x44 back-links. */
extern "C" void GuiDecorator_Decorate(GuiVHolder* h, GuiVHolder* o)
{
    if (h->obj) ((GuiVHolder*)h->obj)->owner = (GuiVHolder*)h->obj;
    h->obj = (GuiVObj*)o;
    if (h->obj) ((GuiVHolder*)h->obj)->owner = h;
}
static inline void merge_flush_func_00416830(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00416830 */

/* merge_units: begin func_00416A00 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
/*fc*/
int operator_delete(char * );                          
extern void GuiDecorator_Load();
#if 0 /* merge_units */
extern void GuiDecorator_onAdd();
#endif /* merge_units */
#define GuiDecorator_onAdd(a0) (GuiDecorator_onAdd((void *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern void GuiAbstractInterface_dtor();
#endif /* merge_units */
struct GuiObject; /* merge_units */
struct GuiObject* GuiAbstractInterface_dtor(struct GuiObject* self, short deleteFlag); /* merge_units */

#if 0 /* merge_units */
extern void GuiDecorator_onRemove();
#endif /* merge_units */
#define GuiDecorator_onRemove(a0) (GuiDecorator_onRemove((void *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern void GuiDecorator_onWake();
#endif /* merge_units */
#define GuiDecorator_onWake(a0) (GuiDecorator_onWake((void *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern void GuiDecorator_onSleep();
#endif /* merge_units */
#define GuiDecorator_onSleep(a0) (GuiDecorator_onSleep((void *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern void GuiDecorator_onActivate();
#endif /* merge_units */
#define GuiDecorator_onActivate(a0) (GuiDecorator_onActivate((void *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern void GuiDecorator_onDeactivate();
#endif /* merge_units */
#define GuiDecorator_onDeactivate(a0) (GuiDecorator_onDeactivate((void *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern void GuiDecorator_onGainFocus();
#endif /* merge_units */
#define GuiDecorator_onGainFocus(a0) (GuiDecorator_onGainFocus((void *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern void GuiDecorator_onLoseFocus();
#endif /* merge_units */
#define GuiDecorator_onLoseFocus(a0) (GuiDecorator_onLoseFocus((void *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern void GuiDecorator_onInput();
#endif /* merge_units */
#define GuiDecorator_onInput(a0) (GuiDecorator_onInput((void *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern void GuiDecorator_onRender();
#endif /* merge_units */
#define GuiDecorator_onRender(a0) (GuiDecorator_onRender((void *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern void GuiDecorator_onAction();
#endif /* merge_units */
#define GuiDecorator_onAction(a0) (GuiDecorator_onAction((void *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern void GuiDecorator_onMessage();
#endif /* merge_units */
#define GuiDecorator_onMessage(a0) (GuiDecorator_onMessage((void *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern void GuiDecorator_onAdvanceTime();
#endif /* merge_units */
#define GuiDecorator_onAdvanceTime(a0) (GuiDecorator_onAdvanceTime((void *)(a0))) /* merge_units */

extern void * const GuiDecorator_vtable[];
extern void * const GuiAbstractInterface_vtable[];
extern int GuiAbstractInterface_smInstanceCount;

/* Deleting destructor for GuiDecorator. */
char * GuiDecorator_dtor(char * arg0, long long arg1) {
    char * temp_v0;

    if (arg0 != NULL) {
        F_(arg0, 0x0, int) = (int)(&(*(char*)GuiDecorator_vtable));
        temp_v0 = (char *)(F_(arg0, 0x4, int));
        if (temp_v0 != NULL) {
            F_(temp_v0, 0x44, int) = (int)(temp_v0);
        }
#if REGION_KOR
        GuiAbstractInterface_dtor((struct GuiObject*)arg0, 0);
#else
        if (arg0 != NULL) {
            F_(arg0, 0x0, int) = (int)(&(*(char*)GuiAbstractInterface_vtable));
            GuiAbstractInterface_smInstanceCount -= 1;
        }
#endif
        if (((long long) (arg1 << 0x30) >> 0x30) > 0) {
            operator_delete(arg0);
        }
    }
    return arg0;
}
void * const GuiDecorator_vtable[20] = { (void*)0x0, (void*)0x0, (void*)GuiDecorator_dtor, (void*)GuiDecorator_onAdd, (void*)GuiDecorator_onRemove, (void*)GuiDecorator_onActivate, (void*)GuiDecorator_onDeactivate, (void*)GuiDecorator_onWake, (void*)GuiDecorator_onSleep, (void*)GuiDecorator_onGainFocus, (void*)GuiDecorator_onLoseFocus, (void*)GuiDecorator_onInput, (void*)GuiDecorator_onRender, (void*)GuiDecorator_onAction, (void*)GuiDecorator_onAdvanceTime, (void*)GuiDecorator_onMessage, (void*)GuiDecorator_Load, (void*)0x0, (void*)0x0, (void*)0x0 };
void * const GuiAbstractInterface_vtable[16] = { (void*)0x0, (void*)0x0, (void*)GuiAbstractInterface_dtor, (void*)0x0, (void*)0x0, (void*)0x0, (void*)0x0, (void*)0x0, (void*)0x0, (void*)0x0, (void*)0x0, (void*)0x0, (void*)0x0, (void*)0x0, (void*)0x0, (void*)0x0 };
#undef GuiDecorator_onAdd /* merge_units */
#undef GuiDecorator_onRemove /* merge_units */
#undef GuiDecorator_onWake /* merge_units */
#undef GuiDecorator_onSleep /* merge_units */
#undef GuiDecorator_onActivate /* merge_units */
#undef GuiDecorator_onDeactivate /* merge_units */
#undef GuiDecorator_onGainFocus /* merge_units */
#undef GuiDecorator_onLoseFocus /* merge_units */
#undef GuiDecorator_onInput /* merge_units */
#undef GuiDecorator_onRender /* merge_units */
#undef GuiDecorator_onAction /* merge_units */
#undef GuiDecorator_onMessage /* merge_units */
#undef GuiDecorator_onAdvanceTime /* merge_units */
static inline void merge_flush_func_00416A00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00416A00 */

/* merge_units: begin func_00416A90 */
#pragma push /* merge_units */
#include "loose04_types.h"


/* Constructor of a direct GuiObject subclass. */
#if REGION_KOR
extern GuiObject* GuiAbstractInterface_ctor(GuiObject* self);
#endif
GuiObject* GuiDecorator_ctor(GuiObject* self) {
#if REGION_KOR
    GuiAbstractInterface_ctor(self);
#else
    self->vtable = ((char*)GuiAbstractInterface_vtable);
    GuiAbstractInterface_smInstanceCount = GuiAbstractInterface_smInstanceCount + 1;
#endif
    self->vtable = ((char*)GuiDecorator_vtable);
    self->unk04 = 0;
    return self;
}
static inline void merge_flush_func_00416A90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00416A90 */

/* merge_units: begin func_00416AD0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void operator_delete(void* allocation);
#endif /* merge_units */
#define operator_delete(a0) ((void)operator_delete((char *)(a0))) /* merge_units */


/* Restore the base vtable, release the instance count, and optionally delete. */
GuiObject* GuiAbstractInterface_dtor(GuiObject* self, short deleteFlag) {
    if (self != 0) {
        self->vtable = ((char*)GuiAbstractInterface_vtable);
        GuiAbstractInterface_smInstanceCount--;
        if (deleteFlag > 0) {
            operator_delete(self);
        }
    }
    return self;
}
#undef operator_delete /* merge_units */
static inline void merge_flush_func_00416AD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00416AD0 */

/* merge_units: begin func_00416B30 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

/* Virtual-call view of WidgetChild: only the slots used here are named (vtable offset in comments). */
struct WidgetChild {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void Wake(); /* +0x1C */
};

typedef struct GuiWidget_00416B30 { int unk0; WidgetChild* child; } GuiWidget_00416B30;

#if 0 /* merge_units */
extern "C" void GuiInterfaceDecorator_StartAnimation(GuiWidget_00416B30* self, const char* name);
#endif /* merge_units */
extern "C" void GuiInterfaceDecorator_StartAnimation(void*, const char*); /* merge_units */
#define GuiInterfaceDecorator_StartAnimation(a0, a1) (GuiInterfaceDecorator_StartAnimation((void *)(a0), (a1))) /* merge_units */


/* Wakes the child widget (virtual at +0x1C), then posts the "onWake" event to self. */
extern "C" void GuiInterfaceDecorator_onWake(GuiWidget_00416B30* self)
{
    self->child->Wake();
    GuiInterfaceDecorator_StartAnimation(self, "onWake");
}
#undef GuiInterfaceDecorator_StartAnimation /* merge_units */
static inline void merge_flush_func_00416B30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00416B30 */

/* merge_units: begin func_00416B80 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

/* Virtual-call view of WidgetChild: only the slots used here are named (vtable offset in comments). */
struct WidgetChild_00416B80 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void Sleep(); /* +0x20 */
};

typedef struct GuiWidget_00416B80 { int unk0; WidgetChild_00416B80* child; } GuiWidget_00416B80;

#if 0 /* merge_units */
extern "C" void GuiInterfaceDecorator_StartAnimation(GuiWidget_00416B80* self, const char* name);
#endif /* merge_units */
#define GuiInterfaceDecorator_StartAnimation(a0, a1) (GuiInterfaceDecorator_StartAnimation((void *)(a0), (a1))) /* merge_units */



/* Forwards Sleep to the child widget (virtual +0x20), then posts the "onSleep" event to self. */
extern "C" void GuiInterfaceDecorator_onSleep(GuiWidget_00416B80* self)
{
    self->child->Sleep();
    GuiInterfaceDecorator_StartAnimation(self, "onSleep");
}
#undef GuiInterfaceDecorator_StartAnimation /* merge_units */
static inline void merge_flush_func_00416B80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00416B80 */

/* merge_units: begin func_00416BD0 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

struct WidgetChild_00416BD0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06();
    virtual void GainFocus(); /* +0x24 */
};

typedef struct GuiWidget_00416BD0 { int unk0; WidgetChild_00416BD0* child; } GuiWidget_00416BD0;

#if 0 /* merge_units */
extern "C" void GuiInterfaceDecorator_StartAnimation(GuiWidget_00416BD0* self, const char* name);
#endif /* merge_units */
#define GuiInterfaceDecorator_StartAnimation(a0, a1) (GuiInterfaceDecorator_StartAnimation((void *)(a0), (a1))) /* merge_units */



/* Notifies the child widget (virtual +0x24), then posts the "onGainFocus" event to self. */
extern "C" void GuiInterfaceDecorator_onGainFocus(GuiWidget_00416BD0* self)
{
    self->child->GainFocus();
    GuiInterfaceDecorator_StartAnimation(self, "onGainFocus");
}
#undef GuiInterfaceDecorator_StartAnimation /* merge_units */
static inline void merge_flush_func_00416BD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00416BD0 */

/* merge_units: begin func_00416C20 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

/* Virtual-call view of WidgetChild: only the slots used here are named (vtable offset in comments). */
struct WidgetChild_00416C20 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07();
    virtual void LoseFocus(); /* +0x28 */
};

typedef struct GuiWidget_00416C20 { int unk0; WidgetChild_00416C20* child; } GuiWidget_00416C20;

#if 0 /* merge_units */
extern "C" void GuiInterfaceDecorator_StartAnimation(GuiWidget_00416C20* self, const char* name);
#endif /* merge_units */
#define GuiInterfaceDecorator_StartAnimation(a0, a1) (GuiInterfaceDecorator_StartAnimation((void *)(a0), (a1))) /* merge_units */



/* Forwards LoseFocus to the child widget (virtual +0x28), then posts the "onLoseFocus" event to self. */
extern "C" void GuiInterfaceDecorator_onLoseFocus(GuiWidget_00416C20* self)
{
    self->child->LoseFocus();
    GuiInterfaceDecorator_StartAnimation(self, "onLoseFocus");
}
#undef GuiInterfaceDecorator_StartAnimation /* merge_units */
static inline void merge_flush_func_00416C20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00416C20 */

/* merge_units: begin func_00416C70 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

struct WidgetChild_00416C70 {
    virtual void v00(); virtual void v01(); virtual void v02();
    virtual void Activate(); /* +0x14 */
};

typedef struct GuiWidget_00416C70 { int unk0; WidgetChild_00416C70* child; } GuiWidget_00416C70;

#if 0 /* merge_units */
extern "C" void GuiInterfaceDecorator_StartAnimation(GuiWidget_00416C70* self, const char* name);
#endif /* merge_units */
#define GuiInterfaceDecorator_StartAnimation(a0, a1) (GuiInterfaceDecorator_StartAnimation((void *)(a0), (a1))) /* merge_units */



/* Notifies the child widget (virtual +0x14), then posts the "onActivate" event to self. */
extern "C" void GuiInterfaceDecorator_onActivate(GuiWidget_00416C70* self)
{
    self->child->Activate();
    GuiInterfaceDecorator_StartAnimation(self, "onActivate");
}
#undef GuiInterfaceDecorator_StartAnimation /* merge_units */
static inline void merge_flush_func_00416C70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00416C70 */

/* merge_units: begin func_00416CC0 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

/* Virtual-call view of WidgetChild: only the slots used here are named (vtable offset in comments). */
struct WidgetChild_00416CC0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void Deactivate(); /* +0x18 */
};

typedef struct GuiWidget_00416CC0 { int unk0; WidgetChild_00416CC0* child; } GuiWidget_00416CC0;

#if 0 /* merge_units */
extern "C" void GuiInterfaceDecorator_StartAnimation(GuiWidget_00416CC0* self, const char* name);
#endif /* merge_units */
#define GuiInterfaceDecorator_StartAnimation(a0, a1) (GuiInterfaceDecorator_StartAnimation((void *)(a0), (a1))) /* merge_units */



/* Forwards Deactivate to the child widget (virtual +0x18), then posts the "onDeactivate" event to self. */
extern "C" void GuiInterfaceDecorator_onDeactivate(GuiWidget_00416CC0* self)
{
    self->child->Deactivate();
    GuiInterfaceDecorator_StartAnimation(self, "onDeactivate");
}
#undef GuiInterfaceDecorator_StartAnimation /* merge_units */
static inline void merge_flush_func_00416CC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00416CC0 */
