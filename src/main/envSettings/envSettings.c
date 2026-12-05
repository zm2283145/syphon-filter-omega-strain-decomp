/*
 * main/envSettings: 7 files, 001780A0-00178420
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_001780A0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void cEnvSettings_v0E(void) {
}

void cEnvSettings_Load(void) {
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001780A0(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_001780A0 */

/* merge_units: begin func_001780C0 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg { int i; float f; void* p; unsigned char b; } ScriptArg;

struct Sky {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
    virtual void SetOn(int on); /* +0x5C */
};

typedef struct cEnvSettings { char pad[0xA4]; Sky* sky; /* +0xA4 */ } cEnvSettings;

/* Script native: turns the sky object of the env settings on. */
extern "C" int Script_cEnvSettings_SkyOn(ScriptArg* args)
{
    cEnvSettings* env = (cEnvSettings*)args[0].p;
    Sky* sky = env->sky;
    if (sky)
    sky->SetOn(1);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001780C0(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_001780C0 */

/* merge_units: begin func_00178100 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg_00178100 { int i; float f; void* p; unsigned char b; signed char c; } ScriptArg_00178100;

/* Virtual-call view of Sky: only the slots used here are named (vtable offset in comments). */
struct Sky_00178100 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void Show(int hide); /* +0x60 */
};

typedef struct cEnvSettings_00178100 { char pad[0xA4]; Sky_00178100* sky; /* +0xA4 */ } cEnvSettings_00178100;

/* Script native: hides the environment's sky object (virtual +0x60 with 1), if any. Returns 0. */
extern "C" int Script_cEnvSettings_SkyOff(ScriptArg_00178100* args)
{
    Sky_00178100* sky = ((cEnvSettings_00178100*)args[0].p)->sky;
    if (sky)
        sky->Show(1);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00178100(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_00178100 */

/* merge_units: begin func_00178140 */
#pragma push /* merge_units */
extern int D_004EE860;      /* cEnvSettings script type key */
extern int D_004EE868;      /* cEnvSettings script type id */
extern char D_00555070[];   /* global script filter */
extern int cScriptInterpreter_CallEvent(void* filter, int a1, int a2);
extern int* cGOBJ_SOBJ_getClassId(void);
extern void cScriptBase_declareParent(int type, int parentType);

/* cEnvSettings derives from cGObj. */
void cEnvSettings_SOBJ_init(void) {
    cScriptBase_declareParent(D_004EE868, *cGOBJ_SOBJ_getClassId());
}

int cEnvSettings_getSOBJClassId(void) {
    return D_004EE860;
}

int cEnvSettings_ScriptHandleMessage(int a0, int a1) {
    return cScriptInterpreter_CallEvent(D_00555070, a0, a1);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00178140(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_00178140 */

/* merge_units: begin func_001781A0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
/* cEnvMan_SetCurrent: switch to a new environment, capturing the old/new fog and colour settings for the blend */
struct EV3 { float x, y, z; };
struct EnvObj {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
    virtual void SetOn(int on);
    virtual void Show(int hide);
};
struct Env {
    char pad[0x60];
    float f60;
    char pad64[4];
    float f68;
    float f6C;
    EV3 c70;
    char pad7C[4];
    float f80;
    EV3 c84;
    EnvObj* lights[4];
    char padA0[4];
    EnvObj* sky;
};
struct EnvCtl {
    char pad[0xC];
    Env* cur;
    unsigned char blending;
    char pad11[3];
    float time;
    float rate;
    float x1C;
    float a20, b24, a28, b2C, a30, b34, a38, b3C;
    EV3 c40, c4C, c58, c64;
};
struct V4E { float x, y, z, w; void Set(const EV3& v) { float a, b, c; b = v.y; c = v.z; a = v.x; x = a; y = b; z = c; w = 0.0f; }
    void Set2(const EV3& v) { float a, b, c; c = v.z; b = v.y; a = v.x; x = a; y = b; z = c; w = 0.0f; } } __attribute__((aligned(16)));
struct Light_ { char pad[0x18]; float invLen2; char pad1C[4]; V4E dir; };
extern "C" {
extern char g_LightMgr[];
extern float D_00554ED4;
#if 0 /* merge_units */
EV3* tRGB_opAssign(EV3* dst, EV3* src);
#endif /* merge_units */
struct EnvVec3; /* merge_units */
EnvVec3* tRGB_opAssign(EnvVec3* dst, EnvVec3* src); /* merge_units */
#define tRGB_opAssign(a0, a1) ((EV3 *)tRGB_opAssign((EnvVec3 *)(a0), (EnvVec3 *)(a1))) /* merge_units */

Light_* cLightMan_GetLightSource(void* mgr, int type, int id);
void cEnvMan_SetCurrent(EnvCtl* c, Env* e);
}
// VU0 macro-mode squared length (COP2), not expressible in C
static inline float LenSq(const V4E* a) { int t; float r = 0.0f; __asm__ ("lqc2 $vf1, 0x0(%2); vaddw.x $vf3, $vf0, $vf0w; vmul.xyz $vf2, $vf1, $vf1; vmulax.x $ACC, $vf3, $vf2x; vmadday.x $ACC, $vf3, $vf2y; vmaddz.x $vf4, $vf3, $vf2z; qmfc2.ni %1, $vf4; mtc1 %1, %0" : "+f"(r), "=&r"(t) : "r"(a) : "memory"); return r; }
/* blend-rate scale (kept as a call-site multiply by 1, as retail) */
static inline float Mul1(float a, float k) { return a * k; }
void cEnvMan_SetCurrent(EnvCtl* c, Env* e)
{
    int i;
    int j;
    if (c->cur == e) return;
    if (c->cur) {
        Env* old;
        for (i = 0; i < 4; i++) {
            EnvObj* o = c->cur->lights[i];
            if (o) o->Show(1);
        }
        if (c->cur->sky) c->cur->sky->Show(1);
        old = c->cur;
        c->time = 0.0f;
        c->rate = c->blending ? Mul1(c->x1C, 1.0f) : 1.0f;
        c->x1C = 0.0f;
        c->a20 = old->f80;
        c->a28 = old->f60;
        c->a30 = old->f68;
        c->a38 = old->f6C;
        tRGB_opAssign(&c->c40, &old->c70);
        tRGB_opAssign(&c->c58, &old->c84);
        c->b24 = e->f80;
        c->b2C = e->f60;
        c->b34 = e->f68;
        c->b3C = e->f6C;
        tRGB_opAssign(&c->c4C, &e->c70);
        tRGB_opAssign(&c->c64, &e->c84);
        c->blending = 1;
    }
    c->cur = e;
    for (j = 0; j < 4; j++) {
        EnvObj* o = c->cur->lights[j];
        if (o) o->SetOn(1);
    }
    {
        Light_* l = cLightMan_GetLightSource(g_LightMgr, 1, 1);
        if (l) {
            V4E d;
            EV3* v = &c->cur->c84;
            l->dir.Set(*v);
            d.Set2(*v);
            l->invLen2 = 1.0f / LenSq(&d);
        }
    }
    if (c->cur->sky) c->cur->sky->SetOn(1);
    {
        float f = c->cur->f80;
        if (!(f < 0.0f)) D_00554ED4 = f;
    }
}
#undef tRGB_opAssign /* merge_units */
static inline void merge_flush_func_001781A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001781A0 */

/* merge_units: begin func_00178420 */
#pragma push /* merge_units */
#include "envSettings_types.h"

EnvVec3* tRGB_opAssign(EnvVec3* dst, EnvVec3* src) {
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
    return dst;
}
static inline void merge_flush_func_00178420(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00178420 */

/* merge_units: begin func_00178440 */
#pragma push /* merge_units */
typedef struct S178 { int a[4]; unsigned char active; float t; float dur; float frac; } S178;
void cEnvMan_NextFrame(S178* s, float dt) {
    if (s->active) {
        s->t += dt;
        if (s->t < s->dur) {
            s->frac = s->t / s->dur;
        } else {
            s->t = 0.0f;
            s->dur = 0.0f;
            s->frac = 1.0f;
            s->active = 0;
        }
    }
}
static inline void merge_flush_func_00178440(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00178440 */
