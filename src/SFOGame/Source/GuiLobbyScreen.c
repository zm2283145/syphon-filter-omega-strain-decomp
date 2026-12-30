/*
 * SFOGame/Source/GuiLobbyScreen: 21 files, 0033C120-0033D800
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0033C120 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose03_types.h"

extern FlaggedRel cAgentData_sAchievementRecords[5];
/* Runtime array constructor without destructor: (array, ctor, element size, count). */
extern void __destroy_array(void* array, void* ctor, int size, int count);
#if 0 /* merge_units */
extern int std_vector_imp_Record_ctor(FlaggedRel*);
#endif /* merge_units */
Rel * std_vector_imp_Record_ctor(); /* merge_units */
#define std_vector_imp_Record_ctor(...) ((int)std_vector_imp_Record_ctor(__VA_ARGS__)) /* merge_units */

#if 0 /* merge_units */
extern int cArray_Record_dtor(int, int);
#endif /* merge_units */
void* cArray_Record_dtor(void* self, short deleteFlag); /* merge_units */


Rel* std_vector_RatingRecord_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}

/* Static initializer: construct the five entries of cAgentData_sAchievementRecords. */
void __arraydtor_cArray_Record(void) { extern int cArray_Record_dtor(int, int); /* merge_units */
    __destroy_array(cAgentData_sAchievementRecords, cArray_Record_dtor, 16, 5);
}

FlaggedRel* cArray_Record_ctor(FlaggedRel* self) {
    std_vector_imp_Record_ctor(self);
    self->unk0C = 1;
    return self;
}
#undef std_vector_imp_Record_ctor /* merge_units */
static inline void merge_flush_func_0033C120(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033C120 */

/* merge_units: begin func_0033C190 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "guarded_buffer_dtor.h"

DEFINE_GUARDED_BUFFER_CLEAR_DTOR(std_vector_imp_Record_dtor, D_0049B3F8)
static inline void merge_flush_func_0033C190(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033C190 */

/* merge_units: begin func_0033C280 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#include "region.h"

/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

Rel* std_vector_imp_Record_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
static inline void merge_flush_func_0033C280(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033C280 */

/* merge_units: begin func_0033C2A0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "nested_null_dtor.h"

namespace mu_func_0033C2A0 { /* merge_units */
DEFINE_NESTED_NULL_DTOR2(cArray_Record_dtor, std_vector_imp_Record_dtor)
} /* merge_units */
#define cArray_Record_dtor mu_func_0033C2A0::cArray_Record_dtor /* merge_units */
#define std_vector_imp_Record_dtor mu_func_0033C2A0::std_vector_imp_Record_dtor /* merge_units */
#undef cArray_Record_dtor /* merge_units */
#undef std_vector_imp_Record_dtor /* merge_units */
static inline void merge_flush_func_0033C2A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033C2A0 */

/* merge_units: begin func_0033C300 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
Rel* std_vector_Record_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
static inline void merge_flush_func_0033C300(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033C300 */

/* merge_units: begin func_0033C320 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
struct S33 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(); virtual int v21(); virtual int v22(); virtual int v23(); virtual void v24(); };
struct V33 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(); virtual int v21(); virtual int v22(); virtual void v23(void*, int); virtual void v24(void*); };
typedef struct W33 { char pad[0x10]; int f10; unsigned short flags; } W33;
typedef struct G33 { char pad[0x248]; int f248; } G33;
typedef struct O33 { char pad[0x84]; int f84; } O33;
extern "C" {
#if 0 /* merge_units */
extern G33* D_004FFC04;
#endif /* merge_units */
extern char D_004FFC04 []; /* merge_units */
#define D_004FFC04 (*(G33 **)&D_004FFC04) /* merge_units */


extern char D_004B99D8[];
#if 0 /* merge_units */
extern char* GuiLobbyScreen_GetLobbyString(O33*, int, char*, char*, int, int);
#endif /* merge_units */
char* GuiLobbyScreen_GetLobbyString(void* self, unsigned char id, char* a, char* b, int c, int d); /* merge_units */
namespace mu_func_0033C320 { extern "C" char* GuiLobbyScreen_GetLobbyString(O33*, int, char*, char*, int, int); } /* merge_units */
#define GuiLobbyScreen_GetLobbyString mu_func_0033C320::GuiLobbyScreen_GetLobbyString /* merge_units */



extern int cGameFrontEnd_PushMessageBox(void* ui, int kind, const char* title, const char* text, int recipient, int command REGION_PAL_ARG(int) REGION_KARG(int));

#if 0 /* merge_units */
extern void FrontEnd_StartSplashThread(G33*);
#endif /* merge_units */
int FrontEnd_StartSplashThread(...); /* merge_units */
namespace mu_func_0033C320 { extern "C" void FrontEnd_StartSplashThread(G33*); } /* merge_units */
#define FrontEnd_StartSplashThread mu_func_0033C320::FrontEnd_StartSplashThread /* merge_units */

#if 0 /* merge_units */
extern void FrontEnd_StopSplashThread(G33*);
#endif /* merge_units */
int FrontEnd_StopSplashThread(...); /* merge_units */
namespace mu_func_0033C320 { extern "C" void FrontEnd_StopSplashThread(G33*); } /* merge_units */
#define FrontEnd_StopSplashThread mu_func_0033C320::FrontEnd_StopSplashThread /* merge_units */

#if 0 /* merge_units */
extern void cGameFrontEnd_PopMessageBox(G33*, int);
#endif /* merge_units */
int cGameFrontEnd_PopMessageBox(void* ui, int id); /* merge_units */
namespace mu_func_0033C320 { extern "C" void cGameFrontEnd_PopMessageBox(G33*, int); } /* merge_units */
#define cGameFrontEnd_PopMessageBox mu_func_0033C320::cGameFrontEnd_PopMessageBox /* merge_units */



