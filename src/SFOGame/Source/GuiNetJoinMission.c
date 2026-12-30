/*
 * SFOGame/Source/GuiNetJoinMission: 16 files, 002A89B0-002A9240
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_002A89B0 */
#pragma push /* merge_units */
#include "region.h"

#pragma cplusplus on
#include "types.h"
#include "guarded_new.h"

/* Factory: allocate and construct. */
extern "C" { char D_004AB5C8[] = "guiWidget.hh"; }
DEFINE_GUARDED_NEW_CTOR(ConcreteWidgetClassRep_GuiMessageBox_Create, REGION_KSEL(0x94, 0x98), D_004AB5C8, GuiMessageBox_ctor)
static inline void merge_flush_func_002A89B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A89B0 */

/* merge_units: begin func_002A8A60 */
#pragma push /* merge_units */
typedef struct O2A8A60 { void* vt; char pad[0xA8]; char mAC[0x1C]; char mC8[0x1C]; char mE4[0x20]; char m104[4]; } O2A8A60;
#if 0 /* merge_units */
extern void GuiNetJoinMission_IsClass();
#endif /* merge_units */
int GuiNetJoinMission_IsClass(); /* merge_units */



extern void GuiSaveAgentWidget_SaveDone();
#if 0 /* merge_units */
extern void GuiNetJoinMission_GetClassName();
#endif /* merge_units */
char * GuiNetJoinMission_GetClassName(); /* merge_units */



#if 0 /* merge_units */
extern void GuiMissionLobbyScreen_SelectAgentRemove();
#endif /* merge_units */
void GuiMissionLobbyScreen_SelectAgentRemove(); /* merge_units */



#if 0 /* merge_units */
extern void GuiNetJoinMission_onMessage();
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct S_002A8D60; /* merge_units */
#pragma pop /* merge_units */
int GuiNetJoinMission_onMessage(struct S_002A8D60* self, void* w, int msg, int sub, char* text); /* merge_units */


#if 0 /* merge_units */
extern void GuiNetJoinMission_Deactivate();
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct ActiveFlagObj; /* merge_units */
#pragma pop /* merge_units */
void GuiNetJoinMission_Deactivate(struct ActiveFlagObj* self); /* merge_units */


#if 0 /* merge_units */
extern void GuiNetJoinMission_Activate();
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct W2A9030; /* merge_units */
#pragma pop /* merge_units */
void GuiNetJoinMission_Activate(struct W2A9030* self); /* merge_units */


#if 0 /* merge_units */
extern void GuiNetJoinMission_Init();
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Screen; /* merge_units */
#pragma pop /* merge_units */
void GuiNetJoinMission_Init(struct Screen* self); /* merge_units */

