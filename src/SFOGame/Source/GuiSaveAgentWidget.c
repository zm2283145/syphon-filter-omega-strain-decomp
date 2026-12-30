/*
 * SFOGame/Source/GuiSaveAgentWidget: 11 files, 00441270-00441780
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00441270 */
#pragma push /* merge_units */
#include "region.h"

#pragma peephole off
#pragma cplusplus on
#include "types.h"
#include "alloc_guard.h"
static inline void UnitMtx(void* m) {
    int t;
    asm {
        .set noreorder
        sqc2 vf0, 0x30(m)
        qmfc2.ni t, vf0
        pcpyud t, t, zero
        sq t, 0x10(m)
        pexcw t, t
        sq t, 0x20(m)
        pcpyud t, t, zero
        sq t, 0(m)
        .set reorder
    }
}

typedef struct { float m[4][4]; } __attribute__((aligned(16))) Mtx;

typedef struct Obj4411F0 {
    void* vtable;
    char pad04[0x44];
    int unk48;
    int unk4C;
    int unk50;
    float unk54;
    char pad58[0x8];
    Mtx mtx;
    int unkA0;
    unsigned char unkA4;
} Obj4411F0;

extern "C" {
void GuiWidget_ctor(void*);
extern void* const GuiWeaponDisplay_vtable[];
char D_004C03D8[];
#if 0 /* merge_units */
void* cMemMan_Allocate(int pool, int size, char* file, int line);
#endif /* merge_units */
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line); /* merge_units */
namespace mu_func_00441270 { extern "C" void* cMemMan_Allocate(int pool, int size, char* file, int line); } /* merge_units */
#define cMemMan_Allocate mu_func_00441270::cMemMan_Allocate /* merge_units */

}

