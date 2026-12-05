/*
 * Libs/SFOLib/Source/guiWidget: 17 files, 0041F7A0-004201A0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0041F7A0 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "obj_list_dtor.h"

/* Destroy an object list: erase all nodes, optionally delete. */
DEFINE_OBJ_LIST_DTOR(ReceiverList_Dtor_41F7A0)
static inline void merge_flush_func_0041F7A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0041F7A0 */

/* merge_units: begin std_vector_deleter_cArray_int_dtor_4 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "types.h"
#include "obj_list_dtor_shallow.h"

/* Destroy an object list, optionally delete. */
DEFINE_OBJ_LIST_DTOR_SHALLOW(std_vector_deleter_cArray_int_dtor_4)
static inline void merge_flush_std_vector_deleter_cArray_int_dtor_4(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_cArray_int_dtor_4 */

/* merge_units: begin func_0041F890 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct Data_41F890 { int key; char name[4]; } Data_41F890;
typedef struct Node_41F890 { int pad0; struct Node_41F890* next; Data_41F890* data; } Node_41F890;
typedef struct It_41F890 { Node_41F890* p; } It_41F890;
typedef struct Raw_41F890 { int w[1]; } Raw_41F890;
extern "C" {
void std_list_deleter_voidPtr_begin_void(Raw_41F890* out, void* list);
void std_list_GuiWidgetPtr_generic_iterator_ctor(It_41F890* out, Raw_41F890* raw);
void std_list_GuiWidgetPtr_end(Raw_41F890* out, void* list);
void cLListIterator_GuiWidgetPtr_ctor_listR(It_41F890* out, Raw_41F890* raw);
int std_basic_string_char_char_traits_char_compare_charP(void* s, const char* key);
}
extern "C" Data_41F890* GuiWidgetList_FindByName(void* o, const char* key)
{
    It_41F890 last;
    It_41F890 first;
    Raw_41F890 rawFirst;
    Raw_41F890 rawEnd;
    Node_41F890* n;
    std_list_deleter_voidPtr_begin_void(&rawFirst, o);
    std_list_GuiWidgetPtr_generic_iterator_ctor(&first, &rawFirst);
    for (n = first.p; (std_list_GuiWidgetPtr_end(&rawEnd, o), cLListIterator_GuiWidgetPtr_ctor_listR(&last, &rawEnd), n != last.p); n = n->next) {
        if (!std_basic_string_char_char_traits_char_compare_charP(n->data->name, key))
            return n->data;
    }
    return 0;
}
static inline void merge_flush_func_0041F890(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0041F890 */

/* merge_units: begin func_0041F960 */
#pragma push /* merge_units */
#pragma cplusplus on
struct N41F960 { int id; N41F960 *next; virtual int v0(); };
extern "C" {
int String_CompareNoCase(int, int);
extern N41F960 *D_00572118;
}
extern "C" int AbstractWidgetClassRep_Create(int arg0) {
    N41F960 *n;
    for (n = D_00572118; n != 0; n = n->next) {
        if (String_CompareNoCase(arg0, n->id) == 0) {
            return n->v0();
        }
    }
    return 0;
}
static inline void merge_flush_func_0041F960(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0041F960 */

/* merge_units: begin func_0041F9E0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose04_types.h"

#if 0 /* merge_units */
extern L4FreeNode* D_00572118;    /* free-list head */
#endif /* merge_units */
#define D_00572118 (*(L4FreeNode **)&D_00572118) /* merge_units */




/* Pushes node onto the free list. */
void AbstractWidgetClassRep_AddClassRep(L4FreeNode* node) {
    node->next = D_00572118;
    D_00572118 = node;
}
#undef D_00572118 /* merge_units */
static inline void merge_flush_func_0041F9E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0041F9E0 */

/* merge_units: begin func_0041FA00 */
#pragma push /* merge_units */
typedef struct SsoString { int words[3]; } SsoString;
typedef struct Allocator { char unused; } Allocator; /* empty allocator object passed by value */
extern int strlen(const char* s); /* strlen */
extern void std_basic_string_char_char_traits_char_reserve(SsoString* s, int capacity);
extern void* std_basic_string_char_char_traits_char_do_replace(SsoString* s, int pos, int count, const char* first, const char* last, Allocator alloc);

/* String constructor from a C string. */
SsoString* String_CtorCStr_41FA00(SsoString* self, const char* text)
{
    Allocator alloc;
    int len;
    self->words[0] = 0;
    self->words[1] = 0;
    self->words[2] = 0;
    len = strlen(text);
    std_basic_string_char_char_traits_char_reserve(self, len);
    std_basic_string_char_char_traits_char_do_replace(self, 0, 0, text, text + len, alloc);
    return self;
}
static inline void merge_flush_func_0041FA00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0041FA00 */

/* merge_units: begin func_0041FA80 */
#pragma push /* merge_units */
/* Short-string-optimized string: bit 0 of the first byte marks heap storage. */
typedef struct SsoString_0041FA80 {
    union {
        struct { unsigned char isLong : 1; unsigned char shortLen : 7; } s;
        int flags;
    } h;
    int longLen;
    char* longData;
} SsoString_0041FA80;
extern int std_basic_string_char_char_traits_char_compare_uint_uint_charP_uint(SsoString_0041FA80* a, int pos, int len, const char* data, int n);

/* Compares the string with a C string (compare(0, size(), text, strlen(text))). */
int String_CompareCStr(SsoString_0041FA80* self, const char* text)
{
    int n = strlen(text);
    int len;
    if (!(self->h.flags & 1))
        len = (unsigned char)self->h.s.shortLen;
    else
        len = self->longLen;
    return std_basic_string_char_char_traits_char_compare_uint_uint_charP_uint(self, 0, len, text, n);
}
static inline void merge_flush_func_0041FA80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0041FA80 */

/* merge_units: begin String_Replace_41FAF0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "string_replace_range.h"

extern "C" { char D_004BF3E0[] = "basic_string: out_of_range"; }
extern "C" { char D_004BF400[] = "basic_string: length_error"; }
DEFINE_STRING_REPLACE_RANGE(String_Replace_41FAF0, D_004BF3E0, D_004BF400, D_0049ADE0, 0x5C, D_0049AE90, 0x64, D_00494120, D_00494128, Libc_Memmove, std_basic_string_char_char_traits_char_assign_charP_charP_intP)
static inline void merge_flush_String_Replace_41FAF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end String_Replace_41FAF0 */

/* merge_units: begin func_0041FFE0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "string_compare_range.h"

/* String compare of a substring against a buffer. */
extern "C" { char D_004BF420[] = "string compare: pos > len"; }
DEFINE_STRING_COMPARE_RANGE(String_Compare_41FFE0, D_004BF420)
static inline void merge_flush_func_0041FFE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0041FFE0 */

/* merge_units: begin std_basic_string_char_char_traits_char_assign_basicstringR_6 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "short_string_assign.h"

/* Assign one string to another. */
DEFINE_SHORT_STRING_ASSIGN(std_basic_string_char_char_traits_char_assign_basicstringR_6)
static inline void merge_flush_std_basic_string_char_char_traits_char_assign_basicstringR_6(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_assign_basicstringR_6 */

/* merge_units: begin func_004201A0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "string_reserve.h"

extern "C" { char D_004BF440[] = "basic_string::reserve length_error"; }
DEFINE_STRING_RESERVE(String_Reserve_4201A0, D_004BF440, D_0049ADE0, 0x5C, D_0049AE90, 0x64)
static inline void merge_flush_func_004201A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004201A0 */

/* merge_units: begin func_004204E0 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "stream_string_dtor.h"

/* Destroy a string holder: free heap storage, optionally delete. */
DEFINE_STREAM_STRING_DTOR(String_Dtor_4204E0)
static inline void merge_flush_func_004204E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004204E0 */

/* merge_units: begin func_004205D0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "object_list_erase_range.h"

/* Erase a range of nodes from a linked list. */
DEFINE_OBJECT_LIST_ERASE_RANGE(ObjectList_EraseRange_4205D0)
static inline void merge_flush_func_004205D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004205D0 */

/* merge_units: begin func_00420710 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "list_insert_before.h"

/* Insert an int value before a list position. */
DEFINE_LIST_INSERT_BEFORE(List_InsertBefore_420710)
static inline void merge_flush_func_00420710(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00420710 */

/* merge_units: begin alloc_ptr_node_cAllocator_node_dtor_void_5 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "ptr4_holder_dtor.h"

/* Free the owned allocation, optionally delete. */
DEFINE_PTR4_HOLDER_DTOR(alloc_ptr_node_cAllocator_node_dtor_void_5, D_0049AE80)
static inline void merge_flush_alloc_ptr_node_cAllocator_node_dtor_void_5(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end alloc_ptr_node_cAllocator_node_dtor_void_5 */

/* merge_units: begin details_compressed_pair_imp_cAllocator_node_compressed_pair_number_second_void_14 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void* details_compressed_pair_imp_cAllocator_node_compressed_pair_number_second_void_14(char* self) {
    return self + 4;
}

List* func_004209C0(List* l) {
    l->count = 0;
    l->first = l->last = &l->first;
    return l;
}
static inline void merge_flush_details_compressed_pair_imp_cAllocator_node_compressed_pair_number_second_void_14(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end details_compressed_pair_imp_cAllocator_node_compressed_pair_number_second_void_14 */

/* merge_units: begin std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR_7 */
#pragma push /* merge_units */
#pragma cplusplus on
#define std_basic_string_char_char_traits_char_do_replace std_basic_string_char_char_traits_char_do_replace__mu_std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR_7 /* merge_units */
#include "short_string_replace.h"
#undef std_basic_string_char_char_traits_char_do_replace /* merge_units */
#define std_basic_string_char_char_traits_char_do_replace(a0, a1, a2, a3, a4, a5) ((ShortStr *)std_basic_string_char_char_traits_char_do_replace((SsoString *)(a0), (int)(a1), (int)(a2), (a3), (a4), (*(Allocator *)&(a5)))) /* merge_units */

/* Replace a range of a string with another string. */
DEFINE_SHORT_STRING_REPLACE(std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR_7)
#undef std_basic_string_char_char_traits_char_do_replace /* merge_units */
static inline void merge_flush_std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR_7(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR_7 */