extern void GuiScreen_PollLobby();
extern void GuiMissionLobbyScreen_onInput();
extern void GuiMissionLobbyScreen_onAdvanceTime();
extern void GuiMissionLobbyScreen_SelectAgentInfo();
extern void GuiMenuScreen_JoinGame();
extern void GuiMissionLobbyScreen_SelectAgentChat();
extern void GuiMissionLobbyScreen_onSleep();
extern void GuiMissionLobbyScreen_onWake();
extern void GuiWidget_FindPrevFocus();
extern void GuiWidget_FindNextFocus();
extern void GuiWidget_FindLastFocus();
extern void GuiWidget_FindFirstFocus();
extern void GuiWidget_onAction();
extern void GuiWidget_onLoseFocus();
extern void GuiWidget_onGainFocus();
extern void GuiWidget_onRender();
extern void GuiWidget_onDeactivate();
extern void GuiWidget_onActivate();
extern void GuiWidget_onRemove();
extern void GuiWidget_Load();
extern void * const GuiNetJoinMission_vtable[];
extern char GuiMissionLobbyScreen_vtable[];
extern void* String_Dtor(void* p, short f);
extern void* SFOLobbyList_dtor(void* p, short f);
extern void* GuiLobbyScreen_dtor(void* p, short f);
extern void operator_delete(void* p);
static inline void Base2A8A60(O2A8A60* p)
{
    if (p) {
        p->vt = GuiMissionLobbyScreen_vtable;
        if (p->m104)
            String_Dtor(p->m104, 0);
        SFOLobbyList_dtor(p->mE4, -1);
        SFOLobbyList_dtor(p->mC8, -1);
        SFOLobbyList_dtor(p->mAC, -1);
        GuiLobbyScreen_dtor(p, 0);
    }
}
O2A8A60* GuiNetJoinMission_dtor(O2A8A60* self, short del)
{
    if (self) {
        self->vt = ((char*)GuiNetJoinMission_vtable);
        Base2A8A60(self);
        if (del > 0)
            operator_delete(self);
    }
    return self;
}
void * const GuiNetJoinMission_vtable[32] = { (void*)0x0, (void*)0x0, (void*)GuiNetJoinMission_dtor, (void*)GuiNetJoinMission_Init, (void*)GuiWidget_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiMissionLobbyScreen_onWake, (void*)GuiMissionLobbyScreen_onSleep, (void*)GuiWidget_onGainFocus, (void*)GuiWidget_onLoseFocus, (void*)GuiMissionLobbyScreen_onInput, (void*)GuiWidget_onRender, (void*)GuiWidget_onAction, (void*)GuiMissionLobbyScreen_onAdvanceTime, (void*)GuiNetJoinMission_onMessage, (void*)GuiWidget_Load, (void*)GuiWidget_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiNetJoinMission_GetClassName, (void*)GuiNetJoinMission_IsClass, (void*)GuiSaveAgentWidget_SaveDone, (void*)GuiScreen_PollLobby, (void*)GuiNetJoinMission_Activate, (void*)GuiNetJoinMission_Deactivate, (void*)GuiMissionLobbyScreen_SelectAgentChat, (void*)GuiMissionLobbyScreen_SelectAgentInfo, (void*)GuiMenuScreen_JoinGame, (void*)GuiMissionLobbyScreen_SelectAgentRemove, (void*)0x0 };
static inline void merge_flush_func_002A8A60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A8A60 */

/* merge_units: begin func_002A8B10 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


char D_004AB700[] = "GuiNetJoinMission";   /* "GuiNetJoinMission" */

/* Class name getter: "GuiNetJoinMission". */
char* GuiNetJoinMission_GetClassName(void) {
    return D_004AB700;
}
static inline void merge_flush_func_002A8B10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A8B10 */

/* merge_units: begin func_002A8B20 */
#pragma push /* merge_units */
/* "GuiNetJoinMission" */
/* strcmp */
extern int strcmp(const char* a, const char* b);

/* GuiNetJoinMission::IsA: returns 1 if the given class name is "GuiNetJoinMission". */
int GuiNetJoinMission_IsClass(void* self, const char* name)
{
    return strcmp("GuiNetJoinMission", name) == 0;
}
static inline void merge_flush_func_002A8B20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A8B20 */

/* merge_units: begin func_002A8B50 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void GuiMissionLobbyScreen_SelectAgentRemove(void) {
}
static inline void merge_flush_func_002A8B50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A8B50 */

/* merge_units: begin GuiNetJoinMission_2A8B60 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
int nGlobalization_GetString_charP(int);
int GuiMissionLobbyScreen_SetDisplayMode(int, int);
int GuiTextWidget_SetText(int, int, int);
void* cDME_GetLobby(void);

void SFOLobby_LobbySetDisplay(void*, int);
extern char D_004AB6A8[];
void * const kShowPlayers[2] = { (void*)D_004AB6A8, (void*)0x0 };

void GuiNetJoinMission_DisplayAgentList(int arg0) {
    int temp_a0;
    int temp_v0;

    GuiMissionLobbyScreen_SetDisplayMode(arg0, 2);
    if (cDME_GetLobby() != 0) {
        SFOLobby_LobbySetDisplay(cDME_GetLobby(), 0);
    }
    temp_v0 = nGlobalization_GetString_charP((*(int*)kShowPlayers));
    if (temp_v0 != 0) {
        temp_a0 = F_(arg0, 0x160, int);
        if (temp_a0 != 0) {
            GuiTextWidget_SetText(temp_a0, temp_v0, 0);
        }
    }
}
static inline void merge_flush_GuiNetJoinMission_2A8B60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiNetJoinMission_2A8B60 */

