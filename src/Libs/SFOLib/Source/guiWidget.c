/*
 * Libs/SFOLib/Source/guiWidget: 8 files, 0041D400-0041DAA0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0041D400 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "gui_traversal_types.h"

extern "C" {
extern TraversalWidget* D_00572138;
extern TraversalWidget* D_00572140;
void std_list_deleter_voidPtr_end_void(ChildIterator* result, ChildList* list);
void std_list_deleter_voidPtr_begin_void(ChildIterator* result, ChildList* list);
void std_list_GuiWidgetPtr_begin(ChildIterator* result, ChildList* list);
void std_list_GuiWidgetPtr_end(ChildIterator* result, ChildList* list);
void std_list_GuiWidgetPtr_generic_iterator_ctor(ChildIterator* result, const ChildIterator* source);
void cLListIterator_GuiWidgetPtr_ctor_listR(ChildIterator* result, const ChildIterator* source);
}

static inline unsigned char focusable(TraversalWidget* widget)
{
    return (widget->flags & 0x80) && (widget->flags & 4);
}

static inline unsigned char active_focusable(TraversalWidget* widget)
{
    return focusable(widget) && (widget->flags & 2);
}

static inline unsigned char selectable(TraversalWidget* widget)
{
    return widget->owner == widget || active_focusable(widget);
}

/* Search backwards after the boundary, restarting at the edge when requested. */
extern "C" TraversalWidget* GuiWidget_FindPrevFocus(TraversalWidget* self, TraversalWidget* boundary, int restart)
{
    ChildIterator end;
    ChildIterator begin;
    ChildIterator rawBegin;
    ChildIterator rawEnd;
    if (restart)
        D_00572140 = 0;
    if (D_00572140 && selectable(self))
        return self;
    if (boundary == self)
        D_00572140 = self;
    TraversalWidget* found = 0;
    std_list_deleter_voidPtr_end_void(&rawBegin, &self->children);
    std_list_GuiWidgetPtr_generic_iterator_ctor(&begin, &rawBegin);
    ChildNode* node = begin.node;
    std_list_GuiWidgetPtr_begin(&rawEnd, &self->children);
    cLListIterator_GuiWidgetPtr_ctor_listR(&end, &rawEnd);
    while (node != end.node) {
        node = node->previous;
        TraversalWidget* child = node->widget;
        if ((child->flags & 4) && (child->flags & 2)) {
            found = child->find_backward(boundary, 0);
            if (found)
                break;
        }
        std_list_GuiWidgetPtr_begin(&rawEnd, &self->children);
        cLListIterator_GuiWidgetPtr_ctor_listR(&end, &rawEnd);
    }
    self->selected = found;
    if (restart && !self->selected)
        self->selected = self->last_descendant();
    return self->selected;
}

/* Search forwards after the boundary, restarting at the edge when requested. */
extern "C" TraversalWidget* GuiWidget_FindNextFocus(TraversalWidget* self, TraversalWidget* boundary, int restart)
{
    ChildIterator end;
    ChildIterator begin;
    ChildIterator rawBegin;
    ChildIterator rawEnd;
    if (restart)
        D_00572138 = 0;
    if (D_00572138 && selectable(self))
        return self;
    if (boundary == self)
        D_00572138 = self;
    TraversalWidget* found = 0;
    std_list_deleter_voidPtr_begin_void(&rawBegin, &self->children);
    std_list_GuiWidgetPtr_generic_iterator_ctor(&begin, &rawBegin);
    ChildNode* node = begin.node;
    std_list_GuiWidgetPtr_end(&rawEnd, &self->children);
    cLListIterator_GuiWidgetPtr_ctor_listR(&end, &rawEnd);
    while (node != end.node) {
        TraversalWidget* child = node->widget;
        if ((child->flags & 4) && (child->flags & 2)) {
            found = child->find_forward(boundary, 0);
            if (found)
                break;
        }
        node = node->next;
        std_list_GuiWidgetPtr_end(&rawEnd, &self->children);
        cLListIterator_GuiWidgetPtr_ctor_listR(&end, &rawEnd);
    }
    self->selected = found;
    if (restart && !self->selected)
        self->selected = self->first_descendant();
    return self->selected;
}

