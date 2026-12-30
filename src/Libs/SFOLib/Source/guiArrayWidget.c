/*
 * Libs/SFOLib/Source/guiArrayWidget: 8 files, 00422ED0-00423250
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00422ED0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: guiTextListWidget.cc. Functions are named by address
 * until real names are known.
 */

#include "types.h"

void std_swap_vectordeleterR_vectordeleterR_50(PtrVec* a, PtrVec* b) {
    if (a != b) {
        int t;
        int* p;
        t = a->unk0;
        a->unk0 = b->unk0;
        b->unk0 = t;
        p = a->data;
        a->data = b->data;
        b->data = p;
        t = a->count;
        a->count = b->count;
        b->count = t;
    }
}
static inline void merge_flush_func_00422ED0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00422ED0 */

/* merge_units: begin func_00422F10 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "guiTextListWidget_types.h"
#include "alloc_guard.h"

extern "C" {
void cString_opAssign(void* destination, const void* source);
void std_vector_deleter_Item_clear(TextListEntryVec* entries);
void* String_Dtor_138350(void* entries, short flags);
void cMemMan_Deallocate(int pool, void* allocation, char* file, int line);
void operator_delete(void* allocation);
void opDelete_ItemP_int_bool_charP_etc(TextListEntry* allocation, int pool, int destroy,
                   char* file, int line);
}

static inline void assign_entry(TextListEntry* destination, const TextListEntry* source)
{
    cString_opAssign(destination->text, source->text);
    destination->unk0C = source->unk0C;
    destination->unk10 = source->unk10;
}

/* Assign a repeated text-entry value across an existing range. */
extern "C" void std_fill_n_Item_int_fill_n(TextListEntry* destination, unsigned int count,
                            const TextListEntry* value)
{
    while (count) {
        assign_entry(destination, value);
        --count;
        ++destination;
    }
}

/* Copy backward so overlapping entry ranges retain their original contents. */
extern "C" TextListEntry* std_copy_backward_Item_copy_backward(TextListEntry* first, TextListEntry* last,
                                      TextListEntry* destinationEnd)
{
    while (first < last) {
        --last;
        --destinationEnd;
        assign_entry(destinationEnd, last);
    }
    return destinationEnd;
}

static inline void release_storage(TextListEntry* data)
{
    if (data)
        opDelete_ItemP_int_bool_charP_etc(data, 0, 0, "allocator.hh", 0x64);
}

