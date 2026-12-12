/*
 * SFOGame/Source/machine: 1 file, 00167C40
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_00167C40 */
#pragma push /* merge_units */
/*
 * cMachine::NextFrame() - SFOGame/Source/machine.cc, 0x00167C40 (5572 bytes, matched, byte-identical with retail).
 *
 * CodeWarrior PS2 3.0b38, default flags; pragmas cplusplus on, RTTI off. Asm callers use the config name
 * cMachine_NextFrame, which config/extra.ld points at this unit's NextFrame__8cMachineFv.
 *
 * Built in the same compiler invocation as earlier units (config/same_invocation.json; docs/MATCHING_TECHNIQUES.md,
 * "Compiler state between source files"): mwccps2 keeps the argument-register masks of its runtime-helper calls in
 * process statics that are never cleared, and the original build compiled many sources per compiler run. Retail
 * compiled machine.cc after npc.cc, Node.cc and path.cc; Node.cc, the last of them to call a two-argument double
 * helper, compares (double)angle >= 6.2 in cNode::cNode, so the implicit (float)(unsigned long) conversion helper
 * call at the first viewport reset is emitted with a1 marked as used and the viewport index and rect pointer avoid
 * a1 (retail: a2/a3). The build compiles this file after Node_4.c, the part of Node.cc with that compare (path.cc
 * calls no such helper). Compiled alone it differs in 9 words at 0xA40-0xA84.
 *
 * Idioms kept (work2_gameclean review, each judged below; none emits extra code):
 * - QuitBox holds the quit-message getter in the function-pointer local `pf`, declared before `fe` (register
 *   order of the callee-saved values; see the comment at QuitBox). The same body now serves both call sites
 *   (QuitBoxB removed), which is what one original inline expanded twice looks like.
 * - `((T(*)())f)()` calls of the cDME getters: mwcc b38 emits lui/addiu/jalr for ANY explicitly cast function
 *   designator (identity cast or static_cast, also inside an inline helper) and folds every uncast or propagated
 *   form to jal; `#pragma far_call` loads the address gp-relative instead. So retail's source called these three
 *   functions through a cast or pointer expression; the cast is the smallest spelling of that.
 * - `i < sh + 1` in DivTime: retail keeps the shift count in a register (li v1,30; sllv; dsllv) and computes
 *   sh + 1 into it once before the loop (addiu v1,v1,1; slt i,v1). b38 calls __udivdi3 for a 64-bit / 100, so
 *   the shift/subtract loop is hand-written in the original and `sh + 1` iterations is its literal bound
 *   (`i <= sh` compiles to different code). Judged original, not a device.
 * - GCC-style asm for the VU0 identity-matrix store (sqc2/qmfc2/pcpyud/pexcw).
 * Removed earlier: the Metrowerks asm register tie (`move a2, i / move a3, r`) with its merged VPTicks inline, and
 * `#pragma opt_rotateloops off`. No register-tying asm remains in the US build.
 * PAL only (SCES_520.33, #if REGION_PAL): ONE FIXED REGISTER (ladder step 4). The PAL-only local `box` is
 * initialised through `int none = -2; asm { move v0, none } int box = none;`. The asm statement emits no
 * instruction; it ties the temporary `none` to $v0, so the copy into the callee-saved `box` cannot be
 * coalesced and the compiler emits retail's `addiu v0,zero,-2 ... daddu s4,v0` (the Korean build has the same
 * pair). Why: mwcc emits every constant assignment as temporary + move and the allocator coalesces the move
 * unless temporary and target interfere; about 135 natural forms (types, casts, inline/enum/struct sources,
 * chained and dead assignments, shared constants, function-level optimisation pragmas) all coalesce.
 *
 * Integration: the message destructors (cStartLevelMsg 0x169210 and cPauseMusicMsg 0x169270, owned by machine_9;
 * cNextFrameMsg 0x133900, owned elsewhere) are user-declared weak and placed in .dtors_drop, so only NextFrame lands
 * in .text; the calls resolve to the retail routines through config/extra.ld. The unit owns the 24-byte switch table
 * at 0x0049C500 (its .rodata). All other data stays extern.
 */#pragma cplusplus on
#pragma RTTI off
#pragma define_section DROPDTOR ".dtors_drop" far_absolute RX
#if __option(RTTI)
#error native game RTTI policy must remain off
#endif
#include "types.h"
typedef unsigned long long U64;
/* Actual native static-member interface; no class allocation or body here. */
struct cDME { static unsigned char Quit(); };
typedef unsigned int u32;
typedef char MachineClockInt32[sizeof(int)==4?1:-1];
typedef char MachineClockLong64[sizeof(long)==8?1:-1];
typedef char MachineClockUnsigned64[sizeof(U64)==8?1:-1];

