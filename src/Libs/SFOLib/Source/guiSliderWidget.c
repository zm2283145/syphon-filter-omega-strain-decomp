/*
 * Libs/SFOLib/Source/guiSliderWidget: 12 files, 0043EEC0-0043F990
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0043EEC0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Not inside a known source-file range: after guiMLTextWidget.cc (ends 0x0043E330),
 * before SFOLobby_Mission.cc (starts 0x00442510).
 */

#include "types.h"


char* GuiSliderWidget_GetClassName(void) {
    return "GuiSliderWidget";
}
static inline void merge_flush_func_0043EEC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043EEC0 */

/* merge_units: begin func_0043EED0 */
#pragma push /* merge_units */
extern int strcmp(const char* a, const char* b); /* strcmp */
char D_004C0220[] = "GuiSliderWidget"; /* "GuiSliderWidget" */

/* GuiSliderWidget type check: true when name equals the class name "GuiSliderWidget". */
int GuiSliderWidget_IsClass(void* self, const char* name) {
    return strcmp(D_004C0220, name) == 0;
}
static inline void merge_flush_func_0043EED0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043EED0 */

/* merge_units: begin func_0043EF00 */
#pragma push /* merge_units */
typedef struct W43EF00 { char p[0x48]; int sel; unsigned char vis[4]; int x0[2]; int x1[2]; char p60[4]; int v; int lo; int hi; } W43EF00;
#if 0 /* merge_units */
extern void GuiWidget_SendChildrenMessage(W43EF00* w, int kind, int pos, int z);
#endif /* merge_units */
int GuiWidget_SendChildrenMessage(char*, int, int, int); /* merge_units */
#define GuiWidget_SendChildrenMessage(a0, a1, a2, a3) ((void)GuiWidget_SendChildrenMessage((char *)(a0), (a1), (a2), (a3))) /* merge_units */


#pragma push
static inline float Mul43EF00(float a, float b) { return a * b; }
static inline int Lerp43EF00(int a, int b, float t) { return a + (int)Mul43EF00(t, (float)(b - a)); }
void GuiSliderWidget_SetState(W43EF00* w, int sel)
{
    w->sel = sel;
    if (w->vis[w->sel]) {
        int lo = w->lo;
int x0 = w->x0[w->sel];
        GuiWidget_SendChildrenMessage(w, 10, Lerp43EF00(x0, w->x1[w->sel], (float)(w->v - lo) / (float)(w->hi - lo)), 0);
    }
}
#pragma pop
#undef GuiWidget_SendChildrenMessage /* merge_units */
static inline void merge_flush_func_0043EF00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043EF00 */

/* merge_units: begin func_0043EFA0 */
#pragma push /* merge_units */
typedef struct W43EFA0 { char p[0x48]; int sel; unsigned char vis[4]; int x0[2]; int x1[2]; char p60[4]; int v; int lo; int hi; } W43EFA0;
extern void GuiWidget_SendParentsMessage(void* w, int kind, int v, int z);
#if 0 /* merge_units */
extern void GuiWidget_SendChildrenMessage(W43EFA0* w, int kind, int pos, int z);
#endif /* merge_units */
#define GuiWidget_SendChildrenMessage(a0, a1, a2, a3) ((void)GuiWidget_SendChildrenMessage((char *)(a0), (a1), (a2), (a3))) /* merge_units */




#pragma push
static inline float Mul43EFA0(float a, float b) { return a * b; }
static inline int Lerp43EFA0(int a, int b, float t) { return a + (int)Mul43EFA0(t, (float)(b - a)); }
void GuiSliderWidget_UpdateSlider(W43EFA0* w, int notify)
{
    if (w->vis[w->sel]) {
        int lo = w->lo;
int x0 = w->x0[w->sel];
        GuiWidget_SendChildrenMessage(w, 10, Lerp43EFA0(x0, w->x1[w->sel], (float)(w->v - lo) / (float)(w->hi - lo)), 0);
        if (notify) GuiWidget_SendParentsMessage(w, 0x1D, w->v, 0);
    }
}
#pragma pop
#undef GuiWidget_SendChildrenMessage /* merge_units */
static inline void merge_flush_func_0043EFA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043EFA0 */

