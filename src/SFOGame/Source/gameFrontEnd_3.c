/*
 * main/gameFrontEnd: 9 files, 002C7C00-002C7D90
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_002C7C00 */
#pragma push /* merge_units */
#include "types.h"

extern int D_0051EF98;
unsigned int D_0048C368[2] = { 0x1F40, 0x0 };
#if 0 /* merge_units */
extern unsigned long long cTimer_GetMillisecondTime(void);
#endif /* merge_units */
long long cTimer_GetMillisecondTime(unsigned char on); /* merge_units */


/* Returns whether D_0051EF98 + (*(int*)D_0048C368) is below cTimer_GetMillisecondTime(). */
int FrontEnd_TimeoutElapsed_2C7C00(void) { extern unsigned long long cTimer_GetMillisecondTime(void); /* merge_units */
    unsigned long long limit = cTimer_GetMillisecondTime();
    return (unsigned long long)(D_0051EF98 + (*(int*)D_0048C368)) < limit;
}
static inline void merge_flush_func_002C7C00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C7C00 */

/* merge_units: begin cGameFrontEnd_DisplayLocalizedImage */
#pragma push /* merge_units */
/* library prototypes shared by the blocks below (C linkage) */
int sprintf(void *, const void *, ...);

#pragma opt_propagation off
#if 0 /* merge_units */
extern long long cTimer_GetMillisecondTime(void);
#endif /* merge_units */


#if 0 /* merge_units */
extern int D_0048C368;
#endif /* merge_units */
#define D_0048C368 (*(int*)&D_0048C368) /* merge_units */


