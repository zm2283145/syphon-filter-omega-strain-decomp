/*
 * SFOGame/Source/GuiAchievementScreen: 27 files, 003533B0-003534A0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin GuiAchievementScreen_3533B0 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "types.h"

/* Deleting destructor: string at +0x80, nested member at +0x6C, base GuiWidget_dtor. */
extern "C" {
#if 0 /* merge_units */
extern "C" void GuiAchievementScreen_GetClassName();
#endif /* merge_units */
const char* GuiAchievementScreen_GetClassName(void); /* merge_units */
#define GuiAchievementScreen_GetClassName() ((void)GuiAchievementScreen_GetClassName()) /* merge_units */


#if 0 /* merge_units */
extern "C" void GuiAchievementScreen_IsClass();
#endif /* merge_units */
int GuiAchievementScreen_IsClass(void* self, const char* name); /* merge_units */
#define GuiAchievementScreen_IsClass(a0, a1) ((void)GuiAchievementScreen_IsClass((void *)(a0), (const char *)(a1))) /* merge_units */


#if 0 /* merge_units */
extern "C" void GuiAchievementScreen_ItemAction();
#endif /* merge_units */
struct S3535D0; /* merge_units */
void GuiAchievementScreen_ItemAction(S3535D0* o, int arg); /* merge_units */
#define GuiAchievementScreen_ItemAction(a0, a1) (GuiAchievementScreen_ItemAction((S3535D0 *)(a0), (int)(a1))) /* merge_units */

#if 0 /* merge_units */
extern "C" void GuiAchievementScreen_ItemGainFocus();
#endif /* merge_units */
struct S3536A0; /* merge_units */
void GuiAchievementScreen_ItemGainFocus(S3536A0* o); /* merge_units */
#define GuiAchievementScreen_ItemGainFocus(a0) (GuiAchievementScreen_ItemGainFocus((S3536A0 *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern "C" void GuiAchievementScreen_PopulateList();
#endif /* merge_units */
struct O3700; /* merge_units */
void GuiAchievementScreen_PopulateList(O3700* self); /* merge_units */
#define GuiAchievementScreen_PopulateList(a0) (GuiAchievementScreen_PopulateList((O3700 *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern "C" void GuiAchievementScreen_onWake();
#endif /* merge_units */
struct GuiAchievementScreen; /* merge_units */
void GuiAchievementScreen_onWake(GuiAchievementScreen* self); /* merge_units */
#define GuiAchievementScreen_onWake(a0) (GuiAchievementScreen_onWake((GuiAchievementScreen *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern "C" void GuiAchievementScreen_onAdd();
#endif /* merge_units */
struct Obj80; /* merge_units */
void GuiAchievementScreen_onAdd(Obj80* self); /* merge_units */
#define GuiAchievementScreen_onAdd(a0) (GuiAchievementScreen_onAdd((Obj80 *)(a0))) /* merge_units */

extern "C" void GuiPersonnelScreen_PreviousScreen();
extern "C" void GuiPersonnelScreen_onMessage();
extern "C" void GuiPersonnelScreen_onInput();
extern "C" void GuiWidget_FindPrevFocus();
extern "C" void GuiWidget_FindNextFocus();
extern "C" void GuiWidget_FindLastFocus();
extern "C" void GuiWidget_FindFirstFocus();
extern "C" void GuiWidget_onAction();
extern "C" void GuiWidget_onLoseFocus();
extern "C" void GuiWidget_onGainFocus();
extern "C" void GuiWidget_onAdvanceTime();
extern "C" void GuiWidget_onRender();
extern "C" void GuiWidget_onSleep();
extern "C" void GuiWidget_onDeactivate();
extern "C" void GuiWidget_onActivate();
extern "C" void GuiWidget_onRemove();
extern "C" void GuiWidget_Load();
extern void * const D_004DEF90[];
extern char GuiPersonnelScreen_vtable[];
void operator_delete(void* allocation);
void* String_Dtor(void* self, short deleteFlag);
void* std_vector_deleter_tAchievementInfo_dtor(void* self, short deleteFlag);
void* GuiWidget_dtor(void* self, short deleteFlag);
}
struct O3533B0 { void* vtable; };
extern "C" O3533B0* GuiAchievementScreen_dtor(O3533B0* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)D_004DEF90);
        char* a = (char*)self + 0x80;
        if (a)
            String_Dtor(a, 0);
        char* m = (char*)self + 0x6C;
        if (m) {
            if (m) {
                if (m)
                    std_vector_deleter_tAchievementInfo_dtor(m, 0);
            }
        }
        if (self) {
            self->vtable = GuiPersonnelScreen_vtable;
            GuiWidget_dtor(self, 0);
        }
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const D_004DEF90[28] = { (void*)0x0, (void*)0x0, (void*)GuiAchievementScreen_dtor, (void*)GuiAchievementScreen_onAdd, (void*)GuiWidget_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiAchievementScreen_onWake, (void*)GuiWidget_onSleep, (void*)GuiWidget_onGainFocus, (void*)GuiWidget_onLoseFocus, (void*)GuiPersonnelScreen_onInput, (void*)GuiWidget_onRender, (void*)GuiWidget_onAction, (void*)GuiWidget_onAdvanceTime, (void*)GuiPersonnelScreen_onMessage, (void*)GuiWidget_Load, (void*)GuiWidget_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiAchievementScreen_GetClassName, (void*)GuiAchievementScreen_IsClass, (void*)GuiAchievementScreen_PopulateList, (void*)GuiAchievementScreen_ItemGainFocus, (void*)GuiAchievementScreen_ItemAction, (void*)GuiPersonnelScreen_PreviousScreen, (void*)0x0 };
#undef GuiAchievementScreen_GetClassName /* merge_units */
#undef GuiAchievementScreen_IsClass /* merge_units */
#undef GuiAchievementScreen_ItemAction /* merge_units */
#undef GuiAchievementScreen_ItemGainFocus /* merge_units */
#undef GuiAchievementScreen_PopulateList /* merge_units */
#undef GuiAchievementScreen_onWake /* merge_units */
#undef GuiAchievementScreen_onAdd /* merge_units */
static inline void merge_flush_GuiAchievementScreen_3533B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiAchievementScreen_3533B0 */