/* merge_units: begin GuiNetJoinMission_2A8BE0 */
#pragma push /* merge_units */
#pragma mpwc_relax on

extern char D_004AB698[];
void * const kShowGames[2] = { (void*)D_004AB698, (void*)0x0 };

void GuiNetJoinMission_DisplayGameList(int arg0) {
    int temp_a0;
    int temp_v0;

    GuiMissionLobbyScreen_SetDisplayMode(arg0, 0);
    if (cDME_GetLobby() != 0) {
        SFOLobby_LobbySetDisplay(cDME_GetLobby(), 1);
    }
    temp_v0 = nGlobalization_GetString_charP((*(int*)kShowGames));
    if (temp_v0 != 0) {
        temp_a0 = F_(arg0, 0x160, int);
        if (temp_a0 != 0) {
            GuiTextWidget_SetText(temp_a0, temp_v0, 0);
        }
    }
}
static inline void merge_flush_GuiNetJoinMission_2A8BE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiNetJoinMission_2A8BE0 */

/* merge_units: begin GuiNetJoinMission_2A8C60 */
#pragma push /* merge_units */
#pragma mpwc_relax on

int GuiMissionLobbyScreen_GetDisplayMode();
#if 0 /* merge_units */
int GuiMissionLobbyScreen_SetDisplayMode(char * , int);
#endif /* merge_units */




#if 0 /* merge_units */
extern int kShowGames;
#endif /* merge_units */
#define kShowGames (*(int*)&kShowGames) /* merge_units */




#if 0 /* merge_units */
extern int kShowPlayers;
#endif /* merge_units */
#define kShowPlayers (*(int*)&kShowPlayers) /* merge_units */




void GuiNetJoinMission_ToggleListDisplay(char * arg0) { extern int GuiMissionLobbyScreen_SetDisplayMode(char * , int); /* merge_units */
    int temp_a0;
    int temp_a0_2;
    int temp_v0;
    int temp_v0_2;

    if ((GuiMissionLobbyScreen_GetDisplayMode() & 0xFF) == 2) {
        GuiMissionLobbyScreen_SetDisplayMode(arg0, 0);
        if (cDME_GetLobby() != 0) {
            SFOLobby_LobbySetDisplay(cDME_GetLobby(), 1);
        }
        temp_v0 = nGlobalization_GetString_charP(kShowGames);
        if (temp_v0 != 0) {
            temp_a0 = F_(arg0, 0x160, int);
            if (temp_a0 != 0) {
                GuiTextWidget_SetText(temp_a0, temp_v0, 0);
            }
        }
    } else {
        GuiMissionLobbyScreen_SetDisplayMode(arg0, 2);
        if (cDME_GetLobby() != 0) {
            SFOLobby_LobbySetDisplay(cDME_GetLobby(), 0);
        }
        temp_v0_2 = nGlobalization_GetString_charP(kShowPlayers);
        if (temp_v0_2 != 0) {
            temp_a0_2 = F_(arg0, 0x160, int);
            if (temp_a0_2 != 0) {
                GuiTextWidget_SetText(temp_a0_2, temp_v0_2, 0);
            }
        }
    }
}
#undef kShowGames /* merge_units */
#undef kShowPlayers /* merge_units */
static inline void merge_flush_GuiNetJoinMission_2A8C60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiNetJoinMission_2A8C60 */

/* merge_units: begin func_002A8D60 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Mgr_002A8D60 { char pad[0x268]; int f268; };
struct S_002A8D60 { char pad0[0x98]; void* p98; void* p9C; void* pA0; char padA4[0x160 - 0xA4]; void* p160; void* p164; void* p168; };
extern "C" {
#if 0 /* merge_units */
extern Mgr_002A8D60* D_004FFC04;
#endif /* merge_units */
extern char D_004FFC04 []; /* merge_units */
#define D_004FFC04 (*(Mgr_002A8D60 **)&D_004FFC04) /* merge_units */


#if 0 /* merge_units */
extern char* kShowGames;
#endif /* merge_units */
#define kShowGames (*(char **)&kShowGames) /* merge_units */


#if 0 /* merge_units */
extern char* kShowPlayers;
#endif /* merge_units */
#define kShowPlayers (*(char **)&kShowPlayers) /* merge_units */