extern char* Loc_GetCurrentLanguageName_Thunk(void);
extern void cGameFrontEnd_DisplayAndFlushImage(char* s);
void cGameFrontEnd_DisplayLocalizedImage(int a, int b)
{ extern long long cTimer_GetMillisecondTime(void); /* merge_units */
    char buf[0x100];
    char* fmt;
    int t = cTimer_GetMillisecondTime();
    D_0048C368 = b;
    D_0051EF98 = t;
    fmt = "gamedata\\frontend\\lang\\%s\\%s.tdx";
    sprintf(buf, fmt, Loc_GetCurrentLanguageName_Thunk(), a);
    cGameFrontEnd_DisplayAndFlushImage(buf);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002C7C40(void) {}
#undef D_0048C368 /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cGameFrontEnd_DisplayLocalizedImage */

/* merge_units: begin func_002C7CB0 */
#pragma push /* merge_units */
extern int D_0051EF78;
extern int D_0048C360;
extern int D_0051EF88;
extern int D_0051EF90;

extern int Gui_Canvas(void);
#if 0 /* merge_units */
extern void GuiWidget_SendMessage(int, int, int, int, int);
#endif /* merge_units */
int GuiWidget_SendMessage(int, int, int, int, int); /* merge_units */


#include "region.h"
#if REGION_KOR
extern int D_0051EF80;
extern int KOR_004983A8;
extern unsigned char KOR_00513E58, KOR_005A2C08, KOR_00513F98;
extern char KOR_00513F60[], KOR_00513F70[];
typedef struct LoadingPad { char pad[0x1F0]; int state; } LoadingPad;
extern LoadingPad nDevices_mJoystick;
extern int KOR_00572170;
extern unsigned char* KOR_005724B0;
extern void cJoystick_Poll(void*);
extern void GuiCanvas_ProcessInput_void(int);
extern void KOR_004331F0(void*);
#pragma push
#pragma cplusplus on
struct Self7D90;
extern "C" void FrontEnd_SetLoadingScreen(struct Self7D90*, int, char*, char*);
#pragma pop
#endif

int FrontEnd_UpdateLoadingScreen_2C7CB0(char* self) { extern unsigned long long cTimer_GetMillisecondTime(void); /* merge_units */
    float f;
    long long t;
    int h;
#if REGION_KOR
    int waiting;
    LoadingPad* pad;
#endif

    if (*(unsigned char*)(self + 0x2D) == 0) {
        return 1;
    }
#if REGION_KOR
    /* Wait for the controller and memory card prompts before timing the splash. */
    if (KOR_004983A8 == 0) {
        KOR_00513E58 = 1;
        KOR_005A2C08 = 1;
        cJoystick_Poll(&nDevices_mJoystick);
        pad = &nDevices_mJoystick;
        waiting = KOR_00572170 == 0 || pad->state == 3;
        if (waiting)
            return 0;
        KOR_004983A8 = 1;
        if (D_0051EF80)
            FrontEnd_SetLoadingScreen((struct Self7D90*)self, 0, 0, 0);
        FrontEnd_SetLoadingScreen((struct Self7D90*)self, 1, KOR_00513F60[0] ? KOR_00513F60 : 0,
                                  KOR_00513F70[0] ? KOR_00513F70 : 0);
        KOR_00513E58 = 0;
        return 0;
    } else if (KOR_004983A8 == 1) {
        int ready;
        pad = &nDevices_mJoystick;
        waiting = KOR_00572170 == 0 || pad->state == 3;
        if (waiting) {
            KOR_004983A8 = 0;
            KOR_00513E58 = 1;
            KOR_005A2C08 = 1;
            if (D_0051EF80)
                FrontEnd_SetLoadingScreen((struct Self7D90*)self, 0, 0, 0);
            FrontEnd_SetLoadingScreen((struct Self7D90*)self, 1, KOR_00513F60[0] ? KOR_00513F60 : 0,
                                      KOR_00513F70[0] ? KOR_00513F70 : 0);
            KOR_00513E58 = 0;
            return 0;
        }
        KOR_00513E58 = 1;
        KOR_005A2C08 = 1;
        cJoystick_Poll(&nDevices_mJoystick);
        GuiCanvas_ProcessInput_void(Gui_Canvas());
        KOR_004331F0(&KOR_005724B0);
        ready = (unsigned char)KOR_005724B0[0x5A1] != 0;
        if (D_0051EF80 && (*(unsigned short*)(D_0051EF80 + 0x14) & 8) && !ready)
            return 0;
        if (!ready && !KOR_00513F98)
            KOR_004983A8 = 0;
        else
            KOR_004983A8 = 2;
        if (D_0051EF80)
            FrontEnd_SetLoadingScreen((struct Self7D90*)self, 0, 0, 0);
        FrontEnd_SetLoadingScreen((struct Self7D90*)self, 1, KOR_00513F60[0] ? KOR_00513F60 : 0,
                                  KOR_00513F70[0] ? KOR_00513F70 : 0);
        KOR_00513E58 = 0;
        return 0;
    }
#endif
    t = D_0051EF78 + D_0048C360;
    if (t < cTimer_GetMillisecondTime()) {
        return 1;
    }
    h = D_0051EF88;
    if (h != 0 && D_0051EF90 != 0) {
        f = 0.0f;
        GuiWidget_SendMessage(Gui_Canvas(), h, 9, (int)&f, 0);
        if (D_0051EF90 == (int)f) {
            return 1;
        }
    }
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002C7CB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C7CB0 */

/* merge_units: begin func_002C7D90 */
#pragma push /* merge_units */
#include "region.h"
#pragma push
#pragma cplusplus on
#include "alloc_guard.h"
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
#include "SFOLobby_helpers.h"
int cMemMan_Deallocate();

#pragma push
#pragma cplusplus on
struct Obj81D0 { char pad[0x310]; unsigned char active; };
extern "C" void FrontEnd_StopSplashThread(Obj81D0* o); /* gsynth: defined below */
#pragma pop
#pragma cplusplus on
class VObj {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void f64(int h, int n);
    virtual void f68(int h);
};

typedef struct Prop {
    char pad[0xC];
    unsigned char type;
    char padD[0x14 - 0xD];
    int value;
} Prop;

typedef struct Self7D90 {
    char pad[0x29];
    unsigned char f29;
    char pad2A[0x2D - 0x2A];
    unsigned char f2D;
    char pad2E[0x37 - 0x2E];
    unsigned char f37;
} Self7D90;

extern "C" {
#if 0 /* merge_units */
extern void cGameFrontEnd_DisplayLocalizedImage(char* s, int n);
#endif /* merge_units */
namespace mu_func_002C7D90 { extern "C" void cGameFrontEnd_DisplayLocalizedImage(char* s, int n); } /* merge_units */
#define cGameFrontEnd_DisplayLocalizedImage mu_func_002C7D90::cGameFrontEnd_DisplayLocalizedImage /* merge_units */

#if 0 /* merge_units */
extern void FrontEnd_StopSplashThread(Self7D90* self);
#endif /* merge_units */
void FrontEnd_StopSplashThread(Obj81D0* o); /* merge_units */
namespace mu_func_002C7D90 { extern "C" void FrontEnd_StopSplashThread(Self7D90* self); } /* merge_units */
#define FrontEnd_StopSplashThread mu_func_002C7D90::FrontEnd_StopSplashThread /* merge_units */



#if 0 /* merge_units */
extern void FrontEnd_StartSplashThread(Self7D90* self);
#endif /* merge_units */
struct Obj82F0; /* merge_units */
void FrontEnd_StartSplashThread(Obj82F0* o); /* merge_units */
namespace mu_func_002C7D90 { extern "C" void FrontEnd_StartSplashThread(Self7D90* self); } /* merge_units */
#define FrontEnd_StartSplashThread mu_func_002C7D90::FrontEnd_StartSplashThread /* merge_units */


extern long long cTimer_GetMillisecondTime(unsigned char on);
extern int Gui_Manager(void);
#if 0 /* merge_units */
extern VObj* Gui_Canvas(void);
#endif /* merge_units */
namespace mu_func_002C7D90 { extern "C" VObj* Gui_Canvas(void); } /* merge_units */
#define Gui_Canvas mu_func_002C7D90::Gui_Canvas /* merge_units */

extern int GuiManager_OpenGui(int a, char* b, char* c);
extern void GuiManager_NextFrame(int a, float f);
extern int GuiWidget_FindChild_charP(int h, char* name);
#if 0 /* merge_units */
extern int GuiWidget_SendMessage(VObj* o, int h, int n, int name, int out);
#endif /* merge_units */
namespace mu_func_002C7D90 { extern "C" int GuiWidget_SendMessage(VObj* o, int h, int n, int name, int out); } /* merge_units */
#define GuiWidget_SendMessage mu_func_002C7D90::GuiWidget_SendMessage /* merge_units */

extern char D_004ACEA8[];
extern char D_004ACEB0[];
extern char D_004ACEB8[];
extern char D_004ACEC8[];
extern char D_004ACED8[];
extern unsigned char D_004FFBB2;
extern int D_0051EF80;
extern unsigned char g_GuiSoundGate;
}

#if REGION_KOR
struct LoadingText { int words[3]; };
extern "C" {
extern unsigned char KOR_00513F90;
int GuiManager_ConstructGui(int, char*, char*);
void GuiManager_DestroyWidget(int, int, int);
char* nGlobalization_GetString_charP(char*);
void std_basic_string_char_char_traits_char_ctor_charP(LoadingText*, char*);
char* std_basic_string_char_char_traits_char_c_str(LoadingText*);
void String_Dtor(LoadingText*, int);
void GuiMessageBox_SetInfo(int, int, char*, char*, int, int);
void KOR_002B4790(int, int, char*, char*, void (*)(int));
void cMemCard_Init(void*);
void KOR_002A55E0(LoadingText*, int);
void LoadingScreen_CardResponse(int response) { KOR_00513F98 = response == 0x1A; }
}
#endif

extern "C" void FrontEnd_SetLoadingScreen(Self7D90* self, int on, char* a, char* b)
{
    if (self->f37) {
        return;
    }
    if ((unsigned char)on == self->f2D) {
        return;
    }
    if (!self->f29) {
        return;
    }
    if (on) {
        D_0051EF78 = cTimer_GetMillisecondTime((unsigned char)on);
    }
    if (!D_004FFBB2) {
        if (on) {
            cGameFrontEnd_DisplayLocalizedImage(D_004ACEA8, 3000);
        }
        return;
    }
    if (on) {
        g_GuiSoundGate = 1;
#if REGION_KOR
        if (KOR_004983A8 == -1) {
            if (a) Libc_Strcpy(KOR_00513F60, a);
            else KOR_00513F60[0] = 0;
            if (b) Libc_Strcpy(KOR_00513F70, b);
            else KOR_00513F70[0] = 0;
            KOR_004983A8 = 0;
        }
        if (KOR_004983A8 == 0) {
            LoadingPad* pad = &nDevices_mJoystick;
            bool waiting = KOR_00572170 == 0 || pad->state == 3;
            if (waiting) {
                D_0051EF80 = GuiManager_ConstructGui(Gui_Manager(), "GuiMessageBox", "POPUP");
                KOR_00513F90 = 1;
                int box = D_0051EF80;
                if (box) {
                    LoadingText title, text;
                    std_basic_string_char_char_traits_char_ctor_charP(&title, nGlobalization_GetString_charP("NoCtrlTitle"));
                    std_basic_string_char_char_traits_char_ctor_charP(&text, nGlobalization_GetString_charP("NoCtrlMessage"));
                    char* message = std_basic_string_char_char_traits_char_c_str(&text);
                    GuiMessageBox_SetInfo(box, 0, std_basic_string_char_char_traits_char_c_str(&title),
                                          message, 0, 0);
                    String_Dtor(&text, 0);
                    String_Dtor(&title, 0);
                }
            } else {
                KOR_004983A8 = 1;
            }
        }
        if (KOR_004983A8 == 1) {
            cMemCard_Init(&KOR_005724B0);
            if (!KOR_005724B0[0x5A1]) {
                D_0051EF80 = GuiManager_ConstructGui(Gui_Manager(), "GuiMessageBox", "POPUP");
                KOR_00513F90 = 1;
                int box = D_0051EF80;
                if (box) {
                    LoadingText title, text;
                    std_basic_string_char_char_traits_char_ctor_charP(&title, nGlobalization_GetString_charP("MC_ALERT"));
                    std_basic_string_char_char_traits_char_ctor_charP(&text, nGlobalization_GetString_charP("MC_INITNOCARD"));
                    KOR_002A55E0(&text, -1);
                    char* message = std_basic_string_char_char_traits_char_c_str(&text);
                    KOR_002B4790(box, 5, std_basic_string_char_char_traits_char_c_str(&title),
                                          message, LoadingScreen_CardResponse);
                    String_Dtor(&text, 0);
                    String_Dtor(&title, 0);
                }
            } else {
                KOR_004983A8 = 2;
            }
        }
        if (KOR_004983A8 == 2) {
#endif
#if REGION_PAL || REGION_KOR
        {
            char* aa = a ? a : D_004ACEB0;
            char* bb = b ? b : D_004ACEB8;
            D_0051EF80 = GuiManager_OpenGui(Gui_Manager(), bb, aa);
        }
        if (!D_0051EF80 && a) {
            b = b ? b : D_004ACEB8;
            D_0051EF80 = GuiManager_OpenGui(Gui_Manager(), b, D_004ACEB0);
        }
#else
        a = a ? a : D_004ACEB0;
        b = b ? b : D_004ACEB8;
        D_0051EF80 = GuiManager_OpenGui(Gui_Manager(), b, a);
#endif
#if REGION_KOR
        }
#endif
        {
            VObj* o = Gui_Canvas();
            o->f64(D_0051EF80, 1000);
        }
        self->f2D = 1;
        D_0051EF90 = 0;
        if (D_0051EF80) {
            D_0051EF88 = GuiWidget_FindChild_charP(D_0051EF80, D_004ACEC8);
            {
                int h = D_0051EF88;
                if (h) {
                    Prop* p = 0;
                    if (GuiWidget_SendMessage(Gui_Canvas(), h, 4, (int)D_004ACED8, (int)&p) && p->type == 1) {
                        D_0051EF90 = p->value;
                    }
                }
            }
        }
        FrontEnd_StartSplashThread(self);
    } else {
        FrontEnd_StopSplashThread(self);
#if REGION_KOR
        g_GuiSoundGate = 1;
        if (KOR_00513F90) {
            GuiManager_DestroyWidget(Gui_Manager(), D_0051EF80, 1);
            KOR_00513F90 = 0;
        } else {
#endif
        {
            VObj* o = Gui_Canvas();
            o->f68(D_0051EF80);
        }
        GuiManager_NextFrame(Gui_Manager(), 0.0f);
#if REGION_KOR
        }
#endif
        g_GuiSoundGate = 0;
        D_0051EF80 = 0;
        D_0051EF88 = 0;
        self->f2D = 0;
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cGameFrontEnd_DisplayLocalizedImage /* merge_units */
#undef FrontEnd_StopSplashThread /* merge_units */
#undef FrontEnd_StartSplashThread /* merge_units */
#undef Gui_Canvas /* merge_units */
#undef GuiWidget_SendMessage /* merge_units */
static inline void merge_flush_func_002C7D90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C7D90 */

/* merge_units: begin cGameFrontEnd_FlushLobbyMessages */
#pragma push /* merge_units */
extern char* cDME_GetLobby(void);
extern char gGameSystem[];
extern void* cGameSystem_GetAgentData(char* name, int index);
extern int D_0052FE80;
extern void* AgentData_GetQueuedLobbyMessage(void* agent, int i);
extern void SFOLobbyList_Append(void* list, void* item);
int cGameFrontEnd_FlushLobbyMessages(void)
{
    char* owner = cDME_GetLobby();
    void* agent = cGameSystem_GetAgentData(gGameSystem, -1);
    void* list;
    int i;
    if (!owner || !agent)
        return 0;
    list = owner + 0x1C;
    if (!list)
        return 0;
    for (i = 0; i < D_0052FE80; i++)
        SFOLobbyList_Append(list, AgentData_GetQueuedLobbyMessage(agent, i));
    return 1;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002C7FC0(void) {}
#pragma pop /* merge_units */
/* merge_units: end cGameFrontEnd_FlushLobbyMessages */

/* merge_units: begin func_002C8090 */
#pragma push /* merge_units */
typedef struct E2C8090 { int type; } E2C8090;
typedef struct L2C8090 { int a; int count; } L2C8090;
typedef struct A2C8090 { char pad[0xB73]; unsigned char flag; } A2C8090;
#if 0 /* merge_units */
extern A2C8090* cGameSystem_GetAgentData(void*, int);
#endif /* merge_units */



#if 0 /* merge_units */
extern char gGameSystem;
#endif /* merge_units */
extern char gGameSystem []; /* merge_units */
#define gGameSystem (*(char*)&gGameSystem) /* merge_units */



extern void AgentData_QueueLobbyMessage(A2C8090*, E2C8090*);
int FrontEnd_FlushMessages(void) { extern A2C8090* cGameSystem_GetAgentData(void*, int); /* merge_units */
    char* g = cDME_GetLobby();
    A2C8090* ag = cGameSystem_GetAgentData(&gGameSystem, -1);
    int i;
    L2C8090* l;
    int n;
    if (!g || !ag) return 0;
    l = (L2C8090*)(g + 0x1C);
    if (!l) return 0;
    if (l->count != 0 || D_0052FE80 != 0) ag->flag = 1;
    D_0052FE80 = 0;
    n = l->count;
    if (n > 0x40) return 0;
    for (i = 0; i < n; i++) {
        E2C8090* e = SFOLobbyList_GetSlot(l, i);
        if (e) {
            switch (e->type) {
            case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 11:
                AgentData_QueueLobbyMessage(ag, e);
                break;
            }
        }
    }
    return 1;
}
/* merge_units: generate this block's code under its own pragmas */
#undef gGameSystem /* merge_units */
static inline void merge_flush_func_002C8090(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C8090 */

/* merge_units: begin func_002C81D0 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
extern int D_0048C358;
extern int D_0048C350;
extern int D_0048C348;
extern void* g_SplashThreadStack;
void RemoveIntcHandler(int id, int sema);
void TerminateThread(int thread);
void DeleteThread(int thread);
}

extern "C" void FrontEnd_StopSplashThread(Obj81D0* o)
{
    if (o->active) {
        Alloc_Lock(2);
        RemoveIntcHandler(2, D_0048C358);
        D_0048C348 = -1;
        if (D_0048C350 != -1) {
            TerminateThread(D_0048C350);
            DeleteThread(D_0048C350);
            D_0048C350 = -1;
        }
        D_0048C358 = -1;
        {
            void* p = g_SplashThreadStack;
            AllocGuard guard;
            cMemMan_Deallocate(0, p, "gameFrontEnd.cc", REGION_KSEL(REGION_SEL(0x89C, 0x94c), 0x974));
        }
        g_SplashThreadStack = 0;
        o->active = 0;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002C81D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C81D0 */

/* merge_units: begin func_002C82F0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop

#pragma cplusplus on
struct Thp82F0 {
    int status;
    void* entry;
    void* stack;
    int stackSize;
    void* gpReg;
    int initPriority;
    int currentPriority;
    unsigned int attr;
    unsigned int option;
    int waitType;
    int waitId;
    int wakeupCount;
};
extern "C" {
static const unsigned int dat_0048C340[2] = { 0x18000, 0x0 };
extern char D_004ACF10[];
extern char D_004E9B70[];
void* cMemMan_Allocate(int pool, int size, char* file, int line);
void FrontEnd_SplashThreadMain(void);
int FrontEnd_SplashVblankHandler(void);
int GetThreadId(void);
void ChangeThreadPriority(int thread, int prio);
int CreateThread(Thp82F0* p);
void StartThread(int thread, void* arg);
int AddIntcHandler(int id, void* fn, int arg);
}
struct Obj82F0 { char pad[0x310]; unsigned char active; };
extern "C" void FrontEnd_StartSplashThread(Obj82F0* o)
{
    if (!o->active) {
        Thp82F0 tp;
        void* p;
        int size = (*(int*)dat_0048C340) + 0x10;
        {
            AllocGuard guard;
            p = cMemMan_Allocate(0, size, D_004ACF10, REGION_KSEL(REGION_SEL(0x862, 0x912), 0x93a));
        }
        tp.status = 0x10;
        g_SplashThreadStack = p;
        tp.entry = (void*)FrontEnd_SplashThreadMain;
        tp.stack = (void*)((unsigned int)p & ~0xF);
        tp.waitType = 0;
        tp.wakeupCount = 0;
        tp.gpReg = D_004E9B70;
        tp.initPriority = 5;
        tp.stackSize = (*(int*)dat_0048C340);
        D_0048C348 = GetThreadId();
        ChangeThreadPriority(D_0048C348, 10);
        D_0048C350 = CreateThread(&tp);
        StartThread(D_0048C350, o);
        D_0048C358 = AddIntcHandler(2, (void*)FrontEnd_SplashVblankHandler, 0);
        EnableIntc(2);
        o->active = 1;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002C82F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C82F0 */

/* merge_units: begin func_002C8460 */
#pragma push /* merge_units */
extern unsigned char D_0051EE90;
extern void iWakeupThread(int id);
#pragma push
#pragma optimization_level 2
#pragma peephole on
#pragma optimization_level 3
int FrontEnd_SplashVblankHandler(void) {
    if (D_0048C350 != -1 && !D_0051EE90) iWakeupThread(D_0048C350);
    asm {
        sync
        ei
    }
    asm { .set reorder } /* barrier: keeps retail block layout */ return -1;
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002C8460(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C8460 */
