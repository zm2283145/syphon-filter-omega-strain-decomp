/*
 * SFOGame/Source/hudTargets: 16 files, 00274750-00274A60
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00274750 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
#include "alloc_guard.h"

extern "C" {
void* cMemMan_Allocate(int, int, char*, int);
int cInterfaceModel_CreateInstance(int);
void cIE_GOBJ_ctor(void*, int, void*);
void cInterfaceElement_SetFilterColor(int, void*);
extern char D_004A8F40[];
extern char D_004A8F50[];
extern char D_004A8F60[];
extern char D_004DC810[];
extern char D_004E0360[];
extern int D_004FFD50;
extern int D_004FFD58;
extern int D_004FFD60;
extern int D_004FFD68;
extern int D_004FFD70;
extern int D_004FFD78;
extern char g_IdentityMatrix[];
}

#define S4(n) virtual void s##n##a(); virtual void s##n##b(); virtual void s##n##c(); virtual void s##n##d();
struct Icon274750 {
    S4(0) S4(1) S4(2) S4(3) S4(4) S4(5) S4(6) S4(7)
    virtual void s32(); virtual void s33();
    virtual void SetProp(void*, int);
};

struct Marker274750 {
    int pad0;
    Icon274750* icon;
    void* label;
    signed char big;
    int type;
};

extern "C" void cHudTargetInfo_SetModel(Marker274750* m, signed char big)
{
    int s1;
    void* o;
    int id;
    unsigned char f;

    m->big = big;
    f = 1;
    if (!(m->type == 1 || m->type == 2))
        f = 0;
    id = f ? D_004FFD78 : (big ? D_004FFD68 : D_004FFD70);
    s1 = cInterfaceModel_CreateInstance(id);
    {
        AllocGuard g;
        o = cMemMan_Allocate(0, 0x90, D_004A8F60, 0xE9);
    }
    if (o) {
        cIE_GOBJ_ctor(o, s1, m);
        *(char**)o = D_004E0360;
    }
    m->label = o;
    cInterfaceElement_SetFilterColor(s1, big ? D_004A8F50 : D_004A8F40);
    f = 1;
    if (!(m->type == 1 || m->type == 2))
        f = 0;
    id = f ? D_004FFD60 : (big ? D_004FFD50 : D_004FFD58);
    {
        AllocGuard g;
        o = cMemMan_Allocate(0, 0x90, D_004A8F60, 0xF3);
    }
    if (o) {
        cIE_GOBJ_ctor(o, cInterfaceModel_CreateInstance(id), m);
        *(char**)o = D_004DC810;
    }
    m->icon = (Icon274750*)o;
    m->icon->SetProp(g_IdentityMatrix, 0);
}
static inline void merge_flush_func_00274750(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00274750 */

/* merge_units: begin func_002749B0 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
int nGlobalization_GetString_charP(signed char *);                           
signed char *std_basic_string_char_char_traits_char_c_str(int);                             
#if 0 /* merge_units */
int cHudTargetInfo_GetObjectiveString(int);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct W274A60; /* merge_units */
#pragma pop /* merge_units */
int cHudTargetInfo_GetObjectiveString(struct W274A60* w); /* merge_units */
#define cHudTargetInfo_GetObjectiveString(a0) (cHudTargetInfo_GetObjectiveString((void *)(a0))) /* merge_units */
                                
int sprintf(int, int *, int, int);                      

int cHudTargetInfo_GetObjectiveLocationString(int arg0, int arg1) {
    int temp_v0;
    int var_a3;
    signed char *temp_v0_2;

    if (arg1 == 0) {
        return 0;
    }
    temp_v0 = cHudTargetInfo_GetObjectiveString(arg0);
    if (temp_v0 == 0) {
        return 0;
    }
    temp_v0_2 = std_basic_string_char_char_traits_char_c_str(arg0 + 0x28);
    var_a3 = 0;
    if ((temp_v0_2 != NULL) && (*temp_v0_2 != 0)) {
        var_a3 = nGlobalization_GetString_charP(temp_v0_2);
    }
    if (var_a3 != 0) {
        sprintf(arg1, ((int*)"%s %s"), temp_v0, var_a3);
        return arg1;
    }
    return temp_v0;
}
#undef cHudTargetInfo_GetObjectiveString /* merge_units */
static inline void merge_flush_func_002749B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002749B0 */

