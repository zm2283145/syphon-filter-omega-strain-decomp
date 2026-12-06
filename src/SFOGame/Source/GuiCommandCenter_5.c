/*
 * SFOGame/Source/GuiCommandCenter: 7 files, 00294B20-00295090
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_00294B20 */
#pragma push /* merge_units */
#include "types.h"
typedef struct S294B20 { char pad[0x98]; void* a98; void* a9C; } S294B20;
extern void Libc_Strcpy(char* dst, const char* src);
extern char* strchr(const char* s, int c);
extern void GuiTextWidget_SetText(void* w, char* text, int f);
#pragma bool off
static inline int IsZero294B20(int c) { return (c != 0) ^ 1; }
static inline int IsSp294B20(int c) { return (char)c == ' '; }
#pragma opt_rotateloops off
void GuiCommandCenter_SplitAndSetLevelName(S294B20* s, char* str)
{
    char* p;
    char buf[0x70];
    if (!str)
        return;
    Libc_Strcpy(buf, str);
    p = strchr(buf, ':');
    if (p) {
        *p = 0;
        GuiTextWidget_SetText(s->a98, buf, 0);
        p++;
        while (!IsZero294B20(*p) && IsSp294B20(*p))
            p++;
        if (p)
            GuiTextWidget_SetText(s->a9C, p, 0);
    } else {
        GuiTextWidget_SetText(s->a98, str, 0);
    }
}
#pragma opt_rotateloops reset
#pragma bool reset
static inline void merge_flush_func_00294B20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00294B20 */

/* merge_units: begin func_00294BF0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct V294BF0 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); };
typedef struct O294BF0 { char pad[0x44]; V294BF0* m44; } O294BF0;
extern "C" O294BF0* GuiWidget_FindChild_charP(int a, int b);
extern "C" void GuiCommandCenter_SetActiveByName(int a, int b, int on)
{
    O294BF0* o = GuiWidget_FindChild_charP(a, b);
    if (o) {
        if (on)
            o->m44->v3();
        else
            o->m44->v4();
    }
}
static inline void merge_flush_func_00294BF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00294BF0 */

/* merge_units: begin func_00294C60 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Str_00294C60 { char d[0x10]; };
struct Str12_00294C60 { char d[0xC]; };
struct Sub_00294C60 { char pad[0x40]; char name[4]; };
struct Mgr_00294C60 { char pad[0x188]; Sub_00294C60 sub; };
struct S_00294C60 {
    char pad0[0x98]; void* p98; void* p9C; void* pA0; int fA4; int fA8; int fAC; int fB0;
    char padB4[0x178 - 0xB4]; unsigned char b178[0x78]; unsigned char b1F0[0x14]; Str12_00294C60 s204[0x11];
};
struct S2_00294C60 { char pad0[0x1CC]; int f1CC; int f1D0; };
extern "C" {
extern char D_004AA288[];
extern char* D_0048C160[];
extern char g_LevelDirName[];
extern Mgr_00294C60* D_004FFC04;
extern char D_004AA200[];
#if 0 /* merge_units */
void GuiTextWidget_SetText(void* w, char* s, int a);
#endif /* merge_units */
#define GuiTextWidget_SetText(a0, a1, a2) (GuiTextWidget_SetText((a0), (a1), (a2))) /* merge_units */


char* strncpy(char* d, const char* s, unsigned int n);
char* nGlobalization_GetString_charP(char* key);
void std_basic_string_char_char_traits_char_ctor_charP(Str_00294C60* s, const char* c);
void std_basic_string_char_char_traits_char_assign_basicstringR(Str12_00294C60* d, Str_00294C60* s);
void* String_Dtor(void* s, short flags);
int cString_Length(Str12_00294C60* s);
char* std_basic_string_char_char_traits_char_c_str(Str12_00294C60* s);
#if 0 /* merge_units */
void GuiCommandCenter_SplitAndSetLevelName(S_00294C60* self, char* t);
#endif /* merge_units */
#define GuiCommandCenter_SplitAndSetLevelName(a0, a1) (GuiCommandCenter_SplitAndSetLevelName((S294B20 *)(a0), (a1))) /* merge_units */


