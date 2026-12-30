/*
 * Libs/SFOLib/Source/guiTextListWidget: 27 files, 00420E20-004210C0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00420E20 */
#pragma push /* merge_units */
#include "types.h"
extern int strcmp(const char*, const char*);
/* True when strcmp returns 0 for the global object "GuiTextListWidget". */
int GuiTextListWidget_IsClass(void* self, const char* name)
{
    return strcmp("GuiTextListWidget", name) == 0;
}
static inline void merge_flush_func_00420E20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00420E20 */

/* merge_units: begin func_00420E50 */
#pragma push /* merge_units */
#include "guiTextListWidget_types.h"

extern void cTextArea_SetColor(TextRenderChild* child, const TextRenderStyle* style);
extern const char* std_basic_string_char_char_traits_char_c_str(const void* string);
extern void cTextArea_SetText(TextRenderChild* child, const char* text);
extern void TextObj_Draw(TextRenderChild* child);
extern void GuiArrayWidget_onElementRender(TextRenderWidget* self, void* context, unsigned int index,
                          const TextRenderRect* rect);

static inline TextListEntry* entry_at(TextRenderWidget* self, unsigned int index)
{
    return &self->entries.data[index];
}

static inline void set_position(TextRenderChild* child, float x, float y)
{
    int top = (int)y;
    int left = (int)x;
    child->x = left;
    child->y = top;
}

static inline void set_size(TextRenderChild* child, float width, float height)
{
    int rows = (int)height;
    int columns = (int)width;
    child->width = columns;
    child->height = rows;
}

/* Render an existing text row with its selected or per-entry style, then its base. */
void GuiTextListWidget_onElementRender(TextRenderWidget* self, void* context, unsigned int index,
                   const TextRenderRect* rect)
{
    if (self->child && index < (unsigned int)self->entries.count) {
        if (index == self->selected && self->highlighted)
            cTextArea_SetColor(self->child, &self->highlight);
        else
            cTextArea_SetColor(self->child,
                         &self->styles[(unsigned char)entry_at(self, index)->unk10]);
        set_position(self->child, rect->x, rect->y);
        set_size(self->child, rect->width, rect->height);
        cTextArea_SetText(self->child, std_basic_string_char_char_traits_char_c_str(entry_at(self, index)));
        TextObj_Draw(self->child);
    }
    GuiArrayWidget_onElementRender(self, context, index, rect);
}
static inline void merge_flush_func_00420E50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00420E50 */

