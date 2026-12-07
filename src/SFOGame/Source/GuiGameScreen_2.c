/*
 * SFOGame/Source/GuiGameScreen: 9 files, 0045E540-0045E730
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0045E540 */
#pragma push /* merge_units */
#include "types.h"
#include "GuiGameScreen_types.h"

typedef struct List0045E540 { char pad[0xC]; unsigned char flag; char padD[3]; } List0045E540;
typedef struct Widget0045E540 {
    void* vtable;
    char pad4[0x50];
    unsigned char b54, b55;
    char pad56[2];
    int unk58, unk5C, unk60;
    unsigned char b64;
    char pad65[0xB];
    List0045E540 listA;
    List0045E540 listB;
    char pad90[0x48];
    int unkD8;
    int padDC;
    int unkE0, unkE4, unkE8, unkEC;
} Widget0045E540;
extern char D_004E1620[];
extern void GuiWidget_ctor(Widget0045E540* w);
extern void std_vector_int_ctor_void(List0045E540* list);
extern void std_vector_pod_int_reserve(List0045E540* list, int n);
/* Constructor. */
Widget0045E540* GuiGameScreen_ctor(Widget0045E540* w)
{
    List0045E540* a;
    List0045E540* b;
    GuiWidget_ctor(w);
    w->vtable = D_004E1620;
    w->unk58 = 0;
    w->unk5C = 0;
    w->unk60 = 0;
    a = &w->listA;
    std_vector_int_ctor_void(a);
    a->flag = 1;
    b = &w->listB;
    std_vector_int_ctor_void(b);
    b->flag = 1;
    w->b55 = 0;
    w->b54 = 0;
    w->b64 = 1;
    w->unkE0 = 0;
    w->unkE4 = 0;
    w->unkE8 = 0;
    w->unkEC = 0;
    std_vector_pod_int_reserve(b, 8);
    std_vector_pod_int_reserve(a, 8);
    w->unkD8 = 0;
    return w;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0045E540(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045E540 */

/* merge_units: begin func_0045E5F0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: GuiGameScreen.cc. Functions are named by address
 * until real names are known.
 */


extern void* cGOBJ_SOBJ_convert(void* obj);
#if 0 /* merge_units */
extern int ClearInteract_cGOBJP(void* obj);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Ent_E730; /* merge_units */
#pragma pop /* merge_units */
int ClearInteract_cGOBJP(struct Ent_E730* e); /* merge_units */

extern void DisplayInteract_charP_eJoystickButton(int text, int flag);
#if 0 /* merge_units */
extern int DisplayInteract_cGOBJP_charP_eJoystickButton(void* obj, int text, int flag);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Ent_E930; /* merge_units */
#pragma pop /* merge_units */
int DisplayInteract_cGOBJP_charP_eJoystickButton(struct Ent_E930* e, char* text, unsigned char flag); /* merge_units */

extern void ClearInteract_void(void);

/* Script native: ClearInteract(obj). */
int Script_ClearInteract_2(ScriptArg* args) { extern int ClearInteract_cGOBJP(void* obj); /* merge_units */
    ClearInteract_cGOBJP(cGOBJ_SOBJ_convert(args[0].p));
    return 0;
}

/* Script native: ClearInteract(). */
int Script_ClearInteract(void) {
    ClearInteract_void();
    return 0;
}

/* Script native: DisplayInteract(obj, text, flag). */
int Script_DisplayInteract_4(ScriptArg* args) { extern int DisplayInteract_cGOBJP_charP_eJoystickButton(void* obj, int text, int flag); /* merge_units */
    int text[1];
    int flag = (unsigned char)args[2].i;

    text[0] = args[1].i;
    DisplayInteract_cGOBJP_charP_eJoystickButton(cGOBJ_SOBJ_convert(args[0].p), STACK_COPY(text), flag);
    return 0;
}

/* Script native: DisplayInteract(obj, text). */
int Script_DisplayInteract_3(ScriptArg* args) { extern int DisplayInteract_cGOBJP_charP_eJoystickButton(void* obj, int text, int flag); /* merge_units */
    int text[1];

    text[0] = args[1].i;
    DisplayInteract_cGOBJP_charP_eJoystickButton(cGOBJ_SOBJ_convert(args[0].p), STACK_COPY(text), 1);
    return 0;
}

/* Script native: DisplayInteract(text, flag). */
int Script_DisplayInteract_2(ScriptArg* args) {
    int text[1];
    int flag = (unsigned char)args[1].i;

    text[0] = args[0].i;
    DisplayInteract_charP_eJoystickButton(STACK_COPY(text), flag);
    return 0;
}

/* Script native: DisplayInteract(text). */
int Script_DisplayInteract(ScriptArg* args) {
    int text[1];

    text[0] = args[0].i;
    DisplayInteract_charP_eJoystickButton(STACK_COPY(text), 1);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0045E5F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045E5F0 */

/* merge_units: begin func_0045E730 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vslot_pad.h"
#pragma inline_depth(10)
extern "C" {
#include "net_local_id.h"
}
struct Ctl_E730 { VPAD16(a) VPAD2(b) VPAD1(c) virtual int isNet(); };
struct Ent_E730 { char pad[0xC]; unsigned int h; char pad10[0x48]; Ctl_E730* ctl; };
typedef struct Msg_E730 { char* vt; char pad[0x18]; int f1C; signed char f20; char pad21[0xF]; } Msg_E730;
extern "C" {
extern char D_00586170[];
extern "C" void cMessage_getSOBJClassId();
#if 0 /* merge_units */
extern "C" void cClearClientInteractMsg_dtor();
#endif /* merge_units */
void* cClearClientInteractMsg_dtor(void* self, short deleteFlag); /* merge_units */
namespace mu_func_0045E730 { extern "C" void cClearClientInteractMsg_dtor(); } /* merge_units */
#define cClearClientInteractMsg_dtor mu_func_0045E730::cClearClientInteractMsg_dtor /* merge_units */


extern "C" void cClearClientInteractMsg_Clone();
extern "C" void cClearClientInteractMsg_v04();
extern "C" void cClearClientInteractMsg_v05();
extern "C" void cNetMsg_Pack();
void * const D_004E16A0[8] = { (void*)0x0, (void*)0x0, (void*)cClearClientInteractMsg_dtor, (void*)cClearClientInteractMsg_Clone, (void*)cNetMsg_Pack, (void*)cMessage_getSOBJClassId, (void*)cClearClientInteractMsg_v04, (void*)cClearClientInteractMsg_v05 };
extern char D_004DCF10[];
#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR(Msg_E730* m, void* type);
#endif /* merge_units */
int cMessage_ctor_cMessageNameR(char**, char*); /* merge_units */
namespace mu_func_0045E730 { extern "C" void cMessage_ctor_cMessageNameR(Msg_E730* m, void* type); } /* merge_units */
#define cMessage_ctor_cMessageNameR mu_func_0045E730::cMessage_ctor_cMessageNameR /* merge_units */


#if 0 /* merge_units */
void cNetObj_SendMessage_int_cMessageR_int_int(int to, Msg_E730* m, int a, int b);
#endif /* merge_units */
void cNetObj_SendMessage_int_cMessageR_int_int(int, void*, int, int); /* merge_units */
namespace mu_func_0045E730 { extern "C" void cNetObj_SendMessage_int_cMessageR_int_int(int to, Msg_E730* m, int a, int b); } /* merge_units */
#define cNetObj_SendMessage_int_cMessageR_int_int mu_func_0045E730::cNetObj_SendMessage_int_cMessageR_int_int /* merge_units */


void* cMessage_dtor(void* m, short flags);
void ClearInteract_void(void);
}
static inline int OwnerOf_E730(Ent_E730* e)
{
    if (g_IsMultiplayer) {
        unsigned char ok = 0;
        Ctl_E730* c = e->ctl;
        if (c && c->isNet()) ok = 1;
        if (ok) return ((e->h & 0x7F000000) >> 24) - 1;
        return -1;
    }
    return 0;
}
extern "C" int ClearInteract_cGOBJP(Ent_E730* e)
{
    Msg_E730 m;
    if (g_IsMultiplayer) {
        cMessage_ctor_cMessageNameR(&m, D_00586170);
        m.vt = ((char*)D_004E16A0);
        m.f1C = 0x40;
        if (!e) {
            m.f20 = 4;
            cNetObj_SendMessage_int_cMessageR_int_int(0, &m, -1, -1);
            ClearInteract_void();
        } else {
            int own = OwnerOf_E730(e);
            if (own != NetLocalId()) cNetObj_SendMessage_int_cMessageR_int_int(0, &m, 0, own);
            else ClearInteract_void();
        }
        m.vt = D_004DCF10;
        cMessage_dtor(&m, 0);
    } else {
        ClearInteract_void();
    }
}
#undef cClearClientInteractMsg_dtor /* merge_units */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef cNetObj_SendMessage_int_cMessageR_int_int /* merge_units */
static inline void merge_flush_func_0045E730(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045E730 */

/* merge_units: begin func_0045E8C0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable2_base_dtor.h"

DEFINE_VTABLE2_BASE_DTOR_PV(cClearClientInteractMsg_dtor, D_004E16A0, D_004DCF10, cMessage_dtor)
static inline void merge_flush_func_0045E8C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045E8C0 */

/* merge_units: begin func_0045E930 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(10)
extern "C" {}
struct Ctl_E930 { VPAD16(a) VPAD2(b) VPAD1(c) virtual int isNet(); };
struct Ent_E930 { char pad[0xC]; unsigned int h; char pad10[0x48]; Ctl_E930* ctl; };
typedef struct Msg_E930 { char* vt; char pad[0x18]; int f1C; signed char f20; char pad21[3]; int key; int flag; char pad2C[4]; } Msg_E930;
extern "C" {
extern char D_00586158[];
extern char D_004E1680[];
int nGlobalization_GetStringIndex(const char* s);
#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR(Msg_E930* m, void* type);
#endif /* merge_units */
namespace mu_func_0045E930 { extern "C" void cMessage_ctor_cMessageNameR(Msg_E930* m, void* type); } /* merge_units */
#define cMessage_ctor_cMessageNameR mu_func_0045E930::cMessage_ctor_cMessageNameR /* merge_units */



#if 0 /* merge_units */
void cNetObj_SendMessage_int_cMessageR_int_int(int to, Msg_E930* m, int a, int b);
#endif /* merge_units */
namespace mu_func_0045E930 { extern "C" void cNetObj_SendMessage_int_cMessageR_int_int(int to, Msg_E930* m, int a, int b); } /* merge_units */
#define cNetObj_SendMessage_int_cMessageR_int_int mu_func_0045E930::cNetObj_SendMessage_int_cMessageR_int_int /* merge_units */



#if 0 /* merge_units */
void DisplayInteractLabel(char* text, unsigned char flag);
#endif /* merge_units */
int DisplayInteractLabel(int, unsigned char); /* merge_units */
namespace mu_func_0045E930 { extern "C" void DisplayInteractLabel(char* text, unsigned char flag); } /* merge_units */
#define DisplayInteractLabel mu_func_0045E930::DisplayInteractLabel /* merge_units */



}
static inline int OwnerOf_E930(Ent_E930* e)
{
    if (g_IsMultiplayer) {
        unsigned char ok = 0;
        Ctl_E930* c = e->ctl;
        if (c && c->isNet()) ok = 1;
        if (ok) return ((e->h & 0x7F000000) >> 24) - 1;
        return -1;
    }
    return 0;
}
static inline void Msg_Init_E930(Msg_E930* p, char* text, unsigned char flag)
{
    p->key = nGlobalization_GetStringIndex(text);
    p->flag = flag;
}
#pragma opt_propagation off
extern "C" int DisplayInteract_cGOBJP_charP_eJoystickButton(Ent_E930* e, char* text, unsigned char flag)
{
    Msg_E930 m;
    if (g_IsMultiplayer) {
        Msg_E930* p = &m;
        cMessage_ctor_cMessageNameR(p, D_00586158);
        m.vt = D_004E1680;
        Msg_Init_E930(p, text, flag);
        m.f1C = 0x40;
        if (!e) {
            m.f20 = 4;
            cNetObj_SendMessage_int_cMessageR_int_int(0, &m, -1, -1);
            DisplayInteractLabel(text, flag);
        } else {
            int own = OwnerOf_E930(e);
            if (own != NetLocalId()) cNetObj_SendMessage_int_cMessageR_int_int(0, &m, 0, own);
            else DisplayInteractLabel(text, flag);
        }
        m.vt = D_004DCF10;
        cMessage_dtor(&m, 0);
    } else {
        DisplayInteractLabel(text, flag);
    }
}
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef cNetObj_SendMessage_int_cMessageR_int_int /* merge_units */
#undef DisplayInteractLabel /* merge_units */
static inline void merge_flush_func_0045E930(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045E930 */

/* merge_units: begin func_0045EB00 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Two-level destructor: restore vtables, run base destructor, optionally delete. */
DEFINE_VTABLE2_BASE_DTOR(cDisplayClientInteractMsg_dtor, D_004E1680, D_004DCF10, cMessage_dtor)
static inline void merge_flush_func_0045EB00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045EB00 */

/* merge_units: begin cClearClientInteractMsg_NetReceive */
#pragma push /* merge_units */
typedef struct EventMsg {
    void* vtbl;
    char pad[0x2C];
} EventMsg;
extern void* const D_004E16A0[];
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(EventMsg* msg, void* type);
#endif /* merge_units */

extern void* cMessage_dtor(void* msg, short flags);



/* Constructs a temporary event message around a call to ClearInteract_void. */
void cClearClientInteractMsg_NetReceive(void) { extern void cMessage_ctor_cMessageNameR(EventMsg* msg, void* type); /* merge_units */
    EventMsg msg;
    cMessage_ctor_cMessageNameR(&msg, D_00586170);
    msg.vtbl = ((char*)D_004E16A0);
    ClearInteract_void();
    msg.vtbl = D_004DCF10;
    cMessage_dtor(&msg, 0);
}
static inline void merge_flush_cClearClientInteractMsg_NetReceive(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cClearClientInteractMsg_NetReceive */

/* merge_units: begin cDisplayClientInteractMsg_NetReceive */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
int cMessage_ctor_cMessageNameR(char **, char *);                       
int cNetMsg_GetInt(int *);                            
void* cMessage_dtor(void*, short);

                           
int nGlobalization_GetStringTag(int);                             
int DisplayInteractLabel(int, unsigned char);                           
#if 0 /* merge_units */
extern char D_004DCF10;
#endif /* merge_units */
#define D_004DCF10 (*(char*)&D_004DCF10) /* merge_units */



#if 0 /* merge_units */
extern char D_004E1680;
#endif /* merge_units */
#define D_004E1680 (*(char*)&D_004E1680) /* merge_units */



#if 0 /* merge_units */
extern char D_00586158;
#endif /* merge_units */
extern char D_00586158 []; /* merge_units */
#define D_00586158 (*(char*)&D_00586158) /* merge_units */




void cDisplayClientInteractMsg_NetReceive(void) {
    struct { char * f30[9]; int f54; int f58[2]; } sl;
    int temp_a0;

    cMessage_ctor_cMessageNameR(sl.f30, &D_00586158);
    sl.f30[0] = &D_004E1680;
    cNetMsg_GetInt(&sl.f54);
    cNetMsg_GetInt(sl.f58);
    temp_a0 = sl.f54;
    if (temp_a0 != -1) {
        DisplayInteractLabel(nGlobalization_GetStringTag(temp_a0), sl.f58[0]);
    }
    sl.f30[0] = &D_004DCF10;
    cMessage_dtor(sl.f30, 0);
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_004DCF10 /* merge_units */
#undef D_004E1680 /* merge_units */
#undef D_00586158 /* merge_units */
static inline void merge_flush_cDisplayClientInteractMsg_NetReceive(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cDisplayClientInteractMsg_NetReceive */

/* merge_units: begin func_0045EC60 */
#pragma push /* merge_units */
extern GameHudOwner* g_Hud;
extern void GuiGameScreen_ClearInteract(void* hud, int enable);

/* Enable the interaction prompt when both the owner and its HUD are present. */
void ClearInteract_void(void)
{
    if (g_Hud && g_Hud->hud)
        GuiGameScreen_ClearInteract(g_Hud->hud, 1);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0045EC60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045EC60 */