#if 0 /* merge_units */
void Libc_Strcpy(char* d, const char* s);
#endif /* merge_units */
#define Libc_Strcpy(a0, a1) (Libc_Strcpy((a0), (char *)(a1))) /* merge_units */


}
extern "C" void GuiCommandCenter_SetTitleText(S_00294C60* self)
{
    char* key;
    int i;
    if (!self->p98 || !self->p9C || !self->pA0)
        return;
    GuiTextWidget_SetText(self->p98, D_004AA288, 0);
    GuiTextWidget_SetText(self->p9C, D_004AA288, 0);
    GuiTextWidget_SetText(self->pA0, D_004AA288, 0);
    i = ((S2_00294C60*)self)->f1CC;
    if (i == -1)
        return;
    if (i < 0x11) {
        if (self->b178[i]) {

            unsigned char* f;
            Str12_00294C60* st;
            char* txt;
            key = D_0048C160[i];
            strncpy(g_LevelDirName, key, 0x80);
            if (!self->b1F0[i]) {
                char* t = nGlobalization_GetString_charP(key);
                if (t) {
                    Str_00294C60 s;
                    std_basic_string_char_char_traits_char_ctor_charP(&s, t);
                    std_basic_string_char_char_traits_char_assign_basicstringR(&self->s204[i], &s);
                    String_Dtor(&s, 0);
                }
                self->b1F0[i] = 1;
            }
            txt = (char*)&self->s204[i];
            {
                bool e = cString_Length((Str12_00294C60*)txt) == 0;
                if (e) {
                    txt = 0;
                } else {
                    txt = std_basic_string_char_char_traits_char_c_str((Str12_00294C60*)txt);
                    asm { .set reorder } /* scheduling barrier: keeps retail's branch layout */
                }
            }
            if (txt)
                GuiCommandCenter_SplitAndSetLevelName(self, txt);
            else
                GuiTextWidget_SetText(self->p98, key, 0);
            {
                Sub_00294C60* sub = &D_004FFC04->sub;
                Libc_Strcpy(sub->name, txt ? txt : key);
            }
            return;
        } else {
            char* t = nGlobalization_GetString_charP(D_004AA200);
            GuiTextWidget_SetText(self->pA0, t ? t : D_004AA288, 0);
            return;
        }
    }
    if (self->pA0) {
        int k = ((S2_00294C60*)self)->f1D0;
        if (k == self->fA8)
            GuiTextWidget_SetText(self->pA0, nGlobalization_GetString_charP("Online"), 0);
        else if (k == self->fA4)
            GuiTextWidget_SetText(self->pA0, nGlobalization_GetString_charP("Personnel"), 0);
        else if (k == self->fAC)
            GuiTextWidget_SetText(self->pA0, nGlobalization_GetString_charP("UnlockedMedia"), 0);
        else if (k == self->fB0)
            GuiCommandCenter_SplitAndSetLevelName(self, nGlobalization_GetString_charP("Training"));
    }
}
#undef GuiTextWidget_SetText /* merge_units */
#undef GuiCommandCenter_SplitAndSetLevelName /* merge_units */
#undef Libc_Strcpy /* merge_units */
static inline void merge_flush_func_00294C60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00294C60 */

/* merge_units: begin func_00294F50 */
#pragma push /* merge_units */
typedef struct E294F50 { char pad[0x14]; unsigned short flags; } E294F50;
typedef struct S294F50 { char pad[0x118]; E294F50* items[45]; int cur; } S294F50;
#if 0 /* merge_units */
extern int GuiCommandCenter_GetDefaultButton(S294F50* s);
#endif /* merge_units */
int GuiCommandCenter_GetDefaultButton(); /* merge_units */

#if 0 /* merge_units */
extern void GuiCommandCenter_ActivateButton(S294F50* s, int i, int f);
#endif /* merge_units */
void GuiCommandCenter_ActivateButton(); /* merge_units */

