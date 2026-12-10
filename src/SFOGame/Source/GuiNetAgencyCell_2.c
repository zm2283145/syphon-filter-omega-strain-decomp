/*
 * SFOGame/Source/GuiNetAgencyCell: 6 files, 002AFA20-002AFF80
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_002AFA20 */
#pragma push /* merge_units */
#include "region.h"

#include "types.h"
#include "active_flag_release.h"

/* Stop and release when active. */
DEFINE_ACTIVE_FLAG_RELEASE(GuiNetAgencyCell_Deactivate, SFOLobby_CellScreenExit)
static inline void merge_flush_func_002AFA20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002AFA20 */

/* merge_units: begin func_002AFA80 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Str_002AFA80 { char d[0x10]; };
struct W_002AFA80 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual int IsA(char* type);
    char pad4[0x10]; unsigned short flags;
};
struct Box_002AFA80 { char pad[0xB4]; unsigned char bB4; unsigned char bB5; };
struct G_002AFA80 { char pad0[0xE8C]; char name[0x255C - 0xE8C]; int f255C; };
struct Ag_002AFA80 { char pad[0x8BC]; char name[4]; };
struct Self_002AFA80 {
    char pad0[0x80]; unsigned char b80; char pad81[7]; Box_002AFA80* p88; char pad8C[0x18]; W_002AFA80* pA4; char padA8[4];
    char fAC[0x1C]; char fC8[0x98]; W_002AFA80* p160; W_002AFA80* p164; W_002AFA80* p168; W_002AFA80* p16C; unsigned char b170; char pad171[3];
    Str_002AFA80 s174;
};
extern "C" {
extern char g_Game[];
extern char D_004ABCD0[];
extern char* D_0048BCF0;
extern char D_004A7520[];
extern void* D_004FFC04;
#if 0 /* merge_units */
G_002AFA80* cDME_GetLobby(void);
#endif /* merge_units */
#define cDME_GetLobby() ((G_002AFA80 *)cDME_GetLobby()) /* merge_units */



void SFOLobby_MissionScreenExit(G_002AFA80* g);
void cGameFrontEnd_LobbyCallback(void);
int SFOLobby_CellScreenStart(G_002AFA80* g, void* cb, void* a, void* b);
Ag_002AFA80* cGameSystem_GetAgentData(void* a, int b);
void Libc_Strcpy(char* d, const char* s);
void std_basic_string_char_char_traits_char_ctor_charP(Str_002AFA80* s, const char* c);
void std_basic_string_char_char_traits_char_assign_basicstringR(Str_002AFA80* d, Str_002AFA80* s);
void* String_Dtor(void* s, short flags);
char* SFOLobby_CellGetMessage(G_002AFA80* g);
void GuiTextWidget_SetText(W_002AFA80* w, char* s, int a);
unsigned char SFOLobby_CellIsPlayerCellLeader(G_002AFA80* g);
int GuiLobbyScreen_GetLobbyString(Self_002AFA80* self, int a, int b, int c, int d, int e);
void cGameFrontEnd_PushMessageBox(void* a, int b, char* c, int d, Self_002AFA80* e, int f REGION_PAL_ARG(int) REGION_KARG(int));
#if 0 /* merge_units */
void* GuiWidget_FindChild_charP(Self_002AFA80* self, char* name);
#endif /* merge_units */
void* GuiWidget_FindChild_charP(void*, char*); /* merge_units */
#define GuiWidget_FindChild_charP(a0, a1) (GuiWidget_FindChild_charP((void *)(a0), (a1))) /* merge_units */


