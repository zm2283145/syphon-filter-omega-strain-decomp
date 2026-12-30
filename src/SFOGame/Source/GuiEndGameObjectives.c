/*
 * SFOGame/Source/GuiEndGameObjectives: 18 files, 00461FA0-00462CE0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin std_vector_deleter_tQuip_clear_void */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Not inside a known source-file range: after GuiGameScreen.cc (ends 0x0045F090),
 * before inventory.cc (starts 0x004702A0).
 */

#pragma cplusplus on
#include "vector_destroy_dtor.h"
#include "loose05_types.h"

extern "C" void std_vector_deleter_tQuip_clear_void(DestroyVector* self) {
    self->count = 0;
}

extern "C" void std_vector_deleter_tQuip_clear(Word4* self) {
    self->unk04 = 0;
}
static inline void merge_flush_std_vector_deleter_tQuip_clear_void(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_tQuip_clear_void */

/* merge_units: begin func_00461FC0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "types.h"
#include "guarded_new.h"

/* Factory: allocate and construct. */
extern "C" { char D_004C2538[] = "guiWidget.hh"; }
DEFINE_GUARDED_NEW_CTOR(ConcreteWidgetClassRep_GuiEndGameAwards_Create_void_2, 0x510, D_004C2538, GuiEndGameAwards_ctor)
static inline void merge_flush_func_00461FC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00461FC0 */

/* merge_units: begin func_00462070 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
extern "C" {
extern char GuiSaveAgentWidget_vtable[]; extern char D_004E16D0[];
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line);
void GuiWidget_ctor(void* self);
}
struct G00462070 { void* vtable; };
#define GW(off) (*(int*)((char*)p + (off)))
#define GB(off) (*(char*)((char*)p + (off)))
extern "C" G00462070* ConcreteWidgetClassRep_GuiAutoSaver_Create(void)
{
    G00462070* p;
    {
        AllocGuard guard;
        p = (G00462070*)cMemMan_Allocate(0, 0x78, "guiWidget.hh", 0x2A);
    }
    if (p) {
        GuiWidget_ctor(p);
        p->vtable = GuiSaveAgentWidget_vtable; GW(0x48) = -2; p->vtable = D_004E16D0;
    }
    return p;
}
static inline void merge_flush_func_00462070(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00462070 */

/* merge_units: begin GuiSaveAgentWidget_dtor_4 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "vtable_base_dtor.h"

/* Derived destructor: restore vtable, run base destructor, optionally delete. */
DEFINE_VTABLE_BASE_DTOR(GuiSaveAgentWidget_dtor_4, GuiSaveAgentWidget_vtable, GuiWidget_dtor)
static inline void merge_flush_GuiSaveAgentWidget_dtor_4(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiSaveAgentWidget_dtor_4 */

/* merge_units: begin GuiGameScreen_4621A0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#pragma opt_common_subs off
extern "C" {
#if 0 /* merge_units */
extern "C" void GuiEndGameObjectives_IsClass();
#endif /* merge_units */
int GuiEndGameObjectives_IsClass(void* self, const char* name); /* merge_units */
#define GuiEndGameObjectives_IsClass(a0, a1) ((void)GuiEndGameObjectives_IsClass((void *)(a0), (const char *)(a1))) /* merge_units */

extern "C" void GuiObjectives_onMessage();
extern "C" void GuiObjectives_onAdd();
extern "C" void GuiWidget_FindPrevFocus();
extern "C" void GuiWidget_FindNextFocus();
extern "C" void GuiWidget_FindLastFocus();
extern "C" void GuiWidget_FindFirstFocus();
extern "C" void GuiWidget_onAction();
extern "C" void GuiWidget_onLoseFocus();
extern "C" void GuiWidget_onGainFocus();
extern "C" void GuiWidget_onRender();
extern "C" void GuiWidget_onSleep();
extern "C" void GuiWidget_onDeactivate();
extern "C" void GuiWidget_onActivate();
extern "C" void GuiWidget_onRemove();
extern "C" void GuiWidget_Load();
#if 0 /* merge_units */
extern "C" void GuiEndGameObjectives_onAdvanceTime();
#endif /* merge_units */
void GuiEndGameObjectives_onAdvanceTime(char* self, float dt); /* merge_units */


#if 0 /* merge_units */
extern "C" void GuiEndGameObjectives_GetClassName();
#endif /* merge_units */
char* GuiEndGameObjectives_GetClassName(void); /* merge_units */
#define GuiEndGameObjectives_GetClassName() ((void)GuiEndGameObjectives_GetClassName()) /* merge_units */


#if 0 /* merge_units */
extern "C" void GuiEndGameObjectives_HandleInput();
#endif /* merge_units */
struct Ev_462380; /* merge_units */
int GuiEndGameObjectives_HandleInput(void* self, Ev_462380* ev); /* merge_units */
#define GuiEndGameObjectives_HandleInput(a0, a1) ((void)GuiEndGameObjectives_HandleInput((void *)(a0), (Ev_462380 *)(a1))) /* merge_units */

#if 0 /* merge_units */
extern "C" void GuiEndGameObjectives_onWake();
#endif /* merge_units */
struct Self_4624E0; /* merge_units */
void GuiEndGameObjectives_onWake(Self_4624E0* self); /* merge_units */
#define GuiEndGameObjectives_onWake(a0) (GuiEndGameObjectives_onWake((Self_4624E0 *)(a0))) /* merge_units */

extern void * const D_004E17C0[];
extern char D_004DF5C0[];
void operator_delete(void* allocation);
void* cFileMan_dtor(void* self, short flags);
void std_vector_deleter_tQuip_dtor_461DC0(void* self, int flags);
void* GuiWidget_dtor(void* self, short flags);

}
struct O4621A0 { void* vtable; };
extern "C" O4621A0* GuiEndGameObjectives_dtor_void_2(O4621A0* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)D_004E17C0);
        {
            char* q = (char*)self + 0x90;
            if (q) {
                char* p = (char*)self + 0xB0;
                if (p) {
                    cFileMan_dtor((char*)self + 0x194, -1);
                    cFileMan_dtor((char*)self + 0xF8, -1);
                }
                {
                    char* a = (char*)self + 0x90;
                    if (a) {
                        if (a) {
                            if (a)
                                std_vector_deleter_tQuip_dtor_461DC0(a, 0);
                        }
                    }
                }
            }
        }
        if (self) {
            self->vtable = D_004DF5C0;
            GuiWidget_dtor(self, 0);
        }
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
#include "region.h"
#if REGION_KOR
extern "C" void GuiObjectives_onRender(void* self);
#endif
void * const D_004E17C0[24] = { (void*)0x0, (void*)0x0, (void*)GuiEndGameObjectives_dtor_void_2, (void*)GuiObjectives_onAdd, (void*)GuiWidget_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiEndGameObjectives_onWake, (void*)GuiWidget_onSleep, (void*)GuiWidget_onGainFocus, (void*)GuiWidget_onLoseFocus, (void*)GuiEndGameObjectives_HandleInput, (void*)REGION_KSEL(GuiWidget_onRender, GuiObjectives_onRender), (void*)GuiWidget_onAction, (void*)GuiEndGameObjectives_onAdvanceTime, (void*)GuiObjectives_onMessage, (void*)GuiWidget_Load, (void*)GuiWidget_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiEndGameObjectives_GetClassName, (void*)GuiEndGameObjectives_IsClass, (void*)0x0 };
#undef GuiEndGameObjectives_IsClass /* merge_units */
#undef GuiEndGameObjectives_GetClassName /* merge_units */
#undef GuiEndGameObjectives_HandleInput /* merge_units */
#undef GuiEndGameObjectives_onWake /* merge_units */
static inline void merge_flush_GuiGameScreen_4621A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiGameScreen_4621A0 */

