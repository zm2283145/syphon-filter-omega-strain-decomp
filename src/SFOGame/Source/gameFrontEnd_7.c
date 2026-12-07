/*
 * SFOGame/Source/gameFrontEnd: 6 files, 002CB8C0-002CBCE0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_002CB8C0 */
#pragma push /* merge_units */
#pragma opt_propagation off
extern char* GetMachine(void);
extern void cMachine_InitFonts(char* g);
extern void SetFontColors(int x);
extern void cInterfaceManager_RemoveHogPath(char* a, char* b);
extern void cInterfaceManager_AddHogPath(char* a, char* b);
extern void cInterfaceManager_SetHogList(char* a, char* b);
extern void cInterfaceManager_OpenHogOfHog(char* a, char* b);
extern void cInterfaceManager_Init(char* a);
extern int Gui_Manager(void);
extern char* Gui_Canvas(void);
extern void Gui_Init(char* s);
extern void GuiCanvas_Activate(char* p, int x);
extern void GuiManager_AddFont(int a, char* b, int c, int d);
extern int sprintf(char* buf, const char* fmt, ...);
extern char D_0048B2F8[];
extern char D_004AD048[];
extern char D_004AD060[];
extern char D_004AD078[];
extern char D_004AD080[];
extern char D_004AD088[];
extern char D_004AD098[];
extern char D_004AD0A8[];
extern char D_004FFB8C[];
extern char g_Video[];
extern int D_00538C60;
extern float D_00539170[4];
extern char D_00571DC0[];

typedef struct SelfB8C0 {
    unsigned char pad[0x29];
    unsigned char done;
} SelfB8C0;

typedef struct SlotB8C0 {
    char pad[0x1F0];
    float v[4];
    char pad200[0x2F5 - 0x200];
    char f2F5;
    char f2F6;
} SlotB8C0;

#if REGION_PAL || REGION_KOR
extern char* cSFOini_GetKeyValue(char* key);
extern int String_CompareNoCase(const char* a, const char* b);
extern char D_pal_004B2AD8[]; /* "BOOT_VIDEOMODE" */
extern char D_pal_004B2AE8[]; /* "PAL" */
extern char D_pal_004B2AF0[]; /* "NTSC" */
#endif
void FrontEnd_CreateCanvas(SelfB8C0* self, int flag)
{
    char buf[0x80];
#if REGION_PAL || REGION_KOR
    char* hog;
#endif

    if (self->done) {
        return;
    }
    cMachine_InitFonts(GetMachine());
    Gui_Init(flag ? D_004AD048 : D_004AD060);
    {
        char* g = GetMachine();
        GuiManager_AddFont(Gui_Manager(), D_004AD078, *(int*)(g + 0x280), 0);
    }
    {
        char* g = GetMachine();
        GuiManager_AddFont(Gui_Manager(), D_004AD080, *(int*)(g + 0x284), 0);
    }
    {
        char* g = GetMachine();
        GuiManager_AddFont(Gui_Manager(), D_004AD088, *(int*)(g + 0x288), 0);
    }
    SetFontColors(*(int*)(GetMachine() + 0x280));
    SetFontColors(*(int*)(GetMachine() + 0x284));
    SetFontColors(*(int*)(GetMachine() + 0x288));
    Gui_Canvas()[0x51] = 0;
    GuiCanvas_Activate(Gui_Canvas(), 1);
    cInterfaceManager_Init(D_00571DC0);
    cInterfaceManager_SetHogList(D_00571DC0, D_004FFB8C);
#if REGION_PAL || REGION_KOR
#if REGION_KOR
    /* Korean: the key is still compared, but there is only one interface hog */
    String_CompareNoCase(cSFOini_GetKeyValue(D_pal_004B2AD8), D_pal_004B2AE8);
    hog = D_pal_004B2AE8;
#else
    {
        int pal = String_CompareNoCase(cSFOini_GetKeyValue(D_pal_004B2AD8), D_pal_004B2AE8) == 0;
        hog = pal ? D_pal_004B2AE8 : D_pal_004B2AF0;
    }
#endif
#endif
    sprintf(buf, D_004AD098, D_0048B2F8);
    cInterfaceManager_AddHogPath(D_00571DC0, buf);
    cInterfaceManager_OpenHogOfHog(D_00571DC0, REGION_KSEL(REGION_SEL(D_004AD0A8, hog), hog));
    cInterfaceManager_RemoveHogPath(D_00571DC0, buf);
    if (!flag) {
        SlotB8C0* s = (SlotB8C0*)(g_Video + D_00538C60 * 0x110);
        float* v = D_00539170;
        s->v[0] = v[0];
        s->v[1] = v[1];
        s->v[2] = v[2];
        s->v[3] = v[3];
        s->f2F5 = 1;
        s->f2F6 = 1;
    }
    self->done = 1;
}
static inline void merge_flush_func_002CB8C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002CB8C0 */