/* Search the child list backwards, preserving the live end iterator. */
extern "C" TraversalWidget* GuiWidget_FindLastFocus(TraversalWidget* self)
{
    ChildIterator end;
    ChildIterator begin;
    ChildIterator rawBegin;
    ChildIterator rawEnd;
    std_list_deleter_voidPtr_end_void(&rawBegin, &self->children);
    std_list_GuiWidgetPtr_generic_iterator_ctor(&begin, &rawBegin);
    ChildNode* node = begin.node;
    std_list_GuiWidgetPtr_begin(&rawEnd, &self->children);
    cLListIterator_GuiWidgetPtr_ctor_listR(&end, &rawEnd);
    while (node != end.node) {
        node = node->previous;
        TraversalWidget* child = node->widget;
        if ((child->flags & 4) && (child->flags & 2)) {
            TraversalWidget* found = child->last_descendant();
            if (found) {
                self->selected = found;
                return found;
            }
        }
        std_list_GuiWidgetPtr_begin(&rawEnd, &self->children);
        cLListIterator_GuiWidgetPtr_ctor_listR(&end, &rawEnd);
    }
    return selectable(self) ? self : 0;
}

/* Search the child list forwards, preserving the live end iterator. */
extern "C" TraversalWidget* GuiWidget_FindFirstFocus(TraversalWidget* self)
{
    ChildIterator end;
    ChildIterator begin;
    ChildIterator rawBegin;
    ChildIterator rawEnd;
    std_list_deleter_voidPtr_begin_void(&rawBegin, &self->children);
    std_list_GuiWidgetPtr_generic_iterator_ctor(&begin, &rawBegin);
    ChildNode* node = begin.node;
    std_list_GuiWidgetPtr_end(&rawEnd, &self->children);
    cLListIterator_GuiWidgetPtr_ctor_listR(&end, &rawEnd);
    while (node != end.node) {
        TraversalWidget* child = node->widget;
        if ((child->flags & 4) && (child->flags & 2)) {
            TraversalWidget* found = child->first_descendant();
            if (found) {
                self->selected = found;
                return found;
            }
        }
        node = node->next;
        std_list_GuiWidgetPtr_end(&rawEnd, &self->children);
        cLListIterator_GuiWidgetPtr_ctor_listR(&end, &rawEnd);
    }
    return selectable(self) ? self : 0;
}
static inline void merge_flush_func_0041D400(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0041D400 */

/* merge_units: begin func_0041DA00 */
#pragma push /* merge_units */
#include "types.h"
#pragma cplusplus on
typedef struct S41DA { char p0[0x14]; unsigned short f14; char p16[0xE]; struct S41DA *f24; } S41DA;
static inline bool A41(S41DA *o) { bool r = 0; if ((o->f14 & 0x80) && (o->f14 & 4)) r = 1; return r; }
static inline bool B41(S41DA *o) { bool r = 0; if (A41(o) && (o->f14 & 2)) r = 1; return r; }
extern "C" bool GuiWidget_IsValidFocus(S41DA *o) {
    bool v = 1;
    if (o->f24 != o) {
        if (!B41(o)) v = 0;
    }
    return v;
}
static inline void merge_flush_func_0041DA00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0041DA00 */

/* merge_units: begin func_0041DA60 */
#pragma push /* merge_units */
typedef struct GuiWidgetValueSlot {
    char pad00[0x10];
    int value;
} GuiWidgetValueSlot;

#if 0 /* merge_units */
extern GuiWidgetValueSlot* GuiWidget_FindChild_charP(void* self, const char* name);
#endif /* merge_units */
struct TraversalWidget* GuiWidget_FindChild_charP(struct TraversalWidget* self, const char* name); /* merge_units */
#define GuiWidget_FindChild_charP(a0, a1) ((GuiWidgetValueSlot *)GuiWidget_FindChild_charP((void *)(a0), (a1))) /* merge_units */


/* Set a named widget's value when that widget exists. */
int GuiWidget_SetChildUserID(void* self, const char* name, int value)
{
    GuiWidgetValueSlot* widget = GuiWidget_FindChild_charP(self, name);
    if (widget) {
        widget->value = value;
        return 1;
    }
    return 0;
}
#undef GuiWidget_FindChild_charP /* merge_units */
static inline void merge_flush_func_0041DA60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0041DA60 */

/* merge_units: begin func_0041DAA0 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" {
int std_basic_string_char_char_traits_char_compare_charP(void* string, const char* name);
const char* std_basic_string_char_char_traits_char_c_str(const void* string);
const char* strstr(const char* text, const char* pattern);
}

/* Search the widget and its descendants for the first matching numeric ID. */
extern "C" TraversalWidget* GuiWidget_FindChild_int(TraversalWidget* self, int id)
{
    ChildIterator end;
    ChildIterator begin;
    ChildIterator rawBegin;
    ChildIterator rawEnd;
    if (id == self->id)
        return self;
    std_list_deleter_voidPtr_begin_void(&rawBegin, &self->children);
    std_list_GuiWidgetPtr_generic_iterator_ctor(&begin, &rawBegin);
    ChildNode* node = begin.node;
    std_list_GuiWidgetPtr_end(&rawEnd, &self->children);
    cLListIterator_GuiWidgetPtr_ctor_listR(&end, &rawEnd);
    while (node != end.node) {
        TraversalWidget* found = GuiWidget_FindChild_int(node->widget, id);
        if (found)
            return found;
        node = node->next;
        std_list_GuiWidgetPtr_end(&rawEnd, &self->children);
        cLListIterator_GuiWidgetPtr_ctor_listR(&end, &rawEnd);
    }
    return 0;
}

/* Search the widget and its descendants for the first matching full name. */
extern "C" TraversalWidget* GuiWidget_FindChild_charP(TraversalWidget* self, const char* name)
{
    ChildIterator end;
    ChildIterator begin;
    ChildIterator rawBegin;
    ChildIterator rawEnd;
    if (!std_basic_string_char_char_traits_char_compare_charP(self->name, name))
        return self;
    std_list_deleter_voidPtr_begin_void(&rawBegin, &self->children);
    std_list_GuiWidgetPtr_generic_iterator_ctor(&begin, &rawBegin);
    ChildNode* node = begin.node;
    std_list_GuiWidgetPtr_end(&rawEnd, &self->children);
    cLListIterator_GuiWidgetPtr_ctor_listR(&end, &rawEnd);
    while (node != end.node) {
        TraversalWidget* found = GuiWidget_FindChild_charP(node->widget, name);
        if (found)
            return found;
        node = node->next;
        std_list_GuiWidgetPtr_end(&rawEnd, &self->children);
        cLListIterator_GuiWidgetPtr_ctor_listR(&end, &rawEnd);
    }
    return 0;
}

/* Search the widget and its descendants for the first name containing a pattern. */
extern "C" TraversalWidget* GuiWidget_FindChildPartial(TraversalWidget* self, const char* pattern)
{
    ChildIterator end;
    ChildIterator begin;
    ChildIterator rawBegin;
    ChildIterator rawEnd;
    if (strstr(std_basic_string_char_char_traits_char_c_str(self->name), pattern))
        return self;
    std_list_deleter_voidPtr_begin_void(&rawBegin, &self->children);
    std_list_GuiWidgetPtr_generic_iterator_ctor(&begin, &rawBegin);
    ChildNode* node = begin.node;
    std_list_GuiWidgetPtr_end(&rawEnd, &self->children);
    cLListIterator_GuiWidgetPtr_ctor_listR(&end, &rawEnd);
    while (node != end.node) {
        TraversalWidget* found = GuiWidget_FindChildPartial(node->widget, pattern);
        if (found)
            return found;
        node = node->next;
        std_list_GuiWidgetPtr_end(&rawEnd, &self->children);
        cLListIterator_GuiWidgetPtr_ctor_listR(&end, &rawEnd);
    }
    return 0;
}
static inline void merge_flush_func_0041DAA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0041DAA0 */

/* merge_units: begin func_0041DD60 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose04_types.h"

extern L4Iter* std_list_deleter_voidPtr_insert(L4Iter* out, void* list, L4Iter* pos, int value);
extern int std_list_GuiWidgetPtr_push_back_GuiWidgetPR(L4ScalarCollection* coll, GuiWidget** value);

/* Adds child to the widget: sets its parent and appends it to the child collection. */
int GuiWidget_AddChild(GuiWidget* self, GuiWidget* child) {
    GuiWidget* loc[1];

    loc[0] = child;
    loc[0]->parent = self;
    return std_list_GuiWidgetPtr_push_back_GuiWidgetPR(&self->children, loc);
}

/* push_back on a list whose sentinel node is at +4. */
L4Iter* std_list_GuiWidgetPtr_push_back_GuiWidgetPR_3(void* list, int value) {
    L4Iter it[2];

    it[0].node = (L4Node*)((char*)list + 4);
    return std_list_deleter_voidPtr_insert(&it[1], list, &it[0], value);
}
static inline void merge_flush_func_0041DD60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0041DD60 */

/* merge_units: begin func_0041DDC0 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" {
}

static inline unsigned char notify(TraversalWidget* receiver, TraversalWidget* sender,
                                   int message, int first, int second)
{
    if (receiver)
        return receiver->handler->on_message(sender, message, first, second);
    return 0;
}

/* Dispatch to siblings in list order, stopping at the first handler that accepts. */
extern "C" int GuiWidget_SendSiblingMessage(TraversalWidget* self, int message, int first, int second)
{
    ChildIterator end;
    ChildIterator begin;
    ChildIterator rawBegin;
    ChildIterator rawEnd;
    TraversalWidget* parent = self->parent;
    if (!parent)
        return 0;
    std_list_deleter_voidPtr_begin_void(&rawBegin, &parent->children);
    std_list_GuiWidgetPtr_generic_iterator_ctor(&begin, &rawBegin);
    ChildList* children = &parent->children;
    ChildNode* node = begin.node;
    std_list_GuiWidgetPtr_end(&rawEnd, children);
    cLListIterator_GuiWidgetPtr_ctor_listR(&end, &rawEnd);
    while (node != end.node) {
        if (node->widget != self && notify(node->widget, self, message, first, second))
            return 1;
        node = node->next;
        std_list_GuiWidgetPtr_end(&rawEnd, children);
        cLListIterator_GuiWidgetPtr_ctor_listR(&end, &rawEnd);
    }
    return 0;
}

/* Dispatch depth-first through the descendants, with each parent as sender. */
extern "C" int GuiWidget_SendChildrenMessage(TraversalWidget* self, int message, int first, int second)
{
    ChildIterator end;
    ChildIterator begin;
    ChildIterator rawBegin;
    ChildIterator rawEnd;
    std_list_deleter_voidPtr_begin_void(&rawBegin, &self->children);
    std_list_GuiWidgetPtr_generic_iterator_ctor(&begin, &rawBegin);
    ChildNode* node = begin.node;
    std_list_GuiWidgetPtr_end(&rawEnd, &self->children);
    cLListIterator_GuiWidgetPtr_ctor_listR(&end, &rawEnd);
    while (node != end.node) {
        if (notify(node->widget, self, message, first, second))
            return 1;
        if (GuiWidget_SendChildrenMessage(node->widget, message, first, second))
            return 1;
        node = node->next;
        std_list_GuiWidgetPtr_end(&rawEnd, &self->children);
        cLListIterator_GuiWidgetPtr_ctor_listR(&end, &rawEnd);
    }
    return 0;
}

/* Bubble a message through the parent chain until a handler accepts it. */
extern "C" int GuiWidget_SendParentsMessage(TraversalWidget* self, int message, int first, int second)
{
    TraversalWidget* parent = self->parent;
    while (parent) {
        if (notify(parent, self, message, first, second))
            return 1;
        parent = parent->parent;
    }
    return 0;
}
static inline void merge_flush_func_0041DDC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0041DDC0 */

/* merge_units: begin func_0041E0F0 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

/* Virtual-call view of Handler: only the slots used here are named (vtable offset in comments). */
struct Handler {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C();
    virtual int Method3C(void* arg); /* +0x3C */
};

typedef struct Widget { char pad[0x44]; Handler* handler; /* +0x44 */ } Widget;

/* Passes arg to the widget's handler (virtual +0x3C); 0 without a widget. */
extern "C" int GuiWidget_SendMessage(void* arg, Widget* widget)
{
    if (widget)
        return widget->handler->Method3C(arg);
    return 0;
}
static inline void merge_flush_func_0041E0F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0041E0F0 */

/* merge_units: begin func_0041E130 */
#pragma push /* merge_units */
#pragma explicit_zero_data on
#pragma cplusplus on

extern "C" {
GuiFocusManager* Gui_Canvas(void);
void GuiCanvas_SetFocus(GuiFocusManager* manager, TraversalWidget* selected);
void GuiWidget_CheckSleepStatus(TraversalWidget* self);
void GuiWidget_RenderFrame(TraversalWidget* self, const Vec4* color);
unsigned int kFocusFrameColor[1] = { 0x0 };
}

static inline unsigned char notify_parent(TraversalWidget* receiver, TraversalWidget* sender,
                                         int message)
{
    if (receiver)
        return receiver->handler->on_message(sender, message, 0, 0);
    return 0;
}

static inline void bubble_message(TraversalWidget* self, int message)
{
    TraversalWidget* parent = self->parent;
    while (parent) {
        unsigned char handled = notify_parent(parent, self, message);
        if (handled)
            break;
        parent = parent->parent;
    }
}

/* Change the focus-enabled flag while maintaining the manager's selection. */
extern "C" void GuiWidget_Activate(TraversalWidget* self, int enabled)
{
    if ((unsigned char)enabled != ((self->flags & 4) != 0)) {
        if (enabled) {
            self->flags |= 4;
            if (!Gui_Canvas()->selected) {
                GuiFocusManager* manager = Gui_Canvas();
                GuiCanvas_SetFocus(manager, self->first_descendant());
            }
        } else {
            if (Gui_Canvas()->selected == self) {
                TraversalWidget* next = self->owner->find_forward(self, 1);
                if (next == self)
                    next = 0;
                GuiCanvas_SetFocus(Gui_Canvas(), next);
            }
            self->flags &= ~4;
        }
    }
}

/* Notify ancestors with message 2, stopping when a handler accepts it. */
extern "C" void GuiWidget_onAction(TraversalWidget* self)
{
    bubble_message(self, 2);
}

/* Notify ancestors with message 1, stopping when a handler accepts it. */
extern "C" void GuiWidget_onLoseFocus(TraversalWidget* self)
{
    bubble_message(self, 1);
}

/* Notify ancestors with message 0, stopping when a handler accepts it. */
extern "C" void GuiWidget_onGainFocus(TraversalWidget* self)
{
    bubble_message(self, 0);
}

/* Update every child handler before checking pending completion on the parent. */
extern "C" void GuiWidget_onAdvanceTime(TraversalWidget* self, float elapsed)
{
    ChildIterator end;
    ChildIterator begin;
    ChildIterator rawBegin;
    ChildIterator rawEnd;
    std_list_deleter_voidPtr_begin_void(&rawBegin, &self->children);
    std_list_GuiWidgetPtr_generic_iterator_ctor(&begin, &rawBegin);
    ChildNode* node = begin.node;
    std_list_GuiWidgetPtr_end(&rawEnd, &self->children);
    cLListIterator_GuiWidgetPtr_ctor_listR(&end, &rawEnd);
    while (node != end.node) {
        node->widget->handler->update(elapsed);
        node = node->next;
        std_list_GuiWidgetPtr_end(&rawEnd, &self->children);
        cLListIterator_GuiWidgetPtr_ctor_listR(&end, &rawEnd);
    }
    GuiWidget_CheckSleepStatus(self);
}

/* Draw visible children and optionally render the current focus indicator. */
extern "C" void GuiWidget_onRender(TraversalWidget* self)
{
    ChildIterator end;
    ChildIterator begin;
    ChildIterator rawBegin;
    ChildIterator rawEnd;
    std_list_deleter_voidPtr_begin_void(&rawBegin, &self->children);
    std_list_GuiWidgetPtr_generic_iterator_ctor(&begin, &rawBegin);
    ChildNode* node = begin.node;
    std_list_GuiWidgetPtr_end(&rawEnd, &self->children);
    cLListIterator_GuiWidgetPtr_ctor_listR(&end, &rawEnd);
    while (node != end.node) {
        TraversalWidget* child = node->widget;
        if (child->flags & 2)
            child->handler->draw();
        node = node->next;
        std_list_GuiWidgetPtr_end(&rawEnd, &self->children);
        cLListIterator_GuiWidgetPtr_ctor_listR(&end, &rawEnd);
    }
    if ((self->flags & 0x100) && Gui_Canvas()->selected == self)
        GuiWidget_RenderFrame(self, &(*(Vec4*)kFocusFrameColor));
}
static inline void merge_flush_func_0041E130(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0041E130 */
