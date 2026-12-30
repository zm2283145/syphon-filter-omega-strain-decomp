/*
 * main/node: range (5 files, 0015BE80-0015C080)
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* headers shared by the blocks below */
#include "types.h"
#include "node_types.h"

/* merge_units: begin func_0015BE80 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * cNode virtual slots: position getters and default (empty) handlers.
 */


extern int cNode_GetNodeMatrix(void* a0, cNode* node);

int cNode_v34(void* a0, cNode* node) {
    return cNode_GetNodeMatrix(a0, node);
}

/* v35..v37: write the node translation as a point (w = 1). */
void cNode_GetTranslation(Vec4* out, cNode* node) {
    float y, x, z;
    z = node->translation.z;
    y = node->translation.y;
    x = node->translation.x;
    out->x = x;
    out->y = y;
    out->z = z;
    out->w = 1.0f;
}

void cNode_GetActivationPoint(Vec4* out, cNode* node) {
    float y, x, z;
    z = node->translation.z;
    y = node->translation.y;
    x = node->translation.x;
    out->x = x;
    out->y = y;
    out->z = z;
    out->w = 1.0f;
}

void cNode_GetCenterOfMass(Vec4* out, cNode* node) {
    float y, x, z;
    z = node->translation.z;
    y = node->translation.y;
    x = node->translation.x;
    out->x = x;
    out->y = y;
    out->z = z;
    out->w = 1.0f;
}

int cNode_v38(void* a0, cNode* node) {
    return cNode_GetNodeMatrix(a0, node);
}

int cNode_v39(void* a0, cNode* node) {
    return cNode_GetNodeMatrix(a0, node);
}

int cNode_v3B(void* a0, cNode* node) {
    return cNode_GetNodeMatrix(a0, node);
}

void cNode_Init(void) {
}

void cNode_Load(void) {
}

void cGOBJ_CriticalUpdateMotion(void) {
}

void cGOBJ_Enable(cNode* self) {
    self->flag2C = 1;
}

void cGOBJ_Disable(cNode* self) {
    self->flag2C = 0;
}

unsigned char cGOBJ_IsEnabled(cNode* self) {
    return self->flag2C;
}

int cGOBJ_HasHeadset(void) {
    return 0;
}

void cGOBJ_SetStatus(void) {
}

int cGOBJ_GetStatus(void) {
    return 0;
}

int cGOBJ_GetChildList_void(void) {
    return 0;
}

int cGOBJ_GetChildList_void_2(void) {
    return 0;
}

void cGOBJ_ScaleBBox(void) {
}

int cGOBJ_GetTargetPriority(void) {
    return 0;
}

