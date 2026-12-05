/*
 * Libs/SFOLib/Source/console: 3 files, 003E7C80-003E7CF0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003E7C80 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"
#include "loose04_types.h"

/* cursor character */
extern char D_004BDF20[];
static void * const dat_00493970[2] = { (void*)D_004BDF20, (void*)0x0 };
extern void Global_SetCursorChar(char* str);

/* Script native: SetCursorChar(string). */
int Script_SetCursorChar(L4ScriptArg* args) {
    int part[1];

    part[0] = args[0].i;
    Global_SetCursorChar(*(char**)part);
    return 0;
}

/* Stores the first character of str as the cursor character. */
void Global_SetCursorChar(char* str) {
    char c = *str;

    *(*(char**)dat_00493970) = c;
}

void cConsole_Deactivate(Unk3E7CD0* self) {
    self->unk01 = 0;
    self->unk02 = 1;
    self->unk04 = -7;
}
static inline void merge_flush_func_003E7C80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E7C80 */

/* merge_units: begin func_003E7CF0 */
#pragma push /* merge_units */
typedef struct String { int words[3]; } String;
typedef struct Obj { char unk0; unsigned char unk1; unsigned char unk2; char pad; int unk4; int pad8; int index; char pad10[8]; String names[1]; } Obj;
static const unsigned int dat_004BDF28[2] = { 0x0, 0x0 };
#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_ctor_charP(String* s, const char* text);
#endif /* merge_units */
void std_basic_string_char_char_traits_char_ctor_charP(void*, void*); /* merge_units */
#define std_basic_string_char_char_traits_char_ctor_charP(a0, a1) (std_basic_string_char_char_traits_char_ctor_charP((void *)(a0), (void *)(a1))) /* merge_units */

#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_assign_basicstringR(String* dst, String* src);
#endif /* merge_units */
void std_basic_string_char_char_traits_char_assign_basicstringR(void*, void*); /* merge_units */
#define std_basic_string_char_char_traits_char_assign_basicstringR(a0, a1) (std_basic_string_char_char_traits_char_assign_basicstringR((void *)(a0), (void *)(a1))) /* merge_units */

#if 0 /* merge_units */
extern void* String_Dtor(void* s, short flags);
#endif /* merge_units */
void* String_Dtor(void*, short); /* merge_units */
#define String_Dtor(a0, a1) (String_Dtor((void *)(a0), (a1))) /* merge_units */


/* Sets defaults and resets the current name slot to ((char*)dat_004BDF28). */
void cConsole_Activate(Obj* self)
{
    String tmp;
    self->unk1 = 1;
    self->unk2 = 1;
    self->unk4 = 8;
    std_basic_string_char_char_traits_char_ctor_charP(&tmp, ((char*)dat_004BDF28));
    std_basic_string_char_char_traits_char_assign_basicstringR(&self->names[self->index], &tmp);
    String_Dtor(&tmp, 0);
}
#undef std_basic_string_char_char_traits_char_ctor_charP /* merge_units */
#undef std_basic_string_char_char_traits_char_assign_basicstringR /* merge_units */
#undef String_Dtor /* merge_units */
static inline void merge_flush_func_003E7CF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E7CF0 */

/* merge_units: begin func_003E7D60 */
#pragma push /* merge_units */
typedef struct Str_E7D60 { unsigned int word; unsigned int length; char* data; } Str_E7D60;
typedef struct Con_E7D60 {
    unsigned char b0;
    unsigned char b1;
    unsigned char b2;
    char pad3[5];
    int w8;
    int wC;
    char pad10[8];
    Str_E7D60 lines[0x16];
    Str_E7D60 more[0x14];
    char pad210[8];
    int w218;
    int w21C;
    int w220;
} Con_E7D60;
extern char D_004BDF30[];
extern char D_004BDF50[];
extern void __construct_array(void* arr, void (*ctor)(void*), void (*dtor)(void*), int size, int count);
extern void cString_ctor_void(void*);
extern void String_Dtor_138350(void*);
extern void std_basic_string_char_char_traits_char_reserve(Str_E7D60* s, int n);
#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_ctor_charP(Str_E7D60* s, char* c);
#endif /* merge_units */
#define std_basic_string_char_char_traits_char_ctor_charP(a0, a1) (std_basic_string_char_char_traits_char_ctor_charP((void *)(a0), (void *)(a1))) /* merge_units */


#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_assign_basicstringR(Str_E7D60* d, Str_E7D60* s);
#endif /* merge_units */
#define std_basic_string_char_char_traits_char_assign_basicstringR(a0, a1) (std_basic_string_char_char_traits_char_assign_basicstringR((void *)(a0), (void *)(a1))) /* merge_units */


extern void std_basic_string_char_char_traits_char_append_basicstringR(Str_E7D60* d, Str_E7D60* s);
#if 0 /* merge_units */
extern void* String_Dtor(void* s, short f);
#endif /* merge_units */
#define String_Dtor(a0, a1) (String_Dtor((void *)(a0), (a1))) /* merge_units */



Con_E7D60* cConsole_ctor(Con_E7D60* self, char* name, int x)
{
    int i;
    int off;
    self->b0 = 1;
    self->b1 = 0;
    self->b2 = 0;
    self->w8 = 0;
    __construct_array(self->lines, cString_ctor_void, String_Dtor_138350, 0xC, 0x16);
    __construct_array(self->more, cString_ctor_void, String_Dtor_138350, 0xC, 0x14);
    self->w21C = 0;
    self->w220 = x;
    for (i = 0, off = 0; i < 0x16; i++, off += 0xC)
        std_basic_string_char_char_traits_char_reserve(((Con_E7D60*)((unsigned)self + off))->lines, 100);
    {
        Str_E7D60 t;
        std_basic_string_char_char_traits_char_ctor_charP(&t, D_004BDF30);
        std_basic_string_char_char_traits_char_assign_basicstringR(&self->lines[0], &t);
        String_Dtor(&t, 0);
    }
    {
        Str_E7D60 t;
        std_basic_string_char_char_traits_char_ctor_charP(&t, name);
        std_basic_string_char_char_traits_char_append_basicstringR(&self->lines[0], &t);
        String_Dtor(&t, 0);
    }
    {
        Str_E7D60 t;
        std_basic_string_char_char_traits_char_ctor_charP(&t, D_004BDF50);
        std_basic_string_char_char_traits_char_assign_basicstringR(&self->lines[1], &t);
        String_Dtor(&t, 0);
    }
    self->wC = 2;
    self->w218 = 0;
    return self;
}
#undef std_basic_string_char_char_traits_char_ctor_charP /* merge_units */
#undef std_basic_string_char_char_traits_char_assign_basicstringR /* merge_units */
#undef String_Dtor /* merge_units */
static inline void merge_flush_func_003E7D60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E7D60 */
