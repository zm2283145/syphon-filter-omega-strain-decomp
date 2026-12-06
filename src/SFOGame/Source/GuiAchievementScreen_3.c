/*
 * main/GuiAchievementScreen: 14 files, 003534A0-003542F0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_003534A0 */
#pragma push /* merge_units */
typedef struct O3534A0 { char pad[0x64]; int a; int b; char pad2[0x7C - 0x6C]; unsigned char kind; char pad3[3]; char text[4]; } O3534A0;
typedef struct Str3534A0 { char d[12]; } Str3534A0;
extern void *Gui_Manager(void);
extern O3534A0 *GuiManager_OpenGui(void *mgr, char *type, char *name);
extern void std_basic_string_char_char_traits_char_ctor_charP(Str3534A0 *s, char *c);
extern void std_basic_string_char_char_traits_char_assign_basicstringR(void *dst, Str3534A0 *s);
extern void* String_Dtor(void* s, short flags);
O3534A0 *GuiAchievementScreen_Construct(unsigned char kind)
{
    char *name;
    char *text;
    int a = 2;
    int b = 1;
    O3534A0 *o;
    switch (kind) {
    case 0:
        name = "SARATING";
        text = "CSUBMENU";
        a = 3;
        b = 0x1A;
        break;
    case 1:
        name = "COMENDAT";
        text = "CSUBMENU";
        a = 4;
        break;
    case 2:
        name = "MEDALS";
        text = "CSUBMENU";
        break;
    default:
        return 0;
    }
    o = GuiManager_OpenGui(Gui_Manager(), "GuiAchievementScreen", name);
    if (o == 0)
        return 0;
    o->kind = kind;
    {
        Str3534A0 s;
        std_basic_string_char_char_traits_char_ctor_charP(&s, text);
        std_basic_string_char_char_traits_char_assign_basicstringR(o->text, &s);
        String_Dtor(&s, 0);
    }
    o->a = a;
    o->b = b;
    return o;
}
#pragma pop /* merge_units */
/* merge_units: end func_003534A0 */

/* merge_units: begin func_003535D0 */
#pragma push /* merge_units */
#include "types.h"
typedef struct S3535D0 {
    char pad[0x48]; int a48; char pad4C[0x18]; int a64; int a68; char pad6C[4]; int a70;
    char pad74[8]; signed char a7C; char pad7D[3]; char s80[0xC];
} S3535D0;
extern int GuiTextListWidget_GetItemId(int list);
extern char* std_basic_string_char_char_traits_char_c_str(void* str);
extern void* Gui_Canvas(void);
extern void GuiWidget_SendMessage(void* self, void* mgr, int a, int b, int c);
extern void GuiPersonnelScreen_OpenSubMenu(void* self, char* s, int a, int b, int c, int d);
void GuiAchievementScreen_ItemAction(S3535D0* o, int arg)
{
    int i = GuiTextListWidget_GetItemId(o->a48);
    if (i == -1 || i >= o->a70) {
        GuiWidget_SendMessage(o, Gui_Canvas(), 0x10, 4, 0);
        return;
    }
    GuiPersonnelScreen_OpenSubMenu(o, std_basic_string_char_char_traits_char_c_str(o->s80), o->a7C, arg, o->a64, i + o->a68);
    GuiWidget_SendMessage(o, Gui_Canvas(), 0x10, 0, 0);
}
#pragma pop /* merge_units */
/* merge_units: end func_003535D0 */

/* merge_units: begin func_003536A0 */
#pragma push /* merge_units */
typedef struct E3536A0 { int pad[3]; int aC; int pad10; } E3536A0;
typedef struct S3536A0 { char pad[0x48]; int a48; char pad4C[0x28]; E3536A0* a74; } S3536A0;
extern void GuiPersonnelScreen_SetupPreviewWidgets(S3536A0* o, int i, int v);
void GuiAchievementScreen_ItemGainFocus(S3536A0* o)
{
    int i = GuiTextListWidget_GetItemId(o->a48);
    if (i != -1) GuiPersonnelScreen_SetupPreviewWidgets(o, i, ((E3536A0*)((char*)o->a74 + i * 20))->aC);
}
#pragma pop /* merge_units */
/* merge_units: end func_003536A0 */

/* merge_units: begin func_00353700 */
#pragma push /* merge_units */
#pragma cplusplus on

typedef enum { MODE_OFF, MODE_ON } Mode3700;

typedef struct E3700 {
    int id;
    int f4;
    bool flag;
    unsigned char pad[11];
} E3700;

typedef struct O3700 {
    unsigned char pad0[0x48];
    void* tbl;
    unsigned char pad4C[0x70 - 0x4C];
    int count;
    E3700* items;
} O3700;

