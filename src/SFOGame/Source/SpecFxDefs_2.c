/*
 * SFOGame/Source/SpecFxDefs: 25 files, 00232570-002359A0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00232570 */
#pragma push /* merge_units */
#include "region.h"
#include "types.h"

typedef union ScriptArg_00232570 { int i; float f; void* p; } ScriptArg_00232570;
extern char cParticle_wind[];
extern void cWind_Set(void* wind, float a, float b, float c, float d, float e);

/* Script native: sets the global wind parameters from five float args; returns 0. */
int Script_Wind(ScriptArg_00232570* args)
{
    int e[1];
    int d[1];
    int c[1];
    int b[1];
    int a[1];
    e[0] = args[4].i;
    d[0] = args[3].i;
    c[0] = args[2].i;
    b[0] = args[1].i;
    a[0] = args[0].i;
    cWind_Set(cParticle_wind, *(float*)a, *(float*)b, *(float*)c, *(float*)d, *(float*)e);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00232570(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00232570 */

/* merge_units: begin func_002325D0 */
#pragma push /* merge_units */
typedef union ScriptArg_002325D0 {
    int i;
    float f;
    void* p;
    signed char c;
} ScriptArg_002325D0;

#if 0 /* merge_units */
extern void World_StartAtmosphereEffect_Thunk(signed char, int, float, float, float, float);
#endif /* merge_units */
int World_StartAtmosphereEffect_Thunk(int a0, int a1, float f0, float f1, float f2, float f3); /* merge_units */


/* Script: AtmosphericEffect(type, a, b, c, d, e); arguments are staged through the stack. */
int Script_AtmosphericEffect_2(ScriptArg_002325D0* args) { extern void World_StartAtmosphereEffect_Thunk(signed char, int, float, float, float, float); /* merge_units */
    int a[1];
    int b[1];
    int c[1];
    int d[1];
    int e[1];
    e[0] = args[5].i;
    d[0] = args[4].i;
    c[0] = args[3].i;
    b[0] = args[2].i;
    a[0] = args[1].i;
    World_StartAtmosphereEffect_Thunk(args[0].c, *(int*)e, *(float*)a, *(float*)b, *(float*)c, *(float*)d);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002325D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002325D0 */

/* merge_units: begin func_00232630 */
#pragma push /* merge_units */
typedef struct AtmosArgs {
    signed char type;
    char pad[3];
    int p1, p2, p3, p4; /* float parameters passed as raw words */
} AtmosArgs;

#if 0 /* merge_units */
extern void World_StartAtmosphereEffect_Thunk(int type, int id, float p1, float p2, float p3, float p4);
#endif /* merge_units */



/* Script native: AtmosphericEffect(type, p1, p2, p3, p4). */
int Script_AtmosphericEffect(AtmosArgs* args) { extern void World_StartAtmosphereEffect_Thunk(int type, int id, float p1, float p2, float p3, float p4); /* merge_units */
    float p1;
    float p2;
    float p3;
    float p4;
    volatile int w1;
    volatile int w2;
    volatile int w3;
    volatile int w4;
    w4 = args->p4;
    p4 = *(float*)&w4;
    w3 = args->p3;
    p3 = *(float*)&w3;
    w2 = args->p2;
    p2 = *(float*)&w2;
    w1 = args->p1;
    p1 = *(float*)&w1;
    World_StartAtmosphereEffect_Thunk(args->type, -1, p1, p2, p3, p4);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00232630(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00232630 */

/* merge_units: begin func_00232690 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Script natives that start the level-specific weather effects.
 */


#if 0 /* merge_units */
extern int Global_FogMyanmar(void);
#endif /* merge_units */
int Global_FogMyanmar(); /* merge_units */

#if 0 /* merge_units */
extern int Global_RainLorelei(void);
#endif /* merge_units */
int Global_RainLorelei(); /* merge_units */

#if 0 /* merge_units */
extern int Global_RainTokyo(void);
#endif /* merge_units */
int Global_RainTokyo(); /* merge_units */

#if 0 /* merge_units */
extern int Global_SmokeToronto3(void);
#endif /* merge_units */
int Global_SmokeToronto3(); /* merge_units */

#if 0 /* merge_units */
extern int Global_SnowBelarus2(void);
#endif /* merge_units */
int Global_SnowBelarus2(); /* merge_units */


int Script_SnowBelarus2(void) {
#if !REGION_KOR
    Global_SnowBelarus2();
#endif
    return 0;
}

int Script_RainLorelei(void) {
    Global_RainLorelei();
    return 0;
}

int Script_RainTokyo(void) {
    Global_RainTokyo();
    return 0;
}

int Script_SmokeToronto3(void) {
    Global_SmokeToronto3();
    return 0;
}

int Script_FogMyanmar(void) {
    Global_FogMyanmar();
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00232690(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00232690 */

/* merge_units: begin func_00232730 */
#pragma push /* merge_units */
typedef struct Msg00232730 { void* vtable; char pad4[0x1C]; unsigned char type; char pad21[0xF]; } Msg00232730;
typedef struct Net00232730 { char pad[0x30]; void* target; } Net00232730;
extern unsigned char cDME_m_bIsMultiplayer;
extern unsigned char cDME_m_bIsHost;
#if 0 /* merge_units */
extern Net00232730* g_LocalPlayer;
#endif /* merge_units */
extern char g_LocalPlayer []; /* merge_units */
#define g_LocalPlayer (*(Net00232730 **)&g_LocalPlayer) /* merge_units */


extern char cNetMsg_vtable[];
extern void cWind_Set(void* a, float b, float c, float d, float e, float f);
#if 0 /* merge_units */
extern void World_StartAtmosphereEffect_Thunk(int a, int b, float c, float d, float e, float f);
#endif /* merge_units */



extern void cAtmosphericEffectMsg_ctor(Msg00232730* ev, int kind);
extern void QueueMessage_cMessageR_cSystemP_int(Msg00232730* ev, void* target, int flags);
extern void* cMessage_dtor(void* ev, short flags);
/* Script global: Belarus snow effect. */
int Global_SnowBelarus2(void)
{ extern void World_StartAtmosphereEffect_Thunk(int a, int b, float c, float d, float e, float f); /* merge_units */
    cWind_Set(cParticle_wind, 0.0f, 0.0f, 10.0f, 20.0f, 0.5f);
    World_StartAtmosphereEffect_Thunk(0x16, 0x4B0, 0.0f, 15.0f, 45.0f, 0.4f);
    if (cDME_m_bIsMultiplayer && (cDME_m_bIsMultiplayer ? cDME_m_bIsHost : 1)) {
        Msg00232730 ev;
        Net00232730* net = g_LocalPlayer;
        cAtmosphericEffectMsg_ctor(&ev, 3);
        ev.type = 4;
        QueueMessage_cMessageR_cSystemP_int(&ev, net->target, 0);
        ev.vtable = cNetMsg_vtable;
        cMessage_dtor(&ev, 0);
    }
}
#undef g_LocalPlayer /* merge_units */
static inline void merge_flush_func_00232730(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00232730 */

/* merge_units: begin func_00232810 */
#pragma push /* merge_units */
#define g_LocalPlayer (*(Net00232730 **)&g_LocalPlayer) /* merge_units */
/* Script global: Lorelei rain effect. */
int Global_RainLorelei(void)
{ extern void World_StartAtmosphereEffect_Thunk(int type, int id, float p1, float p2, float p3, float p4); /* merge_units */
    cWind_Set(cParticle_wind, 0.0f, 0.0f, 20.0f, 40.0f, 1.0f);
    World_StartAtmosphereEffect_Thunk(0x18, 0x1F4, 0.0f, 25.0f, 45.0f, 1.0f);
    if (cDME_m_bIsMultiplayer && (cDME_m_bIsMultiplayer ? cDME_m_bIsHost : 1)) {
        Msg00232730 ev;
        Net00232730* net = g_LocalPlayer;
        cAtmosphericEffectMsg_ctor(&ev, 2);
        ev.type = 4;
        QueueMessage_cMessageR_cSystemP_int(&ev, net->target, 0);
        ev.vtable = cNetMsg_vtable;
        cMessage_dtor(&ev, 0);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef g_LocalPlayer /* merge_units */
static inline void merge_flush_func_00232810(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00232810 */

/* merge_units: begin func_002328F0 */
#pragma push /* merge_units */
#define g_LocalPlayer (*(Net00232730 **)&g_LocalPlayer) /* merge_units */
/* Script global: Tokyo rain effect. */
int Global_RainTokyo(void)
{ extern void World_StartAtmosphereEffect_Thunk(int type, int id, float p1, float p2, float p3, float p4); /* merge_units */
    cWind_Set(cParticle_wind, 0.0f, 0.0f, 10.0f, 20.0f, 0.5f);
    World_StartAtmosphereEffect_Thunk(0x17, 0x12C, 0.0f, 25.0f, 45.0f, 1.0f);
    if (cDME_m_bIsMultiplayer && (cDME_m_bIsMultiplayer ? cDME_m_bIsHost : 1)) {
        Msg00232730 ev;
        Net00232730* net = g_LocalPlayer;
        cAtmosphericEffectMsg_ctor(&ev, 1);
        ev.type = 4;
        QueueMessage_cMessageR_cSystemP_int(&ev, net->target, 0);
        ev.vtable = cNetMsg_vtable;
        cMessage_dtor(&ev, 0);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef g_LocalPlayer /* merge_units */
static inline void merge_flush_func_002328F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002328F0 */

/* merge_units: begin func_002329D0 */
#pragma push /* merge_units */
#define g_LocalPlayer (*(Net00232730 **)&g_LocalPlayer) /* merge_units */
/* Script global: Toronto smoke effect. */
int Global_SmokeToronto3(void)
{ extern void World_StartAtmosphereEffect_Thunk(int type, int id, float p1, float p2, float p3, float p4); /* merge_units */
    World_StartAtmosphereEffect_Thunk(0x15, -1, 20.0f, 0.0f, 40.0f, 0.4f);
    if (cDME_m_bIsMultiplayer && (cDME_m_bIsMultiplayer ? cDME_m_bIsHost : 1)) {
        Msg00232730 ev;
        Net00232730* net = g_LocalPlayer;
        cAtmosphericEffectMsg_ctor(&ev, 0);
        ev.type = 4;
        QueueMessage_cMessageR_cSystemP_int(&ev, net->target, 0);
        ev.vtable = cNetMsg_vtable;
        cMessage_dtor(&ev, 0);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef g_LocalPlayer /* merge_units */
static inline void merge_flush_func_002329D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002329D0 */

/* merge_units: begin func_00232A90 */
#pragma push /* merge_units */
#define g_LocalPlayer (*(Net00232730 **)&g_LocalPlayer) /* merge_units */
/* Script global: Myanmar fog effect. */
int Global_FogMyanmar(void)
{ extern void World_StartAtmosphereEffect_Thunk(int type, int id, float p1, float p2, float p3, float p4); /* merge_units */
    World_StartAtmosphereEffect_Thunk(0x14, -1, 20.0f, 0.0f, 40.0f, 0.4f);
    if (cDME_m_bIsMultiplayer && (cDME_m_bIsMultiplayer ? cDME_m_bIsHost : 1)) {
        Msg00232730 ev;
        Net00232730* net = g_LocalPlayer;
        cAtmosphericEffectMsg_ctor(&ev, 4);
        ev.type = 4;
        QueueMessage_cMessageR_cSystemP_int(&ev, net->target, 0);
        ev.vtable = cNetMsg_vtable;
        cMessage_dtor(&ev, 0);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef g_LocalPlayer /* merge_units */
static inline void merge_flush_func_00232A90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00232A90 */

/* merge_units: begin func_00232B50 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void Global_SmokeToronto3(void);
#endif /* merge_units */

#if 0 /* merge_units */
extern void Global_RainTokyo(void);
#endif /* merge_units */

#if 0 /* merge_units */
extern void Global_RainLorelei(void);
#endif /* merge_units */

#if 0 /* merge_units */
extern void Global_SnowBelarus2(void);
#endif /* merge_units */

#if 0 /* merge_units */
extern void Global_FogMyanmar(void);
#endif /* merge_units */

void SfxAtmosphericParticleEffect_eAtmosphericEffect(unsigned char weather)
{ extern void Global_SmokeToronto3(void); extern void Global_RainTokyo(void); extern void Global_RainLorelei(void); extern void Global_SnowBelarus2(void); extern void Global_FogMyanmar(void); /* merge_units */
    switch (weather) {
    case 0:
        Global_SmokeToronto3();
        break;
    case 1:
        Global_RainTokyo();
        break;
    case 2:
        Global_RainLorelei();
        break;
#if !REGION_KOR /* the Korean build has no Belarus-2 snow effect */
    case 3:
        Global_SnowBelarus2();
        break;
#endif
    case 4:
        Global_FogMyanmar();
        break;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00232B50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00232B50 */

/* merge_units: begin func_00232BF0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Float-argument forwarder.
 */


#if 0 /* merge_units */
extern int SfxAtmosphericParticleEffect_eEffectName_float_float_float_etc(int, int, float, float, float, float);
#endif /* merge_units */
int SfxAtmosphericParticleEffect_eEffectName_float_float_float_etc(signed char type, void* src, float a, float b, float c, float d); /* merge_units */



/* Forwards to SfxAtmosphericParticleEffect_eEffectName_float_float_float_etc unchanged. */
int World_StartAtmosphereEffect_Thunk(int a0, int a1, float f0, float f1, float f2, float f3) { extern int SfxAtmosphericParticleEffect_eEffectName_float_float_float_etc(int, int, float, float, float, float); /* merge_units */
    return SfxAtmosphericParticleEffect_eEffectName_float_float_float_etc(a0, a1, f0, f1, f2, f3);
}
static inline void merge_flush_func_00232BF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00232BF0 */

/* merge_units: begin func_00232C00 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
extern "C" {
#if 0 /* merge_units */
extern void* g_LocalPlayer;
#endif /* merge_units */
#define g_LocalPlayer (*(void **)&g_LocalPlayer) /* merge_units */


extern char D_004A6E38[];
void* cMemMan_Allocate(int pool, int size, char* file, int line);
void cPlayer_AtmosphericParticleEffect(void* w, void* o);
#if 0 /* merge_units */
void* cSnowEffect_ctor(void* p, signed char type, float a, void* src, float b, float c);
#endif /* merge_units */
struct SnowSelf; /* merge_units */
SnowSelf* cSnowEffect_ctor(SnowSelf* self, signed char id, int weight, float a, float b, float c); /* merge_units */
namespace mu_func_00232C00 { extern "C" void* cSnowEffect_ctor(void* p, signed char type, float a, void* src, float b, float c); } /* merge_units */
#define cSnowEffect_ctor mu_func_00232C00::cSnowEffect_ctor /* merge_units */

void* cCameraAtmosphericEffect_ctor(void* p, signed char type, float a, float b, float c, float d);
}
static inline void* GAlloc(int sz, int line)
{
    AllocGuard g;
    return cMemMan_Allocate(0, sz, D_004A6E38, line);
}
extern "C" int SfxAtmosphericParticleEffect_eEffectName_float_float_float_etc(signed char type, void* src, float a, float b, float c, float d)
{
    void* w = g_LocalPlayer;
    cPlayer_AtmosphericParticleEffect(w, 0);
    if (type == 0x16 || type == 0x17 || type == 0x18) {
        void* p = GAlloc(0xD0, REGION_KSEL(0x4CD, 0x4ec));
        if (p) p = cSnowEffect_ctor(p, type, b, src, c, d);
        cPlayer_AtmosphericParticleEffect(w, p);
    } else {
        void* p = GAlloc(0xC0, REGION_KSEL(0x4D2, 0x4f1));
        if (p) p = cCameraAtmosphericEffect_ctor(p, type, a, b, c, d);
        cPlayer_AtmosphericParticleEffect(w, p);
    }
}
#undef g_LocalPlayer /* merge_units */
#undef cSnowEffect_ctor /* merge_units */
static inline void merge_flush_func_00232C00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00232C00 */

/* merge_units: begin func_00232E00 */
#pragma push /* merge_units */
#define g_LocalPlayer (*(Net00232730 **)&g_LocalPlayer) /* merge_units */
#include "vu0_ops.h"

typedef struct ListNode232E00 {
    struct ListNode232E00* prev;
    struct ListNode232E00* next;
    struct LightRef232E00* value;
} ListNode232E00;

typedef struct LightRef232E00 {
    void* obj;
    char pad4[5];
    unsigned char enabled;
} LightRef232E00;

typedef struct ListIt232E00 {
    ListNode232E00* node;
} ListIt232E00;

typedef struct Fx232E00 {
    char pad0[0x38];
    int key;
    char pad3C[0x74 - 0x3C];
    char list[8];
} Fx232E00;

typedef struct Mtx232E00 {
    Vec4 r[4];
} Mtx232E00;

#if 0 /* merge_units */
extern void std_list_cElementPtr_begin_void(ListIt232E00* out, void* list);
#endif /* merge_units */
void std_list_cElementPtr_begin_void(); /* merge_units */



#if 0 /* merge_units */
extern void std_list_cElementPtr_end_void(ListIt232E00* out, void* list);
#endif /* merge_units */
void std_list_cElementPtr_end_void(); /* merge_units */



#if 0 /* merge_units */
extern ListIt232E00* cLListIterator_cElementPtr_ctor_listR(ListIt232E00* dst, ListIt232E00* src);
#endif /* merge_units */
Word * cLListIterator_cElementPtr_ctor_listR(); /* merge_units */
#define cLListIterator_cElementPtr_ctor_listR(...) ((ListIt232E00 *)cLListIterator_cElementPtr_ctor_listR(__VA_ARGS__)) /* merge_units */



extern void cParticle_Render(void* obj, int key, Mtx232E00* m);

#pragma push
#pragma opt_rotateloops off
#if REGION_KOR
typedef struct SnowZone { int pad[3]; int area; } SnowZone;
typedef struct SnowScene { int pad[2]; SnowZone* zone; } SnowScene;
extern void* GetSceneManager(void);
extern SnowScene* cSceneManager_GetSceneBelongingTo(void*, int);
extern char* KOR_004F7A7C;
static inline unsigned char SkipSnow(void)
{
    if (*(int*)(KOR_004F7A7C + 0x24C) == 12) {
        int zone = *(int*)(*(char**)&g_LocalPlayer + 0x30);
        int area = cSceneManager_GetSceneBelongingTo(GetSceneManager(), zone)->zone->area;
        switch (area) {
        case 0x160029:
        case 0x16003C:
        case 0x16003D:
        case 0x160024:
        case 0x1600CE:
            return 1;
        }
    }
    return 0;
}
#endif
void cSnowEffect_Render(Fx232E00* self) {
    ListIt232E00 it;
    ListIt232E00 first;
    ListIt232E00 last;
    ListIt232E00 tmpBegin;
    ListIt232E00 tmpEnd;
    Mtx232E00 m;

#if REGION_KOR
    if (SkipSnow())
        return;
#endif
    VU0_UnitMatrix(&m);
    std_list_cElementPtr_begin_void(&tmpBegin, self->list);
    cLListIterator_cElementPtr_ctor_listR(&first, &tmpBegin);
    it = first;
    while (std_list_cElementPtr_end_void(&tmpEnd, self->list), cLListIterator_cElementPtr_ctor_listR(&last, &tmpEnd), it.node != last.node) {
        if (it.node->value->obj != 0 && it.node->value->enabled) {
            cParticle_Render(it.node->value->obj, self->key, &m);
        }
        it.node = it.node->next;
    }
}
#pragma pop
#undef g_LocalPlayer /* merge_units */
#undef cLListIterator_cElementPtr_ctor_listR /* merge_units */
static inline void merge_flush_func_00232E00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00232E00 */

/* merge_units: begin func_00232EE0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Container iterator helpers.
 */


void std_list_cElementPtr_end_void(Iter* out, Tree* t) {
    out->p = &t->header;
}

Word* cLListIterator_cElementPtr_ctor_listR(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

void std_list_cElementPtr_begin_void(Iter* out, PtrVec* v) {
    out->p = v->data;
}
static inline void merge_flush_func_00232EE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00232EE0 */

/* merge_units: begin func_00232F10 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(10)
#include "vslot_pad.h"

struct V4 {
    float x, y, z, w;
    V4() {}
    V4(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    V4(const V4& o) { V4* d = this; const V4* s = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=&r"(t) : "r"(s), "r"(d) : "memory"); }
    V4& operator=(const V4& o) { V4* d = this; const V4* s = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=&r"(t) : "r"(s), "r"(d) : "memory"); return *this; }
} __attribute__((aligned(16)));

struct M4 { V4 r0, r1, r2, r3; V4& Pos() { return r3; } V4& Fwd() { return r1; } };

static inline void OpS(V4* pr, const V4* pa, const V4* pb)
{
    __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(pr), "r"(pa), "r"(pb) : "memory");
}
static inline V4 operator-(const V4& a, const V4& b) { V4 r; OpS(&r, &a, &b); return r; }
static inline void OpA(V4* pr, const V4* pa, const V4* pb)
{
    __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vadd.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(pr), "r"(pa), "r"(pb) : "memory");
}
static inline V4 operator+(const V4& a, const V4& b) { V4 r; OpA(&r, &a, &b); return r; }
static inline void OpMZ(V4* pr, const V4* pa, float s)
{
    __int128 t = 0;
    __asm__ volatile(".set noreorder; lqc2 $vf1, 0x0(%2); mfc1 %0, %3; qmtc2.ni %0, $vf2; vmulx.xyzw $vf1, $vf1, $vf2x; sqc2 $vf1, 0x0(%1); .set reorder" : "+r"(t) : "r"(pr), "r"(pa), "f"(s) : "memory");
}
static inline V4 operator*(const V4& a, float s) { V4 r; OpMZ(&r, &a, s); return r; }
static inline void OpMZ2(V4* pr, const V4* pa, float s)
{
    __int128 t = 0;
    __asm__ volatile(".set noreorder; lqc2 $vf1, 0x0(%1); mfc1 %0, %3; qmtc2.ni %0, $vf2; vmulx.xyzw $vf1, $vf1, $vf2x; sqc2 $vf1, 0x0(%2); .set reorder" : "+r"(t) : "r"(pa), "r"(pr), "f"(s) : "memory");
}
static inline V4 Mul2(const V4& a, float s) { V4 r; OpMZ2(&r, &a, s); return r; }
static inline V4 Mid(const V4& a, const V4& b) { return Mul2(a + b, 0.5f); }
static inline void MidTo(V4* out, const V4& a, const V4& b) { *out = Mid(a, b); }
static inline void MidToM(V4* out, const V4& a, const V4& b) { MidTo(out, a, b); }

static inline float Length(V4 v)
{
    float r = 0.0f;
    int t;
    V4* p = &v;
    asm {
        lqc2 vf1, 0x0(p)
        vmul.xyz vf2, vf1, vf1
        vmulax.w ACC, vf0, vf2x
        vmadday.w ACC, vf0, vf2y
        vmaddz.w vf3, vf0, vf2z
        vsqrt Q, vf3w
        vwaitq
        vaddq.x vf4, vf0, Q
        qmfc2.ni t, vf4
        mtc1 t, r
    }
    return r;
}
static inline float Sqrt(float x)
{
    float r = 0.0f;
    asm { sqrt.s r, x }
    return r;
}

static inline float Abs(float x) { float r = 0.0f; asm { abs.s r, x } return r; }
static inline void operator+=(V4& a, const V4& b) { OpA(&a, &a, &b); }
static inline void AddXYZ(V4* a, const V4* b)
{
    __asm__ volatile("lqc2 $vf1, 0x0(%0); lqc2 $vf2, 0x0(%1); vadd.xyz $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(a), "r"(b) : "memory");
}
static inline V4 MkMkV4(float x, float y, float z, float w) { V4 r; r.x = x; r.y = y; r.z = z; r.w = w; return r; }

struct Box0 { V4 lo, hi;
    Box0& operator=(const Box0& o) { __int128 t0; __int128 t1; Box0* d = this; const Box0* s = &o; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); sq %1, 0x10(%2)" : "=&r"(t0), "=&r"(t1) : "r"(d), "r"(s) : "memory"); return *this; }
};
struct Box : Box0 {
    Box() {
        lo.x = 3.4028235e38f; lo.y = 3.4028235e38f; lo.z = 3.4028235e38f; lo.w = 1.0f;
        hi.x = -3.4028235e38f; hi.y = -3.4028235e38f; hi.z = -3.4028235e38f; hi.w = 1.0f;
    }
    void Extend(V4* p) { V4* l = &lo; V4* h = &hi; __asm__ volatile("lqc2 $vf1, 0x0(%0); lqc2 $vf2, 0x0(%1); lqc2 $vf3, 0x0(%2); vmini.xyz $vf1, $vf1, $vf3; vmax.xyz $vf2, $vf2, $vf3; sqc2 $vf1, 0x0(%0); sqc2 $vf2, 0x0(%1)" : : "r"(l), "r"(h), "r"(p) : "memory"); }
    void Reset() {
        lo = V4(3.4028235e38f, 3.4028235e38f, 3.4028235e38f, 1.0f);
        hi = V4(-3.4028235e38f, -3.4028235e38f, -3.4028235e38f, 1.0f);
    }
};
static inline unsigned char Overlap(Box0* a, Box0* b)
{
    V4* ahi = &a->hi;
    V4* blo = &b->lo;
    V4* bhi = &b->hi;
    int r;
    asm {
        .set noreorder
        lqc2 vf1, 0(a)
        lqc2 vf2, 0(bhi)
        vsub.xyz vf3, vf2, vf1
        vnop
        vnop
        vnop
        vnop
        vnop
        cfc2.ni r, vi17
        andi r, r, 0xE0
        bnel r, zero, done
        addi r, zero, 0
        lqc2 vf1, 0(ahi)
        lqc2 vf2, 0(blo)
        vsub.xyz vf3, vf1, vf2
        vnop
        vnop
        vnop
        vnop
        vnop
        cfc2.ni r, vi17
        andi r, r, 0xE0
        bnel r, zero, done
        addi r, zero, 0
        addi r, zero, 1
    done:
        .set reorder
    }
    return r;
}
static inline V4 BoxDelta(const V4* p, const Box0* b)
{
    V4 r;
    int f1, f2, t;
    __asm__ volatile(".set noreorder; lqc2 $vf1, 0x0(%4); lqc2 $vf2, 0x0(%5); lqc2 $vf3, 0x0(%6); vsub.xyz $vf4, $vf2, $vf1; vnop; vnop; vnop; vnop; vnop; cfc2.ni %0, $vi17; vsub.xyz $vf5, $vf1, $vf3; vnop; vnop; vnop; vnop; vnop; cfc2.ni %1, $vi17; vmulx.xyzw $vf6, $vf0, $vf0x; andi %2, %0, 0x80; beql %2, $0, 1f; vaddx.x $vf6, $vf4, $vf0x; andi %2, %1, 0x80; beql %2, $0, 1f; vaddx.x $vf6, $vf5, $vf0x; 1: andi %2, %0, 0x40; beql %2, $0, 2f; vaddx.y $vf6, $vf4, $vf0x; andi %2, %1, 0x40; beql %2, $0, 2f; vaddx.y $vf6, $vf5, $vf0x; 2: andi %2, %0, 0x20; beql %2, $0, 3f; vaddx.z $vf6, $vf4, $vf0x; andi %2, %1, 0x20; beql %2, $0, 3f; vaddx.z $vf6, $vf5, $vf0x; 3: sqc2 $vf6, 0x0(%3); .set reorder"
        : "=r"(f1), "=r"(f2), "=r"(t) : "r"(&r), "r"(p), "r"(&b->lo), "r"(&b->hi) : "memory");
    return r;
}

static inline float Dist(const V4* p, const Box0* b) { return Length(BoxDelta(p, b)); }
static inline void SetCP(M4* m, Box0* b, V4 c) { MidTo(&c, b->lo, b->hi); m->r3 = c; }
class Cam10 {
public:
    VPAD32(a) VPAD16(b) VPAD4(c) VPAD2(d) VPAD1(e)
    virtual V4 GetPos();
    virtual M4 GetMtx();
};
struct CamF { char pad[0x60]; float f60; };
class Obj10 {
public:
    VPAD32(a)
    virtual Box0* GetBox();
    VPAD32(b) VPAD1(c)
    virtual int Contains(V4* p);
    char pad[0x8C];
    int type;
};
struct Tracer10;
struct Entry10 {
    Tracer10* t;
    Obj10* obj;
    unsigned char active;
    unsigned char vis;
};
struct LNode10 { LNode10* prev; LNode10* next; Entry10* value; };
struct It10 { LNode10* n; It10() {} It10(const It10& o) { n = o.n; } It10& operator=(const It10& o) { n = o.n; return *this; } Entry10*& operator*() { return n->value; } };
struct ONode10 { ONode10* prev; ONode10* next; Obj10* value; };
struct OIt10 { ONode10* n; };
struct Eq10 {};
struct Pred10 { Eq10 op; Entry10** ref; Pred10(const Eq10& e, Entry10** r) : op(e), ref(r) {} };
typedef struct FxDef { int a; int b; } FxDef;
typedef struct FxFlag { unsigned char flag; char pad[7]; } FxFlag;

struct Self10 {
    char p0[0x74];
    char list[0xC];
    V4 extA;
    V4 extB;
    V4 last;
    float fB0;
    float size;
    float fB8;
    int pad;
    int weight;
    int c4;
    signed char id;
};

extern "C" {
extern FxFlag D_004F7A54[];
extern FxDef nSfxLoader_effects[];
extern char D_004A6F38[];
extern char g_CameraObject[];
extern char cHotboxMan_mHotboxList[];
#if 0 /* merge_units */
Cam10** cLList_cCAMERA_GOBJPtr_Front(void* p);
#endif /* merge_units */
void* cLList_cCAMERA_GOBJPtr_Front(void*); /* merge_units */
namespace mu_func_00232F10 { extern "C" Cam10** cLList_cCAMERA_GOBJPtr_Front(void* p); } /* merge_units */
#define cLList_cCAMERA_GOBJPtr_Front mu_func_00232F10::cLList_cCAMERA_GOBJPtr_Front /* merge_units */

#if 0 /* merge_units */
void std_list_cElementPtr_end_void(It10* out, void* list);
#endif /* merge_units */
namespace mu_func_00232F10 { extern "C" void std_list_cElementPtr_end_void(It10* out, void* list); } /* merge_units */
#define std_list_cElementPtr_end_void mu_func_00232F10::std_list_cElementPtr_end_void /* merge_units */




#if 0 /* merge_units */
It10* cLListIterator_cElementPtr_ctor_listR(It10* dst, It10* src);
#endif /* merge_units */
namespace mu_func_00232F10 { extern "C" It10* cLListIterator_cElementPtr_ctor_listR(It10* dst, It10* src); } /* merge_units */
#define cLListIterator_cElementPtr_ctor_listR mu_func_00232F10::cLListIterator_cElementPtr_ctor_listR /* merge_units */




#if 0 /* merge_units */
void std_list_cElementPtr_begin_void(It10* out, void* list);
#endif /* merge_units */
namespace mu_func_00232F10 { extern "C" void std_list_cElementPtr_begin_void(It10* out, void* list); } /* merge_units */
#define std_list_cElementPtr_begin_void mu_func_00232F10::std_list_cElementPtr_begin_void /* merge_units */




void std_list_deleter_voidPtr_end_void(It10* out, void* list);
#if 0 /* merge_units */
void Word_opAssign_234070(It10* dst, It10* src);
#endif /* merge_units */
Word* Word_opAssign_234070(Word* dst, Word* src); /* merge_units */
namespace mu_func_00232F10 { extern "C" void Word_opAssign_234070(It10* dst, It10* src); } /* merge_units */
#define Word_opAssign_234070 mu_func_00232F10::Word_opAssign_234070 /* merge_units */

void std_list_deleter_voidPtr_begin_void_2(ONode10** out, void* list);
#if 0 /* merge_units */
void std_list_cHotboxPtr_generic_iterator_1_ctor(OIt10* dst, ONode10* n);
#endif /* merge_units */
int* std_list_cHotboxPtr_generic_iterator_1_ctor(int* dst, int value); /* merge_units */
namespace mu_func_00232F10 { extern "C" void std_list_cHotboxPtr_generic_iterator_1_ctor(OIt10* dst, ONode10* n); } /* merge_units */
#define std_list_cHotboxPtr_generic_iterator_1_ctor mu_func_00232F10::std_list_cHotboxPtr_generic_iterator_1_ctor /* merge_units */

#if 0 /* merge_units */
void std_list_cHotboxPtr_end_void_2(OIt10* out, void* list);
#endif /* merge_units */
struct Iter4; /* merge_units */
struct Seq; /* merge_units */
void std_list_cHotboxPtr_end_void_2(Iter4* out, Seq* s); /* merge_units */
namespace mu_func_00232F10 { extern "C" void std_list_cHotboxPtr_end_void_2(OIt10* out, void* list); } /* merge_units */
#define std_list_cHotboxPtr_end_void_2 mu_func_00232F10::std_list_cHotboxPtr_end_void_2 /* merge_units */

#if 0 /* merge_units */
void cConstLListIterator_cHotboxPtr_ctor(OIt10* dst, OIt10* src);
#endif /* merge_units */
Word* cConstLListIterator_cHotboxPtr_ctor(Word* dst, Word* src); /* merge_units */
namespace mu_func_00232F10 { extern "C" void cConstLListIterator_cHotboxPtr_ctor(OIt10* dst, OIt10* src); } /* merge_units */
#define cConstLListIterator_cHotboxPtr_ctor mu_func_00232F10::cConstLListIterator_cHotboxPtr_ctor /* merge_units */

#if 0 /* merge_units */
void std_list_cElementPtr_push_back_cElementPR(void* list, Entry10** v);
#endif /* merge_units */
struct SpecListPos; /* merge_units */
SpecListPos* std_list_cElementPtr_push_back_cElementPR(void* list, int* value); /* merge_units */
namespace mu_func_00232F10 { extern "C" void std_list_cElementPtr_push_back_cElementPR(void* list, Entry10** v); } /* merge_units */
#define std_list_cElementPtr_push_back_cElementPR mu_func_00232F10::std_list_cElementPtr_push_back_cElementPR /* merge_units */

void std_list_imp_voidPtr_remove_if(void* list, Pred10 p);
#if 0 /* merge_units */
void cParticle_dtor(Tracer10* t, int n);
#endif /* merge_units */
void cParticle_dtor(void* p, int flag); /* merge_units */
namespace mu_func_00232F10 { extern "C" void cParticle_dtor(Tracer10* t, int n); } /* merge_units */
#define cParticle_dtor mu_func_00232F10::cParticle_dtor /* merge_units */

void cMemMan_Deallocate(int pool, void* p, char* file, int line);
#if 0 /* merge_units */
Tracer10* cParticle_ctor(void* p, int id, M4* m, float scale);
#endif /* merge_units */
void* cParticle_ctor(void*, int, void*, float); /* merge_units */
namespace mu_func_00232F10 { extern "C" Tracer10* cParticle_ctor(void* p, int id, M4* m, float scale); } /* merge_units */
#define cParticle_ctor mu_func_00232F10::cParticle_ctor /* merge_units */

void cParticle_NextFrame(Tracer10* t, float dt, M4* m, int z);
void cParticle_SetBoxData_cGOBJP_float_float_float_etc(Tracer10* t, float a, float b, Cam10* cam, float c, int flag);
void cParticleBox_SetBoxData(Tracer10* t, Cam10* cam, Box0* box, bool flag);
void cParticle_SetBoxData_float_float(Tracer10* t, float s, float f);
void cWind_NextFrame(void* p, float dt);
#if 0 /* merge_units */
Box KeepInBox(Box0* a, Box0* b);
#endif /* merge_units */
struct Box_nBox; /* merge_units */
struct Box0_nBox; /* merge_units */
Box_nBox KeepInBox(Box0_nBox* a, Box0_nBox* b); /* merge_units */
namespace mu_func_00232F10 { extern "C" Box KeepInBox(Box0* a, Box0* b); } /* merge_units */
#define KeepInBox mu_func_00232F10::KeepInBox /* merge_units */

}

static inline FxDef* GetDef_(int id)
{
    if ((unsigned int)id < 41) return &nSfxLoader_effects[id];
    return 0;
}
static inline FxDef* GetDef(signed char id)
{
    if (!D_004F7A54[id].flag) return 0;
    return GetDef_(id);
}
struct F10 { float f; };
static inline void AssignIt(It10* out, LNode10* n) { It10 v; v.n = n; F10* s = (F10*)&v; F10* d = (F10*)out; *d = *s; }
static inline void BegI_(It10* out, void* l) { It10 t; std_list_cElementPtr_begin_void(&t, l); cLListIterator_cElementPtr_ctor_listR(out, &t); }
static inline void BegI(It10* out, void* l) { BegI_(out, l); }
static inline void BegW(It10* out, void* l) { BegI(out, l); }
static inline void Begin(It10* out, void* l) { It10 t2; BegW(&t2, l); F10* s = (F10*)&t2; F10* d = (F10*)out; *d = *s; }
static inline void EndI_(It10* out, void* l) { It10 t; std_list_cElementPtr_end_void(&t, l); cLListIterator_cElementPtr_ctor_listR(out, &t); }
static inline void EndI(It10* out, void* l) { EndI_(out, l); }
static inline void End(It10* out, void* l) { EndI(out, l); }
static inline bool NotEnd(It10* it, void* l) { It10 end; End(&end, l); return it->n != end.n; }
static inline void OBegI_(OIt10* out, void* l) { ONode10* raw; std_list_deleter_voidPtr_begin_void_2(&raw, l); std_list_cHotboxPtr_generic_iterator_1_ctor(out, raw); }
static inline void OBegI(OIt10* out, void* l) { OBegI_(out, l); }
static inline void OBegin0(OIt10* out, void* l) { OIt10 t; OBegI(&t, l); *out = t; }
static inline void OBegin(OIt10* out, void* l) { OBegin0(out, l); }
static inline void OEndI_(OIt10* out, void* l) { OIt10 e; std_list_cHotboxPtr_end_void_2(&e, l); cConstLListIterator_cHotboxPtr_ctor(out, &e); }
static inline void OEndI(OIt10* out, void* l) { OEndI_(out, l); }
static inline void OEndW(OIt10* out, void* l) { OEndI(out, l); }
static inline bool ONotEnd(OIt10* it, void* l) { OIt10 e2; OEndW(&e2, l); return it->n != e2.n; }
static inline void EndBI_(It10* out, void* l) { It10 t; std_list_deleter_voidPtr_end_void(&t, l); Word_opAssign_234070(out, &t); }
static inline void EndBI(It10* out, void* l) { EndBI_(out, l); }
static inline void EndB0(It10* out, void* l) { It10 t2; EndBI(&t2, l); *out = t2; }
static inline void EndB(It10* out, void* l) { EndB0(out, l); }
static inline void UM(void* p) {
    void* d = p;
    __int128 t;
    __asm__ volatile("sqc2 $vf0, 0x30(%1); qmfc2.ni %0, $vf0; pcpyud %0, %0, $zero; sq %0, 0x10(%1); pexcw %0, %0; sq %0, 0x20(%1); pcpyud %0, %0, $zero; sq %0, 0x0(%1)" : "=&r"(t) : "r"(d) : "memory");
}
static inline void FreeTracer(Tracer10* t)
{
    if (t) {
        AllocGuard g2;
        cParticle_dtor(t, -1);
        cMemMan_Deallocate(0, t, D_004A6F38, 0x14F);
    }
}
static inline void FreeEntry(Entry10* e, int line)
{
    AllocGuard g;
    if (e) {
        FreeTracer(e->t);
    }
    cMemMan_Deallocate(0, e, D_004A6E38, line);
}
static inline void Erase10_(void* l, Entry10** v) { Eq10 eq; std_list_imp_voidPtr_remove_if(l, Pred10(eq, v)); }
static inline void Erase10W(void* l, Entry10** v) { Erase10_(l, v); }
static inline void Erase10(void* l, Entry10** v) { Erase10W(l, v); }
static inline Entry10* NewEntry(int line)
{
    Entry10* e;
    {
        AllocGuard g;
        e = (Entry10*)cMemMan_Allocate(0, 0xC, D_004A6E38, line);
    }
    if (e) e->t = 0;
    return e;
}
static inline Tracer10* MakeTracer(Self10* self, M4* m, int line)
{
    void* p;
    {
        AllocGuard g;
        p = cMemMan_Allocate(0, 0x70, D_004A6E38, line);
    }
    if (p) p = cParticle_ctor(p, GetDef(self->id)->a, m, 1.0f);
    return (Tracer10*)p;
}
static inline Entry10* NewEntryM(int line) { return NewEntry(line); }
static inline Tracer10* MakeTracerM(Self10* self, M4* m, int line) { return MakeTracer(self, m, line); }
static inline void FreeEntryM(Entry10* e, int line) { FreeEntry(e, line); }

extern "C" void SnowField_Update(Self10* self, float dt)
{
    It10 it;
    OIt10 oit;
    Entry10* ne;
    It10 bestIt;
    It10 cur;
    int cnt;
    int total;
    float best;
    float scale;
    Cam10* cam;
    Entry10* e;

    cam = *cLList_cCAMERA_GOBJPtr_Front(g_CameraObject);
    if (cam && self->c4 >= 0) {
        M4 m;
        UM(&m);
        V4 camPos = cam->GetPos();
        float h = 0.5f * self->size;
        camPos += cam->GetMtx().Fwd() * h;
        Box0 big;
        big.lo = self->extA;
        big.hi = self->extB;
        AddXYZ(&big.lo, &camPos);
        AddXYZ(&big.hi, &camPos);
        V4 p1 = camPos;
        V4 p2 = camPos;
        if (!(camPos.x - self->last.x <= 0.0f)) {
            p1 = camPos + V4(self->size, 0.0f, 0.0f, 0.0f);
        } else {
            p1 = camPos - V4(self->size, 0.0f, 0.0f, 0.0f);
        }
        if (!(camPos.y - self->last.y <= 0.0f)) {
            p2 = camPos + V4(0.0f, self->size, 0.0f, 0.0f);
        } else {
            p2 = camPos - V4(0.0f, self->size, 0.0f, 0.0f);
        }
        Box box;
        cnt = 0;
        box.Reset();
        for (Begin(&it, self->list); NotEnd(&it, self->list); it.n = it.n->next) {
            e = *it;
            if (!e->active) {
                if (!(box.lo.x <= box.hi.x) || Overlap(e->obj->GetBox(), &box)) {
                    Box0* b = e->obj->GetBox();
                    if (b->lo.x <= b->hi.x) {
                        box.Extend(&b->lo);
                        box.Extend(&b->hi);
                    }
                }
            } else {
                cnt++;
            }
        }

        char* gl = cHotboxMan_mHotboxList;

        for (OBegin(&oit, gl); ONotEnd(&oit, gl); oit.n = oit.n->next) {
            Obj10* o = oit.n->value;
            if (o->type == 0xE) {
                bool found = 0;
                for (Begin(&it, self->list); NotEnd(&it, self->list); it.n = it.n->next) {
                    if ((*it)->obj == o && (*it)->active) { found = 1; continue; }
                    asm { .set noat }
                }
                if (!found && Overlap(o->GetBox(), &big)) {
                    ne = NewEntryM(REGION_KSEL(0x432, 0x435));
                    if (ne) {
                        m.r3 = camPos;
                        ne->t = MakeTracerM(self, &m, REGION_KSEL(0x436, 0x439));
                        ne->obj = o;
                        ne->active = 1;
                        std_list_cElementPtr_push_back_cElementPR(self->list, &ne);
                    }
                }
            }
        }

        total = 0;
        Begin(&it, self->list);
        best = 0.0f;
        EndB(&bestIt, self->list);
        while (NotEnd(&it, self->list)) {
            cur = it;
            Entry10* e3 = *cur;
            it.n = it.n->next;
            if (e3->active) {
                float d = Dist(&camPos, e3->obj->GetBox());
                if (!(d <= self->size + 0.5f * self->size)) {
                    FreeEntryM(e3, REGION_KSEL(0x451, 0x454));
                    Erase10(self->list, &cur.n->value);
                } else {
                    Box tmp;
                    Obj10* o = e3->obj;
                    if (Overlap(o->GetBox(), &big)) {
                        e3->vis = 1;
                        total += self->weight;
                    } else {
                        if (!(d <= best) && !o->Contains(&p1) && !o->Contains(&p2)) {
                            best = d;
                            AssignIt(&bestIt, cur.n);
                        }
                        e3->vis = 0;
                    }
                }
            } else {
                total += self->weight;
            }
        }
        void* l = self->list;
        if (*(int*)l > 4) {
            if (NotEnd(&bestIt, l)) {
                Entry10* e3 = *bestIt;
                FreeEntryM(e3, REGION_KSEL(0x485, 0x488));
                Erase10(self->list, &bestIt.n->value);
            }
        }
        scale = 1.0f;
        if (total > 0) scale = (float)self->weight / (float)total;
        cWind_NextFrame(cParticle_wind, dt);
        for (Begin(&it, self->list); NotEnd(&it, self->list); it.n = it.n->next) {
            e = *it;
            if (e->t && e->vis) {
                cParticle_SetBoxData_cGOBJP_float_float_float_etc(e->t, self->fB0, self->size, cam, self->fB8, self->id != 0x16);
                Box b2;
                b2 = KeepInBox(&big, e->obj->GetBox());
                SetCP(&m, &b2, V4());
                cParticleBox_SetBoxData(e->t, cam, &b2, self->id != 0x16);
                cParticle_SetBoxData_float_float(e->t, scale, ((CamF*)*cLList_cCAMERA_GOBJPtr_Front(g_CameraObject))->f60);
                cParticle_NextFrame(e->t, dt, &m, 0);
            }
        }
        self->last = camPos;
    }
}
#undef cLList_cCAMERA_GOBJPtr_Front /* merge_units */
#undef std_list_cElementPtr_end_void /* merge_units */
#undef cLListIterator_cElementPtr_ctor_listR /* merge_units */
#undef std_list_cElementPtr_begin_void /* merge_units */
#undef Word_opAssign_234070 /* merge_units */
#undef std_list_cHotboxPtr_generic_iterator_1_ctor /* merge_units */
#undef std_list_cHotboxPtr_end_void_2 /* merge_units */
#undef cConstLListIterator_cHotboxPtr_ctor /* merge_units */
#undef std_list_cElementPtr_push_back_cElementPR /* merge_units */
#undef cParticle_dtor /* merge_units */
#undef cParticle_ctor /* merge_units */
#undef KeepInBox /* merge_units */
static inline void merge_flush_func_00232F10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00232F10 */

/* merge_units: begin func_00234070 */
#pragma push /* merge_units */
#include "SpecFxDefs_types.h"

/*
 * Matched functions (byte-identical with the retail executable).
 * Container iterator helpers.
 */


Word* Word_opAssign_234070(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

Word* cConstLListIterator_cHotboxPtr_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00234070(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00234070 */

/* merge_units: begin func_00234090 */
#pragma push /* merge_units */
typedef struct Iter4 { void* p; } Iter4;
typedef struct Seq { int unk0; int data[1]; } Seq;

/* Writes an iterator pointing at the sequence's data at +4 to *out. */
void std_list_cHotboxPtr_end_void_2(Iter4* out, Seq* s)
{
    Iter4 tmp;
    Iter4 it;
    tmp.p = s->data;
    it = tmp;
    out->p = it.p;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00234090(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00234090 */

/* merge_units: begin func_002340C0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * List push_back helper and iterator assignment.
 */


extern SpecListPos* std_list_deleter_voidPtr_insert(SpecListPos* result, void* list, SpecListPos* pos, int* value);

/* push_back on a list whose sentinel node is at +4. */
SpecListPos* std_list_cElementPtr_push_back_cElementPR(void* list, int* value) {
    SpecListPos result;
    SpecListPos end;

    end.node = (char*)list + 4;
    return std_list_deleter_voidPtr_insert(&result, list, &end, value);
}

/* Assigns value to *dst; volatile mirrors the original stack temporary. */
int* std_list_cHotboxPtr_generic_iterator_1_ctor(int* dst, int value) {
    volatile int tmp = value;

    *dst = tmp;
    return dst;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002340C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002340C0 */

/* merge_units: begin KeepInBox */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(10)

static inline float Max(float a, float b) { float r = 0.0f; asm { max.s r, a, b } return r; }
static inline float Min(float a, float b) { float r = 0.0f; asm { min.s r, a, b } return r; }

struct Box0_nBox { V4 lo, hi; };
struct Box_nBox : Box0_nBox {
    Box_nBox() {
        lo.x = 3.4028235e38f; lo.y = 3.4028235e38f; lo.z = 3.4028235e38f; lo.w = 1.0f;
        hi.x = -3.4028235e38f; hi.y = -3.4028235e38f; hi.z = -3.4028235e38f; hi.w = 1.0f;
    }
    void Extend(V4* p) { V4* l = &lo; V4* h = &hi; __asm__ volatile("lqc2 $vf1, 0x0(%0); lqc2 $vf2, 0x0(%1); lqc2 $vf3, 0x0(%2); vmini.xyz $vf1, $vf1, $vf3; vmax.xyz $vf2, $vf2, $vf3; sqc2 $vf1, 0x0(%0); sqc2 $vf2, 0x0(%1)" : : "r"(l), "r"(h), "r"(p) : "memory"); }
    void Reset() {
        lo = V4(3.4028235e38f, 3.4028235e38f, 3.4028235e38f, 1.0f);
        hi = V4(-3.4028235e38f, -3.4028235e38f, -3.4028235e38f, 1.0f);
    }
    unsigned char Empty() const { return lo.x > hi.x; }
    V4 Size() const { return Empty() ? V4(0.0f, 0.0f, 0.0f, 0.0f) : hi - lo; }
};

/* Intersection of two boxes in x/y (z from b), widened in x and y to at least 16 units inside b. */
extern "C" Box_nBox KeepInBox(Box0_nBox* a, Box0_nBox* b)
{
    V4 p;
    Box_nBox r;
    r.Reset();
    p.x = Max(a->lo.x, b->lo.x);
    p.y = Max(a->lo.y, b->lo.y);
    p.z = b->lo.z;
    r.Extend(&p);
    p.x = Min(a->hi.x, b->hi.x);
    p.y = Min(a->hi.y, b->hi.y);
    p.z = b->hi.z;
    r.Extend(&p);
    if (r.Size().x < 16.0f) {
        float d = 16.0f - r.Size().x;
        p.x = Max(a->lo.x - d, b->lo.x);
        r.Extend(&p);
        p.x = Min(a->hi.x + d, b->hi.x);
        r.Extend(&p);
    }
    if (r.Size().y < 16.0f) {
        float d = 16.0f - r.Size().y;
        p.y = Max(a->lo.y - d, b->lo.y);
        r.Extend(&p);
        p.y = Min(a->hi.y + d, b->hi.y);
        r.Extend(&p);
    }
    return r;
}
static inline void merge_flush_KeepInBox(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end KeepInBox */

/* merge_units: begin func_002345D0 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
extern char SnowField_vtable[];
extern char cPARTICLE_GOBJ_vtable[];
void* cGOBJ_dtor(void* p, short flag);
void cParticle_dtor(void* p, int flag);
void operator_delete(void* p);
}
struct E_345D0 { void* a; };
struct LNode_345D0 { LNode_345D0* prev; LNode_345D0* next; E_345D0* value; };
struct It_345D0 { LNode_345D0* n; };
struct List_345D0 { int x0; int x4; LNode_345D0* x8; };
extern "C" {
#if 0 /* merge_units */
void std_list_cElementPtr_end_void(It_345D0* out, List_345D0* list);
#endif /* merge_units */
namespace mu_func_002345D0 { extern "C" void std_list_cElementPtr_end_void(It_345D0* out, List_345D0* list); } /* merge_units */
#define std_list_cElementPtr_end_void mu_func_002345D0::std_list_cElementPtr_end_void /* merge_units */

#if 0 /* merge_units */
It_345D0* cLListIterator_cElementPtr_ctor_listR(It_345D0* dst, It_345D0* src);
#endif /* merge_units */
namespace mu_func_002345D0 { extern "C" It_345D0* cLListIterator_cElementPtr_ctor_listR(It_345D0* dst, It_345D0* src); } /* merge_units */
#define cLListIterator_cElementPtr_ctor_listR mu_func_002345D0::cLListIterator_cElementPtr_ctor_listR /* merge_units */

#if 0 /* merge_units */
void std_list_cElementPtr_begin_void(It_345D0* out, List_345D0* list);
#endif /* merge_units */
namespace mu_func_002345D0 { extern "C" void std_list_cElementPtr_begin_void(It_345D0* out, List_345D0* list); } /* merge_units */
#define std_list_cElementPtr_begin_void mu_func_002345D0::std_list_cElementPtr_begin_void /* merge_units */

void std_list_deleter_voidPtr_erase_listdeleter_listdeleter(It_345D0* out, List_345D0* list, LNode_345D0** first, int** last);
#if 0 /* merge_units */
void std_list_cElementPtr_dtor_void(List_345D0* l, int flag);
#endif /* merge_units */
void* std_list_cElementPtr_dtor_void(void* self, short deleteFlag); /* merge_units */
namespace mu_func_002345D0 { extern "C" void std_list_cElementPtr_dtor_void(List_345D0* l, int flag); } /* merge_units */
#define std_list_cElementPtr_dtor_void mu_func_002345D0::std_list_cElementPtr_dtor_void /* merge_units */


}
struct S_345D0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(int a);
    char pad4[0x28]; unsigned char b2C; unsigned char b2D; unsigned char b2E; char pad2f[0x74 - 0x2F]; List_345D0 list;
};
struct F_345D0 { float f; };
#pragma opt_propagation off
#pragma opt_common_subs off
static inline bool Ok(S_345D0* s) { return s->b2D && s->b2C && !s->b2E; }
static inline void Beg1(It_345D0* out, List_345D0* l) { It_345D0 t; std_list_cElementPtr_begin_void(&t, l); cLListIterator_cElementPtr_ctor_listR(out, &t); }
static inline void End1(It_345D0* out, List_345D0* l) { It_345D0 t; std_list_cElementPtr_end_void(&t, l); cLListIterator_cElementPtr_ctor_listR(out, &t); }
static inline void Beg2(It_345D0* out, List_345D0* l) { Beg1(out, l); }
static inline void End2(It_345D0* out, List_345D0* l) { End1(out, l); }
static inline void Kill2(E_345D0* e) { void* q = e->a; if (q) { AllocGuard g2; cParticle_dtor(q, -1); cMemMan_Deallocate(0, q, D_004A6F38, 0x14F); } }
extern "C" S_345D0* cSnowEffect_dtor(S_345D0* self, short flag)
{
    if (self) {
        *(char**)self = SnowField_vtable;
        {
            It_345D0 it;
            It_345D0 t2;
            It_345D0 end;
            Beg2(&t2, &self->list);
            { F_345D0* s = (F_345D0*)&t2; F_345D0* d = (F_345D0*)&it; *d = *s; }
            for (; End2(&end, &self->list), it.n != end.n; it.n = it.n->next) {
                E_345D0* e = it.n->value;
                AllocGuard g;
                if (e) {
                    Kill2(e);
                }
                cMemMan_Deallocate(0, e, D_004A6E38, REGION_KSEL(0x382, 0x385));
            }
        }
        {
            It_345D0 r; LNode_345D0* first; int* last;
            last = &self->list.x4;
            first = self->list.x8;
            std_list_deleter_voidPtr_erase_listdeleter_listdeleter(&r, &self->list, &first, &last);
        }
        {
            List_345D0* l = &self->list;
            if (l) std_list_cElementPtr_dtor_void(l, 0);
        }
        if (self) {
            *(char**)self = cPARTICLE_GOBJ_vtable;
            if (Ok(self)) self->v22(1);
            cGOBJ_dtor(self, 0);
        }
        if (flag > 0)
            operator_delete(self);
    }
    return self;
}
#undef std_list_cElementPtr_end_void /* merge_units */
#undef cLListIterator_cElementPtr_ctor_listR /* merge_units */
#undef std_list_cElementPtr_begin_void /* merge_units */
#undef std_list_cElementPtr_dtor_void /* merge_units */
static inline void merge_flush_func_002345D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002345D0 */

/* merge_units: begin func_00234860 */
#pragma push /* merge_units */
#pragma cplusplus on

#define std_list_deleter_voidPtr_erase_listdeleter_listdeleter std_list_deleter_voidPtr_erase_listdeleter_listdeleter__mu_func_00234860 /* merge_units */
#include "obj_list_dtor.h"
#undef std_list_deleter_voidPtr_erase_listdeleter_listdeleter /* merge_units */
#define std_list_deleter_voidPtr_erase_listdeleter_listdeleter(a0, a1, a2, a3) (std_list_deleter_voidPtr_erase_listdeleter_listdeleter((It_345D0 *)(a0), (List_345D0 *)(a1), (LNode_345D0 * *)(a2), (int * *)(a3))) /* merge_units */

/* Destroy an object list: erase all nodes, optionally delete. */
DEFINE_OBJ_LIST_DTOR(std_list_cElementPtr_dtor_void)
#undef std_list_deleter_voidPtr_erase_listdeleter_listdeleter /* merge_units */
static inline void merge_flush_func_00234860(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00234860 */

/* merge_units: begin func_002348E0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(10)

struct Box_002348E0 : Box0_nBox {
    Box_002348E0() { Init(); }
    void Init() {
        lo.x = 3.4028235e38f; lo.y = 3.4028235e38f; lo.z = 3.4028235e38f; lo.w = 1.0f;
        hi.x = -3.4028235e38f; hi.y = -3.4028235e38f; hi.z = -3.4028235e38f; hi.w = 1.0f;
    }
    void Extend(V4* p) { V4* l = &lo; V4* h = &hi; __asm__ volatile("lqc2 $vf1, 0x0(%0); lqc2 $vf2, 0x0(%1); lqc2 $vf3, 0x0(%2); vmini.xyz $vf1, $vf1, $vf3; vmax.xyz $vf2, $vf2, $vf3; sqc2 $vf1, 0x0(%0); sqc2 $vf2, 0x0(%1)" : : "r"(l), "r"(h), "r"(p) : "memory"); }
    void Grow(float h) {
        V4 p(-h, -h, -h, 1.0f);
        Extend(&p);
        V4 q(h, h, h, 1.0f);
        Extend(&q);
    }
    void Reset() {
        lo = V4(3.4028235e38f, 3.4028235e38f, 3.4028235e38f, 1.0f);
        hi = V4(-3.4028235e38f, -3.4028235e38f, -3.4028235e38f, 1.0f);
    }
};

typedef struct L_SF { int x0; int x4; int x8; } L_SF;
typedef struct PDef { char pad[0xC]; int xC; } PDef;

struct SnowSelf {
    int f0; char p4[43]; signed char f2F; char p30[48]; int f60; int f64; short f68; char p6A[6]; int f70;
    L_SF list;
    Box_002348E0 box;
    V4 last;
    float fB0;
    float size;
    float fB8;
    int fBC;
    int weight;
    int c4;
    signed char id;
};

extern "C" {
extern char D_0053B544[];
int nGobjManager_GetNextId(int*, int);
int cGOBJ_ctor(SnowSelf*, int*, int, int*);
void std_list_deleter_voidPtr_ctor_void(L_SF*);
#if 0 /* merge_units */
void std_list_deleter_voidPtr_erase_listdeleter_listdeleter(int* out, L_SF* l, int* first, int** last);
#endif /* merge_units */
namespace mu_func_002348E0 { extern "C" void std_list_deleter_voidPtr_erase_listdeleter_listdeleter(int* out, L_SF* l, int* first, int** last); } /* merge_units */
#define std_list_deleter_voidPtr_erase_listdeleter_listdeleter mu_func_002348E0::std_list_deleter_voidPtr_erase_listdeleter_listdeleter /* merge_units */




#if 0 /* merge_units */
PDef** cLList_cParticleDefinitionPtr_opIndex(void* p, int n);
#endif /* merge_units */
void* cLList_cParticleDefinitionPtr_opIndex(void* self, int n); /* merge_units */
namespace mu_func_002348E0 { extern "C" PDef** cLList_cParticleDefinitionPtr_opIndex(void* p, int n); } /* merge_units */
#define cLList_cParticleDefinitionPtr_opIndex mu_func_002348E0::cLList_cParticleDefinitionPtr_opIndex /* merge_units */



void RainSnowPool_Create(int w);
}

extern "C" SnowSelf* cSnowEffect_ctor(SnowSelf* self, signed char id, int weight, float a, float b, float c)
{
    int gid;
    int z;
    int r;
    int first;
    int* last;
    int* lp;
    nGobjManager_GetNextId(&gid, 0xE7);
    z = 0;
    cGOBJ_ctor(self, &gid, 4, &z);
    self->f0 = (int)cPARTICLE_GOBJ_vtable;
    self->f60 = -1;
    self->f64 = 0;
    self->f68 = 0;
    self->f70 = 0x3F800000;
    self->f2F = 1;
    self->f0 = (int)SnowField_vtable;
    std_list_deleter_voidPtr_ctor_void(&self->list);
    lp = &self->list.x4;
    self->box.Init();
    last = lp;
    first = self->list.x8;
    { int** pl = &last; int* pf = &first; int* pr = &r; L_SF* ll = &self->list; std_list_deleter_voidPtr_erase_listdeleter_listdeleter(pr, ll, pf, pl); }
    self->id = id;
    self->fB0 = a;
    self->size = b;
    self->fB8 = c;
    self->weight = weight;
    self->box.Reset();
    self->box.Grow(0.5f * self->size);
    self->fBC = 0;
    self->c4 = GetDef(id)->a;
    if (self->c4 >= 0) {
        PDef** pp = cLList_cParticleDefinitionPtr_opIndex(D_0053B544, self->c4);
        if (*pp) self->fBC = (*pp)->xC;
        RainSnowPool_Create(weight);
    }
    return self;
}
#undef std_list_deleter_voidPtr_erase_listdeleter_listdeleter /* merge_units */
#undef cLList_cParticleDefinitionPtr_opIndex /* merge_units */
static inline void merge_flush_func_002348E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002348E0 */

/* merge_units: begin func_00234BB0 */
#pragma push /* merge_units */
typedef struct LNode00234BB0 { struct LNode00234BB0* prev; struct LNode00234BB0* next; char data[1]; } LNode00234BB0;
typedef struct LHdr00234BB0 { int pad; LNode00234BB0* head; } LHdr00234BB0;
typedef struct LIt00234BB0 { LNode00234BB0* node; } LIt00234BB0;
extern LHdr00234BB0* std_list_deleter_voidPtr_tail(void* self);
extern void std_list_deleter_voidPtr_generic_iterator_ctor_nodeP(LIt00234BB0* it, LNode00234BB0* n);
void* cLList_cParticleDefinitionPtr_opIndex(void* self, int n)
{
    LIt00234BB0 it;
    LNode00234BB0* p;
    std_list_deleter_voidPtr_generic_iterator_ctor_nodeP(&it, std_list_deleter_voidPtr_tail(self)->head);
    p = it.node;
    if (n >= 0) {
        while (n > 0) {
            p = p->next;
            n--;
        }
    } else {
        while (n < 0) {
            p = p->prev;
            n++;
        }
    }
    return p->data;
}
static inline void merge_flush_func_00234BB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00234BB0 */

/* merge_units: begin func_00234C40 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(10)

struct V4_00234C40 {
    float x, y, z, w;
    V4_00234C40() {}
    V4_00234C40(const V4_00234C40& o) { V4_00234C40* d = this; const V4_00234C40* s = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=&r"(t) : "r"(s), "r"(d) : "memory"); }
    V4_00234C40& operator=(const V4_00234C40& o) { V4_00234C40* d = this; const V4_00234C40* s = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=&r"(t) : "r"(s), "r"(d) : "memory"); return *this; }
} __attribute__((aligned(16)));

struct M4_00234C40 { V4_00234C40 r0, r1, r2, r3; V4_00234C40& Pos() { return r3; } V4_00234C40& Fwd() { return r1; } };

static inline void OpS_00234C40(V4_00234C40* pr, const V4_00234C40* pa, const V4_00234C40* pb)
{
    __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(pr), "r"(pa), "r"(pb) : "memory");
}
static inline V4_00234C40 operator-(const V4_00234C40& a, const V4_00234C40& b) { V4_00234C40 r; OpS_00234C40(&r, &a, &b); return r; }
static inline void OpA_00234C40(V4_00234C40* pr, const V4_00234C40* pa, const V4_00234C40* pb)
{
    __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vadd.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(pr), "r"(pa), "r"(pb) : "memory");
}
static inline V4_00234C40 operator+(const V4_00234C40& a, const V4_00234C40& b) { V4_00234C40 r; OpA_00234C40(&r, &a, &b); return r; }
static inline void OpMZ_00234C40(V4_00234C40* pr, const V4_00234C40* pa, float s)
{
    __int128 t = 0;
    __asm__ volatile(".set noreorder; lqc2 $vf1, 0x0(%2); mfc1 %0, %3; qmtc2.ni %0, $vf2; vmulx.xyzw $vf1, $vf1, $vf2x; sqc2 $vf1, 0x0(%1); .set reorder" : "+r"(t) : "r"(pr), "r"(pa), "f"(s) : "memory");
}
static inline V4_00234C40 operator*(const V4_00234C40& a, float s) { V4_00234C40 r; OpMZ_00234C40(&r, &a, s); return r; }

static inline float Length_00234C40(V4_00234C40 v)
{
    float r = 0.0f;
    int t;
    V4_00234C40* p = &v;
    asm {
        lqc2 vf1, 0x0(p)
        vmul.xyz vf2, vf1, vf1
        vmulax.w ACC, vf0, vf2x
        vmadday.w ACC, vf0, vf2y
        vmaddz.w vf3, vf0, vf2z
        vsqrt Q, vf3w
        vwaitq
        vaddq.x vf4, vf0, Q
        qmfc2.ni t, vf4
        mtc1 t, r
    }
    return r;
}
static inline void NormalizeLen(V4_00234C40* v, float* len)
{
    __int128 t = 0; float* l = len;
    asm {
        lqc2 vf1, 0x0(v)
        vmul.xyz vf2, vf1, vf1
        vmulax.w ACC, vf0, vf2x
        vmadday.w ACC, vf0, vf2y
        vmaddz.w vf3, vf0, vf2z
        vsqrt Q, vf3w
        vwaitq
        vaddq.x vf4, vf0, Q
        vdiv Q, vf0w, vf4x
        vwaitq
        vmulq.xyz vf1, vf1, Q
        sqc2 vf1, 0x0(v)
        qmfc2.ni t, vf4
        sw t, 0x0(l)
    }
}
class CamObj {
public:
    VPAD32(a) VPAD16(b) VPAD8(c) VPAD2(d) VPAD1(e)
    virtual M4_00234C40 GetMtx();
};

struct Tracer4C { char pad[0x5C]; float alpha; };
struct Entry4C {
    Tracer4C* t;
    int pad[3];
    V4_00234C40 pos;
    Entry4C() { t = 0; }
};
struct LNode4C { LNode4C* prev; LNode4C* next; Entry4C* value; };
struct It4C { LNode4C* n; Entry4C*& operator*() { return n->value; } };
struct Eq4C {};
struct Pred4C { Eq4C op; Entry4C** ref; Pred4C(const Eq4C& e, Entry4C** r) : op(e), ref(r) {} };

struct Self4C {
    char p0[0x74];
    char list[0x1C];
    V4_00234C40 lastPos;
    int count;
    float spacing;
    float minDist;
    float fadeStart;
    float radius;
    float alpha;
};

extern "C" {
extern char D_004A6F48[];
#if 0 /* merge_units */
CamObj** cLList_cCAMERA_GOBJPtr_Front(void* p);
#endif /* merge_units */
namespace mu_func_00234C40 { extern "C" CamObj** cLList_cCAMERA_GOBJPtr_Front(void* p); } /* merge_units */
#define cLList_cCAMERA_GOBJPtr_Front mu_func_00234C40::cLList_cCAMERA_GOBJPtr_Front /* merge_units */

#if 0 /* merge_units */
void std_list_cElementPtr_push_back_cElementPR_2(void* list, Entry4C** v);
#endif /* merge_units */
SpecListPos* std_list_cElementPtr_push_back_cElementPR_2(void* list, int* value); /* merge_units */
namespace mu_func_00234C40 { extern "C" void std_list_cElementPtr_push_back_cElementPR_2(void* list, Entry4C** v); } /* merge_units */
#define std_list_cElementPtr_push_back_cElementPR_2 mu_func_00234C40::std_list_cElementPtr_push_back_cElementPR_2 /* merge_units */

#if 0 /* merge_units */
void std_list_cElementPtr_end_void_2(It4C* out, void* list);
#endif /* merge_units */
void std_list_cElementPtr_end_void_2(Iter* out, Tree* t); /* merge_units */
namespace mu_func_00234C40 { extern "C" void std_list_cElementPtr_end_void_2(It4C* out, void* list); } /* merge_units */
#define std_list_cElementPtr_end_void_2 mu_func_00234C40::std_list_cElementPtr_end_void_2 /* merge_units */

#if 0 /* merge_units */
It4C* cLListIterator_cElementPtr_ctor_listR_2(It4C* dst, It4C* src);
#endif /* merge_units */
Word* cLListIterator_cElementPtr_ctor_listR_2(Word* dst, Word* src); /* merge_units */
namespace mu_func_00234C40 { extern "C" It4C* cLListIterator_cElementPtr_ctor_listR_2(It4C* dst, It4C* src); } /* merge_units */
#define cLListIterator_cElementPtr_ctor_listR_2 mu_func_00234C40::cLListIterator_cElementPtr_ctor_listR_2 /* merge_units */

#if 0 /* merge_units */
void std_list_cElementPtr_begin_void_2(It4C* out, void* list);
#endif /* merge_units */
void std_list_cElementPtr_begin_void_2(Iter* out, PtrVec* v); /* merge_units */
namespace mu_func_00234C40 { extern "C" void std_list_cElementPtr_begin_void_2(It4C* out, void* list); } /* merge_units */
#define std_list_cElementPtr_begin_void_2 mu_func_00234C40::std_list_cElementPtr_begin_void_2 /* merge_units */

#if 0 /* merge_units */
void std_list_imp_voidPtr_remove_if(void* list, Pred4C p);
#endif /* merge_units */
namespace mu_func_00234C40 { extern "C" void std_list_imp_voidPtr_remove_if(void* list, Pred4C p); } /* merge_units */
#define std_list_imp_voidPtr_remove_if mu_func_00234C40::std_list_imp_voidPtr_remove_if /* merge_units */

#if 0 /* merge_units */
void cParticle_dtor(Tracer4C* t, int n);
#endif /* merge_units */
namespace mu_func_00234C40 { extern "C" void cParticle_dtor(Tracer4C* t, int n); } /* merge_units */
#define cParticle_dtor mu_func_00234C40::cParticle_dtor /* merge_units */

#if 0 /* merge_units */
Tracer4C* cParticle_ctor(void* p, int id, M4_00234C40* m, float scale);
#endif /* merge_units */
namespace mu_func_00234C40 { extern "C" Tracer4C* cParticle_ctor(void* p, int id, M4_00234C40* m, float scale); } /* merge_units */
#define cParticle_ctor mu_func_00234C40::cParticle_ctor /* merge_units */

#if 0 /* merge_units */
void cParticle_NextFrame(Tracer4C* t, M4_00234C40* m, float dt, int z);
#endif /* merge_units */
namespace mu_func_00234C40 { extern "C" void cParticle_NextFrame(Tracer4C* t, M4_00234C40* m, float dt, int z); } /* merge_units */
#define cParticle_NextFrame mu_func_00234C40::cParticle_NextFrame /* merge_units */

int Libc_Rand(void);
float Libc_Atan2f(float y, float x);
float Libc_Sinf(float a);
float Libc_Cosf(float a);
}
static inline FxDef* GetDef_00234C40(int id)
{
    if (!D_004F7A54[id].flag) return 0;
    return GetDef_(id);
}
struct F4C { float f; };
static inline void Begin0(It4C* out, void* l) { It4C t; std_list_cElementPtr_begin_void_2(&t, l); cLListIterator_cElementPtr_ctor_listR_2(out, &t); }
static inline void BeginM2(It4C* o, void* l) { Begin0(o, l); }
static inline void BeginM(It4C* o, void* l) { BeginM2(o, l); }
static inline void Begin_00234C40(It4C* out, void* l) { It4C t2; BeginM(&t2, l); F4C* s = (F4C*)&t2; F4C* d = (F4C*)out; *d = *s; }
static inline void End_00234C40(It4C* out, void* l) { It4C t; std_list_cElementPtr_end_void_2(&t, l); cLListIterator_cElementPtr_ctor_listR_2(out, &t); }
static inline void EndM2(It4C* o, void* l) { End_00234C40(o, l); }
static inline void EndM(It4C* o, void* l) { EndM2(o, l); }
static inline bool NotEnd_00234C40(It4C* it, void* l) { It4C end; EndM(&end, l); return it->n != end.n; }
static inline Entry4C* NewEntry_00234C40(int line)
{
    Entry4C* e;
    {
        AllocGuard g;
        e = (Entry4C*)cMemMan_Allocate(0, 0x20, D_004A6E38, line);
    }
    if (e) e->t = 0;
    return e;
}
static inline float Fade(Self4C* self, float d)
{
    float a = self->alpha;
    if (!(d < self->radius)) {
        a = 0.0f;
    } else if (!(d <= self->fadeStart)) {
        a *= 1.0f - (d - self->fadeStart) / (self->radius - self->fadeStart);
    }
    return a;
}
#define FXID(s) (*(signed char*)((char*)(s) + 0x80))
static inline void FreeTracer_00234C40(Tracer4C* t)
{
    if (t) {
        AllocGuard g2;
        cParticle_dtor(t, -1);
        cMemMan_Deallocate(0, t, D_004A6F48, 0x12A);
    }
}
static inline void FreeEntry_00234C40(Entry4C* e)
{
    AllocGuard g;
    if (e) {
        FreeTracer_00234C40(e->t);
    }
    cMemMan_Deallocate(0, e, D_004A6E38, REGION_KSEL(0x2F7, 0x2FA));
}
static inline Tracer4C* MakeTracer_00234C40(Self4C* self, M4_00234C40* m, int line)
{
    void* p;
    {
        AllocGuard g;
        p = cMemMan_Allocate(0, 0x70, D_004A6E38, line);
    }
    if (p) p = cParticle_ctor(p, GetDef_00234C40(FXID(self))->a, m, 1.0f);
    return (Tracer4C*)p;
}
static inline void Erase4C(void* l, Entry4C** v) { Eq4C eq; std_list_imp_voidPtr_remove_if(l, Pred4C(eq, v)); }

static inline void FreeEntryM_00234C40(Entry4C* e) { FreeEntry_00234C40(e); }
static inline void Erase4CM2(void* l, Entry4C** v) { Erase4C(l, v); }
static inline void Erase4CM(void* l, Entry4C** v) { Erase4CM2(l, v); }
static inline Entry4C* NewEntryM_00234C40(int line) { return NewEntry_00234C40(line); }
static inline Tracer4C* MakeTracerM_00234C40(Self4C* self, M4_00234C40* m, int line) { return MakeTracer_00234C40(self, m, line); }
static inline unsigned char IsZ3(void* v) {
    int k, f; int r = 0;
    asm {
        .set noreorder
        lqc2 vf1, 0(v)
        vaddx.xyz vf1, vf1, vf0x
        and r, zero, zero
        ori k, zero, 0xE
        vnop
        vnop
        vnop
        vnop
        cfc2.ni f, vi17
        bne k, f, done
        nop
        ori r, zero, 1
    done:
        .set reorder
    }
    return r;
}
static inline float Frand() { int r = Libc_Rand(); return 4.656613e-10f * (float)r; }
extern "C" void cCameraAtmosphericEffect_NextFrame(Self4C* self, float dt)
{
    M4_00234C40 m;
    float len;
    It4C it;
    It4C cit;
    Entry4C* ne;
    Entry4C* ne2;
    FxDef* def;
    CamObj* cam;
    V4_00234C40 camPos;
    float heading;
    int n;
    int i;
    int k;
    bool found;
    Entry4C* e;
    float a;

    UM(&m);
    def = GetDef_00234C40(FXID(self));
    cam = *cLList_cCAMERA_GOBJPtr_Front(g_CameraObject);
    if (!def || def->a < 0 || !cam) return;
    camPos = cam->GetMtx().Pos();
    V4_00234C40 dir = camPos - self->lastPos;
    if (IsZ3(&dir)) {
        dir = cam->GetMtx().Fwd();
        len = 0.0f;
    } else {
        NormalizeLen(&dir, &len);
    }
    heading = Libc_Atan2f(-dir.x, dir.y);

    for (Begin_00234C40(&it, self->list); NotEnd_00234C40(&it, self->list); ) {
        cit = it;
        e = *cit;
        it.n = it.n->next;
        {
            float d = Length_00234C40(camPos - e->pos);
            float al = self->alpha;
            if (!(d <= 10.0f + self->radius)) {
                Erase4CM(self->list, &cit.n->value);
                FreeEntryM_00234C40(e);
            } else {
                if (!(d < self->radius)) {
                    al = 0.0f;
                } else if (!(d <= self->fadeStart)) {
                    al *= 1.0f - (d - self->fadeStart) / (self->radius - self->fadeStart);
                }
                e->t->alpha = al;
            }
        }
    }

    if (*(int*)self->list == 0) {
        n = (int)(5.0f * self->radius / self->minDist);
        for (i = 0; i < n; i++) {
            ne = NewEntryM_00234C40(REGION_KSEL(0x30C, 0x30F));
            if (ne) {
                float r1 = Frand();
                float ang = 6.2831855f * Frand();
                Tracer4C* t;
                V4_00234C40 off;
                off.x = Libc_Cosf(ang);
                off.y = Libc_Sinf(ang);
                off.z = 0.0f;
                off.w = 0.0f;
                r1 = self->radius * Sqrt(r1);
                m.Pos() = cam->GetMtx().Pos() + off * r1;
                t = MakeTracerM_00234C40(self, &m, REGION_KSEL(0x318, 0x31B));
                ne->t = t;
                ne->pos = m.r3;
                ne->t->alpha = Fade(self, Length_00234C40(camPos - ne->pos));
                std_list_cElementPtr_push_back_cElementPR_2(self->list, &ne);
            }
        }
    }

    for (k = 0; k < self->count; k++) {
        V4_00234C40 spot;
        found = 0;
        a = self->spacing * (float)(k - (self->count >> 1));
        a += heading;
        for (;;) {
            if (!(a <= 3.1415927f)) {
                a += -6.2831855f;
            } else if (a < -3.1415927f) {
                a += 6.2831855f;
            } else {
                break;
            }
        }
        spot.z = camPos.z - self->lastPos.z;
        { float s = Libc_Sinf(a); spot.x = -s * (1.0f - Abs(spot.z)); }
        { float c = Libc_Cosf(a); spot.y = c * (1.0f - Abs(spot.z)); }
        spot.w = 0.0f;
        spot = camPos + spot * self->radius;
        for (Begin_00234C40(&it, self->list); NotEnd_00234C40(&it, self->list); it.n = it.n->next) {
            if (Length_00234C40((*it)->pos - spot) < self->minDist) {
                found = 1;
                break;
            }
        }
        if (!found) {
            ne2 = NewEntryM_00234C40(REGION_KSEL(0x342, 0x345));
            if (ne2) {
                Tracer4C* t;
                m.Pos() = spot;
                t = MakeTracerM_00234C40(self, &m, REGION_KSEL(0x346, 0x349));
                ne2->t = t;
                ne2->t->alpha = 0.0f;
                ne2->pos = m.r3;
                std_list_cElementPtr_push_back_cElementPR_2(self->list, &ne2);
            }
        }
    }

    for (Begin_00234C40(&it, self->list); NotEnd_00234C40(&it, self->list); it.n = it.n->next) {
        Entry4C* e3 = *it;
        m.Pos() = e3->pos;
        cParticle_NextFrame(e3->t, &m, dt, 0);
    }
    self->lastPos = camPos;
}
#undef cLList_cCAMERA_GOBJPtr_Front /* merge_units */
#undef std_list_cElementPtr_push_back_cElementPR_2 /* merge_units */
#undef std_list_cElementPtr_end_void_2 /* merge_units */
#undef cLListIterator_cElementPtr_ctor_listR_2 /* merge_units */
#undef std_list_cElementPtr_begin_void_2 /* merge_units */
#undef std_list_imp_voidPtr_remove_if /* merge_units */
#undef cParticle_dtor /* merge_units */
#undef cParticle_ctor /* merge_units */
#undef cParticle_NextFrame /* merge_units */
static inline void merge_flush_func_00234C40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00234C40 */

/* merge_units: begin func_002359A0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * List push_back helper and container accessors.
 */



/* push_back on a list whose sentinel node is at +4. */
SpecListPos* std_list_cElementPtr_push_back_cElementPR_2(void* list, int* value) {
    SpecListPos result;
    SpecListPos end;

    end.node = (char*)list + 4;
    return std_list_deleter_voidPtr_insert(&result, list, &end, value);
}

void std_list_cElementPtr_end_void_2(Iter* out, Tree* t) {
    out->p = &t->header;
}

Word* cLListIterator_cElementPtr_ctor_listR_2(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

void std_list_cElementPtr_begin_void_2(Iter* out, PtrVec* v) {
    out->p = v->data;
}
static inline void merge_flush_func_002359A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002359A0 */