/* merge_units: begin func_002CBAC0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

int cGameFrontEnd_HandleMessage(void) {
    return 0;
}
static inline void merge_flush_func_002CBAC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002CBAC0 */

/* merge_units: begin func_002CBAD0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vslot_classes.h"
extern "C" {
#if 0 /* merge_units */
VSlots67* Gui_Canvas(void);
#endif /* merge_units */
#define Gui_Canvas() ((VSlots67 *)Gui_Canvas()) /* merge_units */


void XLib_NextFrame(void* p);
}
struct ObjBAD0 { char pad[0x28]; unsigned char a; char pad2[4]; unsigned char b; };
extern "C" void cGameFrontEnd_Render(ObjBAD0* o)
{
    if (o->a || o->b) {
        Gui_Canvas()->slot21();
        XLib_NextFrame(g_Video);
    }
}
#undef Gui_Canvas /* merge_units */
static inline void merge_flush_func_002CBAD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002CBAD0 */

/* merge_units: begin func_002CBB30 */
#pragma push /* merge_units */
#pragma cplusplus on

class Mgr {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21();
    virtual void Update(float dt);
};

typedef struct Msg { void* vtable; char pad[0x2C]; } Msg;

extern "C" {
unsigned long long cTimer_GetMillisecondTime(void);
float _f_ulltof(unsigned long long);
void cMemCard_NextFrame(void* p);
#if 0 /* merge_units */
Mgr* Gui_Canvas(void);
#endif /* merge_units */
#define Gui_Canvas() ((Mgr *)Gui_Canvas()) /* merge_units */


int Gui_Manager(void);
void GuiCanvas_AdvanceAnimations(Mgr* m, float dt);
void GuiManager_NextFrame(int a, float dt);
void GuiCanvas_ProcessInput_void(Mgr* m);
int cSystemContainer_GetSystem(void* a, void* b);
void cMessage_ctor_cMessageNameR(Msg* m, void* type);
void QueueMessage_cMessageR_cSystemP_int(Msg* m, int target, int immediate);
#if 0 /* merge_units */
void* cMessage_dtor(void* m, short flags);
#endif /* merge_units */
void* cMessage_dtor(void* self, short deleteFlag); /* merge_units */
#define cMessage_dtor(a0, a1) ((void)cMessage_dtor((void *)(a0), (short)(a1))) /* merge_units */

extern char g_MemCard[];
extern unsigned char g_DebugTriangle;
extern unsigned char D_0051EE90;
extern char g_Game[];
extern char D_004F2CC0[];
extern char D_005436B0[];
extern char D_004D9160[];
}

struct ObjCBB30 {
    char pad[0x20];
    unsigned long long last;
    unsigned char b28;
    unsigned char b29;
    unsigned char b2A;
    unsigned char b2B;
    unsigned char b2C;
    unsigned char b2D;
#if REGION_PAL || REGION_KOR
    char pad2E[0x258 - 0x2E];
    int f258;
    char pad25C[0x2FC - 0x25C];
    int f2FC;
    struct PalS300BB30 { int a; struct PalSubBB30* p; } s300;
#endif
};
#if REGION_PAL || REGION_KOR
struct PalStrBB30 { int a[3]; };
struct PalYBB30 { char pad[8]; PalStrBB30 title; PalStrBB30 text; };
struct PalSubBB30 { char pad[8]; PalYBB30 y; char pad2[0x30 - 0x28]; unsigned char b30; };
extern "C" {
unsigned long long Libgcc_Umoddi3(unsigned long long, unsigned long long);
void* memset(void*, int, unsigned int);
char* Libc_Strcpy(char*, const char*);
char* Libc_Strcat(char*, const char*);
char* std_basic_string_char_char_traits_char_c_str(PalStrBB30*);
void GuiMessageBox_SetMessageText(int, char*, char*);
}
static inline void PalLoadingDotsBB30(int box, ObjCBB30::PalS300BB30* s)
{
    if (s->p->b30) {
        char text[256];
        char dots[4];
        PalYBB30* y;
        int n = (int)(cTimer_GetMillisecondTime() % 1000) / 250;
        if (n == 4) n = 0;
        y = &s->p->y;
        memset(dots, '.', 3);
        dots[n] = 0;
        Libc_Strcpy(text, std_basic_string_char_char_traits_char_c_str(&y->text));
        Libc_Strcat(text, dots);
        GuiMessageBox_SetMessageText(box, std_basic_string_char_char_traits_char_c_str(&y->title), text);
    }
}
#endif