extern "C" void GuiTextListWidget_AddItem(void* t, int id, int i, Mode3700 m);

/* MW folds `c ? 0 : 1` on ints into sltiu; enum constants keep the movz select. */
extern "C" void GuiAchievementScreen_PopulateList(O3700* self)
{
    int i;
#if REGION_KOR
    i = 0;
    if (0 < self->count) {
        E3700** pp = &self->items;
        do {
            E3700* e = &(*pp)[(unsigned int)i];
            GuiTextListWidget_AddItem(self->tbl, e->id, i, e->flag ? MODE_OFF : MODE_ON);
            i++;
        } while (i < self->count);
    }
#else
    for (i = 0; i < self->count; i++) {
        E3700* e = &self->items[(unsigned int)i];
        GuiTextListWidget_AddItem(self->tbl, e->id, i, e->flag ? MODE_OFF : MODE_ON);
    }
#endif
}
#pragma pop /* merge_units */
/* merge_units: end func_00353700 */

/* merge_units: begin func_00353790 */
#pragma push /* merge_units */
typedef struct String { char b[0xC]; } String;
typedef struct Obj353 { char pad[0x64]; int unk64; int unk68; char pad2[0x10]; char kind; char pad3[3]; String name; } Obj353;
#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_ctor_charP(String* s, const char* text);
#endif /* merge_units */
#define std_basic_string_char_char_traits_char_ctor_charP(a0, a1) (std_basic_string_char_char_traits_char_ctor_charP((Str3534A0 *)(a0), (char *)(a1))) /* merge_units */

#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_assign_basicstringR(String* dst, String* src);
#endif /* merge_units */
#define std_basic_string_char_char_traits_char_assign_basicstringR(a0, a1) (std_basic_string_char_char_traits_char_assign_basicstringR((void *)(a0), (Str3534A0 *)(a1))) /* merge_units */

#if 0 /* merge_units */
extern void* String_Dtor(void* s, short flag);
#endif /* merge_units */
#define String_Dtor(a0, a1) (String_Dtor((Str3534A0 *)(a0), (a1))) /* merge_units */


/* Sets the kind, name and two parameters of the object. */
void GuiAchievementScreen_SetInfo(Obj353* o, char kind, const char* name, int a, int b)
{
    String tmp;
    o->kind = kind;
    std_basic_string_char_char_traits_char_ctor_charP(&tmp, name);
    std_basic_string_char_char_traits_char_assign_basicstringR(&o->name, &tmp);
    String_Dtor(&tmp, 0);
    o->unk64 = a;
    o->unk68 = b;
}
#undef std_basic_string_char_char_traits_char_ctor_charP /* merge_units */
#undef std_basic_string_char_char_traits_char_assign_basicstringR /* merge_units */
#undef String_Dtor /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00353790 */

/* merge_units: begin func_00353800 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * GuiAchievementScreen virtual (vtable D_004DEF90 slot 5).
 */

#include "loose03_types.h"

extern int cGameSystem_GetAgentData(void* agents, int index);
extern char g_Game[];       /* agent list */
extern void std_vector_deleter_tAchievementInfo_clear(void*);
extern int cAgentData_GetAchievements(int agent, int a1, void* a2);
extern void GuiPersonnelScreen_onWake(GuiAchievementScreen*);  /* GuiPersonnelScreen slot 5 */

/* GuiAchievementScreen vtable slot 5: refresh unk6C, pass it with unk7C to the selected agent, then call GuiPersonnelScreen_onWake. */
void GuiAchievementScreen_onWake(GuiAchievementScreen* self) {
    std_vector_deleter_tAchievementInfo_clear(self->unk6C);
    cAgentData_GetAchievements(cGameSystem_GetAgentData(g_Game, -1), self->unk7C, self->unk6C);
    GuiPersonnelScreen_onWake(self);
}
#pragma pop /* merge_units */
/* merge_units: end func_00353800 */

/* merge_units: begin func_00353850 */
#pragma push /* merge_units */
typedef struct String_00353850 { int words[3]; } String_00353850; /* 12-byte short-string-optimized string */
typedef struct Obj80 { char pad[0x64]; int unk64; int unk68; char pad6C[0x7C - 0x6C]; unsigned char unk7C; char pad7D[3]; String_00353850 name; } Obj80;
static const unsigned int dat_004BAF98[2] = { 0x0, 0x0 };
extern void GuiPersonnelScreen_onAdd(Obj80* self);
#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_ctor_charP(String_00353850* s, const char* text);   /* String(const char*) */
#endif /* merge_units */
#define std_basic_string_char_char_traits_char_ctor_charP(a0, a1) (std_basic_string_char_char_traits_char_ctor_charP((Str3534A0 *)(a0), (char *)(a1))) /* merge_units */

