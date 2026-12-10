/*
 * SFOGame/Source/game: 13 files, 00133EC0-00134640
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00133EC0 */
#pragma push /* merge_units */
#include "region.h"

/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

void* cMatrix_GetTranslation(char* self) {
    return self + 48;
}
static inline void merge_flush_func_00133EC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00133EC0 */

/* merge_units: begin func_00133ED0 */
#pragma push /* merge_units */
#pragma opt_common_subs off
#pragma opt_propagation off
#pragma cplusplus on
#include "vslot_pad.h"
#include "node_world_q4.h"
typedef MtxQ4 M_ED0;
struct Node_ED0 { VPAD16(a) VPAD4(b) virtual void Update(); int pad4[3]; M_ED0 m; unsigned char dirty; char pad51[0x1D0 - 0x51]; };
struct Mdl_ED0 { char pad[0x14]; unsigned char hasSkel; char pad15[0xB]; Node_ED0* nodes; char pad24[4]; Node_ED0* root; };
#include "pp_quad_copy.h"
extern "C" M_ED0 cSkeleton_GetBoneToWorldMatrix(Mdl_ED0* self, int idx)
{
    if (self->hasSkel) {
        Node_ED0* r = self->root;
        if (r->dirty) r->Update();
        M_ED0* mm = &r->m;
        Node_ED0* n = &self->nodes[idx];
        if (n->dirty) n->Update();
        M_ED0 p; const M_ED0* fs; M_ED0* pp; M_ED0* fd; __int128 qa; __int128 qb; {
        fs = &n->m;
        __asm__ volatile("lq %0, 0x0(%1)" : "=r"(qa) : "r"(fs));
        fd = &p;
        __asm__ volatile("lq %0, 0x10(%1)" : "=r"(qb) : "r"(fs));
        pp = &p;
        __asm__ volatile("sq %0, 0x0(%1)" : : "r"(qa), "r"(fd) : "memory");
        __asm__ volatile("lq %0, 0x20(%1)" : "=r"(qa) : "r"(fs));
        __asm__ volatile("sq %0, 0x10(%1)" : : "r"(qb), "r"(fd) : "memory");
        __asm__ volatile("lq %0, 0x30(%1)" : "=r"(qb) : "r"(fs));
        __asm__ volatile("sq %0, 0x20(%1)" : : "r"(qa), "r"(fd) : "memory");
        __asm__ volatile("sq %0, 0x30(%1)" : : "r"(qb), "r"(fd) : "memory"); }
        asm {
            lqc2 vf4, 0x0(mm)
            lqc2 vf5, 0x10(mm)
            lqc2 vf6, 0x20(mm)
            lqc2 vf7, 0x30(mm)
            lqc2 vf8, 0x0(pp)
            lqc2 vf9, 0x10(pp)
            lqc2 vf10, 0x20(pp)
            lqc2 vf11, 0x30(pp)
            vmulax.xyzw ACC, vf4, vf8x
            vmadday.xyzw ACC, vf5, vf8y
            vmaddaz.xyzw ACC, vf6, vf8z
            vmaddw.xyzw vf12, vf7, vf8w
            vmulax.xyzw ACC, vf4, vf9x
            vmadday.xyzw ACC, vf5, vf9y
            vmaddaz.xyzw ACC, vf6, vf9z
            vmaddw.xyzw vf13, vf7, vf9w
            vmulax.xyzw ACC, vf4, vf10x
            vmadday.xyzw ACC, vf5, vf10y
            vmaddaz.xyzw ACC, vf6, vf10z
            vmaddw.xyzw vf14, vf7, vf10w
            vmulax.xyzw ACC, vf4, vf11x
            vmadday.xyzw ACC, vf5, vf11y
            vmaddaz.xyzw ACC, vf6, vf11z
            vmaddw.xyzw vf15, vf7, vf11w
            sqc2 vf12, 0x0(pp)
            sqc2 vf13, 0x10(pp)
            sqc2 vf14, 0x20(pp)
            sqc2 vf15, 0x30(pp)
        }
        return *pp;
    }
    Node_ED0* r = self->root;
    if (r->dirty) r->Update();
    { M_ED0* w = &r->m; return *w; }
}
static inline void merge_flush_func_00133ED0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00133ED0 */