/* merge_units: begin func_0043F070 */
#pragma push /* merge_units */
typedef struct W43F070 { char p[0x48]; int sel; unsigned char vis[4]; int x0[2]; int x1[2]; char p60[4]; int v; int lo; int hi; } W43F070;
#if 0 /* merge_units */
extern void GuiWidget_SendChildrenMessage(W43F070* w, int kind, int pos, int z);
#endif /* merge_units */
#define GuiWidget_SendChildrenMessage(a0, a1, a2, a3) ((void)GuiWidget_SendChildrenMessage((char *)(a0), (a1), (a2), (a3))) /* merge_units */




#pragma push
static inline float Mul43F070(float a, float b) { return a * b; }
static inline int Lerp43F070(int a, int b, float t) { return a + (int)Mul43F070(t, (float)(b - a)); }
void GuiSliderWidget_SetValue(W43F070* w, int v)
{
    w->v = v < w->lo ? w->lo : (w->hi < v ? w->hi : v);
    if (w->vis[w->sel]) {
        int lo = w->lo;
int x0 = w->x0[w->sel];
        GuiWidget_SendChildrenMessage(w, 10, Lerp43F070(x0, w->x1[w->sel], (float)(w->v - lo) / (float)(w->hi - lo)), 0);
        GuiWidget_SendParentsMessage(w, 0x1D, w->v, 0);
    }
}
#pragma pop
#undef GuiWidget_SendChildrenMessage /* merge_units */
static inline void merge_flush_func_0043F070(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043F070 */

/* merge_units: begin func_0043F150 */
#pragma push /* merge_units */
typedef struct W43F150 { char p[0x48]; int sel; unsigned char vis[4]; int x0[2]; int x1[2]; unsigned char b60; char p61[3]; int v; int lo; int hi; int f70; } W43F150;
#if 0 /* merge_units */
extern void GuiWidget_SendChildrenMessage(W43F150* w, int kind, int pos, int z);
#endif /* merge_units */
#define GuiWidget_SendChildrenMessage(a0, a1, a2, a3) ((void)GuiWidget_SendChildrenMessage((char *)(a0), (a1), (a2), (a3))) /* merge_units */




#pragma push
static inline float Mul43F150(float a, float b) { return a * b; }
static inline int Lerp43F150(int a, int b, float t) { return a + (int)Mul43F150(t, (float)(b - a)); }
void GuiSliderWidget_SetValues(W43F150* w, unsigned char b, int v, int lo, int hi, int f70)
{
    w->b60 = b;
    w->v = v;
    w->lo = lo;
    w->hi = hi;
    w->f70 = f70;
    if (w->vis[w->sel]) {
        int lo2 = w->lo;
int x0 = w->x0[w->sel];
        GuiWidget_SendChildrenMessage(w, 10, Lerp43F150(x0, w->x1[w->sel], (float)(w->v - lo2) / (float)(w->hi - lo2)), 0);
    }
}
#pragma pop
#undef GuiWidget_SendChildrenMessage /* merge_units */
static inline void merge_flush_func_0043F150(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043F150 */

/* merge_units: begin func_0043F200 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct W43F200 { char p[0x48]; int sel; unsigned char vis[4]; int x0[2]; int x1[2]; unsigned char b60; char p61[3]; int v; int lo; int hi; int f70; } W43F200;
typedef struct Ev43F200 { unsigned short type; unsigned short dev; unsigned short b4; unsigned short action; unsigned short key; } Ev43F200;
extern "C" {
void GuiWidget_SendParentsMessage(void* w, int kind, int v, int z);
#if 0 /* merge_units */
void GuiWidget_SendChildrenMessage(W43F200* w, int kind, int pos, int z);
#endif /* merge_units */
#define GuiWidget_SendChildrenMessage(a0, a1, a2, a3) ((void)GuiWidget_SendChildrenMessage((char *)(a0), (a1), (a2), (a3))) /* merge_units */




}
static inline float Mul43F200(float a, float b) { return a * b; }
static inline int Lerp43F200(int a, int b, float t) { return a + (int)Mul43F200(t, (float)(b - a)); }
static inline void Set43F200(W43F200* w, int v)
{
    w->v = v < w->lo ? w->lo : (w->hi < v ? w->hi : v);
    if (w->vis[w->sel]) {
        int lo = w->lo;
int x0 = w->x0[w->sel];
        GuiWidget_SendChildrenMessage(w, 10, Lerp43F200(x0, w->x1[w->sel], (float)(w->v - lo) / (float)(w->hi - lo)), 0);
        GuiWidget_SendParentsMessage(w, 0x1D, w->v, 0);
    }
}
static inline unsigned char IsBtn43F200(Ev43F200* e)
{
    unsigned char r = 0;
    if (e->type == 1 && e->dev == 0)
        r = 1;
    return r;
}
static inline bool IsKey43F200(Ev43F200* e, unsigned short k)
{
    bool r = 0;
    if (IsBtn43F200(e) && e->key == k)
        r = 1;
    return r;
}
static inline bool Pressed43F200(Ev43F200* e, unsigned short k)
{
    bool r = 0;
    if (IsKey43F200(e, k) && e->action == 0)
        r = 1;
    return r;
}
static inline bool Pressed2_43F200(Ev43F200* e, unsigned short k)
{
    return e->type == 1 && e->dev == 0 && e->key == k && e->action == 0;
}
extern "C" int GuiSliderWidget_onInput(W43F200* w, Ev43F200* e)
{
    if (w->b60 == 1) {
        if (Pressed43F200(e, 0x1000)) {
            Set43F200(w, w->v - w->f70);
            return 1;
        }
        if (Pressed2_43F200(e, 0x4000)) {
            Set43F200(w, w->v + w->f70);
            return 1;
        }
    } else {
        if (Pressed43F200(e, 0x8000)) {
            Set43F200(w, w->v - w->f70);
            return 1;
        }
        if (Pressed2_43F200(e, 0x2000)) {
            Set43F200(w, w->v + w->f70);
            return 1;
        }
    }
    return 0;
}
#undef GuiWidget_SendChildrenMessage /* merge_units */
static inline void merge_flush_func_0043F200(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043F200 */

/* merge_units: begin func_0043F6F0 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on
int GuiWidget_SendChildrenMessage(char * , int, int, int);                 
int GuiWidget_onLoseFocus();                                  

void GuiSliderWidget_onLoseFocus(char * arg0) {
    char * temp_v0;
    int temp_a0;
    int temp_t1;
    int temp_t0;
    float r;

    GuiWidget_onLoseFocus();
    F_(arg0, 0x48, int) = 1;
    temp_a0 = F_(arg0, 0x48, int);
    if (F_((char *)temp_a0 + (int)arg0, 0x4C, unsigned char) != 0) {
        temp_t1 = F_(arg0, 0x68, int);
        temp_v0 = (char *)(temp_a0 * 4) + (int)(arg0);
        temp_t0 = F_(temp_v0, 0x50, int);
        r = (float) (F_(arg0, 0x64, int) - temp_t1) / (float) (F_(arg0, 0x6C, int) - temp_t1);
        GuiWidget_SendChildrenMessage(arg0, 0xA, temp_t0 + (int) (r * (float) (F_(temp_v0, 0x58, int) - temp_t0)), 0);
    }
}
static inline void merge_flush_func_0043F6F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043F6F0 */

/* merge_units: begin func_0043F7A0 */
#pragma push /* merge_units */
#pragma mpwc_relax on
                 
int GuiWidget_onGainFocus();                                  

void GuiSliderWidget_onGainFocus(char * arg0) {
    float r_;
    char * temp_v0;
    int temp_a0;
    int temp_t1;
    int temp_t0;

    GuiWidget_onGainFocus();
    F_(arg0, 0x48, int) = 0;
    temp_a0 = F_(arg0, 0x48, int);
    if (F_((char *)temp_a0 + (int)arg0, 0x4C, unsigned char) != 0) {
        temp_t1 = F_(arg0, 0x68, int);
        temp_v0 = (char *)(temp_a0 * 4) + (int)(arg0);
        temp_t0 = F_(temp_v0, 0x50, int);
        r_ = (float) (F_(arg0, 0x64, int) - temp_t1) / (float) (F_(arg0, 0x6C, int) - temp_t1);
        GuiWidget_SendChildrenMessage(arg0, 0xA, temp_t0 + (int) (r_ * (float) (F_(temp_v0, 0x58, int) - temp_t0)), 0);
    }
}
static inline void merge_flush_func_0043F7A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043F7A0 */

/* merge_units: begin func_0043F850 */
#pragma push /* merge_units */
typedef struct D43F850 { char p[0x10]; int f10; int f14; } D43F850;
typedef struct W43F850 { char p[0x4C]; unsigned char vis[4]; int x0[2]; int x1[2]; } W43F850;
extern void GuiWidget_onAdd(W43F850* w);
extern int GuiWidget_SendMessage(W43F850* w, W43F850* src, int kind, int a, int out);
extern char D_004C01D0[];
extern char D_004C01E0[];
static int D_004976C0[] = { (int)D_004C01D0, (int)D_004C01E0 };
void GuiSliderWidget_onAdd(W43F850* w)
{
    int i;
    D43F850* d[1];
    GuiWidget_onAdd(w);
    for (i = 0; i < 2; i++) {
        d[0] = 0;
        if (GuiWidget_SendMessage(w, w, 4, D_004976C0[i], (int)d) && d[0]) {
            w->vis[i] = 1;
            w->x0[i] = d[0]->f10;
            w->x1[i] = d[0]->f14;
        }
    }
}
static inline void merge_flush_func_0043F850(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043F850 */

/* merge_units: begin guiMLTextWidget_43F910 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Address lies after guiMLTextWidget.cc (ends 0x0043E330); gui widget code.
 */

#include "loose05_types.h"

extern char GuiSliderWidget_vtable[]; /* vtable */
extern GuiWidget* GuiWidget_ctor(void* self);

/* Constructor: base widget, then defaults for this widget type. */
GuiWidget43F910* GuiSliderWidget_ctor_2(GuiWidget43F910* self) {
    GuiWidget_ctor(self);
    self->base.vtable = GuiSliderWidget_vtable;
    self->base.flags |= 0x80;
    self->unk60 = 0;
    self->unk64 = 0;
    self->unk68 = 0;
    self->unk6C = 100;
    self->unk70 = 10;
    self->unk4C = 0;
    self->unk50 = 0;
    self->unk58 = 0;
    self->unk4D = 0;
    self->unk54 = 0;
    self->unk58 = 0;
    self->unk48 = 1;
    return self;
}
static inline void merge_flush_guiMLTextWidget_43F910(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end guiMLTextWidget_43F910 */

/* merge_units: begin guiMLTextWidget_43F990 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_new.h"

/* Factory: allocate and construct. */
extern "C" { char D_004C0200[] = "guiWidget.hh"; }
/* DEFINE_GUARDED_NEW_CTOR written out: the ctor keeps its typed prototype. */
extern "C" {
#if 0 /* merge_units */
struct GuiWidget43F910* GuiSliderWidget_ctor_2(struct GuiWidget43F910* self);
#endif /* merge_units */
#define GuiSliderWidget_ctor_2(a0) ((struct GuiWidget43F910 *)GuiSliderWidget_ctor_2((GuiWidget43F910 *)(a0))) /* merge_units */

}
extern "C" void* ConcreteWidgetClassRep_GuiSliderWidget_Create(void)
{
    void* p;
    {
        AllocGuard guard;
        p = cMemMan_Allocate(0, (0x74), D_004C0200, 0x2A);
    }
    if (p)
        p = GuiSliderWidget_ctor_2((struct GuiWidget43F910*)p);
    return p;
}
#undef GuiSliderWidget_ctor_2 /* merge_units */
static inline void merge_flush_guiMLTextWidget_43F990(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end guiMLTextWidget_43F990 */
