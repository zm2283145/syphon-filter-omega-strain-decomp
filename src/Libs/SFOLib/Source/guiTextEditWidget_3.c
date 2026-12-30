/*
 * Libs/SFOLib/Source/guiTextEditWidget: 10 files, 0041B5F0-0041BCE0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0041B5F0 */
#pragma push /* merge_units */
#include "types.h"

/* Short-string-optimized string: bit 0 of the first word selects the long form. */
typedef union String {
    struct {
        unsigned int cap;
        int size;
        char* data;
    } l;
    struct {
        unsigned char isLong : 1;
        unsigned char size : 7;
        char data[11];
    } s;
} String;

/* Empty tag object passed by value (an allocator in the original C++). */
typedef struct Tag {
    signed char unused;
} Tag;

extern void std_basic_string_char_char_traits_char_do_replace(String*, int, int, char*, Tag*, Tag);

/* Appends one character to the string (insert at end). */
void String_PushBack_41B5F0(String* str, char c) {
    Tag tag;
    int size;
    if (str->l.cap & 1) {
        size = str->l.size;
    } else {
        size = (unsigned char)str->s.size;
    }
    std_basic_string_char_char_traits_char_do_replace(str, size, 0, &c, &tag, tag);
}
static inline void merge_flush_func_0041B5F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0041B5F0 */

/* merge_units: begin func_0041B650 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "string_reserve.h"

extern "C" { char D_004BF210[] = "basic_string::reserve length_error"; }
DEFINE_STRING_RESERVE(String_Reserve_41B650, D_004BF210, D_0049ADE0, 0x5C, D_0049AE90, 0x64)
static inline void merge_flush_func_0041B650(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0041B650 */