/* merge_units: begin func_00134080 */
#pragma push /* merge_units */
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4;
#pragma push
#pragma opt_common_subs off
V4 cVector_opAdd(V4* b, V4* c) {
    V4 l0;
    V4* q1 = &l0;
    asm {
        lqc2 vf1, 0x0(b)
        lqc2 vf2, 0x0(c)
        vadd.xyzw vf1, vf1, vf2
        sqc2 vf1, 0x0(q1)
    }
    return l0;
}
#pragma pop
static inline void merge_flush_func_00134080(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00134080 */

/* merge_units: begin func_001340B0 */
#pragma push /* merge_units */
void* Physical_GetPositionPtr(char* self) {
    return self + 16;
}

void cArray_cHumanPtr_Begin(Iter* out, PtrVec* v) {
    out->p = v->data;
}

Word* cArray_cHumanPtr_ConstIterator_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

void cArray_cHumanPtr_End(Iter* out, PtrVec* v) {
    out->p = v->data + v->count;
}

void* cObjList_cHumanPtr_GetList(char* self) {
    return self + 4;
}
static inline void merge_flush_func_001340B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001340B0 */

/* merge_units: begin func_00134110 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "cmessage.h"
struct Top_134110 { char pad[8]; void* w; };
struct Stack_134110 {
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
    Top_134110* top;
};
struct Fader_134110 { float a; float b; };
extern "C" {
extern void* D_004FFC04;
extern Fader_134110* g_Fader;
extern char D_005721E0[];
extern char D_005721F0[];
#if REGION_PAL
#define D_0049AA18 D_pal_004A1BA8 /* PAL string differs */
#endif
extern char D_0049AA18[];
extern char D_0049AA28[];
extern char D_0049AA40[];
extern char D_0049AA58[];
extern char D_004D9160[];
extern char D_004F2CC0[];
extern char D_005436B0[];
extern char g_Video[];
extern char D_0055A300[];
extern float D_004E9FF8;
extern char D_004EA000;
extern int g_TimerAccum;
extern unsigned long long g_TickCounter64;
void ClearMessages(void);
Stack_134110* Gui_Canvas(void);
void* Gui_Manager(void);
int cGameFrontEnd_PopMessageBox(void* ui, int id);
int cGameFrontEnd_PushMessageBox(void* ui, int a, char* b, char* c, void* d, int e REGION_PAL_ARG(int) REGION_KARG(int));
void cScreenFader_StartFade(Fader_134110* f, int mode, float t);
void cScreenFader_NextFrame(Fader_134110* f, float dt);
void cScreenFader_Render(Fader_134110* f);
void XLib_NextFrame(void* p);
char* nGlobalization_GetString_charP(char* key);
void* GuiManager_OpenGui(void* a, char* b, char* c);
float _f_ulltof(unsigned long long t);
void cJoystick_Poll(void* p);
void GuiManager_NextFrame(void* l, float dt);
void cMotionManager_NextFrame(float dt);
void GuiCanvas_ProcessInput_void(Stack_134110* s);
void* GetMachine(void);
void cMachine_NetUpdate(void* p);
void* cSystemContainer_GetSystem(void* a, void* b);
}

static inline unsigned long long Now_134110(void)
{
    return g_TickCounter64 + (unsigned int)(int)((float)(unsigned int)(*(volatile int*)0x10000800 + g_TimerAccum) / 5.76f);
}

static inline void Fade_134110(int mode)
{
    cScreenFader_StartFade(g_Fader, mode, 1.0f);
    while (g_Fader->b != 0.0f) {
        cScreenFader_NextFrame(g_Fader, 0.05f);
        cScreenFader_Render(g_Fader);
        XLib_NextFrame(g_Video);
    }
}

static inline char* Title_134110(void)
{
    return D_005721F0[0] ? nGlobalization_GetString_charP(D_005721E0) : 0;
}

static inline char* Text_134110(void)
{
    return D_005721F0[0] ? D_005721F0 : nGlobalization_GetString_charP(D_005721E0);
}