/* merge_units: begin func_00274A60 */
#pragma push /* merge_units */
#pragma cplusplus on
struct O274A60 { char p[0xC]; int id; char pad[0x6C - 0x10]; int f6C; };
struct H274A60 { int type; O274A60* p; int id; };
struct W274A60 { char pad[0x10]; H274A60 h; char str[4]; };
#if 0 /* merge_units */
extern "C" int std_basic_string_char_char_traits_char_c_str(void*);
#endif /* merge_units */
#define std_basic_string_char_char_traits_char_c_str(a0) ((int)std_basic_string_char_char_traits_char_c_str((int)(a0))) /* merge_units */

static inline O274A60* Get274A60(H274A60* h) {
    bool isNull;
    bool ok;
    O274A60* t;
    t = h->p;
    isNull = !t;
    ok = true;
    if (!isNull) if (t->id != h->id) ok = false;
    return ok ? t : 0;
}
static inline O274A60* Deref274A60(H274A60* h) {
    bool isNull;
    O274A60* t;
    t = h->p;
    isNull = !t;
    return (isNull || t->id == h->id) ? t : 0;
}
extern "C" int cHudTargetInfo_GetObjectiveString(W274A60* w)
{
    if (w->h.type == 1) {
        if (Get274A60(&w->h)) return Deref274A60(&w->h)->f6C;
    } else if (w->h.type == 2) {
        return std_basic_string_char_char_traits_char_c_str(w->str);
    }
    return 0;
}
#undef std_basic_string_char_char_traits_char_c_str /* merge_units */
static inline void merge_flush_func_00274A60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00274A60 */

/* merge_units: begin func_00274B20 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: hudTargets.cc. Functions are named by address
 * until real names are known.
 */

#include "hudTargets_types.h"

/* Clears a fresh marker record. */
ObjMarkerRecord* cHudTargetInfo_ctor(ObjMarkerRecord* self) {
    self->id = 0;
    self->icon0 = 0;
    self->icon1 = 0;
    self->unk0C = 0;
    self->unk18 = -2;
    self->unk14 = 0;
    self->text = 0;
    self->unk20 = 0;
    self->unk24 = 0;
    self->text2 = 0;
    self->unk2C = 0;
    self->unk30 = 0;
    return self;
}
static inline void merge_flush_func_00274B20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00274B20 */

/* merge_units: begin game_274B60 */
#pragma push /* merge_units */
typedef struct E2GObj { char pad[0xC]; int marker; } E2GObj;
typedef struct E2HudMsg { void* vtbl; char pad04[0x1C]; unsigned char kind; char pad21[3]; int marker; } E2HudMsg;
typedef union E2Arg { int i; void* p; } E2Arg;
#if 0 /* merge_units */
extern E2GObj* cGOBJ_SOBJ_convert(int);
#endif /* merge_units */
void* cGOBJ_SOBJ_convert(int); /* merge_units */
#define cGOBJ_SOBJ_convert(a0) ((E2GObj *)cGOBJ_SOBJ_convert((a0))) /* merge_units */


extern unsigned char g_IsMultiplayer;
extern char D_0052ACF8[];
extern void cMessage_getSOBJClassId();
#if 0 /* merge_units */
extern void cNetRemoveHudObjectiveMsg_dtor();
#endif /* merge_units */
void* cNetRemoveHudObjectiveMsg_dtor(void* self, short deleteFlag); /* merge_units */


extern void cNetRemoveHudObjectiveMsg_Clone();
extern void cNetRemoveHudObjectiveMsg_Pack();
void * const D_004DE650[8] = { (void*)0x0, (void*)0x0, (void*)cNetRemoveHudObjectiveMsg_dtor, (void*)cNetRemoveHudObjectiveMsg_Clone, (void*)cNetRemoveHudObjectiveMsg_Pack, (void*)cMessage_getSOBJClassId, (void*)0x0, (void*)0x0 };
extern char* g_Hud;
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(E2HudMsg*, void*);
#endif /* merge_units */
int cMessage_ctor_cMessageNameR(char**, char*); /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) ((void)cMessage_ctor_cMessageNameR((char * *)(a0), (char *)(a1))) /* merge_units */