struct cJoystick { char pad[0x14C]; u32 buttons; };
struct FrontEnd { char pad[0x30]; unsigned char multi; char p31; unsigned char x32; unsigned char x33; unsigned char x34; unsigned char done; char p36[3]; char name[1]; };
struct VObj {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
    virtual void Render();                          /* 0x5C */
    virtual void NextFrame(float);                  /* 0x60 */
    virtual void AddWidget(void*, int);             /* 0x64 */
    virtual void RemoveWidget(void*);               /* 0x68 */
    virtual void v1B(); virtual void v1C();
    virtual void SetState(int);                     /* 0x74 */
};
struct cSKM_GOBJ { char pad[0x2C3B]; signed char loading; };
struct Player { char pad[0x30]; cSKM_GOBJ* man; };
struct cScene { char pad[8]; void* activation; };
struct Fader { int pad; float level; };
struct Opts { char pad[0x1C]; float scale; };
struct EOLFlags { unsigned char quitLevel; unsigned char skipStats; unsigned char skipEOL; unsigned char restartLevel; };
struct Msg { void* vt; char pad[0x2C]; };
struct tServer { char pad[0x10]; int port; char pad14[0xC]; };
struct cString { char pad[0x10]; };
struct tRECT { float x0, y0, x1, y1; };
struct Viewport { tRECT win; char pad10[0xF0 - 0x10]; int ominz; int pminz; float omaxz; float pmaxz; float fov; unsigned char isOrtho; unsigned char isOnScreen; unsigned char isDirty; char pad107[0x110 - 0x107]; };
struct XLibT { char pad[0x1F0]; Viewport vp[8]; char padA70[0xA80 - 0xA70]; __int128 view[16][4]; };
// Only the proven retail frontend pointer is exposed; prefix remains opaque.
struct GameSystemInterface { char opaque[REGION_KSEL(REGION_SEL(0xB4, 0xBC), 0xBC)]; FrontEnd* mFrontEnd; }; /* PAL: the front end pointer sits 8 bytes later */
struct cMachine {
    unsigned char NextFrame();
    char pad0[0x2C];
    char mConsole[0x250 - 0x2C];
    unsigned char mVideoMode;   /* 0x250 */
    int mScrResX;               /* 0x254 */
    int mScrResY;               /* 0x258 */
    float mTimeStep;            /* 0x25C */
    int mFrameRateCap;          /* 0x260 */
    char pad264[0x278 - 0x264];
    unsigned char mKeyboardHandlerEnabled; /* 0x278 */
};

