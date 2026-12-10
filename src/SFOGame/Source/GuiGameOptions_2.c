/*
 * SFOGame/Source/GuiGameOptions: 11 files, 0029BDA0-0029C120
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0029BDA0 */
#pragma push /* merge_units */
#include "region.h"

/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: GuiGameOptions.cc. Functions are named by address
 * until real names are known.
 */

#include "types.h"

int cGameSystem_GetPlayer(char* self) {
    return *(int*)(self + REGION_KSEL(REGION_SEL(188, 0xc4), 0xc4));
}
static inline void merge_flush_func_0029BDA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0029BDA0 */

/* merge_units: begin func_0029BDB0 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
int cNetObj_GetPlayer(int);                             
extern unsigned char g_IsMultiplayer;

int NumClientConnections(void) {
    int var_s1;
    int var_s0;

    if (g_IsMultiplayer == 0) {
        return 1;
    }
    var_s1 = 0;
    var_s0 = 0;
    do {
        if (cNetObj_GetPlayer(var_s0) != 0) {
            var_s1 += 1;
        }
        var_s0 += 1;
    } while (var_s0 < 4);
    return var_s1;
}
static inline void merge_flush_func_0029BDB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0029BDB0 */

/* merge_units: begin func_0029BE20 */
#pragma push /* merge_units */
typedef struct cNetKickMsg { char pad[0x24]; int player; int reason; } cNetKickMsg;

extern unsigned char* D_005061D0; /* network write cursor */

static inline void write16(int v)
{
    short s = v;
    *D_005061D0++ = s;
    *D_005061D0++ = s >> 8;
}

static inline void write32(int v)
{
    write16((unsigned short)v);
    write16(v >> 16);
}

/* cNetKickMsg virtual 4: writes the player and reason as 32-bit little-endian values. */
void cNetKickMsg_Pack(cNetKickMsg* self)
{
    write32(self->player);
    write32(self->reason);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0029BE20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0029BE20 */

/* merge_units: begin func_0029BF70 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: GuiGameOptions.cc. Functions are named by address
 * until real names are known.
 */


extern int D_00506448;

int cNetKickMsg_GetMsgId(void) {
    return D_00506448;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0029BF70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0029BF70 */

/* merge_units: begin func_0029BF80 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "net_msg_clone.h"

/* Clone a network message. */
extern "C" { char D_004AA980[] = "GuiGameOptions.cc"; }
DEFINE_NET_MSG_CLONE(cNetKickMsg_Clone, 0x2C, D_004AA980, REGION_KSEL(0x8E, 0x8f), D_004DD5E0,
                     NMC_W(0x24); NMC_W(0x28))
static inline void merge_flush_func_0029BF80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0029BF80 */

/* merge_units: begin std_basic_string_char_char_traits_char_ctor_charP_3 */
#pragma push /* merge_units */
typedef struct String {
    int a, b, c;
} String;

/* Empty tag object passed by value (an allocator in the original C++). */
typedef struct Tag {
    signed char unused;
} Tag;

extern int strlen(const char*);
extern void std_basic_string_char_char_traits_char_reserve(String*, int);
#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_do_replace(String*, int, int, const char*, const char*, Tag);
#endif /* merge_units */
void* std_basic_string_char_char_traits_char_do_replace(String*, int, int, const char*, const char*, Tag); /* merge_units */


/* Constructs a string from a C string. */
String* std_basic_string_char_char_traits_char_ctor_charP_3(String* self, const char* text) {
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
static inline void merge_flush_std_basic_string_char_char_traits_char_ctor_charP_3(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_ctor_charP_3 */

/* merge_units: begin func_0029C120 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "string_replace_range_xd.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "string_reserve.h"
#pragma pop

#pragma cplusplus on

extern "C" {
char D_004AA9A0[] = "basic_string: out_of_range";
}
extern "C" {
char D_004AA9C0[] = "basic_string: length_error";
}
DEFINE_STRING_REPLACE_RANGE_XD(String_Replace_29C120, D_004AA9A0, D_004AA9C0, D_0049ADE0, 0x5C, D_0049AE90, 0x64, D_0048B910, D_0048B918, Libc_Memmove, std_basic_string_char_char_traits_char_assign_charP_charP_intP, String_Dtor)
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0029C120(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0029C120 */

/* merge_units: begin func_0029C590 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" {
char D_004AA9E0[] = "basic_string::reserve length_error";
}
DEFINE_STRING_RESERVE(String_Reserve_29C590, D_004AA9E0, D_0049ADE0, 0x5C, D_0049AE90, 0x64)
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0029C590(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0029C590 */

/* merge_units: begin String_Dtor_5 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "stream_string_dtor.h"

/* Destroy a string holder: free heap storage, optionally delete. */
DEFINE_STREAM_STRING_DTOR(String_Dtor_5)
static inline void merge_flush_String_Dtor_5(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end String_Dtor_5 */

/* merge_units: begin std_basic_string_char_char_traits_char_assign_charP_charP_intP_3 */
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
void* std_basic_string_char_char_traits_char_assign_charP_charP_intP_3(SsoString* str, const char* first, const char* last)
{ extern void* std_basic_string_char_char_traits_char_do_replace(SsoString* str, int pos, int count, const char* first, const char* last, Allocator alloc); /* merge_units */
    Allocator alloc;
    int len;
    if (!(str->h.flags & 1))
        len = (unsigned char)str->h.s.shortLen;
    else
        len = str->longLen;
    return std_basic_string_char_char_traits_char_do_replace(str, 0, len, first, last, alloc);
}
static inline void merge_flush_std_basic_string_char_char_traits_char_assign_charP_charP_intP_3(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_assign_charP_charP_intP_3 */

/* merge_units: begin func_0029CA10 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_new.h"

/* Factory: allocate and construct. */
extern "C" { char D_004AAA28[] = "guiWidget.hh"; }
DEFINE_GUARDED_NEW_CTOR(ConcreteWidgetClassRep_GuiGameOptions_Create, 0x470, D_004AAA28, GuiGameOptions_ctor)
static inline void merge_flush_func_0029CA10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0029CA10 */