#if 0 /* merge_units */
extern void cNetObj_SendMessage_int_cMessageR_int_int(int, E2HudMsg*, int, int);
#endif /* merge_units */
int cNetObj_SendMessage_int_cMessageR_int_int(int, char**, int, int); /* merge_units */
#define cNetObj_SendMessage_int_cMessageR_int_int(a0, a1, a2, a3) ((void)cNetObj_SendMessage_int_cMessageR_int_int((a0), (char * *)(a1), (a2), (a3))) /* merge_units */


extern void* cMessage_dtor(void*, short);
extern int cHudTargetManager_Remove(char*, int*, unsigned char);
int Game_RemoveHudObjectiveInt(E2Arg* args) {
    E2GObj* obj;
    int quiet = args[1].i != 0;
    obj = cGOBJ_SOBJ_convert(args[0].i);
    if (!quiet && g_IsMultiplayer) {
        int marker = obj->marker;
        E2HudMsg msg;
        cMessage_ctor_cMessageNameR(&msg, D_0052ACF8);
        msg.vtbl = ((char*)D_004DE650);
        msg.kind = 4;
        msg.marker = marker;
        cNetObj_SendMessage_int_cMessageR_int_int(0, &msg, -1, -1);
        msg.vtbl = ((char*)D_004DE650);
        cMessage_dtor(&msg, 0);
    }
    cHudTargetManager_Remove(g_Hud + 0x90, &obj->marker, 1);
    return 0;
}
#undef cGOBJ_SOBJ_convert /* merge_units */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef cNetObj_SendMessage_int_cMessageR_int_int /* merge_units */
static inline void merge_flush_game_274B60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end game_274B60 */

/* merge_units: begin game_274C20 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_base_dtor.h"

DEFINE_VTABLE_BASE_DTOR_PV(cNetRemoveHudObjectiveMsg_dtor, D_004DE650, cMessage_dtor)
static inline void merge_flush_game_274C20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end game_274C20 */

/* merge_units: begin func_00274C80 */
#pragma push /* merge_units */
typedef struct HudObjMsg_e1 {
    void* vtable;
    char base[0x1C];
    unsigned char kind;
    char pad[3];
    int id;
    char pad2[8];
} HudObjMsg_e1;
typedef struct GObjId_e1 { char pad[0xC]; int id; } GObjId_e1;
extern void* const D_004DE650[];
#if 0 /* merge_units */
extern GObjId_e1* cGOBJ_SOBJ_convert(int);
#endif /* merge_units */
#define cGOBJ_SOBJ_convert(a0) ((GObjId_e1 *)cGOBJ_SOBJ_convert((a0))) /* merge_units */



#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(HudObjMsg_e1* msg, void* name);
#endif /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) ((void)cMessage_ctor_cMessageNameR((char * *)(a0), (char *)(a1))) /* merge_units */



#if 0 /* merge_units */
extern void cNetObj_SendMessage_int_cMessageR_int_int(int target, HudObjMsg_e1* msg, int a, int b);
#endif /* merge_units */
#define cNetObj_SendMessage_int_cMessageR_int_int(a0, a1, a2, a3) ((void)cNetObj_SendMessage_int_cMessageR_int_int((a0), (char * *)(a1), (a2), (a3))) /* merge_units */



#if 0 /* merge_units */
extern void* cMessage_dtor(void* msg, short flags);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((a0), (a1))) /* merge_units */



int Game_RemoveHudObjective(int* args)
{
    HudObjMsg_e1 msg;
    GObjId_e1* obj = cGOBJ_SOBJ_convert(args[0]);
    if (g_IsMultiplayer) {
        int id = obj->id;
        cMessage_ctor_cMessageNameR(&msg, D_0052ACF8);
        msg.vtable = ((char*)D_004DE650);
        msg.kind = 4;
        msg.id = id;
        cNetObj_SendMessage_int_cMessageR_int_int(0, &msg, -1, -1);
        msg.vtable = ((char*)D_004DE650);
        cMessage_dtor(&msg, 0);
    }
    cHudTargetManager_Remove(g_Hud + 0x90, &obj->id, 1);
    return 0;
}
#undef cGOBJ_SOBJ_convert /* merge_units */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef cNetObj_SendMessage_int_cMessageR_int_int /* merge_units */
#undef cMessage_dtor /* merge_units */
static inline void merge_flush_func_00274C80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00274C80 */