extern "C" {
extern cJoystick D_0055A300;
extern signed char g_GameState;
extern signed char g_PrevGameState;
extern unsigned char g_IsMultiplayer;
extern signed char g_LoadoutPending;
extern Player* g_LocalPlayer;
extern void* g_Hud;
extern Fader* g_Fader;
extern GameSystemInterface g_Game;
extern XLibT g_Video;
extern Opts* g_OptionsRecord;
extern long g_TickCounter64;
extern int g_TimerAccum;

extern int D_004FFC00;
extern unsigned char D_004FFBB7;
extern unsigned char D_004FFBB2;
extern int D_0048A018;
extern unsigned char D_0048A008;
extern unsigned char D_0048A020;
extern int D_0048A028;
extern int D_005383D4;
extern int D_005383C0;
extern const float D_004C1FC8[];
extern unsigned char D_004EE480;
extern int D_004EE470;
extern U64 D_004EE478;
extern unsigned char D_004EE488;
extern unsigned char D_004EE490;
extern unsigned char D_005721B8;
extern unsigned char D_005721C0;
extern unsigned char D_005723B0;
extern unsigned char D_005723B8;
extern int D_005723F0;
extern unsigned char D_00572400;
extern int D_00533CA0;
extern char D_00533CB0[];
extern char D_004FFB8C[];
extern EOLFlags D_004FFD14;
extern int D_00538C60;
extern int D_00538C64;
extern char D_00538C68;
extern tRECT D_00539170;
extern char D_004F2CC0[];
extern char D_005436B0[];
extern char D_004F5380[];
extern char D_00555070[];
extern U64 D_004BC1B0;
extern U64 D_005392D8;
extern char D_004D97F0[];
extern char D_004D9160[];
extern char D_004DADD0[];
extern char D_0049C458[], D_0049C460[], D_0049C468[], D_0049C470[], D_0049C488[], D_0049C490[], D_0049C4A8[];
extern char D_0049C4B8[], D_0049C4C8[], D_0049C4D8[], D_0049C4E8[];

void cJoystick_Poll(cJoystick*);
void cJoystick_Debounce(cJoystick*);
void nGobjManager_PurgeRemovals(void);
void nCallback_Process(int, int);
void cMachine_KeyboardHandler(cMachine*);
void* GetFileStreamMan(void);
int cFileStreamMan_Process(void*);
void cPauseMusicMsg_ctor(Msg*, int);
}
extern "C" {
void QueueMessage_cMessageR_cSystemP_int(Msg*, void*, int);
void* cMessage_dtor(void*, short);
void cMessage_ctor_cMessageNameR(Msg*, void*);
void App_BindIopRpc(cMachine*);
void XLib_Init(XLibT*, int, int, int, int, int, int, int);
void cMachine_InitFonts(cMachine*);
void FrontEnd_CreateCanvas(FrontEnd*, int);
void FrontEnd_SetLoadingScreen(FrontEnd*, int, void*, int);
void cGameFrontEnd_DisplayLocalizedImage(char*, int);
int func_002C7CB0(FrontEnd*);
void cGameSystem_InitFrontEnd(void*);
void cGameSystem_UpdateFrontEnd(void*);
int cGameSystem_FrontEndRunning(void*);
void Renderer_Teardown(XLibT*);
void cGameSystem_ShutdownFrontEnd(void*);
void cGameFrontEnd_LobbyUpdate(FrontEnd*);
int String_CompareNoCase(const char*, const char*);
void cGameFrontEnd_BuildFinalMovie(FrontEnd*);
void cGameFrontEnd_Suspend(FrontEnd*, int);
void cGameSystem_PlayMovie_void(void*);
void cGameSystem_EndMovie(void*);
void cGameSystem_UpdateMovie(void*);
void cHogList_CloseAll(void*);
U64 cMemBin_GetTotalFreeMem(void*);
void cMemMan_Init_int_uint_uint(int, u32, u32);
cMachine* GetMachine(void);
void cMachine_NetInit(cMachine*);
void cMachine_NetUpdate(cMachine*);
void cMan_CheckLoading(void*);
void cMachine_UnloadLoadingScreen(cMachine*);
VObj* Gui_Manager(void);
VObj* Gui_Canvas(void);
void* GuiManager_OpenGui(VObj*, const char*, const char*);
void* GuiManager_FindOpenGui(VObj*, const char*);
void GuiManager_DestroyWidget(VObj*, void*, int);
void GuiManager_NextFrame(VObj*, float);
void GuiCanvas_ProcessInput_void(VObj*);
void XLib_NextFrame(XLibT*);
void DequeueMessages(void);
void cMotionManager_NextFrame(float);
void* cSystemContainer_GetSystem(void*, void*);
void cHeadSet_NextFrame(int);
unsigned char cGameFrontEnd_PopMessageBox(FrontEnd*, int);

char* cDME_GetQuitTitle(void);
char* cDME_GetQuitMessage(void);
char* nGlobalization_GetString_charP(const char*);
int cGameFrontEnd_PushMessageBox(FrontEnd*, int, const char*, const char*, VObj*, int REGION_PAL_ARG(int) REGION_KARG(int));
void cGameFrontEnd_LobbyDestroy(FrontEnd*, int);
void std_basic_string_char_char_traits_char_ctor_charP(cString*, const char*);
const char* std_basic_string_char_char_traits_char_c_str(cString*);
void* String_Dtor(void*, short);
void* GetSceneManager(void);
cScene* cSceneManager_GetSceneBelongingTo(void*, cSKM_GOBJ*);
int nActivation_IsActivationLoaded(void*);
void cHud_LoadScopes(void*);
void cScreenFader_StartFade(Fader*, float, int);
void cScriptInterpreter_StartLevel(void*);
void Game_ClearOtherAgentsB70(void*);
void cBackpack_SaveCratesInfo(void);
void cMachine_ChooseNetworkServer(cMachine*);
void cMachine_InitDME(void);
char* cSFOini_GetKeyValue(char*);
int atoi(const char*);
void cDME_ConnectToGame(int);
void cMachine_CreateNetworkLobbyScreen(cMachine*);
void cDME_CreateServerList(void);
int cDME_GetServerFromList(tServer*);
void Net_RetryConnect(tServer*);
void cMachine_UpdateNetworkLobbyScreen(cMachine*, int, int);
void cMachine_DestroyNetworkLobbyScreen(cMachine*);
void cNetObj_NextFrame(void);
int cGameSystem_AllAgentDataReceived(void*);
void cGameSystem_Render(void*);
void* GetTextSystem(void);
void cTextSystem_Render(void*);
void cMachine_CalcFrameTime(cMachine*, int);
void cConsole_Deactivate(void*);
void cGameSystem_Reset(void*);
void DELETE_DELAYS(void);
void cMemMan_ReleaseBin(int);
}

enum eGS { GS_0 = 0, GS_FF = 0xFF };
#define STATE ((unsigned char)g_GameState)
static inline void SetGameState(int s) { g_PrevGameState = g_GameState; g_GameState = s; }
static inline int DivTime(void)
{
    int bit;
    long d;
    int q;
    int i;
    long n;
    int sh;
    int c = (int)((float)((unsigned int)*(volatile int*)0x10000800 + (unsigned int)g_TimerAccum) / 5.76f);
    /* The native DADDU/DSUBU path wraps machine words; perform arithmetic
     * in the matching unsigned width before the target signed-word view. */
    /* Divisor >4 and unsigned32 input imply0 <= c <2^30. Convert the
     * actual int value directly to U64; the extra unsigned32 narrowing
     * provided no value information and is not part of the clock operation. */
    n = (long)((U64)g_TickCounter64 + c);
    sh = 30;
    d = 100;
    bit = 1 << sh;
    d <<= sh;
    q = 0;
    for (i = 0; i < sh + 1; i++) {
        long r = (long)((U64)n - (U64)d);
        if (r >= 0) {
            n = r;
            q += bit;
        }
        d >>= 1;
        bit >>= 1;
    }
    return q;
}
static inline U64 GetTicks(void) { return (U64)g_TickCounter64 + (unsigned int)(int)((float)((unsigned int)*(volatile int*)0x10000800 + (unsigned int)g_TimerAccum) / 5.76f); }
static inline void InitVideo(cMachine* self, int flags, int a, int b, int c)
{
    XLib_Init(&g_Video, self->mScrResX, self->mScrResY, 0x20, a, flags, b, c);
}
static inline void SetFontScale(void) { D_005383C0 = (unsigned char)(int)(D_004C1FC8[0] * g_OptionsRecord->scale); }

