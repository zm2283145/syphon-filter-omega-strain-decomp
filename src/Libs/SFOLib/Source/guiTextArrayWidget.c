/*
 * Libs/SFOLib/Source/guiTextArrayWidget: 14 files, 00425BB0-00425E00
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00425BB0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: guiTextArrayWidget.cc. Functions are named by address
 * until real names are known.
 */



int GuiTextArrayWidget_GetClassName(void) {
    return (int)"GuiTextArrayWidget";
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00425BB0(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_00425BB0 */

/* merge_units: begin func_00425BC0 */
#pragma push /* merge_units */
char D_004BF900[] = "GuiTextArrayWidget"; /* "GuiTextArrayWidget" */

/* GuiTextArrayWidget::IsA: returns 1 if the given class name is "GuiTextArrayWidget". */
int GuiTextArrayWidget_IsClass(void* self, const char* name)
{
    return strcmp(D_004BF900, name) == 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00425BC0(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_00425BC0 */

/* merge_units: begin func_00425BF0 */
#pragma push /* merge_units */
#include "guiTextArrayWidget_types.h"

extern TextArrayCell* GuiTextArrayWidget_GetTextElement(guiTextArrayWidget* self, int row, int col);

/* Clears flag bit 2 of the addressed cell. */
void GuiTextArrayWidget_ClearElementTextColor(guiTextArrayWidget* self, int row, int col) {
    TextArrayCell* cell = GuiTextArrayWidget_GetTextElement(self, row, col);

    if (cell != 0) {
        cell->flags &= ~4;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00425BF0(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_00425BF0 */

/* merge_units: begin func_00425C30 */
#pragma push /* merge_units */
typedef struct Node425 {
    char pad[0xC];
    int flags;
    char pad2[0x10];
    float value[4];
} Node425;

#if 0 /* merge_units */
extern Node425* GuiTextArrayWidget_GetTextElement(int a, int b, int c);
#endif /* merge_units */
#define GuiTextArrayWidget_GetTextElement(a0, a1, a2) ((Node425 *)GuiTextArrayWidget_GetTextElement((guiTextArrayWidget *)(a0), (a1), (a2))) /* merge_units */




/* Looks up a node and, if found, sets its 4-float value and flag bit 2. */
void GuiTextArrayWidget_SetElementTextColor(int a, int b, int c, float* value) {
    Node425* node = GuiTextArrayWidget_GetTextElement(a, b, c);
    if (node) {
        node->value[0] = value[0];
        node->value[1] = value[1];
        node->value[2] = value[2];
        node->value[3] = value[3];
        node->flags |= 4;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00425C30(void) {}
#undef GuiTextArrayWidget_GetTextElement /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00425C30 */

/* merge_units: begin func_00425C90 */
#pragma push /* merge_units */
/* Clears flag bit 0 of the addressed cell. */
void GuiTextArrayWidget_ClearElementTextFormat(guiTextArrayWidget* self, int row, int col) {
    TextArrayCell* cell = GuiTextArrayWidget_GetTextElement(self, row, col);

    if (cell != 0) {
        cell->flags &= ~1;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00425C90(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_00425C90 */

/* merge_units: begin func_00425CD0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern TextArrayCell* GuiTextArrayWidget_GetTextElement(guiTextArrayWidget* widget, int row, int column);
#endif /* merge_units */
#define GuiTextArrayWidget_GetTextElement(a0, a1, a2) (GuiTextArrayWidget_GetTextElement((a0), (a1), (a2))) /* merge_units */



/* Set a cell's byte attribute and mark that attribute as present. */
void GuiTextArrayWidget_SetElementTextFormat(guiTextArrayWidget* widget, int row, int column, int attribute)
{
    TextArrayCell* cell = GuiTextArrayWidget_GetTextElement(widget, row, column);
    if (cell) {
        cell->attribute = attribute;
        cell->flags |= 1;
    }
}
#undef GuiTextArrayWidget_GetTextElement /* merge_units */
static inline void merge_flush_func_00425CD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00425CD0 */

/* merge_units: begin func_00425D10 */
#pragma push /* merge_units */
extern void* Gui_Manager(void);
extern int GuiManager_GetFont(void* strings, int id);

/* Clears flag bit 1 of the addressed cell. */
void GuiTextArrayWidget_ClearElementFont(guiTextArrayWidget* self, int row, int col) {
    TextArrayCell* cell = GuiTextArrayWidget_GetTextElement(self, row, col);

    if (cell != 0) {
        cell->flags &= ~2;
    }
}

/* Sets the text of the addressed cell from string id and marks it as having text. */
void GuiTextArrayWidget_SetElementFont(guiTextArrayWidget* self, int row, int col, int id) {
    TextArrayCell* cell = GuiTextArrayWidget_GetTextElement(self, row, col);

    if (cell != 0) {
        cell->text = GuiManager_GetFont(Gui_Manager(), id);
        cell->flags |= 2;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00425D10(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_00425D10 */

/* merge_units: begin func_00425DB0 */
#pragma push /* merge_units */
typedef struct Vec4f { float x, y, z, w; } Vec4f;
typedef struct Obj { char pad[0x90]; void* target; char pad2[0xC]; Vec4f color; } Obj;
#if 0 /* merge_units */
extern void cTextArea_SetColor(void* target, Vec4f* color);
#endif /* merge_units */
void cTextArea_SetColor(void*, void*); /* merge_units */
#define cTextArea_SetColor(a0, a1) (cTextArea_SetColor((a0), (void *)(a1))) /* merge_units */


/* Stores a colour and pushes it to the attached target. */
void GuiTextArrayWidget_SetTextColor(Obj* self, Vec4f* color)
{
    self->color.x = color->x;
    self->color.y = color->y;
    self->color.z = color->z;
    self->color.w = color->w;
    if (self->target) {
        cTextArea_SetColor(self->target, &self->color);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00425DB0(void) {}
#undef cTextArea_SetColor /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00425DB0 */

/* merge_units: begin func_00425E00 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop
#include "types.h"
#pragma push
#pragma cplusplus on
#include "alloc_guard.h"
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
int cMemMan_Deallocate();

/* Copy the state byte to the optional child widget. */
void GuiTextArrayWidget_SetTextFormat(guiTextArrayWidget* self, unsigned char state)
{
    self->unk98 = state;
    if (self->unk90)
        self->unk90->state = state;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00425E00(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_00425E00 */

/* merge_units: begin func_00425E20 */
#pragma push /* merge_units */
typedef struct P425E20 { char pad[0x20]; void* inst; } P425E20;
typedef struct T425E20 { char pad[0x90]; P425E20* peer; void* inst; } T425E20;
#if 0 /* merge_units */
extern void* GuiManager_GetFont(void* a, int b);
#endif /* merge_units */
#define GuiManager_GetFont(a0, a1) ((void *)GuiManager_GetFont((a0), (a1))) /* merge_units */

extern char* cFont_GetCharH(void* i);
#if 0 /* merge_units */
extern void GuiArrayWidget_SetRowHeight(T425E20* t, void* p);
#endif /* merge_units */
void GuiArrayWidget_SetRowHeight(void*, void*); /* merge_units */
#define GuiArrayWidget_SetRowHeight(a0, a1) (GuiArrayWidget_SetRowHeight((void *)(a0), (a1))) /* merge_units */

void GuiTextArrayWidget_SetFont(T425E20* t, int a) {
    t->inst = GuiManager_GetFont(Gui_Manager(), a);
    if (t->inst) {
        { char* p = cFont_GetCharH(t->inst) + 4; GuiArrayWidget_SetRowHeight(t, p); }
        if (t->peer) t->peer->inst = t->inst;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00425E20(void) {}
#undef GuiManager_GetFont /* merge_units */
#undef GuiArrayWidget_SetRowHeight /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00425E20 */

/* merge_units: begin func_00425EA0 */
#pragma push /* merge_units */
#pragma opt_rebuildconditionals off
#pragma cplusplus on

typedef struct Mtx { __int128 r[4]; } Mtx;
typedef struct Render {
    char pad0[0xA80];
    Mtx mtx[0x14];
} Render;
typedef struct Child { int x, y, w, h; char f10; char pad11[0x20 - 0x11]; int f20; } Child;
typedef struct Item { char str[0xC]; int flags; char f10; char pad11[3]; int f14; char pad18[8]; char f20[0x10]; } Item;
typedef struct Self { char pad[0x90]; Child* child; int f94; char f98; char pad99[0xA0 - 0x99]; char fA0[0x10]; } Self;

extern "C" {
extern char g_Video[];
extern int D_00538C64;
extern char D_00538C68;
void GuiArrayWidget_onElementRender(Self* self, int a, int b, float* r);
#if 0 /* merge_units */
Item* GuiTextArrayWidget_GetTextElement(Self* self, int a, int b);
#endif /* merge_units */
#define GuiTextArrayWidget_GetTextElement(a0, a1, a2) ((Item *)GuiTextArrayWidget_GetTextElement((guiTextArrayWidget *)(a0), (a1), (a2))) /* merge_units */

#if 0 /* merge_units */
void cTextArea_SetColor(Child* c, void* p);
#endif /* merge_units */
#define cTextArea_SetColor(a0, a1) (cTextArea_SetColor((void *)(a0), (a1))) /* merge_units */

char* std_basic_string_char_char_traits_char_c_str(void* s);
void cTextArea_SetText(Child* c, char* text);
void TextObj_Draw(Child* c);
}

static inline void SetPos(Child* c, int x, int y) { c->x = x; c->y = y; }
static inline void SetSize(Child* c, int w, int h) { c->w = w; c->h = h; }
static inline void SetF10(Child* c, char v) { c->f10 = v; }
static inline void SetF20(Child* c, int v) { c->f20 = v; }
static inline Mtx* MtxAt(int i) { return &((Render*)g_Video)->mtx[i]; }
static inline void GQR(void* d, void* s) { __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
static inline void UM(void* p) { int t; __asm__ volatile("sqc2 $vf0, 0x30(%1); qmfc2.ni %0, $vf0; pcpyud %0, %0, $zero; sq %0, 0x10(%1); pexcw %0, %0; sq %0, 0x20(%1); pcpyud %0, %0, $zero; sq %0, 0x0(%1)" : "=&r"(t) : "r"(p) : "memory"); }

extern "C" void GuiTextArrayWidget_onElementRender(Self* self, int a, int b, float* r)
{
    Item* it;
    GuiArrayWidget_onElementRender(self, a, b, r);
    if (self->child == 0) return;
    it = GuiTextArrayWidget_GetTextElement(self, a, b);
    if (it == 0) return;
    if (it->flags & 1) SetF10(self->child, it->f10);
    if (it->flags & 2) SetF20(self->child, it->f14);
    if (it->flags & 4) cTextArea_SetColor(self->child, it->f20);
    { int i = D_00538C64; GQR(MtxAt(i + 1), MtxAt(i)); }
    D_00538C64++;
    UM(MtxAt(D_00538C64));
    D_00538C68 = 1;
    SetPos(self->child, (int)r[0], (int)r[1]);
    SetSize(self->child, (int)r[2], (int)r[3]);
    cTextArea_SetText(self->child, std_basic_string_char_char_traits_char_c_str(it));
    TextObj_Draw(self->child);
    D_00538C64--;
    D_00538C68 = 1;
    if (it->flags & 1) SetF10(self->child, self->f98);
    if (it->flags & 2) SetF20(self->child, self->f94);
    if (it->flags & 4) cTextArea_SetColor(self->child, self->fA0);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00425EA0(void) {}
#undef GuiTextArrayWidget_GetTextElement /* merge_units */
#undef cTextArea_SetColor /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00425EA0 */

/* merge_units: begin func_00426100 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" {
extern char D_004BF790[];
void GuiArrayWidget_onSleep(guiTextArrayWidget* self);
void GuiArrayWidget_onWake(guiTextArrayWidget* self);
void GuiArrayWidget_onAdd(guiTextArrayWidget* self);
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line);
void* String_Dtor(void* string, short flags);
TextArrayWidgetChild* cTextArea_ctor(TextArrayWidgetChild* child, int x, int y,
                                  int width, int height, int resource, float* color);
void* Gui_Manager(void);
#if 0 /* merge_units */
int GuiManager_GetFont(void* manager, const char* name);
#endif /* merge_units */
#define GuiManager_GetFont(a0, a1) (GuiManager_GetFont((a0), (int)(a1))) /* merge_units */


#if 0 /* merge_units */
unsigned int cFont_GetCharH(int resource);
#endif /* merge_units */
#define cFont_GetCharH(a0) ((unsigned int)cFont_GetCharH((void *)(a0))) /* merge_units */


#if 0 /* merge_units */
void GuiArrayWidget_SetRowHeight(guiTextArrayWidget* self, unsigned int height);
#endif /* merge_units */
#define GuiArrayWidget_SetRowHeight(a0, a1) (GuiArrayWidget_SetRowHeight((void *)(a0), (void *)(a1))) /* merge_units */


}

static inline void destroy_string(void* string)
{
    if (string)
        String_Dtor(string, 0);
}

static inline void destroy_child(TextArrayWidgetChild* child)
{
    if (child)
        destroy_string(child->string);
}

/* Deactivate the grid base and release the optional text-rendering child. */
extern "C" void GuiTextArrayWidget_onSleep(guiTextArrayWidget* self)
{
    GuiArrayWidget_onSleep(self);
    TextArrayWidgetChild* child = self->unk90;
    if (child) {
        {
            AllocGuard guard;
            destroy_child(child);
            cMemMan_Deallocate(0, child, D_004BF790, 0x7B);
        }
        self->unk90 = 0;
    }
}

/* Create a text child for the current resource and copy the array's display state. */
extern "C" void GuiTextArrayWidget_onWake(guiTextArrayWidget* self)
{
    GuiArrayWidget_onWake(self);
    if (self->count) {
        TextArrayWidgetChild* child;
        {
            AllocGuard guard;
            child = (TextArrayWidgetChild*)cMemMan_Allocate(0, sizeof(TextArrayWidgetChild),
                                                    D_004BF790, 0x6C);
        }
        if (child)
            child = cTextArea_ctor(child, 0, 0, 10, 10, self->count, self->color);
        self->unk90 = child;
        self->unk90->enabled = 1;
        self->unk90->state = self->unk98;
        self->unk90->active = 1;
    }
}

/* Resolve the default resource, refresh row height and update an existing child. */
extern "C" void GuiTextArrayWidget_onAdd(guiTextArrayWidget* self)
{
    GuiArrayWidget_onAdd(self);
    self->count = GuiManager_GetFont(Gui_Manager(), "callout");
    if (self->count) {
        GuiArrayWidget_SetRowHeight(self, cFont_GetCharH(self->count) + 4);
        if (self->unk90)
            self->unk90->resource = self->count;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00426100(void) {}
#undef GuiManager_GetFont /* merge_units */
#undef cFont_GetCharH /* merge_units */
#undef GuiArrayWidget_SetRowHeight /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00426100 */

/* merge_units: begin func_00426350 */
#pragma push /* merge_units */
extern void GuiArrayWidget_SetSize(guiTextArrayWidget* self, unsigned int columns, unsigned int rows);
extern void GuiTextArrayWidget_CreateTextArray(guiTextArrayWidget* self, unsigned int columns, unsigned int rows);

/* Update the base dimensions and rebuild the cells only when the shape changes. */
void GuiTextArrayWidget_SetSize(guiTextArrayWidget* self, unsigned int columns, unsigned int rows)
{
    if (columns != self->columns || rows != self->rows) {
        GuiArrayWidget_SetSize(self, columns, rows);
        GuiTextArrayWidget_CreateTextArray(self, columns, rows);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00426350(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_00426350 */

/* merge_units: begin func_004263C0 */
#pragma push /* merge_units */
#pragma cplusplus on
/* Inline all row-base cleanup layers while retaining their null checks. */
#pragma inline_depth(8)

extern "C" {
TextArrayRow** std_vector_cArray_tTextElementPtr_opIndex(TextArrayStore* store, int index);
void std_vector_deleter_tTextElement_dtor(TextArrayRow* row, int flags);
}

static inline void destroy_storage(TextArrayRow* row)
{
    if (row)
        std_vector_deleter_tTextElement_dtor(row, 0);
}

static inline void destroy_base(TextArrayRow* row)
{
    if (row)
        destroy_storage(row);
}

static inline void destroy_row(TextArrayRow* row)
{
    if (row)
        destroy_base(row);
}

/* Destroy owned rows in order, preserving the live count until the final reset. */
extern "C" void GuiTextArrayWidget_DestroyTextArray(guiTextArrayWidget* self)
{
    for (int index = 0; index < self->store.unk04; ++index) {
        TextArrayRow* row = *std_vector_cArray_tTextElementPtr_opIndex(&self->store, index);
        AllocGuard guard;
        destroy_row(row);
        cMemMan_Deallocate(0, row, D_004BF790, 0x50);
    }
    self->store.unk04 = 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_004263C0(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_004263C0 */