#if REGION_PAL || REGION_KOR
/* PAL/Korean device (ladder step 2, optimisation pragma): retail forms the address of the list tail in two
 * steps (`addiu v1,s3,0x300; addiu s0,v1,4`). With `#pragma opt_propagation off` the pointer local `l` below
 * is not folded into `&l->p`; the pragma changes no other instruction of this function. s300 reads as an MSL
 * std::list (size, tail node) whose back() is used twice. The US build is compiled without the pragma. */
#pragma opt_propagation off
#endif
extern "C" void cGameFrontEnd_NextFrame(ObjCBB30* o)
{
    if (o->b28 || o->b2D) {
        unsigned long long now = cTimer_GetMillisecondTime();
        float dt;
#if REGION_PAL || REGION_KOR
        int n;
        PalSubBB30** pp;
#endif
        if (!o->last)
            o->last = 0;
        if (now - o->last > 100)
            o->last = now - 100;
        dt = _f_ulltof(now - o->last) / 1000.0f;
        if (o->b2A && o->b28)
            cMemCard_NextFrame(g_MemCard);
        if (g_DebugTriangle) {
            GuiCanvas_AdvanceAnimations(Gui_Canvas(), dt);
#if REGION_PAL || REGION_KOR
            if (o->f258 && o->f2FC) {
                PalSubBB30* h = o->s300.p;
                ObjCBB30::PalS300BB30* l = &o->s300;
                pp = &l->p;
                if (h->b30) {
                    char text[256];
                    char dots[4];
                    PalYBB30* y;
                    n = (int)(cTimer_GetMillisecondTime() % 1000) / 250;
                    if (n == 4) n = 0;
                    y = &(*pp)->y;
                    memset(dots, '.', 3);
                    dots[n] = 0;
                    Libc_Strcpy(text, std_basic_string_char_char_traits_char_c_str(&y->text));
                    Libc_Strcat(text, dots);
                    GuiMessageBox_SetMessageText(o->f258, std_basic_string_char_char_traits_char_c_str(&y->title), text);
                }
            }
#endif
        } else {
            GuiManager_NextFrame(Gui_Manager(), dt);
            GuiCanvas_ProcessInput_void(Gui_Canvas());
            Gui_Canvas()->Update(dt);
        }
        o->last = now;
        if (!D_0051EE90) {
            int target = cSystemContainer_GetSystem(g_Game, D_004F2CC0);
            Msg msg;
            cMessage_ctor_cMessageNameR(&msg, D_005436B0);
            msg.vtable = D_004D9160;
            QueueMessage_cMessageR_cSystemP_int(&msg, target, 1);
            msg.vtable = D_004D9160;
            cMessage_dtor(&msg, 0);
        }
    }
}
#undef Gui_Canvas /* merge_units */
#undef cMessage_dtor /* merge_units */
static inline void merge_flush_func_002CBB30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002CBB30 */

/* merge_units: begin cNextFrameMsg_dtor_2 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_base_dtor.h"

/* Message destructor: restore vtable, run cMessage base, optionally delete. */
DEFINE_VTABLE_BASE_DTOR(cNextFrameMsg_dtor_2, D_004D9160, cMessage_dtor)
static inline void merge_flush_func_002CBCE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cNextFrameMsg_dtor_2 */

/* merge_units: begin func_002CBD40 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma opt_rotateloops off
/* cGameFrontEnd_LobbySetAgentStats: fills the network agent-info block (version 11) of the
 * selected agent: team, accuracy/headshot percentages, stats, rating and
 * award bits, appearance block. Stat use as in GuiAgentInfo_DisplayLocalAgent
 * (GuiAgentInfo_360610.c). */
typedef struct Item_BD40 { char pad[8]; unsigned char on; char pad2[0xB]; } Item_BD40;
struct Rel_BD40 { int a0; int count; Item_BD40* data; unsigned char own; char pad[3]; int Size() { return count; } Item_BD40& operator[](unsigned int i) { return data[i]; } };
struct App_BD40 { char d[0xC0]; };
struct Agent_BD40 { char pad0[0x9A8]; App_BD40 app; char pad1[0xB50 - 0x9A8 - 0xC0]; int* team; };
struct Info_BD40 {
    unsigned char ver; unsigned char team; unsigned char accuracy; unsigned char headshots;
    short kills; short s6; short s8; short sA; short sC; char pE[2];
    int shots; int hits; int w18; int w1C; int w20; int bits;
    App_BD40 app;
};
extern "C" {
void* memset(void* d, int c, unsigned int n);
void* memcpy(void* d, const void* s, unsigned int n);
Agent_BD40* cGameSystem_GetAgentData(void* list, int idx);
int cAgentData_GetStat(Agent_BD40* a, int id);
void std_vector_tAchievementInfo_ctor_void(Rel_BD40* r);
void* std_vector_deleter_tAchievementInfo_dtor(void* r, short f);
void cAgentData_GetRatings(Agent_BD40* a, Rel_BD40* r);
void cAgentData_GetAchievements(Agent_BD40* a, int k, Rel_BD40* r);
void cGameFrontEnd_LobbySetAgentStats(void* self, Info_BD40* info);
}
static inline void CopyApp(App_BD40* d, App_BD40* s) { if (s) memcpy(d, s, sizeof(App_BD40)); }