#pragma push
#pragma enumsalwaysint off
enum eDestinationType { eLOCAL=1,eSM=2,eREMOTE=4,eOWNER=8,eALL=5,eALLREGARDLESS=21,eDESTINATIONONLY=32 };
#pragma pop
struct cMessageName { char* m_text; };
struct cMessage {
 virtual ~cMessage();
 cMessageName& mName;int mValidatorID,mSendTime,mUseTime,mNetObjectID,mPriority,mTransportFlags;eDestinationType mDestinationType;
 cMessage(const cMessageName&);
 virtual cMessage* Clone()const=0;
 virtual int Pack(int,unsigned int*,int,int,int,unsigned char*);
 virtual int getSOBJClassId()const;
};
namespace nMSGLIB {
struct cNextFrameMsg:public cMessage { static cMessageName mName;cNextFrameMsg():cMessage(mName){} __declspec(weak) __declspec(DROPDTOR) ~cNextFrameMsg() {} virtual cMessage* Clone()const; };
}
namespace nMSGGAME {
struct cPauseMusicMsg:public cMessage { unsigned char mPauseFlag;static cMessageName mName;cPauseMusicMsg(bool);__declspec(weak) __declspec(DROPDTOR) ~cPauseMusicMsg() {} virtual cMessage* Clone()const; };
struct cStartLevelMsg:public cMessage { static cMessageName mName;cStartLevelMsg():cMessage(mName){}__declspec(weak) __declspec(DROPDTOR) ~cStartLevelMsg() {} virtual cMessage* Clone()const;virtual int getSOBJClassId()const; };
}
typedef char CheckMessage24[sizeof(cMessage)==0x24?1:-1];
typedef char CheckPause28[sizeof(nMSGGAME::cPauseMusicMsg)==0x28?1:-1];

static inline void ResetViewport(void)
{
    const tRECT& r = D_00539170; Viewport* v = &g_Video.vp[D_00538C60]; v->win = r;
    v->isOnScreen = 1;
    v->isDirty = 1;
}
static inline bool TestAndClear(unsigned char& f) { if (f) { f = 0; return true; } return false; }
static inline unsigned char B3() { if (g_IsMultiplayer) return D_005721C0; return 1; }
static inline unsigned short B4() { if (g_IsMultiplayer) return D_005721C0; return 1; }
static inline int B5() { if (g_IsMultiplayer) return D_005721C0; return 1; }
static inline unsigned char B6() { return g_IsMultiplayer ? D_005721C0 : 1; }
static inline bool B1() { if (g_IsMultiplayer) return D_005721C0; return true; }
static inline bool B2() { return g_IsMultiplayer ? D_005721C0 : true; }
static inline unsigned short R1() { if (D_005723B0 == 1) return 0x668; return 0x667; }
static inline unsigned short R2() { return D_005723B0 == 1 ? 0x668 : 0x667; }
static inline int R3() { if (D_005723B0 == 1) return 0x668; return 0x667; }
static inline unsigned short R4() { unsigned short r; if (D_005723B0 == 1) r = 0x668; else r = 0x667; return r; }
typedef char* (*QMF)();
#if REGION_PAL || REGION_KOR
/* PAL: the quit request (cDME::DoQuit, see GuiGameOptions_11.c) is latched once; NextFrame expands it inline. */
extern "C" {
extern unsigned char D_pal_0057D440; /* quit already requested */
extern unsigned char D_pal_004F6380; /* quit box shown */
extern int D_pal_0057D660;
extern unsigned char D_005721D8;
extern char D_005721E0[];
extern char D_005721F0[];
extern char D_pal_004A3EC8[]; /* "MC_ALERT" */
extern char D_pal_004A3ED8[]; /* "HOST_LOST_NET" */
extern char D_pal_004A3EF0[]; /* "GAME_DISCONNECT" */
extern char D_pal_004A3F10[]; /* "HOST_ABORT_M" */
extern char D_pal_004A3F20[]; /* "HOST_ABORT_T" */
char* strncpy(char*, const char*, unsigned int);
}
static inline void DoQuit(unsigned char mode, const char* title, const char* msg)
{
    if (!D_pal_0057D440) {
        D_005723B0 = mode;
        D_005721D8 = 1;
        strncpy(D_005721E0, title, 0x10);
        if (msg) strncpy(D_005721F0, msg, 0x80);
        else D_005721F0[0] = 0;
        D_pal_0057D440 = 1;
    }
}
#endif
/* Quit message box, used at both quit tests of NextFrame (one helper; the earlier unit had two bodies).
 * The quit-message getter is held in the function-pointer local `pf`, declared before `fe`: the callee
 * address is then a low-numbered virtual register, removed by the colourer's first simplify scan before
 * `fe` is examined, so `fe` (24 neighbours instead of 25) is coloured after the message (retail: message
 * s4, front end s5 at the first site; s2/s3 at the second). No instruction is added. */
