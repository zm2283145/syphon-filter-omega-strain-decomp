/*
 * SFOGame/Source/GuiAgentModify: 74 files, 0033F9C0-00344AA0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0033F9C0 */
#pragma push /* merge_units */
#include "region.h"

#pragma dont_reuse_strings on
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: GuiAgentModify.cc. Functions are named by address
 * until real names are known.
 */

#include "types.h"


int GuiAgentModify_GetClassName(void) {
    return (int)"GuiAgentModify";
}
static inline void merge_flush_func_0033F9C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033F9C0 */

/* merge_units: begin func_0033F9D0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on
extern int strcmp(const char*, const char*);
/* True when strcmp returns 0 for the global object "GuiAgentModify". */
int GuiAgentModify_IsClass(void* self, const char* name)
{
    return strcmp("GuiAgentModify", name) == 0;
}
static inline void merge_flush_func_0033F9D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033F9D0 */

/* merge_units: begin func_0033FA00 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern int g_AgentPartCache;
#endif /* merge_units */
extern char g_AgentPartCache []; /* merge_units */
#define g_AgentPartCache (*(int*)&g_AgentPartCache) /* merge_units */

#if 0 /* merge_units */
extern void Monster_RestoreLockedPartsTex(void*);
#endif /* merge_units */
int Monster_RestoreLockedPartsTex(void* p); /* merge_units */

extern void cMotionManager_FlushUpdateList(void);
extern void* Gui_Manager(void);
extern void* GuiManager_OpenGui(void*, void*, void*);
extern void* Gui_Canvas(void);
extern void GuiCanvas_Transition(void*, int, void*);

/* Resets state, looks up a named entry and hands it to GuiCanvas_Transition with the argument. */
void GuiAgentModify_SaveDone(int arg) { extern void Monster_RestoreLockedPartsTex(void*); /* merge_units */
    void* entry;
    Monster_RestoreLockedPartsTex(&g_AgentPartCache);
    cMotionManager_FlushUpdateList();
    entry = GuiManager_OpenGui(Gui_Manager(), ((int*)"GuiCommandCenter"), ((int*)"CMDCENTR"));
    GuiCanvas_Transition(Gui_Canvas(), arg, entry);
}
#undef g_AgentPartCache /* merge_units */
static inline void merge_flush_func_0033FA00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033FA00 */

/* merge_units: begin func_0033FA80 */
#pragma push /* merge_units */
/* GuiAgentModify_onInput: agent-modify screen input (save, back, part groups, part stepping);
 * same shape as GuiAgentCreate_onInput. */
#pragma cplusplus on
#include "vslot_pad.h"
/* volatile type: retail re-reads ev->type in every check (no CSE across checks) */
struct Ev_0033FA80 { volatile unsigned short type; unsigned short b2; char pad4[2]; unsigned short b6; unsigned short btn; };
struct W_0033FA80 { char pad[0x14]; unsigned short flags; };
struct Pair_0033FA80 { __int128 a; __int128 b; };
struct App_0033FA80 { char pad0[0x20]; __int128 q20; char pad30[0x10]; Pair_0033FA80 pairs[1]; };
struct Act_0033FA80 { char pad[0x40]; App_0033FA80 app; };
struct Npc_0033FA80 { char pad[0x60]; char sub60[0x40]; App_0033FA80 app; };
struct Blk_0033FA80 { char d[0x440]; };
struct Info_0033FA80 { int w[63]; };
struct Self_0033FA80 {
    VPAD8(a) VPAD4(b) VPAD2(c) virtual void v14();
    virtual void* GetFocus();
    char pad4[0x48]; unsigned char b4C; char pad4D[0x88 - 0x4D];
    W_0033FA80* f88; Npc_0033FA80* f8C; char pad90[0xEC - 0x90];
    int fEC; int fF0; char padF4[4]; int fF8; char padFC[0x144 - 0xFC];
    void* g144; void* g148; void* g14C; void* g150; void* g154; unsigned char b158;
};
extern "C" {
extern signed char D_00493A60;
#if 0 /* merge_units */
extern Blk_0033FA80 D_0055D510[];
#endif /* merge_units */
extern char D_0055D510 []; /* merge_units */
#define D_0055D510 (*(Blk_0033FA80 (*)[])&D_0055D510) /* merge_units */

extern __int128 D_0055DE10;
#if 0 /* merge_units */
extern char g_AgentPartCache[];
#endif /* merge_units */
#define g_AgentPartCache (*(char (*)[])&g_AgentPartCache) /* merge_units */







extern char g_Game[];
#if 0 /* merge_units */
extern void* D_004FFC04;
#endif /* merge_units */
extern char D_004FFC04 []; /* merge_units */
#define D_004FFC04 (*(void **)&D_004FFC04) /* merge_units */

extern char D_00585E90[];
extern char D_004B9EF8[];
extern char D_004B9F00[];
extern char D_004B9F10[];
extern char D_004B9ED0[];
extern char D_004B9EE8[];
#if 0 /* merge_units */
int SKL_FindPartIndex(App_0033FA80* app, char* type);
#endif /* merge_units */
int SKL_FindPartIndex(void* p, char* name); /* merge_units */
namespace mu_func_0033FA80 { extern "C" int SKL_FindPartIndex(App_0033FA80* app, char* type); } /* merge_units */
#define SKL_FindPartIndex mu_func_0033FA80::SKL_FindPartIndex /* merge_units */

void SKL_RemoveBlanks(Blk_0033FA80* b);
#if 0 /* merge_units */
void Monster_RestoreLockedPartsTex(char* c);
#endif /* merge_units */
namespace mu_func_0033FA80 { extern "C" void Monster_RestoreLockedPartsTex(char* c); } /* merge_units */
#define Monster_RestoreLockedPartsTex mu_func_0033FA80::Monster_RestoreLockedPartsTex /* merge_units */







void* cGameSystem_GetAgentData(void* a, int b);
void cAgentData_SetSkl(void* ag, Blk_0033FA80* b);
void* cDME_GetLobby(void);
void cGameFrontEnd_LobbySetAgentStats(void* a, Info_0033FA80* i);
void SFOLobby_UpdateStats(void* a, Info_0033FA80* i);
void GuiSaveAgentWidget_HandleEvent(Self_0033FA80* self);
char* nGlobalization_GetString_charP(char* key);
void cGameFrontEnd_PushMessageBox(void* fe, int kind, char* a, char* b, Self_0033FA80* self, int c REGION_PAL_ARG(int) REGION_KARG(int));
void cMotionManager_FlushUpdateList(void);
void* Gui_Manager(void);
#if 0 /* merge_units */
void* GuiManager_OpenGui(void* a, char* b, char* c);
#endif /* merge_units */
namespace mu_func_0033FA80 { extern "C" void* GuiManager_OpenGui(void* a, char* b, char* c); } /* merge_units */
#define GuiManager_OpenGui mu_func_0033FA80::GuiManager_OpenGui /* merge_units */







void* Gui_Canvas(void);
#if 0 /* merge_units */
void GuiCanvas_Transition(void* a, void* b, void* c);
#endif /* merge_units */
namespace mu_func_0033FA80 { extern "C" void GuiCanvas_Transition(void* a, void* b, void* c); } /* merge_units */
#define GuiCanvas_Transition mu_func_0033FA80::GuiCanvas_Transition /* merge_units */







void GuiWidget_SendMessage(void* a, void* b, int kind, int v, int f);
void GuiCanvas_SetFocus(void* ui, void* w);
#if 0 /* merge_units */
void GuiAgentModify_MakeChildrenFocusable(Self_0033FA80* self, void* g);
#endif /* merge_units */
class ChildWidget; /* merge_units */
void GuiAgentModify_MakeChildrenFocusable(void* self, ChildWidget* o); /* merge_units */
namespace mu_func_0033FA80 { extern "C" void GuiAgentModify_MakeChildrenFocusable(Self_0033FA80* self, void* g); } /* merge_units */
#define GuiAgentModify_MakeChildrenFocusable mu_func_0033FA80::GuiAgentModify_MakeChildrenFocusable /* merge_units */




#if 0 /* merge_units */
void GuiAgentModify_MakeChildrenNotFocusable(Self_0033FA80* self, void* g);
#endif /* merge_units */
class ChildWidget; /* merge_units */
void GuiAgentModify_MakeChildrenNotFocusable(void* self, ChildWidget* o); /* merge_units */
namespace mu_func_0033FA80 { extern "C" void GuiAgentModify_MakeChildrenNotFocusable(Self_0033FA80* self, void* g); } /* merge_units */
#define GuiAgentModify_MakeChildrenNotFocusable mu_func_0033FA80::GuiAgentModify_MakeChildrenNotFocusable /* merge_units */




#if 0 /* merge_units */
void GuiAgentModify_TattooPatchesLockout(Self_0033FA80* self);
#endif /* merge_units */
struct Self; /* merge_units */
void GuiAgentModify_TattooPatchesLockout(Self* self); /* merge_units */
namespace mu_func_0033FA80 { extern "C" void GuiAgentModify_TattooPatchesLockout(Self_0033FA80* self); } /* merge_units */
#define GuiAgentModify_TattooPatchesLockout mu_func_0033FA80::GuiAgentModify_TattooPatchesLockout /* merge_units */






#if 0 /* merge_units */
void GuiAgentModify_UserInterface(Self_0033FA80* self, int a, int b);
#endif /* merge_units */
struct S_1330; /* merge_units */
void GuiAgentModify_UserInterface(S_1330* self, int back, int fwd); /* merge_units */
namespace mu_func_0033FA80 { extern "C" void GuiAgentModify_UserInterface(Self_0033FA80* self, int a, int b); } /* merge_units */
#define GuiAgentModify_UserInterface mu_func_0033FA80::GuiAgentModify_UserInterface /* merge_units */


#if 0 /* merge_units */
void GuiAgentModify_SetBigPatch(Self_0033FA80* self);
#endif /* merge_units */
struct Self_0320; /* merge_units */
void GuiAgentModify_SetBigPatch(Self_0320* self); /* merge_units */
namespace mu_func_0033FA80 { extern "C" void GuiAgentModify_SetBigPatch(Self_0033FA80* self); } /* merge_units */
#define GuiAgentModify_SetBigPatch mu_func_0033FA80::GuiAgentModify_SetBigPatch /* merge_units */






int GuiAgentModify_onInput(Self_0033FA80* self, Ev_0033FA80* ev);
}

static inline void QCopy_0033FA80(void* d0, void* s0, int n0) { int n = n0; void* d = d0; void* s = s0;
    asm {
        .set noreorder
    loop:
        lq $v0, 0(s)
        addiu d, d, 0x10
        addi n, n, -1
        addiu s, s, 0x10
        bgtz n, loop
        sq $v0, -0x10(d)
        .set reorder
    }
}
static inline __int128 And_0033FA80(__int128 a, __int128 b) { __int128 r; asm { pand r, a, b } return r; }
static inline __int128 Or_0033FA80(__int128 a, __int128 b) { asm { por a, a, b } return a; }
static inline __int128 Not_0033FA80(__int128 a) { __int128 r; asm { pnor r, a, a } return r; }
static inline App_0033FA80* App_0033FA80_(char* s) { return (App_0033FA80*)(s + 0x40); }
static inline unsigned char Down_0033FA80(Ev_0033FA80* e) { unsigned char r = 0; if (e->type == 1 && !e->b2) r = 1; return r; }
static inline unsigned char Btn_0033FA80(Ev_0033FA80* e, int b) { unsigned char r = 0; if (Down_0033FA80(e) != 0 && e->btn == b) r = 1; return r; }
static inline unsigned char Plain_0033FA80(Ev_0033FA80* e, int b) { unsigned char r = 0; if (Btn_0033FA80(e, b) != 0 && e->b6 == 0) r = 1; return r; }

extern "C" int GuiAgentModify_onInput(Self_0033FA80* self, Ev_0033FA80* ev)
{
    if (Plain_0033FA80(ev, REGION_KSEL(0x40, 0x20))) {
    }
    if (Plain_0033FA80(ev, 0x80)) {
        int k = SKL_FindPartIndex(App_0033FA80_(self->f8C->sub60), D_004B9EF8);
        if (k != -1) {
            __int128 q;
            Act_0033FA80* a;
            __int128 pa;
            Npc_0033FA80* n;
            __int128 m;
            n = self->f8C;
            a = (Act_0033FA80*)n->sub60;
            m = D_0055DE10;
            q = a->app.q20;
            pa = a->app.pairs[k].a;
            a->app.q20 = Or_0033FA80(And_0033FA80(q, Not_0033FA80(m)), And_0033FA80(pa, m));
        }
        if (D_00493A60 == -1)
            D_00493A60 = 0;
        QCopy_0033FA80(&D_0055D510[D_00493A60], App_0033FA80_(self->f8C->sub60), 0x44);
        SKL_RemoveBlanks(&D_0055D510[D_00493A60]);
        Monster_RestoreLockedPartsTex(g_AgentPartCache);
        cAgentData_SetSkl(cGameSystem_GetAgentData(g_Game, -1), &D_0055D510[D_00493A60]);
        if (cDME_GetLobby()) {
            cDME_GetLobby();
            Info_0033FA80 info = *(Info_0033FA80*)D_00585E90;
            cGameFrontEnd_LobbySetAgentStats(D_004FFC04, &info);
            SFOLobby_UpdateStats(cDME_GetLobby(), &info);
        }
        self->b4C = 1;
        GuiSaveAgentWidget_HandleEvent(self);
        return 1;
    }
    if (Plain_0033FA80(ev, 0x10)) {
        if (self->b158) {
            void* fe = D_004FFC04;
            char* a = nGlobalization_GetString_charP(D_004B9F00);
            char* b = nGlobalization_GetString_charP(D_004B9F10);
            cGameFrontEnd_PushMessageBox(fe, 5, a, b, self, REGION_KSEL(REGION_SEL(0xC, 0xD), 0xD) REGION_PAL_ARG(0) REGION_KARG(0));
        } else {
            Monster_RestoreLockedPartsTex(g_AgentPartCache);
            cMotionManager_FlushUpdateList();
            void* pg = GuiManager_OpenGui(Gui_Manager(), D_004B9ED0, D_004B9EE8);
            GuiCanvas_Transition(Gui_Canvas(), self, pg);
        }
        return 1;
    }
    if (Plain_0033FA80(ev, 0x2000) && self->fF0) {
        GuiWidget_SendMessage(self, Gui_Canvas(), 0x10, 0, 0);
        if (self->fEC == 2) {
            GuiAgentModify_MakeChildrenFocusable(self, self->g144);
            GuiAgentModify_MakeChildrenNotFocusable(self, self->g154);
            GuiCanvas_SetFocus(Gui_Canvas(), self->GetFocus());
        } else if (self->fEC == 3) {
            GuiAgentModify_MakeChildrenFocusable(self, self->g148);
            GuiAgentModify_MakeChildrenNotFocusable(self, self->g154);
            if (!self->fF8 && self->f88)
                self->f88->flags &= ~2;
            GuiCanvas_SetFocus(Gui_Canvas(), self->GetFocus());
        } else if (self->fEC == 0) {
            GuiAgentModify_MakeChildrenFocusable(self, self->g14C);
            GuiAgentModify_MakeChildrenNotFocusable(self, self->g154);
            GuiAgentModify_TattooPatchesLockout(self);
            GuiCanvas_SetFocus(Gui_Canvas(), self->GetFocus());
        } else if (self->fEC == 1) {
            GuiAgentModify_MakeChildrenFocusable(self, self->g150);
            GuiAgentModify_MakeChildrenNotFocusable(self, self->g154);
            GuiAgentModify_TattooPatchesLockout(self);
            GuiCanvas_SetFocus(Gui_Canvas(), self->GetFocus());
        }
    }
    if (Plain_0033FA80(ev, 0x8000) && !self->fF0) {
        GuiWidget_SendMessage(self, Gui_Canvas(), 0x10, 0, 0);
        GuiAgentModify_MakeChildrenFocusable(self, self->g154);
        if (self->fEC == 2) {
            GuiAgentModify_MakeChildrenNotFocusable(self, self->g144);
            GuiCanvas_SetFocus(Gui_Canvas(), self->g144);
        } else if (self->fEC == 3) {
            GuiAgentModify_MakeChildrenNotFocusable(self, self->g148);
            GuiCanvas_SetFocus(Gui_Canvas(), self->g148);
        } else if (self->fEC == 0) {
            GuiAgentModify_MakeChildrenNotFocusable(self, self->g14C);
            GuiCanvas_SetFocus(Gui_Canvas(), self->g14C);
        } else if (self->fEC == 1) {
            GuiAgentModify_MakeChildrenNotFocusable(self, self->g150);
            GuiCanvas_SetFocus(Gui_Canvas(), self->g150);
        }
        GuiAgentModify_TattooPatchesLockout(self);
    }
    if (Plain_0033FA80(ev, 4)) {
        GuiAgentModify_UserInterface(self, 1, 0);
        if (!self->fF0 && self->fEC == 1)
            GuiAgentModify_SetBigPatch(self);
    }
    if (Plain_0033FA80(ev, 8)) {
        GuiAgentModify_UserInterface(self, 0, 1);
        if (!self->fF0 && self->fEC == 1)
            GuiAgentModify_SetBigPatch(self);
    }
    return 0;
}
#undef D_0055D510 /* merge_units */
#undef g_AgentPartCache /* merge_units */
#undef D_004FFC04 /* merge_units */
#undef SKL_FindPartIndex /* merge_units */
#undef Monster_RestoreLockedPartsTex /* merge_units */
#undef GuiManager_OpenGui /* merge_units */
#undef GuiCanvas_Transition /* merge_units */
#undef GuiAgentModify_MakeChildrenFocusable /* merge_units */
#undef GuiAgentModify_MakeChildrenNotFocusable /* merge_units */
#undef GuiAgentModify_TattooPatchesLockout /* merge_units */
#undef GuiAgentModify_UserInterface /* merge_units */
#undef GuiAgentModify_SetBigPatch /* merge_units */
static inline void merge_flush_func_0033FA80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033FA80 */

