/*
 * SFOGame/Source/pickup_menu: 19 files, 00250EE0-002535E0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00250EE0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
struct Ent_250EE0 { unsigned char a; float b; };
struct Vec_250EE0 { int cap; int count; Ent_250EE0* data; };
extern "C" Ent_250EE0* std_vector_imp_cTargetZRotationStackSlot_erase(Vec_250EE0* v, Ent_250EE0* first, Ent_250EE0* last)
{
    Ent_250EE0* end;
    Ent_250EE0* s;
    Ent_250EE0* d;
    if (first == last)
        return first;
    end = v->data + v->count;
    if (end - last) {
        d = first;
        for (s = last; s < end; s++, d++)
            *d = *s;
    }
    v->count -= last - first;
    return first;
}
static inline void merge_flush_func_00250EE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00250EE0 */

/* merge_units: begin func_00251040 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "pickup_menu_types.h"

extern char lTextColor[]; /* text colour (Vec4f; set by sinit and backpack Global_SetPickupTextColor) */
#if 0 /* merge_units */
extern float cTextArea_SetColor(PickupMenu* text, char* color);
#endif /* merge_units */
float cTextArea_SetColor(void*, void*); /* merge_units */



/* Applies the pickup-menu text colour to a model's text object (model +0x74),
 * setting the two flags at +0x10/+0x11 first. */