#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_assign_basicstringR(String_00353850* dst, String_00353850* src);       /* String::operator= */
#endif /* merge_units */
#define std_basic_string_char_char_traits_char_assign_basicstringR(a0, a1) (std_basic_string_char_char_traits_char_assign_basicstringR((void *)(a0), (Str3534A0 *)(a1))) /* merge_units */

#if 0 /* merge_units */
extern void* String_Dtor(void* s, short flags);           /* ~String */
#endif /* merge_units */
#define String_Dtor(a0, a1) (String_Dtor((Str3534A0 *)(a0), (a1))) /* merge_units */


/* Resets the object: base reset, clears the flag, sets the name to ((char*)dat_004BAF98) and zeroes +0x64/+0x68. */
void GuiAchievementScreen_onAdd(Obj80* self)
{
    String_00353850 tmp;
    GuiPersonnelScreen_onAdd(self);
    self->unk7C = 0;
    std_basic_string_char_char_traits_char_ctor_charP(&tmp, ((char*)dat_004BAF98));
    std_basic_string_char_char_traits_char_assign_basicstringR(&self->name, &tmp);
    String_Dtor(&tmp, 0);
    self->unk64 = 0;
    self->unk68 = 0;
}
#undef std_basic_string_char_char_traits_char_ctor_charP /* merge_units */
#undef std_basic_string_char_char_traits_char_assign_basicstringR /* merge_units */
#undef String_Dtor /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00353850 */

/* merge_units: begin func_003538B0 */
#pragma push /* merge_units */
typedef struct Alloc { char tag; } Alloc;
typedef struct String_003538B0 { char* begin; char* end; char* cap; } String_003538B0;

extern int strlen(const char* s); /* strlen */
extern void std_basic_string_char_char_traits_char_reserve(String_003538B0* self, int n);
extern void std_basic_string_char_char_traits_char_do_replace(String_003538B0* self, char* at, int unused, const char* first, const char* last, Alloc alloc);

/* Constructs a string from a C string; returns self. */
String_003538B0* String_CtorCStr_3538B0(String_003538B0* self, const char* s)
{
    int len;
    Alloc alloc;
    self->begin = 0;
    self->end = 0;
    self->cap = 0;
    len = strlen(s);
    std_basic_string_char_char_traits_char_reserve(self, len);
    std_basic_string_char_char_traits_char_do_replace(self, 0, 0, s, s + len, alloc);
    return self;
}
#pragma pop /* merge_units */
/* merge_units: end func_003538B0 */

/* merge_units: begin String_Replace_353930 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "string_replace_range.h"

extern "C" { char D_004BAFA0[] = "basic_string: out_of_range"; }
extern "C" { char D_004BAFC0[] = "basic_string: length_error"; }
DEFINE_STRING_REPLACE_RANGE(String_Replace_353930, D_004BAFA0, D_004BAFC0, D_0049ADE0, 0x5C, D_0049AE90, 0x64, D_00492C38, D_00492C40, Libc_Memmove, std_basic_string_char_char_traits_char_assign_charP_charP_intP)
#pragma pop /* merge_units */
/* merge_units: end String_Replace_353930 */

/* merge_units: begin std_basic_string_char_char_traits_char_assign_basicstringR_8 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "short_string_assign.h"

/* Assign one string to another. */
DEFINE_SHORT_STRING_ASSIGN(std_basic_string_char_char_traits_char_assign_basicstringR_8)
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_assign_basicstringR_8 */

/* merge_units: begin func_00353EB0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "string_reserve.h"

extern "C" { char D_004BAFE0[] = "basic_string::reserve length_error"; }
DEFINE_STRING_RESERVE(String_Reserve_353EB0, D_004BAFE0, D_0049ADE0, 0x5C, D_0049AE90, 0x64)
#pragma pop /* merge_units */
/* merge_units: end func_00353EB0 */

/* merge_units: begin func_003541F0 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "stream_string_dtor.h"

/* Destroy a string holder: free heap storage, optionally delete. */
DEFINE_STREAM_STRING_DTOR(String_Dtor_3541F0)
#pragma pop /* merge_units */
/* merge_units: end func_003541F0 */

/* merge_units: begin Vector_Clear_3542E0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void Vector_Clear_3542E0(char* self) {
    *(int*)(self + 4) = 0;
}
#pragma pop /* merge_units */
/* merge_units: end Vector_Clear_3542E0 */

/* merge_units: begin func_003542F0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "clear_buffer_dtor.h"

/* Clear and free a vector, optionally delete. */
DEFINE_CLEAR_BUFFER_DTOR(func_003542F0, D_004AA5B8)
#pragma pop /* merge_units */
/* merge_units: end func_003542F0 */