/* merge_units: begin func_00274D40 */
#pragma push /* merge_units */
#pragma opt_propagation off
#pragma cplusplus on
typedef struct HudObjMsg_274D40 { void* vt; char pad04[0x1C]; signed char kind; char pad21[3]; int w24; signed char b28; char pad29[3]; int key0; int key1; char pad34[4]; } HudObjMsg_274D40;
typedef struct HudObjGObj_274D40 { char pad[0xC]; int marker; } HudObjGObj_274D40;
union HudObjArg_274D40 { int i; char* p; };
extern "C" {
extern char D_0051F098[];
extern char D_004DE280[];
extern char D_004A8F80[];
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(HudObjMsg_274D40* m, void* type);
#endif /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) ((void)cMessage_ctor_cMessageNameR((char * *)(a0), (char *)(a1))) /* merge_units */




#if 0 /* merge_units */
extern void* cMessage_dtor(void* m, short f);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((a0), (a1))) /* merge_units */




#if 0 /* merge_units */
extern void cNetObj_SendMessage_int_cMessageR_int_int(int, HudObjMsg_274D40*, int, int);
#endif /* merge_units */
#define cNetObj_SendMessage_int_cMessageR_int_int(a0, a1, a2, a3) ((void)cNetObj_SendMessage_int_cMessageR_int_int((a0), (char * *)(a1), (a2), (a3))) /* merge_units */




#if 0 /* merge_units */
extern char* nGlobalization_GetString_charP(char*);
#endif /* merge_units */
#define nGlobalization_GetString_charP(a0) ((char *)nGlobalization_GetString_charP((signed char *)(a0))) /* merge_units */

extern int nGlobalization_GetStringIndex(const char*);
extern void printf(char*);
#if 0 /* merge_units */
extern HudObjGObj_274D40* cGOBJ_SOBJ_convert(int);
#endif /* merge_units */
#define cGOBJ_SOBJ_convert(a0) ((HudObjGObj_274D40 *)cGOBJ_SOBJ_convert((a0))) /* merge_units */




extern void cHudTargetManager_AddObjective_cObjectIdR_charP_charP(void*, int*, char*, char*);
}
/* the script args are read through unions; with propagation off they stay in stack slots and are reloaded once into saved registers */
extern "C" int Game_AddHudObjective3(int* args)
{
    HudObjArg_274D40 ub; ub.i = args[2];
    HudObjArg_274D40 ua; ua.i = args[1];
    int marker;
    HudObjGObj_274D40* obj;
    char* text;
    HudObjMsg_274D40* p;
    char* b;
    char* a;
    a = ua.p;
    b = ub.p;
    obj = cGOBJ_SOBJ_convert(args[0]);
    text = nGlobalization_GetString_charP(a);
    if (!text || !*text) {
        printf(D_004A8F80);
    } else {
        if (g_IsMultiplayer) {
            HudObjMsg_274D40 m;
            marker = obj->marker;
            p = &m;
            cMessage_ctor_cMessageNameR(p, D_0051F098);
            m.vt = D_004DE280;
            m.w24 = marker;
            m.b28 = 1;
            p->key0 = a ? nGlobalization_GetStringIndex(a) : -1;
            p->key1 = b ? nGlobalization_GetStringIndex(b) : -1;
            m.kind = 4;
            cNetObj_SendMessage_int_cMessageR_int_int(0, &m, -1, -1);
            m.vt = D_004DE280;
            cMessage_dtor(&m, 0);
        }
        cHudTargetManager_AddObjective_cObjectIdR_charP_charP(g_Hud + 0x90, &obj->marker, text, b);
    }
    return 0;
}
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef cMessage_dtor /* merge_units */
#undef cNetObj_SendMessage_int_cMessageR_int_int /* merge_units */
#undef nGlobalization_GetString_charP /* merge_units */
#undef cGOBJ_SOBJ_convert /* merge_units */
static inline void merge_flush_func_00274D40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00274D40 */