/* merge_units: begin func_00420F90 */
#pragma push /* merge_units */
typedef struct Mtx { __int128 r[4]; } Mtx;
typedef struct Render {
    char pad0[0xA80];
    Mtx mtx[0x14];
} Render;
extern char gXLib[];
extern int D_00538C64;
extern char D_00538C68;
void GuiArrayWidget_onRender(void* self);
static inline Mtx* MtxAt(int i) { return &((Render*)gXLib)->mtx[i]; }
static inline void GQR(void* d, void* s) { __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
static inline void UM(void* p) { int t; __asm__ volatile("sqc2 $vf0, 0x30(%1); qmfc2.ni %0, $vf0; pcpyud %0, %0, $zero; sq %0, 0x10(%1); pexcw %0, %0; sq %0, 0x20(%1); pcpyud %0, %0, $zero; sq %0, 0x0(%1)" : "=&r"(t) : "r"(p) : "memory"); }

void GuiTextListWidget_onRender(void* self)
{
    { int i = D_00538C64; GQR(MtxAt(i + 1), MtxAt(i)); }
    D_00538C64++;
    UM(MtxAt(D_00538C64));
    D_00538C68 = 1;
    GuiArrayWidget_onRender(self);
    D_00538C64--;
    D_00538C68 = 1;
}
static inline void merge_flush_func_00420F90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00420F90 */

/* merge_units: begin func_00421070 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

/* Virtual-call view of Widget: only the slots used here are named (vtable offset in comments). */
struct Widget {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
    virtual void Method5C(int flag, int value); /* +0x5C */
    char pad04[0x90 - 4];
    int sub90; /* +0x90 */
    int unk94; /* +0x94 */
};

#if 0 /* merge_units */
extern "C" void std_vector_deleter_Item_clear(int* sub);
#endif /* merge_units */
struct G4_Vec; /* merge_units */
extern "C" void std_vector_deleter_Item_clear(G4_Vec* v); /* merge_units */
#define std_vector_deleter_Item_clear(a0) (std_vector_deleter_Item_clear((G4_Vec *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern "C" void GuiArrayWidget_SetSelected(Widget* self, int a, int b);
#endif /* merge_units */
extern "C" void GuiArrayWidget_SetSelected(void*, int, int); /* merge_units */
#define GuiArrayWidget_SetSelected(a0, a1, a2) (GuiArrayWidget_SetSelected((void *)(a0), (a1), (a2))) /* merge_units */


/* Resets the +0x90 sub-object, calls virtual +0x5C(1, +0x94), then GuiArrayWidget_SetSelected(self, 0, 0). */
extern "C" void GuiTextListWidget_Clear(Widget* self)
{
    std_vector_deleter_Item_clear(&self->sub90);
    self->Method5C(1, self->unk94);
    GuiArrayWidget_SetSelected(self, 0, 0);
}
#undef std_vector_deleter_Item_clear /* merge_units */
#undef GuiArrayWidget_SetSelected /* merge_units */
static inline void merge_flush_func_00421070(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00421070 */

/* merge_units: begin func_004210C0 */
#pragma push /* merge_units */
#include "region.h"

#pragma cplusplus on

struct TextListLayout {
    virtual void slot00();
    virtual void slot01();
    virtual void slot02();
    virtual void slot03();
    virtual void slot04();
    virtual void slot05();
    virtual void slot06();
    virtual void slot07();
    virtual void slot08();
    virtual void slot09();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void set_extent(int columns, int rows); /* vtable +0x5C */
};

extern "C" {
#if 0 /* merge_units */
int cArray_Item_Size(TextListEntryVec* entries);
#endif /* merge_units */
int cArray_Item_Size(char* self); /* merge_units */
#define cArray_Item_Size(a0) (cArray_Item_Size((char *)(a0))) /* merge_units */


TextListEntry* std_vector_Item_opIndex(TextListEntryVec* entries, int index);
TextListEntry* GuiTextListWidget_Item_opAssign(TextListEntry* destination, TextListEntry* source);
#if 0 /* merge_units */
void cArray_Item_PopBack(TextListEntryVec* entries);
#endif /* merge_units */
struct EntryVec; /* merge_units */
void cArray_Item_PopBack(EntryVec* self); /* merge_units */
#define cArray_Item_PopBack(a0) (cArray_Item_PopBack((EntryVec *)(a0))) /* merge_units */


#if 0 /* merge_units */
void GuiArrayWidget_SetSelected(TextRenderWidget* self, int first, int second);
#endif /* merge_units */
#define GuiArrayWidget_SetSelected(a0, a1, a2) (GuiArrayWidget_SetSelected((void *)(a0), (a1), (a2))) /* merge_units */


}

static inline void erase_entry(TextListEntryVec* entries, int index)
{
    int count = cArray_Item_Size(entries);
    if (index >= 0 && index < count) {
        for (int next = index + 1; next < count; ++next) {
            TextListEntry* destination = std_vector_Item_opIndex(entries, next - 1);
            TextListEntry* source = std_vector_Item_opIndex(entries, next);
            GuiTextListWidget_Item_opAssign(destination, source);
        }
        cArray_Item_PopBack(entries);
    }
}

/* Shift later entries over the removed row, then refresh the list's extent. */
extern "C" int GuiTextListWidget_RemoveItem(TextRenderWidget* self, int index)
{
    if (index < 0 || index >= self->entries.count)
        return 0;
    erase_entry(&self->entries, index);
    ((TextListLayout*)self)->set_extent(1, self->entries.count);
    GuiArrayWidget_SetSelected(self, 0, 0);
    return 1;
}
#undef cArray_Item_Size /* merge_units */
#undef cArray_Item_PopBack /* merge_units */
#undef GuiArrayWidget_SetSelected /* merge_units */
static inline void merge_flush_func_004210C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004210C0 */

/* merge_units: begin func_004211C0 */
#pragma push /* merge_units */
typedef struct String { char* begin; char* end; char* cap; } String;
typedef struct NamedEntry { String name; int unkC; int unk10; } NamedEntry;
typedef struct EntryVec { int unk0; int count; NamedEntry* data; } EntryVec;

extern void* String_Dtor(void* s, short flags);

static inline void NamedEntry_dtor(NamedEntry* e)
{
    if (e)
        String_Dtor(&e->name, 0);
}

/* Removes the last entry of the vector and destroys it. */
void cArray_Item_PopBack(EntryVec* self)
{
    NamedEntry* last = &self->data[--self->count];
    if (last)
        NamedEntry_dtor(last);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_004211C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004211C0 */

/* merge_units: begin func_00421210 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: guiTextListWidget.cc. Functions are named by address
 * until real names are known.
 */


extern void* std_basic_string_char_char_traits_char_assign_basicstringR(void* dst, void* src);

/* TextListEntry copy constructor. */
TextListEntry* GuiTextListWidget_Item_opAssign(TextListEntry* self, TextListEntry* src) {
    std_basic_string_char_char_traits_char_assign_basicstringR(self, src);
    self->unk0C = src->unk0C;
    self->unk10 = src->unk10;
    return self;
}

TextListEntry* std_vector_Item_opIndex(TextListEntryVec* v, int i) {
    return v->data + i;
}

int cArray_Item_Size(char* self) {
    return *(int*)(self + 4);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00421210(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00421210 */

/* merge_units: begin func_00421290 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guiTextWidget_types.h"

extern "C" {
void cString_ctor_void(void* string);
GuiStreamString* std_basic_string_char_char_traits_char_ctor_charP(GuiStreamString* string, const char* text);
#if 0 /* merge_units */
void std_basic_string_char_char_traits_char_assign_basicstringR(void* destination, const void* source);
#endif /* merge_units */
#define std_basic_string_char_char_traits_char_assign_basicstringR(a0, a1) ((void)std_basic_string_char_char_traits_char_assign_basicstringR((a0), (void *)(a1))) /* merge_units */


#if 0 /* merge_units */
void* String_Dtor(void* string, short flags);
#endif /* merge_units */
#define String_Dtor(a0, a1) (String_Dtor((a0), (a1))) /* merge_units */


#if 0 /* merge_units */
void std_vector_imp_Item_insert(TextListEntryVec* entries, TextListEntry* position,
                   int count, const TextListEntry* value);
#endif /* merge_units */
struct Vec22; /* merge_units */
void std_vector_imp_Item_insert(Vec22* v, TextListEntry* pos, unsigned int n, const TextListEntry* value); /* merge_units */
#define std_vector_imp_Item_insert(a0, a1, a2, a3) (std_vector_imp_Item_insert((Vec22 *)(a0), (a1), (unsigned int)(a2), (a3))) /* merge_units */



#if 0 /* merge_units */
void GuiArrayWidget_SetSelected(TextRenderWidget* self, int first, int second);
#endif /* merge_units */
#define GuiArrayWidget_SetSelected(a0, a1, a2) (GuiArrayWidget_SetSelected((void *)(a0), (a1), (a2))) /* merge_units */




void operator_delete(void* allocation);
}

/* Append an owned text entry and notify the list of its new row count. */
extern "C" int GuiTextListWidget_AddItem(TextRenderWidget* self, const char* text,
                            int value, signed char style)
{
    if (!text)
        return 0;
    GuiStreamString temporary;
    TextListEntry entry;
    cString_ctor_void(entry.text);
    std_basic_string_char_char_traits_char_ctor_charP(&temporary, text);
    std_basic_string_char_char_traits_char_assign_basicstringR(entry.text, &temporary);
    String_Dtor(&temporary, 0);
    entry.unk0C = value;
    entry.unk10 = style;
    std_vector_imp_Item_insert(&self->entries, self->entries.data + self->entries.count, 1, &entry);
    ((TextListLayout*)self)->set_extent(1, self->entries.count);
    GuiArrayWidget_SetSelected(self, 0, 0);
    String_Dtor(entry.text, 0);
    return 1;
}

static inline void destroy_entry(TextListEntry* entry)
{
    if (entry)
        String_Dtor(entry->text, 0);
}

/* Destroy an entry's string before optionally freeing the entry itself. */
extern "C" TextListEntry* GuiTextListWidget_Item_dtor(TextListEntry* self, short deleteFlag)
{
    if (self) {
        destroy_entry(self);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
#undef std_basic_string_char_char_traits_char_assign_basicstringR /* merge_units */
#undef String_Dtor /* merge_units */
#undef std_vector_imp_Item_insert /* merge_units */
#undef GuiArrayWidget_SetSelected /* merge_units */
static inline void merge_flush_func_00421290(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00421290 */

/* merge_units: begin func_004213E0 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

struct Widget_004213E0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
    virtual void Method5C(int a, int b); /* +0x5C */
    char pad04[0x94 - 4];
    int unk94; /* +0x94 */
};

#if 0 /* merge_units */
extern "C" void GuiArrayWidget_SetSelected(Widget_004213E0* self, int a, int b);
#endif /* merge_units */
#define GuiArrayWidget_SetSelected(a0, a1, a2) (GuiArrayWidget_SetSelected((void *)(a0), (a1), (a2))) /* merge_units */






/* Calls virtual +0x5C(1, +0x94) then GuiArrayWidget_SetSelected(self, 0, 0). */
extern "C" void GuiTextListWidget_UpdateSize(Widget_004213E0* self)
{
    self->Method5C(1, self->unk94);
    GuiArrayWidget_SetSelected(self, 0, 0);
}
#undef GuiArrayWidget_SetSelected /* merge_units */
static inline void merge_flush_func_004213E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004213E0 */

/* merge_units: begin func_00421430 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern char* std_basic_string_char_char_traits_char_c_str(void* text);
#endif /* merge_units */
#define std_basic_string_char_char_traits_char_c_str(a0) ((char *)std_basic_string_char_char_traits_char_c_str((const void *)(a0))) /* merge_units */


/* Return the selected entry's string data, or null for an invalid index. */
char* GuiTextListWidget_GetItemText(TextListWidget* self, int index) {
    if (index < 0 || index >= self->entries.count) {
        return 0;
    }
    return std_basic_string_char_char_traits_char_c_str(&self->entries.data[index]);
}
/* merge_units: generate this block's code under its own pragmas */
#undef std_basic_string_char_char_traits_char_c_str /* merge_units */
static inline void merge_flush_func_00421430(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00421430 */

/* merge_units: begin func_00421480 */
#pragma push /* merge_units */
static inline TextListEntry* entry_at_00421480(TextListWidget* self, int index)
{
    return &self->entries.data[index];
}

/* Return the entry's value, or -1 when the index is outside the list. */
int GuiTextListWidget_GetItemId(TextListWidget* self, int index)
{
    if (index < 0 || index >= self->entries.count)
        return -1;
    return entry_at_00421480(self, index)->unk0C;
}

/* Change the signed byte only for an existing list entry. */
void GuiTextListWidget_SetItemState(TextListWidget* self, int index, signed char value)
{
    if (index < 0 || index >= self->entries.count)
        return;
    entry_at_00421480(self, index)->unk10 = value;
}

/* Preserve the distinct 255 sentinel for invalid indices. */
int GuiTextListWidget_GetItemState(TextListWidget* self, int index)
{
    if (index < 0 || index >= self->entries.count)
        return 255;
    return entry_at_00421480(self, index)->unk10;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00421480(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00421480 */

/* merge_units: begin func_00421540 */
#pragma push /* merge_units */
typedef struct E421540 { char d[20]; } E421540;
typedef struct O421540 { char p[0x94]; int count; E421540* items; } O421540;
#if 0 /* merge_units */
extern char* std_basic_string_char_char_traits_char_c_str(E421540* e);
#endif /* merge_units */
#define std_basic_string_char_char_traits_char_c_str(a0) ((char *)std_basic_string_char_char_traits_char_c_str((const void *)(a0))) /* merge_units */








#pragma opt_strength_reduction off
int GuiTextListWidget_FindItem_charP(O421540* o, const char* name)
{
    int i;
#if REGION_KOR
    i = 0;
    if (0 < o->count) {
        E421540** pp = &o->items;
        do {
            if (strcmp(name, std_basic_string_char_char_traits_char_c_str(&(*pp)[i])) == 0) {
                return i;
            }
            i++;
        } while (i < o->count);
    }
#else
    for (i = 0; i < o->count; i++) {
        if (strcmp(name, std_basic_string_char_char_traits_char_c_str(&o->items[i])) == 0) {
            return i;
        }
    }
#endif
    return -1;
}
/* merge_units: generate this block's code under its own pragmas */
#undef std_basic_string_char_char_traits_char_c_str /* merge_units */
static inline void merge_flush_func_00421540(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00421540 */

/* merge_units: begin func_004215E0 */
#pragma push /* merge_units */
typedef struct E4215E0 { char p[0xC]; int id; char p10[4]; } E4215E0;
typedef struct L4215E0 { char p[0x94]; int count; E4215E0* items; } L4215E0;
#pragma push
#pragma opt_common_subs off
int GuiTextListWidget_FindItem_int(L4215E0* l, int id)
{
    int i;
    for (i = 0; i < l->count; i++) if (((E4215E0*)((char*)l->items + i * sizeof(E4215E0)))->id == id) return i;
    return -1;
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_004215E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004215E0 */

/* merge_units: begin func_00421650 */
#pragma push /* merge_units */
typedef struct Child5B {
    char pad00[0x5B];
    unsigned char state; /* 0x5B */
} Child5B;

typedef struct Parent421650 {
    char pad00[0xA0];
    Child5B* child;      /* 0xA0 */
    char padA4[0x4D];
    unsigned char state; /* 0xF1 */
} Parent421650;

/* Sets the state byte and mirrors it into the child, if any. */
void GuiTextListWidget_SetF1(Parent421650* obj, unsigned char state) {
    obj->state = state;
    if (obj->child) {
        obj->child->state = obj->state;
    }
}
static inline void merge_flush_func_00421650(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00421650 */

/* merge_units: begin func_00421670 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop
#pragma push
#pragma cplusplus on
#include "alloc_guard.h"
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
void cMemMan_Deallocate(int pool, void* p, char* file, int line);



/* Copy the state byte to the optional child widget. */
void GuiTextListWidget_SetTextFormat(TextListWidget* self, unsigned char state)
{
    self->state = state;
    if (self->child)
        self->child->state = state;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00421670(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00421670 */

/* merge_units: begin func_00421690 */
#pragma push /* merge_units */
#define String_Dtor(a0, a1) (String_Dtor((a0), (a1))) /* merge_units */
#pragma cplusplus on

extern "C" {
extern char D_0049AF00[];
extern char D_004E0C80[];
extern char GuiArrayWidget_vtable[];
void* Gui_Manager(void);
void* GuiManager_GetFont(void* manager, const char* name);
unsigned int cFont_GetCharH(void* resource);
void GuiArrayWidget_SetRowHeight(TextRenderWidget* self, unsigned int height);
void GuiArrayWidget_onSleep(TextRenderWidget* self);
void GuiArrayWidget_onWake(TextRenderWidget* self);
void GuiArrayWidget_onAdd(TextRenderWidget* self);
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line);
TextRenderChild* cTextArea_ctor(TextRenderChild* self, int x, int y,
                             int width, int height, void* resource,
                             TextRenderStyle* style);
void* std_vector_deleter_Item_dtor(void* entries, short flags);

void* cArray_int_dtor(void* state, short flags);
void* GuiWidget_dtor(void* self, short flags);
void std_vector_imp_int_1_dtor(TextListEntryVec* entries, int flags);
}

static inline void destroy_string(void* string)
{
    if (string)
        String_Dtor(string, 0);
}

static inline void destroy_child(TextRenderChild* child)
{
    if (child)
        destroy_string(child->text);
}

static inline void release_child(TextRenderChild* child, int line)
{
    AllocGuard guard;
    destroy_child(child);
    cMemMan_Deallocate(0, child, "guiTextListWidget.cc", line);
}

static inline void destroy_entry_storage(TextListEntryVec* entries)
{
    if (entries)
        std_vector_deleter_Item_dtor(entries, 0);
}

static inline void destroy_entry_base(TextListEntryVec* entries)
{
    if (entries)
        destroy_entry_storage(entries);
}

static inline void destroy_entries(TextListEntryVec* entries)
{
    if (entries)
        destroy_entry_base(entries);
}

static inline void destroy_widget_base(TextRenderWidget* self)
{
    if (self) {
        self->vtable = GuiArrayWidget_vtable;
        cArray_int_dtor(self->baseState, -1);
        GuiWidget_dtor(self, 0);
    }
}

/* Resolve the named text resource and apply its padded row height when available. */
extern "C" void GuiTextListWidget_SetFont(TextRenderWidget* self, const char* name)
{
    self->resource = GuiManager_GetFont(Gui_Manager(), name);
    if (self->resource)
        GuiArrayWidget_SetRowHeight(self, cFont_GetCharH(self->resource) + 4);
}

/* Release the optional text child after the base widget is deactivated. */
extern "C" void GuiTextListWidget_onSleep(TextRenderWidget* self)
{
    GuiArrayWidget_onSleep(self);
    TextRenderChild* child = self->child;
    if (child) {
        release_child(child, 0x45);
        self->child = 0;
    }
}

/* Lazily construct the text child and synchronize its active state. */
extern "C" void GuiTextListWidget_onWake(TextRenderWidget* self)
{
    GuiArrayWidget_onWake(self);
    if (!self->child) {
        TextRenderChild* child;
        {
            AllocGuard guard;
            child = (TextRenderChild*)cMemMan_Allocate(0, sizeof(TextRenderChild),
                                              "guiTextListWidget.cc", 0x37);
        }
        if (child)
            child = cTextArea_ctor(child, 0, 0, (int)self->width, (int)self->height,
                                 self->resource, &self->styles[0]);
        self->child = child;
    }
    self->child->enabled = 1;
    self->child->active = 1;
    self->child->mode = self->mode;
    self->child->state = self->state;
}

/* Restore the default resource after the base widget reset. */
extern "C" void GuiTextListWidget_onAdd(TextRenderWidget* self)
{
    GuiArrayWidget_onAdd(self);
    self->resource = GuiManager_GetFont(Gui_Manager(), 0);
    if (self->resource)
        GuiArrayWidget_SetRowHeight(self, cFont_GetCharH(self->resource) + 4);
}

/* Destroy the owned text child, entries and base widget before optional deletion. */
extern "C" TextRenderWidget* GuiTextListWidget_dtor(TextRenderWidget* self, short deleteFlag)
{
    if (self) {
        self->vtable = D_004E0C80;
        TextRenderChild* child = self->child;
        if (child)
            release_child(child, 0x27);
        destroy_entries(&self->entries);
        destroy_widget_base(self);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}

static inline void destroy_vector_base(TextListEntryVec* entries)
{
    if (entries)
        std_vector_imp_int_1_dtor(entries, 0);
}

/* Destroy the vector base before optionally releasing the vector itself. */
extern "C" TextListEntryVec* cArray_int_dtor_2(TextListEntryVec* self, short deleteFlag)
{
    if (self) {
        destroy_vector_base(self);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}

/* Keep the allocator guard inlined through the vector's cleanup layers. */
#pragma inline_depth(8)

static inline void free_entry_buffer(TextListEntry* data)
{
    if (data) {
        AllocGuard guard;
        cMemMan_Deallocate(0, data, D_0049AF00, 0x64);
    }
}

static inline void release_entry_buffer(TextListEntryVec* entries)
{
    if (entries) {
        TextListEntry* data = entries->data;
        if (data)
            free_entry_buffer(data);
    }
}

/* Release allocated entry storage before optional vector deletion. */
extern "C" TextListEntryVec* TextListEntryVec_dtor_421B00(TextListEntryVec* self, short deleteFlag)
{
    if (self) {
        release_entry_buffer(self);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
#undef String_Dtor /* merge_units */
static inline void merge_flush_func_00421690(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00421690 */

/* merge_units: begin func_00421BF0 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

/* Virtual-call view of WidgetV: only the slots used here are named (vtable offset in comments). */
struct WidgetV {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
    virtual void Method5C(int a, int b); /* +0x5C */
};

typedef struct Anim { char pad[0xC]; unsigned char enabled; /* +0xC */ } Anim;

typedef struct Widget_00421BF0 {
    void* vtable;           /* +0x00 */
    char pad04[0x14 - 4];
    unsigned short flags;   /* +0x14 */
    char pad16[0x58 - 0x16];
    unsigned char mode;     /* +0x58 */
    char pad59[0x90 - 0x59];
    Anim anim;              /* +0x90 */
    char pad9D[0xA0 - 0x9D];
    int unkA0;              /* +0xA0 */
    unsigned char flagA4;   /* +0xA4 */
    char padA5[3];
    int unkA8;              /* +0xA8 */
    int padAC;
    float scale[4];         /* +0xB0 */
    float offset[4];        /* +0xC0 */
    float tint[4];          /* +0xD0 */
    float color[4];         /* +0xE0 */
    unsigned char flagF0;   /* +0xF0 */
    unsigned char flagF1;   /* +0xF1 */
} Widget_00421BF0;
extern "C" void GuiArrayWidget_ctor(Widget_00421BF0* self);
#if 0 /* merge_units */
extern "C" void std_vector_Item_ctor(Anim* anim);
#endif /* merge_units */
extern "C" Rel* std_vector_Item_ctor(Rel* r); /* merge_units */
#define std_vector_Item_ctor(a0) ((void)std_vector_Item_ctor((Rel *)(a0))) /* merge_units */





/* Constructor: base init, vtable D_004E0C80, animation sub-object, default mode 2 and colour/scale defaults. */
extern "C" Widget_00421BF0* GuiTextListWidget_ctor(Widget_00421BF0* self)
{
    Anim* anim;
    GuiArrayWidget_ctor(self);
    self->vtable = D_004E0C80;
    anim = &self->anim;
    std_vector_Item_ctor(anim);
    anim->enabled = 1;
    self->flags |= 0x80;
    self->mode = 2;
    ((WidgetV*)self)->Method5C(1, 0);
    self->unkA0 = 0;
    self->unkA8 = 0;
    self->flagF1 = 0;
    self->flagA4 = 0;
    self->scale[0] = 1.0f;
    self->scale[1] = 1.0f;
    self->scale[2] = 1.0f;
    self->scale[3] = 1.0f;
    self->offset[0] = 0.0f;
    self->offset[1] = 1.0f;
    self->offset[2] = 0.0f;
    self->offset[3] = 1.0f;
    self->tint[0] = 0.6f;
    self->tint[1] = 0.6f;
    self->tint[2] = 0.6f;
    self->tint[3] = 1.0f;
    self->color[0] = 1.0f;
    self->color[1] = 1.0f;
    self->color[2] = 1.0f;
    self->color[3] = 1.0f;
    self->flagF0 = 0;
    return self;
}
#undef std_vector_Item_ctor /* merge_units */
static inline void merge_flush_func_00421BF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00421BF0 */

/* merge_units: begin func_00421CD0 */
#pragma push /* merge_units */
#pragma cplusplus on
/* Preserve allocator-guard inlining through the nested vector cleanup. */
#pragma inline_depth(8)

extern "C" {

void* std_vector_imp_dtor_13A040(void* state, short flags);
#if 0 /* merge_units */
void cMemMan_Deallocate(int pool, void* allocation, char* file, int line);
#endif /* merge_units */
#define cMemMan_Deallocate(a0, a1, a2, a3) (cMemMan_Deallocate((a0), (a1), (a2), (a3))) /* merge_units */




}

static inline void destroy_storage(TextListEntryVec* entries)
{
    if (entries)
        std_vector_deleter_Item_dtor(entries, 0);
}

static inline void destroy_vector(TextListEntryVec* entries)
{
    if (entries)
        destroy_storage(entries);
}

/* Destroy both vector layers before optional object deletion. */
extern "C" TextListEntryVec* cArray_Item_dtor(TextListEntryVec* self, short deleteFlag)
{
    if (self) {
        destroy_vector(self);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}

/* Destroy vector storage before optional object deletion. */
extern "C" TextListEntryVec* std_vector_Item_dtor(TextListEntryVec* self, short deleteFlag)
{
    if (self) {
        destroy_storage(self);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}

static inline void destroy_state(void* state)
{
    if (state)
        std_vector_imp_dtor_13A040(state, -1);
}

/* Restore the base vtable and destroy layout state before the widget base. */
extern "C" TextRenderWidget* GuiArrayWidget_dtor_421DA0(TextRenderWidget* self, short deleteFlag)
{
    if (self) {
        self->vtable = GuiArrayWidget_vtable;
        destroy_state(self->baseState);
        GuiWidget_dtor(self, 0);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}

static inline void free_buffer(TextListEntry* data)
{
    if (data) {
        AllocGuard guard;
        cMemMan_Deallocate(0, data, D_0049AF00, 0x64);
    }
}

static inline void release_buffer(TextListEntryVec* entries)
{
    if (entries) {
        TextListEntry* data = entries->data;
        if (data)
            free_buffer(data);
    }
}

static inline void release_base(TextListEntryVec* entries)
{
    if (entries)
        release_buffer(entries);
}

/* Release the entry buffer through both base layers before optional deletion. */
extern "C" TextListEntryVec* TextListEntryVec_dtor_421E20(TextListEntryVec* self, short deleteFlag)
{
    if (self) {
        release_base(self);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
#undef cMemMan_Deallocate /* merge_units */
static inline void merge_flush_func_00421CD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00421CD0 */

/* merge_units: begin func_00421F10 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: guiTextListWidget.cc. Functions are named by address
 * until real names are known.
 */


Rel* std_vector_Item_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
static inline void merge_flush_func_00421F10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00421F10 */

/* merge_units: begin func_00421F30 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "direct_base_dtor.h"
#pragma pop

#pragma cplusplus on

/* Deleting destructor that runs the base destructor. */
DEFINE_DIRECT_BASE_DTOR(std_vector_imp_Item_dtor, std_vector_deleter_Item_dtor)
static inline void merge_flush_func_00421F30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00421F30 */

/* merge_units: begin func_00421F90 */
#pragma push /* merge_units */
typedef struct G4_E14 { char pad[0x14]; } G4_E14;
typedef struct G4_Vec { int x; int size; G4_E14* data; } G4_Vec;
#if 0 /* merge_units */
extern void* String_Dtor(void* e, short f);
#endif /* merge_units */
#define String_Dtor(a0, a1) (String_Dtor((a0), (a1))) /* merge_units */




static inline void destroy_(G4_E14* p) { if (p) String_Dtor(p, 0); }
void std_vector_deleter_Item_clear(G4_Vec* v)
{
    G4_E14* b = v->data;
    G4_E14* e = b + v->size;
    while (b < e) {
        G4_E14* p = --e;
        if (p) destroy_(p);
    }
    v->size = 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef String_Dtor /* merge_units */
static inline void merge_flush_func_00421F90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00421F90 */

/* merge_units: begin func_00422020 */
#pragma push /* merge_units */
/* String object: three words, zeroed before construction. */
typedef struct StrObj {
    int w0;
    int w1;
    int w2;
} StrObj;

extern int strlen(const char* s); /* strlen */
extern void std_basic_string_char_char_traits_char_reserve(StrObj* str, int capacity);
extern void std_basic_string_char_char_traits_char_do_replace(StrObj* str, int pos, int count, const char* first, const char* last, char alloc);

/* String constructor from a C string. */
StrObj* String_CtorCStr_422020(StrObj* self, const char* cstr) {
    volatile char alloc[4];
    int len;
    self->w0 = 0;
    self->w1 = 0;
    self->w2 = 0;
    len = strlen(cstr);
    std_basic_string_char_char_traits_char_reserve(self, len);
    std_basic_string_char_char_traits_char_do_replace(self, 0, 0, cstr, cstr + len, alloc[0]);
    return self;
}
static inline void merge_flush_func_00422020(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00422020 */

/* merge_units: begin String_Replace_4220A0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "string_replace_range.h"

extern "C" { char D_004BF550[] = "basic_string: out_of_range"; }
extern "C" { char D_004BF570[] = "basic_string: length_error"; }
DEFINE_STRING_REPLACE_RANGE(String_Replace_4220A0, D_004BF550, D_004BF570, D_0049ADE0, 0x5C, D_0049AE90, 0x64, D_00494130, D_00494138, Libc_Memmove, std_basic_string_char_char_traits_char_assign_charP_charP_intP)
static inline void merge_flush_String_Replace_4220A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end String_Replace_4220A0 */

/* merge_units: begin std_basic_string_char_char_traits_char_assign_basicstringR_4 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "short_string_assign.h"

/* Assign one string to another. */
DEFINE_SHORT_STRING_ASSIGN(std_basic_string_char_char_traits_char_assign_basicstringR_4)
static inline void merge_flush_std_basic_string_char_char_traits_char_assign_basicstringR_4(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_assign_basicstringR_4 */

/* merge_units: begin func_00422620 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "string_reserve.h"

extern "C" { char D_004BF590[] = "basic_string::reserve length_error"; }
DEFINE_STRING_RESERVE(String_Reserve_422620, D_004BF590, D_0049ADE0, 0x5C, D_0049AE90, 0x64)
static inline void merge_flush_func_00422620(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00422620 */

/* merge_units: begin func_00422960 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "stream_string_dtor.h"

/* Destroy a string holder: free heap storage, optionally delete. */
DEFINE_STREAM_STRING_DTOR(String_Dtor_422960)
static inline void merge_flush_func_00422960(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00422960 */

/* merge_units: begin func_00422A50 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "tstr_types.h"

extern "C" {
void std_basic_string_char_char_traits_char_ctor_basicstringR(void* d, const void* s);
extern char D_004BF5C0[];
extern char D_004BF618[];
void std_fill_n_Item_int_fill_n(TextListEntry* d, unsigned int n, const TextListEntry* v);
void std_copy_backward_Item_copy_backward(TextListEntry* f, TextListEntry* l, TextListEntry* d);
}

typedef struct Vec22 {
    unsigned int cap;
    unsigned int count;
    TextListEntry* data;
} Vec22;

extern "C" {
void std_swap_vectordeleterR_vectordeleterR_50(Vec22* a, Vec22* b);
#if 0 /* merge_units */
void* std_vector_deleter_Item_dtor(void* v, short flag);
#endif /* merge_units */
#define std_vector_deleter_Item_dtor(a0, a1) (std_vector_deleter_Item_dtor((a0), (a1))) /* merge_units */



}

static inline void construct(TextListEntry* p, const TextListEntry* v)
{
    if (p) {
        std_basic_string_char_char_traits_char_ctor_basicstringR(p, v);
        p->unk0C = v->unk0C;
        p->unk10 = v->unk10;
    }
}

#define T TextListEntry
extern "C" void std_vector_imp_Item_insert(Vec22* v, T* pos, unsigned int n, const T* value)
{
    if (n == 0)
        return;
    if (n > 0x4CCCCC || v->count > 0x4CCCCC - n) {
        Libc_Fprintf(_impure_ptr->stream, D_004BF5C0);
        Libc_Abort();
    }
    if (v->count + n <= v->cap) {
        T* p; T* q; T* src; T* dst; T* end;
        end = v->data + v->count;
        unsigned int after = end - pos;
        if (after < n) {
            p = end;
            for (; after < n; n--) {
                construct(p, value);
                p++;
                v->count++;
            }
            for (q = pos; q < end; q++, p++) {
                construct(p, q);
                v->count++;
            }
        } else {
            src = end - n;
            dst = end;
            for (; src < end; src++, dst++) {
                construct(dst, src);
                v->count++;
            }
            if (end - (after - n) <= value && value < end)
                value += n;
            std_copy_backward_Item_copy_backward(pos, pos + (after - n), end);
        }
        std_fill_n_Item_int_fill_n(pos, n, value);
    } else {
        Vec22 tmp;
        T* dst;
        unsigned int newCap;
        T** tdata;
        T* src;
        unsigned int* tcount;
        T* srcEnd;
        unsigned int need;
        tcount = &tmp.count;
        tdata = &tmp.data;
        tmp.cap = 0;
        *tcount = 0;
        *tdata = 0;
        need = v->count + n;
        newCap = v->cap ? v->cap : 1;
        while (need > newCap) {
            if (newCap < 0x266666)
                newCap *= 2;
            else
                newCap = 0x4CCCCC;
        }
        *tdata = (T*)TStr_Alloc(newCap * sizeof(T), D_004BF618, 0x5C);
        tmp.cap = newCap;
        src = v->data;
        srcEnd = src + v->count;
        dst = *tdata;
        for (; src < pos; src++, dst++) {
            construct(dst, src);
            (*tcount)++;
        }
        for (; n; n--, dst++) {
            construct(dst, value);
            (*tcount)++;
        }
        for (; src < srcEnd; src++, dst++) {
            construct(dst, src);
            (*tcount)++;
        }
        std_swap_vectordeleterR_vectordeleterR_50(&tmp, v);
        std_vector_deleter_Item_dtor(&tmp, -1);
    }
}
#undef std_vector_deleter_Item_dtor /* merge_units */
static inline void merge_flush_func_00422A50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00422A50 */