void GuiLobbyScreen_PushLobbyScreen(S_002A8D60* self, int a);
#if 0 /* merge_units */
int GuiMissionLobbyScreen_GetDisplayMode(S_002A8D60* self);
#endif /* merge_units */
namespace mu_func_002A8D60 { extern "C" int GuiMissionLobbyScreen_GetDisplayMode(S_002A8D60* self); } /* merge_units */
#define GuiMissionLobbyScreen_GetDisplayMode mu_func_002A8D60::GuiMissionLobbyScreen_GetDisplayMode /* merge_units */


#if 0 /* merge_units */
void GuiMissionLobbyScreen_SetDisplayMode(S_002A8D60* self, int a);
#endif /* merge_units */
namespace mu_func_002A8D60 { extern "C" void GuiMissionLobbyScreen_SetDisplayMode(S_002A8D60* self, int a); } /* merge_units */
#define GuiMissionLobbyScreen_SetDisplayMode mu_func_002A8D60::GuiMissionLobbyScreen_SetDisplayMode /* merge_units */

void SFOLobby_LobbySetDisplay(void* g, int a);

#if 0 /* merge_units */
char* nGlobalization_GetString_charP(char* key);
#endif /* merge_units */
namespace mu_func_002A8D60 { extern "C" char* nGlobalization_GetString_charP(char* key); } /* merge_units */
#define nGlobalization_GetString_charP mu_func_002A8D60::nGlobalization_GetString_charP /* merge_units */


#if 0 /* merge_units */
void GuiTextWidget_SetText(void* w, char* s, int a);
#endif /* merge_units */
namespace mu_func_002A8D60 { extern "C" void GuiTextWidget_SetText(void* w, char* s, int a); } /* merge_units */
#define GuiTextWidget_SetText mu_func_002A8D60::GuiTextWidget_SetText /* merge_units */


void GuiNetJoinMission_OpenMissionSetup(S_002A8D60* self);
int GuiMissionLobbyScreen_onMessage(S_002A8D60* self, void* w, int msg, int sub, char* text);
}
extern "C" int GuiNetJoinMission_onMessage(S_002A8D60* self, void* w, int msg, int sub, char* text)
{
    unsigned short m = msg;
    if (m == 0x1A && sub == REGION_KSEL(REGION_SEL(0xB, 0xc), 0xc)) {
        GuiLobbyScreen_PushLobbyScreen(self, 1);
        return 1;
    }
    if (m == 2) {
        if (w == self->p164) {
            D_004FFC04->f268 = 2;
            GuiLobbyScreen_PushLobbyScreen(self, 5);
            return 1;
        }
        if (w == self->p160) {
            if ((unsigned char)GuiMissionLobbyScreen_GetDisplayMode(self) == 2) {
                char* t;
                GuiMissionLobbyScreen_SetDisplayMode(self, 0);
                if (cDME_GetLobby())
                    SFOLobby_LobbySetDisplay(cDME_GetLobby(), 1);
                t = nGlobalization_GetString_charP(kShowGames);
                if (t && self->p160)
                    GuiTextWidget_SetText(self->p160, t, 0);
            } else {
                char* t;
                GuiMissionLobbyScreen_SetDisplayMode(self, 2);
                if (cDME_GetLobby())
                    SFOLobby_LobbySetDisplay(cDME_GetLobby(), 0);
                t = nGlobalization_GetString_charP(kShowPlayers);
                if (t && self->p160)
                    GuiTextWidget_SetText(self->p160, t, 0);
            }
            return 1;
        }
        if (w == self->p168) {
            GuiNetJoinMission_OpenMissionSetup(self);
            return 1;
        }
    }
    if (m == 0) {
        if (w == self->p9C)
            GuiMissionLobbyScreen_SetDisplayMode(self, 2);
        else if (w == self->p98)
            GuiMissionLobbyScreen_SetDisplayMode(self, 0);
        else if (w == self->pA0)
            GuiMissionLobbyScreen_SetDisplayMode(self, 2);
        else if (w == self->p164)
            GuiMissionLobbyScreen_SetDisplayMode(self, 4);
        else if (w == self->p168)
            GuiMissionLobbyScreen_SetDisplayMode(self, 0);
    }
    return GuiMissionLobbyScreen_onMessage(self, w, msg, sub, text);
}
#undef D_004FFC04 /* merge_units */
#undef kShowGames /* merge_units */
#undef kShowPlayers /* merge_units */
#undef GuiMissionLobbyScreen_GetDisplayMode /* merge_units */
#undef GuiMissionLobbyScreen_SetDisplayMode /* merge_units */
#undef nGlobalization_GetString_charP /* merge_units */
#undef GuiTextWidget_SetText /* merge_units */
static inline void merge_flush_func_002A8D60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A8D60 */