/* Destroy live entries, release their storage, then optionally delete the vector. */
extern "C" TextListEntryVec* std_vector_deleter_Item_dtor(TextListEntryVec* self, short deleteFlag)
{
    if (self) {
        std_vector_deleter_Item_clear(self);
        TextListEntry* data = self->data;
        if (data)
            release_storage(data);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}

/* Release an entry allocation under the allocator lock, optionally destroying it. */
extern "C" void opDelete_ItemP_int_bool_charP_etc(TextListEntry* allocation, int pool, int destroy,
                             char* file, int line)
{
    AllocGuard guard;
    if (destroy && allocation)
        String_Dtor_138350(allocation, -1);
    cMemMan_Deallocate(pool, allocation, file, line);
}
static inline void merge_flush_func_00422F10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00422F10 */

/* merge_units: begin guiTextListWidget_423160 */
#pragma push /* merge_units */
#pragma cplusplus on

typedef union TextStringValue {
    struct {
        unsigned int word;
        unsigned int length;
        char* data;
    } longString;
    struct {
        unsigned int isLong : 1;
        unsigned int length : 7;
    } shortString;
    char inlineData[12];
} TextStringValue;

typedef struct TextStringAllocator {
    char unused;
} TextStringAllocator;

extern "C" {
void std_basic_string_char_char_traits_char_reserve(TextStringValue* string, unsigned int capacity);
TextStringValue* std_basic_string_char_char_traits_char_do_replace(TextStringValue* string, unsigned int position,
                                unsigned int count, const char* first,
                                const char* last, TextStringAllocator allocator);
}

/* Copy inline string bytes directly and allocate owned storage for long strings. */
extern "C" TextStringValue* std_basic_string_char_char_traits_char_ctor_basicstringR_3(TextStringValue* self, const TextStringValue* source)
{
    TextStringAllocator allocator;
    if (!(source->longString.word & 1)) {
        *self = *source;
    } else {
        self->longString.word = 0;
        self->longString.length = 0;
        self->longString.data = 0;
        std_basic_string_char_char_traits_char_reserve(self, source->longString.length);
        std_basic_string_char_char_traits_char_do_replace(self, 0, 0, source->longString.data,
                       source->longString.data + source->longString.length, allocator);
    }
    return self;
}

/* Replace a substring with the complete inline or heap-backed source string. */
extern "C" TextStringValue* std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR_2(TextStringValue* self, unsigned int position,
                                       unsigned int count, const TextStringValue* source)
{
    TextStringAllocator allocator;
    const char* data;
    unsigned int length;
    if (!(source->longString.word & 1)) {
        data = (const char*)source + 1;
        length = (unsigned char)source->shortString.length;
    } else {
        data = source->longString.data;
        length = source->longString.length;
    }
    return std_basic_string_char_char_traits_char_do_replace(self, position, count, data, data + length, allocator);
}
static inline void merge_flush_guiTextListWidget_423160(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end guiTextListWidget_423160 */

/* merge_units: begin std_basic_string_char_char_traits_char_assign_charP_charP_intP_13 */
#pragma push /* merge_units */
/* Short-string-optimized string: bit 0 of the first byte marks heap storage. */
typedef struct SsoString {
    union {
        struct { unsigned char isLong : 1; unsigned char shortLen : 7; } s;
        int flags;
    } h;
    int longLen;
    char* longData;
} SsoString;

typedef struct Allocator { char unused; } Allocator; /* empty allocator object passed by value */

/* Replaces count characters at pos with the range [first, last). */
#if 0 /* merge_units */
extern void* std_basic_string_char_char_traits_char_do_replace(SsoString* str, int pos, int count, const char* first, const char* last, Allocator alloc);
#endif /* merge_units */


/* Assigns the range [first, last) to the string (replaces the whole contents). */
void* std_basic_string_char_char_traits_char_assign_charP_charP_intP_13(SsoString* str, const char* first, const char* last)
{ extern void* std_basic_string_char_char_traits_char_do_replace(SsoString* str, int pos, int count, const char* first, const char* last, Allocator alloc); /* merge_units */
    Allocator alloc;
    int len;
    if (!(str->h.flags & 1))
        len = (unsigned char)str->h.s.shortLen;
    else
        len = str->longLen;
    return std_basic_string_char_char_traits_char_do_replace(str, 0, len, first, last, alloc);
}
static inline void merge_flush_std_basic_string_char_char_traits_char_assign_charP_charP_intP_13(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_assign_charP_charP_intP_13 */

/* merge_units: begin func_004232A0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_new.h"

/* Factory: allocate and construct. */
extern "C" { char D_004BF5F8[] = "guiWidget.hh"; }
DEFINE_GUARDED_NEW_CTOR(ConcreteWidgetClassRep_GuiTextListWidget_Create, 0x100, D_004BF5F8, GuiTextListWidget_ctor)
static inline void merge_flush_func_004232A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004232A0 */

/* merge_units: begin func_00423350 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_member_base_dtor.h"

/* Derived destructor: member, then base, optionally delete. */
DEFINE_VTABLE_MEMBER_BASE_DTOR(GuiArrayWidget_dtor_423350, GuiArrayWidget_vtable, 0x60, std_vector_imp_dtor_13A040, GuiWidget_dtor)
static inline void merge_flush_func_00423350(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00423350 */

/* merge_units: begin func_004233D0 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "buf_holder_dtor.h"

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR(guiArrayWidget_BufHolderDtor_4233D0)
static inline void merge_flush_func_004233D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004233D0 */

/* merge_units: begin guiTextListWidget_4234C0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */



int GuiArrayWidget_GetClassName(void) {
    return (int)"GuiArrayWidget";
}
static inline void merge_flush_guiTextListWidget_4234C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end guiTextListWidget_4234C0 */