/* merge_units: begin func_00353460 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * GuiAchievementScreen class-name getter (vtable D_004DEF90 slot 19).
 */

#include "loose03_types.h"

char D_004BB050[] = "GuiAchievementScreen";       /* "GuiAchievementScreen" */

/* Returns the class name string "GuiAchievementScreen". */
const char* GuiAchievementScreen_GetClassName(void) {
    return D_004BB050;
}
static inline void merge_flush_func_00353460(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00353460 */

/* merge_units: begin func_00353470 */
#pragma push /* merge_units */
extern int strcmp(const char*, const char*);

static char dat_004BB070[] = "GuiAchievementScreen";

/* Returns whether the lookup of "GuiAchievementScreen" yields null. */
int GuiAchievementScreen_IsClass(void* self, const char* name) {
    return strcmp(dat_004BB070, name) == 0;
}
static inline void merge_flush_func_00353470(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00353470 */

/* merge_units: begin func_003534A0 */
#pragma push /* merge_units */
#include "region.h"

typedef struct O3534A0 { char pad[0x64]; int a; int b; char pad2[0x7C - 0x6C]; unsigned char kind; char pad3[3]; char text[4]; } O3534A0;
typedef struct Str3534A0 { char d[12]; } Str3534A0;
extern void *Gui_Manager(void);
extern O3534A0 *GuiManager_OpenGui(void *mgr, char *type, char *name);
#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_ctor_charP(Str3534A0 *s, char *c);
#endif /* merge_units */
void std_basic_string_char_char_traits_char_ctor_charP(void*, void*); /* merge_units */
#define std_basic_string_char_char_traits_char_ctor_charP(a0, a1) (std_basic_string_char_char_traits_char_ctor_charP((void *)(a0), (void *)(a1))) /* merge_units */


#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_assign_basicstringR(void *dst, Str3534A0 *s);
#endif /* merge_units */
void std_basic_string_char_char_traits_char_assign_basicstringR(void*, void*); /* merge_units */
#define std_basic_string_char_char_traits_char_assign_basicstringR(a0, a1) (std_basic_string_char_char_traits_char_assign_basicstringR((a0), (void *)(a1))) /* merge_units */


#if 0 /* merge_units */
extern void* String_Dtor(void* s, short flags);
#endif /* merge_units */
#define String_Dtor(a0, a1) (String_Dtor((a0), (a1))) /* merge_units */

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
#undef std_basic_string_char_char_traits_char_ctor_charP /* merge_units */
#undef std_basic_string_char_char_traits_char_assign_basicstringR /* merge_units */
#undef String_Dtor /* merge_units */
static inline void merge_flush_func_003534A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003534A0 */

/* merge_units: begin func_003535D0 */
#pragma push /* merge_units */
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
static inline void merge_flush_func_003535D0(void) {} /* merge_units */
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
static inline void merge_flush_func_003536A0(void) {} /* merge_units */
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
static inline void merge_flush_func_00353700(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00353700 */

/* merge_units: begin func_00353790 */
#pragma push /* merge_units */
typedef struct String { char b[0xC]; } String;
typedef struct Obj353 { char pad[0x64]; int unk64; int unk68; char pad2[0x10]; char kind; char pad3[3]; String name; } Obj353;
#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_ctor_charP(String* s, const char* text);
#endif /* merge_units */
#define std_basic_string_char_char_traits_char_ctor_charP(a0, a1) (std_basic_string_char_char_traits_char_ctor_charP((void *)(a0), (void *)(a1))) /* merge_units */



#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_assign_basicstringR(String* dst, String* src);
#endif /* merge_units */
#define std_basic_string_char_char_traits_char_assign_basicstringR(a0, a1) (std_basic_string_char_char_traits_char_assign_basicstringR((void *)(a0), (void *)(a1))) /* merge_units */



#if 0 /* merge_units */
extern void* String_Dtor(void* s, short flag);
#endif /* merge_units */
#define String_Dtor(a0, a1) (String_Dtor((a0), (a1))) /* merge_units */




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
static inline void merge_flush_func_00353790(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00353790 */

/* merge_units: begin func_00353800 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * GuiAchievementScreen virtual (vtable D_004DEF90 slot 5).
 */


extern int cGameSystem_GetAgentData(void* agents, int index);
extern char gGameSystem[];       /* agent list */
extern void std_vector_deleter_tAchievementInfo_clear(void*);
extern int cAgentData_GetAchievements(int agent, int a1, void* a2);
extern void GuiPersonnelScreen_onWake(GuiAchievementScreen*);  /* GuiPersonnelScreen slot 5 */

/* GuiAchievementScreen vtable slot 5: refresh unk6C, pass it with unk7C to the selected agent, then call GuiPersonnelScreen_onWake. */
void GuiAchievementScreen_onWake(GuiAchievementScreen* self) {
    std_vector_deleter_tAchievementInfo_clear(self->unk6C);
    cAgentData_GetAchievements(cGameSystem_GetAgentData(gGameSystem, -1), self->unk7C, self->unk6C);
    GuiPersonnelScreen_onWake(self);
}
static inline void merge_flush_func_00353800(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00353800 */

/* merge_units: begin func_00353850 */
#pragma push /* merge_units */
#define String_Dtor(a0, a1) (String_Dtor((a0), (a1))) /* merge_units */
typedef struct String_00353850 { int words[3]; } String_00353850; /* 12-byte short-string-optimized string */
typedef struct Obj80 { char pad[0x64]; int unk64; int unk68; char pad6C[0x7C - 0x6C]; unsigned char unk7C; char pad7D[3]; String_00353850 name; } Obj80;
static const unsigned int dat_004BAF98[2] = { 0x0, 0x0 };
extern void GuiPersonnelScreen_onAdd(Obj80* self);
#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_ctor_charP(String_00353850* s, const char* text);   /* String(const char*) */
#endif /* merge_units */
#define std_basic_string_char_char_traits_char_ctor_charP(a0, a1) (std_basic_string_char_char_traits_char_ctor_charP((void *)(a0), (void *)(a1))) /* merge_units */



#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_assign_basicstringR(String_00353850* dst, String_00353850* src);       /* String::operator= */
#endif /* merge_units */
#define std_basic_string_char_char_traits_char_assign_basicstringR(a0, a1) (std_basic_string_char_char_traits_char_assign_basicstringR((void *)(a0), (void *)(a1))) /* merge_units */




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
#undef String_Dtor /* merge_units */
#undef std_basic_string_char_char_traits_char_ctor_charP /* merge_units */
#undef std_basic_string_char_char_traits_char_assign_basicstringR /* merge_units */
static inline void merge_flush_func_00353850(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00353850 */

/* merge_units: begin func_003538B0 */
#pragma push /* merge_units */
typedef struct Alloc { char tag; } Alloc;
typedef struct String_003538B0 { char* begin; char* end; char* cap; } String_003538B0;

extern int strlen(const char* s); /* strlen */
extern void std_basic_string_char_char_traits_char_reserve(String_003538B0* self, int n);
extern String_003538B0* std_basic_string_char_char_traits_char_do_replace(String_003538B0* self, char* at, int unused, const char* first, const char* last, Alloc alloc);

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
static inline void merge_flush_func_003538B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003538B0 */

/* merge_units: begin String_Replace_353930 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "string_replace_range.h"

extern "C" { char D_004BAFA0[] = "basic_string: out_of_range"; }
extern "C" { char D_004BAFC0[] = "basic_string: length_error"; }
DEFINE_STRING_REPLACE_RANGE(String_Replace_353930, D_004BAFA0, D_004BAFC0, D_0049ADE0, 0x5C, D_0049AE90, 0x64, D_00492C38, D_00492C40, Libc_Memmove, std_basic_string_char_char_traits_char_assign_charP_charP_intP)
static inline void merge_flush_String_Replace_353930(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end String_Replace_353930 */

/* merge_units: begin std_basic_string_char_char_traits_char_assign_basicstringR_8 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "short_string_assign.h"

/* Assign one string to another. */
DEFINE_SHORT_STRING_ASSIGN(std_basic_string_char_char_traits_char_assign_basicstringR_8)
static inline void merge_flush_std_basic_string_char_char_traits_char_assign_basicstringR_8(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_assign_basicstringR_8 */

/* merge_units: begin func_00353EB0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "string_reserve.h"

extern "C" { char D_004BAFE0[] = "basic_string::reserve length_error"; }
DEFINE_STRING_RESERVE(String_Reserve_353EB0, D_004BAFE0, D_0049ADE0, 0x5C, D_0049AE90, 0x64)
static inline void merge_flush_func_00353EB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00353EB0 */

/* merge_units: begin func_003541F0 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "stream_string_dtor.h"

/* Destroy a string holder: free heap storage, optionally delete. */
DEFINE_STREAM_STRING_DTOR(String_Dtor_3541F0)
static inline void merge_flush_func_003541F0(void) {} /* merge_units */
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
static inline void merge_flush_Vector_Clear_3542E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end Vector_Clear_3542E0 */

/* merge_units: begin func_003542F0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "clear_buffer_dtor.h"

/* Clear and free a vector, optionally delete. */
DEFINE_CLEAR_BUFFER_DTOR(GuiAchievementScreen_ClearBufferDtor_3542F0, D_004AA5B8)
static inline void merge_flush_func_003542F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003542F0 */

/* merge_units: begin GuiAchievementScreen_3543E0 */
#pragma push /* merge_units */
#pragma cplusplus on
#define std_basic_string_char_char_traits_char_do_replace std_basic_string_char_char_traits_char_do_replace__mu_GuiAchievementScreen_3543E0 /* merge_units */
#include "short_string_replace.h"
#undef std_basic_string_char_char_traits_char_do_replace /* merge_units */
#define std_basic_string_char_char_traits_char_do_replace(a0, a1, a2, a3, a4, a5) ((ShortStr *)std_basic_string_char_char_traits_char_do_replace((String_003538B0 *)(a0), (char *)(a1), (int)(a2), (a3), (a4), (*(Alloc *)&(a5)))) /* merge_units */

/* Replace a range of a string with another string. */
DEFINE_SHORT_STRING_REPLACE(std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR_9)
#undef std_basic_string_char_char_traits_char_do_replace /* merge_units */
static inline void merge_flush_GuiAchievementScreen_3543E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiAchievementScreen_3543E0 */

/* merge_units: begin std_basic_string_char_char_traits_char_assign_charP_charP_intP_7 */
#pragma push /* merge_units */
#define std_basic_string_char_char_traits_char_do_replace(a0, a1, a2, a3, a4, a5) ((ShortStr *)std_basic_string_char_char_traits_char_do_replace((String_003538B0 *)(a0), (char *)(a1), (int)(a2), (a3), (a4), (*(Alloc *)&(a5)))) /* merge_units */
#pragma cplusplus on

/* Assigns the range [first, last) to the string (replaces the whole contents). */
extern "C" void* std_basic_string_char_char_traits_char_assign_charP_charP_intP_7(ShortStr* str, const char* first, const char* last)
{
    ShortStrIterTag alloc;
    int len;
    if (!(str->u.l.word & 1))
        len = (unsigned char)str->u.s.len;
    else
        len = str->u.l.length;
    return std_basic_string_char_char_traits_char_do_replace(str, 0, len, first, last, alloc);
}
#undef std_basic_string_char_char_traits_char_do_replace /* merge_units */
static inline void merge_flush_std_basic_string_char_char_traits_char_assign_charP_charP_intP_7(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_assign_charP_charP_intP_7 */

/* merge_units: begin func_00354490 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"

/* Factory: allocate a 0x8C-byte personnel screen and construct it inline (member at +0x6C, string at +0x80). */
extern "C" {
#if 0 /* merge_units */
void* cMemMan_Allocate(int pool, int size, char* file, int line);
#endif /* merge_units */
#define cMemMan_Allocate(a0, a1, a2, a3) (cMemMan_Allocate((a0), (unsigned int)(a1), (a2), (a3))) /* merge_units */


void GuiPersonnelScreen_ctor(void* self);
#if 0 /* merge_units */
void cArray_tAchievementInfo_ctor(void* m);
#endif /* merge_units */
FlaggedRel* cArray_tAchievementInfo_ctor(FlaggedRel* self); /* merge_units */
#define cArray_tAchievementInfo_ctor(a0) ((void)cArray_tAchievementInfo_ctor((FlaggedRel *)(a0))) /* merge_units */



void cString_ctor_void(void* str);
}
struct O354490 { void* vtable; char pad4[0x68]; char m6C[0x14]; char s80[0xC]; };
extern "C" O354490* ConcreteWidgetClassRep_GuiAchievementScreen_Create(void)
{
    O354490* p;
    {
        AllocGuard guard;
        p = (O354490*)cMemMan_Allocate(0, 0x8C, "guiWidget.hh", 0x2A);
    }
    if (p) {
        GuiPersonnelScreen_ctor(p);
        p->vtable = ((char*)D_004DEF90);
        cArray_tAchievementInfo_ctor(p->m6C);
        cString_ctor_void(p->s80);
    }
    return p;
}
#undef cMemMan_Allocate /* merge_units */
#undef cArray_tAchievementInfo_ctor /* merge_units */
static inline void merge_flush_func_00354490(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00354490 */

/* merge_units: begin std_vector_tAchievementInfo_dtor_354560 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "base_dtor_chain.h"

DEFINE_BASE_DTOR_CHAIN(std_vector_tAchievementInfo_dtor_354560, std_vector_imp_tAchievementInfo_dtor_void)
static inline void merge_flush_std_vector_tAchievementInfo_dtor_354560(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_tAchievementInfo_dtor_354560 */

/* merge_units: begin OwnedBuffer8_dtor_3545C0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "owned_buffer8_dtor.h"

/* Deleting destructor of a vector of trivially destructible elements (two inlined null tests). */
extern "C" char D_004AA5B8[];
extern "C" OwnedBuffer8* OwnedBuffer8_dtor_3545C0(OwnedBuffer8* self, short deleteFlag)
{
    if (self) {
        if (self) {
            self->last = 0;
            void* p = self->buffer;
            if (p) {
                if (p) {
                    AllocGuard guard;
                    cMemMan_Deallocate(0, p, D_004AA5B8, 0x64);
                }
            }
        }
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
static inline void merge_flush_OwnedBuffer8_dtor_3545C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end OwnedBuffer8_dtor_3545C0 */

/* merge_units: begin func_003546B0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_base_dtor.h"

/* Derived destructor: restore vtable, run base destructor, optionally delete. */
DEFINE_VTABLE_BASE_DTOR(GuiPersonnelScreen_dtor_3546B0, GuiPersonnelScreen_vtable, GuiWidget_dtor)
static inline void merge_flush_func_003546B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003546B0 */

/* merge_units: begin func_00354710 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern int std_vector_imp_tAchievementInfo_ctor(FlaggedRel*);
#endif /* merge_units */
Rel * std_vector_imp_tAchievementInfo_ctor(); /* merge_units */
#define std_vector_imp_tAchievementInfo_ctor(...) ((int)std_vector_imp_tAchievementInfo_ctor(__VA_ARGS__)) /* merge_units */





/* FlaggedRel constructor. */
FlaggedRel* cArray_tAchievementInfo_ctor(FlaggedRel* self) {
    std_vector_imp_tAchievementInfo_ctor(self);
    self->unk0C = 1;
    return self;
}
#undef std_vector_imp_tAchievementInfo_ctor /* merge_units */
static inline void merge_flush_func_00354710(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00354710 */

/* merge_units: begin cArray_tAchievementInfo_dtor */
#pragma push /* merge_units */
#pragma cplusplus on
struct E354740 { char c[0x14]; };
struct O354740 { int x0; int count; E354740* data; };
extern "C" {
#if 0 /* merge_units */
extern char D_004AA5B8[];
#endif /* merge_units */
#define D_004AA5B8 (*(char (*)[])&D_004AA5B8) /* merge_units */



#if 0 /* merge_units */
void details_compressed_pair_imp_cAllocator_tAchievementInfo_int_1_first(O354740* v);
#endif /* merge_units */
void* details_compressed_pair_imp_cAllocator_tAchievementInfo_int_1_first(void* self); /* merge_units */
#define details_compressed_pair_imp_cAllocator_tAchievementInfo_int_1_first(a0) ((void)details_compressed_pair_imp_cAllocator_tAchievementInfo_int_1_first((void *)(a0))) /* merge_units */




void cMemMan_Deallocate(int pool, void* p, char* file, int line);

#if 0 /* merge_units */
void operator_delete(void* p);
#endif /* merge_units */
#define operator_delete(a0) (operator_delete((a0))) /* merge_units */



}
extern "C" O354740* cArray_tAchievementInfo_dtor(O354740* self, short del)
{
    if (self) {
        if (self) {
            if (self) {
                E354740* b = self->data;
                E354740* e = b + self->count;
                E354740* p;
                while (b < e) {
                    e--;
                    details_compressed_pair_imp_cAllocator_tAchievementInfo_int_1_first(self);
                }
                self->count = 0;
                p = self->data;
                if (p) {
                    if (p) {
                        AllocGuard g;
                        cMemMan_Deallocate(0, p, D_004AA5B8, 0x64);
                    }
                }
            }
        }
        if (del > 0)
            operator_delete(self);
    }
    return self;
}
#undef D_004AA5B8 /* merge_units */
#undef details_compressed_pair_imp_cAllocator_tAchievementInfo_int_1_first /* merge_units */
#undef operator_delete /* merge_units */
static inline void merge_flush_cArray_tAchievementInfo_dtor(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cArray_tAchievementInfo_dtor */

/* merge_units: begin func_00354880 */
#pragma push /* merge_units */
void* details_compressed_pair_imp_cAllocator_tAchievementInfo_int_1_first(void* self) {
    return self;
}

Rel* std_vector_imp_tAchievementInfo_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
static inline void merge_flush_func_00354880(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00354880 */

/* merge_units: begin func_003548B0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor: payload at +0xB0 (two members), strings at +0x78/+0x6C, base GuiWidget_dtor. */
extern "C" {
extern "C" void GuiPersonnelMenu_GetClassName();
extern "C" void GuiPersonnelMenu_IsClass();
extern "C" void GuiPersonnelScreen_ItemGainFocus();
extern "C" void GuiPersonnelScreen_ItemAction();
extern "C" void GuiPersonnelMenu_PreviousScreen();
extern "C" void GuiPersonnelMenu_onInput();
extern "C" void GuiPersonnelMenu_PopulateList();
extern "C" void GuiPersonnelMenu_onSleep();
extern "C" void GuiPersonnelMenu_onWake();
extern "C" void GuiPersonnelMenu_onAdd();
extern void * const D_004DF020[];

void* cFileMan_dtor(void* self, short flags);
}
struct O3548B0 { void* vtable; };
extern "C" O3548B0* GuiPersonnelMenu_dtor(O3548B0* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)D_004DF020);
        char* p = (char*)self + 0xB0;
        if (p) {
            cFileMan_dtor((char*)self + 0x194, -1);
            cFileMan_dtor((char*)self + 0xF8, -1);
        }
        char* a = (char*)self + 0x78;
        if (a)
            String_Dtor(a, 0);
        char* b = (char*)self + 0x6C;
        if (b)
            String_Dtor(b, 0);
        if (self) {
            self->vtable = GuiPersonnelScreen_vtable;
            GuiWidget_dtor(self, 0);
        }
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
#if REGION_KOR
extern "C" void GuiPersonnelMenu_onRender(void* self);
#endif
void * const D_004DF020[28] = { (void*)0x0, (void*)0x0, (void*)GuiPersonnelMenu_dtor, (void*)GuiPersonnelMenu_onAdd, (void*)GuiWidget_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiPersonnelMenu_onWake, (void*)GuiPersonnelMenu_onSleep, (void*)GuiWidget_onGainFocus, (void*)GuiWidget_onLoseFocus, (void*)GuiPersonnelMenu_onInput, (void*)REGION_KSEL(GuiWidget_onRender, GuiPersonnelMenu_onRender), (void*)GuiWidget_onAction, (void*)GuiWidget_onAdvanceTime, (void*)GuiPersonnelScreen_onMessage, (void*)GuiWidget_Load, (void*)GuiWidget_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiPersonnelMenu_GetClassName, (void*)GuiPersonnelMenu_IsClass, (void*)GuiPersonnelMenu_PopulateList, (void*)GuiPersonnelScreen_ItemGainFocus, (void*)GuiPersonnelScreen_ItemAction, (void*)GuiPersonnelMenu_PreviousScreen, (void*)0x0 };
static inline void merge_flush_func_003548B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003548B0 */
