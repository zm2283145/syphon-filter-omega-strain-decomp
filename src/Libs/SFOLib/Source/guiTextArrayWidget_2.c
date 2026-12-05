/*
 * Libs/SFOLib/Source/guiTextArrayWidget: 20 files, 004264C0-00426590
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_004264C0 */
#pragma push /* merge_units */
#include "types.h"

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
extern void* GuiTextArrayWidget_GetTextElement(void* self, int row, int col);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct TextArrayCell; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct guiTextArrayWidget; /* merge_units */
#pragma pop /* merge_units */
struct TextArrayCell* GuiTextArrayWidget_GetTextElement(struct guiTextArrayWidget* self, unsigned int column, unsigned int row); /* merge_units */
#define GuiTextArrayWidget_GetTextElement(a0, a1, a2) ((void *)GuiTextArrayWidget_GetTextElement((void *)(a0), (unsigned int)(a1), (unsigned int)(a2))) /* merge_units */

extern void* std_basic_string_char_char_traits_char_c_str(void*);
const unsigned int D_004BF7B0[4] = { 0x0, 0x0, 0x0, 0x0 };
/* Looks up an entry and converts it, else returns the default object. */
void* GuiTextArrayWidget_GetText(void* self, int row, int col) { void* p = GuiTextArrayWidget_GetTextElement(self, row, col); if (p) return std_basic_string_char_char_traits_char_c_str(p); return ((char*)D_004BF7B0); }
/* merge_units: generate this block's code under its own pragmas */
#undef GuiTextArrayWidget_GetTextElement /* merge_units */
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


#if 0 /* merge_units */
extern String* GuiTextArrayWidget_GetTextElement(void* a, void* b, void* c);
#endif /* merge_units */
#define GuiTextArrayWidget_GetTextElement(a0, a1, a2) ((String *)GuiTextArrayWidget_GetTextElement((void *)(a0), (unsigned int)(a1), (unsigned int)(a2))) /* merge_units */


extern void std_basic_string_char_char_traits_char_ctor_charP(String* s, const char* text);
extern void std_basic_string_char_char_traits_char_assign_basicstringR(String* dst, String* src);
extern void* String_Dtor(void* s, short flag);

/* Looks up a string slot and assigns text to it (empty default string when text is NULL). */
void GuiTextArrayWidget_SetText(void* a, void* b, void* c, const char* text)
{
    String tmp;
    String* slot = GuiTextArrayWidget_GetTextElement(a, b, c);
    if (slot) {
        String* t = &tmp;
        std_basic_string_char_char_traits_char_ctor_charP(t, text ? text : D_004BF7B0);
        std_basic_string_char_char_traits_char_assign_basicstringR(slot, &tmp);
        String_Dtor(&tmp, 0);
    }
}
#undef D_004BF7B0 /* merge_units */
#undef GuiTextArrayWidget_GetTextElement /* merge_units */
static inline void merge_flush_func_00426510(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00426510 */

/* merge_units: begin func_00426590 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "guiTextArrayWidget_types.h"
#include "alloc_guard.h"

extern "C" {
extern char D_004BF790[];
void GuiTextArrayWidget_DestroyTextArray(guiTextArrayWidget* self);
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line);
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
void* String_Dtor(void* string, short flags);
#endif /* merge_units */
#define String_Dtor(a0, a1) (String_Dtor((a0), (a1))) /* merge_units */

#if 0 /* merge_units */
void std_vector_cArray_tTextElementPtr_push_back(TextArrayStore* store, TextArrayRow** row);
#endif /* merge_units */
int std_vector_cArray_tTextElementPtr_push_back(PtrVec* v, int value); /* merge_units */
#define std_vector_cArray_tTextElementPtr_push_back(a0, a1) ((void)std_vector_cArray_tTextElementPtr_push_back((PtrVec *)(a0), (int)(a1))) /* merge_units */



#if 0 /* merge_units */
void std_vector_deleter_tTextElement_dtor(TextArrayStore* store, int flags);
#endif /* merge_units */
void std_vector_deleter_tTextElement_dtor(void*, int); /* merge_units */
#define std_vector_deleter_tTextElement_dtor(a0, a1) (std_vector_deleter_tTextElement_dtor((void *)(a0), (a1))) /* merge_units */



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

static inline void destroy_string(void* string)
{
    if (string)
        String_Dtor(string, 0);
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
#undef String_Dtor /* merge_units */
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
extern "C" void GuiTextArrayWidget_IsClass();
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
extern "C" void GuiTextArrayWidget_GetClassName();
extern "C" void GuiTextArrayWidget_onElementRender();
extern "C" void GuiTextArrayWidget_onSleep();
extern "C" void GuiTextArrayWidget_onWake();
extern "C" void GuiTextArrayWidget_onAdd();
extern "C" void GuiTextArrayWidget_SetSize();
extern void * const D_004E0DC0[];
extern char D_004E0D20[];
#if 0 /* merge_units */
void std_vector_deleter_tTextElement_dtor(TextArrayRow* row, int flags);
#endif /* merge_units */
#define std_vector_deleter_tTextElement_dtor(a0, a1) (std_vector_deleter_tTextElement_dtor((void *)(a0), (a1))) /* merge_units */



TextArrayStore* std_vector_cArray_tTextElementPtr_dtor(TextArrayStore* store, short flags);
void* cArray_int_dtor(void* state, short flags);
void* GuiWidget_dtor(void* self, short flags);

void std_vector_imp_int_1_dtor(TextArrayStore* store, int flags);
void cMemMan_Deallocate(int pool, void* allocation, char* file, int line);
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

static inline void destroy_child(TextArrayWidgetChild* child)
{
    if (child)
        destroy_string(child->string);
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
        self->vtable = D_004E0D20;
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
#undef std_vector_deleter_tTextElement_dtor /* merge_units */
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
DEFINE_VTABLE_MEMBER_BASE_DTOR(GuiArrayWidget_dtor_426E90, D_004E0D20, 0x60, std_vector_imp_dtor_13A040, GuiWidget_dtor)
static inline void merge_flush_func_00426E90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00426E90 */

/* merge_units: begin func_00426F10 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR(func_00426F10)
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
DEFINE_OWNED_BUFFER8_DTOR(func_00427020, D_0049AF00)
static inline void merge_flush_func_00427020(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00427020 */

/* merge_units: begin func_00427100 */
#pragma push /* merge_units */
typedef struct String_00427100 {
    int a, b, c;
} String_00427100;

/* Empty tag object passed by value (an allocator in the original C++). */
typedef struct Tag {
    signed char unused;
} Tag;

extern int strlen(const char*);
extern void std_basic_string_char_char_traits_char_reserve(String_00427100*, int);
extern void std_basic_string_char_char_traits_char_do_replace(String_00427100*, int, int, const char*, const char*, Tag);

/* Constructs a string from a C string. */
String_00427100* String_CtorCStr_427100(String_00427100* self, const char* text) {
    Tag tag;
    int len;
    self->a = 0;
    self->b = 0;
    self->c = 0;
    len = strlen(text);
    std_basic_string_char_char_traits_char_reserve(self, len);
    std_basic_string_char_char_traits_char_do_replace(self, 0, 0, text, text + len, tag);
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
static inline void merge_flush_func_00427180(void) {} /* merge_units */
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