/* merge_units: begin func_002A8FD0 */
#pragma push /* merge_units */
#include "active_flag_release.h"

/* Stop and release when active. */
DEFINE_ACTIVE_FLAG_RELEASE(GuiNetJoinMission_Deactivate, SFOLobby_LobbyScreenExit)
static inline void merge_flush_func_002A8FD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A8FD0 */

/* merge_units: begin func_002A9030 */
#pragma push /* merge_units */
#define kShowGames (*(char **)&kShowGames) /* merge_units */
#pragma cplusplus on
struct VObj2A { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(void*); };
struct Lobby2A { char p[0x255C]; int state; };
struct Sub2A { char p[0xB4]; unsigned char flag; };
struct W2A9030 { char p[0x80]; unsigned char done; char p81[7]; Sub2A* sub; char p8c[0x20]; char mAC[0x1C]; char mC8[0x1C]; char mE4[0x7C]; VObj2A* label; };
extern "C" {
extern char* D_0048BBC8;
extern char* D_0048BBD0;
extern char D_004A7520[];
extern char D_004AB6B8[];
extern char gGameSystem[];
#if 0 /* merge_units */
extern char* D_004FFC04;
#endif /* merge_units */
#define D_004FFC04 (*(char **)&D_004FFC04) /* merge_units */



void cGameFrontEnd_LobbyCallback();
#if 0 /* merge_units */
Lobby2A* cDME_GetLobby(void);
#endif /* merge_units */
namespace mu_func_002A9030 { extern "C" Lobby2A* cDME_GetLobby(void); } /* merge_units */
#define cDME_GetLobby mu_func_002A9030::cDME_GetLobby /* merge_units */



void SFOLobby_MissionScreenExit(Lobby2A*);
int SFOLobby_LobbyScreenStart(Lobby2A*, void (*)(), void*, void*, void*);
int GuiLobbyScreen_GetLobbyString(W2A9030*, int, int, int, int, int);
void cGameFrontEnd_PushMessageBox(char*, int, char*, int, W2A9030*, int REGION_PAL_ARG(int) REGION_KARG(int));
#if 0 /* merge_units */
VObj2A* GuiWidget_FindChild_charP(W2A9030*, char*);
#endif /* merge_units */
void* GuiWidget_FindChild_charP(void*, void*); /* merge_units */
namespace mu_func_002A9030 { extern "C" VObj2A* GuiWidget_FindChild_charP(W2A9030*, char*); } /* merge_units */
#define GuiWidget_FindChild_charP mu_func_002A9030::GuiWidget_FindChild_charP /* merge_units */

#if 0 /* merge_units */
void GuiTextWidget_SetText(VObj2A*, char*, int);
#endif /* merge_units */
namespace mu_func_002A9030 { extern "C" void GuiTextWidget_SetText(VObj2A*, char*, int); } /* merge_units */
#define GuiTextWidget_SetText mu_func_002A9030::GuiTextWidget_SetText /* merge_units */



char* cGameSystem_GetAgentData(void*, int);
#if 0 /* merge_units */
void GuiMissionLobbyScreen_SetDisplayMode(W2A9030*, int);
#endif /* merge_units */
namespace mu_func_002A9030 { extern "C" void GuiMissionLobbyScreen_SetDisplayMode(W2A9030*, int); } /* merge_units */
#define GuiMissionLobbyScreen_SetDisplayMode mu_func_002A9030::GuiMissionLobbyScreen_SetDisplayMode /* merge_units */



#if 0 /* merge_units */
void SFOLobby_LobbySetDisplay(Lobby2A*, int);
#endif /* merge_units */
namespace mu_func_002A9030 { extern "C" void SFOLobby_LobbySetDisplay(Lobby2A*, int); } /* merge_units */
#define SFOLobby_LobbySetDisplay mu_func_002A9030::SFOLobby_LobbySetDisplay /* merge_units */



#if 0 /* merge_units */
char* nGlobalization_GetString_charP(char*);
#endif /* merge_units */
namespace mu_func_002A9030 { extern "C" char* nGlobalization_GetString_charP(char*); } /* merge_units */
#define nGlobalization_GetString_charP mu_func_002A9030::nGlobalization_GetString_charP /* merge_units */



}