float cPickupMenu_PickupEntry_SetupTextArea(PickupMenu* text) { extern float cTextArea_SetColor(PickupMenu* text, char* color); /* merge_units */
    text->unk10 = 1;
    text->unk11 = 1;
    return cTextArea_SetColor(text, lTextColor);
}
static inline void merge_flush_func_00251040(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00251040 */

/* merge_units: begin func_00251060 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
/* Interface model instance (0x80 bytes, made by cInterfaceModel_CreateInstance); +0x74 is its text object. */
struct PickupMenuModel { char pad[0x74]; int text; };
/* The pickup menu: one or two interface models (the second is only made when
 * t == 0), each paired with a 0x68-byte game object (cHudWeapon_ctor). */
struct PickupMenuObj {
    signed char kind;        /* 0x00 */
    char pad1[3];
    int id;                  /* 0x04 */
    int x8;                  /* 0x08 cleared */
    void* obj1;              /* 0x0C game object for model1 */
    void* obj2;              /* 0x10 game object for model2 */
    PickupMenuModel* model1; /* 0x14 */
    PickupMenuModel* model2; /* 0x18 */
};
extern "C" {
extern int D_004F7E90; /* interface model template of the first panel */
extern int D_004F7E98; /* interface model template of the second panel */
extern int D_0048AEF8;
extern char D_004A7998[]; /* "pickup_menu.cc" */
void* cMemMan_Allocate(int pool, int size, char* file, int line);
#if 0 /* merge_units */
PickupMenuModel* cInterfaceModel_CreateInstance(int tmpl);
#endif /* merge_units */
int cInterfaceModel_CreateInstance(void* p); /* merge_units */
namespace mu_func_00251060 { extern "C" PickupMenuModel* cInterfaceModel_CreateInstance(int tmpl); } /* merge_units */
#define cInterfaceModel_CreateInstance mu_func_00251060::cInterfaceModel_CreateInstance /* merge_units */

void cAnimator_SetFrame(void* w, float v);
void cAnimator_AnimateTo(void* label, float v);
#if 0 /* merge_units */
void cPickupMenu_PickupEntry_SetupTextArea(int x);
#endif /* merge_units */
namespace mu_func_00251060 { extern "C" void cPickupMenu_PickupEntry_SetupTextArea(int x); } /* merge_units */
#define cPickupMenu_PickupEntry_SetupTextArea mu_func_00251060::cPickupMenu_PickupEntry_SetupTextArea /* merge_units */






void* cHudWeapon_ctor(void* obj);
void cInterfaceModel_Activate(int node, int visible, int recurse); /* show/hide a model tree */
}
/* Sets up the pickup menu: instantiates the panel model(s) and their game objects. */
extern "C" void cPickupMenu_PickupEntry_Activate(PickupMenuObj* s, signed char kind, int id, int t)
{
    void* p;
    s->kind = kind;
    s->id = id;
    s->x8 = 0;
    s->model1 = cInterfaceModel_CreateInstance(D_004F7E90);
    cAnimator_SetFrame(s->model1, t);
    cAnimator_AnimateTo(s->model1, t + D_0048AEF8);
    cPickupMenu_PickupEntry_SetupTextArea(s->model1->text);
    {
        AllocGuard g;
        p = cMemMan_Allocate(0, 0x68, D_004A7998, 0x352);
    }
    if (p)
        p = cHudWeapon_ctor(p);
    s->obj1 = p;
    if (t) {
        cInterfaceModel_Activate(D_004F7E98, 0, 1);
        return;
    }
    cInterfaceModel_Activate(D_004F7E98, 1, 1);
    s->model2 = cInterfaceModel_CreateInstance(D_004F7E98);
    cAnimator_SetFrame(s->model2, t);
    cAnimator_AnimateTo(s->model2, t + D_0048AEF8);
    cPickupMenu_PickupEntry_SetupTextArea(s->model2->text);
    {
        AllocGuard g;
        p = cMemMan_Allocate(0, 0x68, D_004A7998, 0x35D);
    }
    if (p)
        p = cHudWeapon_ctor(p);
    s->obj2 = p;
}
#undef cInterfaceModel_CreateInstance /* merge_units */
#undef cPickupMenu_PickupEntry_SetupTextArea /* merge_units */
static inline void merge_flush_func_00251060(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00251060 */

/* merge_units: begin func_00251290 */
#pragma push /* merge_units */
typedef struct Obj_251290 { char pad[0xC]; int fx0; int fx1; void* s0; void* s1; } Obj_251290;
extern void cSystem_ActualScheduleDelete(int fx, float t);
#if 0 /* merge_units */
extern void cInterfaceElement_Destroy(void* s);
#endif /* merge_units */
int cInterfaceElement_Destroy(int); /* merge_units */


#if 0 /* merge_units */
extern void operator_delete(void* p);
#endif /* merge_units */
int operator_delete(void* allocation); /* merge_units */


Obj_251290* cPickupMenu_PickupEntry_dtor(Obj_251290* o, short flag)
{ extern void cInterfaceElement_Destroy(void* s); extern void operator_delete(void* p); /* merge_units */
    if (o) {
        if (o->fx0)
            cSystem_ActualScheduleDelete(o->fx0, 0.1f);
        if (o->fx1)
            cSystem_ActualScheduleDelete(o->fx1, 0.1f);
        if (o->s0)
            cInterfaceElement_Destroy(o->s0);
        if (o->s1)
            cInterfaceElement_Destroy(o->s1);
        if (flag > 0)
            operator_delete(o);
    }
    return o;
}
static inline void merge_flush_func_00251290(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00251290 */

/* merge_units: begin func_00251350 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose01_types.h"

Unk251350* cPickupMenu_PickupEntry_ctor(Unk251350* self) {
    self->unk0C = 0;
    self->unk10 = 0;
    self->unk14 = 0;
    self->unk18 = 0;
    return self;
}
static inline void merge_flush_func_00251350(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00251350 */

/* merge_units: begin func_00251370 */
#pragma push /* merge_units */
#pragma cplusplus on
struct H_251370 { int v; };
struct Act_251370 {
    int id;
    char pad04[0xC];
    __int128 mask;
    int w20;
    H_251370 h24;
    char pad28[8];
    int w30, w34, w38;
    char pad3C[0x0C];
    char memberA[0x9C];
    char memberB[0x9C];
    int w180;
    short h184;
    unsigned char b186;
};
struct Msg_251370 {
    void* vtbl;
    char pad004[0x1C];
    unsigned char flag;
    char pad021[0x57];
    char partA[0x9C];
    char partB[0xAC];
};
struct Ent_251370 { int a0; int pad4; int v; char pad0C[0x10]; };
struct Self_251370 { Ent_251370 e[5]; char pad8C[4]; int count; int cur; };
extern "C" {
extern char gGameSystem[];
extern char D_004DAE30[];
extern char D_004A79A8[];
void cFileMan_ctor_void(void* m);
void* cFileMan_dtor(void* part, short flags);
void* cMessage_dtor(void* msg, short flags);
void QueueMessage_cMessageR_cSystemP_int(void* msg, void* target, int flags);
void cSndFx_SetSndFx(void* action, int kind, char* name, int a, int b);
int cBackpack_GetNextWeapon(int a, int b, int c);
#if 0 /* merge_units */
void EffectMsg_WrapRequest(Msg_251370* msg, void* action);
#endif /* merge_units */
void EffectMsg_WrapRequest(void*, void*); /* merge_units */
namespace mu_func_00251370 { extern "C" void EffectMsg_WrapRequest(Msg_251370* msg, void* action); } /* merge_units */
#define EffectMsg_WrapRequest mu_func_00251370::EffectMsg_WrapRequest /* merge_units */


}
#pragma push
#pragma opt_propagation off
extern "C" void cPickupMenu_PrevWeapon(Self_251370* s)
{
    Act_251370* p;
    int v;
    char* pb;
    char* pa;
    v = cBackpack_GetNextWeapon(s->e[0].a0, s->e[s->cur].v, 1);
    if (v != s->e[s->cur].v) {
        Act_251370 act;
        Msg_251370 m;
        p = &act;
        act.h24.v = -2;
        act.w20 = 0;
        pa = act.memberA;
        cFileMan_ctor_void(pa);
        pb = act.memberB;
        cFileMan_ctor_void(pb);
        p->id = -1;
        p->mask = -1;
        p->w20 = 0;
        { H_251370 h; H_251370* hp = &h; h.v = -1; p->h24 = *hp; }
        p->w30 = 0;
        p->w34 = 0;
        p->w38 = 0;
        p->h184 = -1;
        p->w180 = 0;
        p->b186 = 0;
        cSndFx_SetSndFx(p, 3, D_004A79A8, 0, 0);
        EffectMsg_WrapRequest(&m, &act);
        m.flag = 1;
        QueueMessage_cMessageR_cSystemP_int(&m, gGameSystem, 1);
        m.vtbl = D_004DAE30;
        cFileMan_dtor(m.partB, -1);
        cFileMan_dtor(m.partA, -1);
        cMessage_dtor(&m, 0);
        s->e[s->cur].v = v;
        cFileMan_dtor(pb, -1);
        cFileMan_dtor(pa, -1);
    }
}
#pragma pop
#undef EffectMsg_WrapRequest /* merge_units */
static inline void merge_flush_func_00251370(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00251370 */

/* merge_units: begin func_00251500 */
#pragma push /* merge_units */
#pragma cplusplus on
struct H_251500 { int v; };
struct Act_251500 {
    int id;
    char pad04[0xC];
    __int128 mask;
    int w20;
    H_251500 h24;
    char pad28[8];
    int w30, w34, w38;
    char pad3C[0x0C];
    char memberA[0x9C];
    char memberB[0x9C];
    int w180;
    short h184;
    unsigned char b186;
};
struct Msg_251500 {
    void* vtbl;
    char pad004[0x1C];
    unsigned char flag;
    char pad021[0x57];
    char partA[0x9C];
    char partB[0xAC];
};
struct Ent_251500 { int a0; int pad4; int v; char pad0C[0x10]; };
struct Self_251500 { Ent_251500 e[5]; char pad8C[4]; int count; int cur; };
extern "C" {
#if 0 /* merge_units */
void EffectMsg_WrapRequest(Msg_251500* msg, void* action);
#endif /* merge_units */
namespace mu_func_00251500 { extern "C" void EffectMsg_WrapRequest(Msg_251500* msg, void* action); } /* merge_units */
#define EffectMsg_WrapRequest mu_func_00251500::EffectMsg_WrapRequest /* merge_units */






}
#pragma push
#pragma opt_propagation off
extern "C" void PickupMenu_OnRight(Self_251500* s)
{
    int v = cBackpack_GetNextWeapon(s->e[0].a0, s->e[s->cur].v, 0);
    if (v != s->e[s->cur].v) {
        Act_251500 act;
        Msg_251500 m;
        Act_251500* p;
        char* pb;
        char* pa;
        p = &act;
        act.h24.v = -2;
        act.w20 = 0;
        pa = act.memberA;
        cFileMan_ctor_void(pa);
        pb = act.memberB;
        cFileMan_ctor_void(pb);
        p->id = -1;
        p->mask = -1;
        p->w20 = 0;
        { H_251500 h; H_251500* hp = &h; h.v = -1; p->h24 = *hp; }
        p->w30 = 0;
        p->w34 = 0;
        p->w38 = 0;
        p->h184 = -1;
        p->w180 = 0;
        p->b186 = 0;
        cSndFx_SetSndFx(p, 3, D_004A79A8, 0, 0);
        EffectMsg_WrapRequest(&m, &act);
        m.flag = 1;
        QueueMessage_cMessageR_cSystemP_int(&m, gGameSystem, 1);
        m.vtbl = D_004DAE30;
        cFileMan_dtor(m.partB, -1);
        cFileMan_dtor(m.partA, -1);
        cMessage_dtor(&m, 0);
        s->e[s->cur].v = v;
        cFileMan_dtor(pb, -1);
        cFileMan_dtor(pa, -1);
    }
}
#pragma pop
#undef EffectMsg_WrapRequest /* merge_units */
static inline void merge_flush_func_00251500(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00251500 */

/* merge_units: begin func_00251690 */
#pragma push /* merge_units */
#pragma cplusplus on
struct H_251690 { int v; };
struct Act_251690 {
    int id;
    char pad04[0xC];
    __int128 mask;
    int w20;
    H_251690 h24;
    char pad28[8];
    int w30, w34, w38;
    char pad3C[0x0C];
    char memberA[0x9C];
    char memberB[0x9C];
    int w180;
    short h184;
    unsigned char b186;
};
struct Msg_251690 {
    void* vtbl;
    char pad004[0x1C];
    unsigned char flag;
    char pad021[0x57];
    char partA[0x9C];
    char partB[0xAC];
};
struct Self_251690 { char pad0[0x90]; int count; int cur; };
extern "C" {
#if 0 /* merge_units */
void EffectMsg_WrapRequest(Msg_251690* msg, void* action);
#endif /* merge_units */
namespace mu_func_00251690 { extern "C" void EffectMsg_WrapRequest(Msg_251690* msg, void* action); } /* merge_units */
#define EffectMsg_WrapRequest mu_func_00251690::EffectMsg_WrapRequest /* merge_units */






}
#pragma push
#pragma opt_propagation off
extern "C" void cPickupMenu_Prev(Self_251690* s)
{
    if (s->cur > 0) {
        Act_251690 act;
        Msg_251690 m;
        Act_251690* p;
        char* pb;
        char* pa;
        p = &act;
        act.h24.v = -2;
        act.w20 = 0;
        pa = act.memberA;
        cFileMan_ctor_void(pa);
        pb = act.memberB;
        cFileMan_ctor_void(pb);
        p->id = -1;
        p->mask = -1;
        p->w20 = 0;
        { H_251690 h; H_251690* hp = &h; h.v = -1; p->h24 = *hp; }
        p->w30 = 0;
        p->w34 = 0;
        p->w38 = 0;
        p->h184 = -1;
        p->w180 = 0;
        p->b186 = 0;
        cSndFx_SetSndFx(p, 3, D_004A79A8, 0, 0);
        EffectMsg_WrapRequest(&m, &act);
        m.flag = 1;
        QueueMessage_cMessageR_cSystemP_int(&m, gGameSystem, 1);
        m.vtbl = D_004DAE30;
        cFileMan_dtor(m.partB, -1);
        cFileMan_dtor(m.partA, -1);
        cMessage_dtor(&m, 0);
        s->cur--;
        cFileMan_dtor(pb, -1);
        cFileMan_dtor(pa, -1);
    }
}
#pragma pop
#undef EffectMsg_WrapRequest /* merge_units */
static inline void merge_flush_func_00251690(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00251690 */

/* merge_units: begin func_002517D0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct H_2517D0 { int v; };
struct Act_2517D0 {
    int id;
    char pad04[0xC];
    __int128 mask;
    int w20;
    H_2517D0 h24;
    char pad28[8];
    int w30, w34, w38;
    char pad3C[0x0C];
    char memberA[0x9C];
    char memberB[0x9C];
    int w180;
    short h184;
    unsigned char b186;
};
struct Msg_2517D0 {
    void* vtbl;
    char pad004[0x1C];
    unsigned char flag;
    char pad021[0x57];
    char partA[0x9C];
    char partB[0xAC];
};
struct Self_2517D0 { char pad0[0x90]; int count; int cur; };
extern "C" {
#if 0 /* merge_units */
void EffectMsg_WrapRequest(Msg_2517D0* msg, void* action);
#endif /* merge_units */
namespace mu_func_002517D0 { extern "C" void EffectMsg_WrapRequest(Msg_2517D0* msg, void* action); } /* merge_units */
#define EffectMsg_WrapRequest mu_func_002517D0::EffectMsg_WrapRequest /* merge_units */




}
#pragma push
#pragma opt_propagation off
extern "C" void cPickupMenu_Next(Self_2517D0* s)
{
    if (s->cur + 1 < s->count) {
        Act_2517D0 act;
        Msg_2517D0 m;
        Act_2517D0* p;
        char* pb;
        char* pa;
        p = &act;
        act.h24.v = -2;
        act.w20 = 0;
        pa = act.memberA;
        cFileMan_ctor_void(pa);
        pb = act.memberB;
        cFileMan_ctor_void(pb);
        p->id = -1;
        p->mask = -1;
        p->w20 = 0;
        { H_2517D0 h; H_2517D0* hp = &h; h.v = -1; p->h24 = *hp; }
        p->w30 = 0;
        p->w34 = 0;
        p->w38 = 0;
        p->h184 = -1;
        p->w180 = 0;
        p->b186 = 0;
        cSndFx_SetSndFx(p, 3, D_004A79A8, 0, 0);
        EffectMsg_WrapRequest(&m, &act);
        m.flag = 1;
        QueueMessage_cMessageR_cSystemP_int(&m, gGameSystem, 1);
        m.vtbl = D_004DAE30;
        cFileMan_dtor(m.partB, -1);
        cFileMan_dtor(m.partA, -1);
        cMessage_dtor(&m, 0);
        s->cur++;
        cFileMan_dtor(pb, -1);
        cFileMan_dtor(pa, -1);
    }
}
#pragma pop
#undef EffectMsg_WrapRequest /* merge_units */
static inline void merge_flush_func_002517D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002517D0 */

/* merge_units: begin func_00251920 */
#pragma push /* merge_units */
#pragma cplusplus on

struct cVector_251920 { float x, y, z, w; cVector_251920() {} cVector_251920(const cVector_251920& o) { x = o.x; y = o.y; z = o.z; w = o.w; } } __attribute__((aligned(16)));
struct H_251920 { int v; };
struct Act_251920 {
    int id;
    char pad04[0xC];
    __int128 mask;
    int w20;
    H_251920 h24;
    char pad28[8];
    int w30, w34, w38;
    char pad3C[0x0C];
    char memberA[0x9C];
    char memberB[0x9C];
    int w180;
    short h184;
    unsigned char b186;
};
struct EMsg_251920 {
    void* vtbl;
    char pad004[0x1C];
    unsigned char flag;
    char pad021[0x57];
    char partA[0x9C];
    char partB[0xAC];
};
struct Msg_251920 {
    void* vtbl;
    char pad04[0x18];
    int w1C;
    unsigned char flag;
    unsigned char b21;
    char pad22[2];
    int w24;
    int w28;
    int w2C;
};
struct Human_251920;
struct Slot_251920 { int unk0; int unk4; int weapon; int unkC; };
struct Weapon_251920 {
    Slot_251920 slots[8];
    char pad80[4];
    signed char cur;
    char pad85[0xA4 - 0x85];
    int wA4;
};
struct Obj58_251920 {
    virtual void u0();
    virtual void u1();
    virtual void u2();
    virtual void u3();
    virtual void u4();
    virtual void u5();
    virtual void u6();
    virtual void u7();
    virtual void u8();
    virtual void u9();
    virtual void u10();
    virtual void u11();
    virtual void u12();
    virtual void u13();
    virtual void u14();
    virtual void u15();
    virtual void u16();
    virtual void u17();
    virtual void u18();
    virtual void u19();
    virtual void u20();
    virtual void u21();
    virtual void u22();
    virtual void u23();
    virtual void u24();
    virtual void u25();
    virtual void u26();
    virtual void u27();
    virtual void u28();
    virtual void u29();
    virtual void u30();
    virtual void u31();
    virtual void u32();
    virtual void u33();
    virtual void u34();
    virtual void u35();
    virtual void u36();
    virtual void u37();
    virtual void u38();
    virtual void u39();
    virtual void u40();
    virtual void u41();
    virtual void u42();
    virtual void u43();
    virtual void u44();
    virtual void u45();
    virtual void u46();
    virtual void u47();
    virtual void u48();
    virtual void u49();
    virtual void u50();
    virtual void u51();
    virtual void u52();
    virtual void u53();
    virtual void u54();
    virtual void u55();
    virtual void u56();
    virtual void u57();
    virtual void u58();
    virtual void u59();
    virtual void u60();
    virtual void u61();
    virtual void u62();
    virtual void u63();
    virtual void u64();
    virtual void u65();
    virtual void u66();
    virtual void u67();
    virtual void u68();
    virtual void u69();
    virtual void u70();
    virtual void u71();
    virtual void u72();
    virtual void u73();
    virtual void u74();
    virtual void u75();
    virtual void u76();
    virtual void u77();
    virtual void u78();
    virtual void u79();
    virtual void u80();
    virtual void u81();
    virtual void u82();
    virtual void u83();
    virtual void u84();
    virtual void u85();
    virtual void u86();
    virtual void u87();
    virtual void u88();
    virtual void u89();
    virtual void u90();
    virtual void u91();
    virtual void u92();
    virtual void u93();
    virtual void u94();
    virtual void u95();
    virtual void u96();
    virtual void u97();
    virtual void u98();
    virtual void u99();
    virtual void u100();
    virtual void u101();
    virtual void u102();
    virtual void u103();
    virtual void u104();
    virtual void u105();
    virtual void u106();
    virtual void u107();
    virtual void u108();
    virtual void u109();
    virtual void u110();
    virtual void u111();
    virtual void u112();
    virtual void u113();
    virtual void u114();
    virtual void u115();
    virtual void Notify(int a, int b);
};
struct Target_251920 {
    char pad0[0xC];
    int serial;
    char pad10[0x58 - 0x10];
    Obj58_251920* obj58;
    char pad5C[0x3528 - 0x5C];
    void* items;
};
struct Human_251920 {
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
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual cVector_251920 GetPosition(int bone = -1);
    char pad04[0x339C - 0x4];
    int armor;
    int initialArmor;
    char pad33A4[0x3524 - 0x33A4];
    Weapon_251920* inv;
    void* items;
};
struct Owner_251920 {
    char pad0[0x60];
    unsigned char net;
    char pad61[0x300 - 0x61];
    Target_251920* target;
    int serial;
};
struct WeaponDef_251920 {
    char pad0[0x30];
    unsigned char kind;
    char pad31[0x80 - 0x31];
    char name[0xF0 - 0x80];
    unsigned char type;
};
struct Item_251920 {
    unsigned char kind;
    char pad1[3];
    int id;
    int ammo;
    void* icon;
    void* icon2;
    void* label;
    void* label2;
};
struct Self_251920 {
    Owner_251920* owner;
    Item_251920 items[5];
    int count;
    int sel;
    int x;
};

extern "C" {
extern int g_WeaponDatabase;
extern void* g_Hud;
extern unsigned char cDME_m_bIsMultiplayer;
extern char nMSGLIB_cCharActionMsg_mName[];
extern char D_004A79B8[];
extern char D_004F17B0[];
extern char D_004F1AF0[];
extern char D_004F7EA0[];
extern char D_004DC480[];
extern char cNetMsg_vtable[];
extern char D_004A79D0[];
extern char D_004A79C8[];
extern char nMSGLIB_cCharActionMsg_ObjectId_vtable[];
extern char nMSGLIB_cCharActionMsg_vtable[];
extern char D_004FF2B8[];
extern char D_004DCC50[];
extern char nMSGGAME_cAIGOBJMsg_vtable[];
extern char D_004F7EE0[];
extern char D_004DC460[];
extern int cDME_m_nConnectionIndex;
extern int cDME_m_nClientIndex;
extern char cNetBackpackMsg_m_Name[];
extern char cNetBackpackMsg_vtable[];
void cMessage_ctor_cMessageNameR(void* msg, void* name);
#if 0 /* merge_units */
void EffectMsg_WrapRequest(EMsg_251920* msg, void* action);
#endif /* merge_units */
namespace mu_func_00251920 { extern "C" void EffectMsg_WrapRequest(EMsg_251920* msg, void* action); } /* merge_units */
#define EffectMsg_WrapRequest mu_func_00251920::EffectMsg_WrapRequest /* merge_units */



void cPlaySoundMsg_ctor_cSndFxR_cGOBJP(EMsg_251920* msg, void* snd, cVector_251920* pos);
int cWeapon_GetWeaponSlot(int id);
bool cBackpack_TakeWeapon(Owner_251920* o, int id, int which);
bool cBackpack_SlotIsReplaceable(Owner_251920* o, int id);
int cGameSystem_GetAgentData(void* list, int idx);
int cAgentData_HasSpecialBonus(int agent, int what);
#if 0 /* merge_units */
void cBackpack_GetAmmoCounts(Owner_251920* o, int id, int* a, int* b, int* c);
#endif /* merge_units */
void cBackpack_GetAmmoCounts(void*, int, int*, int*, int*); /* merge_units */
namespace mu_func_00251920 { extern "C" void cBackpack_GetAmmoCounts(Owner_251920* o, int id, int* a, int* b, int* c); } /* merge_units */
#define cBackpack_GetAmmoCounts mu_func_00251920::cBackpack_GetAmmoCounts /* merge_units */


int cWeapon_PickupAmmo_eWpnSlot_int_bool(Weapon_251920* w, int slot, int ammo, int b);
void cBackpack_TakeAmmo(Owner_251920* o, int id, int ammo);
#if 0 /* merge_units */
int cWeapon_GetAmmo(Weapon_251920* w, int slot);
#endif /* merge_units */
int cWeapon_GetAmmo(void*, int); /* merge_units */
namespace mu_func_00251920 { extern "C" int cWeapon_GetAmmo(Weapon_251920* w, int slot); } /* merge_units */
#define cWeapon_GetAmmo mu_func_00251920::cWeapon_GetAmmo /* merge_units */


#if 0 /* merge_units */
int cWeapon_GetClipAmmo(Weapon_251920* w, int slot);
#endif /* merge_units */
int cWeapon_GetClipAmmo(void*, int); /* merge_units */
namespace mu_func_00251920 { extern "C" int cWeapon_GetClipAmmo(Weapon_251920* w, int slot); } /* merge_units */
#define cWeapon_GetClipAmmo mu_func_00251920::cWeapon_GetClipAmmo /* merge_units */


void cWeapon_RemoveWeapon(Weapon_251920* w, int slot, int a, int b, int c);
#if 0 /* merge_units */
WeaponDef_251920* cWeaponDB_GetEntry(int db, int id);
#endif /* merge_units */
void* cWeaponDB_GetEntry(int, int); /* merge_units */
namespace mu_func_00251920 { extern "C" WeaponDef_251920* cWeaponDB_GetEntry(int db, int id); } /* merge_units */
#define cWeaponDB_GetEntry mu_func_00251920::cWeaponDB_GetEntry /* merge_units */


void cWeapon_Add(Weapon_251920* w, int id, int a, int b, int c, int d);
void cWeapon_PickupClip(Weapon_251920* w, int slot, int clip, int b);
#if 0 /* merge_units */
int cBackpack_GetNextWeapon(Owner_251920* o, int id, int which);
#endif /* merge_units */
namespace mu_func_00251920 { extern "C" int cBackpack_GetNextWeapon(Owner_251920* o, int id, int which); } /* merge_units */
#define cBackpack_GetNextWeapon mu_func_00251920::cBackpack_GetNextWeapon /* merge_units */



char* nGlobalization_GetString_charP(char* key);
int sprintf(char* buf, const char* fmt, ...);
void cHud_Message(void* hud, char* msg);
void cWeapon_DrawWeapon_eWpnSlot(Weapon_251920* w, int slot);
void cBackpack_SetHasTakenPlayerItems(Owner_251920* o);
void cBackpack_AddWeapon(Owner_251920* o, int id, int ammo, int clip, int b);
void cHuman_EquipGoggles(Human_251920* h, int on);
void cBackpack_TakeFlakJacket(Owner_251920* o, int* armor, int* initial);
void cBackpack_AddFlakJacket(Owner_251920* o, int armor, int initial);
int cInventory_Remove_int_int_bool(void* items, int id, int n, int b);
void cInventory_Add_int_int_bool(void* items, int id, int n, int b);
char* cInventory_GetShortName(int id);
void cBackpack_AutoTakeAmmo(Owner_251920* o, Weapon_251920* w);
void cWeapon_EqualizeDualWieldAmmo(Weapon_251920* w);
void NetGetMyClientIndex(int* p, int x);
}

static inline Target_251920* Handle_Get(Owner_251920* h) {
    bool isNull;
    bool ok;
    Target_251920* t;
    t = h->target;
    isNull = !t;
    ok = true;
    if (!isNull) if (t->serial != h->serial) ok = false;
    return ok ? t : 0;
}

static inline int DB() { int t = g_WeaponDatabase; return t; }
static inline void SafeNull(H_251920* dst)
{
    H_251920 h;
    H_251920* hp;
    hp = (H_251920*)((char*)&h + 0);
    hp = (H_251920*)((int)hp);
    h.v = -1;
    *dst = *hp;
}
static inline void InvMsgCtor(Msg_251920* m, int id, int n, Human_251920* h)
{
    cMessage_ctor_cMessageNameR(m, D_004F7EE0);
    m->vtbl = D_004DC460;
    m->w24 = id;
    m->w28 = n;
    m->flag = 2;
    m->w1C = 64;
    m->w2C = (int)h;
}
static inline void NetMsgCtor(Msg_251920* m, Owner_251920* pk, int idx)
{
    cMessage_ctor_cMessageNameR(m, cNetBackpackMsg_m_Name);
    m->vtbl = cNetBackpackMsg_vtable;
    m->w28 = (int)pk;
    m->flag = 4;
    m->w2C = idx;
    *(unsigned char*)&m->w24 = 0;
}
static inline int MyIdx(int net)
{
    if (cDME_m_nClientIndex == -1) NetGetMyClientIndex(&cDME_m_nClientIndex, net);
    return cDME_m_nClientIndex;
}
static inline int GetIdx(int net)
{
    return cDME_m_bIsMultiplayer ? MyIdx(net) : 0;
}
static inline void PlaySnd(Act_251920* snd)
{
    EMsg_251920 m;
    EffectMsg_WrapRequest(&m, snd);
    m.flag = 1;
    QueueMessage_cMessageR_cSystemP_int(&m, gGameSystem, 1);
    m.vtbl = D_004DAE30;
    cFileMan_dtor(m.partB, -1);
    cFileMan_dtor(m.partA, -1);
    cMessage_dtor(&m, 0);
}

#pragma push
extern "C" bool cPickupMenu_AcceptChoices(Self_251920* self, Human_251920* human)
{
    bool finished;
    int db;
    bool hasLeftWpn;
    bool packHasWeapon;
    Item_251920* entry;
    int slot;
    Weapon_251920* inv;

    db = DB();
    inv = human->inv;
    finished = false;
    cVector_251920 humanPos = human->GetPosition();
    Act_251920 sound;
    bool isHolsterWpn;
    char* pb;
    bool sameWpn;
    char* pa;
    int packAmmo;
    int packClipAmmo;
    int packTotalAmmo;
    {
        Act_251920* p;
        p = (Act_251920*)((char*)&sound + 0);
        sound.h24.v = -2;
        pa = sound.memberA;
        sound.w20 = 0;
        cFileMan_ctor_void(pa);
        pb = sound.memberB;
        cFileMan_ctor_void(pb);
        p->id = -1;
        p->mask = -1;
        p->w20 = 0;
        SafeNull(&p->h24);
        p->w30 = 0;
        p->w34 = 0;
        p->w38 = 0;
        p->h184 = -1;
        p->w180 = 0;
        p->b186 = 0;
        cSndFx_SetSndFx(p, 3, D_004A79B8, 0, 0);
        PlaySnd(&sound);
    }
    entry = &self->items[self->sel];
    if (0 == entry->kind) {
        unsigned char uslot;
        bool dual;
        bool unlocked;
        slot = cWeapon_GetWeaponSlot(entry->id);
        if (self->x) {
            slot = inv->cur;
            if ((unsigned char)slot >= 6) {
                cFileMan_dtor(pb, -1);
                cFileMan_dtor(pa, -1);
                return true;
            }
        }
        uslot = slot;
        int curWpn = inv->slots[uslot].weapon;
        isHolsterWpn = uslot == 0;
        hasLeftWpn = 0 <= inv->slots[1].weapon;
        dual = isHolsterWpn && hasLeftWpn;
        packHasWeapon = cBackpack_TakeWeapon(self->owner, entry->id, 1);
        sameWpn = packHasWeapon && curWpn == entry->id;
        if (sameWpn && cBackpack_SlotIsReplaceable(self->owner, entry->id)) {
            packHasWeapon = sameWpn = false;
        }
        unlocked = isHolsterWpn && !dual && sameWpn && cAgentData_HasSpecialBonus(cGameSystem_GetAgentData(gGameSystem, -1), 1);
        cBackpack_GetAmmoCounts(self->owner, entry->id, &packAmmo, &packClipAmmo, &packTotalAmmo);
        if (sameWpn && !unlocked && packHasWeapon) {
            int taken = cWeapon_PickupAmmo_eWpnSlot_int_bool(inv, slot, packTotalAmmo, 0);
            cBackpack_TakeAmmo(self->owner, entry->id, taken);
            if (taken) {
                EMsg_251920 msg;
                cPlaySoundMsg_ctor_cSndFxR_cGOBJP(&msg, D_004F17B0, &humanPos);
                msg.flag = 1;
                QueueMessage_cMessageR_cSystemP_int(&msg, gGameSystem, 0);
                if (self->owner->net == 1) {
                    Msg_251920 msg2;
                    cMessage_ctor_cMessageNameR(&msg2, D_004F7EA0);
                    msg2.vtbl = D_004DC480;
                    msg2.w2C = (int)human;
                    msg2.w24 = -1;
                    msg2.w28 = -1;
                    msg.flag = 2;
                    QueueMessage_cMessageR_cSystemP_int(&msg2, self->owner, 0);
                    msg2.vtbl = cNetMsg_vtable;
                    cMessage_dtor(&msg2, 0);
                }
                msg.vtbl = D_004DAE30;
                cFileMan_dtor(msg.partB, -1);
                cFileMan_dtor(msg.partA, -1);
                cMessage_dtor(&msg, 0);
            }
        } else if (entry->id > -1) {
            int oldAmmo;
            bool dualDrop;
            int oldClipAmmo;
            int taken;
            bool wasActive;
            int given;
            oldClipAmmo = 0;
            oldAmmo = 0;
            bool dropped = !sameWpn && curWpn > -1;
            dualDrop = isHolsterWpn && hasLeftWpn;
            taken = -1;
            wasActive = uslot == (unsigned char)inv->cur;
            given = -1;
            if (dropped) {
                oldAmmo = cWeapon_GetAmmo(inv, slot);
                oldClipAmmo = cWeapon_GetClipAmmo(inv, slot);
                if (dualDrop) {
                    cWeapon_RemoveWeapon(inv, 1, 0, 0, 0);
                    oldAmmo /= 2;
                    oldClipAmmo /= 2;
                }
                cWeapon_RemoveWeapon(inv, slot, 0, 0, 0);
            }
            if (packHasWeapon) {
                EMsg_251920 msg;
                WeaponDef_251920* dbEntry;
                int ammoTaken;
                int otherWpn;
                char* wpnName;
                char strbuff[128];
                cPlaySoundMsg_ctor_cSndFxR_cGOBJP(&msg, D_004F1AF0, &humanPos);
                msg.flag = 1;
                QueueMessage_cMessageR_cSystemP_int(&msg, gGameSystem, 0);
                dbEntry = cWeaponDB_GetEntry(db, entry->id);
                if (unlocked) slot = 1;
                cWeapon_Add(inv, entry->id, 0, 0, 0, 0);
                cWeapon_PickupClip(inv, slot, packClipAmmo, 0);
                ammoTaken = cWeapon_PickupAmmo_eWpnSlot_int_bool(inv, slot, packAmmo, 0);
                otherWpn = cBackpack_GetNextWeapon(self->owner, entry->id, 0);
                if (dbEntry->type == 1) {
                    cBackpack_TakeAmmo(self->owner, entry->id, ammoTaken);
                } else {
                    cBackpack_TakeWeapon(self->owner, entry->id, 0);
                }
                taken = entry->id;
                wpnName = nGlobalization_GetString_charP(dbEntry->name);
                sprintf(strbuff, D_004A79C8, wpnName, nGlobalization_GetString_charP(D_004A79D0));
                cHud_Message(g_Hud, strbuff);
                if (wasActive && dropped) cWeapon_DrawWeapon_eWpnSlot(inv, slot);
                if (!cBackpack_TakeWeapon(self->owner, entry->id, 1)) entry->id = otherWpn;
                msg.vtbl = D_004DAE30;
                cFileMan_dtor(msg.partB, -1);
                cFileMan_dtor(msg.partA, -1);
                cMessage_dtor(&msg, 0);
            }
            if (dropped) {
                cBackpack_SetHasTakenPlayerItems(self->owner);
                cBackpack_AddWeapon(self->owner, curWpn, oldAmmo, oldClipAmmo, 0);
                entry->id = curWpn;
                given = curWpn;
                if (cWeaponDB_GetEntry(db, curWpn)->kind == 6) cHuman_EquipGoggles(human, 0);
                if (dualDrop) cBackpack_AddWeapon(self->owner, curWpn, oldAmmo, oldClipAmmo, 0);
            }
            if (taken >= 0 || given >= 0) {
                if (self->owner->net == 1) {
                    Msg_251920 msg;
                    cMessage_ctor_cMessageNameR(&msg, D_004F7EA0);
                    msg.w24 = taken;
                    msg.w2C = (int)human;
                    msg.vtbl = D_004DC480;
                    msg.flag = 2;
                    msg.w28 = given;
                    QueueMessage_cMessageR_cSystemP_int(&msg, self->owner, 0);
                    msg.vtbl = cNetMsg_vtable;
                    cMessage_dtor(&msg, 0);
                }
                if (given) human->inv->wA4 = -1;
                if (self->x > 0) finished = true;
            }
        }
    } else if (entry->kind == 2) {
        int newArmor;
        int newInitialArmor;
        int initialArmor = human->initialArmor;
        int armor = human->armor;
        if (self->owner->net == 1) {
            Msg_251920 msg;
            cMessage_ctor_cMessageNameR(&msg, D_004F7EA0);
            msg.vtbl = D_004DC480;
            msg.w2C = (int)human;
            msg.w24 = -1;
            msg.w28 = -1;
            msg.flag = 2;
            QueueMessage_cMessageR_cSystemP_int(&msg, self->owner, 0);
            msg.vtbl = cNetMsg_vtable;
            cMessage_dtor(&msg, 0);
        }
        cBackpack_TakeFlakJacket(self->owner, &newArmor, &newInitialArmor);
        { int ni = newInitialArmor; human->armor = ni; human->initialArmor = ni; }
        human->initialArmor = newArmor;
        cBackpack_AddFlakJacket(self->owner, initialArmor, armor);
        if (initialArmor) cBackpack_SetHasTakenPlayerItems(self->owner);
    } else if (entry->kind == 3) {
        Target_251920* o = Handle_Get(self->owner);
        if (o) {
            Msg_251920 message;
            cMessage_ctor_cMessageNameR(&message, nMSGLIB_cCharActionMsg_mName);
            message.w24 = 43;
            *(unsigned char*)&message.w28 = 5;
            message.vtbl = nMSGLIB_cCharActionMsg_ObjectId_vtable;
            message.w2C = o->serial;
            message.flag = 1;
            QueueMessage_cMessageR_cSystemP_int(&message, human, 0);
            message.vtbl = nMSGLIB_cCharActionMsg_vtable;
            cMessage_dtor(&message, 0);
        }
        finished = true;
    } else if (entry->kind == 4) {
        Target_251920* o = Handle_Get(self->owner);
        if (o) {
            Obj58_251920* x = o->obj58;
            Msg_251920 msg;
            if (x) x->Notify(0, 1);
            cMessage_ctor_cMessageNameR(&msg, D_004FF2B8);
            msg.w24 = (int)human;
            msg.flag = 2;
            msg.vtbl = D_004DCC50;
            msg.flag = 2;
            msg.w1C = 64;
            QueueMessage_cMessageR_cSystemP_int(&msg, o, 0);
            msg.vtbl = nMSGGAME_cAIGOBJMsg_vtable;
            cMessage_dtor(&msg, 0);
        }
        finished = true;
    } else if (entry->kind == 5) {
        if (entry->ammo == 0) {
            char* itemName;
            char strbuff[128];
            entry->ammo = cInventory_Remove_int_int_bool(Handle_Get(self->owner)->items, entry->id, 10000, 0);
            cInventory_Add_int_int_bool(human->items, entry->id, entry->ammo, 0);
            itemName = cInventory_GetShortName(entry->id);
            sprintf(strbuff, D_004A79C8, itemName, nGlobalization_GetString_charP(D_004A79D0));
            cHud_Message(g_Hud, strbuff);
            {
                Msg_251920 msg;
                InvMsgCtor(&msg, entry->id, entry->ammo, human);
                QueueMessage_cMessageR_cSystemP_int(&msg, self->owner, 0);
                msg.vtbl = cNetMsg_vtable;
                cMessage_dtor(&msg, 0);
            }
        }
    }
    cBackpack_AutoTakeAmmo(self->owner, inv);
    cWeapon_EqualizeDualWieldAmmo(inv);
    if (cDME_m_bIsMultiplayer && self->x) {
        Msg_251920 msg;
        NetMsgCtor(&msg, self->owner, GetIdx(cDME_m_nConnectionIndex));
        QueueMessage_cMessageR_cSystemP_int(&msg, human, 0);
        msg.vtbl = cNetMsg_vtable;
        cMessage_dtor(&msg, 0);
    }
    cFileMan_dtor(pb, -1);
    cFileMan_dtor(pa, -1);
    return finished;
}
#pragma pop
#undef EffectMsg_WrapRequest /* merge_units */
#undef cBackpack_GetAmmoCounts /* merge_units */
#undef cWeapon_GetAmmo /* merge_units */
#undef cWeapon_GetClipAmmo /* merge_units */
#undef cWeaponDB_GetEntry /* merge_units */
#undef cBackpack_GetNextWeapon /* merge_units */
static inline void merge_flush_func_00251920(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00251920 */

/* merge_units: begin func_002525A0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#define operator_delete operator_delete__mu_func_002525A0 /* merge_units */
#include "vtable2_base_dtor.h"
#undef operator_delete /* merge_units */
#define operator_delete(a0) ((void)operator_delete((a0))) /* merge_units */
#pragma pop

#pragma cplusplus on

DEFINE_VTABLE2_BASE_DTOR(cInventoryMsg_dtor, D_004DC460, cNetMsg_vtable, cMessage_dtor)
#undef operator_delete /* merge_units */
static inline void merge_flush_func_002525A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002525A0 */

/* merge_units: begin func_00252610 */
#pragma push /* merge_units */
#pragma cplusplus on

DEFINE_VTABLE2_BASE_DTOR(cAIDisguiseTakenMsg_dtor, D_004DCC50, nMSGGAME_cAIGOBJMsg_vtable, cMessage_dtor)
static inline void merge_flush_func_00252610(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00252610 */

/* merge_units: begin func_00252680 */
#pragma push /* merge_units */
#pragma cplusplus on

DEFINE_VTABLE2_BASE_DTOR(cCrateInteractMsg_dtor, D_004DC480, cNetMsg_vtable, cMessage_dtor)
static inline void merge_flush_func_00252680(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00252680 */

/* merge_units: begin func_002526F0 */
#pragma push /* merge_units */
#pragma cplusplus on

typedef struct Icon_2526F0 {
    char pad0[0x60];
    int image;
    unsigned char mode;
} Icon_2526F0;

typedef struct Item_2526F0 {
    unsigned char kind;
    char pad1[3];
    int id;
    int unk8;
    Icon_2526F0* icon;
    Icon_2526F0* icon2;
    void* label;
    void* label2;
} Item_2526F0;

typedef struct Target_2526F0 {
    char pad0[0xC];
    int serial;
    char pad10[0x3528 - 0x10];
    void* items;
} Target_2526F0;

typedef struct Handle_2526F0 {
    Target_2526F0* p;
    int serial;
} Handle_2526F0;

typedef struct Owner_2526F0 {
    char pad0[0x2E4];
    int has2E8;
    int unk2E8;
    char pad2EC[0x300 - 0x2EC];
    Handle_2526F0 hTarget;
} Owner_2526F0;

typedef struct Slot_2526F0 {
    int unk0;
    int unk4;
    int weapon;
    int unkC;
} Slot_2526F0;

typedef struct Inv_2526F0 {
    Slot_2526F0 slots[8];
    char pad80[4];
    unsigned char cur;
} Inv_2526F0;

typedef struct Ctx_2526F0 {
    char pad0[0x33A0];
    int unk33A0;
    char pad33A4[0x3524 - 0x33A4];
    Inv_2526F0* inv;
    void* items;
} Ctx_2526F0;

typedef struct WeaponDef_2526F0 {
    char pad0[0x70];
    int unk70;
    int unk74;
    char pad78[0xF0 - 0x78];
    unsigned char type;
    char padF1[0x11C - 0xF1];
    int image11C;
    char pad120[0x13C - 0x120];
    int image13C;
} WeaponDef_2526F0;

typedef struct ItemDef_2526F0 {
    char pad0[0x28];
    int image;
} ItemDef_2526F0;

typedef struct Self_2526F0 {
    Owner_2526F0* owner;
    Item_2526F0 items[5];
    int count;
    int sel;
    int x;
} Self_2526F0;

extern "C" {
extern char* nGlobalization_GetString_charP(char* key);
extern int cGameSystem_GetAgentData(void* list, int idx);
extern int cAgentData_HasSpecialBonus(int agent, int what);
extern int cWeapon_GetWeaponSlot(int id);
#if 0 /* merge_units */
extern void cBackpack_GetNextWeapon(Owner_2526F0* o, int id, int which);
#endif /* merge_units */
namespace mu_func_002526F0 { extern "C" void cBackpack_GetNextWeapon(Owner_2526F0* o, int id, int which); } /* merge_units */
#define cBackpack_GetNextWeapon mu_func_002526F0::cBackpack_GetNextWeapon /* merge_units */


#if 0 /* merge_units */
extern bool cBackpack_TakeWeapon(Owner_2526F0* o, int id, int which);
#endif /* merge_units */
namespace mu_func_002526F0 { extern "C" bool cBackpack_TakeWeapon(Owner_2526F0* o, int id, int which); } /* merge_units */
#define cBackpack_TakeWeapon mu_func_002526F0::cBackpack_TakeWeapon /* merge_units */


extern int cWeapon_HasAmmoCount(Inv_2526F0* inv, int id);
#if 0 /* merge_units */
extern bool cBackpack_SlotIsReplaceable(Owner_2526F0* o, int id);
#endif /* merge_units */
namespace mu_func_002526F0 { extern "C" bool cBackpack_SlotIsReplaceable(Owner_2526F0* o, int id); } /* merge_units */
#define cBackpack_SlotIsReplaceable mu_func_002526F0::cBackpack_SlotIsReplaceable /* merge_units */


#if 0 /* merge_units */
extern void cBackpack_GetAmmoCounts(Owner_2526F0* o, int id, int* a, int* b, int* c);
#endif /* merge_units */
namespace mu_func_002526F0 { extern "C" void cBackpack_GetAmmoCounts(Owner_2526F0* o, int id, int* a, int* b, int* c); } /* merge_units */
#define cBackpack_GetAmmoCounts mu_func_002526F0::cBackpack_GetAmmoCounts /* merge_units */


#if 0 /* merge_units */
extern WeaponDef_2526F0* cWeaponDB_GetEntry(int db, int id);
#endif /* merge_units */
namespace mu_func_002526F0 { extern "C" WeaponDef_2526F0* cWeaponDB_GetEntry(int db, int id); } /* merge_units */
#define cWeaponDB_GetEntry mu_func_002526F0::cWeaponDB_GetEntry /* merge_units */


#if 0 /* merge_units */
extern int cWeapon_GetAmmo(Inv_2526F0* inv, int slot);
#endif /* merge_units */
namespace mu_func_002526F0 { extern "C" int cWeapon_GetAmmo(Inv_2526F0* inv, int slot); } /* merge_units */
#define cWeapon_GetAmmo mu_func_002526F0::cWeapon_GetAmmo /* merge_units */


#if 0 /* merge_units */
extern int cWeapon_GetClipAmmo(Inv_2526F0* inv, int slot);
#endif /* merge_units */
namespace mu_func_002526F0 { extern "C" int cWeapon_GetClipAmmo(Inv_2526F0* inv, int slot); } /* merge_units */
#define cWeapon_GetClipAmmo mu_func_002526F0::cWeapon_GetClipAmmo /* merge_units */


extern int cWeapon_AdjustMaxClips(Inv_2526F0* inv, int ammo);
extern int sprintf(char* buf, const char* fmt, ...);
extern int cInventory_GetCount_int(void* items, int id);
extern void cInterfaceElement_SetGobj(void* label, Icon_2526F0* icon);
extern void cInterfaceElement_SetText(void* label, char* text);
extern void cAnimator_StartAnimation(void* label, float lo, float hi, unsigned char fl);
extern void cAnimator_AnimateTo(void* label, float v);

extern int D_0048AF08;
extern char D_004A79E0[];
extern char D_004A79E8[];
extern char D_004A79F0[];
extern char D_004A79F8[];
extern char D_004A7A08[];
extern char D_004A7A18[];
extern char D_004A7A28[];
extern char D_004A7A30[];
extern char D_004A7A38[];
extern ItemDef_2526F0* D_00587FF8;
}

static inline void Icon_SetIM(Icon_2526F0* ic, int image, unsigned char mode) {
    ic->image = image;
    ic->mode = mode;
}

static inline void Icon_SetMI(Icon_2526F0* ic, unsigned char mode, int image) {
    ic->mode = mode;
    ic->image = image;
}

static inline int Owner_Get2E8(Owner_2526F0* o) {
    if (o->has2E8)
        return o->unk2E8;
    return 0;
}

static inline int Inv_CurWeapon(Inv_2526F0* inv) {
    if (inv->cur != 6)
        return inv->slots[inv->cur].weapon;
    return -1;
}

static inline bool Handle_Valid(Owner_2526F0* h) {
    Target_2526F0* t = h->hTarget.p;
    return !t || t->serial == h->hTarget.serial;
}
static inline Target_2526F0* Handle_Get2(Owner_2526F0* h) {
    return Handle_Valid(h) ? h->hTarget.p : 0;
}

static inline Target_2526F0* Handle_Get_002526F0(Owner_2526F0* h) {
    bool isNull;
    bool ok;
    Target_2526F0* t;
    t = h->hTarget.p;
    isNull = !t;
    ok = true;
    if (!isNull) if (t->serial != h->hTarget.serial) ok = false;
    return ok ? t : 0;
}

extern "C" int cPickupMenu_Draw(Self_2526F0* self, Ctx_2526F0* ctx) {
    int ammo;
    int clips;
    int reserve;
    char buf1[0x40];
    char buf2[0x40];
    int db;
    int extra;
    char* prefix;
    Inv_2526F0* inv;
    bool useCur;
    int i;
    int maxSpare;
    bool same;
    bool noAmmo;
    bool cur;
    char* full;
    bool dual;
    bool unlocked;
    bool show;
    Item_2526F0* it;
    char* line1;
    char* line2;

    db = g_WeaponDatabase;
    extra = Owner_Get2E8(self->owner);
    prefix = nGlobalization_GetString_charP(D_004A79E0);
    inv = ctx->inv;
    useCur = self->x != 0;
    { char* e = D_004A79E8; if (D_0048AF08 == 0) prefix = e; }
    if (useCur)
        self->items[0].id = Inv_CurWeapon(inv);
    for (i = 0; i < self->count; i++) {
        it = &self->items[i];
        line1 = buf1;
        line2 = buf2;
        if (it->kind == 0) {
            int slot;
            unsigned char uslot;
            int wid;
            bool cond;
            bool isSlot4;
            bool isSlot0;
            int noSecond;
            WeaponDef_2526F0* wd2;

            slot = cWeapon_GetWeaponSlot(it->id);
            if (useCur)
                slot = (signed char)inv->cur;
            uslot = slot;
            wid = inv->slots[uslot].weapon;
            noSecond = inv->slots[1].weapon >= 0;
            isSlot0 = uslot == 0;
            dual = false;
            if (isSlot0 && noSecond) dual = true;
            same = wid == it->id;
            unlocked = false;
            cond = isSlot0 && !dual && same;
            if (cond && cAgentData_HasSpecialBonus(cGameSystem_GetAgentData(gGameSystem, -1), 1))
                unlocked = true;
            cBackpack_GetNextWeapon(self->owner, it->id, 0);
            cBackpack_GetNextWeapon(self->owner, it->id, 1);
            show = cBackpack_TakeWeapon(self->owner, it->id, 1);
            isSlot4 = uslot == 4;
            noAmmo = !cWeapon_HasAmmoCount(inv, it->id);
            cur = cBackpack_SlotIsReplaceable(self->owner, it->id);
            cBackpack_GetAmmoCounts(self->owner, it->id, &ammo, &clips, &reserve);
            if (wid > -1) {
                int spare;
                WeaponDef_2526F0* wd;
                int clip;
                wd = cWeaponDB_GetEntry(db, wid);
                spare = cWeapon_GetAmmo(inv, slot);
                maxSpare = wd->unk70 * cWeapon_AdjustMaxClips(inv, wd->unk74);
                clip = cWeapon_GetClipAmmo(inv, slot);
                if (isSlot4) {
                    sprintf(line1, D_004A79F0, spare);
                } else if (!noAmmo) {

                    char* dualText;
                    if (dual) {
                        clip /= 2;
                        spare /= 2;
                    }
                    full = D_004A79E8;
                    if (spare == maxSpare)
                        full = nGlobalization_GetString_charP(D_004A79F8);
                    dualText = D_004A79E8;
                    if (dual)
                        dualText = nGlobalization_GetString_charP(D_004A7A08);
                    sprintf(line1, D_004A7A18, dualText, clip, spare, full);
                } else {
                    line1[0] = 0;
                }
                if (wd->type == 7) {
                    Icon_SetIM(it->icon, wd->image11C, 7);
                } else {
                    Icon_SetIM(it->icon, wd->image13C, 7);
                }
            } else {
                Icon_SetIM(it->icon, 0, 7);
                line1[0] = 0;
            }
            wd2 = cWeaponDB_GetEntry(db, it->id);
            if (!show || (same && cur)) {
                if (it->icon2) {
                    Icon_SetIM(it->icon2, 0, 7);
                }
                line2[0] = 0;
            } else if (same && !unlocked && !isSlot4 && reserve) {
                if (it->icon2) {
                    Icon_SetMI(it->icon2, 1, 0);
                }
                sprintf(line2, D_004A7A28, prefix, reserve);
            } else {
                if (it->icon2) {
                    if (wd2->type == 7) {
                        Icon_SetIM(it->icon2, wd2->image11C, 7);
                    } else {
                        Icon_SetIM(it->icon2, wd2->image13C, 7);
                    }
                }
                if (isSlot4)
                    sprintf(line2, D_004A79F0, ammo);
                else if (!noAmmo)
                    sprintf(line2, D_004A7A30, clips, ammo);
                else
                    line2[0] = 0;
            }
        } else if (it->kind == 2) {
            Icon_SetMI(it->icon, 2, 0);
            sprintf(line1, D_004A7A38, ctx->unk33A0);
            if (it->icon2) {
                Icon_SetMI(it->icon2, 2, 0);
            }
            sprintf(line2, D_004A7A38, extra);
        } else if (it->kind == 3) {
            if (it->icon2) {
                Icon_SetMI(it->icon2, 4, 0);
            }
            Icon_SetMI(it->icon, 7, 0);
            line1[0] = 0;
            line2[0] = 0;
        } else if (it->kind == 4) {
            if (it->icon2) {
                Icon_SetMI(it->icon2, 6, 0);
            }
            Icon_SetMI(it->icon, 7, 0);
            line1[0] = 0;
            line2[0] = 0;
        } else if (it->kind == 5) {
            int image;
            int n;
            void* items = Handle_Get_002526F0(self->owner) ? Handle_Get2(self->owner)->items : 0;
            image = D_00587FF8[it->id].image;
            n = cInventory_GetCount_int(items, it->id);
            line1[0] = 0;
            line2[0] = 0;
            if (n) {
                if (it->icon2) {
                    Icon_SetIM(it->icon2, image, 7);
                }
                if (n > 1)
                    sprintf(line2, D_004A7A38, n);
            } else {
                if (it->icon2) {
                    Icon_SetIM(it->icon2, 0, 7);
                }
            }
            n = cInventory_GetCount_int(ctx->items, it->id);
            if (n) {
                Icon_SetIM(it->icon, image, 7);
                if (n > 1)
                    sprintf(line1, D_004A7A38, n);
            } else {
                Icon_SetIM(it->icon, 0, 7);
            }
        }
        cInterfaceElement_SetGobj(it->label, it->icon);
        if (it->label2)
            cInterfaceElement_SetGobj(it->label2, it->icon2);
        cInterfaceElement_SetText(it->label, line1);
        if (it->label2)
            cInterfaceElement_SetText(it->label2, line2);
        if (i == self->sel)
            cAnimator_StartAnimation(it->label, 20.0f + self->x, 35.0f + self->x, 1);
        else
            cAnimator_AnimateTo(it->label, 10.0f + self->x);
        if (it->label2)
            cAnimator_AnimateTo(it->label2, 10.0f + self->x);
    }
    return self->count > 0;
}
#undef cBackpack_GetNextWeapon /* merge_units */
#undef cBackpack_TakeWeapon /* merge_units */
#undef cBackpack_SlotIsReplaceable /* merge_units */
#undef cBackpack_GetAmmoCounts /* merge_units */
#undef cWeaponDB_GetEntry /* merge_units */
#undef cWeapon_GetAmmo /* merge_units */
#undef cWeapon_GetClipAmmo /* merge_units */
static inline void merge_flush_func_002526F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002526F0 */

/* merge_units: begin func_00252FB0 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
int __destroy_array(int , int *, int, int);               
int cBackpack_Unlock(int);                               
int cInterfaceElement_Destroy(int);                               
#if 0 /* merge_units */
int operator_delete(int );
#endif /* merge_units */


                          
#if 0 /* merge_units */
extern struct Obj_251290* cPickupMenu_PickupEntry_dtor(struct Obj_251290*, short);
#endif /* merge_units */



int cPickupMenu_dtor(int arg0, long long arg1) { extern int operator_delete(int ); extern struct Obj_251290* cPickupMenu_PickupEntry_dtor(struct Obj_251290*, short); /* merge_units */
    int temp_a0;
    int temp_a0_2;

    if (arg0 != NULL) {
        cBackpack_Unlock(F_(arg0, 0x0, int));
        cInterfaceElement_Destroy(F_(arg0, 0x9C, int));
        cInterfaceElement_Destroy(F_(arg0, 0xA0, int));
        cInterfaceElement_Destroy(F_(arg0, 0xA4, int));
        cInterfaceElement_Destroy(F_(arg0, 0xA8, int));
        cInterfaceElement_Destroy(F_(arg0, 0xAC, int));
        temp_a0 = F_(arg0, 0xB0, int);
        if (temp_a0 != 0) {
            cInterfaceElement_Destroy(temp_a0);
        }
        temp_a0_2 = F_(arg0, 0xB4, int);
        if (temp_a0_2 != 0) {
            cInterfaceElement_Destroy(temp_a0_2);
        }
        __destroy_array(arg0 + 4, (int *)&cPickupMenu_PickupEntry_dtor, 0x1C, 5);
        if (((long long) (arg1 << 0x30) >> 0x30) > 0) {
            operator_delete(arg0);
        }
    }
    return arg0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00252FB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00252FB0 */

/* merge_units: begin func_00253070 */
#pragma push /* merge_units */
#pragma cplusplus on

typedef struct Item_253070 {
    int unk0;
    int unk4;
    int unk8;
    int unkC;
    int unk10;
    int unk14;
    int unk18;
} Item_253070;

typedef struct ListEnt_253070 {
    int id;
    int enabled;
} ListEnt_253070;

typedef struct List_253070 {
    int unk0;
    int count;
    ListEnt_253070* data;
} List_253070;

typedef struct Target_253070 {
    char pad0[0xC];
    int serial;
    char pad10[0x3528 - 0x10];
    List_253070* list;
} Target_253070;

typedef struct Handle_253070 {
    Target_253070* p;
    int serial;
} Handle_253070;

typedef struct Owner_253070 {
    char pad0[0x2E4];
    int has2E8;
    int unk2E8;
    char pad2EC[0x300 - 0x2EC];
    Handle_253070 hTarget;
} Owner_253070;

typedef struct Ctx_253070 {
    char pad0[0x3524];
    int unk3524;
} Ctx_253070;

typedef struct Lbl_253070 {
    char pad0[0x10];
    unsigned char unk10;
    char pad11[0x5B - 0x11];
    unsigned char unk5B;
} Lbl_253070;

typedef struct Widget_253070 {
    char pad0[0x70];
    void* unk70;
    Lbl_253070* unk74;
} Widget_253070;

typedef struct Self_253070 {
    Owner_253070* owner;
    Item_253070 items[5];
    int count;
    int unk94;
    int unk98;
    Widget_253070* w9C;
    Widget_253070* wA0;
    Widget_253070* wA4;
    Widget_253070* wA8;
    Widget_253070* wAC;
    Widget_253070* wB0;
    Widget_253070* wB4;
} Self_253070;

extern "C" {
extern void __construct_array(void* p, void* ctor, void* dtor, int size, int n);
#if 0 /* merge_units */
extern struct Unk251350* cPickupMenu_PickupEntry_ctor(struct Unk251350*);
#endif /* merge_units */
namespace mu_func_00253070 { extern "C" struct Unk251350* cPickupMenu_PickupEntry_ctor(struct Unk251350*); } /* merge_units */
#define cPickupMenu_PickupEntry_ctor mu_func_00253070::cPickupMenu_PickupEntry_ctor /* merge_units */


#if 0 /* merge_units */
extern void cPickupMenu_PickupEntry_Activate(Item_253070* it, int kind, int id, int flag);
#endif /* merge_units */
namespace mu_func_00253070 { extern "C" void cPickupMenu_PickupEntry_Activate(Item_253070* it, int kind, int id, int flag); } /* merge_units */
#define cPickupMenu_PickupEntry_Activate mu_func_00253070::cPickupMenu_PickupEntry_Activate /* merge_units */


#if 0 /* merge_units */
extern Widget_253070* CreateElement(void* root, char* name);
#endif /* merge_units */
int CreateElement(void* obj); /* merge_units */
namespace mu_func_00253070 { extern "C" Widget_253070* CreateElement(void* root, char* name); } /* merge_units */
#define CreateElement mu_func_00253070::CreateElement /* merge_units */

extern int cBackpack_GetWeaponDbs(Owner_253070* o, int* out, int a, int n);
extern int cBackpack_BodyIsPickupable(Owner_253070* o);
extern int cBackpack_BodyHasDisguise(Owner_253070* o);
#if 0 /* merge_units */
extern int cInterfaceModel_GetChild(void* root, char* name);
#endif /* merge_units */
int cInterfaceModel_GetChild(...); /* merge_units */
namespace mu_func_00253070 { extern "C" int cInterfaceModel_GetChild(void* root, char* name); } /* merge_units */
#define cInterfaceModel_GetChild mu_func_00253070::cInterfaceModel_GetChild /* merge_units */

#if 0 /* merge_units */
extern void cAnimator_SetFrame(Widget_253070* w, float v);
#endif /* merge_units */
namespace mu_func_00253070 { extern "C" void cAnimator_SetFrame(Widget_253070* w, float v); } /* merge_units */
#define cAnimator_SetFrame mu_func_00253070::cAnimator_SetFrame /* merge_units */


#if 0 /* merge_units */
extern void cAnimator_AnimateTo(Widget_253070* w, float v);
#endif /* merge_units */
namespace mu_func_00253070 { extern "C" void cAnimator_AnimateTo(Widget_253070* w, float v); } /* merge_units */
#define cAnimator_AnimateTo mu_func_00253070::cAnimator_AnimateTo /* merge_units */



#if 0 /* merge_units */
extern void cInterfaceElement_SetText(Widget_253070* w, char* text);
#endif /* merge_units */
namespace mu_func_00253070 { extern "C" void cInterfaceElement_SetText(Widget_253070* w, char* text); } /* merge_units */
#define cInterfaceElement_SetText mu_func_00253070::cInterfaceElement_SetText /* merge_units */



extern char* cAgentData_GetUserName(int agent);
#if 0 /* merge_units */
extern void cTextArea_SetColor(Lbl_253070* l, void* color);
#endif /* merge_units */
namespace mu_func_00253070 { extern "C" void cTextArea_SetColor(Lbl_253070* l, void* color); } /* merge_units */
#define cTextArea_SetColor mu_func_00253070::cTextArea_SetColor /* merge_units */



extern int D_0048AEF0;
extern int D_0048AF00;
extern char D_004A7A40[];
extern char D_004A7A50[];
extern char D_004A7A60[];
extern char D_004A7A70[];
extern char D_004A7A90[];
extern char D_004A7AA0[];
extern char D_004A7AB0[];
extern char D_004A7AB8[];
extern char D_004A7AC0[];
extern char D_004A7AC8[];
extern char D_004A7AD0[];
extern char D_004A7AD8[];
extern char D_004A7AE0[];
extern char D_004A7AE8[];
}

static inline int Owner_Get2E8_00253070(Owner_253070* o) {
    if (o->has2E8)
        return o->unk2E8;
    return 0;
}

static inline ListEnt_253070* List_At(List_253070* l, unsigned int i) {
    return &l->data[i];
}

static inline Target_253070* Handle_Get_00253070(Owner_253070* h) {
    bool isNull;
    bool ok;
    Target_253070* t;
    t = h->hTarget.p;
    isNull = !t;
    ok = true;
    if (!isNull) if (t->serial != h->hTarget.serial) ok = false;
    return ok ? t : 0;
}

extern "C" Self_253070* cPickupMenu_ctor(Self_253070* self, void* root, Owner_253070* owner, Ctx_253070* ctx, int optA, unsigned char optB) {
    int ids[5];
    Item_253070* it;
    int n;
    int i;
    unsigned char a;
    unsigned char b;
    Target_253070* t;

    self->owner = owner;
    __construct_array(self->items, (void *)&cPickupMenu_PickupEntry_ctor, (void *)&cPickupMenu_PickupEntry_dtor, 0x1C, 5);
    self->count = 0;
    it = self->items;
    self->unk94 = 0;
    self->unk98 = optB ? D_0048AF00 : 0;
    self->w9C = CreateElement(root, D_004A7A40);
    self->wA0 = CreateElement(root, D_004A7A50);
    self->wA4 = CreateElement(root, D_004A7A60);
    self->wA8 = CreateElement(self->w9C->unk70, D_004A7A70);
    self->wAC = CreateElement(self->w9C->unk70, D_004A7A90);
    if (optB) {
        self->wB0 = CreateElement(root, D_004A7AA0);
        self->wB4 = CreateElement(root, D_004A7AB0);
    } else {
        self->wB4 = 0;
        self->wB0 = 0;
    }
    n = cBackpack_GetWeaponDbs(self->owner, ids, ctx->unk3524, 5);
    {
        void* r = self->w9C->unk70;
        D_004F7E90 = cInterfaceModel_GetChild(r, D_004A7AB8);
        D_004F7E98 = cInterfaceModel_GetChild(r, D_004A7AC0);
    }
    for (i = 0; i < n; i++) {
        cPickupMenu_PickupEntry_Activate(it, 0, ids[i], self->unk98);
        it++;
        self->count++;
    }
    a = optA && cBackpack_BodyIsPickupable(self->owner);
    b = optA && cBackpack_BodyHasDisguise(self->owner);
    if (self->count + a + b < 5 && Owner_Get2E8_00253070(self->owner) > 0) {
        cPickupMenu_PickupEntry_Activate(it, 2, -1, optB);
        it++;
        self->count++;
    }
    if (a) {
        cPickupMenu_PickupEntry_Activate(it, 3, -1, 0);
        it++;
        self->count++;
    }
    if (b) {
        cPickupMenu_PickupEntry_Activate(it, 4, -1, 0);
        it++;
        self->count++;
    }
    t = Handle_Get_00253070(self->owner);
    if (t) {
        List_253070* l = t->list;
        int cnt = l->count;
        int j;
        for (j = 0; j < cnt; j++) {
            if (self->count < 5) {
                ListEnt_253070* e = List_At(l, j);
                if (e->enabled) {
                    cPickupMenu_PickupEntry_Activate(it, 5, e->id, 0);
                    it->unk8 = 0;
                    it++;
                    self->count++;
                }
            }
        }
    }
    cAnimator_SetFrame(self->w9C, self->unk98);
    cAnimator_AnimateTo(self->w9C, self->unk98 + D_0048AEF8 * (self->count - 1));
    cAnimator_SetFrame(self->wA0, self->unk98);
    cAnimator_AnimateTo(self->wA0, self->unk98 + D_0048AEF0);
    if (optB) {
        cInterfaceElement_SetText(self->wA4, D_004A79E8);
        cInterfaceElement_SetText(self->wB4, nGlobalization_GetString_charP(D_004A7AC8));
        cInterfaceElement_SetText(self->wB0, nGlobalization_GetString_charP(D_004A7AD0));
        cInterfaceElement_SetText(self->wA0, D_004A79E8);
        cInterfaceElement_SetText(self->wA8, D_004A79E8);
        cInterfaceElement_SetText(self->wAC, D_004A79E8);
    } else {
        Lbl_253070* l;
        cInterfaceElement_SetText(self->wA0, nGlobalization_GetString_charP(D_004A7AD8));
        cInterfaceElement_SetText(self->wA4, nGlobalization_GetString_charP(D_004A7AE0));
        cInterfaceElement_SetText(self->wA8, cAgentData_GetUserName(cGameSystem_GetAgentData(gGameSystem, -1)));
        l = self->wA8->unk74;
        l->unk10 = 2;
        cTextArea_SetColor(l, lTextColor);
        l->unk5B = 1;
        cInterfaceElement_SetText(self->wAC, nGlobalization_GetString_charP(D_004A7AE8));
        l = self->wAC->unk74;
        l->unk10 = 2;
        cTextArea_SetColor(l, lTextColor);
    }
    cAnimator_SetFrame(self->wA4, self->unk98);
    cAnimator_AnimateTo(self->wA4, self->unk98 + D_0048AEF0);
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cPickupMenu_PickupEntry_ctor /* merge_units */
#undef cPickupMenu_PickupEntry_Activate /* merge_units */
#undef CreateElement /* merge_units */
#undef cInterfaceModel_GetChild /* merge_units */
#undef cAnimator_SetFrame /* merge_units */
#undef cAnimator_AnimateTo /* merge_units */
#undef cInterfaceElement_SetText /* merge_units */
#undef cTextArea_SetColor /* merge_units */
static inline void merge_flush_func_00253070(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00253070 */

/* merge_units: begin func_002535E0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void* cInterfaceModel_GetChild(void* obj);
#endif /* merge_units */

extern int cInterfaceModel_CreateInstance(void* p);

/* Resolves obj via cInterfaceModel_GetChild and forwards to cInterfaceModel_CreateInstance (0 if none). */
int CreateElement(void* obj) { extern void* cInterfaceModel_GetChild(void* obj); /* merge_units */
    void* p = cInterfaceModel_GetChild(obj);
    if (p) {
        return cInterfaceModel_CreateInstance(p);
    }
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002535E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002535E0 */

/* merge_units: begin func_00253620 */
#pragma push /* merge_units */
void Global_SetPickupTextColor(int r, int g, int b, float a); /* gsynth: defined below */
typedef struct ColorArgs {
    int r, g, b;
    int alpha; /* float passed as a raw word */
} ColorArgs;

extern void Global_SetPickupTextColor(int r, int g, int b, float alpha);


/* Script native: SetPickupTextColor(r, g, b, alpha). */
int Script_SetPickupTextColor(ColorArgs* args) {
    float alpha;
    int b, g, r;
    volatile int wr, wg, wb, wa;
    wa = args->alpha;
    alpha = *(float*)&wa;
    wb = args->b;
    b = wb;
    wg = args->g;
    g = wg;
    wr = args->r;
    r = wr;
    Global_SetPickupTextColor(r, g, b, alpha);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00253620(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00253620 */

/* merge_units: begin func_00253670 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern float lTextColor;
#endif /* merge_units */
extern char lTextColor []; /* merge_units */
#define lTextColor (*(float*)&lTextColor) /* merge_units */

extern float D_004F7E74;
extern float D_004F7E78;
extern float D_004F7E7C;
extern unsigned char D_004F7E80;

/* Sets the pickup text colour from 0-255 RGB and a float alpha, and marks it overridden. */
void Global_SetPickupTextColor(int r, int g, int b, float a)
{
    lTextColor = r / 255.0f;
    D_004F7E74 = g / 255.0f;
    D_004F7E78 = b / 255.0f;
    D_004F7E7C = a;
    D_004F7E80 = 1;
}
/* merge_units: generate this block's code under its own pragmas */
#undef lTextColor /* merge_units */
static inline void merge_flush_func_00253670(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00253670 */