extern void* Gui_Canvas(void);
extern void GuiWidget_SendMessage(void* a, void* b, int c, int d, int e);
void GuiCommandCenter_MoveButtonFocus(S294F50* s, int dir)
{
    int cur = s->cur;
    int i;
    int step;
    if (cur == -1) {
        GuiCommandCenter_ActivateButton(s, GuiCommandCenter_GetDefaultButton(s), 1);
        return;
    }
    {
        int up = dir == 4;
        int down = dir == 8;
        if (up || down) {
            if (up)
                step = 1;
            else
                step = -1;
            for (i = cur + step; i != cur; i += step) {
                E294F50* e;
                if (i >= 24)
                    i = 0;
                if (i < 0)
                    i = 23;
                e = s->items[i];
                if (e && (e->flags & 4) && (e->flags & 2)) {
                    GuiWidget_SendMessage(s, Gui_Canvas(), 0x10, 9, 0);
                    GuiCommandCenter_ActivateButton(s, i, 1);
                    return;
                }
            }
        }
    }
}
static inline void merge_flush_func_00294F50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00294F50 */

/* merge_units: begin func_00295090 */
#pragma push /* merge_units */
typedef struct E295090 { char pad[0x14]; unsigned short flags; } E295090;
typedef struct Ui295090 { char pad[0x30]; unsigned char b30; } Ui295090;
typedef struct S295090 {
    char pad0[0xF8];
    unsigned char bF8[0x11];
    unsigned char b109;
    char pad10A[0x118 - 0x10A];
    E295090* items[0x18];
    unsigned char b178[0x54];
    int cur;
    E295090* focus;
} S295090;
#if 0 /* merge_units */
extern Ui295090* D_004FFC04;
#endif /* merge_units */
#define D_004FFC04 (*(Ui295090 **)&D_004FFC04) /* merge_units */

extern int D_005063D0[];
extern void GuiCommandCenter_ActivateGroup(S295090* s, int a);
#if 0 /* merge_units */
extern void GuiCommandCenter_SetTitleText(S295090* s);
#endif /* merge_units */
#define GuiCommandCenter_SetTitleText(a0) (GuiCommandCenter_SetTitleText((void *)(a0))) /* merge_units */

extern void GuiCommandCenter_DisplayBonusMissionInfo(S295090* s, int a);