/* merge_units: begin func_00340320 */
#pragma push /* merge_units */
#pragma cplusplus on
struct W_0320 { char pad[0x14]; unsigned short flags; };
struct Npc_0320 { char pad[0xF0]; char names[1][0x20]; };
struct Ent_0320 { char* str; char pad[0x10]; };
struct Rel_0320 { int a0; int count; Ent_0320* data; unsigned char own; char pad[3]; };
struct Opts_0320 { char pad[0x25C]; int x25C; };
struct Self_0320 {
    char pad0[0x80];
    W_0320* f80;
    W_0320* f84;
    char pad88[4];
    Npc_0320* f8C;
    char pad90[0xF0 - 0x90];
    int fF0;
    char padF4[0x10D - 0xF4];
    signed char b10D;
};
extern "C" {
extern char D_004B9F20[];
extern char D_004B9F28[];
extern char D_004B9F30[];
extern char D_004B9F38[];
extern char D_004B9F40[];
#if 0 /* merge_units */
extern Opts_0320* D_004FFC04;
#endif /* merge_units */
#define D_004FFC04 (*(Opts_0320 **)&D_004FFC04) /* merge_units */






void GuiBitmapWidget_ClearBitmap(W_0320* w);
void GuiBitmapWidget_SetBitmap(W_0320* w, char* name, int x);
#if 0 /* merge_units */
void GuiTextWidget_SetText(W_0320* w, char* s, int x);
#endif /* merge_units */
void GuiTextWidget_SetText(void*, char*, int); /* merge_units */
namespace mu_func_00340320 { extern "C" void GuiTextWidget_SetText(W_0320* w, char* s, int x); } /* merge_units */
#define GuiTextWidget_SetText mu_func_00340320::GuiTextWidget_SetText /* merge_units */


#if 0 /* merge_units */
char* Libc_Strcpy(char* d, const char* s);
#endif /* merge_units */
char* Libc_Strcpy(void* dst, const void* src); /* merge_units */
namespace mu_func_00340320 { extern "C" char* Libc_Strcpy(char* d, const char* s); } /* merge_units */
#define Libc_Strcpy mu_func_00340320::Libc_Strcpy /* merge_units */


int Libc_Strncmp(const char* a, const char* b, int n);
char* Libc_Strcat(char* d, const char* s);
void cAgentData_GetAchievements(void* ag, unsigned char k, Rel_0320* r);
void cAgentData_GetRatings(void* ag, Rel_0320* r);
void std_vector_tAchievementInfo_ctor_void(Rel_0320* r);
void* std_vector_deleter_tAchievementInfo_dtor(void* r, short f);


int nGlobalization_GetStringIndex(const char* k);
char* nGlobalization_GetString_int(int id);
void GuiAgentModify_SetBigPatch(Self_0320* self);
}

