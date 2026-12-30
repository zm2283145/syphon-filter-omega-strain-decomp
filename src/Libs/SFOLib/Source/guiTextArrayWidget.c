/*
 * Libs/SFOLib/Source/guiTextArrayWidget: 37 files, 00425BB0-00428090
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
static inline void merge_flush_func_00425BB0(void) {} /* merge_units */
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
static inline void merge_flush_func_00425BC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00425BC0 */

/* merge_units: begin func_00425BF0 */
#pragma push /* merge_units */
#include "guiTextArrayWidget_types.h"

extern TextArrayCell* GuiTextArrayWidget_GetTextElement(guiTextArrayWidget* self, unsigned int column, unsigned int row);

/* Clears flag bit 2 of the addressed cell. */
void GuiTextArrayWidget_ClearElementTextColor(guiTextArrayWidget* self, int row, int col) {
    TextArrayCell* cell = GuiTextArrayWidget_GetTextElement(self, row, col);

    if (cell != 0) {
        cell->flags &= ~4;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00425BF0(void) {} /* merge_units */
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





/* Looks up a node and, if found, sets its 4-float value and flag bit 2. */
void GuiTextArrayWidget_SetElementTextColor(int a, int b, int c, float* value) {
    Node425* node = (Node425*)GuiTextArrayWidget_GetTextElement((guiTextArrayWidget*)(a), (b), (c));
    if (node) {
        node->value[0] = value[0];
        node->value[1] = value[1];
        node->value[2] = value[2];
        node->value[3] = value[3];
        node->flags |= 4;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00425C30(void) {} /* merge_units */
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
static inline void merge_flush_func_00425C90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00425C90 */

/* merge_units: begin func_00425CD0 */
#pragma push /* merge_units */
/* Set a cell's byte attribute and mark that attribute as present. */
void GuiTextArrayWidget_SetElementTextFormat(guiTextArrayWidget* widget, int row, int column, int attribute)
{
    TextArrayCell* cell = GuiTextArrayWidget_GetTextElement(widget, row, column);
    if (cell) {
        cell->attribute = attribute;
        cell->flags |= 1;
    }
}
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
static inline void merge_flush_func_00425D10(void) {} /* merge_units */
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
#undef cTextArea_SetColor /* merge_units */
static inline void merge_flush_func_00425DB0(void) {} /* merge_units */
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
void cMemMan_Deallocate(int pool, void* p, char* file, int line);

/* Copy the state byte to the optional child widget. */
void GuiTextArrayWidget_SetTextFormat(guiTextArrayWidget* self, unsigned char state)
{
    self->unk98 = state;
    if (self->unk90)
        self->unk90->state = state;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00425E00(void) {} /* merge_units */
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
#undef GuiManager_GetFont /* merge_units */
#undef GuiArrayWidget_SetRowHeight /* merge_units */
static inline void merge_flush_func_00425E20(void) {} /* merge_units */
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
extern char gXLib[];
extern int D_00538C64;
extern char D_00538C68;
void GuiArrayWidget_onElementRender(Self* self, int a, int b, float* r);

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
static inline Mtx* MtxAt(int i) { return &((Render*)gXLib)->mtx[i]; }
static inline void GQR(void* d, void* s) { __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
static inline void UM(void* p) { int t; __asm__ volatile("sqc2 $vf0, 0x30(%1); qmfc2.ni %0, $vf0; pcpyud %0, %0, $zero; sq %0, 0x10(%1); pexcw %0, %0; sq %0, 0x20(%1); pcpyud %0, %0, $zero; sq %0, 0x0(%1)" : "=&r"(t) : "r"(p) : "memory"); }

extern "C" void GuiTextArrayWidget_onElementRender(Self* self, int a, int b, float* r)
{
    Item* it;
    GuiArrayWidget_onElementRender(self, a, b, r);
    if (self->child == 0) return;
    it = (Item*)GuiTextArrayWidget_GetTextElement((guiTextArrayWidget*)(self), (a), (b));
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
#undef cTextArea_SetColor /* merge_units */
static inline void merge_flush_func_00425EA0(void) {} /* merge_units */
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
#undef GuiManager_GetFont /* merge_units */
#undef cFont_GetCharH /* merge_units */
#undef GuiArrayWidget_SetRowHeight /* merge_units */
static inline void merge_flush_func_00426100(void) {} /* merge_units */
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
static inline void merge_flush_func_00426350(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00426350 */

/* merge_units: begin func_004263C0 */
#pragma push /* merge_units */
#pragma cplusplus on
/* Inline all row-base cleanup layers while retaining their null checks. */
#pragma inline_depth(8)

extern "C" {
#if 0 /* merge_units */
TextArrayRow** std_vector_cArray_tTextElementPtr_opIndex(TextArrayStore* store, int index);
#endif /* merge_units */
int* std_vector_cArray_tTextElementPtr_opIndex(PtrVec* v, int i); /* merge_units */
#define std_vector_cArray_tTextElementPtr_opIndex(a0, a1) ((TextArrayRow * *)std_vector_cArray_tTextElementPtr_opIndex((PtrVec *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
void std_vector_deleter_tTextElement_dtor(TextArrayRow* row, int flags);
#endif /* merge_units */
void* std_vector_deleter_tTextElement_dtor(void* self, short deleteFlag); /* merge_units */
#define std_vector_deleter_tTextElement_dtor(a0, a1) ((void)std_vector_deleter_tTextElement_dtor((void *)(a0), (short)(a1))) /* merge_units */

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
#undef std_vector_cArray_tTextElementPtr_opIndex /* merge_units */
#undef std_vector_deleter_tTextElement_dtor /* merge_units */
static inline void merge_flush_func_004263C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004263C0 */

/* merge_units: begin func_004264C0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: guiTextArrayWidget.cc. Functions are named by address
 * until real names are known.
 */


int* std_vector_cArray_tTextElementPtr_opIndex(PtrVec* v, int i) {
    return v->data + i;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_004264C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004264C0 */

/* merge_units: begin func_004264D0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void* std_basic_string_char_char_traits_char_c_str(void*);
#endif /* merge_units */
#define std_basic_string_char_char_traits_char_c_str(a0) ((void *)std_basic_string_char_char_traits_char_c_str((a0))) /* merge_units */

const unsigned int D_004BF7B0[4] = { 0x0, 0x0, 0x0, 0x0 };
/* Looks up an entry and converts it, else returns the default object. */
void* GuiTextArrayWidget_GetText(void* self, int row, int col) { void* p = (void*)GuiTextArrayWidget_GetTextElement((void*)(self), (unsigned int)(row), (unsigned int)(col)); if (p) return std_basic_string_char_char_traits_char_c_str(p); return ((char*)D_004BF7B0); }
/* merge_units: generate this block's code under its own pragmas */
#undef std_basic_string_char_char_traits_char_c_str /* merge_units */
static inline void merge_flush_func_004264D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004264D0 */

/* merge_units: begin func_00426510 */
#pragma push /* merge_units */
typedef struct String { char b[0xC]; } String;
#if 0 /* merge_units */
extern char D_004BF7B0[];
#endif /* merge_units */
#define D_004BF7B0 ((char*)&D_004BF7B0) /* merge_units */





extern void std_basic_string_char_char_traits_char_ctor_charP(String* s, const char* text);
extern void std_basic_string_char_char_traits_char_assign_basicstringR(String* dst, String* src);
#if 0 /* merge_units */
extern void* String_Dtor(void* s, short flag);
#endif /* merge_units */
#define String_Dtor(a0, a1) (String_Dtor((a0), (a1))) /* merge_units */


/* Looks up a string slot and assigns text to it (empty default string when text is NULL). */
void GuiTextArrayWidget_SetText(void* a, void* b, void* c, const char* text)
{
    String tmp;
    String* slot = (String*)GuiTextArrayWidget_GetTextElement((void*)(a), (unsigned int)(b), (unsigned int)(c));
    if (slot) {
        String* t = &tmp;
        std_basic_string_char_char_traits_char_ctor_charP(t, text ? text : D_004BF7B0);
        std_basic_string_char_char_traits_char_assign_basicstringR(slot, &tmp);
        String_Dtor(&tmp, 0);
    }
}
#undef D_004BF7B0 /* merge_units */
#undef String_Dtor /* merge_units */
static inline void merge_flush_func_00426510(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00426510 */

/* merge_units: begin func_00426590 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" {
void GuiTextArrayWidget_DestroyTextArray(guiTextArrayWidget* self);
#if 0 /* merge_units */
void std_vector_tTextElement_ctor(TextArrayRow* row);
#endif /* merge_units */
Rel* std_vector_tTextElement_ctor(Rel* r); /* merge_units */
#define std_vector_tTextElement_ctor(a0) ((void)std_vector_tTextElement_ctor((Rel *)(a0))) /* merge_units */




void cString_ctor_void(void* string);
#if 0 /* merge_units */
void tRGBA_ctor_void(Vec4* color);
#endif /* merge_units */
void* tRGBA_ctor_void(void* self); /* merge_units */
#define tRGBA_ctor_void(a0) ((void)tRGBA_ctor_void((void *)(a0))) /* merge_units */




Vec4* tRGBA_ctor_float_float_float_float(Vec4* color, float x, float y, float z, float w);
void tRGBA_opAssign(Vec4* destination, const Vec4* source);
#if 0 /* merge_units */
void std_vector_imp_tTextElement_resize(TextArrayRow* row, unsigned int columns, const TextArrayCell* value);
#endif /* merge_units */
struct Elem48_00428000ResizeVector; /* merge_units */
struct Elem48_00428000; /* merge_units */
void std_vector_imp_tTextElement_resize(Elem48_00428000ResizeVector* v, unsigned int n, const Elem48_00428000* value); /* merge_units */
#define std_vector_imp_tTextElement_resize(a0, a1, a2) (std_vector_imp_tTextElement_resize((Elem48_00428000ResizeVector *)(a0), (a1), (const Elem48_00428000 *)(a2))) /* merge_units */


#if 0 /* merge_units */
void std_vector_cArray_tTextElementPtr_push_back(TextArrayStore* store, TextArrayRow** row);
#endif /* merge_units */
int std_vector_cArray_tTextElementPtr_push_back(PtrVec* v, int value); /* merge_units */
#define std_vector_cArray_tTextElementPtr_push_back(a0, a1) ((void)std_vector_cArray_tTextElementPtr_push_back((PtrVec *)(a0), (int)(a1))) /* merge_units */




#if 0 /* merge_units */
void std_vector_deleter_tTextElement_dtor(TextArrayStore* store, int flags);
#endif /* merge_units */
#define std_vector_deleter_tTextElement_dtor(a0, a1) ((void)std_vector_deleter_tTextElement_dtor((void *)(a0), (short)(a1))) /* merge_units */




void operator_delete(void* allocation);
}

/* Return an existing cell only when both row and column are in range. */
extern "C" TextArrayCell* GuiTextArrayWidget_GetTextElement(guiTextArrayWidget* self,
                                     unsigned int column, unsigned int row)
{
    if (row >= (unsigned int)self->store.unk04)
        return 0;
    TextArrayRow* entries = self->store.unk08[row];
    if (!entries || column >= entries->count)
        return 0;
    return &entries->data[column];
}

static inline TextArrayRow* create_row(void)
{
    TextArrayRow* allocation;
    {
        AllocGuard guard;
        allocation = (TextArrayRow*)cMemMan_Allocate(0, sizeof(TextArrayRow), D_004BF790, 0x2B);
    }
    if (allocation) {
        std_vector_tTextElement_ctor(allocation);
        allocation->owned = 1;
    }
    return allocation;
}

/* Rebuild the requested rows with default cells and independently owned storage. */
extern "C" void GuiTextArrayWidget_CreateTextArray(guiTextArrayWidget* self, unsigned int columns, unsigned int rows)
{
    GuiTextArrayWidget_DestroyTextArray(self);
    if (!columns || !rows)
        return;
    for (unsigned int index = 0; index < rows; ++index) {
        TextArrayRow* row;
        TextArrayCell cell;
        Vec4 white;
        row = create_row();
        cString_ctor_void(cell.string);
        tRGBA_ctor_void(&cell.color);
        cell.flags = 0;
        cell.attribute = 0;
        cell.text = 0;
        tRGBA_opAssign(&cell.color, tRGBA_ctor_float_float_float_float(&white, 1.0f, 1.0f, 1.0f, 1.0f));
        std_vector_imp_tTextElement_resize(row, columns, &cell);
        String_Dtor(cell.string, 0);
        std_vector_cArray_tTextElementPtr_push_back(&self->store, &row);
    }
}

/* Destroy the cell's string before optional cell deletion. */
extern "C" TextArrayCell* GuiTextArrayWidget_tTextElement_dtor(TextArrayCell* self, short deleteFlag)
{
    if (self) {
        destroy_string(self->string);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}

static inline void destroy_store(TextArrayStore* store)
{
    if (store)
        std_vector_deleter_tTextElement_dtor(store, 0);
}

/* Destroy the row-pointer store before optional object deletion. */
extern "C" TextArrayStore* std_vector_tTextElement_dtor(TextArrayStore* self, short deleteFlag)
{
    if (self) {
        destroy_store(self);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
#undef std_vector_tTextElement_ctor /* merge_units */
#undef tRGBA_ctor_void /* merge_units */
#undef std_vector_imp_tTextElement_resize /* merge_units */
#undef std_vector_cArray_tTextElementPtr_push_back /* merge_units */
#undef std_vector_deleter_tTextElement_dtor /* merge_units */
static inline void merge_flush_func_00426590(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00426590 */

/* merge_units: begin func_00426870 */
#pragma push /* merge_units */
extern int std_vector_pod_int_insert(PtrVec* v, int* pos, int n, int value);

/* push_back on a pointer vector. */
int std_vector_cArray_tTextElementPtr_push_back(PtrVec* v, int value) {
    return std_vector_pod_int_insert(v, v->data + v->count, 1, value);
}

Vec4* tRGBA_ctor_float_float_float_float(Vec4* v, float x, float y, float z, float w) {
    v->x = x;
    v->y = y;
    v->z = z;
    v->w = w;
    return v;
}

void* tRGBA_ctor_void(void* self) {
    return self;
}

Rel* std_vector_tTextElement_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
static inline void merge_flush_func_00426870(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00426870 */

/* merge_units: begin func_004268E0 */
#pragma push /* merge_units */
#pragma cplusplus on
/* Keep allocator guards inlined through the nested cleanup layers. */
#pragma inline_depth(8)

extern "C" {
extern char D_0049AF00[];
#if 0 /* merge_units */
extern "C" void GuiTextArrayWidget_IsClass();
#endif /* merge_units */
#define GuiTextArrayWidget_IsClass(a0, a1) ((void)GuiTextArrayWidget_IsClass((void *)(a0), (const char *)(a1))) /* merge_units */

extern "C" void GuiWidget_FindPrevFocus();
extern "C" void GuiWidget_FindNextFocus();
extern "C" void GuiWidget_FindLastFocus();
extern "C" void GuiWidget_FindFirstFocus();
extern "C" void GuiWidget_onAction();
extern "C" void GuiWidget_onAdvanceTime();
extern "C" void GuiWidget_onMessage();
extern "C" void GuiWidget_onDeactivate();
extern "C" void GuiWidget_onActivate();
extern "C" void GuiWidget_onRemove();
extern "C" void GuiWidget_Load();
extern "C" void GuiArrayWidget_onElementLoseFocus();
extern "C" void GuiArrayWidget_onElementGainFocus();
extern "C" void GuiArrayWidget_onRowRender();
extern "C" void GuiArrayWidget_onColumnRender();
extern "C" void GuiArrayWidget_onRender();
extern "C" void GuiArrayWidget_onInput();
extern "C" void GuiArrayWidget_onLoseFocus();
extern "C" void GuiArrayWidget_onGainFocus();
#if 0 /* merge_units */
extern "C" void GuiTextArrayWidget_GetClassName();
#endif /* merge_units */
#define GuiTextArrayWidget_GetClassName() ((void)GuiTextArrayWidget_GetClassName()) /* merge_units */

#if 0 /* merge_units */
extern "C" void GuiTextArrayWidget_onElementRender();
#endif /* merge_units */
#define GuiTextArrayWidget_onElementRender(a0, a1, a2, a3) (GuiTextArrayWidget_onElementRender((Self *)(a0), (int)(a1), (int)(a2), (float *)(a3))) /* merge_units */

#if 0 /* merge_units */
extern "C" void GuiTextArrayWidget_onSleep();
#endif /* merge_units */
#define GuiTextArrayWidget_onSleep(a0) (GuiTextArrayWidget_onSleep((guiTextArrayWidget *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern "C" void GuiTextArrayWidget_onWake();
#endif /* merge_units */
#define GuiTextArrayWidget_onWake(a0) (GuiTextArrayWidget_onWake((guiTextArrayWidget *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern "C" void GuiTextArrayWidget_onAdd();
#endif /* merge_units */
#define GuiTextArrayWidget_onAdd(a0) (GuiTextArrayWidget_onAdd((guiTextArrayWidget *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern "C" void GuiTextArrayWidget_SetSize();
#endif /* merge_units */
#define GuiTextArrayWidget_SetSize(a0, a1, a2) (GuiTextArrayWidget_SetSize((guiTextArrayWidget *)(a0), (unsigned int)(a1), (unsigned int)(a2))) /* merge_units */

extern void * const D_004E0DC0[];
extern char GuiArrayWidget_vtable[];
#if 0 /* merge_units */
void std_vector_deleter_tTextElement_dtor(TextArrayRow* row, int flags);
#endif /* merge_units */
#define std_vector_deleter_tTextElement_dtor(a0, a1) ((void)std_vector_deleter_tTextElement_dtor((void *)(a0), (short)(a1))) /* merge_units */




TextArrayStore* std_vector_cArray_tTextElementPtr_dtor(TextArrayStore* store, short flags);
void* cArray_int_dtor(void* state, short flags);
void* GuiWidget_dtor(void* self, short flags);

void std_vector_imp_int_1_dtor(TextArrayStore* store, int flags);
#if 0 /* merge_units */
void cMemMan_Deallocate(int pool, void* allocation, char* file, int line);
#endif /* merge_units */
#define cMemMan_Deallocate(a0, a1, a2, a3) (cMemMan_Deallocate((a0), (a1), (a2), (a3))) /* merge_units */

}

/* Destroy the row's cell vector before optional deletion. */
extern "C" TextArrayRow* std_vector_imp_tTextElement_dtor(TextArrayRow* self, short deleteFlag)
{
    if (self) {
        std_vector_deleter_tTextElement_dtor(self, 0);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}

static inline void release_child(TextArrayWidgetChild* child)
{
    AllocGuard guard;
    destroy_child(child);
    cMemMan_Deallocate(0, child, D_004BF790, 0x1F);
}

static inline void destroy_store_004268E0(TextArrayStore* store)
{
    if (store)
        std_vector_cArray_tTextElementPtr_dtor(store, -1);
}

static inline void destroy_widget_base(guiTextArrayWidget* self)
{
    if (self) {
        self->vtable = GuiArrayWidget_vtable;
        cArray_int_dtor(self->baseState, -1);
        GuiWidget_dtor(self, 0);
    }
}

/* Destroy rows, the rendering child and pointer storage before the grid base. */
extern "C" guiTextArrayWidget* GuiTextArrayWidget_dtor(guiTextArrayWidget* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)((char*)D_004E0DC0));
        GuiTextArrayWidget_DestroyTextArray(self);
        TextArrayWidgetChild* child = self->unk90;
        if (child)
            release_child(child);
        destroy_store_004268E0(&self->store);
        destroy_widget_base(self);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}

static inline void destroy_vector_base(TextArrayStore* store)
{
    if (store)
        std_vector_imp_int_1_dtor(store, 0);
}

/* Destroy the pointer vector's base before optional deletion. */
extern "C" TextArrayStore* cArray_int_dtor_4(TextArrayStore* self, short deleteFlag)
{
    if (self) {
        destroy_vector_base(self);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}

static inline void free_buffer(TextArrayRow** data)
{
    if (data) {
        AllocGuard guard;
        cMemMan_Deallocate(0, data, D_0049AF00, 0x64);
    }
}

static inline void release_buffer(TextArrayStore* store)
{
    if (store) {
        TextArrayRow** data = store->unk08;
        if (data)
            free_buffer(data);
    }
}

/* Release pointer storage before optional vector deletion. */
extern "C" TextArrayStore* TextArrayStore_dtor_426AE0(TextArrayStore* self, short deleteFlag)
{
    if (self) {
        release_buffer(self);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}

static inline void release_base(TextArrayStore* store)
{
    if (store)
        release_buffer(store);
}

/* Release pointer storage through both base layers before optional deletion. */
extern "C" TextArrayStore* std_vector_cArray_tTextElementPtr_dtor(TextArrayStore* self, short deleteFlag)
{
    if (self) {
        release_base(self);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const D_004E0DC0[30] = { (void*)0x0, (void*)0x0, (void*)GuiTextArrayWidget_dtor, (void*)GuiTextArrayWidget_onAdd, (void*)GuiWidget_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiTextArrayWidget_onWake, (void*)GuiTextArrayWidget_onSleep, (void*)GuiArrayWidget_onGainFocus, (void*)GuiArrayWidget_onLoseFocus, (void*)GuiArrayWidget_onInput, (void*)GuiArrayWidget_onRender, (void*)GuiWidget_onAction, (void*)GuiWidget_onAdvanceTime, (void*)GuiWidget_onMessage, (void*)GuiWidget_Load, (void*)GuiWidget_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiTextArrayWidget_GetClassName, (void*)GuiTextArrayWidget_IsClass, (void*)GuiTextArrayWidget_SetSize, (void*)GuiArrayWidget_onColumnRender, (void*)GuiArrayWidget_onRowRender, (void*)GuiTextArrayWidget_onElementRender, (void*)GuiArrayWidget_onElementGainFocus, (void*)GuiArrayWidget_onElementLoseFocus, (void*)0x0 };
#undef GuiTextArrayWidget_IsClass /* merge_units */
#undef GuiTextArrayWidget_GetClassName /* merge_units */
#undef GuiTextArrayWidget_onElementRender /* merge_units */
#undef GuiTextArrayWidget_onSleep /* merge_units */
#undef GuiTextArrayWidget_onWake /* merge_units */
#undef GuiTextArrayWidget_onAdd /* merge_units */
#undef GuiTextArrayWidget_SetSize /* merge_units */
#undef std_vector_deleter_tTextElement_dtor /* merge_units */
#undef cMemMan_Deallocate /* merge_units */
static inline void merge_flush_func_004268E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004268E0 */

/* merge_units: begin func_00426CC0 */
#pragma push /* merge_units */
extern void* GuiArrayWidget_ctor(void* self);
extern Rel* std_vector_cArray_tTextElementPtr_ctor(Rel* r);

/* guiTextArrayWidget constructor. */
guiTextArrayWidget* GuiTextArrayWidget_ctor(guiTextArrayWidget* self) {
    TextArrayStore* store;

    GuiArrayWidget_ctor(self);
    store = &self->store;
    self->vtable = ((char*)D_004E0DC0);
    std_vector_cArray_tTextElementPtr_ctor((Rel*)store);
    store->unk0C = 1;
    self->unk90 = 0;
    self->count = 0;
    self->unk98 = 2;
    self->color[0] = 1.0f;
    self->color[1] = 1.0f;
    self->color[2] = 1.0f;
    self->color[3] = 1.0f;
    return self;
}
static inline void merge_flush_func_00426CC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00426CC0 */

/* merge_units: begin func_00426D40 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "base_dtor_chain.h"

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(cArray_cArray_tTextElementPtr_dtor, std_vector_imp_cArray_tTextElementPtr_1_dtor)
static inline void merge_flush_func_00426D40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00426D40 */

/* merge_units: begin func_00426DA0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "buf_holder_dtor.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "vtable_member_base_dtor.h"
#pragma pop

#pragma cplusplus on

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR_SHALLOW(std_vector_imp_cArray_tTextElementPtr_1_dtor)
static inline void merge_flush_func_00426DA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00426DA0 */

/* merge_units: begin func_00426E90 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Derived destructor: member, then base, optionally delete. */
DEFINE_VTABLE_MEMBER_BASE_DTOR(GuiArrayWidget_dtor_426E90, GuiArrayWidget_vtable, 0x60, std_vector_imp_dtor_13A040, GuiWidget_dtor)
static inline void merge_flush_func_00426E90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00426E90 */

/* merge_units: begin func_00426F10 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR(guiTextArrayWidget_BufHolderDtor_426F10)
static inline void merge_flush_func_00426F10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00426F10 */

/* merge_units: begin func_00427000 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: guiTextArrayWidget.cc. Functions are named by address
 * until real names are known.
 */


Rel* std_vector_cArray_tTextElementPtr_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
static inline void merge_flush_func_00427000(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00427000 */

/* merge_units: begin func_00427020 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "owned_buffer8_dtor.h"

/* Free the owned buffer, optionally delete. */
DEFINE_OWNED_BUFFER8_DTOR(guiTextArrayWidget_OwnedBufferDtor_427020, D_0049AF00)
static inline void merge_flush_func_00427020(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00427020 */

/* merge_units: begin func_00427100 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "short_string_replace.h"
typedef struct String_00427100 {
    int a, b, c;
} String_00427100;

extern "C" {
extern int strlen(const char*);
extern void std_basic_string_char_char_traits_char_reserve(String_00427100*, int);
}

/* Constructs a string from a C string. */
extern "C" String_00427100* String_CtorCStr_427100(String_00427100* self, const char* text) {
    /* empty tag object passed by value (an allocator in the original C++) */
    ShortStrIterTag tag;
    int len;
    self->a = 0;
    self->b = 0;
    self->c = 0;
    len = strlen(text);
    std_basic_string_char_char_traits_char_reserve(self, len);
    std_basic_string_char_char_traits_char_do_replace((ShortStr*)self, 0, 0, text, text + len, tag);
    return self;
}
static inline void merge_flush_func_00427100(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00427100 */

/* merge_units: begin String_Replace_427180 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "string_replace_range.h"

extern "C" { char D_004BF7C0[] = "basic_string: out_of_range"; }
extern "C" { char D_004BF7E0[] = "basic_string: length_error"; }
DEFINE_STRING_REPLACE_RANGE(String_Replace_427180, D_004BF7C0, D_004BF7E0, D_0049ADE0, 0x5C, D_0049AE90, 0x64, D_00494160, D_00494168, Libc_Memmove, std_basic_string_char_char_traits_char_assign_charP_charP_intP)
static inline void merge_flush_String_Replace_427180(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end String_Replace_427180 */

/* merge_units: begin std_basic_string_char_char_traits_char_assign_basicstringR_3 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "short_string_assign.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "string_reserve.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "stream_string_dtor.h"
#pragma pop

#pragma cplusplus on

/* Assign one string to another. */
DEFINE_SHORT_STRING_ASSIGN(std_basic_string_char_char_traits_char_assign_basicstringR_3)
static inline void merge_flush_std_basic_string_char_char_traits_char_assign_basicstringR_3(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_assign_basicstringR_3 */

/* merge_units: begin func_00427700 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" {
char D_004BF800[] = "basic_string::reserve length_error";
}
DEFINE_STRING_RESERVE(String_Reserve_427700, D_004BF800, D_0049ADE0, 0x5C, D_0049AE90, 0x64)
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00427700(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00427700 */

/* merge_units: begin func_00427A40 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Destroy a string holder: free heap storage, optionally delete. */
DEFINE_STREAM_STRING_DTOR(String_Dtor_427A40)
static inline void merge_flush_func_00427A40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00427A40 */

/* merge_units: begin func_00427B30 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "ptrvec_insert.h"

extern "C" { char D_004BF830[] = "vector::insert length error\n"; }
DEFINE_PTRVEC_INSERT(Vector_Insert_427B30, 0x1800000, 0xC00000, D_004BF830, D_0049AE50, 0x5C, D_0049AF00, 0x64)
static inline void merge_flush_func_00427B30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00427B30 */

/* merge_units: begin func_00428000 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_resize.h"

DEFINE_RESIZE_ELEMENT(Elem48_00428000, 48)
#pragma opt_common_subs off
DEFINE_VECTOR_RESIZE(std_vector_imp_tTextElement_resize, Elem48_00428000, std_vector_imp_tTextElement_insert, std_vector_imp_tTextElement_erase)
#pragma opt_common_subs reset
static inline void merge_flush_func_00428000(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00428000 */

/* merge_units: begin func_00428090 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_release_dtor.h"

/* Destroy a vector through its allocator, optionally delete. */
extern "C" { char D_004BF888[] = "allocator.hh"; }
DEFINE_VECTOR_RELEASE_DTOR(std_vector_deleter_tTextElement_dtor, std_vector_deleter_tTextElement_clear, opDelete_tTextElementP_int_bool_charP_etc, D_004BF888)
static inline void merge_flush_func_00428090(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00428090 */

/* merge_units: begin func_00428110 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_destroy_release.h"

/* Destroy and free an allocation under the allocator guard. */
DEFINE_GUARDED_DESTROY_RELEASE(opDelete_tTextElementP_int_bool_charP_etc, String_Dtor_138350)
static inline void merge_flush_func_00428110(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00428110 */

/* merge_units: begin std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR_4 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Replace a range of a string with another string. */
DEFINE_SHORT_STRING_REPLACE(std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR_4)
static inline void merge_flush_std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR_4(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR_4 */
