/*
 * Libs/SFOLib/Source/guiTextEditWidget: 6 files, 0041AE90-0041AF30
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin guiManager_41AE90 */
#pragma push /* merge_units */
#include "types.h"
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
typedef __int128 Q128;
#pragma mpwc_relax on
int std_basic_string_char_char_traits_char_opAddAssign(char *, int);                          
#if 0 /* merge_units */
int std_basic_string_char_char_traits_char_reserve(char *);
#endif /* merge_units */
int std_basic_string_char_char_traits_char_reserve(...); /* merge_units */
#define std_basic_string_char_char_traits_char_reserve(a0) (std_basic_string_char_char_traits_char_reserve((char *)(a0))) /* merge_units */
                              
void* String_Dtor(void*, short);                            
int std_basic_string_char_char_traits_char_c_str(char *);                             
int cTextArea_SetText(int, int);                          

void MaskTextArea(int arg0, int arg1) {
    Q128 sp40[1];
    int var_s0;

    if (arg0 != 0) {
        { int *sp_ = (int *)sp40; sp_[0] = 0; sp_[1] = 0; sp_[2] = 0; std_basic_string_char_char_traits_char_reserve((char *)sp_); }
        for (var_s0 = 0; var_s0 < arg1; var_s0++) {
                std_basic_string_char_char_traits_char_opAddAssign(&sp40, 0x23);
        }
        cTextArea_SetText(arg0, std_basic_string_char_char_traits_char_c_str(&sp40));
        String_Dtor(&sp40, 0);
    }
}
#undef std_basic_string_char_char_traits_char_reserve /* merge_units */
static inline void merge_flush_guiManager_41AE90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end guiManager_41AE90 */

/* merge_units: begin func_0041AF30 */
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
extern unsigned int strlen(const char* s);
#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_reserve(SsoString* str, int n);
#endif /* merge_units */
#define std_basic_string_char_char_traits_char_reserve(a0, a1) ((void)std_basic_string_char_char_traits_char_reserve((SsoString *)(a0), (int)(a1))) /* merge_units */

extern void* std_basic_string_char_char_traits_char_do_replace(SsoString* str, int pos, int count, const char* first, const char* last, Allocator alloc);

/* Constructs the string from a C string. */
SsoString* String_CtorCStr_41AF30(SsoString* str, const char* text)
{
    Allocator alloc;
    unsigned int len;
    str->h.flags = 0;
    str->longLen = 0;
    str->longData = 0;
    len = strlen(text);
    std_basic_string_char_char_traits_char_reserve(str, len);
    std_basic_string_char_char_traits_char_do_replace(str, 0, 0, text, text + len, alloc);
    return str;
}
#undef std_basic_string_char_char_traits_char_reserve /* merge_units */
static inline void merge_flush_func_0041AF30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0041AF30 */

/* merge_units: begin std_basic_string_char_char_traits_char_append_charP_2 */
#pragma push /* merge_units */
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

#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR(String*, int, int, int);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct ShortStr; /* merge_units */
#pragma pop /* merge_units */
struct ShortStr* std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR(struct ShortStr* self, unsigned int pos, unsigned int n, const struct ShortStr* src); /* merge_units */
#define std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR(a0, a1, a2, a3) ((void)std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR((void *)(a0), (unsigned int)(a1), (unsigned int)(a2), (void *)(a3))) /* merge_units */



/* Calls std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR(str, size(str), 0, arg). */
void std_basic_string_char_char_traits_char_append_charP_2(String* str, int arg)
{
    int size;
    if (str->l.cap & 1)
        size = str->l.size;
    else
        size = (unsigned char)str->s.size;
    std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR(str, size, 0, arg);
}
#undef std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR /* merge_units */
static inline void merge_flush_std_basic_string_char_char_traits_char_append_charP_2(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_append_charP_2 */

/* merge_units: begin String_Replace_41AFE0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "string_replace_range.h"

extern "C" { char D_004BF1D0[] = "basic_string: out_of_range"; }
extern "C" { char D_004BF1F0[] = "basic_string: length_error"; }
DEFINE_STRING_REPLACE_RANGE(String_Replace_41AFE0, D_004BF1D0, D_004BF1F0, D_0049ADE0, 0x5C, D_0049AE90, 0x64, D_00494100, D_00494108, Libc_Memmove, std_basic_string_char_char_traits_char_assign_charP_charP_intP)
static inline void merge_flush_String_Replace_41AFE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end String_Replace_41AFE0 */

/* merge_units: begin std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR_5 */
#pragma push /* merge_units */
#pragma cplusplus on
#define std_basic_string_char_char_traits_char_do_replace std_basic_string_char_char_traits_char_do_replace__mu_std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR_5 /* merge_units */
#include "short_string_replace.h"
#undef std_basic_string_char_char_traits_char_do_replace /* merge_units */
#define std_basic_string_char_char_traits_char_do_replace(a0, a1, a2, a3, a4, a5) ((ShortStr *)std_basic_string_char_char_traits_char_do_replace((SsoString *)(a0), (int)(a1), (int)(a2), (a3), (a4), (*(Allocator *)&(a5)))) /* merge_units */

/* Replace a range of a string with another string. */
DEFINE_SHORT_STRING_REPLACE(std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR_5)
#undef std_basic_string_char_char_traits_char_do_replace /* merge_units */
static inline void merge_flush_std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR_5(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR_5 */

/* merge_units: begin std_basic_string_char_char_traits_char_assign_basicstringR_41B530 */
#pragma push /* merge_units */
#pragma cplusplus on
#define std_basic_string_char_char_traits_char_do_replace std_basic_string_char_char_traits_char_do_replace__mu_std_basic_string_char_char_traits_char_assign_basicstringR_41B530 /* merge_units */
#include "short_string_assign_inl.h"
#undef std_basic_string_char_char_traits_char_do_replace /* merge_units */
#define std_basic_string_char_char_traits_char_do_replace(a0, a1, a2, a3, a4, a5) ((ShortStr *)std_basic_string_char_char_traits_char_do_replace((SsoString *)(a0), (int)(a1), (int)(a2), (a3), (a4), (*(Allocator *)&(a5)))) /* merge_units */

/* Assign one string to another. */
DEFINE_SHORT_STRING_ASSIGN_INL(std_basic_string_char_char_traits_char_assign_basicstringR_41B530)
#undef std_basic_string_char_char_traits_char_do_replace /* merge_units */
static inline void merge_flush_std_basic_string_char_char_traits_char_assign_basicstringR_41B530(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_assign_basicstringR_41B530 */