#if 0 /* merge_units */
extern int Gui_Manager(void);
#endif /* merge_units */
int Gui_Manager(...); /* merge_units */
namespace mu_func_0033C320 { extern "C" int Gui_Manager(void); } /* merge_units */
#define Gui_Manager mu_func_0033C320::Gui_Manager /* merge_units */

#if 0 /* merge_units */
extern W33* GuiManager_OpenGui(int, char*, char*);
#endif /* merge_units */
int GuiManager_OpenGui(...); /* merge_units */
namespace mu_func_0033C320 { extern "C" W33* GuiManager_OpenGui(int, char*, char*); } /* merge_units */
#define GuiManager_OpenGui mu_func_0033C320::GuiManager_OpenGui /* merge_units */


extern void GuiManager_CloseGui(int, W33*);
#if 0 /* merge_units */
extern int cDME_GetLobby(void);
#endif /* merge_units */
char* cDME_GetLobby(...); /* merge_units */
namespace mu_func_0033C320 { extern "C" int cDME_GetLobby(void); } /* merge_units */
#define cDME_GetLobby mu_func_0033C320::cDME_GetLobby /* merge_units */

extern int SFOLobby_CheckMissionLobby(int, int);
extern int SFOLobby_CellIsPlayerInCell(int);
#if REGION_PAL || REGION_KOR
extern int SFOLobby_ContactListContainsAgent(int, int);
#if REGION_PAL || REGION_KOR
extern unsigned char SFOLobby_ContactUpdateMemberList(int, int);
#endif
#endif
#if 0 /* merge_units */
extern V33* Gui_Canvas(void);
#endif /* merge_units */
void** Gui_Canvas(...); /* merge_units */
namespace mu_func_0033C320 { extern "C" V33* Gui_Canvas(void); } /* merge_units */
#define Gui_Canvas mu_func_0033C320::Gui_Canvas /* merge_units */