/* merge_units: begin func_0041B990 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "stream_string_dtor.h"

/* Destroy a string holder: free heap storage, optionally delete. */
DEFINE_STREAM_STRING_DTOR(String_Dtor_41B990)
static inline void merge_flush_func_0041B990(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0041B990 */

/* merge_units: begin std_basic_string_char_char_traits_char_ctor_basicstringR_uint_uint_cAllocatorR_2 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "short_string_substr_ctor.h"

/* String substring constructor. */
DEFINE_SHORT_STRING_SUBSTR_CTOR(std_basic_string_char_char_traits_char_ctor_basicstringR_uint_uint_cAllocatorR_2)
static inline void merge_flush_std_basic_string_char_char_traits_char_ctor_basicstringR_uint_uint_cAllocatorR_2(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_ctor_basicstringR_uint_uint_cAllocatorR_2 */

/* merge_units: begin std_basic_string_char_char_traits_char_ctor_basicstringR_4 */
#pragma push /* merge_units */
#pragma cplusplus on
#define std_basic_string_char_char_traits_char_do_replace std_basic_string_char_char_traits_char_do_replace__mu_std_basic_string_char_char_traits_char_ctor_basicstringR_4 /* merge_units */
#include "short_string_copy_ctor.h"
#undef std_basic_string_char_char_traits_char_do_replace /* merge_units */
#define std_basic_string_char_char_traits_char_do_replace(a0, a1, a2, a3, a4, a5) (std_basic_string_char_char_traits_char_do_replace((String *)(a0), (int)(a1), (int)(a2), (char *)(a3), (Tag *)(a4), (*(Tag *)&(a5)))) /* merge_units */

/* Copy-construct a string. */
DEFINE_SHORT_STRING_COPY_CTOR(std_basic_string_char_char_traits_char_ctor_basicstringR_4)
#undef std_basic_string_char_char_traits_char_do_replace /* merge_units */
static inline void merge_flush_std_basic_string_char_char_traits_char_ctor_basicstringR_4(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_ctor_basicstringR_4 */

/* merge_units: begin guiManager_41BBE0 */
#pragma push /* merge_units */
#pragma cplusplus on

typedef union Str {
    struct { unsigned int word; unsigned int length; char* data; } l;
    struct { unsigned int isLong : 1; unsigned int length : 7; } s;
    char inl[12];
} Str;

typedef struct Alloc { char unused; } Alloc;

extern "C" {
#if 0 /* merge_units */
Str* std_basic_string_char_char_traits_char_do_replace(Str* s, unsigned int pos, unsigned int n, const char* first, const char* last, Alloc a);
#endif /* merge_units */
namespace mu_guiManager_41BBE0 { extern "C" Str* std_basic_string_char_char_traits_char_do_replace(Str* s, unsigned int pos, unsigned int n, const char* first, const char* last, Alloc a); } /* merge_units */
#define std_basic_string_char_char_traits_char_do_replace mu_guiManager_41BBE0::std_basic_string_char_char_traits_char_do_replace /* merge_units */

void Libc_Fprintf(int, const char*);
void Libc_Abort(void);
#if 0 /* merge_units */
extern char* _impure_ptr;
#endif /* merge_units */
#define _impure_ptr (*(char **)&_impure_ptr) /* merge_units */

extern char D_004BF1D0[];
}

template <class T> static inline const T& Min(const T& a, const T& b) { return b < a ? b : a; }

extern "C" Str* std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR_uint_etc_2(Str* self, unsigned int pos, unsigned int n1, const Str* str, unsigned int pos2, unsigned int n2)
{
    unsigned int rem;
    Alloc a;
    const char* data;
    unsigned int len;
    if (!(str->l.word & 1)) {
        data = (const char*)str + 1;
        len = (unsigned char)str->s.length;
    } else {
        data = str->l.data;
        len = str->l.length;
    }
    if (len < pos2) {
        Libc_Fprintf(*(int*)(_impure_ptr + 0xC), D_004BF1D0);
        Libc_Abort();
    }
    data += pos2;
    rem = len - pos2; n2 = Min(n2, rem);
    return std_basic_string_char_char_traits_char_do_replace(self, pos, n1, data, data + n2, a);
}
#undef std_basic_string_char_char_traits_char_do_replace /* merge_units */
#undef _impure_ptr /* merge_units */
static inline void merge_flush_guiManager_41BBE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end guiManager_41BBE0 */

/* merge_units: begin std_basic_string_char_char_traits_char_assign_charP_charP_intP_10 */
#pragma push /* merge_units */
typedef struct Alloc0041BCE0 { char unused; } Alloc0041BCE0; /* empty allocator object passed by value */
typedef struct Short0041BCE0 { unsigned long long isLong : 1; unsigned long long size : 7; } Short0041BCE0;
typedef union Str0041BCE0 { unsigned int flags; Short0041BCE0 s; struct { int f0; int length; char* data; } l; } Str0041BCE0;
#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_do_replace(Str0041BCE0* str, int pos, int count, int a, int b, Alloc0041BCE0 alloc);
#endif /* merge_units */

/* Forward (0, size) of the string to std_basic_string_char_char_traits_char_do_replace. */
void std_basic_string_char_char_traits_char_assign_charP_charP_intP_10(Str0041BCE0* s, int a, int b)
{ extern void std_basic_string_char_char_traits_char_do_replace(Str0041BCE0* str, int pos, int count, int a, int b, Alloc0041BCE0 alloc); /* merge_units */
    Alloc0041BCE0 alloc;
    int len;
    if (s->flags & 1) {
        len = s->l.length;
    } else {
        len = (unsigned char)s->s.size;
    }
    std_basic_string_char_char_traits_char_do_replace(s, 0, len, a, b, alloc);
}
static inline void merge_flush_std_basic_string_char_char_traits_char_assign_charP_charP_intP_10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_assign_charP_charP_intP_10 */

/* merge_units: begin func_0041BD30 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
extern "C" {
extern void* const GuiTextEditWidget_vtable[];
#if 0 /* merge_units */
void* cMemMan_Allocate(int pool, int size, char* file, int line);
#endif /* merge_units */
namespace mu_func_0041BD30 { extern "C" void* cMemMan_Allocate(int pool, int size, char* file, int line); } /* merge_units */
#define cMemMan_Allocate mu_func_0041BD30::cMemMan_Allocate /* merge_units */

void GuiTextWidget_ctor(void* self);

}
struct G0041BD30 { void* vtable; };
#define GW(off) (*(int*)((char*)p + (off)))
#define GB(off) (*(char*)((char*)p + (off)))
#define GH(off) (*(unsigned short*)((char*)p + (off)))
extern "C" G0041BD30* ConcreteWidgetClassRep_GuiTextEditWidget_Create(void)
{
    G0041BD30* p;
    {
        AllocGuard guard;
        p = (G0041BD30*)cMemMan_Allocate(0, 0x90, "guiWidget.hh", 0x2A);
    }
    if (p) {
        GuiTextWidget_ctor(p);
        p->vtable = ((char*)GuiTextEditWidget_vtable); GH(0x14) |= 0x80; GB(0x80) = 0; GW(0x84) = 0x64; GW(0x8C) = 0; GB(0x88) = 0;
    }
    return p;
}
#undef cMemMan_Allocate /* merge_units */
static inline void merge_flush_func_0041BD30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0041BD30 */

/* merge_units: begin func_0041BE10 */
#pragma push /* merge_units */
/* library prototypes shared by the blocks below (C linkage) */
int strcmp(const void *, const void *);

/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: guiTextWidget.cc. Functions are named by address
 * until real names are known.
 */



int GuiTextWidget_GetClassName(void) {
    return (int)"GuiTextWidget";
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0041BE10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0041BE10 */

/* merge_units: begin func_0041BE20 */
#pragma push /* merge_units */
char D_004BF3A8[] = "GuiTextWidget"; /* "GuiTextWidget" */

/* GuiTextWidget type check: true when name equals the class name "GuiTextWidget". */
int GuiTextWidget_IsClass(void* self, const char* name) {
    return strcmp(D_004BF3A8, name) == 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0041BE20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0041BE20 */
