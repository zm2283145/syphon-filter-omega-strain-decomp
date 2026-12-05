/*
 * SFOGame/Source/human: 17 files, 00199290-0019D170
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00199290 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"
#include "human_types.h"

/* Network stream cursor shared by message (de)serializers. */
extern signed char* D_005061D0;

/* Read one signed byte from the network stream and advance. */
int NetStream_ReadS8(void) {
    signed char* p;

    p = D_005061D0;
    D_005061D0 = p + 1;
    return *p;
}
static inline void merge_flush_func_00199290(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00199290 */

/* merge_units: begin func_001992B0 */
#pragma push /* merge_units */
#include "canonical_key_copy.h"
typedef struct { char c[0x30]; } __attribute__((aligned(16))) Key_1992B0;
typedef struct Msg3_1992B0 { Message base; unsigned char on; } Msg3_1992B0;
typedef struct O_1992B0 {
    char pad[0x3314]; int target; char pad3318[0x33E5 - 0x3318];
    unsigned char b33E5; unsigned char b33E6; char pad33E7[0x3524 - 0x33E7]; void* weapons;
} O_1992B0;
extern void* const D_004DA930[];
extern char D_00542B60[];
extern char D_0049E070[];
extern char D_004EEE80[];
extern char D_004DCF10[];
extern void cMessage_getSOBJClassId();
#if 0 /* merge_units */
extern void cEquipGogglesMsg_dtor();
#endif /* merge_units */
void* cEquipGogglesMsg_dtor(void* self, short deleteFlag); /* merge_units */


extern void cEquipGogglesMsg_Clone();
extern void cEquipGogglesMsg_Pack();
extern void cEquipGogglesMsg_v05();
extern void cNetMsg_Pack();
void * const D_004DA8B0[8] = { (void*)0x0, (void*)0x0, (void*)cEquipGogglesMsg_dtor, (void*)cEquipGogglesMsg_Clone, (void*)cNetMsg_Pack, (void*)cMessage_getSOBJClassId, (void*)cEquipGogglesMsg_Pack, (void*)cEquipGogglesMsg_v05 };
extern unsigned char g_IsMultiplayer;
#if 0 /* merge_units */
extern Message* cMessage_ctor_cMessageNameR(Message*, void*);
#endif /* merge_units */
int cMessage_ctor_cMessageNameR(char**, char*); /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) ((Message *)cMessage_ctor_cMessageNameR((char * *)(a0), (char *)(a1))) /* merge_units */


extern void* cMessage_dtor(void* msg, short flags);
extern int Secondary_RequestOneShot(int target, Key_1992B0* key, int n, AnimEvent* ev);
#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(Msg3_1992B0* m, void* o, int x);
#endif /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(void*, void*, int); /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) (QueueMessage_cMessageR_cSystemP_int((void *)(a0), (a1), (a2))) /* merge_units */


extern void* cWeapon_GetGoggleEntry(void* w);
#pragma push
#pragma opt_common_subs off
#pragma opt_rotateloops off
#pragma opt_strength_reduction off
#pragma opt_propagation off
void cHuman_RequestEquipGoggles(O_1992B0* o, unsigned char on, int f)
{
    if (o->b33E5 == 2) return;
    if (cWeapon_GetGoggleEntry(o->weapons) || f) {
        if (o->target && !o->b33E5) {
            Msg3_1992B0 m;
            Key_1992B0 key;
            AnimEvent ev;
            unsigned char r;
            AnimEvent* pe = &ev;
            cMessage_ctor_cMessageNameR(&pe->base, D_00542B60);
            pe->base.vtable = ((char*)((char*)D_004DA930));
            pe->unk24 = 3;
            pe->unk28 = 0;
            pe->unk2C = (int)o;
            pe->unk30 = 0;
            pe->unk34 = 0.0f;
            CKC_COPY_S(key.c, D_0049E070)
            r = Secondary_RequestOneShot(o->target, &key, 1, &ev);
            ev.base.vtable = ((char*)((char*)D_004DA930));
            cMessage_dtor(&ev, 0);
            if (r) {
                o->b33E5 = 1;
                if (g_IsMultiplayer && !f) {
                    Msg3_1992B0* pm = &m;
                    cMessage_ctor_cMessageNameR(&pm->base, D_004EEE80);
                    pm->base.vtable = D_004DCF10;
                    pm->base.vtable = ((char*)D_004DA8B0);
                    pm->on = on;
                    m.base.unk20 = 4;
                    m.base.unk1C = 0x40;
                    QueueMessage_cMessageR_cSystemP_int(pm, o, 0);
                    m.base.vtable = D_004DCF10;
                    cMessage_dtor(pm, 0);
                }
            }
        }
    }
    o->b33E6 = on;
}
#pragma pop
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
static inline void merge_flush_func_001992B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001992B0 */

/* merge_units: begin func_00199490 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable2_base_dtor.h"

/* Two-level destructor: restore vtables, run base destructor, optionally delete. */
DEFINE_VTABLE2_BASE_DTOR_PV(cEquipGogglesMsg_dtor, D_004DA8B0, D_004DCF10, cMessage_dtor)
static inline void merge_flush_func_00199490(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00199490 */

/* merge_units: begin func_00199500 */
#pragma push /* merge_units */
#pragma mpwc_relax on
int cMessage_ctor_cMessageNameR(char **, char *);
#if 0 /* merge_units */
void cHuman_RequestEquipGoggles(int o, unsigned char on, int f);
#endif /* merge_units */
#define cHuman_RequestEquipGoggles(a0, a1, a2) (cHuman_RequestEquipGoggles((void *)(a0), (a1), (a2))) /* merge_units */


#if 0 /* merge_units */
void* cMessage_dtor(void*, short);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((a0), (a1))) /* merge_units */



#if 0 /* merge_units */
extern char D_004DCF10;
#endif /* merge_units */
#define D_004DCF10 (*(char*)&D_004DCF10) /* merge_units */



#if 0 /* merge_units */
extern char D_004DA8B0;
#endif /* merge_units */
#define D_004DA8B0 (*(char*)&D_004DA8B0) /* merge_units */


#if 0 /* merge_units */
extern char D_004EEE80;
#endif /* merge_units */
#define D_004EEE80 (*(char*)&D_004EEE80) /* merge_units */