/* merge_units: begin func_00462270 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#include "fam5_timed_retry.h"
extern void GuiObjectives_onAdvanceTime(char*, float);
DEFINE_TIMED_RETRY(GuiEndGameObjectives_onAdvanceTime, 0x240, 0x90, GuiObjectives_onAdvanceTime)
static inline void merge_flush_func_00462270(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00462270 */

/* merge_units: begin func_00462340 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Not inside a known source-file range: after GuiGameScreen.cc (ends 0x0045F090),
 * before inventory.cc (starts 0x004702A0).
 */



char* GuiEndGameObjectives_GetClassName(void) {
    return "GuiEndGameObjectives";
}
static inline void merge_flush_func_00462340(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00462340 */

/* merge_units: begin GuiEndGameObjectives_462350 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#include "region.h"

char D_004C2760[] = "GuiEndGameObjectives"; /* "GuiEndGameObjectives" */
extern int strcmp(const char* a, const char* b); /* strcmp */

/* GuiEndGameObjectives::IsA: returns 1 if the given class name is "GuiEndGameObjectives". */
int GuiEndGameObjectives_IsClass(void* self, const char* name)
{
    return strcmp(D_004C2760, name) == 0;
}
static inline void merge_flush_GuiEndGameObjectives_462350(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiEndGameObjectives_462350 */

/* merge_units: begin func_00462380 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
struct Ev_462380 { unsigned short type; unsigned short f2; unsigned short f4; unsigned short f6; unsigned short btn; };
struct Stack_462380 {
    virtual void _v00(); virtual void _v01(); virtual void _v02(); virtual void _v03(); virtual void _v04();
    virtual void _v05(); virtual void _v06(); virtual void _v07(); virtual void _v08(); virtual void _v09();
    virtual void _v0A(); virtual void _v0B(); virtual void _v0C(); virtual void _v0D(); virtual void _v0E();
    virtual void _v0F(); virtual void _v10(); virtual void _v11(); virtual void _v12(); virtual void _v13();
    virtual void _v14(); virtual void _v15(); virtual void _v16();
    virtual void Push(void* screen, int flag);
    virtual void Pop(void* screen);
};
extern "C" {
extern unsigned char cDME_m_bIsMultiplayer;
extern char D_004C2660[];
extern char D_004C2668[];
extern char D_004C2680[];
Stack_462380* Gui_Canvas(void);
void* Gui_Manager(void);
void* GuiManager_OpenGui(void* a, char* b, char* c);
int GuiObjectives_onInput(void* self, Ev_462380* ev);
}
static inline unsigned char Down_462380(Ev_462380* e)
{
    unsigned char r = 0;
    if (e->type == 1 && e->f2 == 0)
        r = 1;
    return r;
}
static inline bool Btn_462380(Ev_462380* e, unsigned int b)
{
    bool r = 0;
    if (Down_462380(e) && e->btn == b)
        r = 1;
    return r;
}
static inline bool Press_462380(Ev_462380* e, unsigned int b)
{
    bool r = 0;
    if (Btn_462380(e, b) && e->f6 == 0)
        r = 1;
    return r;
}
extern "C" int GuiEndGameObjectives_HandleInput(void* self, Ev_462380* ev)
{
    if (Press_462380(ev, REGION_KSEL(0x40, 0x20))) {
        char* name;
        void* pg;
        Gui_Canvas()->Pop(self);
        name = cDME_m_bIsMultiplayer ? D_004C2660 : D_004C2668;
        pg = GuiManager_OpenGui(Gui_Manager(), D_004C2680, name);
        Gui_Canvas()->Push(pg, 1);
        return 1;
    }
    {
        bool b = ev->type == 1 && ev->f2 == 0 && ev->btn == 0x10 && ev->f6 == 0;
        if (b)
            return 1;
    }
    return GuiObjectives_onInput(self, ev);
}
static inline void merge_flush_func_00462380(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00462380 */

/* merge_units: begin GuiGameScreen_4624E0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct Line_4624E0 {
    char voice[8];
    int duration;
} Line_4624E0;

typedef struct W_4624E0 {
    char pad0[0x14];
    unsigned short flags;
} W_4624E0;

typedef struct Agent_4624E0 {
    char pad0[0xD4];
    float fD4;
    char padD8[0xB71 - 0xD8];
    unsigned char bB71;
} Agent_4624E0;

typedef struct Self_4624E0 {
    char pad0[0x90];
    char lines[0xC];        /* 0x90 */
} Self_4624E0;

extern char gGameSystem[];
extern char g_LevelDirName[];
extern int D_004FFD28;
extern char D_004C2698[];
extern char D_004C26B0[];
extern char D_004C26C8[];
void GuiObjectives_onWake(Self_4624E0* self);
Agent_4624E0* cGameSystem_GetAgentData(void* mgr, int idx);
int cAgentData_GetStat(Agent_4624E0* agent, int stat);
int sprintf(char* buf, const char* fmt, ...);
#if 0 /* merge_units */
Line_4624E0* cQuipList_tQuip_ctor(Line_4624E0* line, char* voice, int duration);
#endif /* merge_units */
int * cQuipList_tQuip_ctor(); /* merge_units */
#define cQuipList_tQuip_ctor(...) ((Line_4624E0 *)cQuipList_tQuip_ctor(__VA_ARGS__)) /* merge_units */


#if 0 /* merge_units */
void cArray_tQuip_PushBackActual(void* vec, Line_4624E0* line);
#endif /* merge_units */
int cArray_tQuip_PushBackActual(); /* merge_units */


W_4624E0* GuiWidget_FindChild_charP(void* self, char* name);
int cAgentData_GetParTime(void* p, unsigned char f);
void GuiEndGameObjectives_onWake(Self_4624E0* self);

void GuiEndGameObjectives_onWake(Self_4624E0* self)
{
    Agent_4624E0* agent;
    int n;
    char buf[32];
    W_4624E0* w;
    GuiObjectives_onWake(self);
    agent = cGameSystem_GetAgentData(gGameSystem, -1);
    n = D_004FFD28;
    if (cAgentData_GetStat(agent, 0x19) > 0)
        sprintf(buf, D_004C2698, n + 1);
    {
        Line_4624E0 line;
        cQuipList_tQuip_ctor(&line, buf, 0x1E);
        cArray_tQuip_PushBackActual(self->lines, &line);
    }
    w = GuiWidget_FindChild_charP(self, D_004C26B0);
    if (agent->bB71) {
        int r;
        if (w) w->flags &= ~2;
        r = cAgentData_GetParTime(g_LevelDirName, cDME_m_bIsMultiplayer);
        if ((int)agent->fD4 <= r) {
            Line_4624E0 line;
            cQuipList_tQuip_ctor(&line, D_004C26C8, 0x1E);
            cArray_tQuip_PushBackActual(self->lines, &line);
        }
    } else {
        if (w) w->flags |= 2;
    }
}
#undef cQuipList_tQuip_ctor /* merge_units */
static inline void merge_flush_GuiGameScreen_4624E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiGameScreen_4624E0 */

/* merge_units: begin GuiGameScreen_462620 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Address lies after GuiGameScreen.cc (ends 0x0045F090).
 */


extern int strncpy(void* dst, int a1, int a2);
extern int std_vector_imp_tQuip_insert(Vec12* v, char* pos, int n, int value);

/* Appends one 12-byte element at the end of the vector. */
int cArray_tQuip_PushBackActual(Vec12* v, int value) {
    char* data;
    int count;

    data = v->data;
    count = v->count;
    return std_vector_imp_tQuip_insert(v, data + count * 12, 1, value);
}

int* cQuipList_tQuip_ctor(int* self, int a1, int a2) {
    strncpy(self, a1, 8);
    self[2] = a2;
    return self;
}
static inline void merge_flush_GuiGameScreen_462620(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiGameScreen_462620 */

/* merge_units: begin std_vector_imp_tQuip_insert_462690 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "vector_insert_fill_cnt.h"
struct DestroyVector;
#define VIFC_ASSIGN(d, s) ((d)->m0 = (s)->m0, (d)->m1 = (s)->m1)
#define VIFC_COPY(d, s) ((d)->m0 = (s)->m0, (d)->m1 = (s)->m1)
struct B8_00462690 { char a[8]; };
struct E_00462690 { B8_00462690 m0; int m1; };
extern "C" char D_004C26D0[] = "vector::insert length error\n";
DEFINE_VECTOR_INSERT_FILL_CNT(std_vector_imp_tQuip_insert_462690, E_00462690, 0x800000, 0x400000, D_004C26D0, D_004C2578, 0x5C, std_swap_vectordeleterR_vectordeleterR_52, extern char D_004C2568[]; void std_vector_deleter_tQuip_clear_void(DestroyVector* v);, std_vector_deleter_tQuip_clear_void((DestroyVector*)&tmp); { E_00462690* fp_ = tmp.data; if (fp_) { if (fp_) TStr_Free((char*)fp_, D_004C2568, 0x64); } }, VIFC_ASSIGN, VIFC_COPY)
static inline void merge_flush_std_vector_imp_tQuip_insert_462690(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_imp_tQuip_insert_462690 */

/* merge_units: begin std_swap_vectordeleterR_vectordeleterR_61 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Not inside a known source-file range: after GuiGameScreen.cc (ends 0x0045F090),
 * before inventory.cc (starts 0x004702A0).
 */


void std_swap_vectordeleterR_vectordeleterR_61(PtrVec* a, PtrVec* b) {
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
static inline void merge_flush_std_swap_vectordeleterR_vectordeleterR_61(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_swap_vectordeleterR_vectordeleterR_61 */

/* merge_units: begin std_vector_deleter_tQuip_dtor_462CE0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on

/* Destroy a vector: destroy elements, free the buffer, optionally delete. */
DEFINE_VECTOR_DESTROY_DTOR_FILE(std_vector_deleter_tQuip_dtor_462CE0, std_vector_deleter_tQuip_clear_void, D_004C2568)
static inline void merge_flush_std_vector_deleter_tQuip_dtor_462CE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_tQuip_dtor_462CE0 */

/* merge_units: begin Vector_Clear_462DD0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
void Vector_Clear_462DD0(Word4* self) {
    self->unk04 = 0;
}
static inline void merge_flush_Vector_Clear_462DD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end Vector_Clear_462DD0 */

/* merge_units: begin func_00462DE0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
extern "C" {
#if 0 /* merge_units */
void* cMemMan_Allocate(int pool, int size, char* file, int line);
#endif /* merge_units */
#define cMemMan_Allocate(a0, a1, a2, a3) (cMemMan_Allocate((a0), (unsigned int)(a1), (a2), (a3))) /* merge_units */

void GuiObjectives_ctor(void* self, int a, int b);
void cQuipList_ctor(void* p);
}
struct O462DE0 { void* vtable; char pad4[0x8C]; char p90[0x1C0]; };
extern "C" O462DE0* GuiEndGameObjectives_Create(void)
{
    O462DE0* p;
    {
        AllocGuard guard;
        p = (O462DE0*)cMemMan_Allocate(0, 0x250, "guiWidget.hh", 0x2A);
    }
    if (p) {
        GuiObjectives_ctor(p, 1, 0);
        p->vtable = ((char*)D_004E17C0);
        cQuipList_ctor(p->p90);
    }
    return p;
}
#undef cMemMan_Allocate /* merge_units */
static inline void merge_flush_func_00462DE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00462DE0 */

/* merge_units: begin message_462EB0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "message_payload_dtor_460ec0.h"

/* Message destructor: payload members, then base. */
DEFINE_MESSAGE_PAYLOAD_DTOR_460EC0(cQuipList_dtor_462EB0)
static inline void merge_flush_message_462EB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end message_462EB0 */

/* merge_units: begin details_compressed_pair_imp_cAllocator_tQuip_int_1_first */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
void* details_compressed_pair_imp_cAllocator_tQuip_int_1_first(void* self) {
    return self;
}
static inline void merge_flush_details_compressed_pair_imp_cAllocator_tQuip_int_1_first(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end details_compressed_pair_imp_cAllocator_tQuip_int_1_first */
