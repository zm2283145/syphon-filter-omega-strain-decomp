/*
 * SFOGame/Source/machine: 15 files, 00169210-00169960
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_00169210 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "vtable_base_dtor.h"
#pragma pop
#include "types.h"
#include "short_string_data.h"

#pragma cplusplus on

DEFINE_VTABLE_BASE_DTOR(cStartLevelMsg_dtor, D_004DADD0, cMessage_dtor)
static inline void merge_flush_func_00169210(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00169210 */

/* merge_units: begin func_00169270 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Message destructor: restore vtable, run cMessage base, optionally delete. */
DEFINE_VTABLE_BASE_DTOR(cPauseMusicMsg_dtor, D_004D97F0, cMessage_dtor)
static inline void merge_flush_func_00169270(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00169270 */

/* merge_units: begin func_001692D0 */
#pragma push /* merge_units */
/* String character data. */
DEFINE_SHORT_STRING_DATA(std_basic_string_char_char_traits_char_c_str)
static inline void merge_flush_func_001692D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001692D0 */

/* merge_units: begin func_001692F0 */
#pragma push /* merge_units */
extern char D_005721F0;   /* already-initialized flag / instance */
extern char D_005721E0[];
extern void* nGlobalization_GetString_charP(void* storage);

/* Lazy singleton: returns the instance if set up, else initializes it. */
void* cDME_GetQuitMessage(void) {
    if (D_005721F0) {
        return &D_005721F0;
    }
    return nGlobalization_GetString_charP(D_005721E0);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001692F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001692F0 */

/* merge_units: begin func_00169330 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern signed char D_005721F0;
#endif /* merge_units */
#define D_005721F0 (*(signed char*)&D_005721F0) /* merge_units */




#if 0 /* merge_units */
extern int D_005721E0;
#endif /* merge_units */
#define D_005721E0 (*(int*)&D_005721E0) /* merge_units */




#if 0 /* merge_units */
extern int nGlobalization_GetString_charP(void*);
#endif /* merge_units */
#define nGlobalization_GetString_charP(a0) ((int)nGlobalization_GetString_charP((a0))) /* merge_units */





/* Returns nGlobalization_GetString_charP(&D_005721E0) when the D_005721F0 flag is set, else 0. */
int cDME_GetQuitTitle(void) {
    int r = D_005721F0;
    if (r != 0) r = nGlobalization_GetString_charP(&D_005721E0);
    else r = 0;
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_005721F0 /* merge_units */
#undef D_005721E0 /* merge_units */
#undef nGlobalization_GetString_charP /* merge_units */
static inline void merge_flush_func_00169330(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00169330 */

/* merge_units: begin func_00169360 */
#pragma push /* merge_units */
extern char D_005721D8[];

int cDME_Quit(void) {
    int v0;
    int cond;

    v0 = *(unsigned char*)(char*)D_005721D8;
    cond = v0 == 0;
    if (cond) goto L00169380;
    v0 = 0 + 1;
    *(char*)(char*)D_005721D8 = 0;
    goto L00169388;
L00169380:;
    v0 = 0;
L00169388:;
    goto ret;
ret:
    return v0;
}
static inline void merge_flush_func_00169360(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00169360 */

/* merge_units: begin func_00169390 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


extern void* D_004FFC04;
extern unsigned char g_IsMultiplayer;    /* nonzero in a multiplayer game */
extern int cNetMsgThrottle_NextFrame(void);
extern void cGameFrontEnd_LobbyUpdate(void* obj);
extern int cDME_GetLobby(void);
extern int DME_Update(void);

/* Per-frame service: flush network messages in multiplayer, then update D_004FFC04. */
void cMachine_NetUpdate(void) {
    if (g_IsMultiplayer != 0) {
        cNetMsgThrottle_NextFrame();
        DME_Update();
    }
    if (D_004FFC04 != 0 && cDME_GetLobby() != 0) {
        cGameFrontEnd_LobbyUpdate(D_004FFC04);
    }
}
static inline void merge_flush_func_00169390(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00169390 */

/* merge_units: begin func_001693F0 */
#pragma push /* merge_units */
/* library prototypes shared by the blocks below (C linkage) */
int sprintf(void *, const void *, ...);
extern unsigned char D_005721C0;
extern char g_Game[];
extern void cDME_StartUpdateThread(void);
extern void cTeam_Init(void);
extern void cGameSystem_Init(void* w);
extern void cDME_JoinGame(void);
extern void cDME_SetNetReady(void);
extern void cHuman_LoadNetworkData(void);
extern void cNetObj_LoadNetworkData(void);
#if 0 /* merge_units */
extern void DME_Update(void);
#endif /* merge_units */
#define DME_Update() ((void)DME_Update()) /* merge_units */



static inline int IsHostGR(void)
{
    if (g_IsMultiplayer) return D_005721C0;
    return 1;
}
void cMachine_NetInit(void)
{
    if (g_IsMultiplayer) cDME_StartUpdateThread();
    cTeam_Init();
    cGameSystem_Init(g_Game);
    if (g_IsMultiplayer) {
        cDME_JoinGame();
        cDME_SetNetReady();
        if (!IsHostGR()) {
            cHuman_LoadNetworkData();
            cNetObj_LoadNetworkData();
        } else {
            cTeam_Init();
        }
    }
    if (g_IsMultiplayer) DME_Update();
}
/* merge_units: generate this block's code under its own pragmas */
#undef DME_Update /* merge_units */
static inline void merge_flush_func_001693F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001693F0 */

/* merge_units: begin func_001694B0 */
#pragma push /* merge_units */
typedef struct O169 { char pad[0x278]; unsigned char b278; } O169;
extern unsigned char D_0048A010;
extern char D_00555070[];
extern char D_0048B2F8[];
extern char g_LevelDirName[];
extern char D_004FFB8C[];
extern char g_AgentPartCache[];
extern void Iop_LoadMcUsbModules(void);
extern void cMachine_InitUSB(O169*);
extern int cScriptInterpreter_Init(char*, char*, char*);
extern int cHogList_Open(char*, char*, int, int);
extern void cScriptInterpreter_SetHog(char*, int);
extern void cScriptInterpreter_ExecClientScripts(char*);
extern void cAgentData_LoadPartData(int);
extern void cHogList_Close(char*, char*);
extern void Monster_MonsterInit(char*);
extern void cMemMan_Init_int_uint_uint(int, unsigned int, unsigned int);
extern void cNellyMoser_nmsCreate(void);
#pragma opt_propagation off
void App_BindIopRpc(O169* o) {
    char buf[0x40];
    if (!D_0048A010) return;
    D_0048A010 = 0;
    Iop_LoadMcUsbModules();
    cMachine_InitUSB(o);
    if (cScriptInterpreter_Init(D_00555070, D_0048B2F8, g_LevelDirName)) {
        char* arc;
        int h;
        sprintf(buf, "%s\\COMMON\\SCRIPTS.HOG", D_0048B2F8);
        arc = D_004FFB8C;
        h = cHogList_Open(arc, buf, 0, 0);
        cScriptInterpreter_SetHog(D_00555070, h);
        cScriptInterpreter_ExecClientScripts(D_00555070);
        cAgentData_LoadPartData(h);
        cHogList_Close(arc, buf);
    }
    Monster_MonsterInit(g_AgentPartCache);
    cMemMan_Init_int_uint_uint(2, 0xC1C00, 16);
    cNellyMoser_nmsCreate();
    o->b278 = 1;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001694B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001694B0 */

/* merge_units: begin func_001695C0 */
#pragma push /* merge_units */
typedef struct F1Game1695 { char pad0[0x250]; unsigned char b250; char pad251[3]; int x254; int x258; int pad25C; int x260; } F1Game1695;
typedef struct F1Cfg1695 { char pad0[0x1C]; float scale; } F1Cfg1695;
extern unsigned char g_GameState;
extern F1Cfg1695* g_OptionsRecord;
extern float D_004C1FC8;
extern int D_005383D4;
extern int D_005383C0;
extern char g_Video[];
extern void* GetThreadId(void);
extern void ChangeThreadPriority(void* p, int n);
extern void SFOLibInit(int n);
extern void cMachine_InitTimers(F1Game1695* g);
extern void cMachine_InitINI(F1Game1695* g);
extern void nGlobalization_LoadCommonStrings(char* name);
extern void Iop_LoadPadSoundModules(void);
extern void cMachine_InitJoystick(F1Game1695* g);
extern void XLib_Init(void* p, int a, int b, int c, int d, int e, int f, int g);
extern void cMachine_InitFonts(F1Game1695* g);
extern void FrontEnd_CreateCanvas(void* p, int n);
extern void FrontEnd_SetLoadingScreen(void* p, int a, void* b, int c);
#if REGION_PAL
extern int Loc_GetLanguage(void);
extern char* Loc_GetLanguageSuffix_eLanguage(int lang);
#elif REGION_KOR
extern unsigned char Loc_GetLanguage(void);
extern char* Loc_GetLanguageSuffix_eLanguage(unsigned char lang);
extern char KOR_004A9B08[];
#endif
void StringPool_Load(F1Game1695* g)
{
    ChangeThreadPriority(GetThreadId(), 10);
    SFOLibInit(1);
    cMachine_InitTimers(g);
    cMachine_InitINI(g);
    nGlobalization_LoadCommonStrings(D_0048B2F8);
    Iop_LoadPadSoundModules();
    cMachine_InitJoystick(g);
    if (g_GameState == 9) {
        XLib_Init(g_Video, g->x254, g->x258, 0x20, 0x10, g->b250, 4000, 500);
        D_005383D4 = g->x260;
        D_005383C0 = (unsigned char)(int)(D_004C1FC8 * g_OptionsRecord->scale);
        cMachine_InitFonts(g);
        FrontEnd_CreateCanvas(D_004FFC04, 0);
#if REGION_PAL
        {
            char buf[0x20];
            sprintf(buf, "ROOT%s", Loc_GetLanguageSuffix_eLanguage(Loc_GetLanguage()));
            FrontEnd_SetLoadingScreen(D_004FFC04, 1, buf, 0);
        }
#elif REGION_KOR
        {
            char buf[0x20];
            sprintf(buf, KOR_004A9B08, Loc_GetLanguageSuffix_eLanguage(Loc_GetLanguage()));
            FrontEnd_SetLoadingScreen(D_004FFC04, 1, buf, 0);
        }
#else
        FrontEnd_SetLoadingScreen(D_004FFC04, 1, "ROOT", 0);
#endif
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001695C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001695C0 */

/* merge_units: begin func_001696D0 */
#pragma push /* merge_units */
typedef struct S_96D0 { void* vt; char pad[0x28]; char sub[0x18]; char a44[0x108]; char a14C[0x12D]; char m279[4]; } S_96D0;
extern void cSystem_ScriptGetObjectId();
extern void cSystem_ScriptGetRealObj();
extern void cSystem_SendCreated();
extern void cSystem_NetActivate();
extern void cSystem_NetDeactivate();
extern void cSystem_NetEnable();
extern void cSystem_NetDisable();
extern void cSystem_IsDeliverable();
extern void cSystem_IsNetworked();
extern void cSystemContainer_HandleMessage();
extern void cSystem_getSOBJClassId();
extern void cSystem_ScriptHandleMessage();
extern void * const D_004D97B0[];
void cDME_dtor(void* p, int f);
void* String_Dtor_138350(void* p, short f);
void __destroy_array(void* arr, void* dtor, int size, int n);
void cSystemContainer_dtor(S_96D0* p, int f);
#if 0 /* merge_units */
void operator_delete(void* p);
#endif /* merge_units */
#define operator_delete(a0) (operator_delete((a0))) /* merge_units */


S_96D0* cMachine_dtor(S_96D0* self, short del)
{
    if (self) {
        self->vt = ((char*)D_004D97B0);
        cDME_dtor(self->m279, -1);
        if (self->sub) {
            __destroy_array(self->a14C, String_Dtor_138350, 0xC, 0x14);
            __destroy_array(self->a44, String_Dtor_138350, 0xC, 0x16);
        }
        cSystemContainer_dtor(self, 0);
        if (del > 0)
            operator_delete(self);
    }
    return self;
}
void * const D_004D97B0[16] = { (void*)0x0, (void*)0x0, (void*)cMachine_dtor, (void*)cSystemContainer_HandleMessage, (void*)cSystem_ScriptGetObjectId, (void*)cSystem_ScriptGetRealObj, (void*)cSystem_IsNetworked, (void*)cSystem_SendCreated, (void*)cSystem_NetActivate, (void*)cSystem_NetDeactivate, (void*)cSystem_NetEnable, (void*)cSystem_NetDisable, (void*)cSystem_IsDeliverable, (void*)cSystem_getSOBJClassId, (void*)cSystem_ScriptHandleMessage, (void*)0x0 };
#undef operator_delete /* merge_units */
static inline void merge_flush_func_001696D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001696D0 */

/* merge_units: begin func_00169780 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on


extern "C" {
/*fc*/
#if 0 /* merge_units */
int cMemMan_Allocate(...);
#endif /* merge_units */
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line); /* merge_units */
#define cMemMan_Allocate(a0, a1, a2, a3) ((int)cMemMan_Allocate((int)(a0), (unsigned int)(a1), (char *)(a2), (int)(a3))) /* merge_units */
                        
int cFont_ctor(...);                             
int cSystemContainer_ctor_void(...);                                  
int cConsole_ctor(...);                     
int cDME_ctor(...);                            
extern char D_0049C390;
#if 0 /* merge_units */
extern char D_004D97B0;
#endif /* merge_units */
#define D_004D97B0 (*(char*)&D_004D97B0) /* merge_units */


extern unsigned char g_ProfileLockEnabled;
extern char D_0055A700;
extern int g_FrameCounter;
}
extern "C" char * cMachine_ctor(char * arg0) {
    int var_s2;
    int var_s1;
    int var_s0;

    cSystemContainer_ctor_void();
    F_(arg0, 0x0, int) = (int)(&D_004D97B0);
    cConsole_ctor(arg0 + 0x2C, "1.0", &D_0055A700);
    cDME_ctor(arg0 + 0x279);
    F_(arg0, 0x268, int) = 0;
    F_(arg0, 0x264, int) = 0;
    var_s2 = 0;
    g_FrameCounter = 0;
    var_s0 = 0;
    F_(arg0, 0x270, int) = 0;
    F_(arg0, 0x274, int) = 0;
    F_(arg0, 0x27C, int) = 0;
    F_(arg0, 0x278, signed char) = 0;
    do {
        {
            AllocGuard g;
        var_s1 = cMemMan_Allocate(0, REGION_KSEL(REGION_SEL(0x8A80, 0xa300), 0xCF0), &D_0049C390, REGION_KSEL(REGION_SEL(0x97, 0x9b), 0x9b));
        }
        if (var_s1 != 0) {
            var_s1 = cFont_ctor(var_s1);
        }
        F_((arg0 + var_s0), 0x280, int) = var_s1;
        var_s2 += 1;
        var_s0 += 4;
    } while (var_s2 < 3);
    return arg0;
}
#undef cMemMan_Allocate /* merge_units */
#undef D_004D97B0 /* merge_units */
static inline void merge_flush_func_00169780(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00169780 */

/* merge_units: begin func_001698C0 */
#pragma push /* merge_units */
extern signed char D_004EE1C0;
extern char D_004EE1C8[];
extern char D_004EE1E0[];
#if 0 /* merge_units */
void cMachine_ctor(void* p);
#endif /* merge_units */
#define cMachine_ctor(a0) ((void)cMachine_ctor((void *)(a0))) /* merge_units */



#if 0 /* merge_units */
void cMachine_dtor(void* p, int flags);
#endif /* merge_units */
#define cMachine_dtor(a0, a1) ((void)cMachine_dtor((void *)(a0), (short)(a1))) /* merge_units */


void __register_global_object(void* obj, void* dtor, void* link);
void* GetMachine(void)
{
    if (!D_004EE1C0) {
        cMachine_ctor(D_004EE1E0);
        __register_global_object(D_004EE1E0, cMachine_dtor, D_004EE1C8);
        D_004EE1C0 = 1;
    }
    return D_004EE1E0;
}
#undef cMachine_ctor /* merge_units */
#undef cMachine_dtor /* merge_units */
static inline void merge_flush_func_001698C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001698C0 */

/* merge_units: begin cMachine_IsIdleOrDone */
#pragma push /* merge_units */
typedef struct S_9920 { char pad[0x250]; unsigned char state; } S_9920;
#if 0 /* merge_units */
extern S_9920* GetMachine(void);
#endif /* merge_units */
#define GetMachine() ((S_9920 *)GetMachine()) /* merge_units */



unsigned char cMachine_IsIdleOrDone(void)
{
    unsigned char s = GetMachine()->state;
    unsigned char r = 1;
    if (s != 0 && s != 4)
        r = 0;
    return r;
}
#undef GetMachine /* merge_units */
static inline void merge_flush_func_00169920(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cMachine_IsIdleOrDone */

/* merge_units: begin func_00169960 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "msg_clone.h"
extern "C" char D_004D97F0[];
extern "C" char D_004DFD80[];
MSG_CLONE_BEGIN(cPauseMusicMsg_Clone, 0x28, "gameSound_msg.hh", 0x9C)
    p->vt = D_004DFD80;
    F(int, 0x4) = S(int, 0x4);
    F(int, 0x8) = S(int, 0x8);
    F(int, 0xC) = S(int, 0xC);
    F(int, 0x10) = S(int, 0x10);
    F(int, 0x14) = S(int, 0x14);
    F(int, 0x18) = S(int, 0x18);
    F(int, 0x1C) = S(int, 0x1C);
    F(char, 0x20) = S(char, 0x20);
    p->vt = D_004D97F0;
    F(unsigned char, 0x24) = S(unsigned char, 0x24);
MSG_CLONE_END
static inline void merge_flush_func_00169960(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00169960 */