extern "C" Obj4411F0* ConcreteWidgetClassRep_GuiWeaponDisplay_Create(void) {
    Obj4411F0* self;
    {
        AllocGuard guard;
        self = (Obj4411F0*)cMemMan_Allocate(0, 0xB0, D_004C03D8, 0x2A);
    }
    if (self) {
        GuiWidget_ctor(self);
        self->vtable = (void*)GuiWeaponDisplay_vtable;
        self->unk48 = -1;
        self->unk4C = 0;
        self->unk50 = 0;
        UnitMtx(&self->mtx);
        self->unkA0 = 0;
        self->unk54 = 0.0f;
        self->unkA4 = 1;
    }
    return self;
}
#undef cMemMan_Allocate /* merge_units */
static inline void merge_flush_func_00441270(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00441270 */

/* merge_units: begin GuiSaveAgentWidget_441370 */
#pragma push /* merge_units */
#pragma cplusplus on

struct Net_441370 { struct NetImpl_441370* impl; int f4; int f8; };
struct NetImpl_441370 { char pad[REGION_KSEL(0x5A8, 0x5AC)]; int f5A8; }; /* Korean: card slot id at 0x5AC */

struct Obj_441370 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v0A(); virtual void v0B(); virtual void v0C(); virtual void v0D(); virtual void v0E();
    virtual void v0F(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14();
    virtual void Close(int a); /* +0x5C */
    char pad04[0x44];
    int dlg;
    unsigned char mode;
    int f50;
    unsigned char shown;
};

extern "C" {
extern char gGameSystem[];
extern int D_004FFC04;
extern int g_OptionsRecord;
extern int g_CardSlotId;
extern unsigned char D_004FFBB8;
#if REGION_PAL || REGION_KOR
extern int D_pal_004F1C30;
#endif
#if 0 /* merge_units */
extern Net_441370 nDevices_mMemCard;
#endif /* merge_units */
extern char nDevices_mMemCard []; /* merge_units */
#define nDevices_mMemCard (*(Net_441370*)&nDevices_mMemCard) /* merge_units */


extern char D_004C0448[]; extern char D_004C0458[]; extern char D_004C0468[];
extern char D_004C0478[]; extern char D_004C0488[];
int cGameSystem_GetAgentData(void*, int);
char* nGlobalization_GetString_charP(char*);
int cGameFrontEnd_PushMessageBox(int, int, char*, char*, void*, int REGION_PAL_ARG(int) REGION_KARG(int));
void cGameFrontEnd_PopMessageBox(int, int);
unsigned char cAgentData_Create(int, int, int);
unsigned char AgentData_Save(int);
unsigned char cGameOptions_Save(int);
void cMemCard_DeleteFile(Net_441370*, char*);
int SaveAgentWidget_FindSlotFile(int, const char*, char*);
#if 0 /* merge_units */
int SaveAgentWidget_SpaceCheck(Obj_441370*);
#endif /* merge_units */
struct Obj_441780; /* merge_units */
int SaveAgentWidget_SpaceCheck(Obj_441780* self); /* merge_units */
namespace mu_GuiSaveAgentWidget_441370 { extern "C" int SaveAgentWidget_SpaceCheck(Obj_441370*); } /* merge_units */
#define SaveAgentWidget_SpaceCheck mu_GuiSaveAgentWidget_441370::SaveAgentWidget_SpaceCheck /* merge_units */

}

static inline int ShowDlg(int mgr, int type, char* t, char* m, void* cb, int x) { return cGameFrontEnd_PushMessageBox(mgr, type, nGlobalization_GetString_charP(t), nGlobalization_GetString_charP(m), cb, x REGION_PAL_ARG(0) REGION_KARG(0)); }

extern "C" void GuiSaveAgentWidget_Write(void* widget)
{
    Obj_441370* self = (Obj_441370*)widget;
    Net_441370* net = &nDevices_mMemCard;
    int agent = cGameSystem_GetAgentData(gGameSystem, -1);
    if (SaveAgentWidget_SpaceCheck(self)) {
        unsigned char ok;
        int old;
        if (!self->shown) {
            self->shown = 1;
            self->dlg = ShowDlg(D_004FFC04, 0, D_004C0448, D_004C0458, self, 0);
        }
        if (self->mode == 4) {
            ok = cGameOptions_Save(g_OptionsRecord);
        } else {
            char addr[0x20];
#if REGION_PAL || REGION_KOR
            D_004FFBB8 = 1;
#endif
            if (SaveAgentWidget_FindSlotFile(self->f50, (char*)cGameSystem_GetAgentData(gGameSystem, -1) + 0x8AC, addr))
                cMemCard_DeleteFile(net, addr);
            if (self->mode == 0) ok = cAgentData_Create(agent, self->f50, 0);
            else ok = AgentData_Save(agent);
        }
        old = self->dlg;
#if REGION_PAL || REGION_KOR
        D_pal_004F1C30 = net->impl->f5A8;
#endif
        if (!ok) {
            if (self->mode == 2)
                self->dlg = ShowDlg(D_004FFC04, 4, D_004C0468, D_004C0478, self, 2);
            else
                self->dlg = ShowDlg(D_004FFC04, REGION_KSEL(REGION_SEL(2, 4), 4), D_004C0468, REGION_KSEL(REGION_SEL(D_004C0488, D_004C0478), D_004C0478), self, 2);
        } else {
            net->f8 = 0;
            self->Close(1);
            g_CardSlotId = net->impl->f5A8;
#if REGION_PAL || REGION_KOR
            D_pal_004F1C30 = net->impl->f5A8;
#endif
        }
        cGameFrontEnd_PopMessageBox(D_004FFC04, old);
    }
}
#undef nDevices_mMemCard /* merge_units */
#undef SaveAgentWidget_SpaceCheck /* merge_units */
static inline void merge_flush_GuiSaveAgentWidget_441370(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiSaveAgentWidget_441370 */

/* merge_units: begin GuiSaveAgentWidget_4415A0 */
#pragma push /* merge_units */
#pragma cplusplus on

struct NetImpl_4415A0 { char pad[0x59F]; unsigned char f59F; char pad5A0[8]; int f5A8; };
struct Net_4415A0 { NetImpl_4415A0* impl; };

struct Obj_4415A0 {
    void* vtable;
    char pad04[0x44];
    int dlg;
    unsigned char mode;
    int f50;
    unsigned char shown;
    char name[1];
};

extern "C" {
#if 0 /* merge_units */
extern Net_4415A0 nDevices_mMemCard;
#endif /* merge_units */
#define nDevices_mMemCard (*(Net_4415A0*)&nDevices_mMemCard) /* merge_units */


extern char D_004C0498[]; extern char D_004C04A8[];
#if 0 /* merge_units */
int cMemCard_MakeGameDir(Net_4415A0*);
#endif /* merge_units */
int cMemCard_MakeGameDir(void*); /* merge_units */
namespace mu_GuiSaveAgentWidget_4415A0 { extern "C" int cMemCard_MakeGameDir(Net_4415A0*); } /* merge_units */
#define cMemCard_MakeGameDir mu_GuiSaveAgentWidget_4415A0::cMemCard_MakeGameDir /* merge_units */

#if 0 /* merge_units */
int SaveAgentWidget_SpaceCheck();
#endif /* merge_units */
struct Obj_441780; /* merge_units */
namespace mu_GuiSaveAgentWidget_4415A0 { extern "C" int SaveAgentWidget_SpaceCheck(); } /* merge_units */
#define SaveAgentWidget_SpaceCheck mu_GuiSaveAgentWidget_4415A0::SaveAgentWidget_SpaceCheck /* merge_units */


void GuiSaveAgentWidget_Write(void* widget);

}

extern "C" void SaveAgentWidget_Prepare(Obj_4415A0* self)
{
    Net_4415A0* net = &nDevices_mMemCard;
    if (!nDevices_mMemCard.impl->f59F) {
        if (!SaveAgentWidget_SpaceCheck()) return;
        if (!self->shown) {
            self->shown = 1;
            self->dlg = ShowDlg(D_004FFC04, 0, D_004C0448, D_004C0458, self, 0);
        }
        if (!cMemCard_MakeGameDir(net)) {
            int old = self->dlg;
            self->dlg = ShowDlg(D_004FFC04, 2, D_004C0468, D_004C04A8, self, 2);
            cGameFrontEnd_PopMessageBox(D_004FFC04, old);
            return;
        }
    }
    {
        char* agent = (char*)cGameSystem_GetAgentData(gGameSystem, -1);
        bool other = nDevices_mMemCard.impl->f5A8 != g_CardSlotId;
        if (self->mode != 4) {
            char* name = 0;
            if (self->mode != 0 && !other) name = (self->mode == 3) ? self->name : agent + 0x8AC;
            if (SaveAgentWidget_FindSlotFile(self->f50, name, 0)) {
                self->dlg = ShowDlg(D_004FFC04, 5, D_004C0448, D_004C0498, self, 1);
                return;
            }
        }
        GuiSaveAgentWidget_Write(self);
    }
}
#undef nDevices_mMemCard /* merge_units */
#undef cMemCard_MakeGameDir /* merge_units */
#undef SaveAgentWidget_SpaceCheck /* merge_units */
static inline void merge_flush_GuiSaveAgentWidget_4415A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiSaveAgentWidget_4415A0 */

/* merge_units: begin GuiSaveAgentWidget_441780 */
#pragma push /* merge_units */
#pragma cplusplus on

struct NetImpl_441780 { char pad[REGION_KSEL(0x59D, 0x5A1)] /* Korean: the card state bytes sit 4 higher */; unsigned char f59D; unsigned char f59E; char pad59F[5]; int f5A4;
#if REGION_PAL || REGION_KOR
    int f5A8;
#endif
};
struct Net_441780 { NetImpl_441780* impl; };

struct Obj_441780 {
    void* vtable;
    char pad04[0x44];
    int dlg;
    unsigned char mode;
    int f50;
};

extern "C" {
#if 0 /* merge_units */
extern Net_441780 nDevices_mMemCard;
#endif /* merge_units */
#define nDevices_mMemCard (*(Net_441780*)&nDevices_mMemCard) /* merge_units */

extern char D_004C04B8[]; extern char D_004C04C0[]; extern char D_004C04C8[];
extern char D_004C04D8[]; 
int cAgentData_GetNumSavedBytes(int);
int cMemCard_GetClustersNeeded(Net_441780*, int);
int cMemCard_FileExists(Net_441780*, char*);

#if 0 /* merge_units */
void GuiSaveAgentWidget_HandleEvent(Obj_441780*);
#endif /* merge_units */
struct Obj_441A10; /* merge_units */
void GuiSaveAgentWidget_HandleEvent(Obj_441A10* self); /* merge_units */
namespace mu_GuiSaveAgentWidget_441780 { extern "C" void GuiSaveAgentWidget_HandleEvent(Obj_441780*); } /* merge_units */
#define GuiSaveAgentWidget_HandleEvent mu_GuiSaveAgentWidget_441780::GuiSaveAgentWidget_HandleEvent /* merge_units */



int sprintf(char*, const char*, ...);
char* strncpy(char*, const char*, unsigned int);
char* strstr(const char*, const char*);
char* Libc_Strcat(char*, const char*);
void Libc_Strcpy(char*, const char*);
}

static inline int ShowMsg(int mgr, int type, char* t, char* msg, void* cb, int x) { return cGameFrontEnd_PushMessageBox(mgr, type, nGlobalization_GetString_charP(t), msg, cb, x REGION_PAL_ARG(0) REGION_KARG(0)); }

#if REGION_KOR
/* Korean: memory-card messages are Strings whose space marker KOR_002A55E0 fills in */
struct KStr_441780 { char b[0x10]; };
extern "C" {
void std_basic_string_char_char_traits_char_ctor_charP(KStr_441780* s, const char* t);
char* std_basic_string_char_char_traits_char_c_str(KStr_441780* s);
void String_Dtor(KStr_441780* s, int f);
void KOR_002A55E0(KStr_441780* s, int n);
}
#endif
#if REGION_PAL || REGION_KOR
extern "C" {
}
struct NetCb_441780 { NetImpl_441780* impl; int f4; void* cb; };
struct VObj_441780 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v0A(); virtual void v0B(); virtual void v0C(); virtual void v0D(); virtual void v0E();
    virtual void v0F(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14();
    virtual void Close(int a);
};

extern "C" int SaveAgentWidget_SpaceCheck(Obj_441780* self)
{
    Net_441780* net = &nDevices_mMemCard;
    int need = 0;
    int have;
    int lim;
    if (self->mode != 4 && !SaveAgentWidget_FindSlotFile(self->f50, 0, 0))
        need = cAgentData_GetNumSavedBytes(cGameSystem_GetAgentData(gGameSystem, -1));
    have = cMemCard_GetClustersNeeded(net, need);
    lim = net->impl->f5A4;
    if (!net->impl->f59D || !net->impl->f59E) {
        cGameFrontEnd_PopMessageBox(D_004FFC04, self->dlg);
        GuiSaveAgentWidget_HandleEvent(self);
        return 0;
    }
    if (lim < have) {
#if !REGION_KOR
        char num[8];
        char msg[0x108];
        char* fmt;
        char* p;
        int n;
#endif
        if (self->mode == 2 && !D_004FFBB8) {
            ((NetCb_441780*)net)->cb = 0;
            ((VObj_441780*)self)->Close(0);
        } else {
#if REGION_KOR
        KStr_441780 str;
        { char* q = nGlobalization_GetString_charP(D_004C04C8); KStr_441780* ps = &str; std_basic_string_char_char_traits_char_ctor_charP(ps, q ? q : ""); }
        KOR_002A55E0(&str, have);
        D_pal_004F1C30 = net->impl->f5A8;
        cGameFrontEnd_PopMessageBox(D_004FFC04, self->dlg);
        {
            char* t = std_basic_string_char_char_traits_char_c_str(&str);
            int ui = D_004FFC04;
            self->dlg = cGameFrontEnd_PushMessageBox(ui, 2, nGlobalization_GetString_charP(D_004C0448), t, self, 7, 0);
        }
        String_Dtor(&str, 0);
#else
        sprintf(num, D_004C04C0, have);
        fmt = nGlobalization_GetString_charP(D_004C04C8);
        p = strstr(fmt, D_004C04D8);
        n = p - fmt;
        if (p) {
            strncpy(msg, fmt, n);
            msg[n] = 0;
            Libc_Strcat(msg, num);
            Libc_Strcat(msg, p + 4);
        } else {
            Libc_Strcpy(msg, fmt);
        }
        D_pal_004F1C30 = net->impl->f5A8;
        cGameFrontEnd_PopMessageBox(D_004FFC04, self->dlg);
        self->dlg = ShowMsg(D_004FFC04, 2, D_004C0448, msg, self, 7);
#endif
        }
        return 0;
    }
    return 1;
}
#else
extern "C" int SaveAgentWidget_SpaceCheck(Obj_441780* self)
{
    Net_441780* net = &nDevices_mMemCard;
    int need = 0;
    int have;
    int lim;
    if (self->mode == 4) {
        if (!cMemCard_FileExists(net, D_004C04B8)) need = 1000;
    } else if (!SaveAgentWidget_FindSlotFile(self->f50, 0, 0)) {
        need = cAgentData_GetNumSavedBytes(cGameSystem_GetAgentData(gGameSystem, -1));
    }
    have = cMemCard_GetClustersNeeded(net, need);
    lim = net->impl->f5A4;
    if (!net->impl->f59D || !net->impl->f59E) {
        cGameFrontEnd_PopMessageBox(D_004FFC04, self->dlg);
        GuiSaveAgentWidget_HandleEvent(self);
        return 0;
    }
    if (lim < have) {
        char num[8];
        char msg[0x108];
        char* fmt;
        char* p;
        int n;
        sprintf(num, D_004C04C0, have);
        fmt = nGlobalization_GetString_charP(D_004C04C8);
        p = strstr(fmt, D_004C04D8);
        n = p - fmt;
        if (p) {
            strncpy(msg, fmt, n);
            msg[n] = 0;
            Libc_Strcat(msg, num);
            Libc_Strcat(msg, p + 4);
        } else {
            Libc_Strcpy(msg, fmt);
        }
        cGameFrontEnd_PopMessageBox(D_004FFC04, self->dlg);
        self->dlg = ShowMsg(D_004FFC04, 2, D_004C0468, msg, self, 7);
        return 0;
    }
    return 1;
}
#endif
#undef nDevices_mMemCard /* merge_units */
#undef GuiSaveAgentWidget_HandleEvent /* merge_units */
static inline void merge_flush_GuiSaveAgentWidget_441780(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiSaveAgentWidget_441780 */

/* merge_units: begin GuiSaveAgentWidget_441960 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_GuiSaveAgentWidget_441960 { extern "C" int SaveAgentWidget_SpaceCheck(Obj_441780*); } /* merge_units */
#pragma pop /* merge_units */
#define SaveAgentWidget_SpaceCheck mu_GuiSaveAgentWidget_441960::SaveAgentWidget_SpaceCheck /* merge_units */
typedef struct G441 { char pad[REGION_KSEL(0x59D, 0x5A1)] /* Korean: the card state bytes sit 4 higher */; unsigned char b59d; unsigned char b59e; } G441;
typedef struct O441 { char pad[0x48]; int f48; } O441;
#if 0 /* merge_units */
extern G441* nDevices_mMemCard;
#endif /* merge_units */
#define nDevices_mMemCard (*(G441 **)&nDevices_mMemCard) /* merge_units */

extern char* nGlobalization_GetString_charP(char*);
#if 0 /* merge_units */
extern void GuiSaveAgentWidget_HandleEvent(O441*);
#endif /* merge_units */



#if 0 /* merge_units */
extern void SaveAgentWidget_Prepare(O441*);
#endif /* merge_units */

/* PAL and Korean pass an extra argument when opening a save dialog. */
extern int cGameFrontEnd_PushMessageBox(int, int, char*, char*, void*, int REGION_PAL_ARG(int) REGION_KARG(int));

#define SAVE_AGENT_DIALOG(mgr, kind, title, text, owner, action) \
    cGameFrontEnd_PushMessageBox((mgr), (kind), (title), (text), (owner), (action) REGION_PAL_ARG(0) REGION_KARG(0))


#if REGION_PAL || REGION_KOR
#pragma push
#pragma cplusplus on
extern "C" {
typedef struct O441P { virtual void v00(); char pad04[0x44]; int dlg; unsigned char mode; int f50; unsigned char shown; char name[1]; } O441P;
extern int D_pal_004F1C34;
#define g_CardSlotId D_pal_004F1C30
extern int func_pal_0042F490(struct Net_441780*);
void GuiSaveAgentWidget_Write(void*);
static inline int ShowDlgP(int mgr, int type, char* t, char* m, void* cb, int x) { return SAVE_AGENT_DIALOG(mgr, type, nGlobalization_GetString_charP(t), nGlobalization_GetString_charP(m), cb, x); }

static inline void PrepareP(O441P* self)
{
    if (!func_pal_0042F490((struct Net_441780*)&nDevices_mMemCard)) {
        if (!SaveAgentWidget_SpaceCheck((struct Obj_441780*)self)) return;
        {
            /* code-shape device: the old handle is read through the O441 view and the new one stored
             * through O441P; with one view for both, MWCC keeps &self->dlg in a callee-saved register */
            int old = ((O441*)self)->f48;
            self->dlg = ShowDlgP(D_004FFC04, 4, "MC_CREATEDIRT", "MC_CREATEDIRM", self, 4);
            cGameFrontEnd_PopMessageBox(D_004FFC04, old);
        }
        return;
    }
    {
        struct Net_441780* net = (struct Net_441780*)&nDevices_mMemCard;
        char* agent = (char*)cGameSystem_GetAgentData(gGameSystem, -1);
        unsigned char other = ((struct Net_441780*)&nDevices_mMemCard)->impl->f5A8 != D_pal_004F1C34;
        if (self->mode != 4) {
            char* name = 0;
            if (self->mode != 0 && !other) name = (self->mode == 3) ? self->name : agent + 0x8AC;
            if (SaveAgentWidget_FindSlotFile(self->f50, name, 0)) {
                g_CardSlotId = net->impl->f5A8;
                self->dlg = ShowDlgP(D_004FFC04, 5, D_004C0448, D_004C0498, self, 1);
                return;
            }
        }
        GuiSaveAgentWidget_Write(self);
    }
}

void GuiSaveAgentWidget_StartChecks(O441* o) {
    struct Net_441780* net = (struct Net_441780*)&nDevices_mMemCard;
    if (!((struct Net_441780*)&nDevices_mMemCard)->impl->f59D) {
        (GuiSaveAgentWidget_HandleEvent)((struct Obj_441A10*)o);
    } else if (!net->impl->f59E) {
        int m = D_004FFC04;
        char* t;
        g_CardSlotId = net->impl->f5A8;
        t = nGlobalization_GetString_charP(D_004C0448);
        o->f48 = SAVE_AGENT_DIALOG(m, 5, t, nGlobalization_GetString_charP("MC_ASKFORMAT"), o, 0);
    } else {
        PrepareP((O441P*)o);
    }
}
}
#undef g_CardSlotId
#pragma pop
#else
void GuiSaveAgentWidget_StartChecks(O441* o) { extern void GuiSaveAgentWidget_HandleEvent(O441*); extern void SaveAgentWidget_Prepare(O441*); /* merge_units */
    G441* g = nDevices_mMemCard;
    if (!g->b59d) {
        GuiSaveAgentWidget_HandleEvent(o);
    } else if (!g->b59e) {
        int m = D_004FFC04;
        char* t = nGlobalization_GetString_charP(D_004C0448);
        o->f48 = SAVE_AGENT_DIALOG(m, 5, t, nGlobalization_GetString_charP("MC_ASKFORMAT"), o, 0);
    } else {
        SaveAgentWidget_Prepare(o);
    }
}
#endif
#undef SAVE_AGENT_DIALOG
#undef SaveAgentWidget_SpaceCheck /* merge_units */
#undef nDevices_mMemCard /* merge_units */
static inline void merge_flush_GuiSaveAgentWidget_441960(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiSaveAgentWidget_441960 */

/* merge_units: begin func_00441A10 */
#pragma push /* merge_units */
#pragma cplusplus on

struct NetImpl_441A10 { char pad[REGION_KSEL(0x59D, 0x5A1)] /* Korean: the card state bytes sit 4 higher */; unsigned char f59D; char pad59E[0xA]; int f5A8; };
struct Net_441A10 { NetImpl_441A10* impl; int f4; void* cb; };

struct Obj_441A10 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v0A(); virtual void v0B(); virtual void v0C(); virtual void v0D(); virtual void v0E();
    virtual void v0F(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14();
    virtual void Close(int a); /* +0x5C */
    char pad04[0x44];
    int dlg;
    unsigned char mode;
    int f50;
    unsigned char shown;
};

extern "C" {
#if 0 /* merge_units */
extern Net_441A10 nDevices_mMemCard;
#endif /* merge_units */
#define nDevices_mMemCard (*(Net_441A10*)&nDevices_mMemCard) /* merge_units */

extern char D_004C04F0[]; extern char D_004C0500[];
extern char D_004C0510[]; extern char D_004C0520[];
#if 0 /* merge_units */
int* cGameSystem_GetAgentData(void*, int);
#endif /* merge_units */
namespace mu_func_00441A10 { extern "C" int* cGameSystem_GetAgentData(void*, int); } /* merge_units */
#define cGameSystem_GetAgentData mu_func_00441A10::cGameSystem_GetAgentData /* merge_units */


#if 0 /* merge_units */
void cMemCard_FullCheck(Net_441A10*);
#endif /* merge_units */
void cMemCard_FullCheck(void*); /* merge_units */
namespace mu_func_00441A10 { extern "C" void cMemCard_FullCheck(Net_441A10*); } /* merge_units */
#define cMemCard_FullCheck mu_func_00441A10::cMemCard_FullCheck /* merge_units */


#if 0 /* merge_units */
void GuiSaveAgentWidget_StartChecks(Obj_441A10*);
#endif /* merge_units */
namespace mu_func_00441A10 { extern "C" void GuiSaveAgentWidget_StartChecks(Obj_441A10*); } /* merge_units */
#define GuiSaveAgentWidget_StartChecks mu_func_00441A10::GuiSaveAgentWidget_StartChecks /* merge_units */


void SaveCallback(void);
}

#if REGION_PAL || REGION_KOR
extern "C" int D_pal_004F1C30;
#endif
extern "C" void GuiSaveAgentWidget_HandleEvent(Obj_441A10* self)
#if REGION_PAL || REGION_KOR
{
    Net_441A10* net = &nDevices_mMemCard;
    int present;
    int changed;
    self->shown = 0;
    nDevices_mMemCard.cb = (void*)SaveCallback;
    cMemCard_FullCheck(net);
    present = nDevices_mMemCard.impl->f59D != 0;
    if (self->mode == 0)
        D_pal_004F1C30 = net->impl->f5A8;
    else if (self->mode != 4)
        self->f50 = cGameSystem_GetAgentData(gGameSystem, -1)[1];
    if (!present) {
        if (self->mode == 2 && !D_004FFBB8) {
            net->cb = 0;
            self->Close(0);
            return;
        }
        if (self->mode == 4) {
            self->dlg = ShowDlg(D_004FFC04, 2, D_004C0448, D_004C04F0, self, 10);
            return;
        }
#if REGION_KOR
        {
            /* Korean: the "no card" text is a String whose space marker KOR_002A55E0 fills in */
            char* m = self->mode ? D_004C0500 : D_004C0510;
            KStr_441780 str;
            { char* q = nGlobalization_GetString_charP(m); KStr_441780* ps = &str; std_basic_string_char_char_traits_char_ctor_charP(ps, q ? q : ""); }
            KOR_002A55E0(&str, -1);
            {
                char* t = std_basic_string_char_char_traits_char_c_str(&str);
                int ui = D_004FFC04;
                self->dlg = cGameFrontEnd_PushMessageBox(ui, 5, nGlobalization_GetString_charP(D_004C0448), t, self, 3, 0);
            }
            String_Dtor(&str, 0);
        }
#else
        {
            char* m = self->mode ? D_004C0500 : D_004C0510;
            self->dlg = ShowDlg(D_004FFC04, 5, D_004C0448, m, self, 3);
        }
#endif
        return;
    }
    changed = nDevices_mMemCard.impl->f5A8 != D_pal_004F1C30;
    D_pal_004F1C30 = nDevices_mMemCard.impl->f5A8;
    if (changed) {
        D_004FFBB8 = 1;
        self->dlg = ShowDlg(D_004FFC04, 5, D_004C0448, D_004C0520, self, 5);
    }
    if (!changed)
        GuiSaveAgentWidget_StartChecks(self);
}
#else
{
    Net_441A10* net = &nDevices_mMemCard;
    if (self->mode != 0 && self->mode != 4) self->f50 = cGameSystem_GetAgentData(gGameSystem, -1)[1];
    self->shown = 0;
    net->cb = (void*)SaveCallback;
    cMemCard_FullCheck(net);
    if (!net->impl->f59D) {
        if (self->mode == 2 && !D_004FFBB8) {
            net->cb = 0;
            self->Close(0);
            return;
        }
        if (self->mode == 4) {
            self->dlg = ShowDlg(D_004FFC04, 2, D_004C0448, D_004C04F0, self, 10);
            return;
        }
        {
            char* m = self->mode ? D_004C0500 : D_004C0510;
            self->dlg = ShowDlg(D_004FFC04, 5, D_004C0448, m, self, 3);
        }
        return;
    }
    D_004FFBB8 = 1;
    if (self->mode != 0 && g_CardSlotId != net->impl->f5A8) {
        self->dlg = ShowDlg(D_004FFC04, 5, D_004C0448, D_004C0520, self, 5);
        return;
    }
    GuiSaveAgentWidget_StartChecks(self);
}
#endif
#undef nDevices_mMemCard /* merge_units */
#undef cGameSystem_GetAgentData /* merge_units */
#undef cMemCard_FullCheck /* merge_units */
#undef GuiSaveAgentWidget_StartChecks /* merge_units */
static inline void merge_flush_func_00441A10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00441A10 */

/* merge_units: begin func_00441C10 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Not inside a known source-file range: after guiMLTextWidget.cc (ends 0x0043E330),
 * before SFOLobby_Mission.cc (starts 0x00442510).
 */


extern void cGameFrontEnd_LobbyCallback(int, int);

void SaveCallback(void) {
    cGameFrontEnd_LobbyCallback(0, 0);
}
static inline void merge_flush_func_00441C10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00441C10 */

/* merge_units: begin GuiSaveAgentWidget_441C20 */
#pragma push /* merge_units */
typedef struct Obj00441C20 { char pad[0x4C]; unsigned char state; char pad4D[8]; char name[1]; } Obj00441C20;
#if 0 /* merge_units */
extern char* cGameSystem_GetAgentData(void* mgr, int index);
#endif /* merge_units */


extern void Libc_Strcpy(char* dst, const char* src);

extern void AgentData_SetName(void* agent, int value);
#if 0 /* merge_units */
extern void GuiSaveAgentWidget_HandleEvent(Obj00441C20* obj);
#endif /* merge_units */



/* Enter state 3 with the selected agent's name. */
void SaveAgentWidget_Rename(Obj00441C20* obj, int value)
{ extern char* cGameSystem_GetAgentData(void* mgr, int index); extern void GuiSaveAgentWidget_HandleEvent(Obj00441C20* obj); /* merge_units */
    obj->state = 3;
    Libc_Strcpy(obj->name, cGameSystem_GetAgentData(gGameSystem, -1) + 0x8AC);
    AgentData_SetName(cGameSystem_GetAgentData(gGameSystem, -1), value);
    GuiSaveAgentWidget_HandleEvent(obj);
}
static inline void merge_flush_GuiSaveAgentWidget_441C20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiSaveAgentWidget_441C20 */

/* merge_units: begin func_00441CA0 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00441CA0 { extern "C" int SaveAgentWidget_SpaceCheck(Obj_441780*); } /* merge_units */
#pragma pop /* merge_units */
#define SaveAgentWidget_SpaceCheck mu_func_00441CA0::SaveAgentWidget_SpaceCheck /* merge_units */
#pragma cplusplus on

struct NetImpl_441CA0 { char pad[REGION_KSEL(0x59D, 0x5A1)] /* Korean: the card state bytes sit 4 higher */; unsigned char f59D; unsigned char f59E; unsigned char f59F; char pad5A0[8]; int f5A8; };
struct Net_441CA0 { NetImpl_441CA0* impl; int f4; int cb; };

struct Obj_441CA0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v0A(); virtual void v0B(); virtual void v0C(); virtual void v0D(); virtual void v0E();
    virtual void v0F(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14();
    virtual void Close(int a); /* +0x5C */
    char pad04[0x44];
    int dlg;
    unsigned char mode;
    int f50;
    unsigned char shown;
    char name[1];
};

extern "C" {
#if 0 /* merge_units */
extern Net_441CA0 nDevices_mMemCard;
#endif /* merge_units */
#define nDevices_mMemCard (*(Net_441CA0*)&nDevices_mMemCard) /* merge_units */
extern char D_004C0530[];
extern char D_004C0540[]; extern char D_004C0550[]; extern char D_004C0560[];
#if 0 /* merge_units */
char* cGameSystem_GetAgentData(void*, int);
#endif /* merge_units */
namespace mu_func_00441CA0 { extern "C" char* cGameSystem_GetAgentData(void*, int); } /* merge_units */
#define cGameSystem_GetAgentData mu_func_00441CA0::cGameSystem_GetAgentData /* merge_units */


#if 0 /* merge_units */
unsigned char cAgentData_Create(char*, int, int);
#endif /* merge_units */
namespace mu_func_00441CA0 { extern "C" unsigned char cAgentData_Create(char*, int, int); } /* merge_units */
#define cAgentData_Create mu_func_00441CA0::cAgentData_Create /* merge_units */

#if 0 /* merge_units */
void cMemCard_FullCheck(Net_441CA0*);
#endif /* merge_units */
namespace mu_func_00441CA0 { extern "C" void cMemCard_FullCheck(Net_441CA0*); } /* merge_units */
#define cMemCard_FullCheck mu_func_00441CA0::cMemCard_FullCheck /* merge_units */


int cMemCard_Format(Net_441CA0*);
#if REGION_PAL || REGION_KOR
#if 0 /* merge_units */
int cMemCard_MakeGameDir(Net_441CA0*, void*, int);
#endif /* merge_units */
namespace mu_func_00441CA0 { extern "C" int cMemCard_MakeGameDir(Net_441CA0*, void*, int); } /* merge_units */
#define cMemCard_MakeGameDir mu_func_00441CA0::cMemCard_MakeGameDir /* merge_units */

void* func_pal_00378880(int);
extern int D_pal_004F1DA4;
#else
#if 0 /* merge_units */
int cMemCard_MakeGameDir(Net_441CA0*);
#endif /* merge_units */
namespace mu_func_00441CA0 { extern "C" int cMemCard_MakeGameDir(Net_441CA0*); } /* merge_units */
#define cMemCard_MakeGameDir mu_func_00441CA0::cMemCard_MakeGameDir /* merge_units */

#endif



#if REGION_PAL || REGION_KOR
#define GuiSaveAgentWidget_Write(a0) (GuiSaveAgentWidget_Write((void *)(a0)))
#else

#endif
#if 0 /* merge_units */
void GuiSaveAgentWidget_StartChecks(Obj_441CA0*);
#endif /* merge_units */
namespace mu_func_00441CA0 { extern "C" void GuiSaveAgentWidget_StartChecks(Obj_441CA0*); } /* merge_units */
#define GuiSaveAgentWidget_StartChecks mu_func_00441CA0::GuiSaveAgentWidget_StartChecks /* merge_units */


#if 0 /* merge_units */
void GuiSaveAgentWidget_HandleEvent(Obj_441CA0*);
#endif /* merge_units */
namespace mu_func_00441CA0 { extern "C" void GuiSaveAgentWidget_HandleEvent(Obj_441CA0*); } /* merge_units */
#define GuiSaveAgentWidget_HandleEvent mu_func_00441CA0::GuiSaveAgentWidget_HandleEvent /* merge_units */




int GuiWidget_onMessage(void*, void*, int, int, void*);
}

static inline int Open1(int mgr, int type, char* t, char* key, void* cb, int x) { return cGameFrontEnd_PushMessageBox(mgr, type, t, nGlobalization_GetString_charP(key), cb, x REGION_PAL_ARG(0) REGION_KARG(0)); }
static inline int Open2(int mgr, int type, char* t, char* key, void* cb, int x) { return cGameFrontEnd_PushMessageBox(mgr, type, nGlobalization_GetString_charP(t), nGlobalization_GetString_charP(key), cb, x REGION_PAL_ARG(0) REGION_KARG(0)); }

#if REGION_PAL || REGION_KOR
/* PAL: the card-change latches (D_pal_004F1C30 / D_pal_004F1C34), the game directory with the options
 * record as its first file, a "continue without saving" question (MC_CONTNOSAVE) and event 4 (create
 * directory confirmed, see StartChecks). */
static inline int MakeDirP(void) { return cMemCard_MakeGameDir(&nDevices_mMemCard, func_pal_00378880(D_pal_004F1DA4), 0x24) != 0; }
static inline void CancelP(Obj_441CA0* self, char* title)
{
    if (self->mode == 2)
        self->dlg = Open1(D_004FFC04, 5, title, D_004C0530, self, 9);
    else if (self->mode == 0)
        self->dlg = Open1(D_004FFC04, 5, title, "MC_CONTNOSAVE", self, 11);
    else
        self->Close(0);
}
static inline void SaveP(Obj_441CA0* self)
{
    Net_441CA0* net = &nDevices_mMemCard;
    char* agent = cGameSystem_GetAgentData(gGameSystem, -1);
    int changed = nDevices_mMemCard.impl->f5A8 != D_pal_004F1C34;
    if (self->mode != 4) {
        char* name = 0;
        if (self->mode && !changed)
            name = (self->mode == 3) ? self->name : agent + 0x8AC;
        if (SaveAgentWidget_FindSlotFile(self->f50, name, 0)) {
            D_pal_004F1C30 = net->impl->f5A8;
            self->dlg = Open2(D_004FFC04, 5, D_004C0448, D_004C0498, self, 1);
            return;
        }
    }
    GuiSaveAgentWidget_Write(self);
}
extern "C" int GuiSaveAgentWidget_OnEvent(Obj_441CA0* self, void* w, int msg, int sub, void* arg)
{
    Net_441CA0* net = &nDevices_mMemCard;
    char* err = nGlobalization_GetString_charP(D_004C0468);
    char* title = nGlobalization_GetString_charP(D_004C0448);
    unsigned short m = msg;

    if (m == 27) {
        if (sub == 3 || sub == 9) {
            cGameFrontEnd_PopMessageBox(D_004FFC04, self->dlg);
            GuiSaveAgentWidget_HandleEvent(self);
            return 1;
        }
        if (sub == 2) {
            cGameFrontEnd_PopMessageBox(D_004FFC04, self->dlg);
            net->cb = 0;
            self->Close(0);
            return 1;
        }
        if (sub == 0 || sub == 1 || sub == 5 || sub == 11 || sub == 4) {
            cGameFrontEnd_PopMessageBox(D_004FFC04, self->dlg);
            if (self->mode == 2)
                self->dlg = Open1(D_004FFC04, 5, title, D_004C0530, self, 9);
            else if ((sub == 0 || sub == 4) && self->mode == 0)
                self->dlg = Open1(D_004FFC04, 5, title, "MC_CONTNOSAVE", self, 11);
            else
                self->Close(0);
            return 1;
        }
    } else if (m == 26) {
        if (sub == 3 || sub == 11) {
            cGameFrontEnd_PopMessageBox(D_004FFC04, self->dlg);
            if (!self->mode)
                cAgentData_Create(cGameSystem_GetAgentData(gGameSystem, -1), self->f50, 1);
            if (sub != 11) {
                if (self->mode == 3 || !self->mode) {
                    D_pal_004F1C34 = -1;
                    D_pal_004F1C30 = nDevices_mMemCard.impl->f5A8;
                }
            }
            net->cb = 0;
            D_004FFBB8 = 0;
            if (sub == 11 && self->mode == 0)
                self->Close(1);
            else
                self->Close(0);
            return 1;
        }
        if (sub == 8) {
            cGameFrontEnd_PopMessageBox(D_004FFC04, self->dlg);
            if (self->mode == 2)
                self->dlg = Open1(D_004FFC04, 5, title, D_004C0530, self, 9);
            return 1;
        }
        if (sub == 0) {
            NetImpl_441CA0* impl;
            cGameFrontEnd_PopMessageBox(D_004FFC04, self->dlg);
            cMemCard_FullCheck(net);
            impl = net->impl;
            if (!impl->f59D) {
                GuiSaveAgentWidget_HandleEvent(self);
            } else if (impl->f59E) {
                self->dlg = Open1(D_004FFC04, 2, err, D_004C0540, self, 8);
            } else {
                int ok;
                self->dlg = Open1(D_004FFC04, 0, title, D_004C0550, self, 0);
                ok = cMemCard_Format(net);
                cGameFrontEnd_PopMessageBox(D_004FFC04, self->dlg);
                if (!ok) {
                    self->dlg = Open1(D_004FFC04, 2, err, D_004C0560, self, 2);
                } else {
                    if (!self->shown) {
                        self->shown = 1;
                        self->dlg = Open2(D_004FFC04, 0, D_004C0448, D_004C0458, self, 0);
                    }
                    if (!MakeDirP()) {
                        cGameFrontEnd_PopMessageBox(D_004FFC04, self->dlg);
                        self->dlg = Open1(D_004FFC04, 2, err, D_004C04A8, self, 2);
                    } else {
                        SaveP(self);
                    }
                }
            }
            return 1;
        }
        if (sub == 1) {
            cGameFrontEnd_PopMessageBox(D_004FFC04, self->dlg);
            cMemCard_FullCheck(net);
            if (!net->impl->f59D) {
                GuiSaveAgentWidget_HandleEvent(self);
            } else {
                int changed = nDevices_mMemCard.impl->f5A8 != D_pal_004F1C30;
                D_pal_004F1C30 = nDevices_mMemCard.impl->f5A8;
                if (changed) {
                    D_004FFBB8 = 1;
                    self->dlg = Open2(D_004FFC04, 5, D_004C0448, D_004C0520, self, 5);
                }
                if (!changed)
                    GuiSaveAgentWidget_Write(self);
            }
            return 1;
        }
        if (sub == 2) {
            cGameFrontEnd_PopMessageBox(D_004FFC04, self->dlg);
            GuiSaveAgentWidget_HandleEvent(self);
            return 1;
        }
        if (sub == 10) {
            self->Close(0);
            return 1;
        }
        if (sub == 7) {
            cGameFrontEnd_PopMessageBox(D_004FFC04, self->dlg);
            CancelP(self, title);
            return 1;
        }
        if (sub == 5) {
            cGameFrontEnd_PopMessageBox(D_004FFC04, self->dlg);
            cMemCard_FullCheck(net);
            GuiSaveAgentWidget_StartChecks(self);
            return 1;
        }
        if (sub == 9) {
            cGameFrontEnd_PopMessageBox(D_004FFC04, self->dlg);
            net->cb = 0;
            self->Close(0);
            return 1;
        }
        if (sub == 4) {
            if (SaveAgentWidget_SpaceCheck((Obj_441780*)self)) {
                int old; /* declared before `made`: register order (old s3, made s2) */
                unsigned char made;
                if (!self->shown) {
                    self->shown = 1;
                    self->dlg = Open2(D_004FFC04, 0, D_004C0448, D_004C0458, self, 0);
                }
                made = MakeDirP();
                if (!made) {
                    old = ((O441*)self)->f48; /* second struct view, as in PrepareP */
                    D_pal_004F1C30 = nDevices_mMemCard.impl->f5A8;
                    self->dlg = Open2(D_004FFC04, 2, D_004C0468, D_004C04A8, self, 2);
                    cGameFrontEnd_PopMessageBox(D_004FFC04, old);
                }
                if (made)
                    SaveP(self);
            }
            return 1;
        }
        return 1;
    }
    return GuiWidget_onMessage(self, w, msg, sub, arg);
}
#else
extern "C" int GuiSaveAgentWidget_OnEvent(Obj_441CA0* self, void* w, int msg, int sub, void* arg)
{
    Net_441CA0* net = &nDevices_mMemCard;
    char* err = nGlobalization_GetString_charP(D_004C0468);
    char* title = nGlobalization_GetString_charP(D_004C0448);
    unsigned short m = msg;

    if (m == 27) {
        if (sub == 3 || sub == 9) {
            cGameFrontEnd_PopMessageBox(D_004FFC04, self->dlg);
            GuiSaveAgentWidget_HandleEvent(self);
            return 1;
        }
        if (sub == 2) {
            cGameFrontEnd_PopMessageBox(D_004FFC04, self->dlg);
            net->cb = 0;
            self->Close(0);
            return 1;
        }
        if (sub == 0 || sub == 1 || sub == 5) {
            cGameFrontEnd_PopMessageBox(D_004FFC04, self->dlg);
            if (self->mode == 2)
                self->dlg = Open1(D_004FFC04, 5, title, D_004C0530, self, 9);
            return 1;
        }
    } else if (m == 26) {
        if (sub == 3) {
            cGameFrontEnd_PopMessageBox(D_004FFC04, self->dlg);
            if (!self->mode)
                cAgentData_Create(cGameSystem_GetAgentData(gGameSystem, -1), self->f50, 1);
            if (self->mode == 3 || !self->mode)
                g_CardSlotId = -1;
            net->cb = 0;
            D_004FFBB8 = 0;
            self->Close(0);
            return 1;
        }
        if (sub == 0) {
            NetImpl_441CA0* impl;
            cGameFrontEnd_PopMessageBox(D_004FFC04, self->dlg);
            impl = net->impl;
            if (!impl->f59D) {
                GuiSaveAgentWidget_HandleEvent(self);
            } else if (impl->f59E) {
                self->dlg = Open1(D_004FFC04, 2, err, D_004C0540, self, 8);
            } else {
                int ok;
                self->dlg = Open1(D_004FFC04, 0, title, D_004C0550, self, 0);
                ok = cMemCard_Format(net);
                cGameFrontEnd_PopMessageBox(D_004FFC04, self->dlg);
                if (!ok) {
                    self->dlg = Open1(D_004FFC04, 2, err, D_004C0560, self, 2);
                } else {
                    if (!self->shown) {
                        self->shown = 1;
                        self->dlg = Open2(D_004FFC04, 0, D_004C0448, D_004C0458, self, 0);
                    }
                    if (!cMemCard_MakeGameDir(net)) {
                        cGameFrontEnd_PopMessageBox(D_004FFC04, self->dlg);
                        self->dlg = Open1(D_004FFC04, 2, err, D_004C04A8, self, 2);
                    } else {
                        char* agent = cGameSystem_GetAgentData(gGameSystem, -1);
                        int changed = nDevices_mMemCard.impl->f5A8 != g_CardSlotId;
                        if (self->mode != 4) {
                            char* name = 0;
                            if (self->mode && !changed)
                                name = (self->mode == 3) ? self->name : agent + 0x8AC;
                            if (SaveAgentWidget_FindSlotFile(self->f50, name, 0)) {
                                self->dlg = Open2(D_004FFC04, 5, D_004C0448, D_004C0498, self, 1);
                                goto done;
                            }
                        }
                        GuiSaveAgentWidget_Write(self);
                    }
                }
            }
        done:
            return 1;
        }
        if (sub == 1) {
            NetImpl_441CA0* impl;
            cGameFrontEnd_PopMessageBox(D_004FFC04, self->dlg);
            cMemCard_FullCheck(net);
            impl = net->impl;
            if (!impl->f59D || !impl->f59E || !impl->f59F)
                GuiSaveAgentWidget_HandleEvent(self);
            else
                GuiSaveAgentWidget_Write(self);
            return 1;
        }
        if (sub == 2) {
            cGameFrontEnd_PopMessageBox(D_004FFC04, self->dlg);
            GuiSaveAgentWidget_HandleEvent(self);
            return 1;
        }
        if (sub == 10) {
            self->Close(0);
            return 1;
        }
        if (sub == 7) {
            cGameFrontEnd_PopMessageBox(D_004FFC04, self->dlg);
            if (self->mode == 2)
                self->dlg = Open1(D_004FFC04, 5, title, D_004C0530, self, 9);
            return 1;
        }
        if (sub == 5) {
            cGameFrontEnd_PopMessageBox(D_004FFC04, self->dlg);
            cMemCard_FullCheck(net);
            GuiSaveAgentWidget_StartChecks(self);
            return 1;
        }
        if (sub == 9) {
            cGameFrontEnd_PopMessageBox(D_004FFC04, self->dlg);
            net->cb = 0;
            self->Close(0);
            return 1;
        }
        return 1;
    }
    return GuiWidget_onMessage(self, w, msg, sub, arg);
}
#endif
#undef SaveAgentWidget_SpaceCheck /* merge_units */
#undef nDevices_mMemCard /* merge_units */
#undef cGameSystem_GetAgentData /* merge_units */
#undef cAgentData_Create /* merge_units */
#undef cMemCard_FullCheck /* merge_units */
#undef cMemCard_MakeGameDir /* merge_units */
#undef cMemCard_MakeGameDir /* merge_units */
#undef GuiSaveAgentWidget_StartChecks /* merge_units */
#undef GuiSaveAgentWidget_HandleEvent /* merge_units */
static inline void merge_flush_func_00441CA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00441CA0 */

/* merge_units: begin func_004422D0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma opt_strength_reduction off
struct Vec_4422D0 { int m0; int size; char** data; unsigned char owns; int Size() const { return size; } };
struct Mc_4422D0 { char pad[0x59D]; unsigned char a; unsigned char b; unsigned char c; };
struct Wrap_4422D0 { Mc_4422D0* p; };
extern "C" {
#if 0 /* merge_units */
extern Wrap_4422D0 nDevices_mMemCard;
#endif /* merge_units */
#define nDevices_mMemCard (*(Wrap_4422D0*)&nDevices_mMemCard) /* merge_units */



extern char D_00499C70[];
Vec_4422D0* std_vector_charPtr_ctor_void_2(Vec_4422D0* v);
void* std_vector_charPtr_dtor_void_2(void* v, short del);
void cMemCard_GetFilenames(Wrap_4422D0* o, Vec_4422D0* v);
char** std_vector_charPtr_opIndex_uint_2(Vec_4422D0* v, int i);
char* strchr(const char* s, int c);
int AgentFile_DecodeName(const unsigned char* in, char* out, int* digit, int max);
int strcmp(const char* a, const char* b);
void Libc_Strcpy(char* d, const char* s);


}
#if REGION_KOR
extern "C" unsigned int strlen(const char* s);
#endif
extern "C" int SaveAgentWidget_FindSlotFile(int slot, const char* want, char* out)
{
    Vec_4422D0 v;
    char name[16];
    int digit;
    int i;
    std_vector_charPtr_ctor_void_2(&v);
    v.owns = 1;
    cMemCard_GetFilenames(&nDevices_mMemCard, &v);
    for (i = 0; i < v.Size(); i++) {
#if REGION_KOR
        /* Korean: the LAST character of the file name must be a digit */
        char* p = v.data[i];
        if (!strchr(p, '.') && ((D_00499C70 + 1)[p[strlen(p) - 1]] & 4) &&
#else
        if (!strchr(v.data[i], '.') && ((D_00499C70 + 1)[**std_vector_charPtr_opIndex_uint_2(&v, i)] & 4) &&
#endif
            AgentFile_DecodeName((unsigned char*)v.data[i], name, &digit, 0x10)) {
            if ((!want || strcmp(name, want)) && slot == digit) {
                if (out) Libc_Strcpy(out, v.data[i]);
                std_vector_charPtr_dtor_void_2(&v, -1);
                return 1;
            }
        }
    }
    std_vector_charPtr_dtor_void_2(&v, -1);
    return 0;
}
#undef nDevices_mMemCard /* merge_units */
static inline void merge_flush_func_004422D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004422D0 */

/* merge_units: begin func_00442450 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_new.h"

/* Factory: allocate, run the base constructor, set the vtable and mode. */
extern "C" { char D_004C0588[] = "guiWidget.hh"; }
DEFINE_GUARDED_NEW_VT_INT(ConcreteWidgetClassRep_GuiSaveAgentWidget_Create, 0x78, D_004C0588, GuiWidget_ctor, GuiSaveAgentWidget_vtable, 0x48, -2)
static inline void merge_flush_func_00442450(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00442450 */