int cGOBJ_GetMovementState(void) {
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0015BE80(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_0015BE80 */

/* merge_units: begin func_0015C030 */
#pragma push /* merge_units */
/* Returns 1.0f. */
float cGOBJ_GetSubTargetAimAdjust(void)
{
    return 1.0f;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0015C030(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_0015C030 */

/* merge_units: begin func_0015C040 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


int cGOBJ_GetNumSubTargets(void) {
    return 0;
}

int cGOBJ_IsAimed(void) {
    return 1;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0015C040(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_0015C040 */

/* merge_units: begin func_0015C060 */
#pragma push /* merge_units */
typedef struct Object { char pad[0x58]; struct Object* attached; } Object;

/* Returns the object's attached object, or the object itself when none. */
Object* cGOBJ_ScriptGetRealObj(Object* o)
{
    if (o->attached)
        return o->attached;
    return o;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0015C060(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_0015C060 */

/* merge_units: begin func_0015C080 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * cNode script type registration and small helpers.
 */


extern int cNode_SOBJ_classId; /* cNode script type key */
extern int cNode_SOBJClassId; /* cNode script type id */
extern char gScriptInterpreter[]; /* global script filter */
extern int cScriptInterpreter_CallEvent(void* filter, int a1, int a2);
extern int* cGOBJ_SOBJ_getClassId(void); /* address of the cGObj type key */
extern void cScriptBase_declareParent(int type, int parentType);

void cGOBJ_InitNetwork(void) {
}

int cGOBJ_IsNetworked(void) {
    return 1;
}

int cGOBJ_CheckBullet(void) {
    return 0;
}

/* IsType(object, mask): nonzero when the object's type bits intersect mask. */
int Script_cNode_IsType(NodeScriptArg* args) {
    NodeScriptObj* obj = args[0].p;
    return (unsigned int)(args[1].u16 & obj->typeMask) > 0u;
}

/* cNode derives from cGObj. */
void cNode_SOBJ_init(void) {
    int* parent = cGOBJ_SOBJ_getClassId();
    cScriptBase_declareParent(cNode_SOBJClassId, *parent);
}

/* volatile mirrors the original stack temporary. */
int cNode_SOBJ_toInt(int value) {
    volatile int tmp = value;
    return tmp;
}

void* cNode_SOBJ_convert(void* self) {
    return self;
}

int* cNode_SOBJ_getClassId(void) {
    return &cNode_SOBJ_classId;
}

int cNode_getSOBJClassId(void) {
    return cNode_SOBJ_classId;
}

int cNode_ScriptHandleMessage(int a0, int a1) {
    return cScriptInterpreter_CallEvent(gScriptInterpreter, a0, a1);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0015C080(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_0015C080 */

/* merge_units: begin func_0015C170 */
#pragma push /* merge_units */
#pragma cplusplus on
/* cNode_GetNodeMatrix: rotation about +Z by the node angle, translated to the node position */
#include "types.h"
#include "v4_asm_copy.h"
#include "q4r.h"
struct NmV4 { float x, y, z, w; } __attribute__((aligned(16)));
struct NmMtx { NmV4 r[4]; };
struct NmNode { char pad[0x80]; float tx, ty, tz, angle; };
namespace NodeMatrixAngle {
extern "C" {
float cAxisAngle_Angle(NmV4* v);
float cAxisAngle_Z(NmV4* v);
float cAxisAngle_Y(NmV4* v);
float cAxisAngle_X(NmV4* v);
}
}
extern "C" {
NmMtx* cMatrix_SetWithAxisAngle(NmMtx* out, float x, float y, float z, float angle);
}
static inline void SetAA(NmV4* aa, NmV4* axis) {
    {
         float x; float z; float y; x = axis->x; z = axis->z; y = axis->y;
         aa->x = x; aa->y = y; aa->z = z;
    }
}
static inline void Set4(NmV4* o, float x, float y, float z, float w) { o->x = x; o->y = y; o->z = z; o->w = w; }
static inline void GetT(NmV4* out, NmNode* node) { float x; float y; float z; z = node->tz; y = node->ty; x = node->tx; Set4(out, x, y, z, 1.0f); }
#pragma opt_common_subs off
namespace NodeMatrixExport {
extern "C" void cNode_GetNodeMatrix(NmMtx* out, NmNode* n)
{
    NmV4 aa;
    NmMtx m;
    NmV4 axis;
    NmV4 pos;
    aa.w = n->angle;
    axis.x = 0.0f; axis.y = 0.0f; axis.z = 1.0f; axis.w = 0.0f;
    SetAA(&aa, &axis);
    {
        float x = NodeMatrixAngle::cAxisAngle_X(&aa);
        float y = NodeMatrixAngle::cAxisAngle_Y(&aa);
        float z = NodeMatrixAngle::cAxisAngle_Z(&aa);
        float w = NodeMatrixAngle::cAxisAngle_Angle(&aa);
        cMatrix_SetWithAxisAngle(&m, x, y, z, w);
    }
    GetT(&pos, n);
    {   __int128 qa; NmMtx* src; __int128 qb; NmV4* pd; NmV4* ps; __int128 t; ps = &pos; pd = &m.r[3]; asm { .set noreorder; lq t, 0(ps); .set reorder } src = &m; asm { .set noreorder; sq t, 0(pd); lq qa, 0x0(src); lq qb, 0x10(src); sq qa, 0x0(out); lq qa, 0x20(src); sq qb, 0x10(out); lq qb, 0x30(src); sq qa, 0x20(out); sq qb, 0x30(out); .set reorder } }
}
}
static inline void merge_flush_func_0015C170(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0015C170 */

/* merge_units: begin func_0015C280 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Vec4 component getters and cNode_GetLoc.
 */

#include "types.h"
#include "node_types.h"

float cAxisAngle_Angle(Vec4* v) {
    return v->w;
}

float cAxisAngle_Z(Vec4* v) {
    return v->z;
}

float cAxisAngle_Y(Vec4* v) {
    return v->y;
}

float cAxisAngle_X(Vec4* v) {
    return v->x;
}

/* Writes the node translation as a point (w = 1). */
void cNode_GetLoc(Vec4* out, cNode* node) {
    float y, x, z;
    z = node->translation.z;
    y = node->translation.y;
    x = node->translation.x;
    out->x = x;
    out->y = y;
    out->z = z;
    out->w = 1.0f;
}
static inline void merge_flush_func_0015C280(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0015C280 */

/* merge_units: begin func_0015C2F0 */
#pragma push /* merge_units */
#include "types.h"
extern void cGOBJ_ReceiveDamage();
extern void cGOBJ_NextFrame();
extern void cGOBJ_CriticalNextFrame();
extern void cGOBJ_UpdateMotion();
extern void cGOBJ_Die();
extern void cGOBJ_Activate();
extern void cGOBJ_CreateXform();
extern void cSystem_ScriptGetObjectId();
extern void cSystem_SendCreated();
extern void cSystem_NetEnable();
extern void cSystem_NetDisable();
extern void cSystem_IsDeliverable();
extern void cGOBJ_GetFloorPlane();
extern void cGOBJ_GetBBox();
extern void cGOBJ_GetMovementState_140E90();
extern void cGOBJ_GetHealthState();
extern void cGOBJ_IsGeneratorCreated();
extern void cGOBJ_GetTargetPosition();
extern void cGOBJ_GetLosPosition();
extern void cGOBJ_GetCameraCollisionReferencePoint();
extern void cGOBJ_SetTranslation_ResetPhysics();
extern void cGOBJ_SetRotation_ResetPhysics();
extern void cGOBJ_SetTransform_ResetPhysics();
extern void cGOBJ_ApplyTranslation();
extern void cGOBJ_ApplyLocalRotation();
extern void cGOBJ_ApplyTransform();
extern void cGOBJ_SetTranslation();
extern void cGOBJ_SetRotation();
extern void cGOBJ_SetTransform();
extern void cGOBJ_Deactivate();
extern void cGOBJ_NetDeactivate();
extern void cGOBJ_NetActivate();
extern void cGOBJ_Render();
extern void cGOBJ_ProcessMessage();
extern void cGOBJ_HandleMessage();
extern void * const cNode_vtable[];
extern void std_vector_deleter_tNodeLink_clear(void* p);
extern void std_vector_deleter_tNodeLink_dtor(void* p, int flag);
extern void* cGOBJ_dtor(void* self, short flag);
extern void operator_delete(void* p);
typedef struct S_C2F0 { void* vt; } S_C2F0;
#pragma opt_common_subs off
S_C2F0* cNode_dtor(S_C2F0* self, short flag)
{
    if (self) {
        void* m;
        self->vt = ((char*)cNode_vtable);
        std_vector_deleter_tNodeLink_clear((char*)self + 0x68);
        m = (char*)self + 0x68;
        if (m) {
            if (m) {
                if (m)
                    std_vector_deleter_tNodeLink_dtor(m, 0);
            }
        }
        cGOBJ_dtor(self, 0);
        if (flag > 0)
            operator_delete(self);
    }
    return self;
}
#pragma opt_common_subs reset
void * const cNode_vtable[68] = { (void*)0x0, (void*)0x0, (void*)cNode_dtor, (void*)cGOBJ_HandleMessage, (void*)cSystem_ScriptGetObjectId, (void*)cGOBJ_ScriptGetRealObj, (void*)cGOBJ_IsNetworked, (void*)cSystem_SendCreated, (void*)cGOBJ_NetActivate, (void*)cGOBJ_NetDeactivate, (void*)cSystem_NetEnable, (void*)cSystem_NetDisable, (void*)cSystem_IsDeliverable, (void*)cNode_getSOBJClassId, (void*)cNode_ScriptHandleMessage, (void*)cGOBJ_ProcessMessage, (void*)cNode_Init, (void*)cNode_Load, (void*)cGOBJ_NextFrame, (void*)cGOBJ_CriticalNextFrame, (void*)cGOBJ_UpdateMotion, (void*)cGOBJ_CriticalUpdateMotion, (void*)cGOBJ_Render, (void*)cGOBJ_Activate, (void*)cGOBJ_Deactivate, (void*)cGOBJ_Enable, (void*)cGOBJ_Disable, (void*)cGOBJ_IsEnabled, (void*)cGOBJ_HasHeadset, (void*)cGOBJ_SetStatus, (void*)cGOBJ_GetStatus, (void*)cGOBJ_IsGeneratorCreated, (void*)cGOBJ_GetChildList_void_2, (void*)cGOBJ_GetChildList_void, (void*)cGOBJ_GetBBox, (void*)cGOBJ_ScaleBBox, (void*)cGOBJ_CreateXform, (void*)cGOBJ_SetTransform, (void*)cGOBJ_SetRotation, (void*)cGOBJ_SetTranslation, (void*)cGOBJ_ApplyTransform, (void*)cGOBJ_ApplyLocalRotation, (void*)cGOBJ_ApplyTranslation, (void*)cGOBJ_SetTransform_ResetPhysics, (void*)cGOBJ_SetRotation_ResetPhysics, (void*)cGOBJ_SetTranslation_ResetPhysics, (void*)cGOBJ_GetTargetPriority, (void*)cGOBJ_GetLosPosition, (void*)cGOBJ_GetTargetPosition, (void*)cGOBJ_GetMovementState, (void*)cGOBJ_GetMovementState_140E90, (void*)cGOBJ_GetSubTargetAimAdjust, (void*)cGOBJ_GetNumSubTargets, (void*)cGOBJ_IsAimed, (void*)cNode_v34, (void*)cNode_GetTranslation, (void*)cNode_GetActivationPoint, (void*)cNode_GetCenterOfMass, (void*)cNode_v38, (void*)cNode_v39, (void*)cGOBJ_GetCameraCollisionReferencePoint, (void*)cNode_v3B, (void*)cGOBJ_GetFloorPlane, (void*)cGOBJ_InitNetwork, (void*)cGOBJ_ReceiveDamage, (void*)cGOBJ_CheckBullet, (void*)cGOBJ_GetHealthState, (void*)cGOBJ_Die };
static inline void merge_flush_func_0015C2F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0015C2F0 */

/* merge_units: begin func_0015C390 */
#pragma push /* merge_units */
// cNode::cNode(cPopulation&, int) (prototype locals numLinks/levelID/itemID/... ). The link count is read as the last argument of an inline
// whose earlier parameter is the default tNodeLink() temp: args are evaluated right to left but the temp's reference parameter is numbered first,
// which gives it s1 and the count s0 as in retail.
#pragma cplusplus on
#pragma inline_depth(8)
struct VN {
    float x, y, z, w;
    VN() {}
    VN(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    VN(const VN& o) { VN* d = this; const VN* s = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
    VN& operator=(const VN& o) { VN* d = this; const VN* s = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct VP { float x, y, z, w; } __attribute__((aligned(16)));
struct MtxN {
    VP r[4];
    MtxN() {}
    MtxN(const MtxN& o) { const MtxN* s = &o; MtxN* d = this; __int128 qa, qb; asm volatile { lq qa, 0x0(s); lq qb, 0x10(s); sq qa, 0x0(d); lq qa, 0x20(s); sq qb, 0x10(d); lq qb, 0x30(s); sq qa, 0x20(d); sq qb, 0x30(d) } }
};
struct ReaderN { int version; int a, b; char* cur; };
struct Elem8 { int a, b; };
static inline void CopyVP(VP* d, const VP* s) { __int128 q; asm volatile { lq q, 0x0(s); sq q, 0x0(d) } }
struct Vec8 { int capacity; unsigned int count; Elem8* data; inline void resize(int n, const Elem8& e = Elem8()); };
struct RelN { Vec8 v; unsigned char d; };
struct NodeN {
    void* vt;
    char pad4[8];
    int idC;
    char pad10[0x1D];
    unsigned char x2D;
    char pad2E[0x32];
    void* x60;
    int x64;
    RelN x68;
    int x78;
    int x7C;
    VP pos;
};
extern "C" {
extern char cNode_mSubclassId[];
extern MtxN cMatrix_sUnitMatrix;
void cGOBJ_ctor(NodeN* self, int* id, int n, char* name);
void std_vector_tNodeLink_ctor(RelN* r);
void std_vector_imp_tNodeLink_resize(Vec8* v, unsigned int n, const Elem8* value);
void* nGobjManager_LookupGOBJ_int_int(int region, int id);
void cMatrix_SetAxes(MtxN* m, VP* a, VP* b, VP* c);
void cMatrix_SetTranslation(MtxN* m, VP* t);
float Math_Acos(float x);
NodeN* cNode_ctor_cPopulationR_int(NodeN* self, ReaderN* r, int arg);
}
static inline int ReadI(ReaderN* r) { int v = *(int*)r->cur; r->cur += 4; return v; }
static inline void ReadInt(ReaderN* r, int* out) { *out = *(int*)r->cur; r->cur += 4; }
static inline float ReadF(ReaderN* r) { float v = *(float*)r->cur; r->cur += 4; return v; }
static inline void ReadP(ReaderN* r, VP* v)
{
    float x = ReadF(r);
    float y = ReadF(r);
    float z = ReadF(r);
    v->w = 1.0f;
    v->x = x;
    v->y = y;
    v->z = z;
}
static inline void ReadV(ReaderN* r, VP* v, float w)
{
    float x = ReadF(r);
    float y = ReadF(r);
    float z = ReadF(r);
    v->x = x;
    v->w = w;
    v->y = y;
    v->z = z;
}
static inline void MulM(VN* v, MtxN* m) { __asm__ volatile("lqc2 vf8, 0x0(%0); lqc2 vf4, 0x0(%1); lqc2 vf5, 0x10(%1); lqc2 vf6, 0x20(%1); lqc2 vf7, 0x30(%1); vmulax.xyzw ACC, vf4, vf8x; vmadday.xyzw ACC, vf5, vf8y; vmaddaz.xyzw ACC, vf6, vf8z; vmaddw.xyzw vf12, vf7, vf8w; sqc2 vf12, 0x0(%0)" : : "r"(v), "r"(m) : "memory"); }
static inline VN Xform(const VN& p, MtxN& m) { VN t = p; VN* tp = &t; MulM(tp, &m); return *tp; }
static inline VN& Unit(VN& v) { VN* p = &v; __asm__ volatile("lqc2 $vf1, 0x0(%0); vmul.xyz $vf2, $vf1, $vf1; vmulax.w $ACC, $vf0, $vf2x; vmadday.w $ACC, $vf0, $vf2y; vmaddz.w $vf3, $vf0, $vf2z; vrsqrt $Q, $vf0w, $vf3w; vwaitq; vmulq.xyz $vf1, $vf1, $Q; sqc2 $vf1, 0x0(%0)" : : "r"(p) : "memory"); return v; }
static inline float Dot(const VN& a, const VN& b)
{
    float r;
    int t;
    const VN* ap = &a;
    const VN* bp = &b;
    asm { mtc1 zero, r }
    asm {
        lqc2 vf1, 0(ap)
        lqc2 vf2, 0(bp)
        vmul.xyzw vf3, vf1, vf2
        mtsah zero, 6
        vmulax.w ACC, vf0, vf3x
        vmadday.w ACC, vf0, vf3y
        vmaddz.w vf4, vf0, vf3z
        qmfc2.ni t, vf4
        qfsrv t, t, t
        mtc1 t, r
    }
    return r;
}
inline void Vec8::resize(int n, const Elem8& e) { std_vector_imp_tNodeLink_resize(this, n, &e); }

static inline void ReadRels(ReaderN* r, Vec8* v, int n)
{
    int i;
    v->resize(n);
    for (i = 0; i < n; i++) {
        Elem8* e = &v->data[i];
        ReadInt(r, &e->a);
        ReadInt(r, &e->b);
    }
}
static inline void ReadRels2(ReaderN* r, Vec8* v, const Elem8& e, int n)
{
    int i;
    std_vector_imp_tNodeLink_resize(v, n, &e);
    for (i = 0; i < n; i++) {
        Elem8* l = &v->data[i];
        ReadInt(r, &l->a);
        ReadInt(r, &l->b);
    }
}NodeN* cNode_ctor_cPopulationR_int(NodeN* self, ReaderN* r, int arg)
{
    int numLinks;
    union { int i; } id;
    int gid = -1;
    cGOBJ_ctor(self, &gid, 10, cNode_mSubclassId);
    self->vt = (void*)cNode_vtable;
    { RelN* rl = &self->x68; std_vector_tNodeLink_ctor(rl); rl->d = 1; }
    {
        VP r0, r1, r2, t;
        MtxN m = cMatrix_sUnitMatrix;
        float a;
        int hi = ReadI(r);
        int lo = ReadI(r);
        id.i = lo | (hi << 16);
        self->idC = id.i;
        self->x60 = 0;
        if (r->version >= 0x40) {
            int c = ReadI(r);
            if (c >= 0)
                self->x60 = nGobjManager_LookupGOBJ_int_int(hi, c);
        }
        ReadInt(r, &self->x64);
        ReadP(r, &t);
        ReadV(r, &r0, 0.0f);
        ReadV(r, &r1, 0.0f);
        ReadV(r, &r2, 0.0f);
        cMatrix_SetAxes(&m, &r0, &r1, &r2);
        cMatrix_SetTranslation(&m, &t);
        {
            VN dir = Xform(VN(0.0f, 1.0f, 0.0f, 0.0f), m);
            dir.z = 0.0f;
            Unit(dir);
            a = Math_Acos(Dot(dir, VN(0.0f, 1.0f, 0.0f, 0.0f)));
            if (a != 0.0f && a != 3.1415927f) {
                if (!(dir.x < 0.0f))
                    a = 3.1415927f + (3.1415927f - a);
            }
        }
        if ((double)a >= 6.2)
            a = 0.0f;
        CopyVP(&self->pos, &t);
        *(float*)&self->pos.w = a;
    }
    self->x78 = arg;
    ReadInt(r, &self->x7C);
    ReadRels2(r, &self->x68.v, Elem8(), ReadI(r));
    self->x2D = 0;
    return self;
}
static inline void merge_flush_func_0015C390(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0015C390 */
