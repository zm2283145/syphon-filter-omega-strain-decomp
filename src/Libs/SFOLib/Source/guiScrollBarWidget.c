/*
 * Libs/SFOLib/Source/guiScrollBarWidget: 16 files, 0043B910-0043BB90
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0043B910 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "types.h"
#include "alloc_guard.h"
extern "C" { extern char D_004BFDB0[]; void cMemMan_Deallocate(int pool, void* p, char* file, int line); }
/* Frees a tree node. */
extern "C" void cAllocator_node_deallocate_nodeP_uint_18(void* tree, void* node)
{
    if (node) {
        AllocGuard guard;
        cMemMan_Deallocate(0, node, D_004BFDB0, 0x64);
    }
}
static inline void merge_flush_func_0043B910(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043B910 */

/* merge_units: begin func_0043B9B0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/* Returns the tree's node allocator. */
void* std_tree_pair_tGenInfoPtr_value_compare_node_alloc(char* self) {
    return self + 4;
}

/* Allocator destroy; nothing to do. */
void cAllocator_pair_tGenInfoPtr_destroy(void) {
}

/* Returns the tree's allocator. */
void* std_tree_pair_tGenInfoPtr_value_compare_alloc(void* self) {
    return self;
}

/* Constructs an empty tree with the given comparator. */
Map* std_tree_pair_tGenInfoPtr_value_compare_ctor(Map* m, unsigned char* cmp) {
    m->count = 0;
    m->head = 0;
    m->cmp = *cmp;
    m->hp = &m->head;
    return m;
}
static inline void merge_flush_func_0043B9B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043B9B0 */

/* merge_units: begin func_0043BA00 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct R1Tree_0043BA00 { int m0; void* m4; } R1Tree_0043BA00;
extern void std_tree_pair_tGenInfoPtr_value_compare_destroy(R1Tree_0043BA00* t, void* n);
extern void operator_delete(void* p);
/* Deleting destructor for the tree: destroys its nodes, optionally frees. */
R1Tree_0043BA00* std_tree_pair_tGenInfoPtr_value_compare_dtor(R1Tree_0043BA00* t, short del)
{
    if (t) {
        if (t->m4)
            std_tree_pair_tGenInfoPtr_value_compare_destroy(t, t->m4);
        if (del > 0)
            operator_delete(t);
    }
    return t;
}
static inline void merge_flush_func_0043BA00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043BA00 */

/* merge_units: begin func_0043BA60 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct R1Tree_0043BA60 { int m0; void* m4; } R1Tree_0043BA60;
typedef struct R1Own_0043BA60 { R1Tree_0043BA60 tree; } R1Own_0043BA60;
#if 0 /* merge_units */
extern void std_tree_pair_tGenInfoPtr_value_compare_dtor(R1Tree_0043BA60* t, short del);
#endif /* merge_units */
#define std_tree_pair_tGenInfoPtr_value_compare_dtor(a0, a1) ((void)std_tree_pair_tGenInfoPtr_value_compare_dtor((void *)(a0), (a1))) /* merge_units */



/* Deleting destructor for the tGenInfo to bool map. */
R1Own_0043BA60* cAssocArray_tGenInfoPtr_bool_dtor(R1Own_0043BA60* o, short del)
{
    if (o) {
        R1Tree_0043BA60* t = &o->tree;
        if (t)
            std_tree_pair_tGenInfoPtr_value_compare_dtor(t, -1);
        if (del > 0)
            operator_delete(o);
    }
    return o;
}
#undef std_tree_pair_tGenInfoPtr_value_compare_dtor /* merge_units */
static inline void merge_flush_func_0043BA60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043BA60 */

/* merge_units: begin func_0043BAC0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "base_dtor_chain.h"

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(cLList_tGenInfoPtr_dtor, cLList_voidPtr_dtor)
static inline void merge_flush_func_0043BAC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043BAC0 */

/* merge_units: begin func_0043BB20 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "vtable_base_dtor.h"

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
extern "C" void GuiWidget_onRender();
extern "C" void GuiWidget_onSleep();
extern "C" void GuiWidget_onMessage();
extern "C" void GuiWidget_onDeactivate();
extern "C" void GuiWidget_onActivate();
extern "C" void GuiWidget_onRemove();
extern "C" void GuiWidget_Load();
#if 0 /* merge_units */
extern "C" void GuiScrollBarWidget_GetClassName();
#endif /* merge_units */
char* GuiScrollBarWidget_GetClassName(void); /* merge_units */
#define GuiScrollBarWidget_GetClassName() ((void)GuiScrollBarWidget_GetClassName()) /* merge_units */


#if 0 /* merge_units */
extern "C" void GuiScrollBarWidget_IsClass();
#endif /* merge_units */
int GuiScrollBarWidget_IsClass(void* a0, const char* s); /* merge_units */
#define GuiScrollBarWidget_IsClass(a0, a1) ((void)GuiScrollBarWidget_IsClass((void *)(a0), (const char *)(a1))) /* merge_units */

#if 0 /* merge_units */
extern "C" void GuiScrollBarWidget_onWake();
#endif /* merge_units */
void GuiScrollBarWidget_onWake(char* arg0); /* merge_units */
#define GuiScrollBarWidget_onWake(a0) (GuiScrollBarWidget_onWake((char *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern "C" void GuiScrollBarWidget_onAdd();
#endif /* merge_units */
struct W43BE70; /* merge_units */
void GuiScrollBarWidget_onAdd(W43BE70* w); /* merge_units */
#define GuiScrollBarWidget_onAdd(a0) (GuiScrollBarWidget_onAdd((W43BE70 *)(a0))) /* merge_units */

extern void * const GuiScrollBarWidget_vtable[];
void* GuiWidget_dtor(void* self, short deleteFlag);
}
/* Deleting destructor for GuiScrollBarWidget: runs the widget destructor, optionally frees. */
extern "C" VtableObject* GuiScrollBarWidget_dtor(VtableObject* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)GuiScrollBarWidget_vtable);
        GuiWidget_dtor(self, 0);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const GuiScrollBarWidget_vtable[24] = { (void*)0x0, (void*)0x0, (void*)GuiScrollBarWidget_dtor, (void*)GuiScrollBarWidget_onAdd, (void*)GuiWidget_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiScrollBarWidget_onWake, (void*)GuiWidget_onSleep, (void*)GuiWidget_onGainFocus, (void*)GuiWidget_onLoseFocus, (void*)GuiWidget_onInput, (void*)GuiWidget_onRender, (void*)GuiWidget_onAction, (void*)GuiWidget_onAdvanceTime, (void*)GuiWidget_onMessage, (void*)GuiWidget_Load, (void*)GuiWidget_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiScrollBarWidget_GetClassName, (void*)GuiScrollBarWidget_IsClass, (void*)0x0 };