void cEquipGogglesMsg_NetReceive(int arg0) {
    struct { char * f20[8]; signed char f40[4]; signed char f44[12]; } sl;
    signed char* p;

    cMessage_ctor_cMessageNameR(sl.f20, &D_004EEE80);
    sl.f20[0] = &D_004DA8B0;
    { signed char t = *D_005061D0; D_005061D0 += 1; p = &sl.f44[0]; *p = t; }
    if (arg0 != 0) {
        cHuman_RequestEquipGoggles(arg0, *p != 0, 1);
    }
    sl.f20[0] = &D_004DCF10;
    cMessage_dtor(sl.f20, 0);
}
#undef cHuman_RequestEquipGoggles /* merge_units */
#undef cMessage_dtor /* merge_units */
#undef D_004DCF10 /* merge_units */
#undef D_004DA8B0 /* merge_units */
#undef D_004EEE80 /* merge_units */
static inline void merge_flush_func_00199500(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00199500 */

/* merge_units: begin func_00199590 */
#pragma push /* merge_units */
#include "vslot_pad.h"

#pragma cplusplus on
struct V_199590 { __int128 q; V_199590() {} };
struct F2Str_199590 { char d[0x9C]; };
struct F2Ev_199590 { void* vt; char pad4[0x1C]; unsigned char flag; char pad21[0x57]; F2Str_199590 s78; F2Str_199590 s114; char pad1B0[0x10]; } __attribute__((aligned(16)));
class C_199590 { public: VPAD16(a) VPAD2(b) VPAD1(c) virtual int IsLocal(); };
struct E_199590 { char pad[0x100]; signed char b100; };
class O_199590 { public:
  VPAD32(a) VPAD16(b) VPAD4(c) VPAD2(d) VPAD1(e) virtual V_199590 GetPos();
  char pad4[0x10]; unsigned char active; char pad15[0x58 - 0x15]; C_199590* ctl;
  char pad5C[0x33E6 - 0x5C]; unsigned char b33E6; unsigned char b33E7; char pad33E8[0x346F - 0x33E8]; unsigned char b346F;
  char pad3470[0x3524 - 0x3470]; void* weapons; };
extern "C" {
#if 0 /* merge_units */
E_199590* cWeapon_GetGoggleEntry(void* w);
#endif /* merge_units */
#define cWeapon_GetGoggleEntry(a0) ((E_199590 *)cWeapon_GetGoggleEntry((a0))) /* merge_units */



void cHud_ChangeGadgetState(void* p, int v, unsigned char on);
void cWeapon_SetHardpointActivation(void* w, int k, unsigned char on);
void cPlaySoundMsg_ctor_cSndFxR_cGOBJP(F2Ev_199590* e, void* name, V_199590* pos);
#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(F2Ev_199590* e, void* tgt, int n);
#endif /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) (QueueMessage_cMessageR_cSystemP_int((void *)(a0), (a1), (a2))) /* merge_units */



void* cFileMan_dtor(void* s, short f);
#if 0 /* merge_units */
void* cMessage_dtor(void* e, short f);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((a0), (a1))) /* merge_units */





extern void* g_Hud;
extern char D_004F0DF0[];
extern char g_Game[];
extern char D_004DAE30[];
}
static inline unsigned char Has_199590(O_199590* o)
{
    unsigned char r = 0;
    if (o->ctl && o->ctl->IsLocal()) r = 1;
    return r;
}
extern "C" void cHuman_EquipGoggles(O_199590* o, unsigned char on)
{
    E_199590* e = cWeapon_GetGoggleEntry(o->weapons);
    int v = 0;
    void* mgr = g_Hud;
    if (e) v = e->b100;
    o->b346F = on ? v : 0;
    if (Has_199590(o) && o->active && o->b33E7) {
        cHud_ChangeGadgetState(mgr, v, on);
        if (!e) { o->b33E6 = 0; o->b33E7 = 0; }
    }
    cWeapon_SetHardpointActivation(o->weapons, 6, on);
    {
        V_199590 pos = o->GetPos();
        F2Ev_199590 ev;
        cPlaySoundMsg_ctor_cSndFxR_cGOBJP(&ev, D_004F0DF0, &pos);
        ev.flag = 1;
        QueueMessage_cMessageR_cSystemP_int(&ev, g_Game, 0);
        ev.vt = D_004DAE30;
        cFileMan_dtor(&ev.s114, -1);
        cFileMan_dtor(&ev.s78, -1);
        cMessage_dtor(&ev, 0);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cWeapon_GetGoggleEntry /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cMessage_dtor /* merge_units */
static inline void merge_flush_func_00199590(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00199590 */

/* merge_units: begin func_00199700 */
#pragma push /* merge_units */
#pragma cplusplus on
struct P_00199700 { unsigned char b0; char pad[0x17]; int v18; };
struct A_00199700 { char pad[0x33EC]; P_00199700* p; };
extern "C" int cHuman_GetFlashlightGobj(A_00199700* a)
{
    bool ok = false;
    P_00199700* p = a->p;
    if (p && p->b0) ok = true;
    return ok ? p->v18 : 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00199700(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00199700 */

/* merge_units: begin func_00199740 */
#pragma push /* merge_units */
typedef struct O_199740 { char pad0[0x33EC]; unsigned char* p; } O_199740;
unsigned char cHuman_FlashlightIsOn(O_199740* o)
{
    unsigned char r = 0;
    if (o->p != 0 && *o->p != 0) r = 1;
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00199740(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00199740 */

/* merge_units: begin func_00199770 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma opt_lifetimes off
class C_199770 { public: VPAD16(a) VPAD2(b) VPAD1(c) virtual int IsLocal(); };
struct W_199770 { char pad[0x78]; int ammo; };
struct O_199770 { char pad[0x14]; unsigned char active; char pad15[0x58 - 0x15]; C_199770* ctl;
  char pad5C[0x33E6 - 0x5C]; unsigned char b33E6; unsigned char b33E7; char pad33E8[4]; unsigned char* state;
  char pad33F0[0x3524 - 0x33F0]; W_199770* weapons; };
extern "C" {
#if 0 /* merge_units */
void cHuman_RequestEquipGoggles(O_199770* o, bool on, int f);
#endif /* merge_units */
#define cHuman_RequestEquipGoggles(a0, a1, a2) (cHuman_RequestEquipGoggles((O_1992B0 *)(a0), (unsigned char)(a1), (a2))) /* merge_units */





void cFlashlight_SetState(unsigned char* s, unsigned char on);
#if 0 /* merge_units */
void cHud_ChangeGadgetState(void* p, int a, unsigned char on);
#endif /* merge_units */
#define cHud_ChangeGadgetState(a0, a1, a2) (cHud_ChangeGadgetState((a0), (a1), (a2))) /* merge_units */






}
static inline unsigned char Has_199770(O_199770* o)
{
    unsigned char r = 0;
    if (o->ctl && o->ctl->IsLocal()) r = 1;
    return r;
}
extern "C" void cHuman_ToggleGadgetState(O_199770* o)
{
    if (o->b33E7) {
        cHuman_RequestEquipGoggles(o, !(o->b33E6 != 0), 0);
    } else {
        unsigned char on;
        unsigned char armed;
        on = !(*o->state != 0);
        armed = o->weapons->ammo > -1;
        if (!armed) on = 0;
        cFlashlight_SetState(o->state, on);
        if (Has_199770(o) && o->active && armed) cHud_ChangeGadgetState(g_Hud, 0, on);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cHuman_RequestEquipGoggles /* merge_units */
#undef cHud_ChangeGadgetState /* merge_units */
static inline void merge_flush_func_00199770(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00199770 */

/* merge_units: begin func_00199860 */
#pragma push /* merge_units */
#pragma cplusplus on
class C_199860 { public: VPAD16(a) VPAD2(b) VPAD1(c) virtual int IsLocal(); };
struct E_199860 { char pad[0x100]; signed char b100; };
struct O_199860 { char pad[0x14]; unsigned char active; char pad15[0x58 - 0x15]; C_199860* ctl;
  char pad5C[0x33E5 - 0x5C]; unsigned char b33E5; unsigned char b33E6; unsigned char b33E7; char pad33E8[4]; unsigned char* state;
  char pad33F0[0x3524 - 0x33F0]; void* weapons; };
extern "C" {
#if 0 /* merge_units */
void cHuman_RequestEquipGoggles(O_199860* o, int on, int f);
#endif /* merge_units */
#define cHuman_RequestEquipGoggles(a0, a1, a2) (cHuman_RequestEquipGoggles((O_1992B0 *)(a0), (unsigned char)(a1), (a2))) /* merge_units */






#if 0 /* merge_units */
void cFlashlight_SetState(unsigned char* s, int on);
#endif /* merge_units */
#define cFlashlight_SetState(a0, a1) (cFlashlight_SetState((a0), (unsigned char)(a1))) /* merge_units */






#if 0 /* merge_units */
E_199860* cWeapon_GetGoggleEntry(void* w);
#endif /* merge_units */
#define cWeapon_GetGoggleEntry(a0) ((E_199860 *)cWeapon_GetGoggleEntry((a0))) /* merge_units */






void cHud_ChangeGadget(void* p, int v);
}
static inline unsigned char Has_199860(O_199860* o)
{
    unsigned char r = 0;
    if (o->ctl && o->ctl->IsLocal()) r = 1;
    return r;
}
extern "C" void cHuman_CycleGadgetState(O_199860* o)
{
    unsigned char was = o->b33E7;
    if (was) {
        if (o->b33E5) return;
        if (o->b33E6 == 1) cHuman_RequestEquipGoggles(o, 0, 0);
        o->b33E7 = 0;
    } else if (cWeapon_GetGoggleEntry(o->weapons)) {
        o->b33E7 = 1;
        if (*o->state) cFlashlight_SetState(o->state, 0);
    }
    if (was != o->b33E7) {
        if (Has_199860(o) && o->active) {
            int v = 0;
            if (o->b33E7 && cWeapon_GetGoggleEntry(o->weapons)) v = cWeapon_GetGoggleEntry(o->weapons)->b100;
            cHud_ChangeGadget(g_Hud, v);
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cHuman_RequestEquipGoggles /* merge_units */
#undef cFlashlight_SetState /* merge_units */
#undef cWeapon_GetGoggleEntry /* merge_units */
static inline void merge_flush_func_00199860(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00199860 */

/* merge_units: begin func_00199980 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on

typedef struct { char c[0x30]; } __attribute__((aligned(16))) Name_L;
typedef struct Pair_L { int id; void* a; } Pair_L;
typedef struct X_L { unsigned char kind; char pad[3]; Pair_L pairs[7]; char tail[0x10]; } X_L; /* cSkaAnimCheckpoints */
typedef struct Rate_L { float x, y, z, w; } Rate_L; /* cSkaCrossFadeDuration */
typedef struct Anim_L { void* model; char pad4; unsigned char b5; char pad6[2]; float v[4]; } Anim_L;
typedef struct Sys_L { void* lib; char pad4[0xC]; char f10[0x24]; Anim_L anim; } Sys_L;
typedef struct Y_L { int a, b; } Y_L;
typedef struct Ev_L { char pad[0x40]; } Ev_L;
typedef struct Anm_L { char pad[0x24]; char* f24; } Anm_L;
typedef struct AEv_L {
    void* vtable; int f04; int f08; int f0C; int f10; int f14; int f18; int f1C; signed char f20; char pad21[3];
    int f24; unsigned char f28; char pad29[3]; int f2C; unsigned char f30; char pad31[3]; float f34; char pad38[8];
} AEv_L; /* cSkaAnimEventMessage-like, 0x40 bytes */

extern "C" {

extern float g_DefaultMotionTransition;
#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR(void* m, void* t);
#endif /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) ((void)cMessage_ctor_cMessageNameR((char * *)(a0), (char *)(a1))) /* merge_units */




#if 0 /* merge_units */
void* cMessage_dtor(void* m, short f);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((a0), (a1))) /* merge_units */




Anm_L* cSkaAnimationSet_GetNode_cString16NR(void* lib, Name_L* n);
void cArray_FixedSize_cSkaAnimEvent_7_ctor_void(void* p);
void cArray_cTimedEvent_ctor_void(void* p);
void cSkaAnimEndedMessage_ctor_void(Ev_L* e);
void cSkaRequestStream_AddRequest(void* ctl, void* id, signed char mode, void* range, void* pair, void* m1, void* m2, void* x, float f0, float f1);
void cSkaAnimEndedMessage_dtor(void* p, int f);
void* std_vector_deleter_cTimedEvent_dtor(void* p, short f);
void __destroy_array(void* p, void* dtor, int size, int n);
void* cSkaAnimEvent_dtor(void* p, short f);
void* cSkaSystem_GetRequestStream(Sys_L* s);
void nSka_GetPlaybackGroupId(Y_L* y, Anm_L* m);
unsigned char AnimPriority_Helper3(void* bits, int index);
void AnimPriority_Helper2(void* p, int index, int v);
void AnimPriority_Helper1(void* p);
void AnimPriority_Helper0(void* p, int index, unsigned char on);
}

#define NAME_COPY(dst, src) \
    { \
        unsigned char ckc_end = 0; \
        int ckc_i = 0; \
        char ckc_c; \
        for (; ckc_i < 0x2F; ckc_i++) { \
            if ((src)[ckc_i] == 0) ckc_end = 1; \
            if (ckc_end) ckc_c = 0; else ckc_c = (src)[ckc_i]; \
            (dst)[ckc_i] = ckc_c; \
        } \
        (dst)[ckc_i] = 0; \
    }


#define STATIC_NAME(guard, dst, src) \
    if (!guard) { NAME_COPY((dst).c, src) guard = 1; }

static inline float Recip_L(float v) { return v != 0.0f ? 1.0f / v : 3.4028235e38f; }

static inline X_L* XInit_L(X_L* x) { X_L* px = x; px->kind = 0; cArray_FixedSize_cSkaAnimEvent_7_ctor_void(px->pairs); cArray_cTimedEvent_ctor_void(px->tail); return px; }
static inline void XDtor_L(X_L* x) { std_vector_deleter_cTimedEvent_dtor(x->tail, 0); __destroy_array(x->pairs, (void*)cSkaAnimEvent_dtor, 8, 7); }
static inline void RateDef_L(Rate_L* r)
{
    float d = g_DefaultMotionTransition;
    r->x = d;
    r->y = d;
    r->z = Recip_L(d);
    r->w = Recip_L(g_DefaultMotionTransition);
}
static inline void Prio_L(char* p, signed char k, int v)
{
    char* q = p;
    unsigned char on;
    on = AnimPriority_Helper3(q + 0xC, k);
    AnimPriority_Helper2(q + 4, k, v);
    AnimPriority_Helper1(q);
    AnimPriority_Helper0(q, k, on);
}
static inline void AEvInit_L(AEv_L* e)
{
    cMessage_ctor_cMessageNameR(e, D_00542B60);
    e->vtable = ((char*)D_004DA930);
    e->f24 = 0;
    e->f28 = 0;
    e->f2C = 0;
    e->f30 = 0;
    e->f34 = 0.0f;
}

static inline void Mot_L(Sys_L* sys, Anm_L* m, int mode, Rate_L* r, X_L* px)
{
    Ev_L e1;
    Ev_L e2;
    Y_L y;
    void* ctl;
    cSkaAnimEndedMessage_ctor_void(&e1);
    cSkaAnimEndedMessage_ctor_void(&e2);
    ctl = cSkaSystem_GetRequestStream(sys);
    nSka_GetPlaybackGroupId(&y, m);
    cSkaRequestStream_AddRequest(ctl, m, mode, r, &y, &e1, &e2, px, -1.0f, 0.0f);
    cSkaAnimEndedMessage_dtor(&e2, -1);
    cSkaAnimEndedMessage_dtor(&e1, -1);
}
static inline void Mot2_L(Sys_L* sys, Anm_L* m, int mode, Rate_L* r, X_L* px) { if (m) Mot_L(sys, m, mode, r, px); }
static inline void* YOf_L(int* p) { return p + 1; }


typedef struct Stun_L {
    char pad0[0x2EC0];
    Sys_L sys; char pad2EF4_[0x320C - 0x2EC0 - sizeof(Sys_L)];
    int f320C; char pad3210[0x326C - 0x3210];
    int* f326C; char pad3270[0x3539 - 0x3270];
    unsigned char b3539;
    unsigned char b353A;
    char pad353B;
    float f353C;
    float f3540;
} Stun_L;
extern "C" {
extern float D_0048A248;
extern float D_0048A240;
extern signed char D_004EEE40;
extern Name_L D_004EEE50;
extern char D_0049E080[];
int Libc_Rand(void);
}
static inline float RandRange_L(float lo, float hi) { float m = 2147483648.0f; return lo + (hi - lo) * ((float)Libc_Rand() / (1.0f + m)); }
extern "C" void cHuman_Choke_NextFrame(Stun_L* a, float dt)
{
    /* Compiler-mode selector only: this dead block emits no code. Any volatile asm in a
       function makes MW compile it in its less-optimised mode, which the retail function
       was built in (event pointers kept in their own s-registers, un-strength-reduced
       name-copy loop, b;nop kept). */
    if (0) { asm volatile { nop } }

    if (a->b3539 || a->b353A) {
        a->f353C += dt;
        a->b3539 = 0;
    }
    if (a->f353C <= a->f3540) return;
    a->f353C = 0.0f;
    a->b353A = !a->b353A;
    if (a->b353A) {
        a->f3540 = RandRange_L(D_0048A248 / 2.0f, D_0048A248);
        if (a->f320C == 0) {
            Prio_L((char*)&a->f320C, 0x19, 1);
            STATIC_NAME(D_004EEE40, D_004EEE50, D_0049E080)
            {
                Rate_L r;
                X_L x;
                Sys_L* sys;
                Anm_L* m;
                XInit_L(&x);
                RateDef_L(&r);
                sys = &a->sys;
                m = cSkaAnimationSet_GetNode_cString16NR(sys->lib, &D_004EEE50);
                Mot2_L(sys, m, 1, &r, &x);
                XDtor_L(&x);
            }
        }
    } else {
        a->f3540 = RandRange_L(D_0048A240 / 2.0f, D_0048A240);
        if (a->f320C == 0x19) {
            Prio_L((char*)&a->f320C, 0x19, 0);
            {
                Rate_L r;
                X_L x;
                AEv_L e1;
                AEv_L e2;
                AEv_L* p1;
                AEv_L* p2;
                int* s2;
                Sys_L* sys;
                XInit_L(&x);
                RateDef_L(&r);
                s2 = a->f326C;
                sys = &a->sys;
                p1 = &e1;
                AEvInit_L(p1);
                p2 = &e2;
                AEvInit_L(p2);
                cSkaRequestStream_AddRequest(&sys->anim, (void*)*s2, 0, &r, YOf_L(s2), p1, p2, &x, -1.0f, 0.0f);
                e2.vtable = ((char*)D_004DA930);
                cMessage_dtor(p2, 0);
                e1.vtable = ((char*)D_004DA930);
                cMessage_dtor(p1, 0);
                XDtor_L(&x);
            }
        }
    }
}
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef cMessage_dtor /* merge_units */
static inline void merge_flush_func_00199980(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00199980 */

/* merge_units: begin func_00199F30 */
#pragma push /* merge_units */
#pragma opt_pulloutconstants off
#pragma cplusplus on
#pragma inline_depth(10)
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4;
typedef struct M4 { V4 r[4]; } M4;
typedef unsigned char u8;
extern "C" { void cVector_ctor_void(void*); V4* cVector_ctor_cVectorR(V4*, V4*); }
static inline void Q1D_L(void* d0, const void* s0) { const void* xx = s0; __int128 q; const void* s = s0; void* d = d0; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }
class VV { public: float x, y, z, w; VV() { cVector_ctor_void(this); } VV(const VV& o) { cVector_ctor_cVectorR((V4*)this, (V4*)&o); } VV& operator=(const VV& o) { Q1D_L(this, &o); return *this; } } __attribute__((aligned(16)));
#define AV(v) (*(VV*)&(v))
class Obj58 { public: virtual void F0(); virtual void F1(); virtual void F2(); virtual void F3(); virtual void F4(); virtual void F5(); virtual void F6(); virtual void F7(); virtual void F8(); virtual void F9(); virtual void F10(); virtual void F11(); virtual void F12(); virtual void F13(); virtual void F14(); virtual void F15(); virtual void F16(); virtual void F17(); virtual void F18(); virtual int IsPlayer(); };
typedef struct Ctl { char pad0[0x30]; char s30[8]; int i38; char pad3C[0xDC - 0x3C]; u8 bDC; u8 bDD; char padDE[0xE4 - 0xDE]; float fE4; char padE8[0x2C8 - 0xE8]; float f2C8; char pad2CC[0x3D1 - 0x2CC]; u8 b3D1; u8 b3D2; } Ctl;
typedef struct Tgt { char pad[0x311]; u8 b311; } Tgt;
typedef struct Inv { char pad[0x84]; u8 b84; } Inv;
typedef struct Nav { char pad[0x50]; u8 b50; } Nav;
typedef struct Root { char pad[0x160]; int i160; } Root;
typedef struct AnimBlk { char pad[0x10]; char anim[0x10]; } AnimBlk;
typedef struct St { int mode; int flags; } St;
typedef struct Actor_00199F30 {
    char pad0[0xC];
    char c0C[8];            /* 0xC */
    u8 b14;                 /* 0x14 */
    char pad15[0x58 - 0x15];
    Obj58* p58;             /* 0x58 */
    char pad5C[0x2EC0 - 0x5C];
    AnimBlk blk;            /* 0x2EC0 */
    char pad2EE0[0x3030 - 0x2EE0];
    char heading[4];        /* 0x3030 */
    int i3034;              /* 0x3034 */
    char pad3038[4];
    u8 b303C;               /* 0x303C */
    char pad303D[3];
    V4 v3040;               /* 0x3040 */
    char pad3050[8];
    float f3058;            /* 0x3058 */
    char pad305C[0x3088 - 0x305C];
    char hist[4];           /* 0x3088 */
    int i308C;              /* 0x308C */
    char pad3090[8];
    int i3098;              /* 0x3098 */
    float f309C;            /* 0x309C */
    char pad30A0[0x31B3 - 0x30A0];
    u8 b31B3;               /* 0x31B3 */
    u8 b31B4;               /* 0x31B4 */
    char pad31B5[2];
    u8 b31B7;               /* 0x31B7 */
    char pad31B8[8];
    V4 in;                  /* 0x31C0 */
    float f31D0;            /* 0x31D0 */
    float f31D4;            /* 0x31D4 */
    char pad31D8[4];
    u8 b31DC;               /* 0x31DC */
    char pad31DD[3];
    float rate;             /* 0x31E0 */
    char pad31E4[0x31F8 - 0x31E4];
    float f31F8;            /* 0x31F8 */
    char pad31FC[4];
    int i3200;              /* 0x3200 */
    int i3204;              /* 0x3204 */
    int i3208;              /* 0x3208 */
    St st;                  /* 0x320C */
    char pad3214[0x3220 - 0x3214];
    int i3220;              /* 0x3220 */
    char pad3224[0x3234 - 0x3224];
    int i3234;              /* 0x3234 */
    char pad3238[0x3248 - 0x3238];
    int i3248;              /* 0x3248 */
    int i324C;              /* 0x324C */
    char pad3250[0x3290 - 0x3250];
    Root* p3290;            /* 0x3290 */
    void* p3294;            /* 0x3294 */
    char pad3298[0x3310 - 0x3298];
    Ctl* ctl;               /* 0x3310 */
    Tgt* p3314;             /* 0x3314 */
    char pad3318[0x3524 - 0x3318];
    Inv* inv;               /* 0x3524 */
    char pad3528[0x3584 - 0x3528];
    Nav* p3584;             /* 0x3584 */
} Actor_00199F30;
typedef struct Msg { char* vt; char pad4[0x20]; int i24; int i28; int i2C; } Msg;
extern "C" {
#if 0 /* merge_units */
extern u8 g_IsMultiplayer;
#endif /* merge_units */
#define g_IsMultiplayer (*(u8*)&g_IsMultiplayer) /* merge_units */


extern int g_VideoFrameCounter;
extern float D_0049CED8, D_0049CF48, D_0049CF50, D_0049CF58, D_0049CF60, D_0049CF68, D_0049CF70, D_0049CF78, D_0049CF80, D_0049CF88;
extern float D_0049CF90, D_0049CF98, D_0049CFA0, D_0049CFA8, D_0049CFB8, D_0049CFC0, D_0049CFC8, D_0049CFD0, D_0049CFD8, D_0049CFE0, D_0049CFE8;
extern float g_NegFltMax;
extern char D_004D92A0[];
extern char D_004DA950[];
extern char D_004EE5C0[];
extern char g_CasEventMsgClass[];
void Actor_SetPendingFlag(void* f, u8 bit, int on);
void cHuman_DeriveMotionParamsFromDestinationParams(Actor_00199F30* a, float dt);
int cWeapon_GetPoseType(Inv* inv);
int cWeapon_HasAnyWeapons(Inv* inv);
float Libc_Atan2f(float y, float x);
float Libc_Sinf(float);
float SIN(float);
float COS(float);
void cSkaParams_SetSliderValue_UsingSplineForInterpolation(void* a, int idx, unsigned int n, float target, float dur, float damping);
void cSkaParams_SetSliderValue_int_float_float_bool(void* a, int idx, unsigned int n, float target, float rate);
void cSkaParams_SetSliderValue_int_float(void* a, int idx, float v);
float cSkaParams_GetSliderValue(void* a, int idx);
float AnimChannel_GetCurrentValue(void* a, int idx);
float cSkaSystem_GetSliderValue(void* a, int idx);
int BitArray_Test(void* a, int bit);
#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR(Msg* m, void* d);
#endif /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) ((void)cMessage_ctor_cMessageNameR((char * *)(a0), (char *)(a1))) /* merge_units */




#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(Msg* m, void* to, int f);
#endif /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) (QueueMessage_cMessageR_cSystemP_int((void *)(a0), (a1), (a2))) /* merge_units */




#if 0 /* merge_units */
void* cMessage_dtor(void* m, short f);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((a0), (a1))) /* merge_units */




void* cSystemContainer_GetSystem(void* a, void* b);
void cAISoundSystemGOBJMessage_ctor_cObjectIdR_eCauseForAwareness_float_float(Msg* m, int* sender, int action, float amp, float f);
void cHuman_Hang_NextFrame(Actor_00199F30* a, float dt);
void cHuman_LadderMotion_NextFrame(Actor_00199F30* a, float dt);
void cHuman_CarryBody_NextFrame(Actor_00199F30* a, float dt);
void cHuman_ClearMotionSettings(Actor_00199F30* a, int b, int c, int d, int e);
void BitArray_Assign_19D6E0(void* p, int a, int b);
void cSkaParams_SetSwitchNextGoalState(void* p, int a, int b);
float cHumanCollisionRoutine_GetWaterDepth(Ctl* c);
void cMatrix_Set_ColumnMajorForm(M4* m, float, float, float, float, float, float, float, float, float);
V4* cSkaAnimAnchor_GetRotation(void* r);
#if 0 /* merge_units */
void cSkaAnimAnchor_TreeNode_SetTransformRotation_WorldSpace(Root* r, V4* q);
#endif /* merge_units */
struct R; /* merge_units */
struct V4_0019D3B0; /* merge_units */
void cSkaAnimAnchor_TreeNode_SetTransformRotation_WorldSpace(R* self, V4_0019D3B0* q); /* merge_units */
#define cSkaAnimAnchor_TreeNode_SetTransformRotation_WorldSpace(a0, a1) (cSkaAnimAnchor_TreeNode_SetTransformRotation_WorldSpace((R *)(a0), (V4_0019D3B0 *)(a1))) /* merge_units */

void* cSkaAnimAnchor_GetTransform(Root* r);
#if 0 /* merge_units */
M4* cMatrix_ctor_cQuatVecR(M4* m, void* p);
#endif /* merge_units */
struct MtxD4; /* merge_units */
struct Placement; /* merge_units */
MtxD4* cMatrix_ctor_cQuatVecR(MtxD4* out, Placement* pl); /* merge_units */
#define cMatrix_ctor_cQuatVecR(a0, a1) ((M4 *)cMatrix_ctor_cQuatVecR((MtxD4 *)(a0), (Placement *)(a1))) /* merge_units */

#if 0 /* merge_units */
float Mtx_GetHeading(M4* m);
#endif /* merge_units */
struct M4_D250; /* merge_units */
float Mtx_GetHeading(M4_D250* m); /* merge_units */
#define Mtx_GetHeading(a0) (Mtx_GetHeading((M4_D250 *)(a0))) /* merge_units */

float* cArray_cTargetZRotationStackSlot_opIndex(char* h, int i);
void cHumanMotionParams_UpdateTargetZRotation_AfterChangeInStack_AndSetNewTransitionDuration(char* h, float f);
#if 0 /* merge_units */
void* cHuman_GetLedgeAnchor_void(Actor_00199F30* a);
#endif /* merge_units */
void* cHuman_GetLedgeAnchor_void(Actor* actor); /* merge_units */
#define cHuman_GetLedgeAnchor_void(a0) (cHuman_GetLedgeAnchor_void((Actor *)(a0))) /* merge_units */

float* cEulerAngle_T_1_2_ctor_cMatrixR(V4* e, M4* m);
V4* cQuaternion_ctor_cAxisAngleR(V4* q, V4* aa);
int std_vector_imp_cTargetZRotationStackSlot_size(char* h);
#if 0 /* merge_units */
char** std_vector_deleter_cTargetZRotationStackSlot_data(char* h);
#endif /* merge_units */
void* std_vector_deleter_cTargetZRotationStackSlot_data(char* self); /* merge_units */
#define std_vector_deleter_cTargetZRotationStackSlot_data(a0) ((char * *)std_vector_deleter_cTargetZRotationStackSlot_data((a0))) /* merge_units */

#if 0 /* merge_units */
int cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(Root* r);
#endif /* merge_units */
int cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(void*); /* merge_units */
#define cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(a0) (cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void((void *)(a0))) /* merge_units */

void cSkaAnimAnchor_TreeNode_UpdateTransform(Root* r);
char* cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(Root* r);
V4* cQuatVec_Translation(void* p);
#if 0 /* merge_units */
V4* cQuatVec_Rotation(void* p);
#endif /* merge_units */
void* cQuatVec_Rotation(void*); /* merge_units */
#define cQuatVec_Rotation(a0) ((V4 *)cQuatVec_Rotation((a0))) /* merge_units */

M4* cMatrix_ctor_cQuaternionR(M4* m, V4* q);
#if 0 /* merge_units */
void Mtx34_Copy(M4* d, M4* s);
#endif /* merge_units */
Mtx34* Mtx34_Copy(Mtx34* dst, Mtx34* src); /* merge_units */
#define Mtx34_Copy(a0, a1) ((void)Mtx34_Copy((Mtx34 *)(a0), (Mtx34 *)(a1))) /* merge_units */

void cMatrix_SetTranslation(M4* m, V4* p);
#if 0 /* merge_units */
V4* cMatrix_GetXAxis(M4* m);
#endif /* merge_units */
void* cMatrix_GetXAxis(void* self); /* merge_units */
#define cMatrix_GetXAxis(a0) ((V4 *)cMatrix_GetXAxis((void *)(a0))) /* merge_units */

#if 0 /* merge_units */
V4* cMatrix_GetYAxis_19D190(M4* m);
#endif /* merge_units */
void* cMatrix_GetYAxis_19D190(char* self); /* merge_units */
#define cMatrix_GetYAxis_19D190(a0) ((V4 *)cMatrix_GetYAxis_19D190((char *)(a0))) /* merge_units */

float cVector_Z_void(V4* v);
#if 0 /* merge_units */
float nSFOMath_GetZRotationFromXAxis(V4* v);
#endif /* merge_units */
float nSFOMath_GetZRotationFromXAxis(float* v); /* merge_units */
#define nSFOMath_GetZRotationFromXAxis(a0) (nSFOMath_GetZRotationFromXAxis((float *)(a0))) /* merge_units */

#if 0 /* merge_units */
float nSFOMath_GetZRotationFromYAxis(V4* v);
#endif /* merge_units */
float nSFOMath_GetZRotationFromYAxis(float* v); /* merge_units */
#define nSFOMath_GetZRotationFromYAxis(a0) (nSFOMath_GetZRotationFromYAxis((float *)(a0))) /* merge_units */

}
static inline float MinZ(float a, float b) { float r = 0.0f; asm { min.s r, a, b } return r; }
static inline float MinK(float a, float x) { float k; float b; k = 0.0f; a = 1.0f; k = 1.5f; b = k * x; asm { min.s k, a, b } return k; }
static inline float MinM(float x) { float a; return MinK(a, x); }
static inline float MinC(float a, float b) { float r = 0.0f; float x = a; asm { min.s r, x, b } x = r; return r; }
static inline float Clamp01(float x) { float r = 0.0f; float hi = 1.0f; asm { max.s r, x, r; min.s r, r, hi } return r; }
static inline float Clamp01L(float x) { float r = 0.0f; float lo = 0.0f; float hi = 1.0f; asm { max.s r, x, lo; min.s r, r, hi } return r; }
static inline float Clamp01Q(float x) { float r = 0.0f; float y = x; float lo = 0.0f; float hi; hi = 1.0f; asm { max.s r, y, lo; min.s r, r, hi } return r; }
static inline float Clamp01H(float x) { float r = 0.0f; float hi = 1.0f; float lo = 0.0f; asm { max.s r, x, lo; min.s r, r, hi } return r; }
static inline u8 AimOk(Ctl* c) { int r = c->f2C8 >= 0.025f; return r; }
static inline u8 AimF(Actor_00199F30* a) { bool r = false; if (a->ctl) { if (AimOk(a->ctl)) r = true; } return r; }
static inline u8 MidF(float g) { bool r = false; if (g > 0.0f && g < 1.0f) r = true; return r; }
static inline float MinA(float a, float b) { float r = 0.0f; r = a; asm { min.s r, r, b } return r; }
static inline float MaxA(float a, float b) { float r = 0.0f; r = a; asm { max.s r, r, b } return r; }
static inline float MinB(float a, float b) { float r = 0.0f; r = b; asm { min.s r, a, r } return r; }
static inline float MaxZ(float a, float b) { float r = 0.0f; asm { max.s r, a, b } return r; }
static inline float AbsZ(float x) { float r = 0.0f; asm { abs.s r, x } return r; }
static inline float SqrtF(float x) { float r; asm { sqrt.s r, x } return r; }
static inline float SqrtZ(float x) { float r = 0.0f; asm { sqrt.s r, x } return r; }
static inline VV Lerp_L(const VV& a, const VV& b, float k)
{
    VV t; int tk;
    VV* pt = &t; const VV* pa = &a; const VV* pb = &b;
    __asm__ volatile("lqc2 vf1, 0x0(%2); lqc2 vf2, 0x0(%3); mfc1 %0, %4; qmtc2.ni %0, vf3; vaddax.xyzw ACC, vf1, vf0x; vmaddax.xyzw ACC, vf2, vf3x; vmsubx.xyzw vf4, vf1, vf3x; sqc2 vf4, 0x0(%1)" : "=&r"(tk) : "r"(pt), "r"(pa), "r"(pb), "f"(k) : "memory");
    return t;
}
static inline float LenSq(V4* v)
{
    float r = 0.0f; int t;
    asm {
        lqc2 vf1, 0x0(v)
        vaddw.x vf3, vf0, vf0w
        vmul.xyz vf2, vf1, vf1
        vmulax.x ACC, vf3, vf2x
        vmadday.x ACC, vf3, vf2y
        vmaddz.x vf4, vf3, vf2z
        qmfc2.ni t, vf4
        mtc1 t, r
    }
    return r;
}
static inline void QuatToMtx(M4* a, V4* b)
{
    asm {
        lqc2 vf1, 0x0(b)
        vadd.xyzw vf2, vf1, vf1
        vaddw.xyz vf3, vf0, vf0w
        vmulx.w vf8, vf0, vf0x
        vmulx.w vf9, vf0, vf0x
        vmuly.xyzw vf5, vf1, vf2y
        vmulz.xyzw vf6, vf1, vf2z
        vmulx.xyzw vf4, vf1, vf2x
        vmulx.w vf10, vf0, vf0x
        vsubay.x ACC, vf3, vf5y
        vmsubz.x vf8, vf3, vf6z
        vsubw.x vf9, vf5, vf6w
        vaddw.x vf10, vf6, vf5w
        vaddw.y vf8, vf4, vf6w
        vsubax.y ACC, vf3, vf4x
        vmsubz.y vf9, vf3, vf6z
        vsubw.y vf10, vf6, vf4w
        vsubw.z vf8, vf4, vf5w
        vaddw.z vf9, vf5, vf4w
        vsubax.z ACC, vf3, vf4x
        vmsuby.z vf10, vf3, vf5y
        sqc2 vf0, 0x30(a)
        sqc2 vf8, 0x0(a)
        sqc2 vf9, 0x10(a)
        sqc2 vf10, 0x20(a)
    }
}
static inline void MulVec(V4* d, V4* s, M4* mp)
{
    __asm__ volatile("lqc2 vf8, 0x0(%2); lqc2 vf4, 0x0(%1); lqc2 vf5, 0x10(%1); lqc2 vf6, 0x20(%1); vmulax.xyz ACC, vf4, vf8x; vmadday.xyz ACC, vf5, vf8y; vmaddz.xyz vf8, vf6, vf8z; sqc2 vf8, 0x0(%0)" : : "r"(d), "r"(mp), "r"(s) : "memory");
}
static inline u8 InvArmed(Inv* i) { return i->b84 != 6; }
static inline bool Vt54(Actor_00199F30* a) { bool r = false; if (a->p58 && a->p58->IsPlayer()) r = 1; return r; }
static inline bool HasCtlI(Actor_00199F30* a) { bool r = false; if (a->ctl && a->ctl->bDC) r = 1; return r; }
static inline int HasCtl(Actor_00199F30* a) { u8 r = 0; if (a->ctl && a->ctl->bDC) r = 1; return r; }
static inline bool HasCtlDD(Actor_00199F30* a) { bool r = false; if (a->ctl && a->ctl->bDD) r = 1; return r; }
static inline u8 Flag0(Actor_00199F30* a) { return (a->i3034 & 1) != 0; }
static inline u8 NFlag0(Actor_00199F30* a) { return !Flag0(a); }
static inline u8 C1(Actor_00199F30* a) { u8 r = 0; if (HasCtl(a)) { if (NFlag0(a)) r = 1; } return r; }
static inline u8 Bit4(Actor_00199F30* a) { return ((a->st.flags >> 4) & 1) != 0; }
static inline u8 Bit5(Actor_00199F30* a) { return ((a->st.flags >> 5) & 1) != 0; }
static inline u8 Bit10(Actor_00199F30* a) { return ((a->st.flags >> 10) & 1) != 0; }
static inline u8 Bit11(Actor_00199F30* a) { return ((a->st.flags >> 11) & 1) != 0; }
static inline u8 Bit15(Actor_00199F30* a) { return ((a->i3248 >> 15) & 1) != 0; }
static inline u8 C2(Actor_00199F30* a) { u8 r = 1; if (!C1(a)) { if (!Bit4(a)) r = 0; } return r; }
static inline u8 C3(Actor_00199F30* a) { u8 r = 1; if (!C2(a)) { if (!Bit5(a)) r = 0; } return r; }
static inline u8 C4(Actor_00199F30* a) { u8 r = 1; if (!C3(a)) { if (!Bit10(a)) r = 0; } return r; }
static inline u8 C5(Actor_00199F30* a) { u8 r = 1; if (!C4(a)) { if (!Bit11(a)) r = 0; } return r; }
static inline int C6(Actor_00199F30* a) { u8 r = 1; if (!C5(a)) { if (!Bit15(a)) r = 0; } return r; }
static inline void SendMsg(Actor_00199F30* a, int id)
{
    Msg m;
    Msg* p = &m;
    cMessage_ctor_cMessageNameR(p, g_CasEventMsgClass);
    p->vt = D_004DA950;
    p->i24 = id;
    p->i28 = -1;
    p->i2C = 0;
    QueueMessage_cMessageR_cSystemP_int(p, a->p58, 1);
    m.vt = D_004DA950;
    cMessage_dtor(p, 0);
}
static inline float AngA(float x, float y) { float r = Libc_Atan2f(x, y); r += 3.1415927f; return r; }
static inline float MulF(float a, float b) { return a * b; }
static inline float HalfWrap(float c) { if (c > 0.5f) return c - 0.5f; return 0.5f + c; }
static inline bool BT(int* p, int i) { return BitArray_Test(p, i); }
static inline bool BitB(int v, int n) { return ((v >> n) & 1) != 0; }
struct VF { float x, y, z, w; VF(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; } };
static inline float AbsR(const float& x) { const float* p = &x; float r = 0.0f; float v = *p; asm { abs.s r, v } return r; }
static inline float LerpF(float a, float b, float s) { return a + s * (b - a); }
static inline float LerpG(float a, float b, float s) { float d = b - a; return a + s * d; }
static inline float Ramp(float* pin, float* pprev)
{
    float t;
    if ((*pin <= 0.0f && *pin < *pprev) || (*pin < 0.0f && *pin == *pprev)) {
        t = 0.0f;
    } else if ((*pin >= 0.0f && *pin > *pprev) || (*pin > 0.0f && *pin == *pprev)) {
        t = 1.0f;
    } else if (*pin < *pprev) {
        t = LerpF(1.0f, 0.0f, MinZ(1.0f, *pprev - *pin));
    } else if (*pin > *pprev) {
        { float d = *pin - *pprev; t = LerpF(0.0f, 1.0f, MinZ(1.0f, d)); }
    } else {
        t = 0.5f;
    }
    return t;
}
static inline float Ramp2(float* pin, float* pprev)
{
    float t;
    if ((*pin <= 0.0f && *pin < *pprev) || (*pin < 0.0f && *pin == *pprev)) {
        t = 0.0f;
    } else if ((*pin >= 0.0f && *pin > *pprev) || (*pin > 0.0f && *pin == *pprev)) {
        t = 1.0f;
    } else if (*pin < *pprev) {
        { float* p = pprev; float* q = pin; t = LerpF(1.0f, 0.0f, MinA(1.0f, *p - *q)); }
    } else if (*pin > *pprev) {
        { float* p = pin; float* q = pprev; t = LerpF(0.0f, 1.0f, MinA(1.0f, *p - *q)); }
    } else {
        t = 0.5f;
    }
    return t;
}
static inline u8 Crossing(float c, float t) { return (c < 0.5f && t > 0.5f) || (c > 0.5f && t < 0.5f); }
static inline void Snap(float* v, float* tgt) { if (AbsZ(*v - *tgt) < 0.001f) *v = *tgt; }
static inline void UpdateLean(Actor_00199F30* a, AnimBlk* blk)
{
    u8 ok = 1;
    float t, c;
    float dur;
    t = Ramp(&a->in.y, &a->v3040.y);
    c = cSkaParams_GetSliderValue(blk->anim, 5);
    if ((c < 0.5f && t > 0.5f) || (c > 0.5f && t < 0.5f)) dur = D_0049CFE8; else dur = D_0049CFE0;
    if (ok) cSkaParams_SetSliderValue_UsingSplineForInterpolation(blk->anim, 0, 0, t, dur, 3.0f);
    ok = 1;
    t = Ramp(&a->in.x, &a->v3040.x);
    c = cSkaParams_GetSliderValue(blk->anim, 6);
    if ((c < 0.5f && t > 0.5f) || (c > 0.5f && t < 0.5f)) dur = D_0049CFE8; else dur = D_0049CFE0;
    if (ok) cSkaParams_SetSliderValue_UsingSplineForInterpolation(blk->anim, 1, 0, t, dur, 3.0f);
}
static inline void UpdateLean2(Actor_00199F30* a, AnimBlk* blk)
{
    u8 ok = 1;
    float t, c;
    float dur;
    t = Ramp2(&a->in.y, &a->v3040.y);
    c = cSkaParams_GetSliderValue(blk->anim, 5);
    if ((c < 0.5f && t > 0.5f) || (c > 0.5f && t < 0.5f)) dur = D_0049CFE8; else dur = D_0049CFE0;
    if (ok) cSkaParams_SetSliderValue_UsingSplineForInterpolation(blk->anim, 0, 0, t, dur, 3.0f);
    ok = 1;
    t = Ramp2(&a->in.x, &a->v3040.x);
    c = cSkaParams_GetSliderValue(blk->anim, 6);
    if ((c < 0.5f && t > 0.5f) || (c > 0.5f && t < 0.5f)) dur = D_0049CFE8; else dur = D_0049CFE0;
    if (ok) cSkaParams_SetSliderValue_UsingSplineForInterpolation(blk->anim, 1, 0, t, dur, 3.0f);
}
static inline void SmoothInput(Actor_00199F30* a, float k)
{
    { void* d; __int128 q; float* v; float* t; const void* s; const void* xx;
      VV r = Lerp_L(AV(a->v3040), AV(a->in), k);
      xx = &r; d = &a->v3040; s = &r;
      __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory");
      v = &a->v3040.x; t = &a->in.x; if (AbsZ(*v - *t) < 0.001f) *v = *t; }
    { float* v = &a->v3040.y; float* t = &a->in.y; if (AbsZ(*v - *t) < 0.001f) *v = *t; }
    if (a->in.x != 0.0f && a->in.y == 0.0f) { float* p = &a->v3040.y; if (*p < 0.0f) *p = 0.0f; }
}
static inline void HeadingFromRoot(Actor_00199F30* a)
{
    M4 m;
    float h = Mtx_GetHeading(cMatrix_ctor_cQuatVecR(&m, cSkaAnimAnchor_GetTransform(a->p3290)));
    cArray_cTargetZRotationStackSlot_opIndex(a->hist, a->i3098)[1] = h;
    cHumanMotionParams_UpdateTargetZRotation_AfterChangeInStack_AndSetNewTransitionDuration(a->heading, -1.0f);
}
static inline void OrientYaw(Actor_00199F30* a, float yaw)
{
    V4 q;
    V4 aa;
    aa.x = 0.0f;
    aa.y = 0.0f;
    aa.z = 1.0f;
    aa.w = yaw;
    { V4* pa = &aa; cQuaternion_ctor_cAxisAngleR(&q, pa); }
    Root* r = a->p3290;
    cSkaAnimAnchor_TreeNode_SetTransformRotation_WorldSpace(r, &q);
    r->i160 = 0;
}
static inline void HistRest(Actor_00199F30* a)
{
    int i = std_vector_imp_cTargetZRotationStackSlot_size(a->hist) - 1;
    float h = ((float*)(*std_vector_deleter_cTargetZRotationStackSlot_data(a->hist) + i * 8))[1];
    cArray_cTargetZRotationStackSlot_opIndex(a->hist, a->i3098)[1] = h;
    cHumanMotionParams_UpdateTargetZRotation_AfterChangeInStack_AndSetNewTransitionDuration(a->heading, -1.0f);
}
static inline char* GetWorld(Root* r)
{
    if (cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(r)) {
        cSkaAnimAnchor_TreeNode_UpdateTransform(r);
        return cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(r);
    }
    return cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(r) + 0x50;
}
static inline void DurTarget(Actor_00199F30* a, AnimBlk* blk, int busy, int idx, float t, const float& hi, const float& lo)
{
    float c = cSkaParams_GetSliderValue(blk->anim, idx);
    float g4 = cSkaParams_GetSliderValue(blk->anim, 4);
    float dur;
    if (!busy && g4 == 0.0f) {
        dur = 0.0f;
    } else if (!busy && ((c < 0.5f && t > 0.5f) || (c > 0.5f && t < 0.5f)) && !((a->i3248 >> 4) & 1) && g4 < 1.0f) {
        dur = lo + g4 * (hi - lo);
    } else {
        dur = hi;
    }
    cSkaParams_SetSliderValue_UsingSplineForInterpolation(blk->anim, idx, 0, t, dur, 3.0f);
}

static inline void RotIn(Actor_00199F30* a, float c, float s)
{
    M4 m;
    cMatrix_Set_ColumnMajorForm(&m, c, -s, 0.0f, s, c, 0.0f, 0.0f, 0.0f, 1.0f);
    MulVec(&a->in, &a->in, &m);
}
typedef struct NMsg { Msg m; int x[4]; } NMsg;
static inline void FireNoise(Actor_00199F30* a)
{
    NMsg m;
    void* svc = cSystemContainer_GetSystem(g_Game, D_004EE5C0);
    { int* p = (int*)a->c0C; cAISoundSystemGOBJMessage_ctor_cObjectIdR_eCauseForAwareness_float_float((Msg*)&m, p, 3, 1.0f, a->f31F8); }
    QueueMessage_cMessageR_cSystemP_int((Msg*)&m, svc, 0);
    m.m.vt = D_004D92A0;
    cMessage_dtor((Msg*)&m, 0);
}
static inline void EdgeHeading(Actor_00199F30* a)
{
    V4 e;
    M4 m;
    QuatToMtx(&m, cSkaAnimAnchor_GetRotation(cHuman_GetLedgeAnchor_void(a)));
    M4* pm = &m;
    float h = cEulerAngle_T_1_2_ctor_cMatrixR(&e, pm)[2];
    cArray_cTargetZRotationStackSlot_opIndex(a->hist, a->i3098)[1] = h;
    cHumanMotionParams_UpdateTargetZRotation_AfterChangeInStack_AndSetNewTransitionDuration(a->heading, 0.5f);
}
struct M4Q { V4 r[4]; M4Q(V4* q) { cMatrix_ctor_cQuaternionR((M4*)this, q); } };
static inline void CopyM(M4* d, const M4Q& s) { Mtx34_Copy(d, (M4*)&s); }
static inline VV V1A0(M4* m) { return *(VV*)cMatrix_GetXAxis(m); }
static inline VV V190(M4* m) { return *(VV*)cMatrix_GetYAxis_19D190(m); }
static inline float PickH(const VV& a, const VV& b) { if (cVector_Z_void((V4*)&a) < cVector_Z_void((V4*)&b)) return nSFOMath_GetZRotationFromXAxis((V4*)&a); return nSFOMath_GetZRotationFromYAxis((V4*)&b); }
static inline void WorldM(M4* m, char* w) { M4 rot; cMatrix_ctor_cQuaternionR(&rot, cQuatVec_Rotation(w)); Mtx34_Copy(m, &rot); }
static inline float PickH2(M4* m) { V4 va; V4 vb; cVector_ctor_cVectorR(&va, cMatrix_GetXAxis(m)); cVector_ctor_cVectorR(&vb, cMatrix_GetYAxis_19D190(m)); if (cVector_Z_void(&va) < cVector_Z_void(&vb)) return nSFOMath_GetZRotationFromXAxis(&va); return nSFOMath_GetZRotationFromYAxis(&vb); }
static inline void WorldMW(M4* m, char* w) { WorldM(m, w); }
static inline float PickHW(M4* m) { return PickH2(m); }
static inline float HeadingFromWorld(Actor_00199F30* a, float dt)
{
    Root* root = a->p3290;
    char* w = GetWorld(root);
    V4* pos = cQuatVec_Translation(w);
    M4 m;
    float h;
    WorldMW(&m, w);
    cMatrix_SetTranslation(&m, pos);
    h = PickHW(&m);
    h = h + a->f31D4 * dt;
    for (;;) {
        if (!(h <= 3.1415927f)) { h += -6.2831855f; continue; }
        if (h < -3.1415927f) { h += 6.2831855f; continue; }
        break;
    }
    cArray_cTargetZRotationStackSlot_opIndex(a->hist, a->i3098)[1] = h;
    cHumanMotionParams_UpdateTargetZRotation_AfterChangeInStack_AndSetNewTransitionDuration(a->heading, -1.0f);
    return h;
}

extern "C" void Actor_UpdateAnimationState(Actor_00199F30* a, float dt)
{
    int busy;
    AnimBlk* blk;
    int eq;
    float f20, f23, f22, f21;
    a->i3208 &= ~1;
    a->i3208 &= ~2;
    a->i3208 &= ~4;
    a->i3208 &= ~0x20;
    a->i3208 &= ~0x40;
    a->i3208 &= ~0x80;
    if (a->st.mode == 5) {
        Actor_SetPendingFlag(&a->i3200, 6, 1);
    } else if (HasCtlI(a)) {
        Actor_SetPendingFlag(&a->i3200, 7, 1);
    }
    if (a->st.mode == 2) {
        Actor_SetPendingFlag(&a->i3200, 5, 1);
    }
    if ((g_IsMultiplayer && !a->b14) || !Vt54(a)) {
        cHuman_DeriveMotionParamsFromDestinationParams(a, dt);
    }
    busy = C6(a);
    blk = &a->blk;
    a->rate = 1.875f * dt;
    f20 = 5.625f * dt;
    f23 = 0.28125f * dt;
    eq = cWeapon_GetPoseType(a->inv);
    {
        u8 flag;
        if (Vt54(a)) {
            u8 r = 0;
            if (cWeapon_HasAnyWeapons(a->inv) && (u8)eq != 6) r = 1;
            flag = r;
        } else {
            u8 r = 0;
            if (InvArmed(a->inv) && (u8)eq != 6) r = 1;
            flag = r;
        }
        cSkaParams_SetSliderValue_int_float_float_bool(blk->anim, 12, 0, flag ? 1.0f : 0.0f, f20);
        cSkaParams_SetSliderValue_int_float_float_bool(blk->anim, 13, 0, (u8)eq == 6 ? 1.0f : 0.0f, f20);
    }
    if (!busy) {
        float c5, c6;
        f22 = MulF(AngA(a->in.x, a->in.y), 0.15915494f); f22 = Clamp01(f22);
        f21 = HalfWrap(f22);
        c5 = cSkaParams_GetSliderValue(blk->anim, 5);
        c6 = cSkaParams_GetSliderValue(blk->anim, 6);
        if (f22 < 0.1f && c5 < 0.5f && a->b31DC == 1) {
            f22 = 1.0f;
        } else if (f22 > 0.9f && c5 < 0.5f && a->b31DC == 0) {
            f22 = 0.0f;
        }
        if (f21 < 0.1f && c5 > 0.5f && c6 < 0.5f) {
            f21 = 1.0f;
        } else if (f21 > 0.9f && c5 > 0.5f && c6 > 0.5f) {
            f21 = 0.0f;
        }
        if ((a->st.flags >> 2) & 1) {
            if (a->f31D0 > 0.0f) {
                cSkaParams_SetSliderValue_int_float_float_bool(blk->anim, 15, 0, f22, f23);
                cSkaParams_SetSliderValue_int_float_float_bool(blk->anim, 16, 0, f21, f23);
            } else {
                cSkaParams_SetSliderValue_int_float(blk->anim, 15, AnimChannel_GetCurrentValue(blk, 15));
                cSkaParams_SetSliderValue_int_float(blk->anim, 16, AnimChannel_GetCurrentValue(blk, 16));
            }
        } else {
            if (a->f31D0 == 0.0f) {
                f22 = 0.5f;
                f21 = 0.0f;
            }
            cSkaParams_SetSliderValue_int_float(blk->anim, 15, f22);
            cSkaParams_SetSliderValue_int_float(blk->anim, 16, f21);
        }
    } else {
        cSkaParams_SetSliderValue_int_float(blk->anim, 15, AnimChannel_GetCurrentValue(blk, 15));
        cSkaParams_SetSliderValue_int_float(blk->anim, 16, AnimChannel_GetCurrentValue(blk, 16));
    }
    if (a->ctl && a->b14 && Vt54(a)) {
        a->ctl->b3D1 = 1;
        if (a->ctl->b3D2) {
            Actor_SetPendingFlag(&a->i3200, 4, 1);
        } else {
            Actor_SetPendingFlag(&a->i3200, 4, ((a->i3248 >> 1) & 1) != 0);
        }
    } else {
        Actor_SetPendingFlag(&a->i3200, 4, ((a->i3248 >> 1) & 1) != 0);
    }
    if (g_IsMultiplayer && a->p3584 && a->b14) {
        int b4 = ((a->i3204 >> 4) & 1) != 0;
        if (b4) {
            a->p3584->b50 |= 2;
        } else {
            a->p3584->b50 &= 0xFD;
        }
    }
    {
        u8 r = 0;
        if (((BitArray_Test(&a->i3200, 4) != 0) ^ 1) && BitArray_Test(&a->i3204, 4)) r = 1;
        if (r) {
            SendMsg(a, 2);
            SendMsg(a, 3);
        } else {
            u8 r2 = 0;
            if (BitArray_Test(&a->i3200, 4) && ((BitArray_Test(&a->i3204, 4) != 0) ^ 1)) r2 = 1;
            if (r2) {
                SendMsg(a, 4);
                SendMsg(a, 5);
            }
        }
    }
    Actor_SetPendingFlag(&a->i3200, 3, (a->i3248 & 1) != 0);
    if (a->ctl) {
        a->ctl->i38 &= ~1;
    }
    {
        St* st = &a->st;
        St* st2;
        int s = a->st.mode;
        if (s == 8 || s == 7) {
            cHuman_Hang_NextFrame(a, dt);
        } else if (s == 16) {
            cHuman_LadderMotion_NextFrame(a, dt);
        } else if (((a->i324C >> 3) & 1) || ((a->i324C >> 6) & 1)) {
            cHuman_CarryBody_NextFrame(a, dt);
        } else if (s != 0 && s != 2 && !((st->flags >> 27) & 1) && !((st->flags >> 5) & 1)) {
            if (s != 1 && !((st->flags >> 5) & 1)) {
                Actor_SetPendingFlag(&a->i3200, 0, 1);
            }
            cHuman_ClearMotionSettings(a, 0, 0, 0, 0);
        } else if (a->f31D0 == 0.0f) {
            float g, g2, dur;
            if (!((a->i3204 >> 5) & 1) && !((a->i3204 >> 6) & 1) && !((a->i3204 >> 7) & 1)) {
                Actor_SetPendingFlag(&a->i3200, 0, 1);
            }
            if (a->ctl && ((a->i3204 >> 3) & 1)) {
                BitArray_Assign_19D6E0(a->ctl->s30, 0, 1);
            }
            cSkaParams_SetSwitchNextGoalState(blk->anim, 3, 0);
            g = cSkaParams_GetSliderValue(blk->anim, 4);
            g2 = g * g;
            dur = MulF(1.0f + 1.5f * (g2 * g2), 0.16f);
            if (!busy || ((a->i3248 >> 15) & 1)) {
                cSkaParams_SetSliderValue_UsingSplineForInterpolation(blk->anim, 4, 0, 0.0f, dur, 3.0f);
            }
            if ((a->i3204 >> 3) & 1) {
                cSkaParams_SetSliderValue_UsingSplineForInterpolation(blk->anim, 10, 0, 1.0f, D_0049CF90, 5.5f);
            } else {
                cSkaParams_SetSliderValue_UsingSplineForInterpolation(blk->anim, 10, 0, 0.0f, D_0049CF90, 5.5f);
            }
            if ((a->i3204 >> 4) & 1) {
                cSkaParams_SetSliderValue_int_float_float_bool(blk->anim, 11, 0, 1.0f, a->rate);
            } else {
                cSkaParams_SetSliderValue_int_float_float_bool(blk->anim, 11, 0, 0.0f, a->rate);
            }
            if (!busy && cSkaParams_GetSliderValue(blk->anim, 4) == 0.0f) {
                float d;
                cSkaParams_SetSliderValue_UsingSplineForInterpolation(blk->anim, 5, 0, 0.5f, D_0049CF68, 3.0f);
                cSkaParams_SetSliderValue_UsingSplineForInterpolation(blk->anim, 6, 0, 0.5f, D_0049CF58, 3.0f);
                { float cur = cSkaParams_GetSliderValue(blk->anim, 4); float k = D_0049CFC0; d = MulF(cur, k); }
                cSkaParams_SetSliderValue_UsingSplineForInterpolation(blk->anim, 7, 0, 0.0f, d, 3.0f);
                cSkaParams_SetSliderValue_UsingSplineForInterpolation(blk->anim, 8, 0, 0.0f, d, 3.0f);
                cSkaParams_SetSliderValue_UsingSplineForInterpolation(blk->anim, 9, 0, cSkaSystem_GetSliderValue(blk, 6), D_0049CF58, 3.0f);
            } else if (busy) {
                cSkaParams_SetSliderValue_UsingSplineForInterpolation(blk->anim, 3, 0, AnimChannel_GetCurrentValue(blk, 3), -1.0f, 0.0f);
                cSkaParams_SetSliderValue_UsingSplineForInterpolation(blk->anim, 5, 0, AnimChannel_GetCurrentValue(blk, 5), -1.0f, 0.0f);
                cSkaParams_SetSliderValue_UsingSplineForInterpolation(blk->anim, 6, 0, AnimChannel_GetCurrentValue(blk, 6), -1.0f, 0.0f);
                cSkaParams_SetSliderValue_UsingSplineForInterpolation(blk->anim, 7, 0, AnimChannel_GetCurrentValue(blk, 7), -1.0f, 0.0f);
                cSkaParams_SetSliderValue_UsingSplineForInterpolation(blk->anim, 8, 0, AnimChannel_GetCurrentValue(blk, 8), -1.0f, 0.0f);
                cSkaParams_SetSliderValue_UsingSplineForInterpolation(blk->anim, 9, 0, AnimChannel_GetCurrentValue(blk, 9), -1.0f, 0.0f);
            } else {
                cSkaParams_SetSliderValue_UsingSplineForInterpolation(blk->anim, 7, 0, AnimChannel_GetCurrentValue(blk, 7), -1.0f, 0.0f);
                cSkaParams_SetSliderValue_UsingSplineForInterpolation(blk->anim, 8, 0, AnimChannel_GetCurrentValue(blk, 8), -1.0f, 0.0f);
            }
            if (a->b31B7 && HasCtlDD(a) && !((a->i3248 >> 4) & 1)) {
                cSkaParams_SetSliderValue_UsingSplineForInterpolation(blk->anim, 14, 0, Clamp01(0.5f - a->f31D4 * MulF(1.0f, 0.22207667f)), D_0049CFB8, 6.5f);
            } else {
                cSkaParams_SetSliderValue_UsingSplineForInterpolation(blk->anim, 14, 0, 0.5f, D_0049CFB8, 6.5f);
            }
            {
                if ((a->i3248 >> 30) & 1) cSkaParams_SetSliderValue_int_float_float_bool(blk->anim, 17, 0, 0.0f, a->rate);
                else if ((a->i3248 >> 31) & 1) cSkaParams_SetSliderValue_int_float_float_bool(blk->anim, 17, 0, 1.0f, a->rate);
                else cSkaParams_SetSliderValue_int_float_float_bool(blk->anim, 17, 0, 0.5f, a->rate);
            }
            if (cSkaParams_GetSliderValue(blk->anim, 4) == 0.0f) {
                cSkaParams_SetSliderValue_UsingSplineForInterpolation(blk->anim, 2, 0, 0.0f, D_0049CF50, 3.0f);
            } else {
                cSkaParams_SetSliderValue_UsingSplineForInterpolation(blk->anim, 2, 0, cSkaParams_GetSliderValue(blk->anim, 2), -1.0f, 0.0f);
            }
            UpdateLean(a, blk);
            SmoothInput(a, MinZ(1.0f, MulF(dt, 1.5f)));
        } else {
            cSkaParams_SetSwitchNextGoalState(blk->anim, 3, 0);
            if (a->b31B3 && a->in.y > 0.0f && cSkaParams_GetSliderValue(blk->anim, 4) == 1.0f) {
                float k, A, ang, s, c;
                if (a->b31B3) k = 0.31666666f * a->f31D4; else k = 0.0f;
                A = 1.2217305f;
                VF v(-AbsR(a->in.x), AbsR(a->in.y), 0.0f, 0.0f);
                ang = Libc_Atan2f(-v.x, v.y);
                f22 = Clamp01Q((1.0f / A) * (A - ang));
                s = SIN(k * f22);
                c = COS(k * f22);
                RotIn(a, c, s);
            }
            if ((a->i3204 >> 3) & 1) {
                cSkaParams_SetSliderValue_UsingSplineForInterpolation(blk->anim, 10, 0, 1.0f, D_0049CF98, 5.5f);
            } else {
                cSkaParams_SetSliderValue_UsingSplineForInterpolation(blk->anim, 10, 0, 0.0f, D_0049CFA0, 5.5f);
            }
            if ((a->i3204 >> 4) & 1) {
                cSkaParams_SetSliderValue_int_float_float_bool(blk->anim, 11, 0, 1.0f, a->rate);
            } else {
                cSkaParams_SetSliderValue_int_float_float_bool(blk->anim, 11, 0, 0.0f, a->rate);
            }
            if (a->in.y < 0.0f) {
                f21 = LerpF(0.0f, 0.5f, cSkaParams_GetSliderValue(blk->anim, 7) * cSkaParams_GetSliderValue(blk->anim, 3));
            } else if (a->in.y > 0.0f) {
                f21 = 1.0f;
            } else if (a->in.x == 0.0f) {
                f21 = 0.5f;
            } else {
                f21 = 1.0f;
            }
            DurTarget(a, blk, busy, 5, f21, D_0049CF68, D_0049CF70);
            f21 = 0.0f;
            if (a->in.x < 0.0f) {
                a->b31DC = 0;
            } else if (a->in.x > 0.0f) {
                f21 = 1.0f;
                a->b31DC = 1;
            } else if (cSkaParams_GetSliderValue(blk->anim, 7) > 0.0f) {
                if (!a->b31DC) f21 = 0.0f; else f21 = 1.0f;
            } else {
                f21 = 0.5f;
            }
            DurTarget(a, blk, busy, 6, f21, D_0049CF58, D_0049CF60);
            {
                float ay = AbsR(a->in.y);
                float ax = AbsR(a->in.x);
                float ang = Libc_Atan2f(ax, ay);
                float c3, g4, d5, d6, w, hi, lo, h2, dur;
                u8 up;
                { float s1 = Libc_Sinf(ang); float s2 = Libc_Sinf(2.3561945f - ang);
                f22 = Clamp01H(s1 / s2 / SqrtZ(2.0f)); }
                c3 = cSkaParams_GetSliderValue(blk->anim, 3);
                g4 = cSkaParams_GetSliderValue(blk->anim, 4);
                d5 = 2.0f * AbsZ(cSkaParams_GetSliderValue(blk->anim, 5) - 0.5f);
                d6 = 2.0f * AbsZ(cSkaParams_GetSliderValue(blk->anim, 6) - 0.5f);
                w = d5 + f22 * (d6 - d5);
                up = f22 >= c3;
                lo = D_0049CF88;
                hi = up ? D_0049CF78 : D_0049CF80;
                h2 = lo + w * (hi - lo);
                if (!busy && g4 == 0.0f) {
                    dur = 0.0f;
                } else if (!busy && ((c3 < 0.5f && f22 > 0.5f) || (c3 > 0.5f && f22 < 0.5f)) && !((a->i3248 >> 4) & 1) && g4 < 1.0f) {
                    dur = D_0049CF88 + g4 * (h2 - D_0049CF88);
                } else {
                    dur = h2;
                }
                cSkaParams_SetSliderValue_UsingSplineForInterpolation(blk->anim, 3, 0, f22, dur, 3.0f);
            }
            if (!HasCtlI(a)) {
                if (!HasCtlDD(a)) {
                    cSkaParams_SetSliderValue_UsingSplineForInterpolation(blk->anim, 7, 0, 0.0f, D_0049CFC0, 3.0f);
                    cSkaParams_SetSliderValue_UsingSplineForInterpolation(blk->anim, 8, 0, 0.0f, D_0049CFC0, 3.0f);
                } else if (!(a->f309C < 1.0f) && a->p3314 && a->p3314->b311 == 0x16) {
                    cSkaParams_SetSliderValue_UsingSplineForInterpolation(blk->anim, 7, 0, 0.0f, D_0049CFD0, 3.0f);
                    cSkaParams_SetSliderValue_UsingSplineForInterpolation(blk->anim, 8, 0, 0.0f, D_0049CFD0, 3.0f);
                } else if (!(a->f309C < 1.0f) && !((a->i3204 >> 3) & 1) && !((a->i3204 >> 4) & 1)) {
                    if (a->in.y < 0.0f) {
                        float d = D_0049CFC8;
                        cSkaParams_SetSliderValue_UsingSplineForInterpolation(blk->anim, 7, 0, 1.0f, d, 3.0f);
                        cSkaParams_SetSliderValue_UsingSplineForInterpolation(blk->anim, 8, 0, 1.0f, d, 3.0f);
                    } else {
                        float c = cSkaParams_GetSliderValue(blk->anim, 3);
                        cSkaParams_SetSliderValue_UsingSplineForInterpolation(blk->anim, 7, 0, 0.0f, D_0049CFC0, 3.0f);
                        cSkaParams_SetSliderValue_UsingSplineForInterpolation(blk->anim, 8, 0, c, D_0049CFC0, 3.0f);
                    }
                } else {
                    float g, d;
                    if ((busy != 0) ^ 1) g = cSkaParams_GetSliderValue(blk->anim, 4); else g = 1.0f;
                    int b3 = ((a->i3204 >> 3) & 1) != 0;
                    d = g * (b3 ? D_0049CFD8 : D_0049CFC0);
                    cSkaParams_SetSliderValue_UsingSplineForInterpolation(blk->anim, 7, 0, 0.0f, d, 3.0f);
                    cSkaParams_SetSliderValue_UsingSplineForInterpolation(blk->anim, 8, 0, 0.0f, d, 3.0f);
                }
            }
            if (cSkaParams_GetSliderValue(blk->anim, 7) <= 0.0f || a->in.y <= 0.0f) {
                cSkaParams_SetSliderValue_UsingSplineForInterpolation(blk->anim, 9, 0, cSkaSystem_GetSliderValue(blk, 6), D_0049CF58, 3.0f);
            }
            {
                float g11;
                u8 aim, mid, s5, s4, fast;
                f20 = Clamp01L(a->f31D0);
                g11 = cSkaParams_GetSliderValue(blk->anim, 11);
                aim = AimF(a);
                mid = MidF(g11);
                s5 = ((a->i3248 >> 28) & 1) != 0;
                s4 = ((a->i3248 >> 4) & 1) != 0;
                {
                    bool f = true;
                    bool x = true;
                    if (!aim && !mid) x = false;
                    if (!x && !(a->f31D0 < 0.5f)) f = false;
                    fast = f;
                }
                if (mid) {
                    f20 = 0.0f;
                } else {
                    if (aim) { float x = a->ctl->f2C8; float h = 0.5f; f20 = h * (1.0f - x); }
                    if (a->ctl && a->ctl->fE4 != g_NegFltMax) {
                        float r;
                        f21 = 2.25f;
                        r = cHumanCollisionRoutine_GetWaterDepth(a->ctl);
                        { float v = 0.5f + (0.5f / f21) * (f21 - r); v = Clamp01L(v); f20 = MinZ(v, f20); }
                    }
                    if (s5 || s4) f20 = MinZ(0.5f, f20);
                    f20 *= MinM(cSkaParams_GetSliderValue(blk->anim, 4));
                }
                cSkaParams_SetSliderValue_UsingSplineForInterpolation(blk->anim, 2, 0, f20, fast ? D_0049CF50 : D_0049CF48, 3.0f);
            }
            if (f20 > 0.5f && ((a->i3204 >> 1) & 1) && !(g_VideoFrameCounter & 0xF)) {
                FireNoise(a);
            }
            UpdateLean2(a, blk);
            {
                float g;
                if ((busy != 0) ^ 1) g = cSkaParams_GetSliderValue(blk->anim, 4); else g = 1.0f;
                SmoothInput(a, MinZ(1.0f, MulF(dt, MulF(1.0f - 0.95f * g, 30.0f))));
            }
            cSkaParams_SetSliderValue_UsingSplineForInterpolation(blk->anim, 14, 0, 0.5f, D_0049CFB8, 6.5f);
            cSkaParams_SetSliderValue_int_float_float_bool(blk->anim, 17, 0, 0.5f, a->rate);
            if (!((a->i3204 >> 3) & 1) && !((a->i3204 >> 4) & 1)) {
                if (cSkaParams_GetSliderValue(blk->anim, 2) > 0.8f) {
                    Actor_SetPendingFlag(&a->i3200, 1, 1);
                } else if (!(cSkaParams_GetSliderValue(blk->anim, 2) < 0.5f)) {
                    Actor_SetPendingFlag(&a->i3200, 2, 1);
                }
            }
            if ((a->i3204 >> 4) & 1) {
                cSkaParams_SetSliderValue_UsingSplineForInterpolation(blk->anim, 4, 0, 1.0f, D_0049CFA8, 3.0f);
            } else if ((a->i3204 >> 3) & 1) {
                cSkaParams_SetSliderValue_UsingSplineForInterpolation(blk->anim, 4, 0, 1.0f, D_0049CFA8, 3.0f);
            } else {
                cSkaParams_SetSliderValue_UsingSplineForInterpolation(blk->anim, 4, 0, 1.0f, D_0049CFA8, 3.0f);
            }
        }
    }
    {
        float step = dt * (1.0f / D_0049CED8);
        if (LenSq(&a->in) > 0.95f && a->b31B4) {
            a->f309C += step;
            a->f309C = MinA(1.0f, a->f309C);
        } else {
            a->f309C -= step;
            a->f309C = MaxA(0.0f, a->f309C);
        }
    }
    {
        St* st = &a->st;
        St* st2;
        if (a->st.mode == 16) {
            if (!((st->flags >> 12) & 1)) {
                Root* r;
                V4* q = cSkaAnimAnchor_GetRotation(a->p3294);
                r = a->p3290;
                cSkaAnimAnchor_TreeNode_SetTransformRotation_WorldSpace(r, q);
                r->i160 = 0;
                HeadingFromRoot(a);
            }
        } else if (a->st.mode == 1 || a->st.mode == 7 || a->st.mode == 8) {
            HeadingFromRoot(a);
        } else if ((a->st.mode == 4 || a->st.mode == 5) && ((a->i3248 >> 10) & 1)) {
            u8 r = 0;
            { int p = a->i3234; if (p != 4) { int q = a->i3220; if (q == 4) r = 1; } }
            if (r) {
                EdgeHeading(a);
            }
            OrientYaw(a, a->f3058);
        } else if (a->st.mode == 0 || a->st.mode == 2 || (a->st.mode == 10 && !((a->i3248 >> 10) & 1) && !((a->i3248 >> 11) & 1) && !((a->i3248 >> 12) & 1)) || (st2 = &a->st, a->st.mode == 21) || ((st2->flags >> 22) & 1) || a->st.mode == 28) {
            if (((st2 = &a->st, a->st.mode == 0) || a->st.mode == 21 || ((st2->flags >> 22) & 1)) && a->st.mode != 28 && (a->i3204 & 1) && HasCtlDD(a)) {
                if (a->i308C - 1 != a->i3098) {
                    OrientYaw(a, a->f3058); HistRest(a);
                } else {
                    HeadingFromRoot(a);
                }
            } else if (a->i308C - 1 != a->i3098) {
                OrientYaw(a, a->f3058); HistRest(a);
            } else {
                float hh = HeadingFromWorld(a, dt); OrientYaw(a, hh);
            }
        } else if (a->st.mode == 27) {
            OrientYaw(a, a->f3058);
        } else if (a->i308C - 1 != a->i3098) {
            OrientYaw(a, a->f3058);
        } else {
            HeadingFromRoot(a);
        }
    }
    a->b303C = (a->i3204 & 1) != 0;
}
#undef g_IsMultiplayer /* merge_units */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cMessage_dtor /* merge_units */
#undef cSkaAnimAnchor_TreeNode_SetTransformRotation_WorldSpace /* merge_units */
#undef cMatrix_ctor_cQuatVecR /* merge_units */
#undef Mtx_GetHeading /* merge_units */
#undef cHuman_GetLedgeAnchor_void /* merge_units */
#undef std_vector_deleter_cTargetZRotationStackSlot_data /* merge_units */
#undef cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void /* merge_units */
#undef cQuatVec_Rotation /* merge_units */
#undef Mtx34_Copy /* merge_units */
#undef cMatrix_GetXAxis /* merge_units */
#undef cMatrix_GetYAxis_19D190 /* merge_units */
#undef nSFOMath_GetZRotationFromXAxis /* merge_units */
#undef nSFOMath_GetZRotationFromYAxis /* merge_units */
static inline void merge_flush_func_00199F30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00199F30 */

/* merge_units: begin func_0019D170 */
#pragma push /* merge_units */
extern float Libc_Atan2f(float y, float x);

/* Heading angle of a 2D vector: atan2(-v[0], v[1]). */
float nSFOMath_GetZRotationFromYAxis(float* v)
{
    return Libc_Atan2f(-v[0], v[1]);
}
static inline void merge_flush_func_0019D170(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0019D170 */

/* merge_units: begin func_0019D180 */
#pragma push /* merge_units */
float nSFOMath_GetZRotationFromXAxis(float* v) {
    return Libc_Atan2f(v[1], v[0]);
}
static inline void merge_flush_func_0019D180(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0019D180 */

/* merge_units: begin cMatrix_GetYAxis_19D190 */
#pragma push /* merge_units */
void* cMatrix_GetYAxis_19D190(char* self) {
    return self + 16;
}

void* cMatrix_GetXAxis(void* self) {
    return self;
}

/* Copy a 3x4 block: xyz of each row first, then the w column. */
Mtx34* Mtx34_Copy(Mtx34* dst, Mtx34* src) {
    dst->m[0][0] = src->m[0][0];
    dst->m[0][1] = src->m[0][1];
    dst->m[0][2] = src->m[0][2];
    dst->m[1][0] = src->m[1][0];
    dst->m[1][1] = src->m[1][1];
    dst->m[1][2] = src->m[1][2];
    dst->m[2][0] = src->m[2][0];
    dst->m[2][1] = src->m[2][1];
    dst->m[2][2] = src->m[2][2];
    dst->m[0][3] = src->m[0][3];
    dst->m[1][3] = src->m[1][3];
    dst->m[2][3] = src->m[2][3];
    return dst;
}

void* std_vector_deleter_cTargetZRotationStackSlot_data(char* self) {
    return self + 8;
}

int std_vector_imp_cTargetZRotationStackSlot_size(char* self) {
    return *(int*)(self + 4);
}

void* cHuman_GetLedgeAnchor_void(Actor* actor) {
    return actor->edgeRoot;
}
static inline void merge_flush_func_0019D190(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cMatrix_GetYAxis_19D190 */

/* merge_units: begin func_0019D250 */
#pragma push /* merge_units */
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4_D250;
typedef struct M4_D250 { V4_D250 r[4]; } M4_D250;
static inline float GetX_D250(V4_D250* v) { return v->x; }
static inline float GetY_D250(V4_D250* v) { return v->y; }
static inline float GetZ_D250(V4_D250* v) { return v->z; }
static inline float H180_D250(V4_D250* v) { return Libc_Atan2f(GetY_D250(v), GetX_D250(v)); }
static inline float H170_D250(float* v) { return Libc_Atan2f(-v[0], v[1]); }
#pragma push
#pragma peephole off
#pragma opt_propagation off
float Mtx_GetHeading(M4_D250* m)
{
    V4_D250 r0;
    V4_D250 r1;
    V4_D250* d0 = &r0;
    asm { .set reorder } /* empty barrier keeps the &r0 addiu ahead of the row loads (known trick) */
    *d0 = m->r[0];
    r1 = m->r[1];
    return GetZ_D250(&r0) < GetZ_D250(&r1) ? H180_D250(&r0) : H170_D250(&r1.x);
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0019D250(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0019D250 */

/* merge_units: begin func_0019D2C0 */
#pragma push /* merge_units */
typedef struct { float v[4]; } __attribute__((aligned(16))) V4D4;
typedef struct MtxD4 { float m[3][4]; V4D4 pos; } MtxD4;
typedef struct Placement { V4D4 quat; V4D4 pos; } Placement;
static inline MtxD4* QuatToMtx_19D2C0(MtxD4* a, V4D4* b)
{
    asm {
        lqc2 vf1, 0x0(b)
        vadd.xyzw vf2, vf1, vf1
        vaddw.xyz vf3, vf0, vf0w
        vmulx.w vf8, vf0, vf0x
        vmulx.w vf9, vf0, vf0x
        vmuly.xyzw vf5, vf1, vf2y
        vmulz.xyzw vf6, vf1, vf2z
        vmulx.xyzw vf4, vf1, vf2x
        vmulx.w vf10, vf0, vf0x
        vsubay.x ACC, vf3, vf5y
        vmsubz.x vf8, vf3, vf6z
        vsubw.x vf9, vf5, vf6w
        vaddw.x vf10, vf6, vf5w
        vaddw.y vf8, vf4, vf6w
        vsubax.y ACC, vf3, vf4x
        vmsubz.y vf9, vf3, vf6z
        vsubw.y vf10, vf6, vf4w
        vsubw.z vf8, vf4, vf5w
        vaddw.z vf9, vf5, vf4w
        vsubax.z ACC, vf3, vf4x
        vmsuby.z vf10, vf3, vf5y
        sqc2 vf0, 0x30(a)
        sqc2 vf8, 0x0(a)
        sqc2 vf9, 0x10(a)
        sqc2 vf10, 0x20(a)
    }
    return a;
}static inline MtxD4* FromBasis_19D2C0(MtxD4* d, MtxD4* b, V4D4* p)
{
    d->m[0][0] = b->m[0][0];
    d->m[0][1] = b->m[0][1];
    d->m[0][2] = b->m[0][2];
    d->m[1][0] = b->m[1][0];
    d->m[1][1] = b->m[1][1];
    d->m[1][2] = b->m[1][2];
    d->m[2][0] = b->m[2][0];
    d->m[2][1] = b->m[2][1];
    d->m[2][2] = b->m[2][2];
    d->m[0][3] = b->m[0][3];
    d->m[1][3] = b->m[1][3];
    d->m[2][3] = b->m[2][3];
    d->pos = *p;
    return d;
}
#pragma inline_depth(10)
#pragma peephole off
#pragma opt_propagation off
static inline V4D4* PlGetQuat_19D2C0(Placement* p) { return &p->quat; }
static inline V4D4* PlGetPos_19D2C0(Placement* p) { return &p->pos; }
MtxD4* cMatrix_ctor_cQuatVecR(MtxD4* out, Placement* pl)
{
    MtxD4 rot;
    V4D4* pos = PlGetPos_19D2C0(pl);
    QuatToMtx_19D2C0(&rot, PlGetQuat_19D2C0(pl));
    return FromBasis_19D2C0(out, &rot, pos);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0019D2C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0019D2C0 */

/* merge_units: begin func_0019D3B0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
struct V4_0019D3B0 {
    float x, y, z, w;
    V4_0019D3B0() {}
    V4_0019D3B0(const V4_0019D3B0& o) { V4_0019D3B0* pd = this; const V4_0019D3B0* ps = &o; asm volatile { lq ps, 0(ps); sq ps, 0(pd) } }
    V4_0019D3B0& operator=(const V4_0019D3B0& o) { V4_0019D3B0* pd = this; const V4_0019D3B0* ps = &o; __int128 t; asm volatile { lq t, 0(ps); sq t, 0(pd) } return *this; }
} __attribute__((aligned(16)));
typedef struct It { int w[1]; } It;
struct R { char pad[0x50]; V4_0019D3B0 q; char pad60[0x40]; unsigned char bA0; char padA1[0xF]; void* parent; };
extern "C" {
#if 0 /* merge_units */
void* cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(R*);
#endif /* merge_units */
#define cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(a0) ((void *)cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void((void *)(a0))) /* merge_units */

void* cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(void*);
#if 0 /* merge_units */
V4_0019D3B0* cQuatVec_Rotation(void*);
#endif /* merge_units */
#define cQuatVec_Rotation(a0) ((V4_0019D3B0 *)cQuatVec_Rotation((a0))) /* merge_units */

V4_0019D3B0* cQuaternion_opAssign(V4_0019D3B0*, V4_0019D3B0*);
V4_0019D3B0* cQuaternion_InvertUnitQuat(V4_0019D3B0*);
int cTreeNode_cSkaAnimAnchor_TreeNodeData_HasChildren(R* n);
void* cTreeNode_cSkaAnimAnchor_TreeNodeData_Children(R* n);
void cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Begin(It* out, void* vec);
void cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_End(It* out, void* vec);
bool cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Iterator_opNe(It* a, It* b);
R** cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Iterator_opMul(It* it);
void cSkaAnimAnchor_TreeNode_TellNeedToUpdate(R* n);
void cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Iterator_opInc(It* it);
}
static inline V4_0019D3B0 QMul(const V4_0019D3B0& a, const V4_0019D3B0& b)
{
    V4_0019D3B0 r;
    __asm__ volatile("lqc2 $vf1, 0x0(%0); lqc2 $vf2, 0x0(%2); vmul.xyzw $vf3, $vf1, $vf2; vopmula.xyz $ACC, $vf1, $vf2; vmaddaw.xyz $ACC, $vf1, $vf2w; vmaddaw.xyz $ACC, $vf2, $vf1w; vopmsub.xyz $vf4, $vf2, $vf1; vsubaz.w $ACC, $vf3, $vf3z; vmsubay.w $ACC, $vf0, $vf3y; vmsubx.w $vf4, $vf0, $vf3x; sqc2 $vf4, 0x0(%1)" : : "r"(&a), "r"(&r), "r"(&b) : "memory");
    return r;
}
#pragma peephole off
#pragma opt_propagation off
extern "C" void cSkaAnimAnchor_TreeNode_SetTransformRotation_WorldSpace(R* self, V4_0019D3B0* q)
{
    V4_0019D3B0 t;
    self->q = *q;
    if (self->parent) {
        cQuaternion_opAssign(&t, cQuatVec_Rotation(cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(self))));
        cQuaternion_InvertUnitQuat(&t);
        { V4_0019D3B0* pt = &t; V4_0019D3B0* pq = &self->q; *pq = QMul(*pt, *pq); }
    }
    self->bA0 = 1;
    if (cTreeNode_cSkaAnimAnchor_TreeNodeData_HasChildren(self)) {
        It it, end;
        cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Begin(&it, cTreeNode_cSkaAnimAnchor_TreeNodeData_Children(self));
        cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_End(&end, cTreeNode_cSkaAnimAnchor_TreeNodeData_Children(self));
        for (; cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Iterator_opNe(&it, &end); cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Iterator_opInc(&it))
            cSkaAnimAnchor_TreeNode_TellNeedToUpdate(*cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Iterator_opMul(&it));
    }
}
#undef cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void /* merge_units */
#undef cQuatVec_Rotation /* merge_units */
static inline void merge_flush_func_0019D3B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0019D3B0 */