/* merge_units: begin func_00274EC0 */
#pragma push /* merge_units */
#define nGlobalization_GetString_charP(a0) ((char *)nGlobalization_GetString_charP((signed char *)(a0))) /* merge_units */
#pragma opt_propagation off
#pragma cplusplus on
typedef struct HudObjMsg_274EC0 { void* vt; char pad04[0x1C]; signed char kind; char pad21[3]; int w24; signed char b28; char pad29[3]; int key0; int key1; char pad34[4]; } HudObjMsg_274EC0;
typedef struct HudObjGObj_274EC0 { char pad[0xC]; int marker; } HudObjGObj_274EC0;
union HudObjArg_274EC0 { int i; char* p; };
extern "C" {
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(HudObjMsg_274EC0* m, void* type);
#endif /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) ((void)cMessage_ctor_cMessageNameR((char * *)(a0), (char *)(a1))) /* merge_units */




#if 0 /* merge_units */
extern void* cMessage_dtor(void* m, short f);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((a0), (a1))) /* merge_units */




#if 0 /* merge_units */
extern void cNetObj_SendMessage_int_cMessageR_int_int(int, HudObjMsg_274EC0*, int, int);
#endif /* merge_units */
#define cNetObj_SendMessage_int_cMessageR_int_int(a0, a1, a2, a3) ((void)cNetObj_SendMessage_int_cMessageR_int_int((a0), (char * *)(a1), (a2), (a3))) /* merge_units */




#if 0 /* merge_units */
extern HudObjGObj_274EC0* cGOBJ_SOBJ_convert(int);
#endif /* merge_units */
#define cGOBJ_SOBJ_convert(a0) ((HudObjGObj_274EC0 *)cGOBJ_SOBJ_convert((a0))) /* merge_units */




}
/* the script args are read through unions; with propagation off they stay in stack slots and are reloaded once into saved registers */
extern "C" int Game_AddHudObjective2(int* args)
{
    HudObjArg_274EC0 ua; ua.i = args[1];
    HudObjGObj_274EC0* obj;
    char* text;
    HudObjMsg_274EC0* p;
    int marker;
    char* const b = 0;
    char* a;
    a = ua.p;
    obj = cGOBJ_SOBJ_convert(args[0]);
    text = nGlobalization_GetString_charP(a);
    if (!text || !*text) {
        printf(D_004A8F80);
    } else {
        if (g_IsMultiplayer) {
            HudObjMsg_274EC0 m;
            marker = obj->marker;
            p = &m;
            cMessage_ctor_cMessageNameR(p, D_0051F098);
            m.vt = D_004DE280;
            m.w24 = marker;
            m.b28 = 1;
            p->key0 = a ? nGlobalization_GetStringIndex(a) : -1;
            p->key1 = b ? nGlobalization_GetStringIndex(b) : -1;
            m.kind = 4;
            cNetObj_SendMessage_int_cMessageR_int_int(0, &m, -1, -1);
            m.vt = D_004DE280;
            cMessage_dtor(&m, 0);
        }
        cHudTargetManager_AddObjective_cObjectIdR_charP_charP(g_Hud + 0x90, &obj->marker, text, b);
    }
    return 0;
}
#undef nGlobalization_GetString_charP /* merge_units */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef cMessage_dtor /* merge_units */
#undef cNetObj_SendMessage_int_cMessageR_int_int /* merge_units */
#undef cGOBJ_SOBJ_convert /* merge_units */
static inline void merge_flush_func_00274EC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00274EC0 */

/* merge_units: begin func_00275030 */
#pragma push /* merge_units */
#pragma mpwc_relax on
int cMessage_ctor_cMessageNameR(char **, char *);                       
int cHudTargetManager_Remove(char*, int*, unsigned char);
int cNetObj_SendMessage_int_cMessageR_int_int(int, char **, int, int);                    
void* cMessage_dtor(void*, short);


#if 0 /* merge_units */
extern char D_0052ACF8;
#endif /* merge_units */
extern char D_0052ACF8 []; /* merge_units */
#define D_0052ACF8 (*(char*)&D_0052ACF8) /* merge_units */