extern "C" void GuiAgentModify_SetBigPatch(Self_0320* self)
{
    char buf[0x20];
    char name[0x20];
    int a;
    int b;
    int c;
    if (self->fF0) {
        if (self->f80) {
            GuiBitmapWidget_ClearBitmap(self->f80);
            self->f80->flags &= ~2;
        }
        if (self->f84) {
            GuiTextWidget_SetText(self->f84, D_004B9F20, 0);
            self->f84->flags &= ~2;
        }
    } else {
        if (self->f80)
            GuiBitmapWidget_ClearBitmap(self->f80);
        a = -1;
        b = a;
        c = a;
        Libc_Strcpy(buf, ((char(*)[0x20])((char*)self->f8C + 0xF0))[self->b10D]);
        if (!Libc_Strncmp(&buf[6], D_004B9F28, 3) && buf[10] != 'B') {
            a = buf[10] - '0';
            buf[0] = buf[10];
            buf[1] = '_';
            b = buf[11] - '0';
            buf[2] = buf[11];
            buf[3] = '_';
            buf[4] = buf[12];
            if (buf[13] >= '0' && buf[13] <= '9') {
                c = (buf[12] - '0') * 10;
                c += buf[13] - '1';
                buf[5] = buf[13];
                buf[6] = 's';
                buf[7] = 0;
            } else {
                c = buf[12] - '1';
                buf[5] = 's';
                buf[6] = 0;
            }            Libc_Strcpy(name, buf);
            Libc_Strcat(name, D_004B9F30);
            if (self->f80)
                GuiBitmapWidget_SetBitmap(self->f80, name, D_004FFC04->x25C);
        } else {
            Libc_Strcpy(name, buf);
            Libc_Strcat(name, D_004B9F30);
            if (self->f80)
                GuiBitmapWidget_SetBitmap(self->f80, name, 0);
        }
        if (self->f80)
            self->f80->flags |= 2;
        if (self->f84) {
            if (a != -1) {
                Rel_0320 r;
                char* txt;
                std_vector_tAchievementInfo_ctor_void(&r);
                r.own = 1;
                txt = 0;
                if (b == 2 || b == 4 || (b == 3 && c >= 25)) {
                    if (b == 3) {
                        b = 0;
                        c -= 25;
                    } else if (b == 4) {
                        b = 1;
                    }
                    cAgentData_GetAchievements(cGameSystem_GetAgentData(g_Game, -1), b, &r);
                    if (c < r.count)
                        txt = r.data[c].str;
                } else if (b == 3) {
                    cAgentData_GetRatings(cGameSystem_GetAgentData(g_Game, -1), &r);
                    if (c < r.count)
                        txt = r.data[c].str;
                } else if (b == 6) {
                    txt = nGlobalization_GetString_int(c + nGlobalization_GetStringIndex(D_004B9F38));
                }
                if (txt)
                    GuiTextWidget_SetText(self->f84, txt, 0);
                else
                    GuiTextWidget_SetText(self->f84, D_004B9F40, 0);
                self->f84->flags |= 2;
                std_vector_deleter_tAchievementInfo_dtor(&r, 0);
            } else {
                GuiTextWidget_SetText(self->f84, D_004B9F20, 0);
                self->f84->flags &= ~2;
            }
        }
    }
}
#undef D_004FFC04 /* merge_units */
#undef GuiTextWidget_SetText /* merge_units */
#undef Libc_Strcpy /* merge_units */
static inline void merge_flush_func_00340320(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00340320 */

/* merge_units: begin cArray_tAchievementInfo_dtor_void_3 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "member_dtor_chain.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "base_dtor_chain.h"
#pragma pop

#pragma cplusplus on

/* Deleting destructor that runs the member destructor. */
DEFINE_MEMBER_DTOR_CHAIN(cArray_tAchievementInfo_dtor_void_3, std_vector_deleter_tAchievementInfo_dtor)
static inline void merge_flush_cArray_tAchievementInfo_dtor_void_3(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cArray_tAchievementInfo_dtor_void_3 */

/* merge_units: begin std_vector_tAchievementInfo_dtor_void_3 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(std_vector_tAchievementInfo_dtor_void_3, std_vector_deleter_tAchievementInfo_dtor)
static inline void merge_flush_std_vector_tAchievementInfo_dtor_void_3(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_tAchievementInfo_dtor_void_3 */

/* merge_units: begin std_vector_tAchievementInfo_ctor_void_3 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: GuiAgentModify.cc. Functions are named by address
 * until real names are known.
 */


Rel* std_vector_tAchievementInfo_ctor_void_3(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
static inline void merge_flush_std_vector_tAchievementInfo_ctor_void_3(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_tAchievementInfo_ctor_void_3 */

/* merge_units: begin std_vector_imp_tAchievementInfo_dtor_void_3 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "direct_base_dtor.h"

/* Deleting destructor that runs the base destructor. */
DEFINE_DIRECT_BASE_DTOR(std_vector_imp_tAchievementInfo_dtor_void_3, std_vector_deleter_tAchievementInfo_dtor)
static inline void merge_flush_std_vector_imp_tAchievementInfo_dtor_void_3(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_imp_tAchievementInfo_dtor_void_3 */

/* merge_units: begin func_00340850 */
#pragma push /* merge_units */
#pragma cplusplus on

class Vis {
public:
    VPAD2(a) virtual void v2(); virtual void Show(); virtual void Hide();
};
struct Wid { char pad[0x44]; Vis* vis; };
typedef struct Ent { __int128 q; char pad[0x10]; } Ent;
typedef struct Tbl { char pad[0xE0]; Ent e[1]; } Tbl;
struct Self {
    char pad0[0x8C];
    Tbl* tbl;
    char pad90[0x114 - 0x90];
    int idx[6];
    Wid* w[6];
    char pad144[0x14C - 0x144];
    Wid* grp[2];
};
extern "C" {
#if 0 /* merge_units */
extern __int128 g_AgentPartCache;
#endif /* merge_units */
#define g_AgentPartCache (*(__int128*)&g_AgentPartCache) /* merge_units */






extern __int128 D_0055DE00;
void GuiAgentModify_TattooPatchesLockout(Self* self);
}

static inline long KEq(__int128 b, __int128 a, __int128 m)
{
    __int128 t, r;
    asm {
        pand t, m, b
        pand r, m, a
        pceqw r, r, t
        ppach r, r, r
    }
    return r;
}

static inline long Match(Self* self, int k)
{
    return KEq(g_AgentPartCache, self->tbl->e[self->idx[k]].q, D_0055DE00);
}

void GuiAgentModify_TattooPatchesLockout(Self* self)
{
    int n = 0;
    if (Match(self, 0) == -1) self->w[0]->vis->Hide(); else { self->w[0]->vis->Show(); n++; }
    if (Match(self, 1) == -1) self->w[1]->vis->Hide(); else { self->w[1]->vis->Show(); n++; }
    if (Match(self, 2) == -1) self->w[2]->vis->Hide(); else { self->w[2]->vis->Show(); n++; }
    if (n) self->grp[0]->vis->Show(); else self->grp[0]->vis->Hide();
    n = 0;
    if (Match(self, 3) == -1) self->w[3]->vis->Hide(); else { self->w[3]->vis->Show(); n++; }
    if (Match(self, 4) == -1) self->w[4]->vis->Hide(); else { self->w[4]->vis->Show(); n++; }
    if (Match(self, 5) == -1) self->w[5]->vis->Hide(); else { self->w[5]->vis->Show(); n++; }
    if (n) self->grp[1]->vis->Show(); else self->grp[1]->vis->Hide();
}
#undef g_AgentPartCache /* merge_units */
static inline void merge_flush_func_00340850(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00340850 */

/* merge_units: begin func_00340C00 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern char g_AgentPartCache[];
#endif /* merge_units */
#define g_AgentPartCache (*(char (*)[])&g_AgentPartCache) /* merge_units */






#if 0 /* merge_units */
extern void Monster_RestoreLockedPartsTex(void* a);
#endif /* merge_units */






#if 0 /* merge_units */
extern int GuiManager_OpenGui(void* a, char* b, char* c);
#endif /* merge_units */






#if 0 /* merge_units */
extern void GuiCanvas_Transition(void* a, int b, int c);
#endif /* merge_units */






/* Look up an entry and register it with `arg`. */
void GuiAgentModify_NextScreen(int arg)
{ extern void Monster_RestoreLockedPartsTex(void* a); extern int GuiManager_OpenGui(void* a, char* b, char* c); extern void GuiCanvas_Transition(void* a, int b, int c); /* merge_units */
    int entry;
    Monster_RestoreLockedPartsTex(g_AgentPartCache);
    cMotionManager_FlushUpdateList();
    entry = GuiManager_OpenGui(Gui_Manager(), D_004B9ED0, D_004B9EE8);
    GuiCanvas_Transition(Gui_Canvas(), arg, entry);
}
#undef g_AgentPartCache /* merge_units */
static inline void merge_flush_func_00340C00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00340C00 */

/* merge_units: begin func_00340C80 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "child_list_iter.h"
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
#if 0 /* merge_units */
int strcmp(const void *, const void *);
#endif /* merge_units */





typedef struct W_340C80 { char pad[0x14]; unsigned short flags; } W_340C80;
typedef struct Snd_340C80 { char pad[4]; char s4[4]; } Snd_340C80;
typedef struct O_340C80 {
    char pad[0x88]; W_340C80* f88; char pad8C[0xEC - 0x8C]; int fEC; int fF0; char padF4[4]; int fF8;
    char padFC[0x144 - 0xFC]; int f144; int f148; int f14C; int f150;
} O_340C80;
char D_004B9F50[] = "head"; extern char D_004B9F58[]; extern char D_004B9F60[]; extern char D_004B9F68[];
#if 0 /* merge_units */
extern char g_AgentPartCache[];
#endif /* merge_units */
#define g_AgentPartCache (*(char (*)[])&g_AgentPartCache) /* merge_units */




char* std_basic_string_char_char_traits_char_c_str(void* s);
#if 0 /* merge_units */
void GuiAgentModify_UserInterfaceNextButton(O_340C80* o, char* s);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct S_341C50; /* merge_units */
#pragma pop /* merge_units */
void GuiAgentModify_UserInterfaceNextButton(struct S_341C50* o, char* name); /* merge_units */


#if 0 /* merge_units */
void GuiAgentModify_MakeChildrenInvisible(O_340C80* o, int v);
#endif /* merge_units */
void GuiAgentModify_MakeChildrenInvisible(void* self, struct ChildWidget* o); /* merge_units */


#if 0 /* merge_units */
void GuiAgentModify_MakeChildrenVisible(O_340C80* o, Snd_340C80* s);
#endif /* merge_units */
void GuiAgentModify_MakeChildrenVisible(void* self, struct ChildWidget* o); /* merge_units */


#if 0 /* merge_units */
void GuiAgentModify_SetBigPatch(O_340C80* o);
#endif /* merge_units */




#if 0 /* merge_units */
void GuiAgentModify_TattooPatchesLockout(O_340C80* o);
#endif /* merge_units */




#if 0 /* merge_units */
void Monster_RestoreLockedPartsTex(void* p);
#endif /* merge_units */




#if 0 /* merge_units */
void* GuiManager_OpenGui(void* mgr, char* a, char* b);
#endif /* merge_units */




#if 0 /* merge_units */
void GuiCanvas_Transition(void* mgr, void* o, void* w);
#endif /* merge_units */




int GuiSaveAgentWidget_OnEvent(O_340C80* o, Snd_340C80* s, unsigned short msg, int param, int extra);

int GuiAgentModify_HandleEvent(O_340C80* o, Snd_340C80* snd, unsigned short msg, int param, int extra)
{ extern int strcmp(const void *, const void *); extern void GuiAgentModify_UserInterfaceNextButton(O_340C80* o, char* s); extern void GuiAgentModify_MakeChildrenInvisible(O_340C80* o, int v); extern void GuiAgentModify_MakeChildrenVisible(O_340C80* o, Snd_340C80* s); extern void GuiAgentModify_SetBigPatch(O_340C80* o); extern void GuiAgentModify_TattooPatchesLockout(O_340C80* o); extern void Monster_RestoreLockedPartsTex(void* p); extern void* GuiManager_OpenGui(void* mgr, char* a, char* b); extern void GuiCanvas_Transition(void* mgr, void* o, void* w); /* merge_units */
    if (msg == 0x10 && param == 1) return 1;
    if (msg == 0) {
        char* s;
        o->fF0 = 0;
        s = std_basic_string_char_char_traits_char_c_str(snd->s4);
        GuiAgentModify_UserInterfaceNextButton(o, s);
        if (!strcmp(s, D_004B9F50)) {
            GuiAgentModify_MakeChildrenInvisible(o, o->f144);
            GuiAgentModify_MakeChildrenInvisible(o, o->f14C);
            GuiAgentModify_MakeChildrenInvisible(o, o->f150);
            GuiAgentModify_MakeChildrenVisible(o, snd);
            if (o->fF8 == 0 && o->f88) o->f88->flags &= ~2;
            o->fEC = 3;
            o->fF0 = 1;
        }
        if (!strcmp(s, D_004B9F58)) {
            GuiAgentModify_MakeChildrenInvisible(o, o->f148);
            GuiAgentModify_MakeChildrenInvisible(o, o->f14C);
            GuiAgentModify_MakeChildrenInvisible(o, o->f150);
            GuiAgentModify_MakeChildrenVisible(o, snd);
            o->fEC = 2;
            o->fF0 = 1;
        }
        if (!strcmp(s, D_004B9F60)) {
            GuiAgentModify_MakeChildrenInvisible(o, o->f148);
            GuiAgentModify_MakeChildrenInvisible(o, o->f144);
            GuiAgentModify_MakeChildrenInvisible(o, o->f150);
            GuiAgentModify_MakeChildrenVisible(o, snd);
            o->fEC = 0;
            o->fF0 = 1;
        }
        if (!strcmp(s, D_004B9F68)) {
            GuiAgentModify_MakeChildrenInvisible(o, o->f148);
            GuiAgentModify_MakeChildrenInvisible(o, o->f144);
            GuiAgentModify_MakeChildrenInvisible(o, o->f14C);
            GuiAgentModify_MakeChildrenVisible(o, snd);
            o->fEC = 1;
            o->fF0 = 1;
        }
        if (o->fF0 == 0 && o->fEC == 1) GuiAgentModify_SetBigPatch(o);
        GuiAgentModify_TattooPatchesLockout(o);
    }
    if (msg == 0x1A && param == REGION_KSEL(REGION_SEL(0xC, 0xd), 0xd)) {
        void* w;
        Monster_RestoreLockedPartsTex(g_AgentPartCache);
        cMotionManager_FlushUpdateList();
        w = GuiManager_OpenGui(Gui_Manager(), D_004B9ED0, D_004B9EE8);
        GuiCanvas_Transition(Gui_Canvas(), o, w);
        return 1;
    }
    return GuiSaveAgentWidget_OnEvent(o, snd, msg, param, extra);
}
/* merge_units: generate this block's code under its own pragmas */
#undef g_AgentPartCache /* merge_units */
static inline void merge_flush_func_00340C80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00340C80 */

/* merge_units: begin func_00340F60 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Clear flag 0x80 on every other child of the given type. */
extern "C" {
extern char D_004A9870[];
void GuiAgentModify_MakeChildrenNotFocusable(void* self, ChildWidget* o);
}
static inline ChildWidget* cast340F60(ChildWidget* w)
{
    return (w && w->IsA(D_004A9870)) ? w : 0;
}
void GuiAgentModify_MakeChildrenNotFocusable(void* self, ChildWidget* o)
{
    ChildIter e;
    void* l;
    ChildNode* n;
    if (o == 0) return;
    n = ChildList_Begin(CHILD_LIST(o));
    l = CHILD_LIST(o);
    for (; ChildList_End(&e, l), n != e.p; n = n->next) {
        ChildWidget* c = n->obj;
        if (c != o) {
            if (cast340F60(c)) n->obj->flags &= ~0x80;
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00340F60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00340F60 */

/* merge_units: begin func_00341060 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Set flags 4 and 0x80 on every other child of the given type. */
extern "C" {
void GuiAgentModify_MakeChildrenFocusable(void* self, ChildWidget* o);
}
static inline ChildWidget* cast341060(ChildWidget* w)
{
    return (w && w->IsA(D_004A9870)) ? w : 0;
}
void GuiAgentModify_MakeChildrenFocusable(void* self, ChildWidget* o)
{
    ChildIter e;
    void* l;
    ChildNode* n;
    if (o == 0) return;
    n = ChildList_Begin(CHILD_LIST(o));
    l = CHILD_LIST(o);
    for (; ChildList_End(&e, l), n != e.p; n = n->next) {
        ChildWidget* c = n->obj;
        if (c != o) {
            if (cast341060(c)) {
                n->obj->flags |= 4;
                n->obj->flags |= 0x80;
            }
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00341060(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00341060 */

/* merge_units: begin func_00341170 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop

#pragma cplusplus on

/* Clear flag 2 on every other child and hide its renderer. */
extern "C" void GuiAgentModify_MakeChildrenInvisible(void* self, ChildWidget* o);
void GuiAgentModify_MakeChildrenInvisible(void* self, ChildWidget* o)
{
    ChildIter e;
    void* l;
    ChildNode* n;
    if (o == 0) return;
    n = ChildList_Begin(CHILD_LIST(o));
    l = CHILD_LIST(o);
    for (; ChildList_End(&e, l), n != e.p; n = n->next) {
        if (n->obj != o) {
            n->obj->flags &= ~2;
            n->obj->renderer->Hide();
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00341170(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00341170 */

/* merge_units: begin func_00341240 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Set flag 2 on every other child, show its renderer, set flag 4, clear flag 0x80. */
extern "C" void GuiAgentModify_MakeChildrenVisible(void* self, ChildWidget* o);
void GuiAgentModify_MakeChildrenVisible(void* self, ChildWidget* o)
{
    ChildIter e;
    void* l;
    ChildNode* n;
    if (o == 0) return;
    n = ChildList_Begin(CHILD_LIST(o));
    l = CHILD_LIST(o);
    for (; ChildList_End(&e, l), n != e.p; n = n->next) {
        if (n->obj != o) {
            n->obj->flags |= 2;
            n->obj->renderer->Show();
            n->obj->flags |= 4;
            n->obj->flags &= ~0x80;
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00341240(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00341240 */

/* merge_units: begin func_00341330 */
#pragma push /* merge_units */
/* GuiAgentModify_UserInterface: step the selected part option (texture / mesh / colour / patch) back or
 * forward and refresh the slider and counter text; same shape as GuiAgentCreate_UserInterface. */

typedef struct Ent_1330 { __int128 a; __int128 b; } Ent_1330;
typedef struct Skel_1330 {
    char pad0[0x40];
    char app[0x40];             /* +0x40 */
    Ent_1330 e[0xF2];           /* +0x80 */
    char x1EC0[0x500];          /* +0x1EC0 */
    unsigned short count;       /* +0x23C0 */
    char pad23C2[0x2C0D - 0x23C2];
    signed char tone;           /* +0x2C0D */
} Skel_1330;
typedef struct Tbl_1330 { char pad[0x60]; Skel_1330 skel; } Tbl_1330;
typedef struct W_1330 { char pad[0x14]; unsigned short flags; } W_1330;
typedef struct Tab_1330 { short pos; char pad[2]; } Tab_1330;
typedef struct S_1330 {
    char pad0[0x78];
    W_1330* w78;            /* +0x78 */
    W_1330* w7C;            /* +0x7C */
    char pad80[0x8C - 0x80];
    Tbl_1330* tbl;          /* +0x8C */
    char pad90[0xE4 - 0x90];
    int count;              /* +0xE4 */
    int pos;                /* +0xE8 */
    int fEC;                /* +0xEC */
    char padF0[0xF8 - 0xF0];
    int row;                /* +0xF8 */
    int tone;               /* +0xFC */
    int vE0;                /* +0x100 */
    int vE4;                /* +0x104 */
    char pad108[0x10D - 0x108];
    signed char slot;       /* +0x10D */
    signed char mode;       /* +0x10E */
    signed char cur;        /* +0x10F */
    char pad110[0x158 - 0x110];
    unsigned char b158;     /* +0x158 */
} S_1330;

#if 0 /* merge_units */
extern char g_AgentPartCache[];
#endif /* merge_units */
#define g_AgentPartCache (*(char (*)[])&g_AgentPartCache) /* merge_units */


extern char D_004B9F70[];
extern char D_004B9F78[];
extern __int128* D_0048B460;
#if 0 /* merge_units */
extern Tab_1330 D_00492A02[];
#endif /* merge_units */
extern char D_00492A02 []; /* merge_units */
#define D_00492A02 (*(Tab_1330 (*)[])&D_00492A02) /* merge_units */


extern int sprintf(char* buf, const char* fmt, ...);
#if 0 /* merge_units */
extern void GuiTextWidget_SetText(W_1330* w, char* text, int flags);
#endif /* merge_units */


#if 0 /* merge_units */
extern void GuiWidget_SendMessage(S_1330* o, void* w, int kind, int v, int f);
#endif /* merge_units */


#if 0 /* merge_units */
extern void GuiAgentModify_TattooPatchesLockout(S_1330* self);
#endif /* merge_units */


extern int Monster_FindNextPart(void* db, int dir, __int128 key, int cur, int slot, int body, int tone, void* app, void* x);
extern int Monster_FindNextSamePart(void* db, int dir, __int128 key, int cur, int slot, int body, int tone, void* app, void* x);
extern int FindNextTexture__7MonsterFi11UiUiUiUiR3SKLR8ManParts(void* db, int dir, __int128 a, __int128 b, unsigned int cur, int slot, unsigned int body, unsigned int tone, void* app, void* x);
extern int FindNextAnyTexture__7MonsterFi11UiUiUiUiR3SKLR8ManParts(void* db, int dir, __int128 a, __int128 b, unsigned int cur, int slot, unsigned int body, unsigned int tone, void* app, void* x);
extern int AgentPacking_StepTexture(void* db, int dir, __int128 a, __int128 b, unsigned int cur, int slot, unsigned int body, int tone, void* app, void* x);
extern int FindTextureNumber__7MonsterF1(void* db, __int128 key);

static inline void Slider_1330(S_1330* o, W_1330* w, int kind, int v, int f)
{ extern void GuiWidget_SendMessage(S_1330* o, void* w, int kind, int v, int f); /* merge_units */
    if (w) GuiWidget_SendMessage(o, w, kind, v, f);
}

#if REGION_KOR
extern void cMan_SortParts(void* man);
#endif

void GuiAgentModify_UserInterface(S_1330* self, int back, int fwd)
{ extern void GuiTextWidget_SetText(W_1330* w, char* text, int flags); extern void GuiWidget_SendMessage(S_1330* o, void* w, int kind, int v, int f); extern void GuiAgentModify_TattooPatchesLockout(S_1330* self); /* merge_units */
    int dir = 1;
    if ((back || fwd) && self->cur < 16 && self->count) {
        int old;
        int v;
        char buf[0x10];
        self->b158 = 1;
        if (back) dir = -1;
        if (self->mode == 3) {
            Skel_1330* s = &self->tbl->skel;
            int r = AgentPacking_StepTexture(g_AgentPartCache, dir, s->e[self->slot].a, s->e[self->slot].b, self->vE4, self->slot, self->row, self->tone, s->app, s->x1EC0);
            if ((dir == 1 && !(self->vE4 < r)) || (dir == -1 && !(r < self->vE4))) {
                int m;
                s = &self->tbl->skel;
                m = Monster_FindNextPart(g_AgentPartCache, dir, s->e[self->slot].a, self->vE0, self->slot, self->row, s->tone, s->app, s->x1EC0);
                if (m != -1) {
                    self->vE0 = m;
                    self->vE4 = -1;
                    {
                        Skel_1330* t = &self->tbl->skel;
                        self->vE4 = AgentPacking_StepTexture(g_AgentPartCache, dir, t->e[self->slot].a, t->e[self->slot].b, self->vE4, self->slot, self->row, self->tone, t->app, t->x1EC0);
                    }
                }
            } else {
                self->vE4 = r;
            }
        } else if (self->mode == 0) {
            Skel_1330* s = &self->tbl->skel;
            int r = Monster_FindNextPart(g_AgentPartCache, dir, s->e[self->slot].a, self->vE0, self->slot, self->row, s->tone, s->app, s->x1EC0);
            if (r != -1) {
                self->vE0 = r;
                self->vE4 = FindTextureNumber__7MonsterF1(g_AgentPartCache, self->tbl->skel.e[self->slot].b);
            }
        } else if (self->mode == 4) {
            Skel_1330* s = &self->tbl->skel;
            int r = Monster_FindNextSamePart(g_AgentPartCache, dir, s->e[self->slot].a, self->vE0, self->slot, self->row, s->tone, s->app, s->x1EC0);
            if (r != -1) {
                self->vE0 = r;
                self->vE4 = FindTextureNumber__7MonsterF1(g_AgentPartCache, self->tbl->skel.e[self->slot].b);
            }
        } else if (self->mode == 1) {
            int slot = self->slot;
            int r;
            Skel_1330* s = &self->tbl->skel;
            if (slot < s->count) {
                if (self->count > 1)
                    r = FindNextTexture__7MonsterFi11UiUiUiUiR3SKLR8ManParts(g_AgentPartCache, dir, s->e[slot].a, s->e[slot].b, self->vE4, slot, self->row, s->tone, s->app, s->x1EC0);
                else
                    r = -1;
            } else {
                r = FindNextTexture__7MonsterFi11UiUiUiUiR3SKLR8ManParts(g_AgentPartCache, dir, *D_0048B460, s->e[slot].b, self->vE4, slot, self->row, s->tone, s->app, s->x1EC0);
            }
            if (r != -1)
                self->vE4 = r;
        } else if (self->mode == 2) {
            int slot = self->slot;
            int r;
            Skel_1330* s = &self->tbl->skel;
            if (slot < s->count) {
                if (self->count > 1)
                    r = FindNextAnyTexture__7MonsterFi11UiUiUiUiR3SKLR8ManParts(g_AgentPartCache, dir, s->e[slot].a, s->e[slot].b, self->vE4, slot, self->row, s->tone, s->app, s->x1EC0);
                else
                    r = -1;
            } else {
                r = FindNextAnyTexture__7MonsterFi11UiUiUiUiR3SKLR8ManParts(g_AgentPartCache, dir, *D_0048B460, s->e[slot].b, self->vE4, slot, self->row, s->tone, s->app, s->x1EC0);
            }
            if (r != -1)
                self->vE4 = r;
        } else if (self->mode == 5) {
            Skel_1330* s = &self->tbl->skel;
            int r = AgentPacking_StepTexture(g_AgentPartCache, dir, s->e[self->slot].a, s->e[self->slot].b, self->vE4, self->slot, self->row, self->tone, s->app, s->x1EC0);
            if (r != -1)
                self->vE4 = r;
        }
        old = self->pos;
        self->pos = old + dir;
        if (self->pos < 0) self->pos = self->count - 1;
        if (self->pos < 0) self->pos = 0;
        if (self->pos >= self->count) self->pos = 0;
        if (self->pos != old)
            GuiWidget_SendMessage(self, Gui_Canvas(), 0x10, 6, 0);
        D_00492A02[self->cur].pos = self->pos;
        v = (int)((100.0f / (float)(self->count - 1)) * (float)self->pos);
        Slider_1330(self, self->w78, 10, v, 0);
        if (self->w7C) {
            if (self->count) {
                sprintf(buf, D_004B9F70, self->pos + 1, self->count);
                GuiTextWidget_SetText(self->w7C, buf, 0);
            } else {
                GuiTextWidget_SetText(self->w7C, D_004B9F78, 0);
            }
        }
        if (self->fEC == 2)
            GuiAgentModify_TattooPatchesLockout(self);
    }
#if REGION_KOR
    cMan_SortParts(&self->tbl->skel);
#endif
}
#undef g_AgentPartCache /* merge_units */
#undef D_00492A02 /* merge_units */
static inline void merge_flush_func_00341330(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00341330 */

/* merge_units: begin func_00341980 */
#pragma push /* merge_units */
/* library prototypes shared by the blocks below (C linkage) */
#include "SFOLobby_helpers.h"
#if 0 /* merge_units */
void *memcpy();
#endif /* merge_units */
void* memcpy(void* d, const void* s, unsigned int n); /* merge_units */

#if 0 /* merge_units */
int strcmp(const void *, const void *);
#endif /* merge_units */



typedef union KeyCA70 { __int128 q; char s[16]; } KeyCA70;
typedef struct EntCA70 { __int128 q; char pad[0x10]; } EntCA70;
typedef struct TblCA70 { char pad[0xE0]; EntCA70 e[(0x2420 - 0xE0) / 0x20]; unsigned short count; } TblCA70;
typedef struct ObjCA70 { char pad[0x8C]; TblCA70* tbl; char pad74[0x10C - 0x90]; char idx; } ObjCA70;
extern char D_004B9F80[];
static inline int kca70eq(__int128 m, __int128 a, __int128 b) {
    __int128 r;
    asm {
        pand r, m, a
        pand b, m, b
        pceqw r, r, b
        ppach r, r, r
    }
    return (long)r == -1;
}
static inline __int128 kca70q(__int128 v) { __int128 r; asm { pcpyld r, $zero, v } return r; }
void GuiAgentModify_findFacePart(ObjCA70* self) {
    __int128 mask = kca70q(0xFFFFFFFF00);
    KeyCA70 key;
    int i;
    Libc_Strcpy(key.s, D_004B9F80);
    
    for (i = 0; i < self->tbl->count; i++) {
        if (kca70eq(mask, key.q, self->tbl->e[i].q)) {
            self->idx = i;
            return;
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00341980(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00341980 */

/* merge_units: begin func_00341A30 */
#pragma push /* merge_units */
typedef struct P_Name { char name[16]; } P_Name;
typedef struct P_Sc { float x, y, z, w; } P_Sc;
typedef struct P_Tbl { unsigned int count; P_Name e[24]; P_Sc* sc[1]; } P_Tbl;
typedef struct P_Skl { char pad0[4]; char bones[0x10]; unsigned char hasMorph; char pad15[3]; char morph[4]; } P_Skl;
typedef struct P_App { char pad0[0xA0]; char name[0x2BC4]; P_Skl* skel; } P_App;
typedef struct P_Obj { char pad0[0x8C]; P_App* app; } P_Obj;
extern P_Tbl D_00571300;
extern float* cArray_cBoneScale_opIndex(void*, int);
extern void* cArray_cBone_opIndex_int_2(void*, int);
extern void cBone_SetScaleX(void*, float);
extern void cBone_SetScaleY(void*, float);
extern void cBone_SetScaleZ(void*, float);

void GuiAgentModify_NextBoneSet(P_Obj* o) { extern void *memcpy(); /* merge_units */
    unsigned int preset;
    int i;
    for (preset = 0; preset < D_00571300.count; preset++) {
        if (!strcmp(o->app->name, D_00571300.e[preset].name)) break;
    }
    preset++;
    if (preset >= D_00571300.count) preset = 0;
    memcpy(o->app->name, D_00571300.e[preset].name, 0xF);
    for (i = 0; i < 0x15; i++) {
        P_Skl* k;
        float v;
        v = D_00571300.sc[preset][i].x; k = o->app->skel;
        cArray_cBoneScale_opIndex(k->bones, i)[0] = v;
        if (k->hasMorph) cBone_SetScaleX(cArray_cBone_opIndex_int_2(k->morph, i), v);
        v = D_00571300.sc[preset][i].y; k = o->app->skel;
        cArray_cBoneScale_opIndex(k->bones, i)[1] = v;
        if (k->hasMorph) cBone_SetScaleY(cArray_cBone_opIndex_int_2(k->morph, i), v);
        v = D_00571300.sc[preset][i].z; k = o->app->skel;
        cArray_cBoneScale_opIndex(k->bones, i)[2] = v;
        if (k->hasMorph) cBone_SetScaleZ(cArray_cBone_opIndex_int_2(k->morph, i), v);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00341A30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00341A30 */

/* merge_units: begin AgentCreateEntryVec_opIndex */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: GuiAgentModify.cc. Functions are named by address
 * until real names are known.
 */

#include "GuiAgentModify_types.h"

AgentCreateEntry* AgentCreateEntryVec_opIndex(AgentCreateEntryVec* v, int i) {
    return v->data + i;
}

Rec12* cArray_cBoneScale_opIndex_2(Rec12Vec* v, int i) {
    return v->data + i;
}
static inline void merge_flush_AgentCreateEntryVec_opIndex(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end AgentCreateEntryVec_opIndex */

/* merge_units: begin func_00341C50 */
#pragma push /* merge_units */
#define g_AgentPartCache (*(char (*)[])&g_AgentPartCache) /* merge_units */
typedef struct W_341C50 { char pad[0x14]; unsigned short flags; } W_341C50;
typedef struct Ent_341C50 { __int128 a; __int128 b; } Ent_341C50;
typedef struct Tbl_341C50 { char pad[0xE0]; Ent_341C50 e[1]; } Tbl_341C50;
typedef struct Tab_341C50 { unsigned char mode; signed char slot; short pos; } Tab_341C50;
typedef struct S_341C50 {
    char pad0[0x78]; W_341C50* w78; W_341C50* w7C; char pad80[0xC]; Tbl_341C50* items; char pad90[0x50];
    int dirty; int count; int pos; char padEC[0x14]; int v100; int v104; char pad108[5];
    signed char slot; unsigned char mode; signed char cur; signed char prev;
} S_341C50;

char D_00492A40[16][16] = {
    "hairstyle",
    "haircolor",
    "hat",
    "eyewear",
    "beard",
    "makeup",
    "shirt",
    "vest",
    "pants",
    "boots",
    "leftarm",
    "rightarm",
    "back",
    "leftarm2",
    "rightarm2",
    "hat2"
};
#if 0 /* merge_units */
extern Tab_341C50 D_00492A00[16];
#endif /* merge_units */
extern char D_00492A00 []; /* merge_units */
#define D_00492A00 (*(Tab_341C50 (*)[16])&D_00492A00) /* merge_units */

#if 0 /* merge_units */
extern signed char D_00492A01[];
#endif /* merge_units */
extern char D_00492A01 []; /* merge_units */
#define D_00492A01 (*(signed char (*)[])&D_00492A01) /* merge_units */

#if 0 /* merge_units */
extern short D_00492A02[];
#endif /* merge_units */
#define D_00492A02 (*(short (*)[])&D_00492A02) /* merge_units */


extern int strcmp(const char* a, const char* b);


extern int FindPartNumber__7MonsterF1(void* db, __int128 key);
#if 0 /* merge_units */
extern void GuiAgentModify_CountSelections(S_341C50* o);
#endif /* merge_units */
void GuiAgentModify_CountSelections(); /* merge_units */

#if 0 /* merge_units */
extern void GuiTextWidget_SetText(W_341C50* w, char* text, int flags);
#endif /* merge_units */



#if 0 /* merge_units */
extern void GuiWidget_SendMessage(S_341C50* o, W_341C50* w, int kind, int v, int f);
#endif /* merge_units */




static inline void Slider_341C50(S_341C50* o, W_341C50* w, int kind, int v, int f)
{ extern void GuiWidget_SendMessage(S_341C50* o, W_341C50* w, int kind, int v, int f); /* merge_units */
    if (w) GuiWidget_SendMessage(o, w, kind, v, f);
}

void GuiAgentModify_UserInterfaceNextButton(S_341C50* o, char* name)
{ extern void GuiTextWidget_SetText(W_341C50* w, char* text, int flags); /* merge_units */
    char buf[0x10];
    int i;
    for (i = 0; i < 16; i++) {
        if (!strcmp(D_00492A40[i], name)) break;
    }
    if (i != o->cur) {
        o->prev = o->cur;
        o->cur = i;
        o->dirty = 1;
        if (i < 16) {
            o->slot = D_00492A01[o->cur * 4];
            if (o->slot == -1) {
                if (o->w78) o->w78->flags &= ~2;
                o->mode = 6;
                return;
            }
            o->mode = D_00492A00[o->cur].mode;
            o->v100 = FindPartNumber__7MonsterF1(g_AgentPartCache, o->items->e[o->slot].a);
            o->v104 = FindTextureNumber__7MonsterF1(g_AgentPartCache, o->items->e[o->slot].b);
            GuiAgentModify_CountSelections(o);
            if (o->count) o->pos = o->pos % o->count;
            else o->pos = 0;
            *(short*)((char*)D_00492A02 + o->cur * 4) = o->pos;
            if (o->w78) o->w78->flags |= 2;
            Slider_341C50(o, o->w78, 10, (int)((100.0f / (float)(o->count - 1)) * (float)o->pos), 0);
            if (o->w7C) {
                if (o->count) {
                    sprintf(buf, D_004B9F70, o->pos + 1, o->count);
                    GuiTextWidget_SetText(o->w7C, buf, 0);
                } else {
                    GuiTextWidget_SetText(o->w7C, D_004B9F78, 0);
                }
            }
        } else {
            o->count = 0;
            o->pos = 0;
            if (o->w78) o->w78->flags &= ~2;
            if (o->w7C) GuiTextWidget_SetText(o->w7C, D_004B9F20, 0);
        }
    }
}
#undef g_AgentPartCache /* merge_units */
#undef D_00492A00 /* merge_units */
#undef D_00492A01 /* merge_units */
#undef D_00492A02 /* merge_units */
static inline void merge_flush_func_00341C50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00341C50 */

/* merge_units: begin func_00341F00 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)

struct M;
#if 0 /* merge_units */
extern "C" void cMatrix_Set_ColumnMajorForm(M* m, float, float, float, float, float, float, float, float, float);
#endif /* merge_units */
extern "C" void cMatrix_Set_ColumnMajorForm(void*, float, float, float, float, float, float, float, float, float); /* merge_units */
namespace mu_func_00341F00 { extern "C" void cMatrix_Set_ColumnMajorForm(M* m, float, float, float, float, float, float, float, float, float); } /* merge_units */
#define cMatrix_Set_ColumnMajorForm mu_func_00341F00::cMatrix_Set_ColumnMajorForm /* merge_units */

extern "C" M* cMatrix_ctor_cMatrixR(M* d, const M* s);
struct V {
    float x, y, z, w;
    V() {}
    V(float ax, float ay, float az, float aw) { x = ax; y = ay; z = az; w = aw; }
    V(const V& o) { void* xx = this; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); }
    V& operator=(const V& o) { void* d = this; __int128 q; const void* s = &o; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(d), "r"(s) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct M {
    float m[4][4];
    M() {}
    M(const M* p) { cMatrix_ctor_cMatrixR(this, p); void* xx = this; }
    M(float a, float b, float c, float d, float e, float f, float g, float h, float i) { cMatrix_Set_ColumnMajorForm(this, a, b, c, d, e, f, g, h, i); }
    V& r(int i) { return *(V*)m[i]; }
    M(const M& o) { void* xx = this; __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(this), "r"(&o) : "memory"); }
    M& operator=(const M& o) { void* d = this; __int128 qa; __int128 qb; const void* s = &o; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct TM { M m; };
struct VA : V { VA(float ax, float ay, float az, float aw) { void* xx = this; x = ax; y = ay; z = az; w = aw; } };
struct Place { V q; V p; Place(M& m); };

struct Cam {
    float col[4]; char pad10[0xF0 - 0x10];
    float f2E0, f2E4, f2E8, f2EC, fov;
    unsigned char b2F4, b2F5, b2F6;
};
struct Slot { char pad[0x1F0]; Cam cam; };

class Xf {
public:
    VPAD2(a) virtual void v2(); virtual void SetPos(V* p);
};
struct Obj { char pad[0x50]; Xf* xf; };
struct Coll { char pad[1]; };
struct Root { char pad[0x160]; int x160; };
struct Root2 { char pad[0xB0]; char coll[4]; };
class Mdl {
public:
    VPAD16(a) virtual void Tick(float t); VPAD2(b) virtual void v19(); virtual void Draw();
    char pad4[0x34]; float x38; char pad3c[0x2EC0-0x3C]; Root2 r2EC0;
};
struct Scr { char pad[0x64]; float t; };

struct Self_00341F00 {
    char pad0[0x8C];
    Mdl* mdl;
    Obj* obj;
    char pad94[0xB4 - 0x94];
    float fov;
    float ex, ey, ez;
    float rx, ry, rz;
    float f70, f74, f78;
};
struct Fog { char pad[0x150]; float fogNear, fogFar, zNear, zFar; int ci[4]; float cf[4]; };

extern "C" {
extern char g_Video[];
extern int D_00538C60;
extern int D_00538C64;
extern char D_00538C68;
extern int g_DrawMode;
extern long long D_005392D8;
extern long long D_004BC1B0;
extern float D_00539170[4];
void XLib_ClearZBuffer(char* p);
void XLib_Restore(char* p);
float COS(float);
float SIN(float);
#if 0 /* merge_units */
void cMatrix_Set_ColumnMajorForm(M* m, float, float, float, float, float, float, float, float, float);
#endif /* merge_units */
namespace mu_func_00341F00 { extern "C" void cMatrix_Set_ColumnMajorForm(M* m, float, float, float, float, float, float, float, float, float); } /* merge_units */
#define cMatrix_Set_ColumnMajorForm mu_func_00341F00::cMatrix_Set_ColumnMajorForm /* merge_units */


M* cMatrix_ctor_cMatrixR(M* d, const M* s);

M* cMatrix_InvertRotTrans(M* m);
void cMatrix_ctor_void(TM* m);
void cMatrix_SetWithAxisAngle(TM* m, float x, float y, float z, float a);
void cMatrix_Rotate(M* a, TM* b);
Root* RootCollection_FindByKey(void* c, char* key);
void cSkaAnimAnchor_TreeNode_SetTransform_WorldSpace(Root* r, Place* p);
#if 0 /* merge_units */
Scr* Gui_Canvas(void);
#endif /* merge_units */
namespace mu_func_00341F00 { extern "C" Scr* Gui_Canvas(void); } /* merge_units */
#define Gui_Canvas mu_func_00341F00::Gui_Canvas /* merge_units */



void cMan_ManNextFrame(void* p, float t);
void cMotionManager_NextFrame(float t);
#if 0 /* merge_units */
void GuiAgentModify_ManRender(Self_00341F00* self);
#endif /* merge_units */
int GuiAgentModify_ManRender(Self_00341F00* self); /* merge_units */
#if 0 /* merge_units */
void GuiAgentModify_BlendMenOnOff(Self_00341F00* self);
#endif /* merge_units */
struct CamT; /* merge_units */
void GuiAgentModify_BlendMenOnOff(CamT* t); /* merge_units */
namespace mu_func_00341F00 { extern "C" void GuiAgentModify_BlendMenOnOff(Self_00341F00* self); } /* merge_units */
#define GuiAgentModify_BlendMenOnOff mu_func_00341F00::GuiAgentModify_BlendMenOnOff /* merge_units */
void XLib_UpdateFogParms(char* r);
}

#define SLOT(i) ((Slot*)(g_Video + (i) * 0x110))
#define STK(i) ((M*)(g_Video + 0xA80 + (i) * 0x40))

static inline void UnitM(M* m) { M* p = m; int t; __asm__ volatile("sqc2 vf0, 0x30(%1); qmfc2.ni %0, vf0; pcpyud %0, %0, zero; sq %0, 0x10(%1); pexcw %0, %0; sq %0, 0x20(%1); pcpyud %0, %0, zero; sq %0, 0(%1)" : "=&r"(t) : "r"(p) : "memory"); }
static inline void Apply33(V* out, const V* v, const M* m) { __asm__ volatile("lqc2 vf8, 0x0(%2); lqc2 vf4, 0x0(%1); lqc2 vf5, 0x10(%1); lqc2 vf6, 0x20(%1); vmulax.xyz ACC, vf4, vf8x; vmadday.xyz ACC, vf5, vf8y; vmaddz.xyz vf8, vf6, vf8z; sqc2 vf8, 0x0(%0)" : : "r"(out), "r"(m), "r"(v) : "memory"); }
static inline void Mul33(M* out, const M* a, const M* b) { __asm__ volatile("lqc2 vf4, 0x0(%2); lqc2 vf5, 0x10(%2); lqc2 vf6, 0x20(%2); lqc2 vf8, 0x0(%1); lqc2 vf9, 0x10(%1); lqc2 vf10, 0x20(%1); lqc2 vf11, 0x30(%1); vmulax.xyz ACC, vf4, vf8x; vmadday.xyz ACC, vf5, vf8y; vmaddz.xyz vf8, vf6, vf8z; vmulax.xyz ACC, vf4, vf9x; vmadday.xyz ACC, vf5, vf9y; vmaddz.xyz vf9, vf6, vf9z; vmulax.xyz ACC, vf4, vf10x; vmadday.xyz ACC, vf5, vf10y; vmaddz.xyz vf10, vf6, vf10z; vmulax.xyz ACC, vf4, vf11x; vmadday.xyz ACC, vf5, vf11y; vmaddz.xyz vf11, vf6, vf11z; sqc2 vf8, 0x0(%0); sqc2 vf9, 0x10(%0); sqc2 vf10, 0x20(%0); sqc2 vf11, 0x30(%0)" : : "r"(out), "r"(b), "r"(a) : "memory"); }

static inline void MtxToQuat(void* m, void* out) {
    int f;
    int t;
    asm {
        .set noreorder
        lqc2 vf1, 0x0(m)
        lqc2 vf2, 0x10(m)
        lqc2 vf3, 0x20(m)
        vmulax.w ACC, vf0, vf1x
        vmadday.w ACC, vf0, vf2y
        vmaddz.w vf4, vf0, vf3z
        lui f, 0x3F00
        qmtc2.ni f, vf5
        vnop
        vnop
        vnop
        vnop
        cfc2.ni f, vi17
        andi f, f, 0x11
        bnel f, zero, L1
        nop
        vaddw.w vf4, vf4, vf0w
        vsuby.z vf6, vf2, vf3y
        vsubz.x vf7, vf3, vf1z
        vsubx.y vf8, vf1, vf2x
        vsqrt Q, vf4w
        vaddz.x vf9, vf0, vf6z
        vaddx.y vf9, vf0, vf7x
        vaddy.z vf9, vf0, vf8y
        vwaitq
        vmulq.w vf9, vf0, Q
        vdiv Q, vf0w, vf9w
        vmulx.xyzw vf9, vf9, vf5x
        vwaitq
        vmulq.xyz vf9, vf9, Q
        j done
        nop
    L1:
        vsubay.x ACC, vf1, vf2y
        vsubaz.y ACC, vf2, vf3z
        vsubax.z ACC, vf3, vf1x
        vmadd.xyz vf10, vf0, vf0
        vnop
        vnop
        vnop
        vnop
        vnop
        cfc2.ni f, vi17
        andi t, f, 0x80
        bnel t, zero, L3
        nop
        andi t, f, 0x20
        bnel t, zero, L4
        nop
    L2:
        vmulaz.w ACC, vf0, vf10z
        vmsubay.w ACC, vf0, vf2y
        vmaddw.w vf4, vf0, vf0w
        vsubx.y vf6, vf1, vf2x
        vaddx.z vf7, vf1, vf3x
        vaddz.y vf8, vf3, vf2z
        vsqrt Q, vf4w
        vmuly.w vf9, vf0, vf6y
        vaddz.x vf9, vf0, vf7z
        vaddy.y vf9, vf0, vf8y
        vwaitq
        vaddq.z vf9, vf0, Q
        vdiv Q, vf0w, vf9z
        vmulx.xyzw vf9, vf9, vf5x
        vwaitq
        vmulq.xyw vf9, vf9, Q
        j done
        nop
    L3:
        andi t, f, 0x40
        bnel t, zero, L2
        nop
        vmulay.w ACC, vf0, vf10y
        vmsubax.w ACC, vf0, vf1x
        vmaddw.w vf4, vf0, vf0w
        vaddz.y vf6, vf3, vf2z
        vsubz.x vf7, vf3, vf1z
        vaddy.x vf8, vf2, vf1y
        vsqrt Q, vf4w
        vaddy.z vf9, vf0, vf6y
        vmulx.w vf9, vf0, vf7x
        vaddx.x vf9, vf0, vf8x
        vwaitq
        vaddq.y vf9, vf0, Q
        vdiv Q, vf0w, vf9y
        vmulx.xyzw vf9, vf9, vf5x
        vwaitq
        vmulq.xzw vf9, vf9, Q
        j done
        nop
        nop
    L4:
        vmulax.w ACC, vf0, vf10x
        vmsubaz.w ACC, vf0, vf3z
        vmaddw.w vf4, vf0, vf0w
        vaddy.x vf6, vf2, vf1y
        vaddx.z vf7, vf1, vf3x
        vsuby.z vf8, vf2, vf3y
        vsqrt Q, vf4w
        vaddx.y vf9, vf0, vf6x
        vaddz.z vf9, vf0, vf7z
        vmulz.w vf9, vf0, vf8z
        vwaitq
        vaddq.x vf9, vf0, Q
        vdiv Q, vf0w, vf9x
        vmulx.xyzw vf9, vf9, vf5x
        vwaitq
        vmulq.yzw vf9, vf9, Q
    done:
        sqc2 vf9, 0x0(out)
        .set reorder
    }
}

static inline M Euler(float ey, float ex, float ez)
{
    float cy = COS(ey);
    float sy = SIN(ey);
    float cx = COS(ex);
    float sx = SIN(ex);
    float cz = COS(ez);
    float sz = SIN(ez);
    float czcy = cz * cy;
    float czsy = cz * sy;
    float szcy = sz * cy;
    float szsy = sz * sy;
    float a1 = czcy - szsy * sx;
    float a2 = -sz * cx;
    float a3 = czsy + szcy * sx;
    float a4 = szcy + czsy * sx;
    float a5 = cz * cx;
    float a6 = szsy - czcy * sx;
    float a7 = -cx * sy;
    float a8 = sx;
    float a9 = cx * cy;
    return M(a1, a2, a3, a4, a5, a6, a7, a8, a9);
}

static inline M Inverse(const M& m) { M t; return M(cMatrix_InvertRotTrans(cMatrix_ctor_cMatrixR(&t, &m))); }

static inline void Rot2(M* m, const V& ax, float a)
{
    TM t;
    cMatrix_ctor_void(&t);
    cMatrix_SetWithAxisAngle(&t, ax.x, ax.y, ax.z, a);
    cMatrix_Rotate(m, &t);
}

inline Place::Place(M& m) { MtxToQuat(&m, &q); p = m.r(3); }
static inline void Rot(M* m, const V& ax, float a) { Rot2(m, ax, a); }
static inline void SetPl(Root* r, const Place& pl) { cSkaAnimAnchor_TreeNode_SetTransform_WorldSpace(r, (Place*)&pl); }


/* cvt.w.s+mfc1 asm: a C (int) cast compiles to a different sequence; the dead r=0 matches retail's daddu */
static inline int F2I(float f) { int r = 0; float t; asm { cvt.w.s t, f; mfc1 r, t } return r; }
static inline float FMul(float a, float b) { return a * b; }
static inline void SetCol(Fog* g, float r, float gg, float b)
{
    r = FMul(r, 256.0f); gg = FMul(gg, 256.0f); b = FMul(b, 256.0f); float a = r, c = gg, d = b;
    g->cf[0] = a;
    g->cf[1] = c;
    g->cf[2] = d;
    g->cf[3] = 256.0f;
    g->ci[0] = F2I(a);
    g->ci[1] = F2I(c);
    g->ci[2] = F2I(d);
    g->ci[3] = 0x80;
}

extern "C" int GuiAgentModify_ManRender(Self_00341F00* self)
{
    M view;
    M r2;
    V p;
    M cm;
    M mm;
    int saved;
    XLib_ClearZBuffer(g_Video);
    GuiAgentModify_BlendMenOnOff(self);
    saved = g_DrawMode;
    g_DrawMode = 0x95;
    { long long t = D_004BC1B0;
    D_005392D8 = t; }
    *STK(D_00538C64 + 1) = *STK(D_00538C64);
    ((Fog*)g_Video)->fogNear = 0.0f;
    ((Fog*)g_Video)->fogFar = 1.0f;
    D_00538C64++;
    XLib_UpdateFogParms(g_Video);
    ((Fog*)g_Video)->zNear = 50.0f;
    ((Fog*)g_Video)->zFar = 80.0f;
    XLib_UpdateFogParms(g_Video);
    SetCol((Fog*)g_Video, 0.25f, 0.25f, 0.25f);
    {
        Cam* c = &SLOT(D_00538C60)->cam;
        c->fov = self->fov;
        c->f2E4 = 2.0f;
        c->f2EC = 15000.0f;
        c->b2F6 = 1;
        c->b2F4 = 0;
    }
    { float ey = self->f74; float ex = self->f70; float ez = self->f78; r2 = Euler(ey, ex, ez); }
    p = V(self->ex, -self->ey, self->ez, 1.0f);
    Apply33(&p, &p, &r2);
    cm.m[0][0] = r2.m[0][0]; cm.m[0][1] = r2.m[0][1]; cm.m[0][2] = r2.m[0][2];
    cm.m[1][0] = r2.m[1][0]; cm.m[1][1] = r2.m[1][1]; cm.m[1][2] = r2.m[1][2];
    cm.m[2][0] = r2.m[2][0]; cm.m[2][1] = r2.m[2][1]; cm.m[2][2] = r2.m[2][2];
    cm.m[0][3] = r2.m[0][3]; cm.m[1][3] = r2.m[1][3]; cm.m[2][3] = r2.m[2][3];
    cm.r(3) = p;
    view = Inverse(cm);
    *STK(D_00538C64) = view;
    D_00538C68 = 1;
    self->obj->xf->SetPos(&cm.r(3));
    V pp(0.0f, 0.0f, -3.0f, 1.0f);
    UnitM(&mm);
    Rot(&mm, VA(1.0f, 0.0f, 0.0f, 0.0f), self->rx);
    Rot(&mm, V(0.0f, 1.0f, 0.0f, 0.0f), self->ry);
    Rot(&mm, V(0.0f, 0.0f, 1.0f, 0.0f), self->rz);
    mm.r(3) = pp;
    Mul33(&mm, &cm, &mm);
    {
        char key[4];
        bool done = false;
        unsigned int k;
        for (k = 0; k < 4u; k++) {
            char c;
            if (!D_004B9F20[k]) done = true;
            if (done) c = 0; else c = D_004B9F20[k];
            key[k] = c;
        }
        Root2* rr = &self->mdl->r2EC0; Root* r = RootCollection_FindByKey(rr->coll, key);
        SetPl(r, Place(mm));
        r->x160 = 0;
    }    {
        float t = Gui_Canvas()->t;
        self->mdl->Tick(t);
        cMan_ManNextFrame((char*)self->mdl + 0x60, t);
        cMotionManager_NextFrame(t);
        { Mdl* m = self->mdl; m->x38 = 2.0f; }
        self->mdl->Draw();
    }
    XLib_Restore(g_Video);
    {
        Slot* s = SLOT(D_00538C60);
        s->cam.f2E0 = 0;
        s->cam.f2E8 = 1000.0f;
        s->cam.b2F6 = 1;
        s->cam.b2F4 = 1;
        {
            float* v = D_00539170;
            s->cam.col[0] = v[0];
            s->cam.col[1] = v[1];
            s->cam.col[2] = v[2];
            s->cam.col[3] = v[3];
        }
        s->cam.b2F5 = 1;
        s->cam.b2F6 = 1;
    }
    D_00538C68 = 1;
    g_DrawMode = saved;
    D_00538C64--;
}
#undef cMatrix_Set_ColumnMajorForm /* merge_units */
#undef cMatrix_Set_ColumnMajorForm /* merge_units */
#undef Gui_Canvas /* merge_units */
#undef GuiAgentModify_BlendMenOnOff /* merge_units */
static inline void merge_flush_func_00341F00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00341F00 */

/* merge_units: begin func_00342890 */
#pragma push /* merge_units */
extern char g_LightMgr[];
extern int cLightMan_BuildVisibleLightSubset(void* p);
extern int GuiWidget_onRender(void* self);

int GuiAgentModify_onRender(void* self) {
    cLightMan_BuildVisibleLightSubset(g_LightMgr);
    return GuiWidget_onRender(self);
}
static inline void merge_flush_func_00342890(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00342890 */

/* merge_units: begin func_003428D0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)

/* Camera preset blend: eases the current camera preset toward the selected table entry. */

extern "C" {
float BlendFloat(float* p, float a, float b);
float BlendRot(float target, float cur, float* maxStep);
}
struct Fl { float v; Fl& operator=(const Fl& o) { v = o.v; return *this; } operator float() const { return v; } Fl& operator=(float x) { v = x; return *this; } };
struct CamE {
    char name[16];
    int id;
    Fl f0, f1, f2, f3, f4, f5, f6;
};
struct CamMgr { char pad[0x11C10]; CamE e[1]; };
#if 0 /* merge_units */
extern "C" CamMgr g_AgentPartCache;
#endif /* merge_units */
#define g_AgentPartCache (*(CamMgr*)&g_AgentPartCache) /* merge_units */

struct CamOwner { char pad[0x2E10]; signed char sel[8]; };
struct CamT {
    char pad0[0x8C];
    CamOwner* owner;
    char pad90[0xA0 - 0x90];
    CamE cur;
    char padD0[0xE0 - 0xD0];
    int c0;
    char padE4[0xF0 - 0xE4];
    int d0;
    char padF4[0x10D - 0xF4];
    signed char ed;
};
static inline void GetE(CamT* t, CamE& o) {
    if (t->d0 == 0) o = g_AgentPartCache.e[t->owner->sel[t->ed]];
    else o = g_AgentPartCache.e[0];
}

extern "C" void GuiAgentModify_BlendMenOnOff(CamT* t)
{
    if (t->c0) {
        float acc = 0.0f;
        CamE e; GetE(t, e);
        t->cur.f0 = BlendFloat(&acc, e.f0, t->cur.f0);
        t->cur.f1 = BlendFloat(&acc, e.f1, t->cur.f1);
        t->cur.f2 = BlendFloat(&acc, e.f2, t->cur.f2);
        t->cur.f3 = BlendFloat(&acc, e.f3, t->cur.f3);
        t->cur.f4 = BlendRot(e.f4, t->cur.f4, &acc);
        t->cur.f5 = BlendRot(e.f5, t->cur.f5, &acc);
        t->cur.f6 = BlendRot(e.f6, t->cur.f6, &acc);
        t->c0++;
        if (acc < 0.0001f) {
            t->c0 = 0;
            GetE(t, t->cur);
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef g_AgentPartCache /* merge_units */
static inline void merge_flush_func_003428D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003428D0 */

/* merge_units: begin func_00342CD0 */
#pragma push /* merge_units */
extern int g_Pad0HeldMask;

typedef struct Obj_00342CD0 {
    char pad0[0xCC];
    float angle;
    char padD0[0xE0 - 0xD0];
    int locked;
} Obj_00342CD0;

void GuiWidget_onAdvanceTime(Obj_00342CD0 *o, float dt);

#pragma push
#pragma opt_propagation off
void GuiAgentModify_onAdvanceTime(Obj_00342CD0 *o, float dt)
{
    int flags;
    float step;
    GuiWidget_onAdvanceTime(o, dt);
    flags = g_Pad0HeldMask;
    step = 3.1415927f * (dt / 30.0f);
    if (o->locked == 0) {
        if (flags & 1) {
            o->angle += step;
            if (o->angle > 3.1415927f) {
                o->angle -= 6.2831855f;
            }
        }
        if (flags & 2) {
            o->angle -= step;
            if (o->angle < -3.1415927f) {
                o->angle += 6.2831855f;
            }
        }
    }
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00342CD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00342CD0 */

/* merge_units: begin func_00342DC0 */
#pragma push /* merge_units */
#pragma push
#pragma opt_propagation off
void GuiAgentModify_UserInterfaceRotate(Obj_00342CD0 *o, float dt)
{
    int flags = g_Pad0HeldMask;
    float step = 3.1415927f * (dt / 30.0f);
    if (o->locked == 0) {
        if (flags & 1) {
            o->angle += step;
            if (o->angle > 3.1415927f) {
                o->angle -= 6.2831855f;
            }
        }
        if (flags & 2) {
            o->angle -= step;
            if (o->angle < -3.1415927f) {
                o->angle += 6.2831855f;
            }
        }
    }
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00342DC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00342DC0 */

/* merge_units: begin func_00342E80 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern char g_AgentPartCache[];
#endif /* merge_units */
#define g_AgentPartCache (*(char (*)[])&g_AgentPartCache) /* merge_units */



extern int Monster_RestoreLockedPartsTex(void* p);
#if 0 /* merge_units */
extern GuiManagerState* Gui_Canvas(void);
#endif /* merge_units */

extern int GuiWidget_onSleep(void* self);
extern int GuiWidget_onRemove(void* self);

int GuiAgentModify_onRemove(void* self) {
    Monster_RestoreLockedPartsTex(g_AgentPartCache);
    cMotionManager_FlushUpdateList();
    return GuiWidget_onRemove(self);
}

/* Calls the base handler, then clears bits 2-3 of the gui manager flags. */
GuiManagerState* GuiAgentModify_onSleep(void* self) { extern GuiManagerState* Gui_Canvas(void); /* merge_units */
    GuiManagerState* gui;

    GuiWidget_onSleep(self);
    gui = Gui_Canvas();
    gui->flags &= ~12;
    return gui;
}
#undef g_AgentPartCache /* merge_units */
static inline void merge_flush_func_00342E80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00342E80 */

/* merge_units: begin func_00342F00 */
#pragma push /* merge_units */
typedef struct W342F00 { char pad[0x14]; unsigned short a14; } W342F00;
typedef struct S342F00 { char pad[0x78]; W342F00* a78; char pad7C[0xDC]; unsigned char a158; } S342F00;
typedef struct G342F00 { char pad[0x2F]; unsigned char a2F; } G342F00;
typedef struct M342F00 { char pad[0x68]; unsigned int a68; } M342F00;
typedef struct A342F00 { char pad[0xB68]; unsigned char aB68; char padB69[9]; unsigned char aB72; } A342F00;
#if 0 /* merge_units */
extern G342F00* D_004FFC04;
#endif /* merge_units */
#define D_004FFC04 (*(G342F00 **)&D_004FFC04) /* merge_units */

extern void GuiWidget_onWake(S342F00* o);
extern void GuiWidget_SendMessage(void* self, void* w, int a, int b, int c);
#if 0 /* merge_units */
extern M342F00* Gui_Canvas(void);
#endif /* merge_units */



#if 0 /* merge_units */
extern A342F00* cGameSystem_GetAgentData(void* list, int idx);
#endif /* merge_units */

void GuiAgentModify_onWake(S342F00* o)
{ extern M342F00* Gui_Canvas(void); extern A342F00* cGameSystem_GetAgentData(void* list, int idx); /* merge_units */
    M342F00* m;
    A342F00* ag;
    D_004FFC04->a2F = 1;
    GuiWidget_onWake(o);
    if (o->a78) GuiWidget_SendMessage(o, o->a78, 10, 0, 0);
    if (o->a78) o->a78->a14 &= ~2;
    m = Gui_Canvas();
    m->a68 |= 0xC;
    ag = cGameSystem_GetAgentData(g_Game, -1);
    ag->aB68 = 0;
    ag->aB72 = 1;
    o->a158 = 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_004FFC04 /* merge_units */
static inline void merge_flush_func_00342F00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00342F00 */

/* merge_units: begin func_00342FA0 */
#pragma push /* merge_units */
typedef struct E { char data[0x10]; __int128 key; } E;
typedef struct Sub {
    char pad[0x80];
    E e[(0x22C0 - 0x80) / 0x20];
    short a[0x20];
    short b[0x20];
    char pad2340[0x2C0C - 0x2340];
    unsigned char u;
    signed char s;
} Sub;
typedef struct P { char pad[0x60]; Sub sub; } P;
typedef struct O { char pad[0x8C]; P *p; } O;
void GuiAgentModify_CheckBigPatch(O* o, int idx); /* gsynth: defined below */
#pragma cplusplus on
struct W_342FA0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual int IsA(void* t);
    char pad4[0x44];
    void* f48;
};
typedef struct C_342FA0 { char pad[0xA0]; char fA0[4]; } C_342FA0;
typedef struct A_342FA0 { char pad[0xB70]; unsigned char bB70; } A_342FA0;
typedef struct O_342FA0 {
    char pad[0x78]; W_342FA0* f78; W_342FA0* f7C; W_342FA0* f80; W_342FA0* f84; W_342FA0* f88; C_342FA0* f8C;
    char pad90[0x114 - 0x90];
    int f114; int f118; int f11C; int f120; int f124; int f128;
    W_342FA0* f12C; W_342FA0* f130; W_342FA0* f134; W_342FA0* f138; W_342FA0* f13C; W_342FA0* f140;
    W_342FA0* f144; W_342FA0* f148; W_342FA0* f14C; W_342FA0* f150; W_342FA0* f154;
} O_342FA0;
extern "C" {extern char D_004B9F50[]; extern char D_004A9C40[]; extern char D_004A7520[]; extern char D_004B88F0[]; extern char D_004A9BF0[];
#if 0 /* merge_units */
extern O_342FA0* D_005331D0;
#endif /* merge_units */
extern char D_005331D0 []; /* merge_units */
#define D_005331D0 (*(O_342FA0 **)&D_005331D0) /* merge_units */

void GuiWidget_onAdd(O_342FA0* o);
int SKL_FindPartIndex(void* p, char* name);
void GuiAgentModify_CheckSmallPatch(O* o, int v);
#if 0 /* merge_units */
void GuiAgentModify_CheckBigPatch(O_342FA0* o, int v);
#endif /* merge_units */
void GuiAgentModify_CheckBigPatch(O* o, int idx); /* merge_units */
namespace mu_func_00342FA0 { extern "C" void GuiAgentModify_CheckBigPatch(O_342FA0* o, int v); } /* merge_units */
#define GuiAgentModify_CheckBigPatch mu_func_00342FA0::GuiAgentModify_CheckBigPatch /* merge_units */




W_342FA0* GuiWidget_FindChild_charP(void* o, char* name);
#if 0 /* merge_units */
void GuiAgentModify_MakeChildrenInvisible(O_342FA0* o, W_342FA0* w);
#endif /* merge_units */
namespace mu_func_00342FA0 { extern "C" void GuiAgentModify_MakeChildrenInvisible(O_342FA0* o, W_342FA0* w); } /* merge_units */
#define GuiAgentModify_MakeChildrenInvisible mu_func_00342FA0::GuiAgentModify_MakeChildrenInvisible /* merge_units */

#if 0 /* merge_units */
void AgentRenderWrapper(void);
#endif /* merge_units */
int AgentRenderWrapper(void); /* merge_units */
namespace mu_func_00342FA0 { extern "C" void AgentRenderWrapper(void); } /* merge_units */
#define AgentRenderWrapper mu_func_00342FA0::AgentRenderWrapper /* merge_units */

#if 0 /* merge_units */
A_342FA0* cGameSystem_GetAgentData(void* p, int i);
#endif /* merge_units */
namespace mu_func_00342FA0 { extern "C" A_342FA0* cGameSystem_GetAgentData(void* p, int i); } /* merge_units */
#define cGameSystem_GetAgentData mu_func_00342FA0::cGameSystem_GetAgentData /* merge_units */




char* cAgentData_GetUserName(A_342FA0* a);
char* AgentData_GetRankText(A_342FA0* a);
#if 0 /* merge_units */
void GuiTextWidget_SetText(W_342FA0* w, char* s, int f);
#endif /* merge_units */
namespace mu_func_00342FA0 { extern "C" void GuiTextWidget_SetText(W_342FA0* w, char* s, int f); } /* merge_units */
#define GuiTextWidget_SetText mu_func_00342FA0::GuiTextWidget_SetText /* merge_units */

#if 0 /* merge_units */
void GuiAgentModify_TattooPatchesLockout(O_342FA0* o);
#endif /* merge_units */
namespace mu_func_00342FA0 { extern "C" void GuiAgentModify_TattooPatchesLockout(O_342FA0* o); } /* merge_units */
#define GuiAgentModify_TattooPatchesLockout mu_func_00342FA0::GuiAgentModify_TattooPatchesLockout /* merge_units */

void GuiAgentModify_onAdd(O_342FA0* o);
}
static inline W_342FA0* Cast_342FA0(W_342FA0* w, void* t) { return w && w->IsA(t) ? w : 0; }

void GuiAgentModify_onAdd(O_342FA0* o)
{
    W_342FA0* p;
    W_342FA0* a;
    W_342FA0* b;
    GuiWidget_onAdd(o);
    o->f114 = SKL_FindPartIndex(o->f8C->fA0, "TATT1");
    o->f118 = SKL_FindPartIndex(o->f8C->fA0, "TATT2");
    o->f11C = SKL_FindPartIndex(o->f8C->fA0, "TATT3");
    o->f120 = SKL_FindPartIndex(o->f8C->fA0, "PATC1");
    o->f124 = SKL_FindPartIndex(o->f8C->fA0, "PATC2");
    o->f128 = SKL_FindPartIndex(o->f8C->fA0, "PATC3");
    GuiAgentModify_CheckSmallPatch((O*)o, o->f120);
    GuiAgentModify_CheckSmallPatch((O*)o, o->f124);
    GuiAgentModify_CheckBigPatch(o, o->f128);
    o->f12C = Cast_342FA0(GuiWidget_FindChild_charP(o, "leftarm"), D_004A9870);
    o->f130 = Cast_342FA0(GuiWidget_FindChild_charP(o, "rightarm"), D_004A9870);
    o->f134 = Cast_342FA0(GuiWidget_FindChild_charP(o, "back"), D_004A9870);
    o->f138 = Cast_342FA0(GuiWidget_FindChild_charP(o, "leftarm2"), D_004A9870);
    o->f13C = Cast_342FA0(GuiWidget_FindChild_charP(o, "rightarm2"), D_004A9870);
    o->f140 = Cast_342FA0(GuiWidget_FindChild_charP(o, "hat2"), D_004A9870);
    o->f144 = Cast_342FA0(GuiWidget_FindChild_charP(o, D_004B9F58), D_004A9870);
    o->f148 = Cast_342FA0(GuiWidget_FindChild_charP(o, D_004B9F50), D_004A9870);
    o->f14C = Cast_342FA0(GuiWidget_FindChild_charP(o, D_004B9F60), D_004A9870);
    o->f150 = Cast_342FA0(GuiWidget_FindChild_charP(o, D_004B9F68), D_004A9870);
    o->f154 = GuiWidget_FindChild_charP(o, "createagent_grp");
    o->f78 = Cast_342FA0(GuiWidget_FindChild_charP(o, "selectindicator"), D_004A9C40);
    o->f7C = Cast_342FA0(GuiWidget_FindChild_charP(o, "value_slot"), D_004A7520);
    o->f88 = Cast_342FA0(GuiWidget_FindChild_charP(o, "beard"), D_004A9870);
    o->f80 = Cast_342FA0(GuiWidget_FindChild_charP(o, "bitmap_preview"), D_004B88F0);
    o->f84 = Cast_342FA0(GuiWidget_FindChild_charP(o, "value_name"), D_004A7520);
    GuiAgentModify_MakeChildrenInvisible(o, o->f144);
    GuiAgentModify_MakeChildrenInvisible(o, o->f148);
    GuiAgentModify_MakeChildrenInvisible(o, o->f14C);
    GuiAgentModify_MakeChildrenInvisible(o, o->f150);
    p = Cast_342FA0(GuiWidget_FindChild_charP(o, "playercharacter"), D_004A9BF0);
    if (p) {
        D_005331D0 = o;
        p->f48 = (void*)AgentRenderWrapper;
    }
    a = Cast_342FA0(GuiWidget_FindChild_charP(o, "value_agent"), D_004A7520);
    b = Cast_342FA0(GuiWidget_FindChild_charP(o, "value_rank"), D_004A7520);
    if (cGameSystem_GetAgentData(g_Game, -1)->bB70) {
        GuiTextWidget_SetText(a, cAgentData_GetUserName(cGameSystem_GetAgentData(g_Game, -1)), 0);
        GuiTextWidget_SetText(b, AgentData_GetRankText(cGameSystem_GetAgentData(g_Game, -1)), 0);
    } else {
        GuiTextWidget_SetText(a, "Player", 0);
        GuiTextWidget_SetText(b, nGlobalization_GetString_int(nGlobalization_GetStringIndex("Rank_00") + 1), 0);
    }
    if (o->f7C) GuiTextWidget_SetText(o->f7C, D_004B9F20, 0);
    GuiAgentModify_TattooPatchesLockout(o);
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_005331D0 /* merge_units */
#undef GuiAgentModify_CheckBigPatch /* merge_units */
#undef GuiAgentModify_MakeChildrenInvisible /* merge_units */
#undef AgentRenderWrapper /* merge_units */
#undef cGameSystem_GetAgentData /* merge_units */
#undef GuiTextWidget_SetText /* merge_units */
#undef GuiAgentModify_TattooPatchesLockout /* merge_units */
static inline void merge_flush_func_00342FA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00342FA0 */

/* merge_units: begin func_00343680 */
#pragma push /* merge_units */
#pragma opt_propagation off
typedef union Key { __int128 q; char c[16]; } Key;




#if 0 /* merge_units */
extern char g_AgentPartCache[];
#endif /* merge_units */
#define g_AgentPartCache (*(char (*)[])&g_AgentPartCache) /* merge_units */



extern int FindTex__7MonsterF1(void *t, __int128 key);
extern void Monster_FindTheTexture(void *t, __int128 key, E *e, short *a, short *b, unsigned char u, signed char s);

void GuiAgentModify_CheckBigPatch(O *o, int idx)
{
    Key k;
    char *lo, *hi, *b;
    int i;
    k.q = o->p->sub.e[idx].key;
    if (FindTex__7MonsterF1(g_AgentPartCache, k.q) != -1)
        return;

    b = k.c;
    lo = b + 12;
    hi = b + 11;
    i = 0;
    do {
        if (*lo == '9') {
            (*hi)++;
            *lo = '0';
        } else {
            (*lo)++;
        }
        if (FindTex__7MonsterF1(g_AgentPartCache, k.q) != -1) {
            Sub *s = &o->p->sub;
            Monster_FindTheTexture(g_AgentPartCache, k.q, &s->e[idx], &s->a[idx], &s->b[idx], s->u, s->s);
            o->p->sub.e[idx].key = k.q;
            return;
        }
    } while (++i < 0x20);
}
/* merge_units: generate this block's code under its own pragmas */
#undef g_AgentPartCache /* merge_units */
static inline void merge_flush_func_00343680(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00343680 */

/* merge_units: begin func_003437C0 */
#pragma push /* merge_units */
#pragma opt_propagation off

#if 0 /* merge_units */
extern struct CamMgr g_AgentPartCache;
#endif /* merge_units */
#define g_AgentPartCache (*(struct CamMgr*)&g_AgentPartCache) /* merge_units */



void GuiAgentModify_CheckSmallPatch(O *o, int idx)
{
    Key k;
    char *lo, *hi, *b;
    int i;
    k.q = o->p->sub.e[idx].key;
    if (FindTex__7MonsterF1(&g_AgentPartCache, k.q) != -1)
        return;

    b = k.c;
    lo = b + 13;
    hi = b + 12;
    i = 0;
    do {
        if (*lo == '-') {
            if (*hi == '9') {
                *hi = '1';
                *lo = '0';
            } else {
                (*hi)++;
            }
        } else if (*lo == '9') {
            (*hi)++;
            *lo = '0';
        } else {
            (*lo)++;
        }
        if (FindTex__7MonsterF1(&g_AgentPartCache, k.q) != -1) {
            Sub *s = &o->p->sub;
            Monster_FindTheTexture(&g_AgentPartCache, k.q, &s->e[idx], &s->a[idx], &s->b[idx], s->u, s->s);
            o->p->sub.e[idx].key = k.q;
            return;
        }
    } while (++i < 0x20);
}
#undef g_AgentPartCache /* merge_units */
static inline void merge_flush_func_003437C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003437C0 */

/* merge_units: begin func_00343940 */
#pragma push /* merge_units */
typedef struct GmEnt { __int128 a; __int128 b; } GmEnt;
typedef struct GmMan { char pad[0x80]; GmEnt e[1]; } GmMan;
typedef struct GmModel { char pad[0x60]; GmMan man; } GmModel;
typedef struct GmSelf {
    char pad0[0x8C];
    GmModel* model;
    char pad90[0xE4 - 0x90];
    int fE4;
    int fE8;
    char padEC[0xF8 - 0xEC];
    int fF8;
    int fFC;
    char pad100[0x10D - 0x100];
    signed char f10D;
    char pad10E;
    signed char f10F;
} GmSelf;
typedef struct GmTab { unsigned char mode; signed char slot; short pos; } GmTab;
typedef struct GmTabS { signed char slot; char pad[3]; } GmTabS;
typedef struct GmTabP { short pos; short pad; } GmTabP;
#if 0 /* merge_units */
extern GmTab D_00492A00[16];
#endif /* merge_units */
#define D_00492A00 (*(GmTab (*)[16])&D_00492A00) /* merge_units */

#if 0 /* merge_units */
extern GmTabS D_00492A01[16];
#endif /* merge_units */
#define D_00492A01 (*(GmTabS (*)[16])&D_00492A01) /* merge_units */

#if 0 /* merge_units */
extern GmTabP D_00492A02[16];
#endif /* merge_units */
#define D_00492A02 (*(GmTabP (*)[16])&D_00492A02) /* merge_units */

#if 0 /* merge_units */
extern __int128 g_AgentPartCache;
#endif /* merge_units */
#define g_AgentPartCache (*(__int128*)&g_AgentPartCache) /* merge_units */

int Monster_CountPartsAndTexByName(void* s, __int128 key, __int128 sub, int* out, int mode, int a, int noSwap);
int Monster_CountTexByName(void* s, __int128 key, int* out, int mode, int a, int b);
int Monster_CountPartsByName(void* s, __int128 key, int* out, int mode, int cmp);

/* MMI masked 128-bit comparison and bitwise selection; MW cannot express these quadword operations in C. */
static inline int GmEq(__int128 b, __int128 a, __int128 m) {
    __int128 r;
    asm {
        pand b, m, b
        pand r, m, a
        pceqw r, r, b
        ppach r, r, r
    }
    return (long)r == -1;
}
static inline __int128 GmAnd(__int128 a, __int128 b) { __int128 r; asm { pand r, a, b } return r; }
static inline __int128 GmOr(__int128 a, __int128 b) { __int128 r; asm { por r, a, b } return r; }
static inline __int128 GmNot(__int128 a) { __int128 r; asm { pnor r, a, a } return r; }
static inline GmMan* GmM(GmModel* m) { return &m->man; }
static inline __int128 GmSel(__int128 a, __int128 b, __int128 m) { __int128 x = GmAnd(a, m); __int128 n = GmNot(m); __int128 y = GmAnd(b, n); asm { por y, y, x } return y; }
void GuiAgentModify_CountSelections(GmSelf* self)
{
    int out = -1;
    int mode;
    if (self->f10F >= 16) {
        self->fE8 = 0;
        return;
    }
    self->f10D = D_00492A01[self->f10F].slot;
    if (self->f10D == -1) {
        self->fE8 = 0;
        self->fE4 = 0;
        return;
    }
    mode = D_00492A00[self->f10F].mode;
    if (mode == 3) {
        self->fE4 = Monster_CountPartsAndTexByName(&g_AgentPartCache, GmM(self->model)->e[self->f10D].a, GmM(self->model)->e[self->f10D].b, &out, self->fF8, self->fFC, 3);
    }
    if (mode == 0) {
        self->fE4 = Monster_CountPartsByName(&g_AgentPartCache, self->model->man.e[self->f10D].a, &out, self->fF8, 0);
    }
    if (mode == 4) {
        self->fE4 = Monster_CountPartsByName(&g_AgentPartCache, self->model->man.e[self->f10D].a, &out, self->fF8, 1);
    }
    if (mode == 1) {
        if (GmEq(g_AgentPartCache, GmM(self->model)->e[self->f10D].a, D_0055DE00) == 0) {
            self->fE4 = Monster_CountTexByName(&g_AgentPartCache, GmSel(GmM(self->model)->e[self->f10D].a, GmM(self->model)->e[self->f10D].b, D_0055DE00), &out, self->fF8, self->fFC, 2);
        } else {
            self->fE4 = 0;
            out = 0;
        }
    }
    if (mode == 2) {
        self->fE4 = Monster_CountTexByName(&g_AgentPartCache, self->model->man.e[self->f10D].b, &out, self->fF8, self->fFC, 0);
    }
    if (mode == 5) {
        self->fE4 = Monster_CountTexByName(&g_AgentPartCache, self->model->man.e[self->f10D].b, &out, self->fF8, self->fFC, 1);
    }
    if (out != -1) {
        D_00492A02[self->f10F].pos = out;
    }
    self->fE8 = D_00492A02[self->f10F].pos;
}
#undef D_00492A00 /* merge_units */
#undef D_00492A01 /* merge_units */
#undef D_00492A02 /* merge_units */
#undef g_AgentPartCache /* merge_units */
static inline void merge_flush_func_00343940(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00343940 */

/* merge_units: begin func_00343BF0 */
#pragma push /* merge_units */
#define g_AgentPartCache (*(CamMgr*)&g_AgentPartCache) /* merge_units */
#pragma push
#pragma cplusplus on
#include "alloc_guard.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "vtable_base_dtor.h"
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
#if 0 /* merge_units */
int cMemMan_Deallocate();
#endif /* merge_units */
void cMemMan_Deallocate(int pool, void* allocation, char* file, int line); /* merge_units */


#pragma cplusplus on
struct V00343BF0 { virtual void v0(int f); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(); virtual int v21(); virtual void v22(int f); char pad4[0x2420 - 4]; short h2420; char pad2422[0x2C74 - 0x2422]; int x2C74; };
struct O00343BF0 { void* vt; char pad[0x88]; V00343BF0* p8C; V00343BF0* p90; };
extern "C" {
extern char D_004DE920[];
extern char D_004E1220[];
extern int D_00506500;
#if 0 /* merge_units */
void Monster_RestoreLockedPartsTex(void* p);
#endif /* merge_units */
namespace mu_func_00343BF0 { extern "C" void Monster_RestoreLockedPartsTex(void* p); } /* merge_units */
#define Monster_RestoreLockedPartsTex mu_func_00343BF0::Monster_RestoreLockedPartsTex /* merge_units */

void GuiEquipmentModify_EmptyQue(void* p);
void* GuiWidget_dtor(void* p, short f);
void operator_delete(void* p);



}
static inline void Del00343BF0(V00343BF0* o, int line)
{
    AllocGuard g;
    o->v0(-1);
    cMemMan_Deallocate(0, o, "GuiAgentModify.cc", line);
}
extern "C" O00343BF0* GuiAgentModify_dtor(O00343BF0* self, short del)
{
    if (self) {
        int i;
        self->vt = D_004DE920;
        Del00343BF0(self->p90, 0x176);
        self->p8C->v22(1);
        Del00343BF0(self->p8C, 0x178);
        Monster_RestoreLockedPartsTex(&g_AgentPartCache);
        cMotionManager_FlushUpdateList();
        if (self) {
            self->vt = D_004E1220;
            GuiWidget_dtor(self, 0);
        }
        if (del > 0)
            operator_delete(self);
    }
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
#undef g_AgentPartCache /* merge_units */
#undef Monster_RestoreLockedPartsTex /* merge_units */
static inline void merge_flush_func_00343BF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00343BF0 */

/* merge_units: begin cCAMERA_GOBJ_dtor_5 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Derived destructor: restore vtable, run cGOBJ base destructor, optionally delete. */
DEFINE_VTABLE_BASE_DTOR(cCAMERA_GOBJ_dtor_5, D_004DA470, cGOBJ_dtor)
static inline void merge_flush_cCAMERA_GOBJ_dtor_5(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cCAMERA_GOBJ_dtor_5 */

/* merge_units: begin func_00343E10 */
#pragma push /* merge_units */
#define g_AgentPartCache (*(CamMgr*)&g_AgentPartCache) /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop

#pragma cplusplus on
#pragma inline_depth(10)
#pragma opt_loop_invariants on
#pragma opt_propagation off
#pragma opt_dead_assignments off
#pragma opt_common_subs on

/* Empty 'asm { .set reorder }' blocks below are scheduling barriers only (emit no instructions). */

struct V4_E10 { float x, y, z, w; };
struct M4_E10 { float m[4][4]; } __attribute__((aligned(16)));
struct M4Q_E10 { __int128 r[4]; };
static inline void M4Cp_E10(M4Q_E10* d0, const M4Q_E10* s0) { M4Q_E10* d = d0; __int128 qa, qb; const M4Q_E10* s = s0; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
struct V4C_E10 { float x, y, z, w; V4C_E10(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; } V4C_E10(float a, float b, float c) { x = a; y = b; z = c; } } __attribute__((aligned(16)));
static inline void* QAsg0_E10(void* d0, const void* s0) { void* d = d0; __int128 q = 0; const void* s = s0; q = *(const __int128*)s; *(__int128*)d = q; return d; }
struct Ent_E10 { __int128 a; __int128 b; };
struct Name_E10 { char s[16]; };
struct Sph_E10 { char pad[0x20]; };
struct SVec_E10 { char pad[0x10]; };
struct Word_E10 { int w; };
struct H_E10 { char pad[0xC]; int serial; };
struct Aw_E10 { char pad[0xC]; unsigned char bC; char padD[3]; };

class Xf_E10 {
public:
    VPAD2(a) virtual void SetMtx(M4_E10* m);
};

struct Man_E10 {
    char pad0[0x40];
    char app[0x30];
    char name[0x10];
    Ent_E10 e[(0x23C0 - 0x80) / 0x20];
    unsigned short cnt;
    char pad23C2[0x23F0 - 0x23C2];
    float f23F0;
    float f23F4;
    char pad23F8[0x2BD0 - 0x23F8];
    int f2BD0;
    char pad2BD4[0x2C04 - 0x2BD4];
    void* f2C04;
    char pad2C08[0x2C0D - 0x2C08];
    signed char b2C0D;
    char pad2C0E[0x2C11 - 0x2C0E];
    unsigned char b2C11;
    char pad2C12[0x2D70 - 0x2C12];
    H_E10* f2D70;
    int f2D74;
    char pad2D78[8];
    V4_E10 pos;
    char pad2D90[4];
    short s2D94;
    char pad2D96[0xA];
    unsigned char b2DA0;
};

class Model_E10 {
public:
    VPAD8(a) VPAD4(b) VPAD2(c) virtual void SetMtx(M4_E10* m);
    VPAD4(d) VPAD2(e) virtual void Init(int a);
    char pad4[0x4C];
    Xf_E10* xf;
    char pad54[0xC];
    Man_E10 man;
};

struct Self_E10 {
    void* vt;
    char pad4[0x10];
    unsigned short flags;
    char pad16[0x48 - 0x16];
    int f48;
    char pad4C[0x7C - 0x4C];
    int f7C;
    char pad80[0x8C - 0x80];
    Model_E10* model;
    void* f90;
    char pad94[0xA0 - 0x94];
    Name_E10 name;
    int fB0;
    float fB4[7];
    V4_E10 fD0;
    int fE0;
    char padE4[0xEC - 0xE4];
    int fEC;
    int fF0;
    int fF4;
    int fF8;
    int fFC;
    int f100;
    int f104;
    int f108;
    signed char f10C;
    signed char f10D;
    unsigned char f10E;
    signed char f10F;
    unsigned char f110;
};

struct Tab_E10 { unsigned char mode; signed char slot; short pos; };
struct TabS_E10 { signed char slot; char pad[3]; };
struct TabP_E10 { short pos; short pad; };
struct Blk_E10 { char d[0x440]; };
struct GDef_E10 { Name_E10 name; int i; float f[7]; };

extern "C" {
extern char D_004DA470[];
#if 0 /* merge_units */
extern int D_004FFC04;
#endif /* merge_units */
#define D_004FFC04 (*(int*)&D_004FFC04) /* merge_units */

extern char D_004BA0A0[];
extern char D_004BA0B8[];
extern char D_004BA0C8[];
extern char g_IdentityMatrix[];
#if 0 /* merge_units */
extern Blk_E10 D_0055D510[];
#endif /* merge_units */
#define D_0055D510 (*(Blk_E10 (*)[])&D_0055D510) /* merge_units */

extern void* D_004F77A0;
extern char D_00492900[2][16][8];
#if 0 /* merge_units */
extern Tab_E10 D_00492A00[16];
#endif /* merge_units */
#define D_00492A00 (*(Tab_E10 (*)[16])&D_00492A00) /* merge_units */



#if 0 /* merge_units */
extern TabS_E10 D_00492A01[16];
#endif /* merge_units */
#define D_00492A01 (*(TabS_E10 (*)[16])&D_00492A01) /* merge_units */



#if 0 /* merge_units */
extern TabP_E10 D_00492A02[16];
#endif /* merge_units */
#define D_00492A02 (*(TabP_E10 (*)[16])&D_00492A02) /* merge_units */



extern GDef_E10 D_0056F9B0;
void GuiWidget_ctor(Self_E10* self);
void FrontEnd_GetCharacterData(int a);
#if 0 /* merge_units */
void* cMemMan_Allocate(int pool, int size, char* file, int line);
#endif /* merge_units */
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line); /* merge_units */
namespace mu_func_00343E10 { extern "C" void* cMemMan_Allocate(int pool, int size, char* file, int line); } /* merge_units */
#define cMemMan_Allocate mu_func_00343E10::cMemMan_Allocate /* merge_units */

void cGOBJ_ctor(void* p, int* a, int b, int* c);
void cGOBJ_CreateXform(void* p, void* t, int a);
Model_E10* cSKM_GOBJ_ctor_cObjectIdR(void* p, int* idx);
float SIN(float a);
float COS(float a);
#if 0 /* merge_units */
void cMatrix_Set_ColumnMajorForm(M4_E10* m, float a, float b, float c, float d, float e, float f, float g, float h, float i);
#endif /* merge_units */
namespace mu_func_00343E10 { extern "C" void cMatrix_Set_ColumnMajorForm(M4_E10* m, float a, float b, float c, float d, float e, float f, float g, float h, float i); } /* merge_units */
#define cMatrix_Set_ColumnMajorForm mu_func_00343E10::cMatrix_Set_ColumnMajorForm /* merge_units */

unsigned short SKL_CountAttribs(void* app);
unsigned short SKL_AddBlankParts(void* app, unsigned short n);
#if 0 /* merge_units */
void cMan_SortParts(Man_E10* m);
#endif /* merge_units */
namespace mu_func_00343E10 { extern "C" void cMan_SortParts(Man_E10* m); } /* merge_units */
#define cMan_SortParts mu_func_00343E10::cMan_SortParts /* merge_units */

int SKL_FindSex(void* app);
int SKL_FindRace(void* app);
void cSKM_GOBJ_ResetSkeleton(Model_E10* m, char* name);
void cArrayCapacity_ctor(Word_E10* w, int n);
void cArray_cSkeletonBBoxContributionPtr_ctor(SVec_E10* v, Word_E10* w, unsigned char f);
V4_E10* cVector_ctor_float_float_float_float(V4_E10* v, float x, float y, float z, float w);
void cSkeletonBBoxContribution_ctor(Sph_E10* s, int bone, float r, V4_E10* off);
void cArray_cSkeletonBBoxContributionPtr_PushBackActual(SVec_E10* v, Sph_E10** p);
void* cSkeletonBBoxContribution_dtor(void* s, short f);
void* cSKM_GOBJ_GetSkeleton_void_2(Model_E10* m);
void cSkeleton_ResetBBoxContributors(void* n, SVec_E10* v);
void* cArray_cSkeletonBBoxContributionPtr_dtor(void* v, short f);
void cSkaParams_HandleNewAnimationSet(void* a, void* b);
void cSkaSystem_SetInitialAnimation(void* a);
void cMan_SetGunOffsets(Man_E10* m);
void cMan_GetTextureIDs(Man_E10* m);
void cMan_BuildMan(Man_E10* m, int flag);
void cMan_SetBoneSet(Man_E10* m, int a);
int FindPartNumber__7MonsterF1(void* db, __int128 key);
int FindTextureNumber__7MonsterF1(void* db, __int128 key);
#if 0 /* merge_units */
void GuiAgentModify_CountSelections(Self_E10* self);
#endif /* merge_units */
namespace mu_func_00343E10 { extern "C" void GuiAgentModify_CountSelections(Self_E10* self); } /* merge_units */
#define GuiAgentModify_CountSelections mu_func_00343E10::GuiAgentModify_CountSelections /* merge_units */



void std_vector_charPtr_ctor_void_2(Aw_E10* a);
void* cGameSystem_GetAgentData(void* p, int n);

void cAgentData_GetLockedParts_cArrayP(void* ag, Aw_E10* a);
void Monster_HideLockedPartsTex(void* db, Aw_E10* a);
void* std_vector_charPtr_dtor_void_2(void* a, short flags);
void* GuiAgentModify_ctor(void* widget);
}

static inline void QCopy_E10(void* d0, void* s0, int n0) { int n = n0; void* d = d0; void* s = s0;
    asm {
        .set noreorder
    loop:
        lq $v0, 0(s)
        addiu d, d, 0x10
        addi n, n, -1
        addiu s, s, 0x10
        bgtz n, loop
        sq $v0, -0x10(d)
        .set reorder
    }
}
static inline long KeyR_E10(__int128 m, __int128 a, __int128 b) {
    __int128 r, o;
    asm {
        pand r, m, a
        pand b, m, b
        pceqw r, r, b
        ppach o, r, r
    }
    return (long)o;
}
static inline void* Alloc_E10(int n, int line) { AllocGuard g; return cMemMan_Allocate(0, n, D_004BA0A0, line); }
static inline int Eq5_E10(const char* a, const char* b) {
    int k;
    for (k = 0; k < 5; k++) {
        if (*++a != *++b) return 0;
    }
    return 1;
}

static inline Man_E10* MANP_E10(Model_E10* m) { return &m->man; }
static inline char* APP_E10(Man_E10* m) { return m->app; }
static inline char* NAME_E10(Man_E10* m) { return m->name; }
static inline V4_E10* Splat_E10(V4_E10* t, float) { float z = 0.0f; return cVector_ctor_float_float_float_float(t, z, z, z, z); }
static inline void Spheres_E10(Model_E10* md)
{
            Word_E10 w;
            {
                SVec_E10 vec;
                Sph_E10 arr[12];
                V4_E10 t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
                int k;
                cArrayCapacity_ctor(&w, 0x15);
                cArray_cSkeletonBBoxContributionPtr_ctor(&vec, &w, 1);
                cSkeletonBBoxContribution_ctor(&arr[0], 0, 0.75f, Splat_E10(&t0, 0.0f));
                cSkeletonBBoxContribution_ctor(&arr[1], 4, 0.41666666f, Splat_E10(&t1, 0.0f));
                cSkeletonBBoxContribution_ctor(&arr[2], 6, 0.41666666f, Splat_E10(&t2, 0.0f));
                cSkeletonBBoxContribution_ctor(&arr[3], 0xC, 0.75f, Splat_E10(&t3, 0.0f));
                cSkeletonBBoxContribution_ctor(&arr[4], 0x10, 0.75f, Splat_E10(&t4, 0.0f));
                cSkeletonBBoxContribution_ctor(&arr[5], 0xE, 1.0f, Splat_E10(&t5, 0.0f));
                cSkeletonBBoxContribution_ctor(&arr[6], 0xD, 0.33333334f, Splat_E10(&t6, 0.0f));
                cSkeletonBBoxContribution_ctor(&arr[7], 0xF, 0.33333334f, Splat_E10(&t7, 0.0f));
                cSkeletonBBoxContribution_ctor(&arr[8], 0x11, 0.33333334f, Splat_E10(&t8, 0.0f));
                cSkeletonBBoxContribution_ctor(&arr[9], 0x12, 0.33333334f, Splat_E10(&t9, 0.0f));
                cSkeletonBBoxContribution_ctor(&arr[10], 0x13, 0.6666667f, Splat_E10(&t10, 0.0f));
                cSkeletonBBoxContribution_ctor(&arr[11], 0x14, 0.6666667f, Splat_E10(&t11, 0.0f));
                for (k = 0; k < 12; k++) {
                    Sph_E10* sp; Sph_E10** pp = &sp; sp = &arr[k]; cArray_cSkeletonBBoxContributionPtr_PushBackActual(&vec, pp);
                }
                cSkeletonBBoxContribution_dtor(&arr[11], -1);
                cSkeletonBBoxContribution_dtor(&arr[10], -1);
                cSkeletonBBoxContribution_dtor(&arr[9], -1);
                cSkeletonBBoxContribution_dtor(&arr[8], -1);
                cSkeletonBBoxContribution_dtor(&arr[7], -1);
                cSkeletonBBoxContribution_dtor(&arr[6], -1);
                cSkeletonBBoxContribution_dtor(&arr[5], -1);
                cSkeletonBBoxContribution_dtor(&arr[4], -1);
                cSkeletonBBoxContribution_dtor(&arr[3], -1);
                cSkeletonBBoxContribution_dtor(&arr[2], -1);
                cSkeletonBBoxContribution_dtor(&arr[1], -1);
                cSkeletonBBoxContribution_dtor(&arr[0], -1);
                cSkeleton_ResetBBoxContributors(cSKM_GOBJ_GetSkeleton_void_2(md), &vec);
                cArray_cSkeletonBBoxContributionPtr_dtor(&vec, -1);
            }
}
static inline void QAsgB_E10(void* d0, const void* s0) { void* d = d0; const void* s = s0; __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s) : "memory"); __asm__ volatile("sq %0, 0x0(%1)" : : "r"(t), "r"(d) : "memory"); }
static inline char* Buf_E10(Model_E10* m) { return (char*)m + 0x2E50; }
static inline void SetF_E10(Model_E10* md, float v) { md->man.f23F0 = v; }
static inline int& Neg1_E10(int& d) { d = -1; return d; }
static inline int& Ser_E10(H_E10* o, int& d) { return *(o ? &o->serial : &Neg1_E10(d)); }
static inline void SetS_E10(Model_E10* md, short v) { md->man.s2D94 = v; }
static inline void SetB_E10(Model_E10* md, unsigned char v) { md->man.b2C11 = v; }
static inline void G_E10(void* p, int a, int n, int b) { int* pa = &a; cGOBJ_ctor(p, pa, n, &b); }
static inline void Tail_E10(Self_E10* self, V4_E10& v)
{
    int d;
            {
                Spheres_E10(self->model);
            }
            {
                void** an;
                void* a = D_004F77A0;
                an = (void**)((char*)self->model + 0x2EC0);
                cSkaParams_HandleNewAnimationSet(an + 4, a);
                *an = a;
                cSkaSystem_SetInitialAnimation(an);
            }
            {
                SetF_E10(self->model, 1.0f);
                self->model->man.f23F4 = 0.0f;
                cMan_SetGunOffsets(&self->model->man);
            }
            {
                Man_E10* m;
                v.x = 0.0f; v.y = 30.0f; v.z = 0.0f; v.w = 1.0f;
                { Model_E10* md = self->model; md->man.f2D70 = 0; m = &md->man; }
                m->f2D74 = Ser_E10(0, d);
                { QAsgB_E10(&m->pos, &v); m->pos.w = 1.0f; }
            }
            { Man_E10* mm = &self->model->man; mm->b2DA0 = 1; }
            cMan_GetTextureIDs(&self->model->man);
            {
                int c;
                Model_E10* m;
                c = 1; m = self->model; m->man.f2BD0 = c;
                cMan_BuildMan(&self->model->man, 1);
            }
            cMan_SetBoneSet(&self->model->man, -1);
            {
                SetS_E10(self->model, 0);
                SetB_E10(self->model, 1);
            }
}
extern "C" void* GuiAgentModify_ctor(void* widget)
{
    Self_E10* p0 = (Self_E10*)widget;
    Self_E10* self = p0;
    M4_E10 mtx;
    Aw_E10 a;
    GuiWidget_ctor(p0);
    self->vt = D_004E1220;
    self->f48 = -2;
    self->vt = D_004DE920;
    self->flags |= 0x20;
    self->fEC = -1;
    self->fF0 = 0;
    self->f7C = 0;
    FrontEnd_GetCharacterData(D_004FFC04);
    {
        void* p;
        p = Alloc_E10(0x68, 0x11C);
        if (p) {
            G_E10(p, 0, 9, 0);
            *(char**)p = D_004DA470;
            ((int*)p)[0x60 / 4] = 0;
            ((int*)p)[0x64 / 4] = 0;
            cGOBJ_CreateXform(p, g_IdentityMatrix, 0);
            ((int*)p)[0x30 / 4] = 0;
        }
        self->f90 = p;
    }
    {
        Model_E10* p;
        p = (Model_E10*)Alloc_E10(0x3030, 0x11D);
        if (p) {
            int x[1]; x[0] = 0;
            p = cSKM_GOBJ_ctor_cObjectIdR(p, x);
        }
        self->model = p;
    }
    {
        {
            M4_E10 t;
            float one = 1.0f; float tz = -3.25f;
            t.m[0][0] = one; t.m[0][1] = 0.0f; t.m[0][2] = 0.0f; t.m[0][3] = 0.0f;
            t.m[1][0] = 0.0f; t.m[1][1] = one; t.m[1][2] = 0.0f; t.m[1][3] = 0.0f;
            t.m[2][0] = 0.0f; t.m[2][1] = 0.0f; t.m[2][2] = one; t.m[2][3] = 0.0f;
            t.m[3][0] = 0.0f; t.m[3][1] = 0.0f; t.m[3][2] = tz; t.m[3][3] = one;
            M4Cp_E10((M4Q_E10*)&mtx, (M4Q_E10*)&t);
        }
        float pb = 3.1415927f;
        {
            V4C_E10 r(0.0f, 0.0f, pb);
            QAsg0_E10(&self->fD0, &r);
        }
        self->fF4 = 0;
        self->f108 = 0;
        self->f10D = 0;
        self->f10E = 0;
        self->f10F = 0x10;
        self->f110 = 0;
        {
            MANP_E10(self->model)->f2C04 = Buf_E10(self->model);
            self->model->SetMtx(&mtx);
        }
        {
            Xf_E10* xf = self->model->xf;
            M4_E10 rot;
            float s = SIN(0.0f);
            float c = COS(0.0f);
            { M4_E10* pr = &rot; float z = 0.0f; cMatrix_Set_ColumnMajorForm(pr, c, -s, z, s, c, z, z, z, 1.0f); }
            { M4_E10* pr = &rot; xf->SetMtx(pr); }
        }
        if (D_00493A60 == -1) D_00493A60 = 0;
        { int n = 0x44; int j = D_00493A60; Model_E10* m = self->model; Man_E10* mn = MANP_E10(m); QCopy_E10(APP_E10(mn), &D_0055D510[j], n); }
        {
            Man_E10* m = &self->model->man;
            m->cnt = SKL_CountAttribs(m->app);
        }
        {
            Man_E10* m = &self->model->man;
            m->cnt = SKL_AddBlankParts(m->app, m->cnt);
        }
        cMan_SortParts(&self->model->man);
        self->fF8 = SKL_FindSex(APP_E10(&self->model->man));
        self->fFC = (signed char)SKL_FindRace(APP_E10(&self->model->man));
        { Model_E10* m = self->model; m->man.b2C0D = self->fFC; }
        {
            char* nm; if (self->fF8 == 0) nm = D_004BA0B8; else { nm = D_004BA0C8; asm { .set reorder } }
            cSKM_GOBJ_ResetSkeleton(self->model, nm);
            Libc_Strcpy(NAME_E10(&self->model->man), nm);
        }
        self->model->Init(1);
        { V4_E10 v; Tail_E10(self, v); }
    }
    {
        int n;
        int j;
        const char* str;
        int k;
        for (j = 0; j < 16; j++) {
            n = self->fF8;
            str = D_00492900[n][j];
            for (k = 0; k <= MANP_E10(self->model)->cnt; k++) {
                if (Eq5_E10(str, (char*)&MANP_E10(self->model)->e[k].a)) {
                    D_00492A01[j].slot = k;
                    break;
                }
                if (Eq5_E10(str, (char*)&MANP_E10(self->model)->e[k].b)) {
                    D_00492A01[j].slot = k;
                    break;
                }
            }
            D_00492A02[j].pos = 0;
        }
    }
    {
        __int128 mask;
        { long v = 0xFFFFFFFF00; asm { pcpyld mask, $zero, v } }
        union { __int128 q; char s[16]; } key;
        Libc_Strcpy(key.s, D_004B9F80);
        {
            int k;
            for (k = 0; k < self->model->man.cnt; k++) {
                if (KeyR_E10(mask, key.q, MANP_E10(self->model)->e[k].a) == -1) {
                    self->f10C = k;
                    break;
                }
            }
        }
    }
    self->f10D = D_00492A01[self->f10F].slot;
    self->f10E = D_00492A00[self->f10F].mode;
    self->f100 = FindPartNumber__7MonsterF1(&g_AgentPartCache, MANP_E10(self->model)->e[self->f10D].a);
    self->f104 = FindTextureNumber__7MonsterF1(&g_AgentPartCache, MANP_E10(self->model)->e[self->f10D].b);
    GuiAgentModify_CountSelections(self);
    self->fE0 = 0;
    self->name = D_0056F9B0.name;
    self->fB0 = D_0056F9B0.i;
    self->fB4[0] = D_0056F9B0.f[0];
    self->fB4[1] = D_0056F9B0.f[1];
    self->fB4[2] = D_0056F9B0.f[2];
    self->fB4[3] = D_0056F9B0.f[3];
    self->fB4[4] = D_0056F9B0.f[4];
    self->fB4[5] = D_0056F9B0.f[5];
    self->fB4[6] = D_0056F9B0.f[6];
    {
        Aw_E10* pa = &a;
        std_vector_charPtr_ctor_void_2(pa);
        pa->bC = 1;
        cAgentData_GetLockedParts_cArrayP(cGameSystem_GetAgentData(g_Game, -1), pa);
        Monster_HideLockedPartsTex(&g_AgentPartCache, pa);
        std_vector_charPtr_dtor_void_2(pa, -1);
    }
    return self;
}
#undef g_AgentPartCache /* merge_units */
#undef D_004FFC04 /* merge_units */
#undef D_0055D510 /* merge_units */
#undef D_00492A00 /* merge_units */
#undef D_00492A01 /* merge_units */
#undef D_00492A02 /* merge_units */
#undef cMemMan_Allocate /* merge_units */
#undef cMatrix_Set_ColumnMajorForm /* merge_units */
#undef cMan_SortParts /* merge_units */
#undef GuiAgentModify_CountSelections /* merge_units */
static inline void merge_flush_func_00343E10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00343E10 */

/* merge_units: begin cArray_charPtr_dtor_void_5 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(cArray_charPtr_dtor_void_5, std_vector_imp_charPtr_1_dtor_void_2)
static inline void merge_flush_cArray_charPtr_dtor_void_5(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cArray_charPtr_dtor_void_5 */

/* merge_units: begin std_vector_imp_charPtr_1_dtor_void_344AA0 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "buf_holder_dtor.h"

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR_SHALLOW(std_vector_imp_charPtr_1_dtor_void_344AA0)
static inline void merge_flush_std_vector_imp_charPtr_1_dtor_void_344AA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_imp_charPtr_1_dtor_void_344AA0 */

/* merge_units: begin GuiSaveAgentWidget_dtor_3 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Derived destructor: restore vtable, run base destructor, optionally delete. */
DEFINE_VTABLE_BASE_DTOR(GuiSaveAgentWidget_dtor_3, D_004E1220, GuiWidget_dtor)
static inline void merge_flush_GuiSaveAgentWidget_dtor_3(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiSaveAgentWidget_dtor_3 */

/* merge_units: begin std_vector_charPtr_dtor_void_4 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR(std_vector_charPtr_dtor_void_4)
static inline void merge_flush_std_vector_charPtr_dtor_void_4(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_charPtr_dtor_void_4 */

/* merge_units: begin std_vector_charPtr_ctor_void_4 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


Rel* std_vector_charPtr_ctor_void_4(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
static inline void merge_flush_std_vector_charPtr_ctor_void_4(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_charPtr_ctor_void_4 */

/* merge_units: begin cArray_cSkeletonBBoxContributionPtr_dtor_4 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(cArray_cSkeletonBBoxContributionPtr_dtor_4, std_vector_imp_cSkeletonBBoxContributionPtr_1_dtor)
static inline void merge_flush_cArray_cSkeletonBBoxContributionPtr_dtor_4(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cArray_cSkeletonBBoxContributionPtr_dtor_4 */

/* merge_units: begin std_vector_imp_cSkeletonBBoxContributionPtr_1_dtor_344D60 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR_SHALLOW(std_vector_imp_cSkeletonBBoxContributionPtr_1_dtor_344D60)
static inline void merge_flush_std_vector_imp_cSkeletonBBoxContributionPtr_1_dtor_344D60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_imp_cSkeletonBBoxContributionPtr_1_dtor_344D60 */

/* merge_units: begin PtrVector_End_344E50 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Pointer-vector helpers (end(), begin(), push_back).
 */

#include "loose03_types.h"

extern int std_vector_pod_int_insert(PtrVec* v, int* pos, int count, int* value);

/* end() */
int* PtrVector_End_344E50(PtrVec* v) {
    return v->data + v->count;
}

void PtrVector_Pointer2Iterator_344E70(Iter* out, void* self, Iter* src) {
    out->p = src->p;
}

/* begin() */
int* PtrVector_Begin_344E80(PtrVec* v) {
    return v->data;
}

int** PtrVector_Data_344E90(PtrVec* v) {
    return &v->data;
}

/* push_back */
int PtrVector_PushBack_344EA0(PtrVec* v, int* value) {
    return std_vector_pod_int_insert(v, v->data + v->count, 1, value);
}
static inline void merge_flush_PtrVector_End_344E50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end PtrVector_End_344E50 */

/* merge_units: begin cArray_cSkeletonBBoxContributionPtr_ctor_3 */
#pragma push /* merge_units */
typedef struct Obj0C { char pad[0xC]; unsigned char flag; } Obj0C;
extern void std_vector_imp_cSkeletonBBoxContributionPtr_1_ctor(Obj0C* self, int* src, unsigned char flag);
extern void std_vector_pod_int_reserve(Obj0C* self, int value);

/* Initializes self from src, sets the value *src and stores flag at +0xC; returns self. */
Obj0C* cArray_cSkeletonBBoxContributionPtr_ctor_3(Obj0C* self, int* src, unsigned char flag)
{
    std_vector_imp_cSkeletonBBoxContributionPtr_1_ctor(self, src, flag);
    std_vector_pod_int_reserve(self, *src);
    self->flag = flag;
    return self;
}
static inline void merge_flush_cArray_cSkeletonBBoxContributionPtr_ctor_3(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cArray_cSkeletonBBoxContributionPtr_ctor_3 */

/* merge_units: begin std_vector_cSkeletonBBoxContributionPtr_dtor_344F10 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR(std_vector_cSkeletonBBoxContributionPtr_dtor_344F10)
static inline void merge_flush_std_vector_cSkeletonBBoxContributionPtr_dtor_344F10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_cSkeletonBBoxContributionPtr_dtor_344F10 */

/* merge_units: begin std_vector_imp_cSkeletonBBoxContributionPtr_1_ctor_3 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern int D_005331D0;
#endif /* merge_units */
#define D_005331D0 (*(int*)&D_005331D0) /* merge_units */

#if 0 /* merge_units */
extern int GuiAgentModify_ManRender(int);
#endif /* merge_units */


Rel* std_vector_imp_cSkeletonBBoxContributionPtr_1_ctor_3(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}

int AgentRenderWrapper(void) { extern int GuiAgentModify_ManRender(int); /* merge_units */
    return GuiAgentModify_ManRender(D_005331D0);
}
#undef D_005331D0 /* merge_units */
static inline void merge_flush_std_vector_imp_cSkeletonBBoxContributionPtr_1_ctor_3(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_imp_cSkeletonBBoxContributionPtr_1_ctor_3 */

/* merge_units: begin func_00345030 */
#pragma push /* merge_units */
int AgentPartCompare(char* a, char* b) {
    int i;
    for (i = 0; i < 5; i++) {
        a++; b++;
        if (*a != *b) return 0;
    }
    return 1;
}
static inline void merge_flush_func_00345030(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00345030 */

/* merge_units: begin cCAMERA_GOBJ_Init_5 */
#pragma push /* merge_units */
void cCAMERA_GOBJ_Init_5(void) {
}

void GuiNetMessages_ProcessNetworkMessages(void) {
}
static inline void merge_flush_cCAMERA_GOBJ_Init_5(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cCAMERA_GOBJ_Init_5 */

/* merge_units: begin cCAMERA_GOBJ_NextFrame_5 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "v4_asm_copy.h"
struct V345090 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(); };
union Q345090 { __int128 q; struct { float x, y, z, w; } f; };
struct Sub345090 { char pad[0x10]; Q345090 pos; };
struct T345090 { V345090 v; char pad4[0xC]; Sub345090 sub; char pad40[0x20]; unsigned char b50; };
struct A345090 { char pad[0x50]; T345090* t; char pad54[0x10]; float heading; };
extern "C" {
float Libc_Atan2f(float y, float x);
void cGOBJ_NextFrame(A345090* a, float dt);
}
extern "C" void cCAMERA_GOBJ_NextFrame_5(A345090* a, float dt)
{
    T345090* t = a->t;
    Q345090 p;
    if (t->b50)
        t->v.v20();
    Sub345090* s = (Sub345090*)((char*)t + 0x10);
    V4Copy(&p, &s->pos);
    a->heading = Libc_Atan2f(p.f.x, *(volatile float*)&p.f.y);
    cGOBJ_NextFrame(a, dt);
}
static inline void merge_flush_cCAMERA_GOBJ_NextFrame_5(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cCAMERA_GOBJ_NextFrame_5 */

/* merge_units: begin func_00345110 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "ptrvec_insert.h"

extern "C" { char D_004BA0E0[] = "vector::insert length error\n"; }
DEFINE_PTRVEC_INSERT(Vector_Insert_345110, 0x1800000, 0xC00000, D_004BA0E0, D_0049AE50, 0x5C, D_0049AF00, 0x64)
static inline void merge_flush_func_00345110(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00345110 */

/* merge_units: begin func_003455E0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "ptrvec_reserve.h"

extern "C" { char D_004BA100[] = "vector::reserve length error\n"; }
DEFINE_PTRVEC_RESERVE(Vector_Reserve_3455E0, 0x1800000, D_004BA100, D_0049AE50, 0x5C, D_0049AF00, 0x64)
static inline void merge_flush_func_003455E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003455E0 */

/* merge_units: begin func_00345830 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_resize.h"

/* Resize a vector of 60-byte elements. */
DEFINE_RESIZE_ELEMENT(Elem60, 60)
#pragma opt_common_subs off
DEFINE_VECTOR_RESIZE(ChannelVector_Resize_345830, Elem60, std_vector_imp_cSkaSliderValue_insert, std_vector_imp_cSkaSliderValue_erase)
#pragma opt_common_subs reset
static inline void merge_flush_func_00345830(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00345830 */

/* merge_units: begin std_vector_imp_cSkaSwitchValue_resize_4 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Resize a vector of 8-byte elements. */
DEFINE_RESIZE_ELEMENT(Elem8, 8)
#pragma opt_common_subs off
DEFINE_VECTOR_RESIZE(std_vector_imp_cSkaSwitchValue_resize_4, Elem8, std_vector_imp_cSkaSwitchValue_insert, std_vector_imp_cSkaSwitchValue_erase)
#pragma opt_common_subs reset
static inline void merge_flush_std_vector_imp_cSkaSwitchValue_resize_4(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_imp_cSkaSwitchValue_resize_4 */

/* merge_units: begin std_vector_deleter_tQuip_dtor_2 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_destroy_dtor.h"

/* Destroy a vector: destroy elements, free the buffer, optionally delete. */
DEFINE_VECTOR_DESTROY_DTOR_FILE(std_vector_deleter_tQuip_dtor_2, std_vector_deleter_tAchievementInfo_clear, D_004AA5B8)
static inline void merge_flush_std_vector_deleter_tQuip_dtor_2(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_tQuip_dtor_2 */

/* merge_units: begin GuiNetMessages_345A20 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_erase_destroy.h"

/* Erase a range from a vector of 60-byte elements. */
struct Elem60Erase { int words[15]; };
struct Elem60EraseVector { int capacity; int count; Elem60Erase* data; };
DEFINE_VECTOR_ERASE_DESTROY(std_vector_imp_cSkaSliderValue_erase_4, Elem60Erase, std_msl_copy_cSkaSliderValue_copy, cSkaSliderValue_dtor)
static inline void merge_flush_GuiNetMessages_345A20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiNetMessages_345A20 */

/* merge_units: begin std_msl_copy_cSkaSliderValue_copy_4 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "range_copy_assign.h"

/* Copy a range of 60-byte elements by assignment. */

DEFINE_RANGE_COPY_ASSIGN(std_msl_copy_cSkaSliderValue_copy_4, Elem60Erase, cSplinedMotion_Scalar0To1_opAssign)
static inline void merge_flush_std_msl_copy_cSkaSliderValue_copy_4(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_msl_copy_cSkaSliderValue_copy_4 */

/* merge_units: begin cSplinedMotion_Scalar0To1_opAssign_4 */
#pragma push /* merge_units */
typedef struct Shape345 {
    int unk00;
    float a, b, c, d, e;   /* 0x04 - 0x14 */
    char part18[0x18];     /* 0x18 */
    char part30[8];        /* 0x30 */
    unsigned char flag;    /* 0x38 */
} Shape345;

extern void cHermiteSplineWithScaledDuration_float_opAssign(void* dst, void* src);
extern float cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_GetTimeLeft(void* src);
extern void cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset(void* dst, void* ref, float value);

/* Copy-assigns a shape; returns dst. */
Shape345* cSplinedMotion_Scalar0To1_opAssign_4(Shape345* dst, Shape345* src) {
    dst->a = src->a;
    dst->b = src->b;
    dst->c = src->c;
    dst->d = src->d;
    dst->e = src->e;
    cHermiteSplineWithScaledDuration_float_opAssign(dst->part18, src->part18);
    cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset(dst->part30, dst->part18, cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_GetTimeLeft(src->part30));
    dst->flag = src->flag;
    return dst;
}
static inline void merge_flush_cSplinedMotion_Scalar0To1_opAssign_4(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cSplinedMotion_Scalar0To1_opAssign_4 */

/* merge_units: begin cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset_4 */
#pragma push /* merge_units */
typedef struct A1_T { char pad[0x10]; float f10; } A1_T;
typedef struct A1_S { A1_T* p; float f4; } A1_S;
void cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset_4(A1_S* o, A1_T* p, float x) {
    o->p = p;
    if (x < 0.0f) x = p->f10;
    o->f4 = x;
}
static inline void merge_flush_cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset_4(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset_4 */

/* merge_units: begin cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_GetTimeLeft_5 */
#pragma push /* merge_units */
float cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_GetTimeLeft_5(Float6* self) {
    return self->v[1];
}

/* Float6 copy. */
Float6* cHermiteSplineWithScaledDuration_float_opAssign_4(Float6* dst, Float6* src) {
    dst->v[0] = src->v[0];
    dst->v[1] = src->v[1];
    dst->v[2] = src->v[2];
    dst->v[3] = src->v[3];
    dst->v[4] = src->v[4];
    dst->v[5] = src->v[5];
    return dst;
}
static inline void merge_flush_cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_GetTimeLeft_5(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_GetTimeLeft_5 */

/* merge_units: begin func_00345CC0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_insert_fill_obj.h"

DEFINE_VECTOR_INSERT_FILL_OBJ(Vector_Insert_345CC0, 0x3C, 0x199999, 0xCCCCC, D_004BA0E0, D_0049ECF8, 0x5C, opNew_uint_voidP, cSkaSliderValue_ctor_cSkaSliderValueR, std_copy_backward_cSkaSliderValue_copy_backward, std_fill_n_cSkaSliderValue_int_fill_n, std_swap_vectordeleterR_vectordeleterR_9, std_vector_deleter_cSkaSliderValue_dtor)
static inline void merge_flush_func_00345CC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00345CC0 */

/* merge_units: begin std_swap_vectordeleterR_vectordeleterR_59 */
#pragma push /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_59(PtrVec* a, PtrVec* b) {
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
static inline void merge_flush_std_swap_vectordeleterR_vectordeleterR_59(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_swap_vectordeleterR_vectordeleterR_59 */

/* merge_units: begin std_fill_n_cSkaSliderValue_int_fill_n_4 */
#pragma push /* merge_units */
typedef struct G3E_00346180 { char pad[0x3C]; } G3E_00346180;
struct Elem60Erase;
#if 0 /* merge_units */
extern struct Elem60Erase* cSplinedMotion_Scalar0To1_opAssign(struct Elem60Erase* p, const struct Elem60Erase* x);
#endif /* merge_units */


void std_fill_n_cSkaSliderValue_int_fill_n_4(G3E_00346180* p, int n, int x) { extern struct Elem60Erase* cSplinedMotion_Scalar0To1_opAssign(struct Elem60Erase* p, const struct Elem60Erase* x); /* merge_units */
    for (; n != 0; n--) {
        cSplinedMotion_Scalar0To1_opAssign((struct Elem60Erase*)p, (const struct Elem60Erase*)x);
        p++;
    }
}
static inline void merge_flush_std_fill_n_cSkaSliderValue_int_fill_n_4(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_fill_n_cSkaSliderValue_int_fill_n_4 */

/* merge_units: begin std_copy_backward_cSkaSliderValue_copy_backward_4 */
#pragma push /* merge_units */
typedef struct Rec3C {
    char b[0x3C];
} Rec3C;

/* Copies [first, last) backwards ending at destEnd; returns the new destination begin. */
Rec3C* std_copy_backward_cSkaSliderValue_copy_backward_4(Rec3C* first, Rec3C* last, Rec3C* destEnd) {
    while (last > first) {
        Rec3C* src = --last;
        Rec3C* dst = --destEnd;
        cSplinedMotion_Scalar0To1_opAssign((struct Elem60Erase*)dst, (const struct Elem60Erase*)src);
    }
    return destEnd;
}
static inline void merge_flush_std_copy_backward_cSkaSliderValue_copy_backward_4(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_copy_backward_cSkaSliderValue_copy_backward_4 */

/* merge_units: begin func_00346250 */
#pragma push /* merge_units */
extern int cSplinedMotion_float_ctor_cSplinedMotionR(L3AnimChannel* self, L3AnimChannel* src);
extern char D_004DA840[];       /* AnimChannel vtable */

/* AnimChannel copy constructor. */
L3AnimChannel* AnimChannel_CopyCtor_346250(L3AnimChannel* self, L3AnimChannel* src) {
    cSplinedMotion_float_ctor_cSplinedMotionR(self, src);
    self->vtable = D_004DA840;
    self->wrap = src->wrap;
    return self;
}
static inline void merge_flush_func_00346250(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00346250 */

/* merge_units: begin func_003462A0 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on
extern int D_004DA380;

int AnimChannelBase_CopyCtor_3462A0(int arg0, int arg1) {
    int temp_a2;
    int var_v1;

    temp_a2 = arg0 + 0x18;
    var_v1 = temp_a2;
    F_(arg0, 0x0, int) = (int)(&D_004DA380);
    F_(arg0, 0x4, float) = F_(arg1, 0x4, float);
    F_(arg0, 0x8, float) = F_(arg1, 0x8, float);
    F_(arg0, 0xC, float) = F_(arg1, 0xC, float);
    F_(arg0, 0x10, float) = F_(arg1, 0x10, float);
    F_(arg0, 0x14, float) = F_(arg1, 0x14, float);
    do {
        var_v1 += 8;
    } while (var_v1 != (temp_a2 + 0x10));
    F_(temp_a2, 0x0, float) = F_(arg1, 0x18, float);
    F_(temp_a2, 0x4, float) = F_(arg1, 0x1C, float);
    F_(temp_a2, 0x8, float) = F_(arg1, 0x20, float);
    F_(temp_a2, 0xC, float) = F_(arg1, 0x24, float);
    F_(temp_a2, 0x10, float) = F_(arg1, 0x28, float);
    F_(temp_a2, 0x14, float) = F_(arg1, 0x2C, float);
    F_(arg0, 0x30, int) = (int ) (arg0 + 0x18);
    F_(arg0, 0x34, int) = 0;
    return arg0;
}
static inline void merge_flush_func_003462A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003462A0 */

/* merge_units: begin std_vector_imp_cSkaSwitchValue_erase_5 */
#pragma push /* merge_units */
#include "pod8_vector_erase.h"

/* Erase a range from a vector of 8-byte elements. */
DEFINE_POD8_VECTOR_ERASE(std_vector_imp_cSkaSwitchValue_erase_5)
static inline void merge_flush_std_vector_imp_cSkaSwitchValue_erase_5(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_imp_cSkaSwitchValue_erase_5 */

/* merge_units: begin func_003464A0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_insert_fill8.h"

DEFINE_VECTOR_INSERT_FILL8(Vector_Insert_3464A0, D_004BA0E0, D_0049ECE8, 0x5C, std_swap_vectordeleterR_vectordeleterR_10, std_vector_deleter_cSkaSwitchValue_dtor)
static inline void merge_flush_func_003464A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003464A0 */

/* merge_units: begin std_swap_vectordeleterR_vectordeleterR_60 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void std_swap_vectordeleterR_vectordeleterR_60(PtrVec* a, PtrVec* b) {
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

void Vector_Clear_346920(char* self) {
    *(int*)(self + 4) = 0;
}
static inline void merge_flush_std_swap_vectordeleterR_vectordeleterR_60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_swap_vectordeleterR_vectordeleterR_60 */

/* merge_units: begin std_vector_deleter_cSkaSliderValue_dtor_4 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_release_dtor.h"

/* Destroy a vector through its allocator, optionally delete. */
DEFINE_VECTOR_RELEASE_DTOR(std_vector_deleter_cSkaSliderValue_dtor_4, std_vector_deleter_cSkaSliderValue_clear, opDelete_cSkaSliderValueP_int_bool_charP_etc, D_0049ECD8)
static inline void merge_flush_std_vector_deleter_cSkaSliderValue_dtor_4(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_cSkaSliderValue_dtor_4 */

/* merge_units: begin opDelete_cSkaSliderValueP_int_bool_charP_etc_5 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_destroy_release.h"

/* Destroy and free an allocation under the allocator guard. */
DEFINE_GUARDED_DESTROY_RELEASE(opDelete_cSkaSliderValueP_int_bool_charP_etc_5, cSplinedMotion_Scalar0To1_dtor)
static inline void merge_flush_opDelete_cSkaSliderValueP_int_bool_charP_etc_5(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end opDelete_cSkaSliderValueP_int_bool_charP_etc_5 */

/* merge_units: begin std_vector_deleter_cSkaSwitchValue_dtor_6 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Destroy a vector: destroy elements, free the buffer, optionally delete. */
DEFINE_VECTOR_DESTROY_DTOR(std_vector_deleter_cSkaSwitchValue_dtor_6, std_vector_deleter_cSkaSwitchValue_clear)
static inline void merge_flush_std_vector_deleter_cSkaSwitchValue_dtor_6(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_cSkaSwitchValue_dtor_6 */

/* merge_units: begin std_vector_deleter_cSkaSwitchValue_clear_5 */
#pragma push /* merge_units */
void std_vector_deleter_cSkaSwitchValue_clear_5(char* self) {
    *(int*)(self + 4) = 0;
}
static inline void merge_flush_std_vector_deleter_cSkaSwitchValue_clear_5(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_cSkaSwitchValue_clear_5 */

/* merge_units: begin std_vector_deleter_cSkaSliderValue_clear_4 */
#pragma push /* merge_units */
typedef struct E346 { char b[0x3C]; } E346;
typedef struct H346 { int a; int count; E346* data; } H346;
#if 0 /* merge_units */
extern void cSkaSliderValue_dtor(E346* e, int flags);
#endif /* merge_units */


void std_vector_deleter_cSkaSliderValue_clear_4(H346* h)
{ extern void cSkaSliderValue_dtor(E346* e, int flags); /* merge_units */
    E346* begin = h->data;
    E346* e = begin + h->count;
    while (begin < e) {
        e--;
        cSkaSliderValue_dtor(e, -1);
    }
    h->count = 0;
}
static inline void merge_flush_std_vector_deleter_cSkaSliderValue_clear_4(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_cSkaSliderValue_clear_4 */

/* merge_units: begin func_00346C10 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_new.h"

extern "C" { char D_004BA130[] = "guiWidget.hh"; }
DEFINE_GUARDED_NEW_CTOR(ConcreteWidgetClassRep_GuiAgentModify_Create, 0x160, D_004BA130, GuiAgentModify_ctor)
static inline void merge_flush_func_00346C10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00346C10 */