#undef GuiScrollBarWidget_GetClassName /* merge_units */
#undef GuiScrollBarWidget_IsClass /* merge_units */
#undef GuiScrollBarWidget_onWake /* merge_units */
#undef GuiScrollBarWidget_onAdd /* merge_units */
static inline void merge_flush_func_0043BB20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043BB20 */

/* merge_units: begin GenInfoObject_43BB80 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/*
 * Not inside a known source-file range: after GenInfoObject.cc (ends 0x0043BA00),
 * before guiMLTextWidget.cc (starts 0x0043DB80).
 */



char* GuiScrollBarWidget_GetClassName(void) {
    return "GuiScrollBarWidget";
}
static inline void merge_flush_GenInfoObject_43BB80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GenInfoObject_43BB80 */

/* merge_units: begin func_0043BB90 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
extern int strcmp(const char*, const char*);
/* Returns whether the string equals the table name. */
int GuiScrollBarWidget_IsClass(void* a0, const char* s) { return strcmp("GuiScrollBarWidget", s) == 0; }
static inline void merge_flush_func_0043BB90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043BB90 */

/* merge_units: begin func_0043BBC0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct W43BBC0 { char p[0x48]; unsigned char vis; char p49[3]; int x0; int x1; char p54[4]; int v; int lo; int hi; } W43BBC0;
#if 0 /* merge_units */
extern void GuiWidget_SendChildrenMessage(W43BBC0* w, int kind, int pos, int z);
#endif /* merge_units */
int GuiWidget_SendChildrenMessage(char*, int, int, int); /* merge_units */
#define GuiWidget_SendChildrenMessage(a0, a1, a2, a3) ((void)GuiWidget_SendChildrenMessage((char *)(a0), (a1), (a2), (a3))) /* merge_units */