extern "C" void GuiNetJoinMission_Activate(W2A9030* self)
{
    if (!self->done) {
        Lobby2A* l = cDME_GetLobby();
        VObj2A* o;
        char* s;
        if (l) {
            if (l->state == 4) SFOLobby_MissionScreenExit(l);
            if (!SFOLobby_LobbyScreenStart(l, cGameFrontEnd_LobbyCallback, self->mAC, self->mC8, self->mE4)) {
                char* g = D_004FFC04;
                cGameFrontEnd_PushMessageBox(g, 2, D_004AB6B8, GuiLobbyScreen_GetLobbyString(self, 0x5A, 0, 0, 0, 0), self, REGION_KSEL(REGION_SEL(0xB, 0xC), 0xc) REGION_PAL_ARG(0) REGION_KARG(0));
            }
        }
        o = GuiWidget_FindChild_charP(self, D_0048BBD0);
        o = (o != 0 && o->v20(D_004A7520) != 0) ? o : 0;
        if (o) GuiTextWidget_SetText(o, D_004FFC04 + 0x1C8, 0);
        o = GuiWidget_FindChild_charP(self, D_0048BBC8);
        o = (o != 0 && o->v20(D_004A7520) != 0) ? o : 0;
        if (o) GuiTextWidget_SetText(o, cGameSystem_GetAgentData(gGameSystem, -1) + 0x95C, 0);
        GuiMissionLobbyScreen_SetDisplayMode(self, 0);
        if (cDME_GetLobby()) SFOLobby_LobbySetDisplay(cDME_GetLobby(), 1);
        s = nGlobalization_GetString_charP(kShowGames);
        if (s && self->label) GuiTextWidget_SetText(self->label, s, 0);
        if (self->sub) self->sub->flag = 0;
        self->done = 1;
    }
}
#undef kShowGames /* merge_units */
#undef D_004FFC04 /* merge_units */
#undef cDME_GetLobby /* merge_units */
#undef GuiWidget_FindChild_charP /* merge_units */
#undef GuiTextWidget_SetText /* merge_units */
#undef GuiMissionLobbyScreen_SetDisplayMode /* merge_units */
#undef SFOLobby_LobbySetDisplay /* merge_units */
#undef nGlobalization_GetString_charP /* merge_units */
static inline void merge_flush_func_002A9030(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A9030 */

/* merge_units: begin func_002A9240 */
#pragma push /* merge_units */
#pragma push
#pragma optimize_for_size on
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

/* Virtual-call view of Obj: only the slots used here are named (vtable offset in comments). */
struct Obj {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13();
    virtual int IsA(const char* type); /* +0x58 */
};

typedef struct Screen {
    char pad[0x160];
    Obj* item0; /* +0x160 */
    Obj* item1; /* +0x164 */
    Obj* item2; /* +0x168 */
} Screen;


extern char D_004A9870[];
extern "C" char D_004AB648[];
extern "C" char D_004AB658[];
extern "C" char D_004AB668[];
static void * const dat_0048BBB0[2] = { (void*)D_004AB648, (void*)0x0 };
static void * const dat_0048BBB8[2] = { (void*)D_004AB658, (void*)0x0 };
static void * const dat_0048BBC0[2] = { (void*)D_004AB668, (void*)0x0 };
extern "C" void GuiMissionLobbyScreen_onAdd(Screen* self);
#if 0 /* merge_units */
extern "C" Obj* GuiWidget_FindChild_charP(Screen* self, const char* name);
#endif /* merge_units */
namespace mu_func_002A9240 { extern "C" Obj* GuiWidget_FindChild_charP(Screen* self, const char* name); } /* merge_units */
#define GuiWidget_FindChild_charP mu_func_002A9240::GuiWidget_FindChild_charP /* merge_units */


/* Returns obj when it is a D_004A9870-type widget, else 0. */
static inline Obj* AsLabel(Obj* obj)
{
    if (obj == 0 || !obj->IsA(D_004A9870))
        obj = 0;
    return obj;
}

/* Screen init: base init, then looks up the three named child widgets (kept only if D_004A9870-type). */
extern "C" void GuiNetJoinMission_Init(Screen* self)
{
    GuiMissionLobbyScreen_onAdd(self);
    self->item0 = AsLabel(GuiWidget_FindChild_charP(self, (*(const char**)dat_0048BBB0)));
    self->item1 = AsLabel(GuiWidget_FindChild_charP(self, (*(const char**)dat_0048BBB8)));
    self->item2 = AsLabel(GuiWidget_FindChild_charP(self, (*(const char**)dat_0048BBC0)));
}
#pragma pop
#undef GuiWidget_FindChild_charP /* merge_units */
static inline void merge_flush_func_002A9240(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A9240 */

/* merge_units: begin func_002A9340 */
#pragma push /* merge_units */
#pragma push
#pragma optimize_for_size on
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose02_types.h"



#if 0 /* merge_units */
extern GuiMenuScreen* GuiMissionLobbyScreen_ctor(GuiMenuScreen* self);
#endif /* merge_units */
void* GuiMissionLobbyScreen_ctor(void* self); /* merge_units */



/* GuiNetJoinMission constructor. */
GuiNetListScreen* GuiNetJoinMission_ctor(GuiNetListScreen* self) { extern GuiMenuScreen* GuiMissionLobbyScreen_ctor(GuiMenuScreen* self); /* merge_units */
    GuiMissionLobbyScreen_ctor(&self->base);
    self->base.base.base.base.vtable = ((char*)GuiNetJoinMission_vtable);
    self->base.base.screenId = 2;
    self->unk160 = 0;
    self->unk164 = 0;
    return self;
}
#pragma pop
static inline void merge_flush_func_002A9340(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A9340 */

/* merge_units: begin func_002A9390 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "triple_member_dtor_de8a0.h"

/* Destructor: members, base, optionally delete. */
DEFINE_TRIPLE_MEMBER_DTOR_DE8A0(GuiMissionLobbyScreen_dtor)
static inline void merge_flush_func_002A9390(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A9390 */

/* merge_units: begin func_002A9430 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "stream_string_dtor.h"

/* Destroy a string holder: free heap storage, optionally delete. */
DEFINE_STREAM_STRING_DTOR(std_vector_deleter_SelectElem_dtor_void)
static inline void merge_flush_func_002A9430(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A9430 */

/* merge_units: begin func_002A9520 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" {
char D_004AB6D8[] = "guiWidget.hh";
#if 0 /* merge_units */
void GuiMissionLobbyScreen_ctor(void* self);
#endif /* merge_units */
namespace mu_func_002A9520 { extern "C" void GuiMissionLobbyScreen_ctor(void* self); } /* merge_units */
#define GuiMissionLobbyScreen_ctor mu_func_002A9520::GuiMissionLobbyScreen_ctor /* merge_units */

}

/* Factory: allocate, run the base constructor, set the vtable and members. */
extern "C" GuardedNewObject* ConcreteWidgetClassRep_GuiNetAgencyCell_Create(void)
{
    GuardedNewObject* p;
    {
        AllocGuard guard;
        p = (GuardedNewObject*)cMemMan_Allocate(0, 0x16C, D_004AB6D8, 0x2A);
    }
    if (p) {
        GuiMissionLobbyScreen_ctor(p);
        p->vtable = (char*)GuiNetJoinMission_vtable;
        *(int*)((char*)p + 0x84) = 2;
        *(int*)((char*)p + 0x160) = 0;
        *(int*)((char*)p + 0x164) = 0;
    }
    return p;
}
#undef GuiMissionLobbyScreen_ctor /* merge_units */
static inline void merge_flush_func_002A9520(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A9520 */