void nHudTargets_RemoveHudObjective(char * arg0, int arg1) {
    struct { char * f30[8]; signed char f50[4]; int f54[3]; } sl;
    int temp_s0;

    if ((arg1 == 0) && (g_IsMultiplayer != 0)) {
        temp_s0 = F_(arg0, 0xC, int);
        cMessage_ctor_cMessageNameR(sl.f30, &D_0052ACF8);
        sl.f30[0] = (char*)D_004DE650;
        sl.f50[0] = 4;
        sl.f54[0] = temp_s0;
        cNetObj_SendMessage_int_cMessageR_int_int(0, sl.f30, -1, -1);
        sl.f30[0] = (char*)D_004DE650;
        cMessage_dtor(sl.f30, 0);
    }
    cHudTargetManager_Remove(g_Hud + 0x90, (int*)(arg0 + 0xC), 1);
}
#undef D_0052ACF8 /* merge_units */
static inline void merge_flush_func_00275030(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00275030 */

/* merge_units: begin func_002750E0 */
#pragma push /* merge_units */
#define nGlobalization_GetString_charP(a0) ((char *)nGlobalization_GetString_charP((signed char *)(a0))) /* merge_units */
#pragma cplusplus on
typedef struct HudObjMsg_2750E0 { void* vt; char pad04[0x1C]; signed char kind; char pad21[3]; int w24; signed char b28; char pad29[3]; int key0; int key1; char pad34[4]; } HudObjMsg_2750E0;
typedef struct HudObjGObj_2750E0 { char pad[0xC]; int marker; } HudObjGObj_2750E0;
extern "C" {

#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(HudObjMsg_2750E0* m, void* type);
#endif /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) ((void)cMessage_ctor_cMessageNameR((char * *)(a0), (char *)(a1))) /* merge_units */




#if 0 /* merge_units */
extern void* cMessage_dtor(void* m, short f);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((a0), (a1))) /* merge_units */




#if 0 /* merge_units */
extern void cNetObj_SendMessage_int_cMessageR_int_int(int, HudObjMsg_2750E0*, int, int);
#endif /* merge_units */
#define cNetObj_SendMessage_int_cMessageR_int_int(a0, a1, a2, a3) ((void)cNetObj_SendMessage_int_cMessageR_int_int((a0), (char * *)(a1), (a2), (a3))) /* merge_units */



}

extern "C" void nHudTargets_AddHudObjective(HudObjGObj_2750E0* obj, char* a, char* b, int quiet)
{
    char* text = nGlobalization_GetString_charP(a);
    if (!text || !*text) {
        printf(D_004A8F80);
        return;
    }
    if (!quiet && g_IsMultiplayer) {
        int marker = obj->marker;
        HudObjMsg_2750E0 m;
        HudObjMsg_2750E0* p = &m;
        cMessage_ctor_cMessageNameR(p, D_0051F098);
        p->vt = D_004DE280;
        p->w24 = marker;
        p->b28 = 1;
        p->key0 = a ? nGlobalization_GetStringIndex(a) : -1;
        p->key1 = b ? nGlobalization_GetStringIndex(b) : -1;
        m.kind = 4;
        cNetObj_SendMessage_int_cMessageR_int_int(0, &m, -1, -1);
        m.vt = D_004DE280;
        cMessage_dtor(&m, 0);
    }
    cHudTargetManager_AddObjective_cObjectIdR_charP_charP(g_Hud + 0x90, &obj->marker, text, b);
}
#undef nGlobalization_GetString_charP /* merge_units */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef cMessage_dtor /* merge_units */
#undef cNetObj_SendMessage_int_cMessageR_int_int /* merge_units */
static inline void merge_flush_func_002750E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002750E0 */

/* merge_units: begin func_00275250 */
#pragma push /* merge_units */
#pragma global_optimizer off

typedef union ScriptArg { int i; float f; void* p; } ScriptArg;
extern float D_004FFDF0; extern float D_004FFDF4; extern float D_004FFDF8; extern float D_004FFDFC;

static inline void Global_SetRadarThreatCol(int r, int g, int b, float a)
{
    D_004FFDF0 = r / 255.0f;
    D_004FFDF4 = g / 255.0f;
    D_004FFDF8 = b / 255.0f;
    D_004FFDFC = a;
}