void GuiCommandCenter_ActivateButton(S295090* s, int i, int f)
{
    if (s->focus) {
        if (s->b178[s->cur]) {
            if ((s->cur <= 0x10 && s->bF8[s->cur]) || (s->cur == 0x14 && s->b109))
                GuiWidget_SendMessage(s, s->focus, 6, (int)"onStateOn", 0);
            else
                GuiWidget_SendMessage(s, s->focus, 6, (int)"onLoseFocus", 0);
        } else {
            GuiWidget_SendMessage(s, s->focus, 6, (int)"onStateOff", 0);
        }
        s->cur = -1;
        s->focus = 0;
    }
    if (i < 0 || i >= 0x18)
        return;
    {
        E295090* e = s->items[i];
        if (!e || !(e->flags & 4) || !(e->flags & 2))
            return;
    }
    if (f)
        GuiCommandCenter_ActivateGroup(s, 0);
    s->focus = s->items[i];
    s->cur = i;
    if (s->b178[s->cur])
        GuiWidget_SendMessage(s, s->focus, 6, (int)"onGainFocus", 0);
    else
        GuiWidget_SendMessage(s, s->focus, 6, (int)"onDeactivate", 0);
    GuiCommandCenter_SetTitleText(s);
    if (i > 0x10 || s->b178[s->cur] || D_004FFC04->b30)
        GuiCommandCenter_DisplayBonusMissionInfo(s, -1);
    else
        GuiCommandCenter_DisplayBonusMissionInfo(s, D_005063D0[i]);
}
#undef D_004FFC04 /* merge_units */
#undef GuiCommandCenter_SetTitleText /* merge_units */
static inline void merge_flush_func_00295090(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00295090 */

/* merge_units: begin func_002952C0 */
#pragma push /* merge_units */
typedef struct Obj_52C0 { char pad[0x14]; unsigned short flags; } Obj_52C0;
typedef struct Self_52C0 {
    char pad0[0x118];
    Obj_52C0* objs[24];
    unsigned char avail[24];
    char pad190[0x1CC - 0x190];
    int f1CC;
} Self_52C0;
extern char g_Game;
int cGameSystem_GetAgentData(void*, int);
int HasBonusLevel__10cAgentDataF1(int, __int128);
__int128 nGlobalization_MakeTag(const char*);

int GuiCommandCenter_GetDefaultButton(Self_52C0* self) {
    int idx;
    int k;
    int i;
    idx = -1;
    for (k = 0; k < 0x11; k++) {
        if (HasBonusLevel__10cAgentDataF1(cGameSystem_GetAgentData(&g_Game, -1), nGlobalization_MakeTag(D_0048C160[k]))) idx = k;
    }
    if (idx == 0 || self->f1CC == -1) return 0x16;
    if (idx != -1) return idx;
    if (((unsigned char*)self)[0x18F]) return 0x17;
    for (i = 0; i < 24; i++) {
        if (self->avail[i]) break;
    }
    if (i == 24) {
        for (i = 0; i < 24; i++) {
            Obj_52C0* o = self->objs[i];
            if (o && (o->flags & 4) && (o->flags & 2)) break;
        }
    }
    if (i == 24) return -1;
    return i;
}
static inline void merge_flush_func_002952C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002952C0 */

/* merge_units: begin func_00295430 */
#pragma push /* merge_units */
typedef struct G295 { char pad[0x2E]; unsigned char b2e; char p2f; unsigned char b30; char p31; unsigned char b32; } G295;
typedef struct O295 { char pad[0x2F4]; unsigned char b2f4; } O295;
#if 0 /* merge_units */
extern G295* D_004FFC04;
#endif /* merge_units */
#define D_004FFC04 (*(G295 **)&D_004FFC04) /* merge_units */

extern int Gui_Manager(void);
extern void* GuiManager_OpenGui(int, char*, char*);
extern char* GuiLobbyScreen_GetLobbyString(O295*, int, int, int, int, int);
extern int cGameFrontEnd_PushMessageBox(G295*, int, char*, char*, int, int REGION_PAL_ARG(int) REGION_KARG(int));
extern void cGameFrontEnd_LobbyDestroy(G295*, int);
extern void cGameFrontEnd_PopMessageBox(G295*, int);
#if 0 /* merge_units */
extern int Gui_Canvas(void);
#endif /* merge_units */
#define Gui_Canvas() ((int)Gui_Canvas()) /* merge_units */

extern void GuiCanvas_Transition(int, O295*, void*);
extern void GuiCommandCenter_ResetGuiState(O295*);
void GuiCommandCenter_SaveDone(O295* o) {
    void* w;
    G295* g;
    if (!o->b2f4) return;
    g = D_004FFC04;
    if (g->b30 && !g->b32) {
        int h;
        w = GuiManager_OpenGui(Gui_Manager(), "GuiOnlineOfflineSelect", "ONOFFSEL");
        {
            G295* m = D_004FFC04;
            h = cGameFrontEnd_PushMessageBox(m, 0, D_004AA288, GuiLobbyScreen_GetLobbyString(o, 0x77, 0, 0, 0, 0), 0, 0 REGION_PAL_ARG(0) REGION_KARG(0));
        }
        cGameFrontEnd_LobbyDestroy(D_004FFC04, 1);
        cGameFrontEnd_PopMessageBox(D_004FFC04, h);
    } else if (g->b2e) {
        w = GuiManager_OpenGui(Gui_Manager(), "GuiTitleScreen", REGION_KSEL("TITLESCR", "TITLE_K"));
    } else {
        w = GuiManager_OpenGui(Gui_Manager(), "GuiOnlineOfflineSelect", "ONOFFSEL");
    }
    if (w) {
        GuiCanvas_Transition(Gui_Canvas(), o, w);
        GuiCommandCenter_ResetGuiState(o);
    }
    o->b2f4 = 0;
}
#undef D_004FFC04 /* merge_units */
#undef Gui_Canvas /* merge_units */
static inline void merge_flush_func_00295430(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00295430 */