#pragma push
/* Multiplies two floats. */
static inline float Mul43BBC0(float a, float b) { return a * b; }
/* Linearly interpolates between two ints. */
static inline int Lerp43BBC0(int a, int b, float t) { return a + (int)Mul43BBC0(t, (float)(b - a)); }
/* Clamps and sets the value, then moves the thumb to match. */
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
#pragma dont_reuse_strings on /* merge_units */
typedef struct W43BC70 { char p[0x48]; unsigned char vis; char p49[3]; int x0; int x1; unsigned char b54; char p55[3]; int v; int lo; int hi; } W43BC70;
#if 0 /* merge_units */
extern void GuiWidget_SendChildrenMessage(W43BC70* w, int kind, int pos, int z);
#endif /* merge_units */
#define GuiWidget_SendChildrenMessage(a0, a1, a2, a3) ((void)GuiWidget_SendChildrenMessage((char *)(a0), (a1), (a2), (a3))) /* merge_units */



#pragma push
/* Multiplies two floats. */
static inline float Mul43BC70(float a, float b) { return a * b; }
/* Linearly interpolates between two ints. */
static inline int Lerp43BC70(int a, int b, float t) { return a + (int)Mul43BC70(t, (float)(b - a)); }
/* Sets the visibility, value and range, then moves the thumb to match. */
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
#pragma dont_reuse_strings on /* merge_units */
typedef struct W43BD50 { char p[0x48]; unsigned char vis; char p49[3]; int x0; int x1; char p54[4]; int v; int lo; int hi; } W43BD50;
#if 0 /* merge_units */
extern void GuiWidget_SendChildrenMessage(W43BD50* w, int kind, int pos, int z);
#endif /* merge_units */
#define GuiWidget_SendChildrenMessage(a0, a1, a2, a3) ((void)GuiWidget_SendChildrenMessage((char *)(a0), (a1), (a2), (a3))) /* merge_units */



#pragma push
/* Multiplies two floats. */
static inline float Mul43BD50(float a, float b) { return a * b; }
/* Linearly interpolates between two ints. */
static inline int Lerp43BD50(int a, int b, float t) { return a + (int)Mul43BD50(t, (float)(b - a)); }
/* Moves the thumb to match the current value, horizontally or vertically. */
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
#pragma dont_reuse_strings on /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on
int GuiWidget_SendChildrenMessage(char * , int, int, int);                 
int GuiWidget_onWake();                                  

/* Wakes the widget and positions its thumb. */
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
#pragma dont_reuse_strings on /* merge_units */
typedef struct D43BE70 { char p[0x10]; int f10; int f14; } D43BE70;
typedef struct W43BE70 { char p[0x48]; unsigned char b48; char p49[3]; int f4C; int f50; } W43BE70;
extern void GuiWidget_onAdd(W43BE70* w);
extern int GuiWidget_SendMessage(W43BE70* w, W43BE70* src, int kind, int a, int out);
extern char D_004BFFA8[];
static int D_004976A0 = (int)D_004BFFA8;
/* Adds the widget and sends it its initial message. */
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
#pragma dont_reuse_strings on /* merge_units */
/*
 * Address lies after GenInfoObject.cc (ends 0x0043BA00); gui widget code.
 */

#include "loose05_types.h"

extern void GuiWidget_ctor(void* self);