static inline void QuitBox(void)
{
 char* title; int resetID; QMF pf; FrontEnd* fe; title = ((char*(*)())cDME_GetQuitTitle)() ? ((char*(*)())cDME_GetQuitTitle)() : nGlobalization_GetString_charP(REGION_KSEL(REGION_SEL(D_0049C4B8, D_pal_004A3EC8), D_pal_004A3EC8)); resetID = R1(); fe = g_Game.mFrontEnd; pf = (char*(*)())cDME_GetQuitMessage; cGameFrontEnd_PushMessageBox(fe, 2, title, pf(), Gui_Canvas(), resetID REGION_PAL_ARG(0) REGION_KARG(0));
}
unsigned char cMachine::NextFrame()
{
    int currentTime;
    int step;

    cJoystick_Poll(&D_0055A300);
    nGobjManager_PurgeRemovals();
    currentTime = DivTime();
    if (D_0048A018 == -1) D_0048A018 = currentTime;
    step = (int)((u32)currentTime - (u32)D_0048A018);
    step = (0 > step) ? 0 : step;
    nCallback_Process(step, D_004FFBB7 ? 0 : step);
    D_0048A018 = currentTime;
    nGobjManager_PurgeRemovals();
    if (this->mKeyboardHandlerEnabled) cMachine_KeyboardHandler(this);
    {
        int streamProcessCnt = cFileStreamMan_Process(GetFileStreamMan());
        if (streamProcessCnt > 40) {
            QueueMessage_cMessageR_cSystemP_int((Msg*)&nMSGGAME::cPauseMusicMsg(true), (&g_Game), 1);
        } else if (streamProcessCnt == 0) {
            QueueMessage_cMessageR_cSystemP_int((Msg*)&nMSGGAME::cPauseMusicMsg(false), (&g_Game), 1);
        }
    }
    if (STATE == 1) {
        App_BindIopRpc(this);
        InitVideo(this, this->mVideoMode, 0x10, 0xFA0, 0x1F4);
        D_005383D4 = this->mFrameRateCap;
        SetFontScale();
        cMachine_InitFonts(this);
        if (D_004FFBB2) {
            FrontEnd_CreateCanvas(g_Game.mFrontEnd, 0);
            FrontEnd_SetLoadingScreen(g_Game.mFrontEnd, 1, 0, 0);
#if REGION_KOR /* Korean: wait for the loading screen (memory-card check) before the front end starts */
            while (!func_002C7CB0(g_Game.mFrontEnd)) ;
#endif
        } else {
            cGameFrontEnd_DisplayLocalizedImage(D_0049C458, 3000);
        }
        cGameSystem_InitFrontEnd((&g_Game));
        SetGameState(2);
    }
    if (STATE == 2) {
        cGameSystem_UpdateFrontEnd((&g_Game));
        if (!cGameSystem_FrontEndRunning((&g_Game))) {
            Renderer_Teardown(&g_Video);
            SetGameState(11);
        }
    }
    if (STATE == 3) {
        cGameSystem_ShutdownFrontEnd((&g_Game));
        if (g_Game.mFrontEnd->done) {
            if (g_Game.mFrontEnd->multi) {
                g_IsMultiplayer = 1;
                if (g_Game.mFrontEnd->x32 && !g_Game.mFrontEnd->x33) {
                    D_0048A008 = 1;
                    SetGameState(5);
                } else {
                    SetGameState(14);
                }
            } else {
                if (g_Game.mFrontEnd->x34) SetGameState(14);
                else SetGameState(11);
                g_IsMultiplayer = 0;
                D_005721B8 = 0;
            }
        }
    } else {
        cGameFrontEnd_LobbyUpdate(g_Game.mFrontEnd);
    }
    if (STATE == 4) {
        if (!String_CompareNoCase(g_Game.mFrontEnd->name, D_0049C460)) {
            SetGameState(7);
        } else {
            if (!String_CompareNoCase(g_Game.mFrontEnd->name, D_0049C468)) cGameFrontEnd_BuildFinalMovie(g_Game.mFrontEnd);
            SetGameState(8);
        }
        cGameFrontEnd_Suspend(g_Game.mFrontEnd, 0);
    }
    {
        if (STATE == 9 || STATE == 10 || STATE == 11 || STATE == 12 || STATE == 8 || STATE == 7) {
            u32 movieXInitFlags;
            if (STATE == 9) {
                while (!func_002C7CB0(g_Game.mFrontEnd)) ;
                FrontEnd_SetLoadingScreen(g_Game.mFrontEnd, 0, 0, 0);
            }
            movieXInitFlags = this->mVideoMode | 8;
            if (!(this->mVideoMode & 4)) movieXInitFlags |= 1;
            InitVideo(this, movieXInitFlags, 0, -1, -1);
            D_005383D4 = this->mFrameRateCap;
            SetFontScale();
            cMachine_InitFonts(this);
            {
                cJoystick& js = D_0055A300;
                D_004EE480 = (js.buttons & REGION_KSEL(0x40, 0x20)) == 0;
            }
            cGameSystem_PlayMovie_void((&g_Game));
            SetGameState(13);
        }
    }
    if (STATE == 13) {
        if (D_004FFC00) {
            cJoystick& js = D_0055A300;
            if (!D_004EE480) {
                D_004EE480 = (js.buttons & REGION_KSEL(0x40, 0x20)) == 0;
            } else if (js.buttons & REGION_KSEL(0x40, 0x20)) {
                cGameSystem_EndMovie((&g_Game));
                cJoystick_Debounce(&js);
            }
        }
        cGameSystem_UpdateMovie((&g_Game));
        if (!D_004FFC00) {
#if REGION_KOR /* Korean: switch on the raw state (addi) */
            switch ((unsigned char)g_PrevGameState) {
            case 7:
            case 8:
            case 9:
                SetGameState(1);
                break;
            case 11:
                SetGameState(14);
                break;
            case 12:
                SetGameState(1);
                break;
            case 10:
                SetGameState(2);
                break;
#else
            switch ((unsigned char)g_PrevGameState - 7) { /* states 7..12 */
            case 0:
            case 1:
            case 2:
                SetGameState(1);
                break;
            case 4:
                SetGameState(14);
                break;
            case 5:
                SetGameState(1);
                break;
            case 3:
                SetGameState(2);
                break;
#endif
            default:
                SetGameState(14);
                break;
            }
            Renderer_Teardown(&g_Video);
        }
    }
    if (STATE == 14) {
        App_BindIopRpc(this);
        cHogList_CloseAll(D_004FFB8C);
        Renderer_Teardown(&g_Video);
        InitVideo(this, this->mVideoMode, 0x10, REGION_KSEL(0x157C, 0xDAC), -1);
        D_005383D4 = this->mFrameRateCap;
#if REGION_KOR /* Korean: the fonts are loaded before the level bin is created */
        cMachine_InitFonts(this);
#endif
        cMemMan_Init_int_uint_uint(3, cMemBin_GetTotalFreeMem(D_00533CB0) - 0x1000, 0x10); { Opts* o = g_OptionsRecord; D_00533CA0 = 3; D_005383C0 = (unsigned char)(int)(D_004C1FC8[0] * o->scale); }
#if !REGION_KOR
        cMachine_InitFonts(this);
#endif
        cMachine_NetInit(GetMachine());
        SetGameState(18);
        D_004EE470 = 1;
    }
    cMachine_NetUpdate(this);
    if (STATE == 18) {
        cSKM_GOBJ* man = g_LocalPlayer->man;
        if (man) {
            if (D_004EE470 && man->loading) {
                cMan_CheckLoading((char*)man + 0x60);
                if (!man->loading) {
                    void* gui;
                    cMachine_UnloadLoadingScreen(this);
                    D_004EE470 = 0;
                    g_LoadoutPending = 1;
                    D_004EE478 = 0;
                    cJoystick_Poll(&D_0055A300);
                    if (g_IsMultiplayer) {
                        gui = GuiManager_OpenGui(Gui_Manager(), D_0049C470, D_0049C488);
                    } else {
                        gui = GuiManager_OpenGui(Gui_Manager(), D_0049C490, D_0049C4A8);
                    }
                    Gui_Canvas()->AddWidget(gui, 0);
                }
            } else if ((unsigned char)g_LoadoutPending == 1) {
                U64 time;
                float fstep;
                XLib_NextFrame(&g_Video);
                ResetViewport();
                time = GetTicks();
                fstep = (float)(time - D_004EE478) / 100000.0f;
                DequeueMessages();
                nGobjManager_PurgeRemovals();
                cMotionManager_NextFrame(fstep);
                GuiManager_NextFrame(Gui_Manager(), fstep);
                GuiCanvas_ProcessInput_void(Gui_Canvas());
                Gui_Canvas()->NextFrame(fstep);
                {
                    void* gameSound = cSystemContainer_GetSystem((&g_Game), D_004F2CC0);
                    QueueMessage_cMessageR_cSystemP_int((Msg*)&nMSGLIB::cNextFrameMsg(), gameSound, 1);
                }
#if REGION_PAL || REGION_KOR
                /* Retail initialises this local through a temporary and a copy (`addiu v0,zero,-2 ...
                 * daddu s4,v0`). FIXED REGISTER (see the file header): the asm emits nothing and ties
                 * `none` to $v0 so that the copy survives register allocation. */
                int none = -2;
                asm { move v0, none }
                int box = none;
#endif
                if (g_IsMultiplayer) {
                    cHeadSet_NextFrame(0);
                    if (D_00572400) {
                        void* gui;
                        g_LoadoutPending = 0;
                        gui = GuiManager_FindOpenGui(Gui_Manager(), D_0049C470);
                        if (gui) {
                            Gui_Canvas()->RemoveWidget(gui);
                            GuiManager_DestroyWidget(Gui_Manager(), gui, 1);
                        }
                        gui = GuiManager_FindOpenGui(Gui_Manager(), D_0049C490);
                        if (gui) Gui_Canvas()->RemoveWidget(gui);
                        while (cGameFrontEnd_PopMessageBox(g_Game.mFrontEnd, -1)) ;
                        ((VObj*)g_LocalPlayer->man)->SetState(4);
                    }
#if REGION_PAL || REGION_KOR
                    if (((unsigned char(*)())cDME::Quit)() && !D_pal_004F6380) {
                        QuitBox();
                        if (box != -2) cGameFrontEnd_PopMessageBox(g_Game.mFrontEnd, box);
                        D_pal_004F6380 = 1;
                    }
                    if (TestAndClear(D_005723B8)) {
                        cGameFrontEnd_LobbyDestroy(g_Game.mFrontEnd, 0);
                        DoQuit(0, D_pal_004A3EF0, nGlobalization_GetString_charP(D_pal_004A3ED8));
                    }
#else
                    if (((unsigned char(*)())cDME::Quit)()) QuitBox();
                    if (TestAndClear(D_005723B8)) {
                        cGameFrontEnd_LobbyDestroy(g_Game.mFrontEnd, 0);
                        if (B3()) {
                            cString title;
                            cString message;
                            std_basic_string_char_char_traits_char_ctor_charP(&title, nGlobalization_GetString_charP(D_0049C4C8));
                            std_basic_string_char_char_traits_char_ctor_charP(&message, nGlobalization_GetString_charP(D_0049C4D8));
                            {
                                const char* m = std_basic_string_char_char_traits_char_c_str(&message);
                                cGameFrontEnd_PushMessageBox(g_Game.mFrontEnd, 2, std_basic_string_char_char_traits_char_c_str(&title), m, 0, 0 REGION_PAL_ARG(0) REGION_KARG(0));
                            }
                            String_Dtor(&message, 0);
                            String_Dtor(&title, 0);
                        }
                    }
#endif
                }
                Gui_Canvas()->Render();
                D_004EE478 = time;
            } else {
                cSKM_GOBJ* m = g_LocalPlayer->man;
                cScene* scene = cSceneManager_GetSceneBelongingTo(GetSceneManager(), m);
                if (nActivation_IsActivationLoaded(scene->activation)) {
                    cHud_LoadScopes(g_Hud);
                    cJoystick_Debounce(&D_0055A300);
                    SetGameState(15);
                    QueueMessage_cMessageR_cSystemP_int((Msg*)&nMSGGAME::cStartLevelMsg(), (&g_Game), 1);
                    cScreenFader_StartFade(g_Fader, 2.0f, 1);
                    cScriptInterpreter_StartLevel(D_00555070);
                    Game_ClearOtherAgentsB70((&g_Game));
                    cBackpack_SaveCratesInfo();
                }
            }
        }
    }
    if (STATE == 5) {
        if (D_0048A008) {
            InitVideo(this, this->mVideoMode, 0x10, -1, -1);
            D_005383D4 = this->mFrameRateCap;
            SetFontScale();
            cMachine_InitFonts(this);
            D_0048A008 = 0;
        }
        cMachine_ChooseNetworkServer(this);
    }
    if (STATE == 6) {
        if (D_0048A020) {
            char* value;
            cMachine_InitDME();
            value = cSFOini_GetKeyValue(D_0049C4E8);
            D_004EE488 = value && atoi(value) == 1;
            if (D_004EE488) cDME_ConnectToGame(0);
            cMachine_CreateNetworkLobbyScreen(this);
            D_0048A020 = 0;
        }
        if (!D_004EE488 && !D_004EE490) {
            tServer server;
            cDME_CreateServerList();
            server.port = 0xE4A;
            if (cDME_GetServerFromList(&server)) {
                Net_RetryConnect(&server);
                D_004EE490 = 1;
            }
        }
        cMachine_UpdateNetworkLobbyScreen(this, D_005723F0, D_0048A028);
        if (D_004EE488 || D_004EE490) {
            int n = D_005723F0;
            if (D_0048A028 - 1 == n) {
                cMachine_DestroyNetworkLobbyScreen(this);
                Renderer_Teardown(&g_Video);
                SetGameState(9);
            }
        }
    }
    {
        if (STATE == 15 || STATE == 19) {
            if (g_IsMultiplayer) {
                cNetObj_NextFrame();
#if REGION_PAL || REGION_KOR
                if (B3() && D_pal_0057D660 == 0) DoQuit(0, D_pal_004A3F20, nGlobalization_GetString_charP(D_pal_004A3F10));
#endif
                if (STATE != 19 && ((unsigned char(*)())cDME::Quit)()) QuitBox();
                if (TestAndClear(D_005723B8)) cGameFrontEnd_LobbyDestroy(g_Game.mFrontEnd, 0);
            }
            if (STATE == 19 && g_Fader->level == 0.0f && cGameSystem_AllAgentDataReceived((&g_Game))) SetGameState(20);
            XLib_NextFrame(&g_Video);
            ResetViewport();
            DequeueMessages();
            nGobjManager_PurgeRemovals();
            QueueMessage_cMessageR_cSystemP_int((Msg*)&nMSGLIB::cNextFrameMsg(), (&g_Game), 1);
            /* Access through the corresponding unsigned type is permitted for int
     * storage. Keep the actual compound update and avoid a narrowing signed
     * conversion on the stored result; no new object, volatility or barrier. */
    ((u32&)g_TimerAccum) += (u32)*(volatile int*)0x10000800;
            *(volatile int*)0x10000800 = 0;
            cGameSystem_Render((&g_Game));
            D_005392D8 = D_004BC1B0;
            {
                Viewport* v = &g_Video.vp[D_00538C60];
                v->ominz = 0;
                v->omaxz = 1.0f;
                v->isDirty = 1;
                v->isOrtho = 1;
            }
            {
                void* m = &g_Video.view[D_00538C64];
                __int128 t;
                __asm__ volatile("sqc2 $vf0, 0x30(%1); qmfc2.ni %0, $vf0; pcpyud %0, %0, $0; sq %0, 0x10(%1); pexcw %0, %0; sq %0, 0x20(%1); pcpyud %0, %0, $0; sq %0, 0x0(%1)" : "=&r"(t) : "r"(m) : "memory");
                D_00538C68 = 1;
            }
            cTextSystem_Render(GetTextSystem());
            cMachine_CalcFrameTime(this, 1);
        }
    }
    if (STATE == 20) {
        EOLFlags* eolFlags;
        cConsole_Deactivate(this->mConsole);
        cMachine_UnloadLoadingScreen(this);
        cGameSystem_Reset((&g_Game));
        DELETE_DELAYS();
        cHogList_CloseAll(D_004FFB8C);
        Renderer_Teardown(&g_Video);
        cMemMan_ReleaseBin(1);
        D_00533CA0 = 0;
        cMemMan_ReleaseBin(3);
        eolFlags = &D_004FFD14;
#if REGION_KOR /* Korean: a restart goes straight back to loading the level */
        if (eolFlags->restartLevel == 1) SetGameState(14);
        else
#endif
        if (eolFlags->skipEOL) SetGameState(1);
        else SetGameState(12);
    }
    if (*(unsigned char*)&g_GameState == 16) {
        signed char t = g_PrevGameState; g_PrevGameState = g_GameState; g_GameState = t;
    }
    return 1;
}

#if __option(RTTI)
#error native game RTTI policy must remain off through EOF
#endif
static inline void merge_flush_func_00167C40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00167C40 */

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
const char* std_basic_string_char_char_traits_char_c_str(struct cString* self)
{
    ShortStrData* s = (ShortStrData*)self;
    if (s->word & 1)
        return s->data;
    return (char*)s + 1;
}
static inline void merge_flush_func_001692D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001692D0 */

/* merge_units: begin func_001692F0 */
#pragma push /* merge_units */
extern char D_005721F0[];
extern char D_005721E0[];

/* Lazy singleton: returns the instance if set up, else initializes it. */
char* cDME_GetQuitMessage(void) {
    if (D_005721F0[0]) {
        return D_005721F0;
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
#define nGlobalization_GetString_charP(a0) ((int)nGlobalization_GetString_charP((const char*)(a0))) /* merge_units */





/* Returns nGlobalization_GetString_charP(&D_005721E0) when the D_005721F0 flag is set, else 0. */
char* cDME_GetQuitTitle(void) {
    int r = D_005721F0;
    if (r != 0) r = nGlobalization_GetString_charP(&D_005721E0);
    else r = 0;
    return (char*)r;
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
extern unsigned char D_005721D8;

int cDME_Quit(void) {
    int v0;
    int cond;

    v0 = D_005721D8;
    cond = v0 == 0;
    if (cond) goto L00169380;
    v0 = 0 + 1;
    D_005721D8 = 0;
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
extern int cDME_GetLobby(void);
extern int DME_Update(void);

/* Per-frame service: flush network messages in multiplayer, then update D_004FFC04. */
void cMachine_NetUpdate(struct cMachine* self) {
    (void)self;
    if (g_IsMultiplayer != 0) {
        cNetMsgThrottle_NextFrame();
        DME_Update();
    }
    if (D_004FFC04 != 0 && cDME_GetLobby() != 0) {
        cGameFrontEnd_LobbyUpdate((struct FrontEnd*)D_004FFC04);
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
void cMachine_NetInit(struct cMachine* self)
{
    (void)self;
    if (g_IsMultiplayer) cDME_StartUpdateThread();
    cTeam_Init();
    cGameSystem_Init(&g_Game);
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
void App_BindIopRpc(struct cMachine* self) {
    O169* o = (O169*)self;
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
extern int D_005383D4;
extern int D_005383C0;
extern void* GetThreadId(void);
extern void ChangeThreadPriority(void* p, int n);
extern void SFOLibInit(int n);
extern void cMachine_InitTimers(F1Game1695* g);
extern void cMachine_InitINI(F1Game1695* g);
extern void nGlobalization_LoadCommonStrings(char* name);
extern void Iop_LoadPadSoundModules(void);
extern void cMachine_InitJoystick(F1Game1695* g);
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
    if ((unsigned char)g_GameState == 9) {
        XLib_Init(&g_Video, g->x254, g->x258, 0x20, 0x10, g->b250, 4000, 500);
        D_005383D4 = g->x260;
        D_005383C0 = (unsigned char)(int)(D_004C1FC8[0] * g_OptionsRecord->scale);
        cMachine_InitFonts((struct cMachine*)g);
        FrontEnd_CreateCanvas((struct FrontEnd*)D_004FFC04, 0);
#if REGION_PAL
        {
            char buf[0x20];
            sprintf(buf, "ROOT%s", Loc_GetLanguageSuffix_eLanguage(Loc_GetLanguage()));
            FrontEnd_SetLoadingScreen((struct FrontEnd*)D_004FFC04, 1, buf, 0);
        }
#elif REGION_KOR
        {
            char buf[0x20];
            sprintf(buf, KOR_004A9B08, Loc_GetLanguageSuffix_eLanguage(Loc_GetLanguage()));
            FrontEnd_SetLoadingScreen((struct FrontEnd*)D_004FFC04, 1, buf, 0);
        }
#else
        FrontEnd_SetLoadingScreen((struct FrontEnd*)D_004FFC04, 1, "ROOT", 0);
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
struct cMachine* GetMachine(void)
{
    if (!D_004EE1C0) {
        cMachine_ctor(D_004EE1E0);
        __register_global_object(D_004EE1E0, cMachine_dtor, D_004EE1C8);
        D_004EE1C0 = 1;
    }
    return (struct cMachine*)D_004EE1E0;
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
