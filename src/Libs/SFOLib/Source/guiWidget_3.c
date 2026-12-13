/*
 * Libs/SFOLib/Source/guiWidget: 14 files, 0041E560-0041F210
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0041E560 */
#pragma push /* merge_units */
#pragma opt_rebuildconditionals off
#pragma cplusplus on

#include "types.h"

struct V4 {
    float x, y, z, w;
    V4() {}
    V4(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    V4(const V4& s) { __int128* pd = (__int128*)this; const __int128* ps = (const __int128*)&s; *pd = *ps; }
    V4& operator=(const V4& s) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(this), "r"(&s) : "memory"); void* xx = this; /* dead on purpose: retail keeps this addiu */ return *this; }
} __attribute__((aligned(16)));
typedef struct Mtx { __int128 r[4]; } Mtx;
typedef struct Slot { V4 color; char pad10[0x105 - 0x10]; char b105; char b106; char pad107[0x110 - 0x107]; } Slot;
typedef struct Ent { char pad[0x28]; char* pos; char* c2C; char* c30; char* c34; } Ent;
typedef struct Render {
    char pad0[0xA80];
    Mtx mtx[0x14];
} Render;
typedef struct Widget { char pad[0x34]; float x, y, w, h; } Widget;

extern "C" {
extern char g_Video[];
extern long long D_005381F8;
extern int D_00538C60;
extern int D_00538C64;
extern char D_00538C68;
extern float D_00539170[4];
extern int D_00539210;
extern int D_00539224;
extern int D_00539228;
extern int D_00539238;
extern int D_0053923C;
extern int g_DrawMode;
void XLib_NewStrip(char* r);
void XLib_NextBatchVert(char* r);
void cVector_opAssign(void* d, V4* s);
int* tIRGBA_opAssign_tRGBAR(void* out, V4* in);
void XLib_DrawLines(char* r);
}

