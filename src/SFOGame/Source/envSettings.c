/*
 * main/envSettings: 11 files, 001780A0-001784F0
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
static inline void merge_flush_func_001780A0(void) {} /* merge_units */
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
static inline void merge_flush_func_001780C0(void) {} /* merge_units */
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
static inline void merge_flush_func_00178100(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00178100 */

/* merge_units: begin func_00178140 */
#pragma push /* merge_units */
extern int cEnvSettings_SOBJ_classId;      /* cEnvSettings script type key */
extern int cEnvSettings_SOBJClassId;      /* cEnvSettings script type id */
extern char gScriptInterpreter[];   /* global script filter */
extern int cScriptInterpreter_CallEvent(void* filter, int a1, int a2);
extern int* cGOBJ_SOBJ_getClassId(void);
extern void cScriptBase_declareParent(int type, int parentType);

/* cEnvSettings derives from cGObj. */
void cEnvSettings_SOBJ_init(void) {
    cScriptBase_declareParent(cEnvSettings_SOBJClassId, *cGOBJ_SOBJ_getClassId());
}

int cEnvSettings_getSOBJClassId(void) {
    return cEnvSettings_SOBJ_classId;
}

int cEnvSettings_ScriptHandleMessage(int a0, int a1) {
    return cScriptInterpreter_CallEvent(gScriptInterpreter, a0, a1);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00178140(void) {} /* merge_units */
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
extern char gLightMan[];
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
        Light_* l = cLightMan_GetLightSource(gLightMan, 1, 1);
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

/* merge_units: begin func_001784B0 */
#pragma push /* merge_units */
typedef struct Container { int unk0; int list4; int value8; int countC; } Container;
extern void std_list_deleter_voidPtr_erase_listdeleter_listdeleter(int* out, Container* self, int* value, int** list);

/* Clears the count and calls std_list_deleter_voidPtr_erase_listdeleter_listdeleter with the stored value and list head. */
void cEnvMan_Reset(Container* self)
{
    int result;
    int value;
    int* list;
    self->countC = 0;
    list = &self->list4;
    value = self->value8;
    std_list_deleter_voidPtr_erase_listdeleter_listdeleter(&result, self, &value, &list);
}
static inline void merge_flush_func_001784B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001784B0 */

/* merge_units: begin func_001784F0 */
#pragma push /* merge_units */
#include "vslot_pad.h"

#pragma cplusplus on
extern "C" void operator_delete(void* p);
extern "C" void* cGOBJ_dtor(void* self, short flag);
class VDel { public: int a; virtual ~VDel(); };
extern "C" void cGOBJ_ReceiveDamage();
extern "C" void cGOBJ_NextFrame();
extern "C" void cGOBJ_CriticalNextFrame();
extern "C" void cGOBJ_UpdateMotion();
extern "C" void cGOBJ_CriticalUpdateMotion();
extern "C" void cGOBJ_Die();
extern "C" void cGOBJ_Disable();
extern "C" void cGOBJ_IsEnabled();
extern "C" void cGOBJ_Enable();
extern "C" void cGOBJ_Activate();
extern "C" void cGOBJ_CreateXform();
extern "C" void cGOBJ_ScriptGetRealObj();
#if 0 /* merge_units */
extern "C" void cEnvSettings_getSOBJClassId();
#endif /* merge_units */
#define cEnvSettings_getSOBJClassId() ((void)cEnvSettings_getSOBJClassId()) /* merge_units */

#if 0 /* merge_units */
extern "C" void cEnvSettings_ScriptHandleMessage();
#endif /* merge_units */
#define cEnvSettings_ScriptHandleMessage(a0, a1) ((void)cEnvSettings_ScriptHandleMessage((int)(a0), (int)(a1))) /* merge_units */

#if 0 /* merge_units */
extern "C" void cEnvSettings_v0E();
#endif /* merge_units */
#define cEnvSettings_v0E() (cEnvSettings_v0E()) /* merge_units */

#if 0 /* merge_units */
extern "C" void cEnvSettings_Load();
#endif /* merge_units */
#define cEnvSettings_Load() (cEnvSettings_Load()) /* merge_units */

extern "C" void cSystem_ScriptGetObjectId();
extern "C" void cSystem_SendCreated();
extern "C" void cSystem_NetEnable();
extern "C" void cSystem_NetDisable();
extern "C" void cSystem_IsDeliverable();
extern "C" void cGOBJ_GetFloorPlane();
extern "C" void cGOBJ_GetBBox();
extern "C" void cGOBJ_GetMovementState_140E90();
extern "C" void cGOBJ_GetHealthState();
extern "C" void cGOBJ_IsGeneratorCreated();
extern "C" void cGOBJ_GetTargetPosition();
extern "C" void cGOBJ_GetLosPosition();
extern "C" void cGOBJ_HasHeadset();
extern "C" void cGOBJ_SetStatus();
extern "C" void cGOBJ_GetStatus();
extern "C" void cGOBJ_GetChildList_void();
extern "C" void cGOBJ_GetChildList_void_2();
extern "C" void cGOBJ_ScaleBBox();
extern "C" void cGOBJ_GetTargetPriority();
extern "C" void cGOBJ_GetMovementState();
extern "C" void cGOBJ_GetSubTargetAimAdjust();
extern "C" void cGOBJ_GetNumSubTargets();
extern "C" void cGOBJ_IsAimed();
extern "C" void cGOBJ_InitNetwork();
extern "C" void cGOBJ_IsNetworked();
extern "C" void cGOBJ_CheckBullet();
extern "C" void cGOBJ_GetTransform_ForFloorTravel();
extern "C" void cGOBJ_GetCameraCollisionReferencePoint();
extern "C" void cGOBJ_GetTransform_ForCameraTracking();
extern "C" void cGOBJ_GetTransform_ForTeleporting();
extern "C" void cGOBJ_GetCenterOfMass();
extern "C" void cGOBJ_GetActivationPoint();
extern "C" void cGOBJ_v35();
extern "C" void cGOBJ_GetMatrix();
extern "C" void cGOBJ_SetTranslation_ResetPhysics();
extern "C" void cGOBJ_SetRotation_ResetPhysics();
extern "C" void cGOBJ_SetTransform_ResetPhysics();
extern "C" void cGOBJ_ApplyTranslation();
extern "C" void cGOBJ_ApplyLocalRotation();
extern "C" void cGOBJ_ApplyTransform();
extern "C" void cGOBJ_SetTranslation();
extern "C" void cGOBJ_SetRotation();
extern "C" void cGOBJ_SetTransform();
extern "C" void cGOBJ_Deactivate();
extern "C" void cGOBJ_NetDeactivate();
extern "C" void cGOBJ_NetActivate();
extern "C" void cGOBJ_Render();
extern "C" void cGOBJ_ProcessMessage();
extern "C" void cGOBJ_HandleMessage();
extern void * const cEnvSettings_vtable[];
typedef struct S_84F0 { void* vt; char pad[0x9C]; VDel* xA0; } S_84F0;
extern "C" S_84F0* cEnvSettings_dtor(S_84F0* self, short flag)
{
    if (self) {
        self->vt = ((char*)((char*)cEnvSettings_vtable));
        if (self->xA0)
            delete self->xA0;
        cGOBJ_dtor(self, 0);
        if (flag > 0)
            operator_delete(self);
    }
    return self;
}
void * const cEnvSettings_vtable[68] = { (void*)0x0, (void*)0x0, (void*)cEnvSettings_dtor, (void*)cGOBJ_HandleMessage, (void*)cSystem_ScriptGetObjectId, (void*)cGOBJ_ScriptGetRealObj, (void*)cGOBJ_IsNetworked, (void*)cSystem_SendCreated, (void*)cGOBJ_NetActivate, (void*)cGOBJ_NetDeactivate, (void*)cSystem_NetEnable, (void*)cSystem_NetDisable, (void*)cSystem_IsDeliverable, (void*)cEnvSettings_getSOBJClassId, (void*)cEnvSettings_ScriptHandleMessage, (void*)cGOBJ_ProcessMessage, (void*)cEnvSettings_v0E, (void*)cEnvSettings_Load, (void*)cGOBJ_NextFrame, (void*)cGOBJ_CriticalNextFrame, (void*)cGOBJ_UpdateMotion, (void*)cGOBJ_CriticalUpdateMotion, (void*)cGOBJ_Render, (void*)cGOBJ_Activate, (void*)cGOBJ_Deactivate, (void*)cGOBJ_Enable, (void*)cGOBJ_Disable, (void*)cGOBJ_IsEnabled, (void*)cGOBJ_HasHeadset, (void*)cGOBJ_SetStatus, (void*)cGOBJ_GetStatus, (void*)cGOBJ_IsGeneratorCreated, (void*)cGOBJ_GetChildList_void_2, (void*)cGOBJ_GetChildList_void, (void*)cGOBJ_GetBBox, (void*)cGOBJ_ScaleBBox, (void*)cGOBJ_CreateXform, (void*)cGOBJ_SetTransform, (void*)cGOBJ_SetRotation, (void*)cGOBJ_SetTranslation, (void*)cGOBJ_ApplyTransform, (void*)cGOBJ_ApplyLocalRotation, (void*)cGOBJ_ApplyTranslation, (void*)cGOBJ_SetTransform_ResetPhysics, (void*)cGOBJ_SetRotation_ResetPhysics, (void*)cGOBJ_SetTranslation_ResetPhysics, (void*)cGOBJ_GetTargetPriority, (void*)cGOBJ_GetLosPosition, (void*)cGOBJ_GetTargetPosition, (void*)cGOBJ_GetMovementState, (void*)cGOBJ_GetMovementState_140E90, (void*)cGOBJ_GetSubTargetAimAdjust, (void*)cGOBJ_GetNumSubTargets, (void*)cGOBJ_IsAimed, (void*)cGOBJ_GetMatrix, (void*)cGOBJ_v35, (void*)cGOBJ_GetActivationPoint, (void*)cGOBJ_GetCenterOfMass, (void*)cGOBJ_GetTransform_ForTeleporting, (void*)cGOBJ_GetTransform_ForCameraTracking, (void*)cGOBJ_GetCameraCollisionReferencePoint, (void*)cGOBJ_GetTransform_ForFloorTravel, (void*)cGOBJ_GetFloorPlane, (void*)cGOBJ_InitNetwork, (void*)cGOBJ_ReceiveDamage, (void*)cGOBJ_CheckBullet, (void*)cGOBJ_GetHealthState, (void*)cGOBJ_Die };
/* merge_units: generate this block's code under its own pragmas */
#undef cEnvSettings_getSOBJClassId /* merge_units */
#undef cEnvSettings_ScriptHandleMessage /* merge_units */
#undef cEnvSettings_v0E /* merge_units */
#undef cEnvSettings_Load /* merge_units */
static inline void merge_flush_func_001784F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001784F0 */

/* merge_units: begin func_00178580 */
#pragma push /* merge_units */
#pragma opt_propagation off
#pragma cplusplus on
extern "C" {
extern "C" void cLightSrc_Deactivate();
extern "C" void cLightSrc_SetPosition();
extern "C" void cLightSrc_Activate();
extern "C" void cLightSrc_Update();
extern "C" void cLightSrc_SfxStop();
extern "C" void cLightSrc_GetAttenDist();
extern "C" void Light_GetCoronaSize();
extern "C" void Light_GetCoronaFlag();
extern "C" void PointLightComp_Start();
extern "C" void cSpecFx_SfxUpdate();
extern "C" void cSpecFx_SfxRender();
extern void * const cAmbientLight_vtable[];
extern char cLightSrc_vtable[];
extern char cSpecFx_vtable[];
extern unsigned char g_LevelLightsDirty;
void cLightMan_RemoveLight(void* pool, void* p);
}
class S_8580 {
public:
    int a;
    VPAD8(x) VPAD2(y)
    virtual void Shutdown();
    int id;
};
#define VT(p) (*(void**)((char*)(p) + 4))
#pragma opt_common_subs off
extern "C" S_8580* cAmbientLight_dtor(S_8580* self, short flag)
{
    S_8580* s = self;
    if (s) {
        VT(s) = ((char*)((char*)cAmbientLight_vtable));
        if (s) {
            VT(s) = cLightSrc_vtable;
            s->id = -1;
            self->Shutdown();
            g_LevelLightsDirty = 1;
            if (s)
                VT(s) = cSpecFx_vtable;
        }
        if (flag > 0)
            cLightMan_RemoveLight(gLightMan, s);
    }
    return s;
}
#pragma opt_common_subs reset
void * const cAmbientLight_vtable[16] = { (void*)0x0, (void*)0x0, (void*)cAmbientLight_dtor, (void*)PointLightComp_Start, (void*)cLightSrc_SfxStop, (void*)cSpecFx_SfxUpdate, (void*)cSpecFx_SfxRender, (void*)cLightSrc_Update, (void*)Light_GetCoronaSize, (void*)Light_GetCoronaFlag, (void*)cLightSrc_SetPosition, (void*)cLightSrc_Activate, (void*)cLightSrc_Deactivate, (void*)cLightSrc_GetAttenDist, (void*)0x0, (void*)0x0 };
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00178580(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00178580 */

/* merge_units: begin func_00178630 */
#pragma push /* merge_units */
#pragma cplusplus on
struct V4_178630 { float x, y, z, w; };
struct LightBase_178630 { int f0; };
struct Light_178630 : LightBase_178630 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void SetColor(V4_178630* c); virtual void Apply();
};
struct V3_178630 { float x, y, z; };
struct Actor_178630 { char pad0[0xC]; unsigned int id; char pad10[0x49 - 0x10]; unsigned char type; };
struct It_178630 { Actor_178630** p; };
struct Vec_178630;
struct Reader_178630 { int version; int a, b; char* cur; };
struct EnvSettings_178630 {
    void* vt; char pad4[8]; int id; char pad10[0x60 - 0x10];
    float f60, f64, f68, f6C, f70, f74, f78; unsigned char b7C; char pad7D[3]; float f80;
    V3_178630 color; int collision[4]; Light_178630* light; Actor_178630* actor;
};
extern "C" {

void cGOBJ_ctor(EnvSettings_178630* obj, int* id, int kind, int* out);
Light_178630* cLightMan_AddLight(void* pool, int n, int id);
V4_178630* tRGBA_ctor_tRGBR_float(V4_178630* out, V3_178630* in, float w);
void cLightSrc_ctor_eLightSrcTypes_tRGBAR(Light_178630* l, int a, V4_178630* c);
int nGobjManager_LookupGOBJ_int_int(int region, int id);
void* nGobjManager_GetGOBJList(void);
Vec_178630* cObjList_cGOBJPtr_GetList(void* arr);
void cArray_cGOBJPtr_Begin(It_178630* out, Vec_178630* v);
void cArray_cGOBJPtr_End(It_178630* out, Vec_178630* v);
void cArray_cGOBJPtr_ConstIterator_ctor_IteratorR(It_178630* out, It_178630* in);
}
static inline int Read_178630(Reader_178630* r) { int v = *(int*)r->cur; r->cur += 4; return v; }
static inline void ReadInt_178630(Reader_178630* r, int* out) { *out = *(int*)r->cur; r->cur += 4; }
static inline void ReadFloat_178630(Reader_178630* r, float* out) { *out = *(float*)r->cur; r->cur += 4; }
static inline void Align_178630(Reader_178630* r)
{
    int rem;
    char* ptr = r->cur;
    rem = (int)((unsigned long long)(unsigned int)ptr & 3);
    if (rem) r->cur = ptr + (4 - rem);
}
static inline int Ne_178630(It_178630* a, It_178630* b) { return (a->p == b->p) ^ 1; }
/* Environment settings object: reads light/fog parameters and finds the zone actor. */
extern "C" EnvSettings_178630* cEnvSettings_ctor(EnvSettings_178630* obj, Reader_178630* r)
{
    It_178630 end;
    It_178630 it;
    int gid;
    int out;
    It_178630 te;
    It_178630 tb;
    int ids[4];
    V4_178630 zero;
    V4_178630 tmp;
    int hi, lo, i;
    int* p;
    unsigned char find;
    Light_178630* l;
    out = 0;
    gid = 0;
    cGOBJ_ctor(obj, &gid, 7, &out);
    obj->vt = ((char*)cEnvSettings_vtable);
    hi = Read_178630(r);
    lo = Read_178630(r);
    obj->id = lo | (hi << 16);
    ReadFloat_178630(r, &obj->f70);
    ReadFloat_178630(r, &obj->f74);
    ReadFloat_178630(r, &obj->f78);
    ReadFloat_178630(r, &obj->f68);
    ReadFloat_178630(r, &obj->f6C);
    ReadFloat_178630(r, &obj->f60);
    ReadFloat_178630(r, &obj->f64);
    ReadFloat_178630(r, &obj->color.x);
    ReadFloat_178630(r, &obj->color.y);
    ReadFloat_178630(r, &obj->color.z);
    l = cLightMan_AddLight(gLightMan, 1, lo);
    if (l) {
        cLightSrc_ctor_eLightSrcTypes_tRGBAR(l, 1, tRGBA_ctor_tRGBR_float(&tmp, &obj->color, 0.0f));
        *(void**)((char*)l + 4) = ((char*)cAmbientLight_vtable);
    }
    obj->light = l;
    if (obj->light) {
        zero.x = 0; zero.y = 0; zero.z = 0; zero.w = 0;
        obj->light->SetColor(&zero);
        obj->light->Apply();
    }
    ReadInt_178630(r, &ids[0]);
    ReadInt_178630(r, &ids[1]);
    ReadInt_178630(r, &ids[2]);
    ReadInt_178630(r, &ids[3]);
    obj->b7C = *(unsigned char*)r->cur;
    r->cur++;
    p = ids;
    Align_178630(r);
    if (r->version >= 0x37)
        ReadFloat_178630(r, &obj->f80);
    else
        obj->f80 = 0.45f;
    { int off; char* base = (char*)obj; for (i = 0, off = 0; i < 4; i++, p++, off += 4)
        *(int*)(base + 0x90 + off) = nGobjManager_LookupGOBJ_int_int(hi, *p); }
    obj->actor = 0;
    if (r->version >= 0x3A) {
        find = *(unsigned char*)r->cur;
        r->cur++;
        Align_178630(r);
    } else {
        find = 1;
    }
    if (find) {
        void* arr = nGobjManager_GetGOBJList();
        cArray_cGOBJPtr_End(&te, cObjList_cGOBJPtr_GetList(arr));
        cArray_cGOBJPtr_ConstIterator_ctor_IteratorR(&end, &te);
        cArray_cGOBJPtr_Begin(&tb, cObjList_cGOBJPtr_GetList(arr));
        cArray_cGOBJPtr_ConstIterator_ctor_IteratorR(&it, &tb);
        while (Ne_178630(&it, &end)) {
            Actor_178630* a = *it.p;
            if (a->type == 5 && hi == (a->id & 0xFF0000) >> 16) {
                obj->actor = a;
                break;
            }
            it.p++;
        }
    }
    return obj;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00178630(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00178630 */