#if 0 /* merge_units */
extern void GuiWidget_SendMessage(W33*, V33*, int, int, int);
#endif /* merge_units */
void GuiWidget_SendMessage(void*, void*, int, int, int); /* merge_units */
namespace mu_func_0033C320 { extern "C" void GuiWidget_SendMessage(W33*, V33*, int, int, int); } /* merge_units */
#define GuiWidget_SendMessage mu_func_0033C320::GuiWidget_SendMessage /* merge_units */



}
extern "C" int GuiLobbyScreen_PushLobbyScreen(O33* self, int type) {
    int c = -1;
    int h;
    W33* w;
    switch (type) {
    case 1: c = 0x78; break;
    case 3: c = 0x7A; break;
    case 4: c = 0x7B; break;
    case 9: c = 0x7C; break;
    case 2: c = 0x79; break;
    case 6: c = 0x79; break;
    }
    if (type == 1 && self->f84 == 9) c = -1;
    h = -1;
    if (c != -1) {
        G33* g = D_004FFC04;
        h = cGameFrontEnd_PushMessageBox(g, 0, D_004B99D8, GuiLobbyScreen_GetLobbyString(self, (unsigned char)c, 0, 0, 0, 0), 0, 0 REGION_PAL_ARG(0) REGION_KARG(0));
        FrontEnd_StartSplashThread(D_004FFC04);
    }
    w = 0;
    switch (type) {
    case 0: w = GuiManager_OpenGui(Gui_Manager(), "GuiOnlineConnect", "ONLINECN"); break;
    case 1: w = GuiManager_OpenGui(Gui_Manager(), "GuiCommandCenter", "CMDCENTR"); break;
    case 2: w = GuiManager_OpenGui(Gui_Manager(), "GuiNetJoinMission", "JOINMIS"); break;
    case 6: w = GuiManager_OpenGui(Gui_Manager(), "GuiMissionSetup", "MSNSETUP"); break;
    case 3: w = GuiManager_OpenGui(Gui_Manager(), "GuiNetAgencyCell", "AGENTCEL"); break;
    case 4: w = GuiManager_OpenGui(Gui_Manager(), "GuiNetContacts", "CONTACTS"); break;
    case 5: w = GuiManager_OpenGui(Gui_Manager(), "GuiOnlineOptions", "ONLIPREF"); break;
    case 9: w = GuiManager_OpenGui(Gui_Manager(), "GuiNetMessages", "NETMESS"); break;
    case 7: w = GuiManager_OpenGui(Gui_Manager(), "GuiAccountLogin", "ACNTLOGN"); break;
    }
    if (c != -1) FrontEnd_StopSplashThread(D_004FFC04);
    if (w) {
        if (type == 6 || type == 2) {
            int x = D_004FFC04->f248;
            int p = cDME_GetLobby();
            if (!p || !SFOLobby_CheckMissionLobby(p, x)) {
                if (h != -1) cGameFrontEnd_PopMessageBox(D_004FFC04, h);
                GuiManager_CloseGui(Gui_Manager(), w);
                return 0;
            }
        }
        if (type == 3) {
            int p = cDME_GetLobby();
            if (!p || !SFOLobby_CellIsPlayerInCell(p)) {
                if (h != -1) cGameFrontEnd_PopMessageBox(D_004FFC04, h);
                GuiManager_CloseGui(Gui_Manager(), w);
                return 0;
            }
        }
#if REGION_PAL || REGION_KOR
        if (type == 4) {
            int p = cDME_GetLobby();
            if (!p || !SFOLobby_ContactUpdateMemberList(p, 1)) {
                if (h != -1) cGameFrontEnd_PopMessageBox(D_004FFC04, h);
                GuiManager_CloseGui(Gui_Manager(), w);
                return 0;
            }
        }
#endif
        if (type == 0 || type == 7) w->f10 = 1;
    }
    ((S33*)self)->v24();
    if (w) {
        V33* m;
        w->flags &= ~2;
        m = Gui_Canvas();
        m->v23(w, 0);
    }
    Gui_Canvas()->v24(self);
    if (h != -1) cGameFrontEnd_PopMessageBox(D_004FFC04, h);
    if (w) {
        w->flags |= 2;
        GuiWidget_SendMessage(w, Gui_Canvas(), 0x10, 2, 0);
    }
    return 1;
}
#undef D_004FFC04 /* merge_units */
#undef GuiLobbyScreen_GetLobbyString /* merge_units */
#undef FrontEnd_StartSplashThread /* merge_units */
#undef FrontEnd_StopSplashThread /* merge_units */
#undef cGameFrontEnd_PopMessageBox /* merge_units */
#undef Gui_Manager /* merge_units */
#undef GuiManager_OpenGui /* merge_units */
#undef cDME_GetLobby /* merge_units */
#undef Gui_Canvas /* merge_units */
#undef GuiWidget_SendMessage /* merge_units */
static inline void merge_flush_func_0033C320(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033C320 */

/* merge_units: begin func_0033C7C0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct String { int w[3]; } String;
#if 0 /* merge_units */
extern void* D_004FFC04;
#endif /* merge_units */
#define D_004FFC04 (*(void **)&D_004FFC04) /* merge_units */



#if 0 /* merge_units */
extern void cGameFrontEnd_PopMessageBox(void*, int);
#endif /* merge_units */



extern int SFOLobby_ContactInviteAgent(int, int);
extern unsigned char SFOLobby_GetErrorDetails(int, int);
#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_ctor_charP(String*, const char*);
#endif /* merge_units */
void std_basic_string_char_char_traits_char_ctor_charP(void* s, char* t); /* merge_units */


#if 0 /* merge_units */
extern char* std_basic_string_char_char_traits_char_c_str(String*);
#endif /* merge_units */
char* std_basic_string_char_char_traits_char_c_str(void*); /* merge_units */



extern void* String_Dtor(void*, short);

void GuiLobbyScreen_ContactInviteAgent(O33* self, int buddy, char* name)
{ extern char* GuiLobbyScreen_GetLobbyString(O33*, int, char*, char*, int, int); extern int cDME_GetLobby(void); extern void cGameFrontEnd_PopMessageBox(void*, int); extern void std_basic_string_char_char_traits_char_ctor_charP(String*, const char*); extern char* std_basic_string_char_char_traits_char_c_str(String*); /* merge_units */
    int lobby;
    int h;
    lobby = cDME_GetLobby();
    if (!lobby) return;
    {
        void* g = D_004FFC04;
        h = cGameFrontEnd_PushMessageBox(g, 0, D_004B99D8, GuiLobbyScreen_GetLobbyString(self, 0x39, name, 0, 0, 0), 0, 0 REGION_PAL_ARG(0) REGION_KARG(0));
    }
    if (SFOLobby_ContactInviteAgent(lobby, buddy)) {
        void* g = D_004FFC04;
        cGameFrontEnd_PushMessageBox(g, 2, D_004B99D8, GuiLobbyScreen_GetLobbyString(self, 0x3A, name, 0, 0, 0), 0, 0 REGION_PAL_ARG(0) REGION_KARG(0));
    } else {
        int c;
        String a;
        String b;
        switch (SFOLobby_GetErrorDetails(lobby, 0)) {
        case 0x1E: c = 0x3C; break;
        case 0x25: c = 0x3D; break;
        case 0x1D: c = 0x17; break;
        case 0x2A: c = 0x3E; break;
        default: c = 0x3F; break;
        }
        std_basic_string_char_char_traits_char_ctor_charP(&a, GuiLobbyScreen_GetLobbyString(self, 0x3B, 0, 0, 0, 0));
        std_basic_string_char_char_traits_char_ctor_charP(&b, GuiLobbyScreen_GetLobbyString(self, (unsigned char)c, name, 0, 0, 0));
        {
            char* t = std_basic_string_char_char_traits_char_c_str(&b);
            cGameFrontEnd_PushMessageBox(D_004FFC04, 2, std_basic_string_char_char_traits_char_c_str(&a), t, 0, 0 REGION_PAL_ARG(0) REGION_KARG(0));
        }
        String_Dtor(&b, 0);
        String_Dtor(&a, 0);
    }
    cGameFrontEnd_PopMessageBox(D_004FFC04, h);
}
#undef D_004FFC04 /* merge_units */
static inline void merge_flush_func_0033C7C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033C7C0 */

/* merge_units: begin func_0033C9E0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#if 0 /* merge_units */
extern void* D_004FFC04;
#endif /* merge_units */
#define D_004FFC04 (*(void **)&D_004FFC04) /* merge_units */




extern int SFOLobby_CellInviteAgent(int, int);

void GuiLobbyScreen_CellInviteAgent(O33* self, int buddy, char* name)
{ extern char* GuiLobbyScreen_GetLobbyString(O33*, int, char*, char*, int, int); extern void cGameFrontEnd_PopMessageBox(void*, int); extern int cDME_GetLobby(void); extern void std_basic_string_char_char_traits_char_ctor_charP(String*, const char*); extern char* std_basic_string_char_char_traits_char_c_str(String*); /* merge_units */
    int lobby;
    int h;
    lobby = cDME_GetLobby();
    if (!lobby) return;
    {
        void* g = D_004FFC04;
        h = cGameFrontEnd_PushMessageBox(g, 0, D_004B99D8, GuiLobbyScreen_GetLobbyString(self, 0x4A, name, 0, 0, 0), 0, 0 REGION_PAL_ARG(0) REGION_KARG(0));
    }
    if (SFOLobby_CellInviteAgent(lobby, buddy)) {
        void* g = D_004FFC04;
        cGameFrontEnd_PushMessageBox(g, 2, D_004B99D8, GuiLobbyScreen_GetLobbyString(self, 0x4B, name, 0, 0, 0), 0, 0 REGION_PAL_ARG(0) REGION_KARG(0));
    } else {
        unsigned char r = SFOLobby_GetErrorDetails(lobby, 0);
        if (r == REGION_KSEL(REGION_SEL(0x3F, 0x40), 0x40)) {
            String a;
            String b;
            std_basic_string_char_char_traits_char_ctor_charP(&a, GuiLobbyScreen_GetLobbyString(self, 0x4C, 0, 0, 0, 0));
            std_basic_string_char_char_traits_char_ctor_charP(&b, GuiLobbyScreen_GetLobbyString(self, 0x55, 0, 0, 0, 0));
            {
                char* t = std_basic_string_char_char_traits_char_c_str(&b);
                cGameFrontEnd_PushMessageBox(D_004FFC04, 5, std_basic_string_char_char_traits_char_c_str(&a), t, (int)((int)self), REGION_KSEL(REGION_SEL(0x13, 0x14), 0x14) REGION_PAL_ARG(0) REGION_KARG(0));
            }
            String_Dtor(&b, 0);
            String_Dtor(&a, 0);
        } else {
            int c;
            String a;
            String b;
            switch (r) {
            case 0x1E: c = 0x50; break;
            case 0x1D: c = 0x17; break;
            case 0x1F: c = 0x4E; break;
            case 0x2A: c = 0x4F; break;
#if REGION_PAL || REGION_KOR
            case 0x25: c = 0x97; break;
#endif
            default: c = 0x4D; break;
            }
            std_basic_string_char_char_traits_char_ctor_charP(&a, GuiLobbyScreen_GetLobbyString(self, 0x4C, 0, 0, 0, 0));
            std_basic_string_char_char_traits_char_ctor_charP(&b, GuiLobbyScreen_GetLobbyString(self, (unsigned char)c, name, 0, 0, 0));
            {
                char* t = std_basic_string_char_char_traits_char_c_str(&b);
                cGameFrontEnd_PushMessageBox(D_004FFC04, 2, std_basic_string_char_char_traits_char_c_str(&a), t, 0, 0 REGION_PAL_ARG(0) REGION_KARG(0));
            }
            String_Dtor(&b, 0);
            String_Dtor(&a, 0);
        }
    }
    cGameFrontEnd_PopMessageBox(D_004FFC04, h);
}
#undef D_004FFC04 /* merge_units */
static inline void merge_flush_func_0033C9E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033C9E0 */

/* merge_units: begin func_0033CCA0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct E33C { char pad[0xC]; unsigned char bc; char name[0x203]; int f210; } E33C;
typedef struct L33C { char pad[0x20]; int f20; char pad2[0x18]; int f3c; } L33C;
typedef struct W33C { char pad[0x10]; int f10; } W33C;
typedef struct O33C { char pad[0x7C]; W33C* f7c; } O33C;
typedef struct G33C { char pad[0x31]; unsigned char b31; } G33C;
#if 0 /* merge_units */
extern L33C* cDME_GetLobby(void);
#endif /* merge_units */



extern E33C* SFOLobby_MessageGetSlot(L33C*, int);
extern void SFOLobby_MessageDelete(L33C*, int);
extern unsigned char D_00532DC8;
extern char D_00532DD0[];
#if 0 /* merge_units */
extern G33C* D_004FFC04;
#endif /* merge_units */
#define D_004FFC04 (*(G33C **)&D_004FFC04) /* merge_units */



extern char* strncpy(char*, const char*, unsigned int);
extern void globalization_Utf8ToLocal_charP(char*);
extern void cGameFrontEnd_LobbyDestroy(G33C*, int);
extern void cGameFrontEnd_SendLobbyShutdown(G33C*);
#if 0 /* merge_units */
extern void GuiWidget_SendMessage(O33C*, W33C*, int, int, int);
#endif /* merge_units */



void GuiScreen_PollLobby(O33C* o) { extern L33C* cDME_GetLobby(void); extern void GuiWidget_SendMessage(O33C*, W33C*, int, int, int); /* merge_units */
    L33C* l = cDME_GetLobby();
    int i;
    E33C* e;
    int n;
    if (!l) return;
    n = l->f3c;
    for (i = 0; i < n; i++) {
        e = SFOLobby_MessageGetSlot(l, i);
        if (e->f210 == 9) {
            SFOLobby_MessageDelete(l, i);
            D_00532DC8 = 1;
            if (e->bc) {
                strncpy(D_00532DD0, (char*)&e->bc, 0x200);
                globalization_Utf8ToLocal_charP(D_00532DD0);
            } else {
                D_00532DD0[0] = 0;
            }
            D_004FFC04->b31 = 1;
            cGameFrontEnd_LobbyDestroy(D_004FFC04, 1);
            cGameFrontEnd_SendLobbyShutdown(D_004FFC04);
            return;
        }
    }
    if (!o->f7c) return;
    if (l->f20) {
        if (o->f7c->f10 != 1) {
            GuiWidget_SendMessage(o, o->f7c, 6, (int)"onActivate", 0);
            o->f7c->f10 = 1;
        }
    } else {
        if (o->f7c->f10) {
            GuiWidget_SendMessage(o, o->f7c, 6, (int)"onWake", 0);
            o->f7c->f10 = 0;
        }
    }
}
#undef D_004FFC04 /* merge_units */
static inline void merge_flush_func_0033CCA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033CCA0 */

/* merge_units: begin GuiLobbyScreen_33CE30 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#if 0 /* merge_units */
extern void* GuiLobbyScreen_smTextBuffer;
#endif /* merge_units */
extern char GuiLobbyScreen_smTextBuffer []; /* merge_units */
#define GuiLobbyScreen_smTextBuffer (*(void **)&GuiLobbyScreen_smTextBuffer) /* merge_units */


extern int sprintf(char*, const char*, ...);
extern char* nGlobalization_GetString_charP(char*);
#if 0 /* merge_units */
extern void FormatString(void*, char*, char*, char*, int, int);
#endif /* merge_units */
void FormatString(void* self, const char* fmt, const char* a0, const char* a1, const char* a2, const char* a3); /* merge_units */


extern char* std_basic_string_char_char_traits_char_c_str(void*);
char* GuiLobbyScreen_GetLobbyString(void* self, unsigned char id, char* a, char* b, int c, int d) { extern void FormatString(void*, char*, char*, char*, int, int); /* merge_units */
    char buf[16];
    char* t;
    if (!GuiLobbyScreen_smTextBuffer) return D_004B99D8;
    sprintf(buf, "LOBBY_STR%d", id);
    t = nGlobalization_GetString_charP(buf);
    if (!t) return D_004B99D8;
    FormatString(GuiLobbyScreen_smTextBuffer, t, a, b, c, d);
    return std_basic_string_char_char_traits_char_c_str(GuiLobbyScreen_smTextBuffer);
}
#undef GuiLobbyScreen_smTextBuffer /* merge_units */
static inline void merge_flush_GuiLobbyScreen_33CE30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiLobbyScreen_33CE30 */

/* merge_units: begin func_0033CEF0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
#if 0 /* merge_units */
int GuiLobbyScreen_PushLobbyScreen(int, int);
#endif /* merge_units */


                                 
extern int D_00532FD0;

int GuiLobbyScreen_onInput(int arg0, int arg1) { extern int GuiLobbyScreen_PushLobbyScreen(int, int); /* merge_units */
    int var_v0;

    if (F_(arg0, 0x78, unsigned char) != 0) {
        var_v0 = F_(arg1, 0x0, unsigned short) == 1;
        var_v0 = var_v0 ? F_(arg1, 0x2, unsigned short) == 0 : var_v0;
        if (var_v0 != 0) {
            var_v0 = F_(arg1, 0x8, unsigned short) == 0x800;
        }
        var_v0 = var_v0 ? F_(arg1, 0x6, unsigned short) == 0 : var_v0;
        if (var_v0 != 0) {
            D_00532FD0 = F_(arg0, 0x84, int);
            GuiLobbyScreen_PushLobbyScreen(arg0, 9);
            return 1;
        }
        goto block_9;
    }
block_9:
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0033CEF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033CEF0 */

/* merge_units: begin func_0033CF90 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct O O;
#if 0 /* merge_units */
extern void *D_004FFC04;
#endif /* merge_units */
#define D_004FFC04 (*(void **)&D_004FFC04) /* merge_units */




#if 0 /* merge_units */
extern void *cDME_GetLobby(void);
#endif /* merge_units */




#if 0 /* merge_units */
extern int GuiLobbyScreen_ReturnToOnlineOfflineSelect(O *o, void *snd, unsigned short msg, int param, int extra);
#endif /* merge_units */
void GuiLobbyScreen_ReturnToOnlineOfflineSelect(void* self); /* merge_units */


#if 0 /* merge_units */
extern char *GuiLobbyScreen_GetLobbyString(O *o, unsigned char a, char *b, char *c, int d, int e);
#endif /* merge_units */



extern int SFOLobby_CellRevokeAllInvites(void *p);
#if 0 /* merge_units */
extern void cGameFrontEnd_PopMessageBox(void *ui, int id);
#endif /* merge_units */



extern int GuiSaveAgentWidget_OnEvent(O *o, void *snd, unsigned short msg, int param, int extra);

int GuiLobbyScreen_onMessage(O *o, void *snd, unsigned short msg, int param, int extra)
{ extern void *cDME_GetLobby(void); extern int GuiLobbyScreen_ReturnToOnlineOfflineSelect(O *o, void *snd, unsigned short msg, int param, int extra); extern char *GuiLobbyScreen_GetLobbyString(O *o, unsigned char a, char *b, char *c, int d, int e); extern void cGameFrontEnd_PopMessageBox(void *ui, int id); /* merge_units */
    if (msg == 0x2000) {
        GuiLobbyScreen_ReturnToOnlineOfflineSelect(o, snd, msg, param, extra);
        return 1;
    }
    if (param == REGION_KSEL(REGION_SEL(0x13, 0x14), 0x14)) {
        void *owner = cDME_GetLobby();
        if (owner) {
            void *ui = D_004FFC04;
            int id = cGameFrontEnd_PushMessageBox(ui, 0, D_004B99D8, GuiLobbyScreen_GetLobbyString(o, 0x56, 0, 0, 0, 0), 0, 0 REGION_PAL_ARG(0) REGION_KARG(0));
            if (!SFOLobby_CellRevokeAllInvites(owner)) {
                ui = D_004FFC04;
                cGameFrontEnd_PushMessageBox(ui, 2, D_004B99D8, GuiLobbyScreen_GetLobbyString(o, 0x57, 0, 0, 0, 0), 0, 0 REGION_PAL_ARG(0) REGION_KARG(0));
            }
            cGameFrontEnd_PopMessageBox(D_004FFC04, id);
        }
        return 1;
    }
    return GuiSaveAgentWidget_OnEvent(o, snd, msg, param, extra);
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_004FFC04 /* merge_units */
static inline void merge_flush_func_0033CF90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033CF90 */

/* merge_units: begin GuiLobbyScreen_ReturnToOnlineOfflineSelect */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#pragma opt_propagation off
struct Top_3D0C0 { char pad[8]; void* w; };
struct Stack_3D0C0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20();
    virtual void Draw(); virtual void Update(float dt);
    virtual void Show(void* p, int a); virtual void Hide(void* p);
    char pad4[0x24];
    int count;
    char pad2C[4];
    Top_3D0C0* top;
};
extern "C" {
#if 0 /* merge_units */
extern void* D_004FFC04;
#endif /* merge_units */
#define D_004FFC04 (*(void **)&D_004FFC04) /* merge_units */


extern unsigned char D_00532FE8;
extern char D_004B9B80[];
extern char D_004B9B98[];
#if 0 /* merge_units */
Stack_3D0C0* Gui_Canvas(void);
#endif /* merge_units */
namespace mu_GuiLobbyScreen_ReturnToOnlineOfflineSelect { extern "C" Stack_3D0C0* Gui_Canvas(void); } /* merge_units */
#define Gui_Canvas mu_GuiLobbyScreen_ReturnToOnlineOfflineSelect::Gui_Canvas /* merge_units */


#if 0 /* merge_units */
void* Gui_Manager(void);
#endif /* merge_units */
namespace mu_GuiLobbyScreen_ReturnToOnlineOfflineSelect { extern "C" void* Gui_Manager(void); } /* merge_units */
#define Gui_Manager mu_GuiLobbyScreen_ReturnToOnlineOfflineSelect::Gui_Manager /* merge_units */


int cGameFrontEnd_PopMessageBox(void* ui, int id);
int cGameFrontEnd_PushMessageBox(void* ui, int kind, const char* title, const char* text, int recipient, int command REGION_PAL_ARG(int) REGION_KARG(int));
#if 0 /* merge_units */
void* GuiManager_OpenGui(void* a, char* b, char* c);
#endif /* merge_units */
namespace mu_GuiLobbyScreen_ReturnToOnlineOfflineSelect { extern "C" void* GuiManager_OpenGui(void* a, char* b, char* c); } /* merge_units */
#define GuiManager_OpenGui mu_GuiLobbyScreen_ReturnToOnlineOfflineSelect::GuiManager_OpenGui /* merge_units */

#if 0 /* merge_units */
char* GuiLobbyScreen_GetLobbyString(void* self, int id, int a, int b, int c, int d);
#endif /* merge_units */
namespace mu_GuiLobbyScreen_ReturnToOnlineOfflineSelect { extern "C" char* GuiLobbyScreen_GetLobbyString(void* self, int id, int a, int b, int c, int d); } /* merge_units */
#define GuiLobbyScreen_GetLobbyString mu_GuiLobbyScreen_ReturnToOnlineOfflineSelect::GuiLobbyScreen_GetLobbyString /* merge_units */


void std_basic_string_char_char_traits_char_ctor_charP(void* s, char* t);
void std_basic_string_char_char_traits_char_assign_basicstringR(void* d, const void* s);
void* String_Dtor(void* s, short f);
char* std_basic_string_char_char_traits_char_c_str(void* s);
void GuiLobbyScreen_ReturnToOnlineOfflineSelect(void* self);
#if REGION_PAL || REGION_KOR
#if 0 /* merge_units */
char* nGlobalization_GetString_charP(const char* tag);
#endif /* merge_units */
namespace mu_GuiLobbyScreen_ReturnToOnlineOfflineSelect { extern "C" char* nGlobalization_GetString_charP(const char* tag); } /* merge_units */
#define nGlobalization_GetString_charP mu_GuiLobbyScreen_ReturnToOnlineOfflineSelect::nGlobalization_GetString_charP /* merge_units */


#endif
}
static inline void Zero3(int* p) { int* q = p; q[0] = 0; q[1] = 0; q[2] = 0; }
#pragma define_section DROPDTOR ".dtors_drop" far_absolute RX
struct Str_3D0C0 {
    int a, b, c;
    Str_3D0C0() { Zero3(&a); }
    Str_3D0C0(char* s) { std_basic_string_char_char_traits_char_ctor_charP(this, s); }
    /* out-of-line copy is weak and dropped at link (as include/alloc_guard.h) */
    __declspec(weak) __declspec(DROPDTOR) ~Str_3D0C0() { String_Dtor(this, 0); }
    Str_3D0C0& operator=(const Str_3D0C0& o) { std_basic_string_char_char_traits_char_assign_basicstringR(this, &o); return *this; }
};
#if REGION_KOR
struct KScr_3D0C0 { char pad[0x10]; int state10; };
#endif
void GuiLobbyScreen_ReturnToOnlineOfflineSelect(void* self)
{
    if (D_00532FE8) {
        while (cGameFrontEnd_PopMessageBox(D_004FFC04, -1)) {
        }
        while (Gui_Canvas()->count) {
            Stack_3D0C0* s = Gui_Canvas();
            Gui_Canvas()->Hide(s->top->w);
        }
        {
            Str_3D0C0 title(GuiLobbyScreen_GetLobbyString(self, 0x14, 0, 0, 0, 0));
            Str_3D0C0 text;
            if (D_00532DC8) {
                if (D_00532DD0[0]) text = Str_3D0C0(D_00532DD0);
                else text = Str_3D0C0(GuiLobbyScreen_GetLobbyString(self, 0x85, 0, 0, 0, 0));
            } else {
#if REGION_PAL || REGION_KOR
                title = Str_3D0C0(nGlobalization_GetString_charP("NET_ERROR"));
#endif
                text = Str_3D0C0(GuiLobbyScreen_GetLobbyString(self, 0x86, 0, 0, 0, 0));
            }
            D_00532DC8 = 0;
            {
                char* tx = std_basic_string_char_char_traits_char_c_str(&text);
                cGameFrontEnd_PushMessageBox(D_004FFC04, 2, std_basic_string_char_char_traits_char_c_str(&title), tx, 0, 0 REGION_PAL_ARG(0) REGION_KARG(0));
            }
            {
                void* scr = GuiManager_OpenGui(Gui_Manager(), D_004B9B80, D_004B9B98);
#if REGION_KOR
                /* Korean: the online/offline select screen starts in state 1 (connection lost: ask to reconnect) */
                if (scr)
                    ((KScr_3D0C0*)scr)->state10 = 1;
#endif
                Gui_Canvas()->Show(scr, 0);
            }
            D_00532FE8 = 0;
        }
    }
}
#undef D_004FFC04 /* merge_units */
#undef Gui_Canvas /* merge_units */
#undef Gui_Manager /* merge_units */
#undef GuiManager_OpenGui /* merge_units */
#undef GuiLobbyScreen_GetLobbyString /* merge_units */
#undef nGlobalization_GetString_charP /* merge_units */
static inline void merge_flush_GuiLobbyScreen_ReturnToOnlineOfflineSelect(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiLobbyScreen_ReturnToOnlineOfflineSelect */

/* merge_units: begin func_0033D310 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "vslot_pad.h"
class C3D310 {
public:
    VPAD16(p) VPAD4(q) VPAD2(r)
    virtual void Slot22();
};
#if 0 /* merge_units */
extern "C" unsigned char D_00532FE8;
#endif /* merge_units */
#define D_00532FE8 (*(unsigned char*)&D_00532FE8) /* merge_units */




extern "C" void GuiWidget_onAdvanceTime(C3D310* self);
#if 0 /* merge_units */
extern "C" void GuiLobbyScreen_ReturnToOnlineOfflineSelect(C3D310* self);
#endif /* merge_units */
namespace mu_func_0033D310 { extern "C" void GuiLobbyScreen_ReturnToOnlineOfflineSelect(C3D310* self); } /* merge_units */
#define GuiLobbyScreen_ReturnToOnlineOfflineSelect mu_func_0033D310::GuiLobbyScreen_ReturnToOnlineOfflineSelect /* merge_units */




extern "C" void GuiLobbyScreen_onAdvanceTime(C3D310* self)
{
    GuiWidget_onAdvanceTime(self);
    self->Slot22();
    if (D_00532FE8)
        GuiLobbyScreen_ReturnToOnlineOfflineSelect(self);
}
#undef D_00532FE8 /* merge_units */
#undef GuiLobbyScreen_ReturnToOnlineOfflineSelect /* merge_units */
static inline void merge_flush_func_0033D310(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033D310 */

/* merge_units: begin func_0033D360 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

struct Object {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void Method68(); /* +0x68 */
};

extern "C" void GuiWidget_onSleep(Object* self);

/* Calls GuiWidget_onSleep then virtual slot +0x68. */
extern "C" void GuiScreen_Sleep(Object* self)
{
    GuiWidget_onSleep(self);
    self->Method68();
}
static inline void merge_flush_func_0033D360(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033D360 */

/* merge_units: begin func_0033D3A0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
struct Sub3D3A0 { char pad[0x10]; int state; };
class C3D3A0 {
public:
    VPAD16(p) VPAD4(q) VPAD2(r) VPAD1(s)
    virtual void Slot23();
    char pad[0x78];
    Sub3D3A0* sub;
};
extern "C" void GuiWidget_onWake(C3D3A0* self);
extern "C" void GuiScreen_Wake(C3D3A0* self)
{
    GuiWidget_onWake(self);
    self->Slot23();
    if (self->sub)
        self->sub->state = -1;
}
static inline void merge_flush_func_0033D3A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033D3A0 */

/* merge_units: begin func_0033D3F0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: GuiLobbyScreen.cc. Functions are named by address
 * until real names are known.
 */


extern char D_004B99C8[];
static void * const dat_004928A8[2] = { (void*)D_004B99C8, (void*)0x0 };
extern int GuiWidget_FindChild_charP(void* self, int a1);
extern int GuiWidget_onAdd(void* self);

void GuiLobbyScreen_onAdd(char* self) {
    GuiWidget_onAdd(self);
    *(int*)(self + 124) = GuiWidget_FindChild_charP(self, (*(int*)dat_004928A8));
}
static inline void merge_flush_func_0033D3F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033D3F0 */

/* merge_units: begin func_0033D430 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma push
#pragma cplusplus on
#include "alloc_guard.h"
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
#if 0 /* merge_units */
int cMemMan_Deallocate();
#endif /* merge_units */


#pragma cplusplus on
struct O33D430 { void* vt; };
extern "C" {
extern char D_004DE830[];
extern char GuiSaveAgentWidget_vtable[];
extern int D_00532FD8;
#if 0 /* merge_units */
extern void* GuiLobbyScreen_smTextBuffer;
#endif /* merge_units */
#define GuiLobbyScreen_smTextBuffer (*(void **)&GuiLobbyScreen_smTextBuffer) /* merge_units */


void* String_Dtor(void* p, short f);

void* GuiWidget_dtor(void* p, short f);
void operator_delete(void* p);
}
extern "C" O33D430* GuiLobbyScreen_dtor(O33D430* self, short del)
{
    if (self) {
        self->vt = D_004DE830;
        if (D_00532FD8) {
            D_00532FD8--;
            if (D_00532FD8 == 0) {
                void* p = GuiLobbyScreen_smTextBuffer;
                if (p) {
                    AllocGuard g;
                    if (p)
                        String_Dtor(p, 0);
                    cMemMan_Deallocate(0, p, "GuiLobbyScreen.cc", 0x6F);
                }
                GuiLobbyScreen_smTextBuffer = 0;
            }
        }
        if (self) {
            self->vt = GuiSaveAgentWidget_vtable;
            GuiWidget_dtor(self, 0);
        }
        if (del > 0)
            operator_delete(self);
    }
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
#undef GuiLobbyScreen_smTextBuffer /* merge_units */
static inline void merge_flush_func_0033D430(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033D430 */

/* merge_units: begin func_0033D580 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on


extern "C" {
int GuiWidget_ctor(...);                                 
char * cMemMan_Allocate(...);                      
extern char D_004B9BB0;
#if 0 /* merge_units */
extern char D_004DE830;
#endif /* merge_units */
extern char D_004DE830 []; /* merge_units */
#define D_004DE830 (*(char*)&D_004DE830) /* merge_units */





#if 0 /* merge_units */
extern char GuiSaveAgentWidget_vtable;
#endif /* merge_units */
extern char GuiSaveAgentWidget_vtable []; /* merge_units */
#define GuiSaveAgentWidget_vtable (*(char*)&GuiSaveAgentWidget_vtable) /* merge_units */





#if 0 /* merge_units */
extern char * GuiLobbyScreen_smTextBuffer;
#endif /* merge_units */
#define GuiLobbyScreen_smTextBuffer (*(char **)&GuiLobbyScreen_smTextBuffer) /* merge_units */





extern unsigned char cTimerDisable_m_bEnable;
}
extern "C" char * GuiLobbyScreen_ctor(char * arg0) {
    char * temp_s1;

    GuiWidget_ctor();
    F_(arg0, 0x0, int) = (int)(&GuiSaveAgentWidget_vtable);
    F_(arg0, 0x48, int) = -2;
    F_(arg0, 0x0, int) = (int)(&D_004DE830);
    if ((D_00532FD8 == 0) && (GuiLobbyScreen_smTextBuffer == NULL)) {
        {
            AllocGuard g;
        temp_s1 = cMemMan_Allocate(0, 0xC, &D_004B9BB0, 0x5B);
        }
        if (temp_s1 != NULL) {
            F_(temp_s1, 0x0, int) = 0;
            F_(temp_s1, 0x4, int) = 0;
            F_(temp_s1, 0x8, int) = 0;
        }
        GuiLobbyScreen_smTextBuffer = temp_s1;
    }
    D_00532FD8 += 1;
    F_(arg0, 0x78, signed char) = 0;
    F_(arg0, 0x80, signed char) = 0;
    return arg0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_004DE830 /* merge_units */
#undef GuiSaveAgentWidget_vtable /* merge_units */
#undef GuiLobbyScreen_smTextBuffer /* merge_units */
static inline void merge_flush_func_0033D580(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033D580 */

/* merge_units: begin func_0033D6A0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
typedef struct String_0033D6A0 { char* begin; char* end; char* cap; } String_0033D6A0;
extern "C" {
#if 0 /* merge_units */
void std_basic_string_char_char_traits_char_ctor_charP(String_0033D6A0* s, const char* text);
#endif /* merge_units */
namespace mu_func_0033D6A0 { extern "C" void std_basic_string_char_char_traits_char_ctor_charP(String_0033D6A0* s, const char* text); } /* merge_units */
#define std_basic_string_char_char_traits_char_ctor_charP mu_func_0033D6A0::std_basic_string_char_char_traits_char_ctor_charP /* merge_units */



#if 0 /* merge_units */
void std_basic_string_char_char_traits_char_assign_basicstringR(void* list, String_0033D6A0* s);
#endif /* merge_units */
namespace mu_func_0033D6A0 { extern "C" void std_basic_string_char_char_traits_char_assign_basicstringR(void* list, String_0033D6A0* s); } /* merge_units */
#define std_basic_string_char_char_traits_char_assign_basicstringR mu_func_0033D6A0::std_basic_string_char_char_traits_char_assign_basicstringR /* merge_units */



void* String_Dtor(void* s, short flags);



void FormatString(void* self, const char* fmt, const char* a0, const char* a1, const char* a2, const char* a3) {
    String_0033D6A0 s;
    const char* args[4] = {0};
    char buf[0x400];
    int n;

    args[1] = a1;
    args[0] = a0;
    n = 0;
    args[2] = a2;
    args[3] = a3;
    while (!((fmt != 0) ^ 1) && n < 0x3FF) {
        char c = fmt[0];
        if (c == '$' && fmt[1] >= '1' && fmt[1] < '5') {
            const char* a = args[fmt[1] - '1'];
            if (a != 0) {
                buf[n++] = fmt[1] - 0x20;
                while (!((*a != 0) ^ 1) && n < 0x3FF) {
                    buf[n++] = *a++;
                }
                buf[n++] = 0x10;
            }
            fmt += 2;
        } else {
            buf[n] = c;
            fmt++;
            n++;
        }
    }
    buf[n] = 0;
    std_basic_string_char_char_traits_char_ctor_charP(&s, buf);
    std_basic_string_char_char_traits_char_assign_basicstringR(self, &s);
    String_Dtor(&s, 0);
}
}
#undef std_basic_string_char_char_traits_char_ctor_charP /* merge_units */
#undef std_basic_string_char_char_traits_char_assign_basicstringR /* merge_units */
static inline void merge_flush_func_0033D6A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033D6A0 */

/* merge_units: begin func_0033D800 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#pragma mpwc_relax on


struct VC0033D800 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(); virtual int v21(); virtual int v22(); virtual int v23(...); };
extern "C" {
int FrontEnd_StopSplashThread(...);
int FrontEnd_StartSplashThread(...);
int Gui_Manager(...);
void **Gui_Canvas(...);
int GuiManager_OpenGui(...);
char * cDME_GetLobby(...);
#if 0 /* merge_units */
extern int D_004FFC04;
#endif /* merge_units */
#define D_004FFC04 (*(int*)&D_004FFC04) /* merge_units */

}
extern "C" void GuiNetJoinMission_OpenMissionSetup(char * arg0) {
    int temp_s0;
    void **temp_v0_2;
    char * temp_v0;

    temp_v0 = cDME_GetLobby();
    if ((temp_v0 == NULL) || (F_(temp_v0, 0x255C, int) != 5)) {
        return;
    }
    FrontEnd_StartSplashThread(D_004FFC04);
    temp_s0 = GuiManager_OpenGui(Gui_Manager(), "GuiMissionSetup", "MSNSETUP");
    FrontEnd_StopSplashThread(D_004FFC04);
    if (temp_s0 != 0) {
        F_(arg0, 0x14, unsigned short) = (unsigned short) (F_(arg0, 0x14, unsigned short) & 0xFFFD);
        temp_v0_2 = Gui_Canvas();
        ((VC0033D800 *)(temp_v0_2))->v23(temp_s0, 0x14);
    }
}
#undef D_004FFC04 /* merge_units */
static inline void merge_flush_func_0033D800(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033D800 */