char* nGlobalization_GetString_charP(char* key);
#if REGION_PAL || REGION_KOR
#if REGION_KOR /* Korean links these under other names */
#define globalization_Utf8ToLocal_String KOR_00423440
#endif
int globalization_Utf8ToLocal_String(Str_002AFA80* s);
char* std_basic_string_char_char_traits_char_c_str(Str_002AFA80* s);
void GuiNetAgencyCell_UpdateCellMessage(Self_002AFA80* self);
#endif
}
static inline W_002AFA80* FindAs_002AFA80(Self_002AFA80* self, char* name, char* type)
{
    W_002AFA80* w = (W_002AFA80*)GuiWidget_FindChild_charP(self, name);
    return (w && w->IsA(type)) ? w : 0;
}
static inline void SetVis_002AFA80(Self_002AFA80* self, W_002AFA80* w)
{
    if (w) {
        if (self->b170)
            w->flags |= 4;
        else
            w->flags &= ~4;
    }
}
extern "C" void GuiNetAgencyCell_Activate(Self_002AFA80* self)
{
    G_002AFA80* g;
    W_002AFA80* w;
    if (self->b80)
        return;
    g = cDME_GetLobby();
    if (g) {
        if (g->f255C == 4)
            SFOLobby_MissionScreenExit(g);
        if (SFOLobby_CellScreenStart(g, (void*)cGameFrontEnd_LobbyCallback, self->fC8, self->fAC)) {
#if REGION_PAL || REGION_KOR
            Ag_002AFA80* ag;
#endif
            char* n = g->name;
#if !REGION_PAL && !REGION_KOR
            G_002AFA80* g2;
#endif
            if (n) {
#if REGION_PAL || REGION_KOR
                ag = cGameSystem_GetAgentData(g_Game, -1);
                Str_002AFA80 tmp;
                Str_002AFA80 s;
                std_basic_string_char_char_traits_char_ctor_charP(&tmp, n);
                globalization_Utf8ToLocal_String(&tmp);
                Libc_Strcpy(ag->name, std_basic_string_char_char_traits_char_c_str(&tmp));
                std_basic_string_char_char_traits_char_ctor_charP(&s, n);
                std_basic_string_char_char_traits_char_assign_basicstringR(&self->s174, &s);
                String_Dtor(&s, 0);
                String_Dtor(&tmp, 0);
#else
                Str_002AFA80 s;
                Libc_Strcpy(cGameSystem_GetAgentData(g_Game, -1)->name, n);
                std_basic_string_char_char_traits_char_ctor_charP(&s, n);
                std_basic_string_char_char_traits_char_assign_basicstringR(&self->s174, &s);
                String_Dtor(&s, 0);
#endif
            } else {
                Str_002AFA80 s2;
                std_basic_string_char_char_traits_char_ctor_charP(&s2, D_004ABCD0);
                std_basic_string_char_char_traits_char_assign_basicstringR(&self->s174, &s2);
                String_Dtor(&s2, 0);
            }
#if REGION_PAL || REGION_KOR
            GuiNetAgencyCell_UpdateCellMessage(self);
#else
            g2 = cDME_GetLobby();
            if (g2) {
                char* t = SFOLobby_CellGetMessage(g2);
                if (self->p160)
                    GuiTextWidget_SetText(self->p160, t ? t : D_004ABCD0, 0);
            }
#endif
            self->b170 = SFOLobby_CellIsPlayerCellLeader(g);
        } else {
            void* ui = D_004FFC04;
            cGameFrontEnd_PushMessageBox(ui, 2, D_004ABCD0, GuiLobbyScreen_GetLobbyString(self, 0x58, 0, 0, 0, 0), self, REGION_KSEL(REGION_SEL(0xF, 0x10), 0x10) REGION_PAL_ARG(0) REGION_KARG(0));
        }
    }
    w = FindAs_002AFA80(self, D_0048BCF0, D_004A7520);
    if (w)
        GuiTextWidget_SetText(w, cGameSystem_GetAgentData(g_Game, -1)->name, 0);
    SetVis_002AFA80(self, self->p168);
    SetVis_002AFA80(self, self->p16C);
    SetVis_002AFA80(self, self->pA4);
    if (self->p164) {
        char* t = nGlobalization_GetString_charP(self->b170 ? "DestroyCell" : "ResignCell");
        GuiTextWidget_SetText(self->p164, t ? t : D_004ABCD0, 0);
    }
    if (self->p88) {
        self->p88->bB4 = 1;
        self->p88->bB5 = 1;
    }
    self->b80 = 1;
}
#undef cDME_GetLobby /* merge_units */
#undef GuiWidget_FindChild_charP /* merge_units */
static inline void merge_flush_func_002AFA80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002AFA80 */

