/*
 * Libs/SFOLib/Source/guiScrollBarWidget: 9 files, 0043BB90-0043C030
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0043BB90 */
#pragma push /* merge_units */
#include "types.h"
extern int strcmp(const char*, const char*);
/* Returns whether the string equals the table name. */
int GuiScrollBarWidget_IsClass(void* a0, const char* s) { return strcmp("GuiScrollBarWidget", s) == 0; }
static inline void merge_flush_func_0043BB90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043BB90 */

/* merge_units: begin func_0043BBC0 */
#pragma push /* merge_units */
typedef struct { char p[0x48]; unsigned char vis; char p49[3]; int x0; int x1; char p54[4]; int v; int lo; int hi; } W43BBC0;
#if 0 /* merge_units */
extern void GuiWidget_SendChildrenMessage(W43BBC0* w, int kind, int pos, int z);
#endif /* merge_units */
int GuiWidget_SendChildrenMessage(char*, int, int, int); /* merge_units */
#define GuiWidget_SendChildrenMessage(a0, a1, a2, a3) ((void)GuiWidget_SendChildrenMessage((char *)(a0), (a1), (a2), (a3))) /* merge_units */

#pragma push
static inline float Mul43BBC0(float a, float b) { return a * b; }
static inline int Lerp43BBC0(int a, int b, float t) { return a + (int)Mul43BBC0(t, (float)(b - a)); }
void GuiScrollBarWidget_SetValue(W43BBC0* w, int v)
{
    w->v = v < w->lo ? w->lo : (w->hi < v ? w->hi : v);
    if (w->vis) {
        int lo = w->lo;
int x0 = w->x0;
        GuiWidget_SendChildrenMessage(w, 11, Lerp43BBC0(x0, w->x1, (float)(w->v - lo) / (float)(w->hi - lo)), 0);
    }
}
#pragma pop
#undef GuiWidget_SendChildrenMessage /* merge_units */
static inline void merge_flush_func_0043BBC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043BBC0 */

/* merge_units: begin func_0043BC70 */
#pragma push /* merge_units */
typedef struct { char p[0x48]; unsigned char vis; char p49[3]; int x0; int x1; unsigned char b54; char p55[3]; int v; int lo; int hi; } W43BC70;
#if 0 /* merge_units */
extern void GuiWidget_SendChildrenMessage(W43BC70* w, int kind, int pos, int z);
#endif /* merge_units */
#define GuiWidget_SendChildrenMessage(a0, a1, a2, a3) ((void)GuiWidget_SendChildrenMessage((char *)(a0), (a1), (a2), (a3))) /* merge_units */


#pragma push
static inline float Mul43BC70(float a, float b) { return a * b; }
static inline int Lerp43BC70(int a, int b, float t) { return a + (int)Mul43BC70(t, (float)(b - a)); }
void GuiScrollBarWidget_SetValues(W43BC70* w, unsigned char b, int v, int lo, int hi)
{
    w->b54 = b;
    w->lo = hi < lo ? hi : lo;
    w->hi = hi < lo ? lo : hi;
    w->v = v < w->lo ? w->lo : (w->hi < v ? w->hi : v);
    if (w->vis) {
        int lo = w->lo;
int x0 = w->x0;
        GuiWidget_SendChildrenMessage(w, 10, Lerp43BC70(x0, w->x1, (float)(w->v - lo) / (float)(w->hi - lo)), 0);
    }
}
#pragma pop
#undef GuiWidget_SendChildrenMessage /* merge_units */
static inline void merge_flush_func_0043BC70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043BC70 */

/* merge_units: begin func_0043BD50 */
#pragma push /* merge_units */
typedef struct { char p[0x48]; unsigned char vis; char p49[3]; int x0; int x1; char p54[4]; int v; int lo; int hi; } W43BD50;
#if 0 /* merge_units */
extern void GuiWidget_SendChildrenMessage(W43BD50* w, int kind, int pos, int z);
#endif /* merge_units */
#define GuiWidget_SendChildrenMessage(a0, a1, a2, a3) ((void)GuiWidget_SendChildrenMessage((char *)(a0), (a1), (a2), (a3))) /* merge_units */


#pragma push
static inline float Mul43BD50(float a, float b) { return a * b; }
static inline int Lerp43BD50(int a, int b, float t) { return a + (int)Mul43BD50(t, (float)(b - a)); }
void GuiScrollBarWidget_UpdateScrollBar(W43BD50* w, int horiz)
{
    if (w->vis) {
        int lo = w->lo;
int x0 = w->x0;
        GuiWidget_SendChildrenMessage(w, horiz ? 10 : 11, Lerp43BD50(x0, w->x1, (float)(w->v - lo) / (float)(w->hi - lo)), 0);
    }
}
#pragma pop
#undef GuiWidget_SendChildrenMessage /* merge_units */
static inline void merge_flush_func_0043BD50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043BD50 */

/* merge_units: begin func_0043BDE0 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on
int GuiWidget_SendChildrenMessage(char * , int, int, int);                 
int GuiWidget_onWake();                                  

void GuiScrollBarWidget_onWake(char * arg0) {
    float r;
    int temp_t1;
    int temp_t0;

    GuiWidget_onWake();
    if (F_(arg0, 0x48, unsigned char) != 0) {
        temp_t1 = F_(arg0, 0x5C, int);
        temp_t0 = F_(arg0, 0x4C, int);
        r = (float) (F_(arg0, 0x58, int) - temp_t1) / (float) (F_(arg0, 0x60, int) - temp_t1);
        GuiWidget_SendChildrenMessage(arg0, 0xA, temp_t0 + (int) (r * (float) (F_(arg0, 0x50, int) - temp_t0)), 0);
    }
}
static inline void merge_flush_func_0043BDE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043BDE0 */