/* Script native: sets the radar object colour from 0-255 RGB args and a float alpha; returns 0. */
int Script_SetRadarThreatCol(ScriptArg* args)
{
    int a[1];
    int b[1];
    int g[1];
    int r[1];
    a[0] = args[3].i;
    b[0] = args[2].i;
    g[0] = args[1].i;
    r[0] = args[0].i;
    Global_SetRadarThreatCol(*(int*)r, *(int*)g, *(int*)b, *(float*)a);
    return 0;
}
static inline void merge_flush_func_00275250(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00275250 */

/* merge_units: begin func_002752D0 */
#pragma push /* merge_units */
#pragma global_optimizer off

extern float D_004FFDE0; extern float D_004FFDE4; extern float D_004FFDE8; extern float D_004FFDEC;

static inline void Global_SetRadarNoLosEnemyCol(int r, int g, int b, float a)
{
    D_004FFDE0 = r / 255.0f;
    D_004FFDE4 = g / 255.0f;
    D_004FFDE8 = b / 255.0f;
    D_004FFDEC = a;
}

/* Script native: sets the radar object colour from 0-255 RGB args and a float alpha; returns 0. */
int Script_SetRadarNoLosEnemyCol(ScriptArg* args)
{
    int a[1];
    int b[1];
    int g[1];
    int r[1];
    a[0] = args[3].i;
    b[0] = args[2].i;
    g[0] = args[1].i;
    r[0] = args[0].i;
    Global_SetRadarNoLosEnemyCol(*(int*)r, *(int*)g, *(int*)b, *(float*)a);
    return 0;
}
static inline void merge_flush_func_002752D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002752D0 */

/* merge_units: begin func_00275350 */
#pragma push /* merge_units */
#pragma global_optimizer off

extern float D_004FFDD0; extern float D_004FFDD4; extern float D_004FFDD8; extern float D_004FFDDC;

static inline void Global_SetRadarEnemyCol(int r, int g, int b, float a)
{
    D_004FFDD0 = r / 255.0f;
    D_004FFDD4 = g / 255.0f;
    D_004FFDD8 = b / 255.0f;
    D_004FFDDC = a;
}

/* Script native: sets the radar object colour from 0-255 RGB args and a float alpha; returns 0. */
int Script_SetRadarEnemyCol(ScriptArg* args)
{
    int a[1];
    int b[1];
    int g[1];
    int r[1];
    a[0] = args[3].i;
    b[0] = args[2].i;
    g[0] = args[1].i;
    r[0] = args[0].i;
    Global_SetRadarEnemyCol(*(int*)r, *(int*)g, *(int*)b, *(float*)a);
    return 0;
}
static inline void merge_flush_func_00275350(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00275350 */

/* merge_units: begin func_002753D0 */
#pragma push /* merge_units */
#pragma global_optimizer off

extern float D_004FFDB0; extern float D_004FFDB4; extern float D_004FFDB8; extern float D_004FFDBC;

static inline void Global_SetRadarFriendCol(int r, int g, int b, float a)
{
    D_004FFDB0 = r / 255.0f;
    D_004FFDB4 = g / 255.0f;
    D_004FFDB8 = b / 255.0f;
    D_004FFDBC = a;
}

/* Script native: sets the radar object colour from 0-255 RGB args and a float alpha; returns 0. */
int Script_SetRadarFriendCol(ScriptArg* args)
{
    int a[1];
    int b[1];
    int g[1];
    int r[1];
    a[0] = args[3].i;
    b[0] = args[2].i;
    g[0] = args[1].i;
    r[0] = args[0].i;
    Global_SetRadarFriendCol(*(int*)r, *(int*)g, *(int*)b, *(float*)a);
    return 0;
}
static inline void merge_flush_func_002753D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002753D0 */

/* merge_units: begin func_00275450 */
#pragma push /* merge_units */
#pragma global_optimizer off

extern float g_HudPlayerMarkerColour; extern float D_004FFDC4; extern float D_004FFDC8; extern float D_004FFDCC;

static inline void Global_SetRadarTeamCol(int r, int g, int b, float a)
{
    g_HudPlayerMarkerColour = r / 255.0f;
    D_004FFDC4 = g / 255.0f;
    D_004FFDC8 = b / 255.0f;
    D_004FFDCC = a;
}

/* Script native: sets the radar object colour from 0-255 RGB args and a float alpha; returns 0. */
int Script_SetRadarTeamCol(ScriptArg* args)
{
    int a[1];
    int b[1];
    int g[1];
    int r[1];
    a[0] = args[3].i;
    b[0] = args[2].i;
    g[0] = args[1].i;
    r[0] = args[0].i;
    Global_SetRadarTeamCol(*(int*)r, *(int*)g, *(int*)b, *(float*)a);
    return 0;
}
static inline void merge_flush_func_00275450(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00275450 */