/* merge_units: begin func_002AFDC0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct W_002AFDC0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual int IsA(char* type);
};
struct S_002AFDC0 {
    char pad0[0x160]; W_002AFDC0* p160; W_002AFDC0* p164; W_002AFDC0* p168; W_002AFDC0* p16C;
};
extern "C" char D_004ABC80[];
extern "C" char D_004ABC90[];
extern "C" char D_004ABCA0[];
static void * const dat_0048BCD8[2] = { (void*)D_004ABC80, (void*)0x0 };
static void * const dat_0048BCE0[2] = { (void*)D_004ABC90, (void*)0x0 };
static void * const dat_0048BCE8[2] = { (void*)D_004ABCA0, (void*)0x0 };
extern "C" {
extern char* D_0048BCF8;
extern char D_004A9870[];
void GuiMissionLobbyScreen_onAdd(S_002AFDC0* self);
#if 0 /* merge_units */
void* GuiWidget_FindChild_charP(S_002AFDC0* self, char* name);
#endif /* merge_units */
#define GuiWidget_FindChild_charP(a0, a1) (GuiWidget_FindChild_charP((void *)(a0), (a1))) /* merge_units */


void GuiTextWidget_SetStateRecursive(W_002AFDC0* w, int a);
}
static inline W_002AFDC0* FindAs_002AFDC0(S_002AFDC0* self, char* name, char* type)
{
    W_002AFDC0* w = (W_002AFDC0*)GuiWidget_FindChild_charP(self, name);
    return (w && w->IsA(type)) ? w : 0;
}
extern "C" void GuiNetAgencyCell_onAdd(S_002AFDC0* self)
{
    GuiMissionLobbyScreen_onAdd(self);
    self->p164 = FindAs_002AFDC0(self, *(char**)dat_0048BCD8, D_004A9870);
    self->p168 = FindAs_002AFDC0(self, *(char**)dat_0048BCE0, D_004A9870);
    self->p16C = FindAs_002AFDC0(self, *(char**)dat_0048BCE8, D_004A9870);
    self->p160 = FindAs_002AFDC0(self, D_0048BCF8, D_004A7520);
    if (self->p160)
        GuiTextWidget_SetStateRecursive(self->p160, 1);
}
#undef GuiWidget_FindChild_charP /* merge_units */
static inline void merge_flush_func_002AFDC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002AFDC0 */

/* merge_units: begin GuiNetAgencyCell_2AFF20 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose02_types.h"


extern void* const D_004DDD40[];   /* GuiNetAgencyCell vtable */
extern GuiMenuScreen* GuiMissionLobbyScreen_ctor(GuiMenuScreen* self);

/* GuiNetAgencyCell constructor. */
GuiNetAgencyCell* GuiNetAgencyCell_ctor(GuiNetAgencyCell* self) {
    GuiMissionLobbyScreen_ctor(&self->base);
    self->base.base.base.base.vtable = ((char*)D_004DDD40);
    self->unk174 = 0;
    self->unk178 = 0;
    self->unk17C = 0;
    self->base.base.screenId = 3;
    self->unk164 = 0;
    self->unk168 = 0;
    self->unk16C = 0;
    self->unk170 = 0;
    return self;
}
static inline void merge_flush_GuiNetAgencyCell_2AFF20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiNetAgencyCell_2AFF20 */

/* merge_units: begin func_002AFF80 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "triple_member_dtor_de8a0.h"

/* Destructor: members, base, optionally delete. */
DEFINE_TRIPLE_MEMBER_DTOR_DE8A0(GuiMissionLobbyScreen_dtor_3)
static inline void merge_flush_func_002AFF80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002AFF80 */

/* merge_units: begin func_002B0020 */
#pragma push /* merge_units */
typedef struct Alloc { char unused; } Alloc;
typedef struct String { int w0; int w1; int w2; } String;
extern int strlen(const char* s);
extern void std_basic_string_char_char_traits_char_reserve(String* str, int capacity);
extern void std_basic_string_char_char_traits_char_do_replace(String* str, int pos, int n, const char* first, const char* last, Alloc alloc);

/* String constructor from a C string. */
String* String_CtorCStr_2B0020(String* self, const char* cstr)
{
    Alloc alloc;
    int len;
    self->w0 = 0;
    self->w1 = 0;
    self->w2 = 0;
    len = strlen(cstr);
    std_basic_string_char_char_traits_char_reserve(self, len);
    std_basic_string_char_char_traits_char_do_replace(self, 0, 0, cstr, cstr + len, alloc);
    return self;
}
static inline void merge_flush_func_002B0020(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002B0020 */