extern "C" void cGameSystem_ShowEndMissionScreens(void* svc, unsigned char mode)
{
    ClearMessages();
    while (Gui_Canvas()->count) {
        Stack_134110* s = Gui_Canvas();
        Gui_Canvas()->Hide(s->top->w);
    }
    while (cGameFrontEnd_PopMessageBox(D_004FFC04, -1)) {
    }
    Fade_134110(1);
    if (mode == 1) {
        char* t = Title_134110() ? Title_134110() : nGlobalization_GetString_charP(D_0049AA18);
        cGameFrontEnd_PushMessageBox(D_004FFC04, 2, t, Text_134110(), 0, 0 REGION_PAL_ARG(0) REGION_KARG(0));
    } else if (mode == 2) {
        char* t = nGlobalization_GetString_charP(D_0049AA18);
        void* ui = D_004FFC04;
        cGameFrontEnd_PushMessageBox(ui, 2, t, nGlobalization_GetString_charP(D_0049AA28), 0, 0 REGION_PAL_ARG(0) REGION_KARG(0));
    }
    {
        void* scr = GuiManager_OpenGui(Gui_Manager(), D_0049AA40, D_0049AA58);
        Gui_Canvas()->Show(scr, 0);
    }
    if (!D_004EA000) {
        D_004E9FF8 = _f_ulltof(Now_134110());
        D_004EA000 = 1;
    }
    while (Gui_Canvas()->count) {
        unsigned long long now;
        float dt;
        cJoystick_Poll(D_0055A300);
        now = Now_134110();
        dt = (_f_ulltof(now) - D_004E9FF8) / 100000.0f;
        GuiManager_NextFrame(Gui_Manager(), dt);
        cMotionManager_NextFrame(dt);
        GuiCanvas_ProcessInput_void(Gui_Canvas());
        Gui_Canvas()->Update(dt);
        Gui_Canvas()->Draw();
        cMachine_NetUpdate(GetMachine());
        XLib_NextFrame(g_Video);
        {
            CMsg m;
            cMessage_ctor_cMessageNameR(&m, D_005436B0);
            m.vtable = D_004D9160;
            QueueMessage_cMessageR_cSystemP_int(&m, cSystemContainer_GetSystem(svc, D_004F2CC0), 1);
            m.vtable = D_004D9160;
            cMessage_dtor(&m, 0);
        }
        D_004E9FF8 = _f_ulltof(now);
    }
    Fade_134110(2);
}
static inline void merge_flush_func_00134110(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00134110 */

/* merge_units: begin func_00134640 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "alloc_guard.h"
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
#if 0 /* merge_units */
int cMemMan_Deallocate();
#endif /* merge_units */
void cMemMan_Deallocate(int pool, void* allocation, char* file, int line); /* merge_units */



#pragma cplusplus on
struct VDel_134640 { virtual void Del(int f); };
struct List_134640 { int x; char head[4]; void* first; };
struct V3_134640 { int a; int b; int c; };
struct World_134640 {
#if REGION_KOR
    char pad0[0x3C];
    void* f3C;
    char pad40[0x88 - 0x40];
#else
    char pad0[REGION_SEL(0x80, 0x88)];
#endif
    void* f80;
    void* f84;
    void* f88;
    void* f8C;
    char pad90[0x9C - 0x90];
    List_134640 l9C;
    char padA8[0xC4 - 0xA8];
    List_134640 lC4;
    void* fD0;
    char padD4[0xDC - 0xD4];
    void* fDC;
    void* fE0;
    void* fE4;
    V3_134640* fE8;
    void* fEC;
    char padF0[0x1C5 - 0xF0];
    unsigned char b1C5;
    unsigned char b1C6;
    unsigned char b1C7;
    char pad1C8[0x1E0 - 0x1C8];
    void* f1E0;
    char pad1E4[0x1F4 - 0x1E4];
    void* f1F4;
    void* f1F8;
};
extern "C" {
extern char D_0049A890[];
extern char D_0049AEA0[];
extern char g_LosCheckService[];
extern VDel_134640* D_004EA0B8;
extern char D_004F7578[];
extern char g_LightMgr[];
extern int g_VisionNight;
extern int g_VisionThermal;
extern char D_0053B540[];
extern char D_0053BB90[];
extern char D_00543790[];
extern char D_00555070[];
extern char g_AgentPartCache[];
extern unsigned char D_005721B8;
extern unsigned char g_IsMultiplayer;
extern unsigned char D_005721D8;
extern unsigned char D_005723B0;
extern char g_TargetVisMgr[];
void* GetGOBJActivationMan(void);
void EventQueue_ClearAll(void);
void nGobjManager_RemoveAll(void);
void cLightMan_DeallocateLightSources(void* p);
void cNetObj_Clear(void);
void cObjectiveMan_DestroyObjectives(void* p);
void* ObjMan_GetService(void);
void std_list_deleter_voidPtr_erase_listdeleter_listdeleter(void* result, void* list, void* first, void* last);
void ScreenFx_Start(void* p, int a, float r, float g, float b, float c);
void cScriptInterpreter_Reset(void* p);
void cTeam_Reset(void);
void cWaterFx_Purge(void* p);
void cWeaponDB_UnloadLevelSpecific(void* p);
void cGameSystem_DestroySkeletons(World_134640* w);
void cGameSystem_DestroyAnimationSets(World_134640* w);
void cGameSystem_RemoveVUMGOBJNames(World_134640* w);
void cGameSystem_DestroyPlayerCameraAndScene(World_134640* w);
#if 0 /* merge_units */
void cGameSystem_ShowEndMissionScreens(World_134640* w, int mode);
#endif /* merge_units */
namespace mu_func_00134640 { extern "C" void cGameSystem_ShowEndMissionScreens(World_134640* w, int mode); } /* merge_units */
#define cGameSystem_ShowEndMissionScreens mu_func_00134640::cGameSystem_ShowEndMissionScreens /* merge_units */

void cCollisionSystem_cBox_UnInitStatics(void);
void cGameSystem_ClearNodeGroups(World_134640* w);
void cGameSystem_ClearNodeList(World_134640* w);
void cScene_DeactivateAll(void* p);
void cAI_SystemClear(void);
void ResetInteractBoxes(void);
void cHotboxMan_ClearLists(void* p);
void cEnvMan_Reset(void* p);
void cHuman_UnInitStatics(void);
void cLoader_DeallocateAllAnimationBuffers(void* p);
void cGameSound_StopAllSounds(void* p);
void cGameSound_Unload(void* p);
void cGOBJActivationMan_Clear(void* p);
void cObjectiveMan_DeactivateObjectiveScreen(void* p);
void cTargetManager_Reset(void* p);
void nSfxLoader_UnloadEffects(void);
void cNIEventFXTrack_FreeStringTable(void);
void cHud_dtor(void* p, int f);
void cBackpack_PurgeCrateSaves(void);
void cBackpack_Reset(void);
void cVisionFxMan_ActivateFx(void* p);
void cVisionFxMan_SetMode(void* p, int a, int b);
void nScriptUtils_Reset(void);
void nRumbleManager_StopAll(void);
void nRumbleManager_SetEnabled(int a);
void cTremorManager_dtor(void* p, int f);
void cBulletManager_Reset(void);
void cDecalMan_dtor(void* p, int f);
void cParticleSystem_Clear(void* p);
void nCollision_UnInitStatics(void);
VDel_134640* cSystemContainer_RemoveSystem(World_134640* w, void* s);
void cTextSystem_Clear(void* p);
void* GetTextSystem(void);
void cShadowMan_Purge(void* p);
void cCharActionMsg_DestinationParams_ClearPrevMsg(void);
void cFileStreamMan_Purge(void* p);
void* GetFileStreamMan(void);
void nDynamicSfxList_Clear(void);
void nGlobalization_UnloadLevelStrings(void);
void Monster_dtor(void* p, int a);
void SKLHog_DeleteIdentities(void);
void cMaterialPropertiesTable_Reset(void* p);
void cBaseObjList_dtor(void* p, int f);
void cMotionManager_UnInitStatics(void);
void* cDME_GetLobby(void);
void cDME_StopUpdateThread(void);
void cDME_StartUpdateThread(void);
void Net_CleanupGame(void);
void cDME_Restart(void);
void cNetObjectMgr_Reset(void);
void SFOLobby_ExitGame(void* p);
void cInventory_UnloadShapes(void);
}

static inline void Clear_134640(List_134640* l)
{
    int r;
    void* first;
    void* last;
    last = l->head;
    first = l->first;
    std_list_deleter_voidPtr_erase_listdeleter_listdeleter(&r, l, &first, &last);
}

static inline void Destroy_134640(void)
{
    if (D_004EA0B8) {
        {
            VDel_134640* p = D_004EA0B8;
            AllocGuard g;
            p->Del(-1);
            cMemMan_Deallocate(0, p, D_0049AEA0, 0xB9);
        }
        D_004EA0B8 = 0;
    }
}

static inline bool TakeFlag_134640(void)
{
    if (D_005721D8) {
        D_005721D8 = 0;
        return true;
    }
    return false;
}

#if REGION_PAL
extern "C" void func_pal_0012EF90(void*, int, int);
#elif REGION_KOR
extern "C" void KOR_0012EF90(void* p, int a, int b);
#endif
extern "C" void cGameSystem_Reset(World_134640* w)
{
    void* svc;
    int mode;
    bool had;
    cBackpack_PurgeCrateSaves();
    svc = cSystemContainer_GetSystem(w, D_004F2CC0);
    if (svc) cGameSound_StopAllSounds(svc);
    {
        void* om = ObjMan_GetService();
        if (om) cObjectiveMan_DeactivateObjectiveScreen(om);
    }
    {
        void* p = w->fEC;
        AllocGuard g;
        cDecalMan_dtor(p, -1);
        cMemMan_Deallocate(0, p, D_0049A890, REGION_KSEL(REGION_SEL(0x2CF, 0x2D6), 0x2E6));
    }
    w->fEC = 0;
    nRumbleManager_StopAll();
    nRumbleManager_SetEnabled(0);
    {
        void* p = w->f8C;
        AllocGuard g;
        cTremorManager_dtor(p, -1);
        cMemMan_Deallocate(0, p, D_0049A890, REGION_KSEL(REGION_SEL(0x2D3, 0x2DA), 0x2EA));
    }
    w->f8C = 0;
    cVisionFxMan_SetMode(w->fE0, 0, 1);
    ScreenFx_Start(w->fE0, 0, 0.0f, 0.0f, 0.0f, 0.0f);
    cVisionFxMan_ActivateFx(w->fE0);
    cWaterFx_Purge(w->fE4);
    g_VisionNight = 0;
    g_VisionThermal = 0;
    cBulletManager_Reset();
    cNIEventFXTrack_FreeStringTable();
    cScriptInterpreter_Reset(D_00555070);
    nScriptUtils_Reset();
    cTeam_Reset();
    nGlobalization_UnloadLevelStrings();
    cGameSystem_ClearNodeGroups(w);
    cEnvMan_Reset(w->f84);
    Clear_134640(&w->l9C);
    cHotboxMan_ClearLists(w->f80);
    ResetInteractBoxes();
    cTargetManager_Reset(g_TargetVisMgr);
    cMaterialPropertiesTable_Reset(D_0053BB90);
    nDynamicSfxList_Clear();
    cGameSystem_ClearNodeList(w);
    cBackpack_Reset();
    mode = 0;
    if (g_IsMultiplayer) {
        if (TakeFlag_134640()) {
            if (D_005723B0 == 1) mode = 1;
            else if (D_005723B0 == 2) mode = 2;
        }
        cNetObjectMgr_Reset();
        cCharActionMsg_DestinationParams_ClearPrevMsg();
        cDME_Restart();
        if (!w->b1C7) {
            if (cDME_GetLobby()) SFOLobby_ExitGame(cDME_GetLobby());
            Net_CleanupGame();
        }
    }
    if (!w->b1C5) cGameSystem_ShowEndMissionScreens(w, mode);
    cNetObj_Clear();
    had = false;
    if (cDME_GetLobby()) {
        had = true;
        cDME_StartUpdateThread();
    }
    {
        V3_134640* e = w->fE8;
        e->a = 0;
        e->b = 0;
        e->c = 0;
    }
    Clear_134640(&w->lC4);
    cTextSystem_Clear(GetTextSystem());
    cGOBJActivationMan_Clear(GetGOBJActivationMan());
    cGameSystem_RemoveVUMGOBJNames(w);
    cLoader_DeallocateAllAnimationBuffers(w->f88);
    cGameSystem_DestroyPlayerCameraAndScene(w);
    cWeaponDB_UnloadLevelSpecific(w->f1E0);
    cInventory_UnloadShapes();
    if (svc) cGameSound_Unload(svc);
    cScene_DeactivateAll(w->fD0);
    EventQueue_ClearAll();
    nGobjManager_RemoveAll();
    {
        void* p = w->f1F4;
        AllocGuard g;
        if (p) cBaseObjList_dtor(p, 0);
        cMemMan_Deallocate(0, p, D_0049A890, REGION_KSEL(REGION_SEL(0x34D, 0x354), 0x364));
    }
    {
        void* p = w->f1F8;
        AllocGuard g;
        if (p) cBaseObjList_dtor(p, 0);
        cMemMan_Deallocate(0, p, D_0049A890, REGION_KSEL(REGION_SEL(0x34E, 0x355), 0x365));
    }
    w->f1F4 = 0;
    w->f1F8 = 0;
    cParticleSystem_Clear(D_0053B540);
    cAI_SystemClear();
    {
        void* p = w->fDC;
        AllocGuard g;
        cHud_dtor(p, -1);
        cMemMan_Deallocate(0, p, D_0049A890, REGION_KSEL(REGION_SEL(0x35C, 0x363), 0x373));
    }
    w->fDC = 0;
    cGameSystem_DestroyAnimationSets(w);
    cGameSystem_DestroySkeletons(w);
    {
        VDel_134640* p = cSystemContainer_RemoveSystem(w, cSystemContainer_GetSystem(w, g_LosCheckService));
        AllocGuard g;
        p->Del(-1);
        cMemMan_Deallocate(0, p, D_0049A890, REGION_KSEL(REGION_SEL(0x366, 0x36D), 0x37D));
    }
    cCollisionSystem_cBox_UnInitStatics();
    nCollision_UnInitStatics();
    cHuman_UnInitStatics();
    cMotionManager_UnInitStatics();
    Destroy_134640();
    nCollision_UnInitStatics();
    cLightMan_DeallocateLightSources(g_LightMgr);
    nSfxLoader_UnloadEffects();
    cShadowMan_Purge(D_00543790);
    Monster_dtor(g_AgentPartCache, -1);
    SKLHog_DeleteIdentities();
    cFileStreamMan_Purge(GetFileStreamMan());
    cObjectiveMan_DestroyObjectives(cSystemContainer_GetSystem(w, D_004F7578));
    if (had) cDME_StopUpdateThread();
    g_IsMultiplayer = 0;
    D_005721B8 = 0;
    ClearMessages();
    EventQueue_ClearAll();
#if REGION_PAL
    func_pal_0012EF90(*(void**)((char*)w + 0x3C), 0, 0);
#elif REGION_KOR
    KOR_0012EF90(w->f3C, 0, 0);
#endif
}
/* merge_units: generate this block's code under its own pragmas */
#undef cGameSystem_ShowEndMissionScreens /* merge_units */
static inline void merge_flush_func_00134640(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00134640 */

/* merge_units: begin func_00134E00 */
#pragma push /* merge_units */
#pragma cplusplus on
struct O_00134E00 { void* vt; char m4[0x10]; char m14[4]; };
extern "C" {
extern char D_004DA2F0[];
extern "C" void cCollisionModelList_dtor();
extern "C" void cCollisionModelList_GetList();
extern "C" void cCollisionModelList_SetCenterOfActivation();
extern "C" void cCollisionModelList_Prepare();
void * const D_004D9140[8] = { (void*)0x0, (void*)0x0, (void*)cCollisionModelList_dtor, (void*)cCollisionModelList_GetList, (void*)cCollisionModelList_SetCenterOfActivation, (void*)cCollisionModelList_Prepare, (void*)0x0, (void*)0x0 };
#if 0 /* merge_units */
void cArray_FixedCapacity_cGOBJPtr_2_dtor(void* m, short f);
#endif /* merge_units */
void* cArray_FixedCapacity_cGOBJPtr_2_dtor(void* self, short deleteFlag); /* merge_units */
namespace mu_func_00134E00 { extern "C" void cArray_FixedCapacity_cGOBJPtr_2_dtor(void* m, short f); } /* merge_units */
#define cArray_FixedCapacity_cGOBJPtr_2_dtor mu_func_00134E00::cArray_FixedCapacity_cGOBJPtr_2_dtor /* merge_units */


#if 0 /* merge_units */
void cArray_cGOBJPtr_dtor(void* m, short f);
#endif /* merge_units */
void* cArray_cGOBJPtr_dtor(void* self, short deleteFlag); /* merge_units */
namespace mu_func_00134E00 { extern "C" void cArray_cGOBJPtr_dtor(void* m, short f); } /* merge_units */
#define cArray_cGOBJPtr_dtor mu_func_00134E00::cArray_cGOBJPtr_dtor /* merge_units */



void operator_delete(void* p);
}
extern "C" O_00134E00* cCollisionModelList_Game_dtor(O_00134E00* self, short del)
{
    if (self) {
        self->vt = D_004DA2F0;
        if (self) {
            self->vt = ((char*)D_004D9140);
            cArray_FixedCapacity_cGOBJPtr_2_dtor(self->m14, -1);
            cArray_cGOBJPtr_dtor(self->m4, -1);
        }
        if (del > 0) operator_delete(self);
    }
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cArray_FixedCapacity_cGOBJPtr_2_dtor /* merge_units */
#undef cArray_cGOBJPtr_dtor /* merge_units */
static inline void merge_flush_func_00134E00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00134E00 */

/* merge_units: begin func_00134E80 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "base_dtor_chain.h"

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(cArray_cGOBJPtr_dtor, std_vector_imp_cGOBJPtr_1_dtor)
static inline void merge_flush_func_00134E80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00134E80 */

/* merge_units: begin func_00134EE0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "buf_holder_dtor.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "trivial_dtor.h"
#pragma pop

#pragma cplusplus on
extern "C" {
char D_0049AF00[] = "allocator.hh";
}

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR_SHALLOW(std_vector_imp_cGOBJPtr_1_dtor)
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00134EE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00134EE0 */

/* merge_units: begin func_00134FD0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor with nothing to destroy. */
DEFINE_TRIVIAL_DTOR(cArray_FixedCapacity_cGOBJPtr_2_dtor)
static inline void merge_flush_func_00134FD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00134FD0 */

/* merge_units: begin func_00135020 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop
#pragma push
#pragma cplusplus on
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
#if 0 /* merge_units */
int cMemMan_Deallocate();
#endif /* merge_units */


int sprintf(void *, const void *, ...);

#pragma cplusplus on
extern "C" {
extern void* D_004EA0C0;
void* std_vector_deleter_cCollisionFace_dtor(void* p, short f);
}
extern "C" void cCollisionSystem_cBox_UnInitStatics(void)
{
    void* p = D_004EA0C0;
    if (p) {
        {
            AllocGuard g;
            if (p) { if (p) { if (p) std_vector_deleter_cCollisionFace_dtor(p, 0); } }
            cMemMan_Deallocate(0, p, "collision.hh", 0xAF2);
        }
        D_004EA0C0 = 0;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00135020(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00135020 */

/* merge_units: begin func_001350E0 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
extern unsigned char g_ProfileLockEnabled;
extern int g_ProfileLockDepth;
void Alloc_Lock(int id);
void EnableIntc(int id);
}struct Cfg_1350E0 { char pad[0xC4]; int fC4; };
struct Sub_1350E0 { char pad[0x188]; Cfg_1350E0 f188; };
struct Desc_1350E0 { int a; unsigned char b4; unsigned char b5; unsigned char b6; unsigned char b7; };
struct Pl_1350E0 { char pad[0x30]; int f30; char pad34[0x174 - 0x34]; unsigned char b174; unsigned char b175; unsigned char b176; };
struct Cam_1350E0 { char pad[0x20]; int f20; };
struct Coll_1350E0 { char pad[0xC]; unsigned char bC; };
struct World_1350E0 {
#if REGION_PAL
    char pad0[0x3C];
    void* p3C;
    char f3C[0x88 - 0x40];
#elif REGION_KOR
    char pad0[0x3C];
    void* k3C;
    char f3C[0x80 - 0x3C];
    char k84[4];
#else
    char pad0[0x3C];
    char f3C[0x80 - 0x3C];
#endif
    Cam_1350E0* f80;
    char pad84[0x88 - 0x84];
    int f88;
    void* f8C;
    Coll_1350E0* f90;
    char pad94[0x98 - 0x94];
    Coll_1350E0* f98;
    char pad9C[0xB4 - 0x9C];
    Sub_1350E0* fB4;
    char padB8[0xBC - 0xB8];
    Pl_1350E0* fBC;
    char padC0[0xEC - 0xC0];
    void* fEC;
    char padF0[0x140 - 0xF0];
    char f140[0x1C4 - 0x140];
    unsigned char b1C4;
    unsigned char b1C5;
    unsigned char b1C6;
    unsigned char b1C7;
    char pad1C8[0x1DC - 0x1C8];
    Desc_1350E0* f1DC;
    char pad1E0[0x1F0 - 0x1E0];
    int f1F0;
    void* f1F4;
    void* f1F8;
};
struct Req_1350E0 { char pad[0x48]; char partA[0xE4 - 0x48]; char partB[0x190 - 0xE4]; };
struct EMsg_1350E0 { void* vtbl; char pad004[0x1C]; unsigned char flag; char pad021[0x57]; char partA[0x9C]; char partB[0xAC]; };
struct Path_1350E0 { char pad[0xA0]; };
struct Los_1350E0 { void* vtbl; char pad[0x48]; };
struct Zone_1350E0 { int a; unsigned char b4; };
struct Shd_1350E0 { char pad[0xC]; unsigned char bC; };
struct Snd_1350E0 { char pad[0x278]; unsigned char b278; };
extern "C" {
extern unsigned char D_00489BA8;
extern char D_0048B2F8[];
extern char D_0049A908[];
extern char D_0049AA60[];
extern char D_0049AA70[];
extern char D_0049AA90[];
extern char D_0049AAA8[];
extern char D_0049AAB0[];
extern char D_0049AAC0[];
extern char D_004D90E0[];
extern char D_004D9100[];
extern char D_004DAE30[];
extern char D_004F53F0[];
extern char g_Game[];
extern char g_LevelDirName[];
extern Shd_1350E0* D_0053924C;
void* cGameSystem_GetAgentData(World_1350E0* w, int i);
int cHogList_Open(void* a, char* name, int b, int c);
void cGameSystem_InitAgentData(World_1350E0* w);
void nCollision_InitStatics(int a, int b, int c, int d);
void EffectMsg_WrapRequest(EMsg_1350E0* m, Req_1350E0* r);
int OpenScriptHog(void* p);
void nGobjManager_InitIDs(void);
void cLoader_LoadPop(int a, void* b);
void nGlobalization_LoadLevelStrings(char* a, char* b);
char* nGlobalization_GetString_charP(char* s);
void cLosRequest_cCollisionModelList_Game_InitStatics(int n);
void LosReceiver_Construct(Los_1350E0* p, int n);
void* cMemMan_Allocate(int pool, int size, char* file, int line);
void cGameSystem_SetClientPlayerName(World_1350E0* w, int i, char* s);
void std_list_deleter_voidPtr_ctor_void(void* p);
void cScriptInterpreter_CallFunction(void* m, char* name, int a);
void cScriptInterpreter_LoadScript(void* m, char* name, int a);
void cScriptInterpreter_ExecInitScript(void* m);
void cShadowMan_Init(void* p);
void cLoader_CloseHogWithLevelSpecificAnimations(int a, void* b);
void cLoader_OpenHogWithLevelSpecificAnimations_ForAccessByInitScript(int a, void* b);
void cLoader_LoadSkeletons(int a, void* b);
void cSndFx_ctor_int_charP_cGOBJP_int(Req_1350E0* r, int kind, char* name, int a, int b);
void* nGobjManager_GetGOBJList(void);
void cGameSystem_CreatePlayerCameraAndScene(World_1350E0* w);
void cSceneManager_UpdateActivation(void* z);
void cGameSystem_InitMEM(World_1350E0* w);
void cGameSystem_LoadHud(World_1350E0* w);
void cCollisionSystem_cBox_InitStatics(int n);
void std_vector_cNodePtr_ctor(void* p);
void std_vector_cArray_int_ctor(void* p);
void LoadRequestedParticles(void* p);
Zone_1350E0* cSceneManager_GetSceneBelongingTo(void* z, int id);
void* GetSceneManager(void);
void cMachine_SetLoadingScreen(void* a, int b, char* c);
#if 0 /* merge_units */
Snd_1350E0* GetMachine(void);
#endif /* merge_units */
namespace mu_func_001350E0 { extern "C" Snd_1350E0* GetMachine(void); } /* merge_units */
#define GetMachine mu_func_001350E0::GetMachine /* merge_units */

void cAI_SystemInit(void);
void cHuman_InitStatics(void);
void cLoader_LoadCoreAnimations(int a, void* b);
void cGameSound_Load(void* p);
void cGameSound_Init(void* p);
void cBackpack_InitLevel(void);
#if 0 /* merge_units */
void nRumbleManager_SetEnabled(unsigned char b);
#endif /* merge_units */
namespace mu_func_001350E0 { extern "C" void nRumbleManager_SetEnabled(unsigned char b); } /* merge_units */
#define nRumbleManager_SetEnabled mu_func_001350E0::nRumbleManager_SetEnabled /* merge_units */


void* cDecalMan_ctor(void* p, int a, int b);
void MissionSelectData_SelectMissionByName(void* a, void* b);
void cAgentData_StartLevel(void* a, int b);
int cFileMan_Open(Path_1350E0* p);
void* cFileMan_dtor(void* p, short f);
void cFileMan_ctor_charP_cFileIOP_bool(Path_1350E0* p, char* name, int a, int b);
void cParticleSystem_Init(void* p, int n);
void cSystemContainer_AddSystem(World_1350E0* w, void* p);
void cScriptInterpreter_SetHog(void* m, int a);
void cMaterialPropertiesTable_Init_cHogFileR(void* a, int b);
void cBaseObjList_ctor(void* p, int n, void* arr);
void cMotionManager_InitStatics(void);
void cInventory_LoadShapes(void);
}

extern "C" void cGameSystem_Init(World_1350E0* w)
{
    char name[0x30];
    char path[0x80];
    Path_1350E0 pf;
    EMsg_1350E0 m;
    char arc[0x80];
    Req_1350E0 req;
    CMsg cm;
    int i;
    void* svc;

    {
        Cfg_1350E0* c = &w->fB4->f188;
        if (c->fC4 == -1) MissionSelectData_SelectMissionByName(c, w->f140);
    }
    cGameSystem_InitMEM(w);
    cScriptInterpreter_SetHog(D_00555070, OpenScriptHog(w->f3C));
    cGameSystem_InitAgentData(w);
    for (i = 0; i < 4; i++) {
        if (D_00489BA8) {
            sprintf(name, D_0049AA60, i);
            cGameSystem_SetClientPlayerName(w, i, nGlobalization_GetString_charP(name));
        }
    }
    cAgentData_StartLevel(cGameSystem_GetAgentData(w, -1), 1);
    cLoader_LoadSkeletons(w->f88, w->f3C);
    nGobjManager_InitIDs();
    {
        void* p;
        { if (g_ProfileLockEnabled) Alloc_Lock(9); g_ProfileLockDepth++; p = cMemMan_Allocate(0, 0x24, D_0049A890, REGION_KSEL(REGION_SEL(0x1E3, 0x1E9), 0x1F8)); if (g_ProfileLockEnabled) EnableIntc(9); g_ProfileLockDepth--; }
        if (p) cBaseObjList_ctor(p, 0x82, nGobjManager_GetGOBJList());
        w->f1F4 = p;
    }
    {
        void* p;
        { if (g_ProfileLockEnabled) Alloc_Lock(9); g_ProfileLockDepth++; p = cMemMan_Allocate(0, 0x24, D_0049A890, REGION_KSEL(REGION_SEL(0x1E4, 0x1EA), 0x1F9)); if (g_ProfileLockEnabled) EnableIntc(9); g_ProfileLockDepth--; }
        if (p) cBaseObjList_ctor(p, 0x3E8, nGobjManager_GetGOBJList());
        w->f1F8 = p;
    }
    cBackpack_InitLevel();
    GetMachine();
    if (w->f98 == 0) {
        Coll_1350E0* p;
        { if (g_ProfileLockEnabled) Alloc_Lock(9); g_ProfileLockDepth++; p = (Coll_1350E0*)cMemMan_Allocate(0, 0x10, D_0049A890, REGION_KSEL(REGION_SEL(0x1EC, 0x1F2), 0x201)); if (g_ProfileLockEnabled) EnableIntc(9); g_ProfileLockDepth--; }
        if (p) {
            std_vector_cArray_int_ctor(p);
            p->bC = 1;
        }
        w->f98 = p;
    }
    if (w->f90 == 0) {
        Coll_1350E0* p;
        { if (g_ProfileLockEnabled) Alloc_Lock(9); g_ProfileLockDepth++; p = (Coll_1350E0*)cMemMan_Allocate(0, 0x10, D_0049A890, REGION_KSEL(REGION_SEL(0x1EF, 0x1F5), 0x204)); if (g_ProfileLockEnabled) EnableIntc(9); g_ProfileLockDepth--; }
        if (p) {
            std_vector_cNodePtr_ctor(p);
            p->bC = 1;
        }
        w->f90 = p;
    }
    nGlobalization_LoadLevelStrings(D_0048B2F8, g_LevelDirName);
    sprintf(path, D_0049AA70, D_0048B2F8, g_LevelDirName);
    cFileMan_ctor_charP_cFileIOP_bool(&pf, path, 0, 0);
    if ((unsigned char)cFileMan_Open(&pf)) {
        sprintf(path, D_0049AA90, D_0048B2F8);
    }
    cMachine_SetLoadingScreen(GetMachine(), 0, path);
    cParticleSystem_Init(D_0053B540, 0x1388);
    {
        void* p;
        { if (g_ProfileLockEnabled) Alloc_Lock(9); g_ProfileLockDepth++; p = cMemMan_Allocate(0, 0x230, D_0049A890, REGION_KSEL(REGION_SEL(0x20C, 0x212), 0x221)); if (g_ProfileLockEnabled) EnableIntc(9); g_ProfileLockDepth--; }
        if (p) p = cDecalMan_ctor(p, 0x64, 0x14);
        w->fEC = p;
    }
    {
        void* p;
        { if (g_ProfileLockEnabled) Alloc_Lock(9); g_ProfileLockDepth++; p = cMemMan_Allocate(0, 0xC, D_0049A890, REGION_KSEL(REGION_SEL(0x20F, 0x215), 0x224)); if (g_ProfileLockEnabled) EnableIntc(9); g_ProfileLockDepth--; }
        if (p) std_list_deleter_voidPtr_ctor_void(p);
        w->f8C = p;
    }
    cAI_SystemInit();
    cScriptInterpreter_LoadScript(D_00555070, D_0049AAA8, 0);
    cScriptInterpreter_CallFunction(D_00555070, D_0049AAB0, 0);
    nCollision_InitStatics(0x96, 0, 0, 0);
    cLosRequest_cCollisionModelList_Game_InitStatics(0x12C);
    cMotionManager_InitStatics();
    cHuman_InitStatics();
    nCollision_InitStatics(0, 0, 0, 0);
    cCollisionSystem_cBox_InitStatics(0x320);
    nRumbleManager_SetEnabled(w->f1DC->b5);
    {
        Los_1350E0* p;
        { if (g_ProfileLockEnabled) Alloc_Lock(9); g_ProfileLockDepth++; p = (Los_1350E0*)cMemMan_Allocate(0, 0x4C, D_0049A890, REGION_KSEL(REGION_SEL(0x22E, 0x234), 0x243)); if (g_ProfileLockEnabled) EnableIntc(9); g_ProfileLockDepth--; }
        if (p) {
            LosReceiver_Construct(p, 0x1E);
            p->vtbl = D_004D9100;
        }
        cSystemContainer_AddSystem(w, p);
    }
    svc = cSystemContainer_GetSystem(w, D_004F2CC0);
    if (D_00489BA8) cGameSound_Init(svc);
    cGameSound_Load(svc);
    cSndFx_ctor_int_charP_cGOBJP_int(&req, 5, D_0049A908, 0, 0);
    EffectMsg_WrapRequest(&m, &req);
    cFileMan_dtor(req.partB, -1);
    cFileMan_dtor(req.partA, -1);
    m.flag = 1;
    QueueMessage_cMessageR_cSystemP_int(&m, g_Game, 0);
    cLoader_LoadCoreAnimations(w->f88, w->f3C);
    cLoader_LoadPop(w->f88, w->f3C);
    sprintf(arc, D_0049AAC0, D_0048B2F8);
    cMaterialPropertiesTable_Init_cHogFileR(D_0053BB90, cHogList_Open(w->f3C, arc, 0, 0));
    LoadRequestedParticles(w->f3C);
    cGameSystem_CreatePlayerCameraAndScene(w);
    cGameSystem_LoadHud(w);
    cMessage_ctor_cMessageNameR(&cm, D_004F53F0);
    cm.vtable = D_004D90E0;
    QueueMessage_cMessageR_cSystemP_int(&cm, w->fBC, 1);
    cm.vtable = D_004D90E0;
    cMessage_dtor(&cm, 0);
    w->fBC->b174 = w->f1DC->b4;
    w->fBC->b175 = w->f1DC->b6;
    w->fBC->b176 = w->f1DC->b7;
    w->f80->f20 = w->fBC->f30;
    cLoader_OpenHogWithLevelSpecificAnimations_ForAccessByInitScript(w->f88, w->f3C);
    cScriptInterpreter_ExecInitScript(D_00555070);
    cInventory_LoadShapes();
    cLoader_CloseHogWithLevelSpecificAnimations(w->f88, w->f3C);
    cShadowMan_Init(D_00543790);
    D_0053924C->bC = 1;
    {
        Zone_1350E0* z = cSceneManager_GetSceneBelongingTo(GetSceneManager(), w->fBC->f30);
        z->b4 = 1;
    }
    cSceneManager_UpdateActivation(GetSceneManager());
    D_00489BA8 = 0;
    w->b1C4 = 0;
    w->b1C5 = 0;
    w->b1C6 = 0;
    w->b1C7 = 0;
    {
        Snd_1350E0* s = GetMachine();
        s->b278 = 1;
    }
    w->f1F0 = 0;
#if REGION_PAL
    func_pal_0012EF90(w->p3C, 0, 0);
#elif REGION_KOR
    KOR_0012EF90(w->k3C, 0, 0);
#endif
    m.vtbl = D_004DAE30;
    cFileMan_dtor(m.partB, -1);
    cFileMan_dtor(m.partA, -1);
    cMessage_dtor(&m, 0);
    cFileMan_dtor(&pf, -1);
}
/* merge_units: generate this block's code under its own pragmas */
#undef GetMachine /* merge_units */
#undef nRumbleManager_SetEnabled /* merge_units */
static inline void merge_flush_func_001350E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001350E0 */

/* merge_units: begin func_00135970 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_base_dtor.h"

DEFINE_VTABLE_BASE_DTOR(std_list_deleter_voidPtr_dtor, D_004D90E0, cMessage_dtor)
static inline void merge_flush_func_00135970(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00135970 */