/* Constructor: base widget plus zeroed fields. */
GuiWidget43BEF0* GuiScrollBarWidget_ctor(GuiWidget43BEF0* self) {
    GuiWidget_ctor(self);
    self->base.vtable = ((char*)GuiScrollBarWidget_vtable);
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
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
extern "C" {
void* cMemMan_Allocate(int pool, int size, char* file, int line);
void GuiWidget_ctor(void* self);

}
struct G0043BF50 { void* vtable; };
#define GW(off) (*(int*)((char*)p + (off)))
#define GB(off) (*(char*)((char*)p + (off)))
#define GH(off) (*(unsigned short*)((char*)p + (off)))
/* Widget factory for GuiScrollBarWidget. */
extern "C" G0043BF50* ConcreteWidgetClassRep_GuiScrollBarWidget_Create(void)
{
    G0043BF50* p;
    {
        AllocGuard guard;
        p = (G0043BF50*)cMemMan_Allocate(0, 0x64, "guiWidget.hh", 0x2A);
    }
    if (p) {
        GuiWidget_ctor(p);
        p->vtable = ((char*)GuiScrollBarWidget_vtable); GB(0x54) = 0; GW(0x58) = 0; GW(0x5C) = 0; GW(0x60) = 0xA; GB(0x48) = 0; GW(0x4C) = 0; GW(0x50) = 0;
    }
    return p;
}
static inline void merge_flush_GenInfoObject_43BF50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GenInfoObject_43BF50 */

/* merge_units: begin GenInfoObject_43C030 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
struct O_001379A0 { void* vt; char pad[0x4C]; char m[4]; };
extern "C" {
#if 0 /* merge_units */
extern "C" void GuiWidget_onAdd();
#endif /* merge_units */
#define GuiWidget_onAdd(a0) (GuiWidget_onAdd((W43BE70 *)(a0))) /* merge_units */

extern "C" void GuiBitmapWidget_GetClassName();
extern "C" void GuiBitmapWidget_IsClass();
extern "C" void GuiBitmapWidget_onRender();
extern "C" void GuiBitmapWidget_onRemove();
extern "C" void GuiBitmapWidget_onSleep();
extern "C" void GuiBitmapWidget_onWake();
extern void * const GuiBitmapWidget_vtable[];
void* String_Dtor(void* m, short f);
#if 0 /* merge_units */
void* GuiWidget_dtor(void* p, short f);
#endif /* merge_units */
#define GuiWidget_dtor(a0, a1) (GuiWidget_dtor((a0), (a1))) /* merge_units */

void operator_delete(void* p);
}
/* Deleting destructor for GuiBitmapWidget: frees its name, runs the widget destructor, optionally frees. */
extern "C" O_001379A0* GuiBitmapWidget_dtor(O_001379A0* self, short del)
{
    if (self) {
        self->vt = ((char*)GuiBitmapWidget_vtable);
        if (self->m) String_Dtor(self->m, 0);
        GuiWidget_dtor(self, 0);
        if (del > 0) operator_delete(self);
    }
    return self;
}
void * const GuiBitmapWidget_vtable[24] = { (void*)0x0, (void*)0x0, (void*)GuiBitmapWidget_dtor, (void*)GuiWidget_onAdd, (void*)GuiBitmapWidget_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiBitmapWidget_onWake, (void*)GuiBitmapWidget_onSleep, (void*)GuiWidget_onGainFocus, (void*)GuiWidget_onLoseFocus, (void*)GuiWidget_onInput, (void*)GuiBitmapWidget_onRender, (void*)GuiWidget_onAction, (void*)GuiWidget_onAdvanceTime, (void*)GuiWidget_onMessage, (void*)GuiWidget_Load, (void*)GuiWidget_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiBitmapWidget_GetClassName, (void*)GuiBitmapWidget_IsClass, (void*)0x0 };
#undef GuiWidget_onAdd /* merge_units */
#undef GuiWidget_dtor /* merge_units */
static inline void merge_flush_GenInfoObject_43C030(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GenInfoObject_43C030 */