extern "C" void cGameFrontEnd_LobbySetAgentStats(void* self, Info_BD40* info)
{
    Agent_BD40* a;
    int bits;
    if (info->ver != 11) {
        memset(info, 0, 0xFC);
        info->ver = 11;
    }
    a = cGameSystem_GetAgentData(g_Game, -1);
    info->team = a->team ? a->team[1] : 0;
    info->accuracy = (cAgentData_GetStat(a, 0xC) && cAgentData_GetStat(a, 0xC)) ? (int)(100.0f * ((float)cAgentData_GetStat(a, 0xC) / (float)cAgentData_GetStat(a, 0xB))) : 0;
    info->headshots = (cAgentData_GetStat(a, 0xA) && cAgentData_GetStat(a, 0xA)) ? (int)(100.0f * ((float)cAgentData_GetStat(a, 0xA) / (float)cAgentData_GetStat(a, 9))) : 0;
    info->kills = cAgentData_GetStat(a, 0xD);
    info->s6 = cAgentData_GetStat(a, 1);
    info->s8 = cAgentData_GetStat(a, 4);
    info->sA = cAgentData_GetStat(a, 6);
    info->sC = cAgentData_GetStat(a, 7);
    info->shots = cAgentData_GetStat(a, 9);
    info->hits = cAgentData_GetStat(a, 0xA);
    info->w18 = cAgentData_GetStat(a, 2);
    info->w1C = cAgentData_GetStat(a, 0);
    info->w20 = cAgentData_GetStat(a, 8);
    bits = 0;
    {
        Rel_BD40 r;
        int i;
        std_vector_tAchievementInfo_ctor_void(&r);
        r.own = 1;
        cAgentData_GetRatings(a, &r);
        for (i = 0; i < r.Size() && i < 24; i++) {
            if (r[i].on)
                bits |= 1 << i;
        }
        std_vector_deleter_tAchievementInfo_dtor(&r, 0);
    }
    {
        Rel_BD40 r;
        int i;
        std_vector_tAchievementInfo_ctor_void(&r);
        r.own = 1;
        cAgentData_GetAchievements(a, 0, &r);
        for (i = 0; i < r.Size() && i < 8; i++) {
            if (r[i].on)
                bits |= 1 << (i + 24);
        }
        std_vector_deleter_tAchievementInfo_dtor(&r, 0);
    }
    info->bits = bits;
    memset(&info->app, 0, sizeof(App_BD40));
    CopyApp(&info->app, &a->app);
}
static inline void merge_flush_func_002CBD40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002CBD40 */
#if REGION_PAL || REGION_KOR

/* PAL-only (0x002A8630): set the front end's status line text. */
#pragma push
typedef struct StrPal8630 { int a[4]; } StrPal8630;
typedef struct SubPal8630 { char pad[0x1C]; StrPal8630 s; char pad2[0x30 - 0x2C]; unsigned char b30; } SubPal8630;
typedef struct ObjPal8630 {
    char pad[0x258]; int f258; char pad2[0x2FC - 0x25C]; int f2FC; char pad3[0x304 - 0x300]; SubPal8630* f304;
} ObjPal8630;
extern void std_basic_string_char_char_traits_char_ctor_charP(StrPal8630*, char*);
extern void std_basic_string_char_char_traits_char_assign_basicstringR(StrPal8630*, StrPal8630*);
extern void String_Dtor(StrPal8630*, int);
void func_pal_002A8630(ObjPal8630* o, char* s)
{
    if (s && o->f258 && o->f2FC) {
        SubPal8630* x = o->f304;
        if (x->b30) {
            StrPal8630 t;
            std_basic_string_char_char_traits_char_ctor_charP(&t, s);
            std_basic_string_char_char_traits_char_assign_basicstringR(&x->s, &t);
            String_Dtor(&t, 0);
        }
    }
}
#pragma pop
#endif