/* merge_units: begin func_0043BE70 */
#pragma push /* merge_units */
typedef struct { char p[0x10]; int f10; int f14; } D43BE70;
typedef struct { char p[0x48]; unsigned char b48; char p49[3]; int f4C; int f50; } W43BE70;
extern void GuiWidget_onAdd(W43BE70* w);
extern int GuiWidget_SendMessage(W43BE70* w, W43BE70* src, int kind, int a, int out);
extern char D_004BFFA8[];
static int D_004976A0 = (int)D_004BFFA8;
void GuiScrollBarWidget_onAdd(W43BE70* w)
{
    D43BE70* d[1];
    GuiWidget_onAdd(w);
    d[0] = 0;
    if (GuiWidget_SendMessage(w, w, 4, D_004976A0, (int)d) && d[0]) {
        w->b48 = 1;
        w->f4C = d[0]->f10;
        w->f50 = d[0]->f14;
    }
}
static inline void merge_flush_func_0043BE70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043BE70 */

/* merge_units: begin func_0043BEF0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Address lies after GenInfoObject.cc (ends 0x0043BA00); gui widget code.
 */

#include "loose05_types.h"


extern void* const D_004E0F40[]; /* vtable */
extern void GuiWidget_ctor(void* self);

/* Constructor: base widget plus zeroed fields. */
GuiWidget43BEF0* GuiScrollBarWidget_ctor(GuiWidget43BEF0* self) {
    GuiWidget_ctor(self);
    self->base.vtable = ((char*)D_004E0F40);
    self->unk54 = 0;
    self->unk58 = 0;
    self->unk5C = 0;
    self->unk60 = 10;
    self->unk48 = 0;
    self->unk4C = 0;
    self->unk50 = 0;
    return self;
}
static inline void merge_flush_func_0043BEF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043BEF0 */

/* merge_units: begin GenInfoObject_43BF50 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
extern "C" {
void* cMemMan_Allocate(int pool, int size, char* file, int line);
void GuiWidget_ctor(void* self);

}
struct G0043BF50 { void* vtable; };
#define GW(off) (*(int*)((char*)p + (off)))
#define GB(off) (*(char*)((char*)p + (off)))
#define GH(off) (*(unsigned short*)((char*)p + (off)))
extern "C" G0043BF50* ConcreteWidgetClassRep_GuiScrollBarWidget_Create(void)
{
    G0043BF50* p;
    {
        AllocGuard guard;
        p = (G0043BF50*)cMemMan_Allocate(0, 0x64, "guiWidget.hh", 0x2A);
    }
    if (p) {
        GuiWidget_ctor(p);
        p->vtable = ((char*)D_004E0F40); GB(0x54) = 0; GW(0x58) = 0; GW(0x5C) = 0; GW(0x60) = 0xA; GB(0x48) = 0; GW(0x4C) = 0; GW(0x50) = 0;
    }
    return p;
}
static inline void merge_flush_GenInfoObject_43BF50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GenInfoObject_43BF50 */

/* merge_units: begin GenInfoObject_43C030 */
#pragma push /* merge_units */
#pragma cplusplus on
struct O_001379A0 { void* vt; char pad[0x4C]; char m[4]; };
extern "C" {
extern "C" void GuiWidget_onInput();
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
#if 0 /* merge_units */
extern "C" void GuiWidget_onAdd();
#endif /* merge_units */

extern "C" void GuiWidget_Load();
extern "C" void GuiBitmapWidget_GetClassName();
extern "C" void GuiBitmapWidget_IsClass();
extern "C" void GuiBitmapWidget_onRender();
extern "C" void GuiBitmapWidget_onRemove();
extern "C" void GuiBitmapWidget_onSleep();
extern "C" void GuiBitmapWidget_onWake();
extern void * const D_004E0FC0[];
void* String_Dtor(void* m, short f);
void* GuiWidget_dtor(void* p, short f);
void operator_delete(void* p);
}
extern "C" O_001379A0* GuiBitmapWidget_dtor(O_001379A0* self, short del)
{
    if (self) {
        self->vt = ((char*)D_004E0FC0);
        if (self->m) String_Dtor(self->m, 0);
        GuiWidget_dtor(self, 0);
        if (del > 0) operator_delete(self);
    }
    return self;
}
void * const D_004E0FC0[24] = { (void*)0x0, (void*)0x0, (void*)GuiBitmapWidget_dtor, (void*)GuiWidget_onAdd, (void*)GuiBitmapWidget_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiBitmapWidget_onWake, (void*)GuiBitmapWidget_onSleep, (void*)GuiWidget_onGainFocus, (void*)GuiWidget_onLoseFocus, (void*)GuiWidget_onInput, (void*)GuiBitmapWidget_onRender, (void*)GuiWidget_onAction, (void*)GuiWidget_onAdvanceTime, (void*)GuiWidget_onMessage, (void*)GuiWidget_Load, (void*)GuiWidget_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiBitmapWidget_GetClassName, (void*)GuiBitmapWidget_IsClass, (void*)0x0 };
static inline void merge_flush_GenInfoObject_43C030(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GenInfoObject_43C030 */