#define SlotAt(i) ((Slot*)(g_Video + 0x1F0 + (i) * 0x110))
#define EntAt(i) ((Ent*)(g_Video + 0xFB0 + (i) * 0x38))
static inline Mtx* MtxAt(int i) { return &((Render*)g_Video)->mtx[i]; }
static inline void GQR(void* d, void* s) { __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
static inline void UM(void* p) { int t; __asm__ volatile("sqc2 $vf0, 0x30(%1); qmfc2.ni %0, $vf0; pcpyud %0, %0, $zero; sq %0, 0x10(%1); pexcw %0, %0; sq %0, 0x20(%1); pcpyud %0, %0, $zero; sq %0, 0x0(%1)" : "=&r"(t) : "r"(p) : "memory"); }

static inline V4 Pt(float x, float y) { return V4(x, y, 1.0f, 0.0f); }

static inline void Vertex(V4* p, V4* c) {
    Ent* e;
    XLib_NextBatchVert(g_Video);
    e = EntAt(D_00539210);
    cVector_opAssign(e->pos + (D_00539224 - 1) * 16, p);
    tIRGBA_opAssign_tRGBAR(e->c30 + (D_00539224 - 1) * 16, c);
    D_005381F8 = 0x200000000LL;
}

extern "C" void GuiWidget_RenderFrame(Widget* self, V4* colorp)
{
    V4 color = *colorp;
    int save = g_DrawMode;
    { int i = D_00538C64; GQR(MtxAt(i + 1), MtxAt(i)); }
    D_00538C64++;
    UM(MtxAt(D_00538C64));
    g_DrawMode = 0;
    V4 p[4];
    {
        int i;
        Slot* s;
        float* v;
        v = D_00539170;
        i = D_00538C60;
        D_00538C68 = 1;
        s = SlotAt(i);
        s->color.x = v[0];
        s->color.y = v[1];
        s->color.z = v[2];
        s->color.w = v[3];
        s->b105 = 1;
        s->b106 = 1;
    }
    {
        p[0] = Pt(self->x, self->y);
        p[1] = Pt(self->x + self->w, self->y);
        p[2] = Pt(self->x + self->w, self->y - self->h);
        p[3] = Pt(self->x, self->y - self->h);
        { unsigned char t; if (g_DrawMode & 1) t = 3; else t = 2; D_00539238 = t; }
        { int m; if (g_DrawMode & 1) m = 0x41; else m = 0x62; D_0053923C = m; }
        D_00539228 = 0;
        {
            int m = D_0053923C;
            Ent* e;
            D_0053923C = m & ~1;
            e = EntAt(D_00539210);
            e->pos += D_00539224 * 16;
            e->c2C += D_00539224 * 16;
            e->c30 += D_00539224 * 16;
            e->c34 += D_00539224 * 16;
            XLib_NewStrip(g_Video);
            D_00539224 = 0;
        }
        Vertex(&p[0], &color);
        Vertex(&p[1], &color);
        Vertex(&p[2], &color);
        Vertex(&p[3], &color);
        Vertex(&p[0], &color);
        XLib_DrawLines(g_Video);
    }
    g_DrawMode = save;
    D_00538C68 = 1;
    D_00538C64--;
}
static inline void merge_flush_func_0041E560(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0041E560 */

/* merge_units: begin Quad_opAssign_41EB70 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


Quad* Quad_opAssign_41EB70(Quad* d, Quad* s) {
    d->a = s->a;
    d->b = s->b;
    d->c = s->c;
    d->d = s->d;
    return d;
}
static inline void merge_flush_Quad_opAssign_41EB70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end Quad_opAssign_41EB70 */

/* merge_units: begin func_0041EBA0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vslot_pad.h"
struct W41EBA0;
struct H41EBA0 { VPAD8(a) VPAD4(b) VPAD1(c) virtual void OnEvent(W41EBA0* w, int kind, int x, int y); };
struct W41EBA0 { char pad[0x34]; float x; float y; char p3C[8]; H41EBA0* handler; };
extern "C" void GuiWidget_SetPosition(W41EBA0* w, float x, float y)
{
    w->x = x;
    w->y = y;
    if (w) w->handler->OnEvent(w, 0x12, (int)x, (int)y);
}
static inline void merge_flush_func_0041EBA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0041EBA0 */

/* merge_units: begin func_0041EBF0 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "gui_traversal_types.h"

extern "C" {
void std_list_deleter_voidPtr_begin_void(ChildIterator* result, ChildList* list);

void std_list_GuiWidgetPtr_generic_iterator_ctor(ChildIterator* result, const ChildIterator* source);

void std_list_GuiWidgetPtr_end(ChildIterator* result, ChildList* list);

void cLListIterator_GuiWidgetPtr_ctor_listR(ChildIterator* result, const ChildIterator* source);

void GuiWidget_CheckSleepStatus(TraversalWidget* self);
}

static inline unsigned char notify(TraversalWidget* receiver, TraversalWidget* sender,
                                  int message)
{
    if (receiver)
        return receiver->handler->on_message(sender, message, 0, 0);
    return 0;
}

/* Propagate the requested state to children, then check for completion. */
extern "C" void GuiWidget_onSleep(TraversalWidget* self)
{
    ChildIterator end;
    ChildIterator begin;
    ChildIterator rawBegin;
    ChildIterator rawEnd;
    if (self->flags & 8) {
        self->flags |= 0x10;
        int requested = (notify(self, self, 15) != 0) ^ 1;
        if (requested)
            self->flags |= 8;
        else
            self->flags &= ~8;
        std_list_deleter_voidPtr_begin_void(&rawBegin, &self->children);
        std_list_GuiWidgetPtr_generic_iterator_ctor(&begin, &rawBegin);
        ChildNode* node = begin.node;
        std_list_GuiWidgetPtr_end(&rawEnd, &self->children);
        cLListIterator_GuiWidgetPtr_ctor_listR(&end, &rawEnd);
        while (node != end.node) {
            node->widget->handler->propagate_state();
            node = node->next;
            std_list_GuiWidgetPtr_end(&rawEnd, &self->children);
            cLListIterator_GuiWidgetPtr_ctor_listR(&end, &rawEnd);
        }
        GuiWidget_CheckSleepStatus(self);
    }
}
static inline void merge_flush_func_0041EBF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0041EBF0 */

/* merge_units: begin func_0041ED20 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma opt_lifetimes off
#pragma opt_propagation off

extern "C" {
}

/* Once every child accepts the completion message, clear pending and notify the parent. */
extern "C" void GuiWidget_CheckSleepStatus(TraversalWidget* self)
{
    ChildIterator end;
    ChildIterator begin;
    ChildIterator rawBegin;
    ChildIterator rawEnd;
    if ((self->flags & 0x10) && !(self->flags & 8)) {
        std_list_deleter_voidPtr_begin_void(&rawBegin, &self->children);
        std_list_GuiWidgetPtr_generic_iterator_ctor(&begin, &rawBegin);
        ChildNode* node = begin.node;
        std_list_GuiWidgetPtr_end(&rawEnd, &self->children);
        cLListIterator_GuiWidgetPtr_ctor_listR(&end, &rawEnd);
        ChildNode* e = end.node;
        if (node != e) do {
            if (!notify(node->widget, self, 15)) return;
            node = node->next;
            std_list_GuiWidgetPtr_end(&rawEnd, &self->children);
            cLListIterator_GuiWidgetPtr_ctor_listR(&end, &rawEnd);
            e = end.node;
        } while (node != e);
        self->flags &= ~0x10;
        notify(self->parent, self, 3);
    }
}
static inline void merge_flush_func_0041ED20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0041ED20 */

/* merge_units: begin func_0041EE50 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" {
void* Gui_Manager(void);
void GuiManager_CloseGui(void* manager, TraversalWidget* widget);
}

/* Clear pending and requested state throughout the live child hierarchy. */
extern "C" void GuiWidget_ClearSleepStatus(TraversalWidget* self)
{
    ChildIterator end;
    ChildIterator begin;
    ChildIterator rawBegin;
    ChildIterator rawEnd;
    self->flags &= ~0x10;
    self->flags &= ~8;
    std_list_deleter_voidPtr_begin_void(&rawBegin, &self->children);
    std_list_GuiWidgetPtr_generic_iterator_ctor(&begin, &rawBegin);
    ChildNode* node = begin.node;
    std_list_GuiWidgetPtr_end(&rawEnd, &self->children);
    cLListIterator_GuiWidgetPtr_ctor_listR(&end, &rawEnd);
    while (node != end.node) {
        GuiWidget_ClearSleepStatus(node->widget);
        node = node->next;
        std_list_GuiWidgetPtr_end(&rawEnd, &self->children);
        cLListIterator_GuiWidgetPtr_ctor_listR(&end, &rawEnd);
    }
}

/* Handle state completion and flagged removal requests; reject other messages. */
extern "C" int GuiWidget_onMessage(TraversalWidget* self, TraversalWidget* sender, int message)
{
    switch ((unsigned short)message) {
    case 15:
        self->flags &= ~8;
        return 1;
    case 25:
        if (self->flags & 0x20) {
            GuiManager_CloseGui(Gui_Manager(), self);
            return 1;
        }
        break;
    }
    return 0;
}

/* Request state on every child only when the parent was not already requested. */
extern "C" void GuiWidget_onWake(TraversalWidget* self)
{
    ChildIterator end;
    ChildIterator begin;
    ChildIterator rawBegin;
    ChildIterator rawEnd;
    if (!(self->flags & 8)) {
        self->flags |= 8;
        std_list_deleter_voidPtr_begin_void(&rawBegin, &self->children);
        std_list_GuiWidgetPtr_generic_iterator_ctor(&begin, &rawBegin);
        ChildNode* node = begin.node;
        std_list_GuiWidgetPtr_end(&rawEnd, &self->children);
        cLListIterator_GuiWidgetPtr_ctor_listR(&end, &rawEnd);
        while (node != end.node) {
            node->widget->handler->request_state();
            node = node->next;
            std_list_GuiWidgetPtr_end(&rawEnd, &self->children);
            cLListIterator_GuiWidgetPtr_ctor_listR(&end, &rawEnd);
        }
    }
}
static inline void merge_flush_func_0041EE50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0041EE50 */

/* merge_units: begin func_0041F070 */
#pragma push /* merge_units */
#include "loose04_types.h"

/* Clears GuiWidget flag bit 2. */
void GuiWidget_onDeactivate(GuiWidget* self) {
    unsigned int flags;

    flags = self->flags; /* zero-extended load keeps the match */
    self->flags = flags & 65531;
}

/* Sets GuiWidget flag bit 2. */
void GuiWidget_onActivate(GuiWidget* self) {
    unsigned int flags;

    flags = self->flags;
    self->flags = flags | 4;
}
static inline void merge_flush_func_0041F070(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0041F070 */

/* merge_units: begin func_0041F090 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" {
}

/* Clear the registration flag and notify every child in live list order. */
extern "C" void GuiWidget_onRemove(TraversalWidget* self)
{
    ChildIterator end;
    ChildIterator begin;
    ChildIterator rawBegin;
    ChildIterator rawEnd;
    self->flags &= ~1;
    std_list_deleter_voidPtr_begin_void(&rawBegin, &self->children);
    std_list_GuiWidgetPtr_generic_iterator_ctor(&begin, &rawBegin);
    ChildNode* node = begin.node;
    std_list_GuiWidgetPtr_end(&rawEnd, &self->children);
    cLListIterator_GuiWidgetPtr_ctor_listR(&end, &rawEnd);
    while (node != end.node) {
        node->widget->handler->on_unregistered();
        node = node->next;
        std_list_GuiWidgetPtr_end(&rawEnd, &self->children);
        cLListIterator_GuiWidgetPtr_ctor_listR(&end, &rawEnd);
    }
}
static inline void merge_flush_func_0041F090(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0041F090 */

/* merge_units: begin guiWidget_41F150 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

struct Child {
    virtual void v00();
    virtual void MethodC(); /* +0xC */
};

typedef struct ListNode {
    struct ListNode* prev;  /* +0x00 */
    struct ListNode* next;  /* +0x04 */
    struct Widget_dget_41F150* data;    /* +0x08 */
} ListNode;
typedef struct ListIter { ListNode* node; } ListIter;
typedef struct NodeList { int unk0; } NodeList;
typedef struct Widget_dget_41F150 {
    char pad[0x14];
    unsigned short flags;   /* +0x14 */
    char pad16[0x28 - 0x16];
    NodeList children;          /* +0x28 */
    char pad2C[0x44 - 0x2C];
    Child* child;           /* +0x44 */
} Widget_dget_41F150;
#if 0 /* merge_units */
extern "C" void std_list_deleter_voidPtr_begin_void(ListIter* out, NodeList* list);  /* list.begin() */
#endif /* merge_units */
namespace mu_guiWidget_41F150 { extern "C" void std_list_deleter_voidPtr_begin_void(ListIter* out, NodeList* list);  /* list.begin() */; } /* merge_units */
#define std_list_deleter_voidPtr_begin_void mu_guiWidget_41F150::std_list_deleter_voidPtr_begin_void /* merge_units */


#if 0 /* merge_units */
extern "C" void std_list_GuiWidgetPtr_generic_iterator_ctor(ListIter* out, ListIter* in);    /* iterator -> const_iterator */
#endif /* merge_units */
namespace mu_guiWidget_41F150 { extern "C" void std_list_GuiWidgetPtr_generic_iterator_ctor(ListIter* out, ListIter* in);    /* iterator -> const_iterator */; } /* merge_units */
#define std_list_GuiWidgetPtr_generic_iterator_ctor mu_guiWidget_41F150::std_list_GuiWidgetPtr_generic_iterator_ctor /* merge_units */


#if 0 /* merge_units */
extern "C" void std_list_GuiWidgetPtr_end(ListIter* out, NodeList* list);  /* list.end() */
#endif /* merge_units */
namespace mu_guiWidget_41F150 { extern "C" void std_list_GuiWidgetPtr_end(ListIter* out, NodeList* list);  /* list.end() */; } /* merge_units */
#define std_list_GuiWidgetPtr_end mu_guiWidget_41F150::std_list_GuiWidgetPtr_end /* merge_units */


#if 0 /* merge_units */
extern "C" void cLListIterator_GuiWidgetPtr_ctor_listR(ListIter* out, ListIter* in);    /* iterator -> const_iterator */
#endif /* merge_units */
namespace mu_guiWidget_41F150 { extern "C" void cLListIterator_GuiWidgetPtr_ctor_listR(ListIter* out, ListIter* in);    /* iterator -> const_iterator */; } /* merge_units */
#define cLListIterator_GuiWidgetPtr_ctor_listR mu_guiWidget_41F150::cLListIterator_GuiWidgetPtr_ctor_listR /* merge_units */



/* Sets flag 0x1 and notifies every child widget in the +0x28 list (child +0x44, virtual +0xC). */
extern "C" void GuiWidget_onAdd(Widget_dget_41F150* self)
{
    ListIter last;
    ListIter it;
    ListIter beginIt;
    ListIter endIt;
    ListNode* node;
    self->flags |= 1;
    std_list_deleter_voidPtr_begin_void(&beginIt, &self->children);
    std_list_GuiWidgetPtr_generic_iterator_ctor(&it, &beginIt);
    node = it.node;
    std_list_GuiWidgetPtr_end(&endIt, &self->children);
    cLListIterator_GuiWidgetPtr_ctor_listR(&last, &endIt);
    if (node != last.node) {
    do {
    node->data->child->MethodC();
    node = node->next;
    std_list_GuiWidgetPtr_end(&endIt, &self->children);
    cLListIterator_GuiWidgetPtr_ctor_listR(&last, &endIt);
    } while (node != last.node);
    }
}
#undef std_list_deleter_voidPtr_begin_void /* merge_units */
#undef std_list_GuiWidgetPtr_generic_iterator_ctor /* merge_units */
#undef std_list_GuiWidgetPtr_end /* merge_units */
#undef cLListIterator_GuiWidgetPtr_ctor_listR /* merge_units */
static inline void merge_flush_guiWidget_41F150(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end guiWidget_41F150 */

/* merge_units: begin guiWidget_41F210 */
#pragma push /* merge_units */
#include "region.h"

#pragma cplusplus on

#include "guiTextWidget_types.h"

extern "C" {
GuiStreamString* std_basic_string_char_char_traits_char_ctor_charP(GuiStreamString* result, const char* text);
void std_basic_string_char_char_traits_char_assign_basicstringR(GuiStreamString* destination, const GuiStreamString* source);
void* String_Dtor(void* string, short flags);
}

static inline const char* read_string(char** cursor)
{
    const char* start = *cursor;
    while (*(*cursor)++)
        ;
    return start;
}

static inline void read_flag(GuiWidgetStreamRecord* self, char** cursor, unsigned short mask)
{
    unsigned short enabled = *(unsigned short*)*cursor;
    *cursor += 2;
    if (enabled)
        self->flags |= mask;
    else
        self->flags &= ~mask;
}

/* Load the widget name, four aligned coordinates and two flag words. */
extern "C" int GuiWidget_Load(GuiWidgetStreamRecord* self, char** cursor)
{
    GuiStreamString name;
    std_basic_string_char_char_traits_char_ctor_charP(&name, read_string(cursor));
    std_basic_string_char_char_traits_char_assign_basicstringR(&self->name, &name);
    String_Dtor(&name, 0);
    *cursor = (char*)(((unsigned int)*cursor + 3) & ~3u);
    self->first = *(float*)*cursor;
    *cursor += 4;
    self->second = *(float*)*cursor;
    *cursor += 4;
    self->third = *(float*)*cursor;
    *cursor += 4;
    self->fourth = *(float*)*cursor;
    *cursor += 4;
    read_flag(self, cursor, 2);
    read_flag(self, cursor, 4);
    return 1;
}
static inline void merge_flush_guiWidget_41F210(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end guiWidget_41F210 */

/* merge_units: begin func_0041F370 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"

struct GuiOwnedObject {
    virtual ~GuiOwnedObject();
};

extern "C" {
extern char D_004E0B40[];
extern char D_004E09B0[];
extern int D_00572130;
#if 0 /* merge_units */
ChildIterator std_list_deleter_voidPtr_begin_void(ChildList* list);
#endif /* merge_units */
namespace mu_func_0041F370 { extern "C" ChildIterator std_list_deleter_voidPtr_begin_void(ChildList* list); } /* merge_units */
#define std_list_deleter_voidPtr_begin_void mu_func_0041F370::std_list_deleter_voidPtr_begin_void /* merge_units */

#if 0 /* merge_units */
void std_list_GuiWidgetPtr_generic_iterator_ctor(ChildIterator* result, const ChildIterator& source);
#endif /* merge_units */
namespace mu_func_0041F370 { extern "C" void std_list_GuiWidgetPtr_generic_iterator_ctor(ChildIterator* result, const ChildIterator& source); } /* merge_units */
#define std_list_GuiWidgetPtr_generic_iterator_ctor mu_func_0041F370::std_list_GuiWidgetPtr_generic_iterator_ctor /* merge_units */

#if 0 /* merge_units */
ChildIterator std_list_GuiWidgetPtr_end(ChildList* list);
#endif /* merge_units */
namespace mu_func_0041F370 { extern "C" ChildIterator std_list_GuiWidgetPtr_end(ChildList* list); } /* merge_units */
#define std_list_GuiWidgetPtr_end mu_func_0041F370::std_list_GuiWidgetPtr_end /* merge_units */

#if 0 /* merge_units */
void cLListIterator_GuiWidgetPtr_ctor_listR(ChildIterator* result, const ChildIterator& source);
#endif /* merge_units */
namespace mu_func_0041F370 { extern "C" void cLListIterator_GuiWidgetPtr_ctor_listR(ChildIterator* result, const ChildIterator& source); } /* merge_units */
#define cLListIterator_GuiWidgetPtr_ctor_listR mu_func_0041F370::cLListIterator_GuiWidgetPtr_ctor_listR /* merge_units */

void* cLList_GuiWidgetPtr_dtor(void* list, short flags);

void cMemMan_Deallocate(int pool, void* allocation, char* file, int line);
void operator_delete(void* allocation);
}

static inline void destroy_owned(GuiOwnedObject* object, int line)
{
    object->~GuiOwnedObject();
    cMemMan_Deallocate(0, object, "guiWidget.cc", line);
}

static inline bool has_child(ChildNode* node, ChildList* list, ChildIterator* end)
{
    cLListIterator_GuiWidgetPtr_ctor_listR(end, std_list_GuiWidgetPtr_end(list));
    return node != end->node;
}

static inline void destroy_children(ChildList* list)
{
    if (list)
        cLList_GuiWidgetPtr_dtor(list, 0);
}

static inline void destroy_name(void* name)
{
    if (name)
        String_Dtor(name, 0);
}

static inline void destroy_base(TraversalWidget* self)
{
    if (self) {
        *(void**)self = D_004E09B0;
        D_00572130--;
    }
}

/* Destroy owned children and a separate handler under the allocator guard. */
extern "C" TraversalWidget* GuiWidget_dtor(TraversalWidget* self, short deleteFlag)
{
    if (self) {
        ChildIterator end;
        ChildIterator begin;
        GuiOwnedObject* child;
        ChildNode* node;
        *(void**)self = D_004E0B40;
        std_list_GuiWidgetPtr_generic_iterator_ctor(&begin, std_list_deleter_voidPtr_begin_void(&self->children));
        node = begin.node;
        while (has_child(node, &self->children, &end)) {
            child = (GuiOwnedObject*)node->widget;
            {
                AllocGuard guard;
                destroy_owned(child, REGION_KSEL(0x58, 0x7D));
            }
            node = node->next;
        }
        GuiOwnedObject* handler = (GuiOwnedObject*)self->handler;
        if (handler != (GuiOwnedObject*)self) {
            AllocGuard guard;
            destroy_owned(handler, REGION_KSEL(0x5C, 0x81));
        }
        destroy_children(&self->children);
        destroy_name(self->name);
        destroy_base(self);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
#undef std_list_deleter_voidPtr_begin_void /* merge_units */
#undef std_list_GuiWidgetPtr_generic_iterator_ctor /* merge_units */
#undef std_list_GuiWidgetPtr_end /* merge_units */
#undef cLListIterator_GuiWidgetPtr_ctor_listR /* merge_units */
static inline void merge_flush_func_0041F370(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0041F370 */

/* merge_units: begin GuiWidget_ChildList_dtor */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" {
void cLList_voidPtr_dtor(ChildList* list, int flags);
void std_list_deleter_voidPtr_erase_listdeleter_listdeleter(ChildIterator* result, ChildList* list,
                          ChildIterator* first, ChildIterator* last);
}

static inline void destroy_list_base(ChildList* list)
{
    if (list)
        cLList_voidPtr_dtor(list, 0);
}

static inline void erase_all(ChildList* list)
{
    if (list) {
        ChildIterator result;
        ChildIterator first;
        ChildIterator last;
        last.node = (ChildNode*)&list->sentinel;
        first.node = list->first;
        std_list_deleter_voidPtr_erase_listdeleter_listdeleter(&result, list, &first, &last);
    }
}

/* Destroy the child-list base and optionally release its allocation. */
extern "C" ChildList* GuiWidget_ChildList_dtor(ChildList* self, short deleteFlag)
{
    if (self) {
        destroy_list_base(self);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}

/* Erase the full list up to its embedded sentinel before optional deletion. */
extern "C" ChildList* GuiWidget_ChildListDeleter_dtor(ChildList* self, short deleteFlag)
{
    if (self) {
        erase_all(self);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
static inline void merge_flush_GuiWidget_ChildList_dtor(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiWidget_ChildList_dtor */

/* merge_units: begin func_0041F690 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet (address lies just after
 * guiWidget.cc's known range); functions are named by address until real
 * names are known.
 */


extern int std_list_deleter_voidPtr_ctor_void(L4ScalarCollection*);

/* GuiWidget constructor. */
GuiWidget* GuiWidget_ctor(GuiWidget* self) {
    self->vtable = D_004E09B0;
    D_00572130 = D_00572130 + 1;
    self->vtable = D_004E0B40;
    self->unk04 = 0;
    self->unk08 = 0;
    self->unk0C = 0;
    std_list_deleter_voidPtr_ctor_void(&self->children);
    self->unk34 = 0;
    self->unk38 = 0;
    self->unk3C = 0;
    self->unk40 = 0;
    self->flags = 38;
    self->unk10 = -1;
    self->parent = 0;
    self->unk20 = 0;
    self->unk24 = 0;
    self->unk34 = 0;
    self->unk38 = 0;
    self->unk3C = 0;
    self->unk40 = 0;
    self->self = self;
    self->unk16 = 0;
    self->unk18 = 0;
    return self;
}
static inline void merge_flush_func_0041F690(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0041F690 */

/* merge_units: begin GuiWidgetList_dtor_3 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "base_dtor_chain.h"

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(GuiWidgetList_dtor_3, std_list_GuiWidgetPtr_dtor)
static inline void merge_flush_GuiWidgetList_dtor_3(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiWidgetList_dtor_3 */
