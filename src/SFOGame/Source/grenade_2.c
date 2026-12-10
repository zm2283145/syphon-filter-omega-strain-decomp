/*
 * SFOGame/Source/grenade: 14 files, 0025AD80-0025C9D0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0025AD80 */
#pragma push /* merge_units */
#include "region.h"

#pragma cplusplus on
#include "types.h"
#include "vslot_pad.h"
#include "alloc_guard.h"
#include "sound_event.h"
#pragma inline_depth(8)
#pragma opt_propagation off

struct M;
struct V;
static inline void AddV(V* d, V* a, V* b);
static inline void AddV2(V* d, V* a, V* b) { AddV(d, a, b); }
// VU0 macro-mode vector op (COP2), not expressible in C
static inline void AddV(V* d, V* a, V* b) { __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vadd.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(d), "r"(a), "r"(b) : "memory"); }

// VU0 macro-mode vector op (COP2), not expressible in C
static inline void ScaleV(V* rp, const V* tp, float k) { __int128 t = 0; __asm__ volatile(".set noreorder; lqc2 $vf1, 0x0(%2); mfc1 %0, %3; qmtc2.ni %0, $vf2; vmulx.xyzw $vf1, $vf1, $vf2x; sqc2 $vf1, 0x0(%1); .set reorder" : "+r"(t) : "r"(rp), "r"(tp), "f"(k) : "memory"); }
struct V {
    float x, y, z, w;
    V() {}
    V(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    // 128-bit lq/sq quadword copy idiom
    V(const V& o) { const __int128* s = (const __int128*)&o; __int128* d = (__int128*)this; __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s)); *d = t; }
    // 128-bit lq/sq quadword copy idiom
    V& operator=(const V& o) { __int128* d = (__int128*)this; const __int128* s = (const __int128*)&o; __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s)); *d = t; return *this; }
    // VU0 macro-mode vector op (COP2), not expressible in C
    V operator-(const V& o) const { V r; V* rp = &r; const V* tp = this; const V* op = &o; __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(rp), "r"(tp), "r"(op) : "memory"); return r; }
    // VU0 macro-mode vector op (COP2), not expressible in C
    V operator+(V o) const { V r; const V* tp = this; V* rp = &r; const V* op = &o; __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vadd.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(rp), "r"(tp), "r"(op) : "memory"); return r; }
    V operator*(float k) const { V r; ScaleV(&r, this, k); return r; }
    // VU0 macro-mode vector op (COP2), not expressible in C
    V& operator*=(float k) { V* tp = this; int t; __asm__ volatile(".set noreorder; lqc2 $vf1, 0x0(%1); mfc1 %0, %2; qmtc2.ni %0, $vf2; vmulx.xyzw $vf1, $vf1, $vf2x; sqc2 $vf1, 0x0(%1); .set reorder" : "=&r"(t) : "r"(tp), "f"(k) : "memory"); return *this; }
    V& operator+=(V o) { AddV2(this, this, &o); return *this; }
    // VU0 macro-mode vector op (COP2), not expressible in C
    V Sub3(const V& o) const { V r; const V* op = &o; const V* tp = this; V* rp = &r; __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(rp), "r"(tp), "r"(op) : "memory"); return r; }
    void Set(V o) { *this = o; }
    // VU0 macro-mode vector op (COP2), not expressible in C
    V Sub2(const V& o) const { V r; const V* op = &o; V* rp = &r; const V* tp = this; __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(rp), "r"(tp), "r"(op) : "memory"); return r; }
    // 128-bit lq/sq quadword copy idiom
    V& Asg(const V& o) { const __int128* s = (const __int128*)&o; __int128* d = (__int128*)this; __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s)); *d = t; return *this; }
    inline V& Xform(M* m);
} __attribute__((aligned(16)));

struct M {
    V r0, r1, r2, r3;
    M() {}
    M(V* a, V* b, V* c, const V& d);
    // 128-bit lq/sq quadword copy idiom
    M(const M& o) { M* d = this; __int128 qa, qb; const M* s = &o; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
    float* f() { return (float*)this; }
};

// VU0 macro-mode vector op (COP2), not expressible in C
static inline void Apply(V* o, M* m, V* v) { __asm__ volatile("lqc2 $vf8, 0x0(%2); lqc2 $vf4, 0x0(%1); lqc2 $vf5, 0x10(%1); lqc2 $vf6, 0x20(%1); lqc2 $vf7, 0x30(%1); vmulax.xyzw $ACC, $vf4, $vf8x; vmadday.xyzw $ACC, $vf5, $vf8y; vmaddaz.xyzw $ACC, $vf6, $vf8z; vmaddw.xyzw $vf12, $vf7, $vf8w; sqc2 $vf12, 0x0(%0)" : : "r"(o), "r"(m), "r"(v) : "memory"); }
inline V& V::Xform(M* m) { Apply(this, m, this); return *this; }
// VU0 macro-mode vector op (COP2), not expressible in C
static inline void MMulH(M* rp, M* ap, M* bp) { __asm__ volatile("lqc2 $vf4, 0x0(%1); lqc2 $vf5, 0x10(%1); lqc2 $vf6, 0x20(%1); lqc2 $vf7, 0x30(%1); lqc2 $vf8, 0x0(%2); lqc2 $vf9, 0x10(%2); lqc2 $vf10, 0x20(%2); lqc2 $vf11, 0x30(%2); vmulax.xyzw $ACC, $vf4, $vf8x; vmadday.xyzw $ACC, $vf5, $vf8y; vmaddaz.xyzw $ACC, $vf6, $vf8z; vmaddw.xyzw $vf12, $vf7, $vf8w; vmulax.xyzw $ACC, $vf4, $vf9x; vmadday.xyzw $ACC, $vf5, $vf9y; vmaddaz.xyzw $ACC, $vf6, $vf9z; vmaddw.xyzw $vf13, $vf7, $vf9w; vmulax.xyzw $ACC, $vf4, $vf10x; vmadday.xyzw $ACC, $vf5, $vf10y; vmaddaz.xyzw $ACC, $vf6, $vf10z; vmaddw.xyzw $vf14, $vf7, $vf10w; vmulax.xyzw $ACC, $vf4, $vf11x; vmadday.xyzw $ACC, $vf5, $vf11y; vmaddaz.xyzw $ACC, $vf6, $vf11z; vmaddw.xyzw $vf15, $vf7, $vf11w; sqc2 $vf12, 0x0(%0); sqc2 $vf13, 0x10(%0); sqc2 $vf14, 0x20(%0); sqc2 $vf15, 0x30(%0)" : : "r"(rp), "r"(ap), "r"(bp) : "memory"); }
static inline M MMul(M& a, M& b) { M r; M* rp = &r; M* bp = &b; M* ap = &a; MMulH(rp, ap, bp); return r; }
static inline M Transpose(M a) { float* p = a.f(); float t; t = p[1]; p[1] = p[4]; p[4] = t; t = p[2]; p[2] = p[8]; p[8] = t; t = p[6]; p[6] = p[9]; p[9] = t; return *(M*)p; }
static inline M& TransposeR(M a) { float* p = a.f(); float t; t = p[1]; p[1] = p[4]; p[4] = t; t = p[2]; p[2] = p[8]; p[8] = t; t = p[6]; p[6] = p[9]; p[9] = t; return *(M*)p; }
// Out-param form: the transposed copy happens in TransposeW (fixes register colours) with no dead ref-result address.
static inline void TransposeO(M a, const M*& out) { float* p = a.f(); float t; t = p[1]; p[1] = p[4]; p[4] = t; t = p[2]; p[2] = p[8]; p[8] = t; t = p[6]; p[6] = p[9]; p[9] = t; out = (M*)p; }
static inline M TransposeW(M& a) { const M* r; TransposeO(a, r); return *r; }
// VU0 macro-mode vector op (COP2), not expressible in C
static inline V Cross(const V& a, const V& b) { V r; V* rp = &r; const V* ap = &a; const V* bp = &b; __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vopmula.xyz $ACC, $vf1, $vf2; vopmsub.xyz $vf3, $vf2, $vf1; vsubw.w $vf3, $vf0, $vf0w; sqc2 $vf3, 0x0(%0)" : : "r"(rp), "r"(ap), "r"(bp) : "memory"); return r; }
// VU0 macro-mode vector op (COP2), not expressible in C
static inline V& Unit(V& v) { V* p = &v; __asm__ volatile("lqc2 $vf1, 0x0(%0); vmul.xyz $vf2, $vf1, $vf1; vmulax.w $ACC, $vf0, $vf2x; vmadday.w $ACC, $vf0, $vf2y; vmaddz.w $vf3, $vf0, $vf2z; vrsqrt $Q, $vf0w, $vf3w; vwaitq; vmulq.xyz $vf1, $vf1, $Q; sqc2 $vf1, 0x0(%0)" : : "r"(p) : "memory"); return v; }
// VU0 macro-mode vector op (COP2), not expressible in C
static inline float LenSq(const V* a) { int t; float r = 0.0f; __asm__ volatile("lqc2 $vf1, 0x0(%2); vaddw.x $vf3, $vf0, $vf0w; vmul.xyz $vf2, $vf1, $vf1; vmulax.x $ACC, $vf3, $vf2x; vmadday.x $ACC, $vf3, $vf2y; vmaddz.x $vf4, $vf3, $vf2z; qmfc2.ni %1, $vf4; mtc1 %1, %0" : "+f"(r), "=&r"(t) : "r"(a) : "memory"); return r; }
// VU0 macro-mode vector op (COP2), not expressible in C
static inline float Len(V* a) { int rv0; float ret = 0.0f; asm { lqc2 vf1, 0x0(a); vmul.xyz vf2, vf1, vf1; vmulax.w ACC, vf0, vf2x; vmadday.w ACC, vf0, vf2y; vmaddz.w vf3, vf0, vf2z; vsqrt Q, vf3w; vwaitq; vaddq.x vf4, vf0, Q; qmfc2.ni rv0, vf4; mtc1 rv0, ret } return ret; }
// abs.s: no C equivalent for this float abs form
static inline float Abs(float x) { float r = 0.0f; asm { abs.s r, x } return r; }
// VU0 macro-mode vector op (COP2), not expressible in C
static inline void Ident(M* m) { M* p = m; int t; __asm__ volatile("sqc2 $vf0, 0x30(%1); qmfc2.ni %0, $vf0; pcpyud %0, %0, $zero; sq %0, 0x10(%1); pexcw %0, %0; sq %0, 0x20(%1); pcpyud %0, %0, $zero; sq %0, 0x0(%1)" : "=&r"(t) : "r"(p) : "memory"); }

struct Obj;
struct Obj {
    VPAD32(a) VPAD16(b) VPAD8(c) VPAD4(d) VPAD2(e)
    virtual void Hit(Obj* src, int one, signed char kind, int a, int b, int c, float dmg);
    char pad4[8];
    int serial;
};
struct H { Obj* p; int serial; };
static inline bool IEq(int a, int b) { return a == b; }
static inline bool HValid(H* h) { return !h->p || IEq(h->p->serial, h->serial); }
static inline Obj* HGet(H* h) { return HValid(h) ? h->p : 0; }

struct Type {
    char pad0[0x10];
    char name[0x10];
    char snd[0x10];
    unsigned char b30;
    char pad31[3];
    int t34; int t38; int t3C;
    char pad40[0x24];
    int d64; int d68; int d6C;
    char pad70[0xBC - 0x70];
    unsigned char kind;
    char padBD[0xC4 - 0xBD];
    float rC4; float rC8;
    char padCC[0xD4 - 0xCC];
    unsigned char bD4;
    char padD5[3];
    int fxD8;
    char padDC[0xF0 - 0xDC];
    unsigned char cls;
    char padF1[0xFC - 0xF1];
    float noise;
    int DamageAt(float t)
    {
        int d = d68;
        if (t > (float)t34) {
            float c, b, a;
            if (t > (float)t38) { c = (float)(d6C - d64); b = (float)(t3C - t38); a = t - (float)t38; }
            else if (t > (float)t34) { c = (float)(d64 - d68); b = (float)(t38 - t34); a = t - (float)t34; }
            d = (int)((float)d + c * a / b);
        }
        return d;
    }
};

struct XNode {
    VPAD1(a)
    virtual void SetMatrix(M m);
    VPAD16(b) VPAD2(c)
    virtual void Update();
    char pad4[0xC];
    M m;
    unsigned char b50;
    const M& Mtx() { if (b50) Update(); return m; }
    const V& Pos() { if (b50) Update(); return m.r3; }
};

struct Projectile {
    VPAD32(a) VPAD16(b) VPAD4(c) VPAD2(d) VPAD1(e)
    virtual V GetPos();
    char pad4[8];
    int serial;
    char pad10[0x40];
    XNode* XNode;
    char pad54[0x10];
    float invMass;
    char pad68[8];
    V pos;
    V prev;
    V vel;
    V accel;
    V force;
    char padC0[0x20];
    float fuse;
    unsigned char retired;
    unsigned char rest;
    unsigned char first;
    char padE7;
    unsigned char stuck;
    char padE9[7];
    V launch;
    float prevdt;
    float age;
    char pad108[8];
    float sx, sy, sz;
    char pad11C[4];
    Type* rec;
    H owner;
    V Move() { return pos - prev; }
};

struct Query {
    Obj* owner;
    M* mtx;
    Obj* other;
    unsigned char b5C, b5D;
    int id;
    float step;
    Type* type;
    float age;
    unsigned char b70;
    int n74;
    float f78;
    unsigned char b7C, b7D;
    int hit;
    float dist;
    char pad38[0x18];
    Query() { id = -1; b70 = 0; age = 0.0f; b7C = 1; b7D = 1; b5C = 0; other = 0; n74 = 0; }
};

struct VP { float x, y, z, w; } __attribute__((aligned(16)));
struct LosHit {
    VP arr[3];
    V normal;
    unsigned char b40; char p41; unsigned char b42; char p43[0x1D];
    int x60;
    H* x64;
    char pad68[0x18];
    void Init() { LosHit* q = this; VP* i = q->arr; VP* e = q->arr + 3; do { i++; } while (i != e); q->b40 = 0; q->b42 = 0; q->x60 = 0; q->x64 = 0; }
};
struct LosRes {
    bool hit;
    char pad1[0xF];
    V pt;
    LosHit h;
    LosRes() { LosRes* p = this; p->h.Init(); }
};

struct Svc { VPAD1(a) virtual void Post(void* m); };

extern "C" {
extern float g_ThrowGravity;
#if 0 /* merge_units */
extern V g_GameGravity;
#endif /* merge_units */
extern char g_GameGravity []; /* merge_units */
#define g_GameGravity (*(V*)&g_GameGravity) /* merge_units */

extern float D_0048AF98;
extern float D_0048AF30;
extern float D_0048AF88;
extern float D_0048AF28;
extern float D_0048AF50;
extern float D_0048AF48;
extern float D_0048AF58;
extern float D_0048AF20;
extern float D_0048AFA0;
extern char g_LosRequestMsgClass[];
extern char D_004D9180[];
extern char g_Game[];
extern char g_LosCheckService[];
extern char D_004EE5C0[];
extern char D_004D92A0[];
extern char D_004DAE30[];
extern char D_004A7C88[];
extern char D_004A7C98[];
extern char D_004A7CA8[];
extern void* g_DecalMgr;
void cVector_opSub(V* o, const V* a, const V* b);
void cVector_opMul(V* o, V* a, float k);
void cVector_opAdd(V* o, V* a, V* b);
#if 0 /* merge_units */
void cVector_opAssign(V* d, V* s);
#endif /* merge_units */
void* cVector_opAssign(void*, void*); /* merge_units */
namespace mu_func_0025AD80 { extern "C" void cVector_opAssign(V* d, V* s); } /* merge_units */
#define cVector_opAssign mu_func_0025AD80::cVector_opAssign /* merge_units */


#if 0 /* merge_units */
void cVector_WSet1(V* v);
#endif /* merge_units */
void cVector_WSet1(void*); /* merge_units */
namespace mu_func_0025AD80 { extern "C" void cVector_WSet1(V* v); } /* merge_units */
#define cVector_WSet1 mu_func_0025AD80::cVector_WSet1 /* merge_units */

#if 0 /* merge_units */
void cVector_ctor_cVectorR(V* d, V* s);
#endif /* merge_units */
void* cVector_ctor_cVectorR(void*, void*); /* merge_units */
namespace mu_func_0025AD80 { extern "C" void cVector_ctor_cVectorR(V* d, V* s); } /* merge_units */
#define cVector_ctor_cVectorR mu_func_0025AD80::cVector_ctor_cVectorR /* merge_units */

Svc* cSystemContainer_GetSystem(void* a, void* b);
void nGobjManager_RemoveGOBJ(Projectile* p);
void cSystem_ActualScheduleDelete(Projectile* p, float t);
void cVector_Cross(V* o, V* a, const V& b);
int cVector_IsZeroXYZ(V* v);
void cVector_GetNormalized_void(V* o, V* i);
V* cVector_Normalize_void(V* v);
#if 0 /* merge_units */
V* cVector_ctor_float_float_float_float(V* v, float x, float y, float z, float w);
#endif /* merge_units */
void* cVector_ctor_float_float_float_float(void*, float, float, float, float); /* merge_units */
namespace mu_func_0025AD80 { extern "C" V* cVector_ctor_float_float_float_float(V* v, float x, float y, float z, float w); } /* merge_units */
#define cVector_ctor_float_float_float_float mu_func_0025AD80::cVector_ctor_float_float_float_float /* merge_units */

void cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR(M* m, V* a, V* b, V* c, const V& t);
inline M::M(V* a, V* b, V* c, const V& d) { M* t = this; V* pb = b; V* pc = c; cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR(t, a, pb, pc, d); }
void cMatrix_MakeLookAtMatrix_cVectorR(M* m, V* a);
void cMatrix_SetUnit(M* m);
void CheckBulletCollisions(Query* q);
void cAISoundSystemGOBJMessage_ctor_cObjectIdR_eCauseForAwareness_float_float(void* msg, int* sender, int action, float a, float b);
void cAISoundSystemGOBJPositionMessage_ctor(void* msg, float a, float b, int* id, V* pos, signed char kind);
float COS(float);
float SIN(float);
void cMatrix_Set_ColumnMajorForm(M* m, float a, float b, float c, float d, float e, float f, float g, float h, float i);
void Blast_Prepare(Obj* obj, int dmg, float fdmg, float r0, float r1, unsigned char flag, V* at, unsigned char skipHumans, int quiet);
void SfxLightEffect(M* m, float a, float b);
int* nSfxLoader_GetHandle(int id);
void cDecalMan_AddProjectedDecal(void* r, V* p, int id, int z, float f);
void* cMemMan_Allocate(int pool, int size, char* file, int line);
void cAreaEffect_ctor(void* self, Obj* o, V pos, Type* t, int f);
void SfxParticleEffect_int_cMatrixR(int id, M* m);
}

struct AiMsg {
    void* vt; char d[0x4C];
    AiMsg(float a, float b, int* id, V* pos, signed char k) { cAISoundSystemGOBJPositionMessage_ctor(this, a, b, id, pos, k); }
    void Send(void* to) { QueueMessage_cMessageR_cSystemP_int(this, to, 0); }
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~AiMsg() { vt = D_004D92A0; cMessage_dtor(this, 0); }
};

struct FireMsg {
    void* vt; char d[0x34];
    FireMsg(int* id, int act, float a, float b) { int* i = id; cAISoundSystemGOBJMessage_ctor_cObjectIdR_eCauseForAwareness_float_float(this, i, act, a, b); }
    void Send(void* to) { QueueMessage_cMessageR_cSystemP_int(this, to, 0); }
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~FireMsg() { vt = D_004D92A0; cMessage_dtor(this, 0); }
};

struct LosMsg {
    CMSG_HEADER;
    int x24;
    int x28;
    LosRes* res;
    V from;
    V dir;
    Projectile* self;
    int x54;
    int mask;
    unsigned char b5C;
    LosMsg(LosRes* r, const V& f, const V& d, Projectile* o)
    {
        LosMsg* m = this;
        const V* fp = &f;
        cMessage_ctor_cMessageNameR(m, g_LosRequestMsgClass);
        m->vtable = D_004D9180;
        m->x24 = 0;
        m->x28 = 0;
        m->res = r;
        m->from = *fp;
        m->dir = d;
        m->self = o;
        m->x54 = 0;
        m->mask = 0x10;
        m->b5C = 0;
        m->from.w = 1.0f;
        m->dir.w = 0.0f;
    }
};

struct AreaEffect {
    char d[0xE0];
    AreaEffect(Obj* o, V p, Type* t, int f) { cAreaEffect_ctor(this, o, p, t, f); }
    static void* operator new(unsigned int sz, int line)
    {
        void* p;
        if (g_ProfileLockEnabled) Alloc_Lock(9);
        g_ProfileLockDepth++;
        p = cMemMan_Allocate(0, sz, D_004A7C88, line);
        if (g_ProfileLockEnabled) EnableIntc(9);
        g_ProfileLockDepth--;
        return p;
    }
};

static inline void Integrate3(Projectile* s, float ratio, float dt2, float inv)
{
    V nx; V ov; V t3; V t2; V t1; V t4; V v2; V v1; V a2; V a1;
    cVector_opSub(&t1, &s->pos, &s->prev);
    cVector_opMul(&t2, &t1, ratio);
    cVector_opAdd(&t3, &s->pos, &t2);
    cVector_opMul(&t4, &s->force, s->invMass * dt2);
    cVector_opAdd(&nx, &t3, &t4);
    cVector_opAssign(&s->prev, &s->pos);
    cVector_opAssign(&s->pos, &nx);
    cVector_WSet1(&s->pos);
    cVector_ctor_cVectorR(&ov, &s->vel);
    cVector_opSub(&v1, &s->pos, &s->prev);
    cVector_opMul(&v2, &v1, inv);
    cVector_opAssign(&s->vel, &v2);
    cVector_opSub(&a1, &s->vel, &ov);
    cVector_opMul(&a2, &a1, inv);
    cVector_opAssign(&s->accel, &a2);
}

static inline void BuildFrame3(M* m, V* d, const V& z)
{
    V side; V fwd; V a; V up; V t;
    { const V* pz = &z; cVector_Cross(&side, d, *pz); }
    if (!cVector_IsZeroXYZ(&side)) {
        cVector_GetNormalized_void(&fwd, d);
        cVector_ctor_cVectorR(&a, cVector_Normalize_void(&side));
        cVector_Cross(&up, &a, fwd);
        cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR(m, &a, &fwd, &up, *cVector_ctor_float_float_float_float(&t, 0.0f, 0.0f, 0.0f, 1.0f));
    } else if (!cVector_IsZeroXYZ(d)) {
        cMatrix_MakeLookAtMatrix_cVectorR(m, d);
    } else {
        cMatrix_SetUnit(m);
    }
}

static inline void Integrate2(Projectile* s, float ratio, float dt2, float inv) { Integrate3(s, ratio, dt2, inv); }
static inline void Integrate(Projectile* s, float ratio, float dt2, float inv) { Integrate2(s, ratio, dt2, inv); }
static inline void BuildFrame2(M* m, V* d, const V& z) { BuildFrame3(m, d, z); }
static inline void BuildFrame(M* m, V* d, const V& z) { BuildFrame2(m, d, z); }
// The unused this-copy keeps the dead addiu of the temp address that retail has at 0xA50.
struct VQ : V { VQ(float a, float b, float c, float d) : V(a, b, c, d) { V* p = this; (void)p; } };
// 128-bit sq zero store (quadword clear), not expressible in C
static inline void QZero(V* p) { __asm__ volatile("sq $zero, 0x0(%0)" : : "r"(p) : "memory"); }
static inline void ReqKill(SoundRequest* r) { cFileMan_dtor(&r->b, -1); cFileMan_dtor(&r->a, -1); SoundRequest* p = r; (void)p; }

extern "C" void cGrenade_NextFrame(Projectile* s, float dt)
{
    V pad;
    if (s->retired) return;
    if (0) pad = s->vel;
    V move;
    V impact;
    bool det = false;
    bool sticky;
    bool hit;
    sticky = s->rec->bD4 == 2;
    s->age += dt;
    hit = false;
    if (!s->rest) {
        if (s->rec->cls == 7) g_ThrowGravity += D_0048AF98;
        if (s->first) {
            s->launch *= dt;
            s->prev.Set(s->pos.Sub3(s->launch));
            s->force += g_GameGravity * D_0048AF30;
            s->prevdt = dt;
            s->first = 0;
        }
        float inv;
        float ratio;
        float dt2 = dt * dt;
        inv = 1.0f / dt;
        ratio = dt / s->prevdt;
        s->prevdt = dt;
        Integrate(s, ratio, dt2, inv);
        V D = s->Move();
        move = D;
        if (s->rec->cls == 7) g_ThrowGravity -= D_0048AF98;
        if (s->prev.z < D_0048AF88) {
            nGobjManager_RemoveGOBJ(s);
            cSystem_ActualScheduleDelete(s, D_0048AF28);
            s->retired = 1;
            return;
        }
        LosRes res;
        LosMsg msg(&res, s->prev, D, s);
        cSystemContainer_GetSystem(g_Game, g_LosCheckService)->Post(&msg);
        hit = res.hit;
        if (hit) {
            s->stuck = 0;
            impact.Asg(res.pt);
            if (s->rec->cls == 7) {
                Obj* tgt = res.h.x64->p;
                Obj* src = HGet(&s->owner);
                int dmg = s->rec->DamageAt(0.0f);
                tgt->Hit(src, 1, s->rec->kind, 0, 0, 0, (float)dmg);
            }
            float k = D_0048AF50;
            k *= k;
            if (LenSq(&D) < k) s->rest = 1;
        } else if (!s->stuck) {
            Query q;
            M frame;
            BuildFrame(&frame, &D, V(0.0f, 0.0f, 1.0f, 1.0f));
            frame.r3.Asg(s->prev);
            q.owner = HGet(&s->owner);
            q.mtx = &frame;
            q.step = Len(&D);
            q.type = s->rec;
            q.b70 = s->rec->cls != 7;
            q.f78 = 0.4f;
            CheckBulletCollisions(&q);
            if (q.hit) {
                if (s->rec->cls == 7) s->retired = 1;
                hit = true;
                s->stuck = 1;
                s->prev = s->pos;
                QZero(&s->vel);
                impact = V(0.0f, q.dist, 0.0f, 1.0f).Xform(&frame);
            }
        }
        if (hit && sticky) {
            det = true;
        } else {
            if (hit) {
                V P0 = s->prev;
                s->pos.Set(P0);
                if (!s->stuck) {
                    V h(0.0f, 0.0f, 1.0f, 1.0f);
                    V n = res.h.normal;
                    if (!(Abs(n.z) <= 0.5f)) { h.x = 1.0f; h.z = 0.0f; }
                    V u = Cross(n, h);
                    u = Unit(u);
                    V v = Cross(n, u);
                    v = Unit(v);
                    V w = Cross(u, v);
                    w = Unit(w);
                    M m(&u, &v, &w, VQ(0.0f, 0.0f, 0.0f, 1.0f));
                    M mt = TransposeW(m);
                    D.Xform(&mt);
                    D.z = -D.z * D_0048AF48;
                    D.x = D.x * D_0048AF58;
                    D.y = D.y * D_0048AF58;
                    D.Xform(&m);
                    s->prev.Set(P0 - D);
                    Integrate(s, ratio, dt2, inv);
                    if (s->age > 0.5f) {
                        Svc* svc = cSystemContainer_GetSystem(g_Game, D_004EE5C0);
                        FireMsg(&s->serial, 5, 1.0f, 15.0f).Send(svc);
                        SoundRequest req;
                        SoundEventP ev;
                        cSndFx_ctor_int_charP_cGOBJP_int(&req, 1, s->rec->snd, 0, 0);
                        cPlaySoundMsg_ctor_cSndFxR(&ev, &req, s);
                        ev.kind = 1;
                        QueueMessage_cMessageR_cSystemP_int(&ev, g_Game, 0);
                        s->age = 0.0f;
                        ev.vtable = D_004DAE30;
                        cFileMan_dtor(&ev.req.b, -1);
                        cFileMan_dtor(&ev.req.a, -1);
                        cMessage_dtor(&ev, 0);
                        ReqKill(&req);

                    }
                }
            }
            XNode* XNode = s->XNode;
            M nm = XNode->Mtx();
            nm.r3 = s->pos;
            V ang;
            ang.x = s->sx;
            ang.y = s->sy;
            ang.z = s->sz;
            ang.x *= dt;
            ang.y *= dt;
            ang.z *= dt;
            M r;
            {
                float ay = ang.y; float ax = ang.x; float az = ang.z;
                float cy = COS(ay); float sy = SIN(ay);
                float cx = COS(ax); float sx = SIN(ax);
                float cz = COS(az); float sz = SIN(az);
                float czcy = cz * cy; float czsy = cz * sy; float szcy = sz * cy; float szsy = sz * sy;
                cMatrix_Set_ColumnMajorForm(&r, czcy - szsy * sx, -sz * cx, czsy + szcy * sx,
                                  szcy + czsy * sx, cz * cx, szsy - czcy * sx,
                                  -cx * sy, sx, cx * cy);
            }
            struct XNode* xn = s->XNode;
            xn->SetMatrix(MMul(nm, r));
        }
        msg.vtable = D_004D9180;
        cMessage_dtor(&msg, 0);
    }
    if (!sticky) {
        s->fuse -= dt;
        det = s->fuse <= 0.0f;
    }
    if (det) {
        M ident;
        Ident(&ident);
        XNode* XNode = s->XNode;
        if (XNode) ident.r3 = XNode->Pos();
        else ident.r3 = s->GetPos();
        unsigned char kind = s->rec->kind;
        if (kind == 2 || kind == 4 || kind == 13) {
            int r8 = (int)s->rec->rC8;
            int r4 = (int)s->rec->rC4;
            if (s->rec->kind == 4) { r8 /= 2; r4 /= 2; }
            V b = ident.r3;
            Blast_Prepare(HGet(&s->owner), s->rec->d64, D_0048AF20, (float)r4, (float)r8, 1, &b, 0, 1);
            SfxLightEffect(&ident, 10.0f, 0.5f);
            int id = *nSfxLoader_GetHandle(0x25);
            if (id > -1) {
                int z = 0;
                float dist = Len(&move);
                V d = impact.Sub2(s->prev);
                V p = s->prev + d * 0.9f;
                cDecalMan_AddProjectedDecal(g_DecalMgr, &p, id, z, D_0048AFA0);
            }
        }
        if (HGet(&s->owner)) {
            Svc* svc = cSystemContainer_GetSystem(g_Game, D_004EE5C0);
            int* id = &HGet(&s->owner)->serial;
            float one = 1.0f;
            AiMsg(one, s->rec->noise, id, &ident.r3, 4).Send(svc);
        }
#if REGION_KOR
        switch (s->rec->kind) {
        case 3:
#else
        switch (s->rec->kind - 3) {
        case 0:
#endif
            { AreaEffect* ae = (AreaEffect*)AreaEffect::operator new(0xE0, 0x1F6); if (ae) cAreaEffect_ctor(ae, HGet(&s->owner), ident.r3, s->rec, 1); }
            break;
#if REGION_KOR
        case 4: case 5: case 6: case 7: case 8:
#else
        case 1: case 2: case 3: case 4: case 5:
#endif
            if (hit) {
                V d = impact.Sub2(s->prev);
                V p = s->prev + d * 0.9f;
                { AreaEffect* ae = (AreaEffect*)AreaEffect::operator new(0xE0, 0x202); if (ae) cAreaEffect_ctor(ae, HGet(&s->owner), p, s->rec, 0); }
            } else {
                { AreaEffect* ae = (AreaEffect*)AreaEffect::operator new(0xE0, 0x205); if (ae) cAreaEffect_ctor(ae, HGet(&s->owner), ident.r3, s->rec, 0); }
            }
            break;
        }
        if (s->rec->fxD8 != -1) SfxParticleEffect_int_cMatrixR(s->rec->fxD8, &ident);
        const char* name = D_004A7C98;
        if (s->rec->cls == 7) name = D_004A7CA8;
        else if (s->rec->b30 == 8) name = s->rec->name;
        SoundRequest req;
        SoundEventP ev;
        cSndFx_ctor_int_charP_cGOBJP_int(&req, 1, name, 0, 0);
        cPlaySoundMsg_ctor_cSndFxR(&ev, &req, s);
        ev.kind = 1;
        QueueMessage_cMessageR_cSystemP_int(&ev, g_Game, 0);
        nGobjManager_RemoveGOBJ(s);
        cSystem_ActualScheduleDelete(s, D_0048AF28);
        s->retired = 1;
        ev.vtable = D_004DAE30;
        cFileMan_dtor(&ev.req.b, -1);
        cFileMan_dtor(&ev.req.a, -1);
        cMessage_dtor(&ev, 0);
        cFileMan_dtor(&req.b, -1);
        cFileMan_dtor(&req.a, -1);
    }
}
#undef g_GameGravity /* merge_units */
#undef cVector_opAssign /* merge_units */
#undef cVector_WSet1 /* merge_units */
#undef cVector_ctor_cVectorR /* merge_units */
#undef cVector_ctor_float_float_float_float /* merge_units */
static inline void merge_flush_func_0025AD80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0025AD80 */

/* merge_units: begin cGrenade_RenderArc */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma opt_loop_invariants off
#pragma opt_strength_reduction off
#pragma inline_depth(10)
#pragma opt_rebuildconditionals off

typedef struct V4_2A20 { float x, y, z, w; } V4_2A20;
typedef struct Ent_2A20 {
    char pad[0x28];
    V4_2A20* pos;
    V4_2A20* c2C;
    V4_2A20* c30;
    V4_2A20* c34;
} Ent_2A20;
typedef struct Rs_2A20 {
    char pad[0xFB0];
    Ent_2A20 ents[1];
} Rs_2A20;
static inline void QS(void* d, const void* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s)); __asm__ volatile("sq %0, 0x0(%1)" : : "r"(t), "r"(d) : "memory"); }
static inline void QN(void* d, const void* s) { __int128* dd = (__int128*)d; const __int128* ss = (const __int128*)s; *dd = *ss; }
static inline void QB(void* d, const void* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=r"(t) : "r"(s), "r"(d) : "memory"); }
static inline void QR(const void* s, void* d) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
static inline void QL(void* d, const void* s) { void* dd = d; const void* ss = s; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(dd), "r"(ss) : "memory"); }
static inline void QM(void* d, const void* s) { __int128 t; const void* ss = s; void* dd = d; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(dd), "r"(ss) : "memory"); }
static inline void QC(void* d, const void* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
struct V_0025C650 {
    float x, y, z, w;
    V_0025C650() {}
    static void W1(void* d, const void* s) { QC(d, s); }
    V_0025C650& Add1(const V_0025C650& b) { return Add0(b); }
    V_0025C650& Add2(const V_0025C650& b) { return Add1(b); }
    V_0025C650& Add3(const V_0025C650& b) { return Add2(b); }
    V_0025C650(const V_0025C650& o) { QC(this, &o); }
    V_0025C650 operator-(const V_0025C650& b) const { V_0025C650 r; __asm__ volatile("lqc2 vf1, 0x0(%1); lqc2 vf2, 0x0(%2); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(%0)" : : "r"(&r), "r"(this), "r"(&b) : "memory"); return r; }
    V_0025C650& operator+=(const V_0025C650& b) { return Add1(b); }
    V_0025C650& Add0(const V_0025C650& b) { __asm__ volatile("lqc2 vf1, 0x0(%1); lqc2 vf2, 0x0(%2); vadd.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(%0)" : : "r"(this), "r"(this), "r"(&b) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct tRGBA { float r, g, b, a; tRGBA(float r0, float g0, float b0, float a0) { r = r0; g = g0; b = b0; a = a0; } };
struct VList { int f0; int count; V_0025C650* data; int pad; V_0025C650 off; };

extern "C" {
typedef struct G_2A20 {
    int f10; int pad14[4]; int f24; int f28; int pad2C[3]; int f38; int f3C; int pad40[2]; void* f48; int pad4C[33]; int fD0; int padD4; long long fD8;
} G_2A20;
extern G_2A20 D_00539210;
extern char g_Video[];
extern long long D_005381F8;
extern long long D_004BC1B0;
#if 0 /* merge_units */
extern VList D_004F8000;
#endif /* merge_units */
extern char D_004F8000 []; /* merge_units */
#define D_004F8000 (*(VList*)&D_004F8000) /* merge_units */

extern float D_0048AFB0, D_0048AFB8, D_0048AFC0, D_0048AFC8, D_0048AFD0;
#if 0 /* merge_units */
void XLib_NewStrip(void* s);
#endif /* merge_units */
struct S_CD10; /* merge_units */
void XLib_NewStrip(S_CD10* s); /* merge_units */
namespace mu_cGrenade_RenderArc { extern "C" void XLib_NewStrip(void* s); } /* merge_units */
#define XLib_NewStrip mu_cGrenade_RenderArc::XLib_NewStrip /* merge_units */

#if 0 /* merge_units */
void XLib_NextBatchVert(void* s);
#endif /* merge_units */
struct Strip_0025CA40; /* merge_units */
void XLib_NextBatchVert(Strip_0025CA40* s); /* merge_units */
namespace mu_cGrenade_RenderArc { extern "C" void XLib_NextBatchVert(void* s); } /* merge_units */
#define XLib_NextBatchVert mu_cGrenade_RenderArc::XLib_NextBatchVert /* merge_units */

#if 0 /* merge_units */
void cVector_opAssign(V4_2A20* d, V_0025C650* s);
#endif /* merge_units */
namespace mu_cGrenade_RenderArc { extern "C" void cVector_opAssign(V4_2A20* d, V_0025C650* s); } /* merge_units */
#define cVector_opAssign mu_cGrenade_RenderArc::cVector_opAssign /* merge_units */


#if 0 /* merge_units */
void tIRGBA_opAssign_tRGBAR(V4_2A20* d, tRGBA* s);
#endif /* merge_units */
int* tIRGBA_opAssign_tRGBAR(int* out, float* in); /* merge_units */
namespace mu_cGrenade_RenderArc { extern "C" void tIRGBA_opAssign_tRGBAR(V4_2A20* d, tRGBA* s); } /* merge_units */
#define tIRGBA_opAssign_tRGBAR mu_cGrenade_RenderArc::tIRGBA_opAssign_tRGBAR /* merge_units */

void XLib_DrawStrip(void* s);
#if 0 /* merge_units */
void std_vector_deleter_cVector_clear(VList* l);
#endif /* merge_units */
void std_vector_deleter_cVector_clear(void*); /* merge_units */
namespace mu_cGrenade_RenderArc { extern "C" void std_vector_deleter_cVector_clear(VList* l); } /* merge_units */
#define std_vector_deleter_cVector_clear mu_cGrenade_RenderArc::std_vector_deleter_cVector_clear /* merge_units */

void cGrenade_RenderArc(void);
}
#define D_00539224 (D_00539210.f24)
#define D_00539228 (D_00539210.f28)
#define D_00539238 (D_00539210.f38)
#define D_0053923C (D_00539210.f3C)
#define g_DrawMode (D_00539210.fD0)
#define D_005392D8 (D_00539210.fD8)
#define RS_2A20 ((Rs_2A20*)g_Video)

static inline unsigned char Prim_2A20(void) { if (g_DrawMode & 1) return 3; return 2; }
static inline int Mode_2A20(void) { if (g_DrawMode & 1) return 0x41; return 0x62; }
static inline void Emit_2A20(V_0025C650* pos, tRGBA* col)
{
    Ent_2A20* e;
    XLib_NextBatchVert(g_Video);
    e = &RS_2A20->ents[D_00539210.f10];
    cVector_opAssign(&e->pos[D_00539224 - 1], pos);
    tIRGBA_opAssign_tRGBAR(&e->c30[D_00539224 - 1], col);
    D_005381F8 = 2LL << 32;
}

extern "C" void cGrenade_RenderArc(void)
{
    tRGBA arcCol(D_0048AFB0, D_0048AFB8, D_0048AFC0, D_0048AFC8);
    int saved;
    int cnt;
    int i;
    float step;
    saved = g_DrawMode;
    cnt = D_004F8000.count;
    g_DrawMode = 0;
    D_005392D8 = D_004BC1B0;
    D_00539238 = Prim_2A20();
    D_0053923C = Mode_2A20();
    D_00539228 = 0;
    D_0053923C &= ~1;
    {
        Ent_2A20* e = &RS_2A20->ents[D_00539210.f10];
        e->pos += D_00539224;
        e->c2C += D_00539224;
        e->c30 += D_00539224;
        e->c34 += D_00539224;
    }
    XLib_NewStrip(g_Video);
    D_00539224 = 0;
    step = (D_0048AFC8 - D_0048AFD0) / cnt;
    for (i = 0; i < cnt; i++) {
        V_0025C650 p; QL(&p, &D_004F8000.data[i]);
        V_0025C650 lo(p - D_004F8000.off);
        p += D_004F8000.off;
        Emit_2A20(&lo, &arcCol);
        Emit_2A20(&p, &arcCol);
        arcCol.a -= step;
    }
    XLib_DrawStrip(g_Video);
    g_DrawMode = saved;
    std_vector_deleter_cVector_clear(&D_004F8000);
}
#undef D_004F8000 /* merge_units */
#undef XLib_NewStrip /* merge_units */
#undef XLib_NextBatchVert /* merge_units */
#undef cVector_opAssign /* merge_units */
#undef tIRGBA_opAssign_tRGBAR /* merge_units */
#undef std_vector_deleter_cVector_clear /* merge_units */
static inline void merge_flush_cGrenade_RenderArc(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cGrenade_RenderArc */

/* merge_units: begin func_0025C9D0 */
#pragma push /* merge_units */
/* Converts four floats to ints scaled by 128. */
int* tIRGBA_opAssign_tRGBAR(int* out, float* in) {
    out[0] = (int)(128.0f * in[0]);
    out[1] = (int)(128.0f * in[1]);
    out[2] = (int)(128.0f * in[2]);
    out[3] = (int)(128.0f * in[3]);
    return out;
}
static inline void merge_flush_func_0025C9D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0025C9D0 */

/* merge_units: begin func_0025CA40 */
#pragma push /* merge_units */
typedef struct V4_0025CA40 { float x, y, z, w; } V4_0025CA40;
typedef struct Blk_0025CA40 { char pad[0x80]; int idx[12]; char padB0[0x10]; } Blk_0025CA40;
typedef struct Ent_0025CA40 {
    char pad[0x24];
    Blk_0025CA40* blocks;
    V4_0025CA40* pos;
    V4_0025CA40* c2C;
    V4_0025CA40* c30;
    V4_0025CA40* c34;
    char pad38[0x38 - 0x38];
} Ent_0025CA40;
typedef struct Strip_0025CA40 {
    char pad0[8];
    long long flags;
    char pad10[0xFB0 - 0x10];
    Ent_0025CA40 ents[1];
    char padFE8[0x1020 - 0xFE8];
    int cur;
    int pad1024;
    int pad1028;
    int n102C;
    int nBlocks;
    int nVerts;
    int n1038;
    int* list;
    int run;
    int n1044;
    int n1048;
    int maxRun;
} Strip_0025CA40;
#if 0 /* merge_units */
extern void cVector_opAssign(V4_0025CA40* dst, V4_0025CA40* src);
#endif /* merge_units */




#if 0 /* merge_units */
extern void tIRGBA_opAssign_tIRGBAR(V4_0025CA40* dst, V4_0025CA40* src);
#endif /* merge_units */
Quad * tIRGBA_opAssign_tIRGBAR(); /* merge_units */





void XLib_NextBatchVert(Strip_0025CA40* s)
{ extern void cVector_opAssign(V4_0025CA40* dst, V4_0025CA40* src); /* merge_units */
    if (s->run == s->maxRun) {
        int v;
        int i;
        Blk_0025CA40* p;
        Ent_0025CA40* e;
        if (s->nBlocks > 0)
            s->list[s->nBlocks - 1] = s->run;
        v = s->n1048 - 1;
        p = &s->ents[s->cur].blocks[s->nBlocks];
        for (i = 0; i < 12; i++)
            p->idx[i] = v;
        s->n1038++;
        s->nBlocks++;
        s->run = 0;
        s->n1044 = 0;
        e = &s->ents[s->cur];
        cVector_opAssign(&e->pos[s->nVerts], &e->pos[s->nVerts - 2]);
        cVector_opAssign(&e->pos[s->nVerts + 1], &e->pos[s->nVerts - 1]);
        if (s->flags & 0x200000000LL) {
            tIRGBA_opAssign_tIRGBAR(&e->c30[s->nVerts], &e->c30[s->nVerts - 2]);
            tIRGBA_opAssign_tIRGBAR(&e->c30[s->nVerts + 1], &e->c30[s->nVerts - 1]);
        }
        if (s->flags & 0x400000000LL) {
            cVector_opAssign(&e->c34[s->nVerts], &e->c34[s->nVerts - 2]);
            cVector_opAssign(&e->c34[s->nVerts + 1], &e->c34[s->nVerts - 1]);
        }
        if (s->flags & 0x100000000LL) {
            cVector_opAssign(&e->c2C[s->nVerts], &e->c2C[s->nVerts - 2]);
            cVector_opAssign(&e->c2C[s->nVerts + 1], &e->c2C[s->nVerts - 1]);
        }
        s->run += 2;
        s->nVerts += 2;
        s->n102C += 2;
    }
    s->run++;
    s->nVerts++;
    s->n102C++;
}
static inline void merge_flush_func_0025CA40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0025CA40 */

/* merge_units: begin func_0025CCE0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


Quad* tIRGBA_opAssign_tIRGBAR(Quad* d, Quad* s) {
    d->a = s->a;
    d->b = s->b;
    d->c = s->c;
    d->d = s->d;
    return d;
}
static inline void merge_flush_func_0025CCE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0025CCE0 */

/* merge_units: begin func_0025CD10 */
#pragma push /* merge_units */
typedef struct Rec_CD10 { char pad[0x80]; int v[12]; char pad2[0xC0 - 0xB0]; } Rec_CD10;
typedef struct Ent_CD10 { char pad[0x34]; Rec_CD10* recs; } Ent_CD10;
typedef struct S_CD10 {
    char pad[0xFA0];
    Ent_CD10 ent[1];
    char pad1[0x1020 - 0xFA0 - 0x38];
    int cur;        /* 0x1020 */
    char pad1024[0xC];
    int n;          /* 0x1030 */
    int pad1034;
    int count;      /* 0x1038 */
    int* arr;       /* 0x103C */
    int val;        /* 0x1040 */
    int val2;       /* 0x1044 */
    int x1048;      /* 0x1048 */
} S_CD10;
void XLib_NewStrip(S_CD10* s)
{
    int v;
    int i;
    Rec_CD10* r;
    if (s->n > 0) s->arr[s->n - 1] = s->val;
    v = s->x1048 - 1;
    r = &s->ent[s->cur].recs[s->n];
    for (i = 0; i < 12; i++) r->v[i] = v;
    s->count++;
    s->n++;
    s->val = 0;
    s->val2 = 0;
}
static inline void merge_flush_func_0025CD10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0025CD10 */

/* merge_units: begin func_0025CDC0 */
#pragma push /* merge_units */
/* 0025CDC0 cGrenade::CalculateArcPoints(const cVector&, const cVector&, float, float) (grenade.cc),
 * rebuilt from the prototype DWARF/.line data. */
#pragma cplusplus on
#pragma inline_depth(8)

struct V_0025CDC0 {
    float x, y, z, w;
    V_0025CDC0() {}
    V_0025CDC0(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    /* 128-bit lq/sq quadword copy: MW splits a C struct copy into words */
    V_0025CDC0(const V_0025CDC0& o) { V_0025CDC0* pd = this; const V_0025CDC0* ps = &o; __int128 t; asm volatile { lq t, 0(ps); sq t, 0(pd) } }
    V_0025CDC0(const V_0025CDC0& o, int) { const void* xx = this; V_0025CDC0* pd = this; const V_0025CDC0* ps = &o; __int128 t; asm volatile { lq t, 0(ps); sq t, 0(pd) } }
    V_0025CDC0& operator=(const V_0025CDC0& o) { V_0025CDC0* pd = this; const V_0025CDC0* ps = &o; __int128 t; asm volatile { lq t, 0(ps); sq t, 0(pd) } return *this; }
    V_0025CDC0& Normalize();
    V_0025CDC0 GetNormalized() const;
    V_0025CDC0 GetNormalizedX() const;
    float LengthSq() const;
} __attribute__((aligned(16)));

/* VU0 macro-mode vector ops (COP2), not expressible in C */
static inline void AddM(V_0025CDC0* d, const V_0025CDC0* p, const V_0025CDC0* q) { asm volatile { lqc2 vf1, 0x0(p); lqc2 vf2, 0x0(q); vadd.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(d) } }
static inline void SubM(V_0025CDC0* d, const V_0025CDC0* p, const V_0025CDC0* q) { asm volatile { lqc2 vf1, 0x0(p); lqc2 vf2, 0x0(q); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(d) } }
/* source before destination: inline arguments are evaluated right to left, so &dest is set up first (retail order) */
static inline void MulT(const V_0025CDC0* p, V_0025CDC0* d, float s) { __int128 t = 0; asm volatile { .set noreorder; lqc2 vf1, 0(p); mfc1 t, s; qmtc2.ni t, vf2; vmulx.xyzw vf1, vf1, vf2x; sqc2 vf1, 0(d); .set reorder } }
static inline void NormM(V_0025CDC0* v) { asm volatile { lqc2 vf1, 0x0(v); vmul.xyz vf2, vf1, vf1; vmulax.w ACC, vf0, vf2x; vmadday.w ACC, vf0, vf2y; vmaddz.w vf3, vf0, vf2z; vrsqrt Q, vf0w, vf3w; vwaitq; vmulq.xyz vf1, vf1, Q; sqc2 vf1, 0x0(v) } }
static inline void CrossM(V_0025CDC0* d, const V_0025CDC0* p, const V_0025CDC0* q) { asm volatile { lqc2 vf1, 0x0(p); lqc2 vf2, 0x0(q); vopmula.xyz ACC, vf1, vf2; vopmsub.xyz vf3, vf2, vf1; vsubw.w vf3, vf0, vf0; sqc2 vf3, 0x0(d) } }
static inline float LenSqM(const V_0025CDC0* v)
{
    int rv0;
    float ret = 0.0f;
    asm volatile {
        lqc2 vf1, 0x0(v)
        vaddw.x vf3, vf0, vf0w
        vmul.xyz vf2, vf1, vf1
        vmulax.x ACC, vf3, vf2x
        vmadday.x ACC, vf3, vf2y
        vmaddz.x vf4, vf3, vf2z
        qmfc2.ni rv0, vf4
        mtc1 rv0, ret
    }
    return ret;
}
inline V_0025CDC0& V_0025CDC0::Normalize() { V_0025CDC0* t = this; NormM(t); return *this; }
inline float V_0025CDC0::LengthSq() const { return LenSqM(this); }
static inline V_0025CDC0 operator-(const V_0025CDC0& a, const V_0025CDC0& b) { V_0025CDC0 r; V_0025CDC0* pd = &r; const V_0025CDC0* pa = &a; const V_0025CDC0* pb = &b; SubM(pd, pa, pb); return r; }
static inline V_0025CDC0 operator*(const V_0025CDC0& v, float s) { V_0025CDC0 r; MulT(&v, &r, s); return r; }
static inline V_0025CDC0 MulB(const V_0025CDC0& v, float s) { V_0025CDC0 r; const V_0025CDC0* pv = &v; V_0025CDC0* pd = &r; MulT(pv, pd, s); return r; }
static inline void AddB(V_0025CDC0& a, const V_0025CDC0& b) { V_0025CDC0* pd = &a; const V_0025CDC0* pa = &a; const V_0025CDC0* pb = &b; AddM(pd, pa, pb); }

static inline V_0025CDC0& operator+=(V_0025CDC0& a, const V_0025CDC0& b) { AddM(&a, &a, &b); return a; }
static inline V_0025CDC0& operator*=(V_0025CDC0& a, float s) { V_0025CDC0* pd = &a; const V_0025CDC0* pp = &a; MulT(pp, pd, s); return a; }
static inline V_0025CDC0 NormalizedV(V_0025CDC0 v) { V_0025CDC0* p = &v; p->Normalize(); return *p; }
static inline V_0025CDC0 NormalizedX(V_0025CDC0 v) { V_0025CDC0* p = &v; p->Normalize(); return V_0025CDC0(*p, 0); }
inline V_0025CDC0 V_0025CDC0::GetNormalized() const { return NormalizedV(*this); }
inline V_0025CDC0 V_0025CDC0::GetNormalizedX() const { return NormalizedX(*this); }
static inline V_0025CDC0 Cross(const V_0025CDC0& a, const V_0025CDC0& b) { V_0025CDC0 r; CrossM(&r, &a, &b); return r; }

extern "C" {
#if 0 /* merge_units */
V_0025CDC0* cVector_ctor_float_float_float_float(V_0025CDC0* d, float x, float y, float z, float w);
#endif /* merge_units */
namespace mu_func_0025CDC0 { extern "C" V_0025CDC0* cVector_ctor_float_float_float_float(V_0025CDC0* d, float x, float y, float z, float w); } /* merge_units */
#define cVector_ctor_float_float_float_float mu_func_0025CDC0::cVector_ctor_float_float_float_float /* merge_units */


#if 0 /* merge_units */
V_0025CDC0* cVector_ctor_cVectorR(V_0025CDC0* d, const V_0025CDC0* s);
#endif /* merge_units */
namespace mu_func_0025CDC0 { extern "C" V_0025CDC0* cVector_ctor_cVectorR(V_0025CDC0* d, const V_0025CDC0* s); } /* merge_units */
#define cVector_ctor_cVectorR mu_func_0025CDC0::cVector_ctor_cVectorR /* merge_units */


#if 0 /* merge_units */
const V_0025CDC0* cVector_GetZero(void);
#endif /* merge_units */
void* cVector_GetZero(void); /* merge_units */
namespace mu_func_0025CDC0 { extern "C" const V_0025CDC0* cVector_GetZero(void); } /* merge_units */
#define cVector_GetZero mu_func_0025CDC0::cVector_GetZero /* merge_units */


void cPointMass_SetMass(void* pm, float m);
V_0025CDC0 nPhysics_CalculateInitialVelocityForTrajectory(const V_0025CDC0* from, const V_0025CDC0* to, float g, float k, float minAng, V_0025CDC0* extra);
#if 0 /* merge_units */
V_0025CDC0 cVector_opSub(const V_0025CDC0* a, const V_0025CDC0* b);
#endif /* merge_units */
namespace mu_func_0025CDC0 { extern "C" V_0025CDC0 cVector_opSub(const V_0025CDC0* a, const V_0025CDC0* b); } /* merge_units */
#define cVector_opSub mu_func_0025CDC0::cVector_opSub /* merge_units */

#if 0 /* merge_units */
V_0025CDC0 cVector_opMul(const V_0025CDC0* a, float s);
#endif /* merge_units */
namespace mu_func_0025CDC0 { extern "C" V_0025CDC0 cVector_opMul(const V_0025CDC0* a, float s); } /* merge_units */
#define cVector_opMul mu_func_0025CDC0::cVector_opMul /* merge_units */

#if 0 /* merge_units */
V_0025CDC0 cVector_opAdd(const V_0025CDC0* a, const V_0025CDC0* b);
#endif /* merge_units */
namespace mu_func_0025CDC0 { extern "C" V_0025CDC0 cVector_opAdd(const V_0025CDC0* a, const V_0025CDC0* b); } /* merge_units */
#define cVector_opAdd mu_func_0025CDC0::cVector_opAdd /* merge_units */

V_0025CDC0 opMul(float s, const V_0025CDC0* v);
#if 0 /* merge_units */
V_0025CDC0* cVector_opAssign(V_0025CDC0* d, const V_0025CDC0* s);
#endif /* merge_units */
namespace mu_func_0025CDC0 { extern "C" V_0025CDC0* cVector_opAssign(V_0025CDC0* d, const V_0025CDC0* s); } /* merge_units */
#define cVector_opAssign mu_func_0025CDC0::cVector_opAssign /* merge_units */




#if 0 /* merge_units */
void cVector_WSet1(V_0025CDC0* v);
#endif /* merge_units */
namespace mu_func_0025CDC0 { extern "C" void cVector_WSet1(V_0025CDC0* v); } /* merge_units */
#define cVector_WSet1 mu_func_0025CDC0::cVector_WSet1 /* merge_units */

struct VList_0025CDC0 { int pad0; int count; V_0025CDC0* data; };
#if 0 /* merge_units */
void std_vector_deleter_cVector_clear(VList_0025CDC0* l);
#endif /* merge_units */
namespace mu_func_0025CDC0 { extern "C" void std_vector_deleter_cVector_clear(VList_0025CDC0* l); } /* merge_units */
#define std_vector_deleter_cVector_clear mu_func_0025CDC0::std_vector_deleter_cVector_clear /* merge_units */

void std_vector_imp_cVector_insert(VList_0025CDC0* l, V_0025CDC0* pos, int n, const V_0025CDC0* v);
#if 0 /* merge_units */
extern V_0025CDC0 g_GameGravity;
#endif /* merge_units */
#define g_GameGravity (*(V_0025CDC0*)&g_GameGravity) /* merge_units */

extern float D_004F7FE0;
extern float D_0048AFD8, D_0048AFA8, D_0048AF80;
#if 0 /* merge_units */
extern VList_0025CDC0 D_004F8000;
#endif /* merge_units */
#define D_004F8000 (*(VList_0025CDC0*)&D_004F8000) /* merge_units */

extern V_0025CDC0 D_004F8010;
}

struct cPointMass {
    float mass;
    float invMass;
    char pad8[0x10 - 8];
    V_0025CDC0 pos;
    V_0025CDC0 prevPos;
    V_0025CDC0 vel;
    V_0025CDC0 accel;
    V_0025CDC0 force;
    V_0025CDC0 v60;
    int n70;
    cPointMass() { Init1(); }
    void Init1() { Init2(); }
    void Init2() { Init3(); }
    void Init3()
    {
        cVector_ctor_cVectorR(&pos, cVector_ctor_float_float_float_float(&V_0025CDC0(), 0.0f, 0.0f, 0.0f, 1.0f));
        cVector_ctor_cVectorR(&prevPos, cVector_ctor_float_float_float_float(&V_0025CDC0(), 0.0f, 0.0f, 0.0f, 1.0f));
        cVector_ctor_cVectorR(&vel, cVector_GetZero());
        cVector_ctor_cVectorR(&accel, cVector_GetZero());
        cVector_ctor_cVectorR(&force, cVector_ctor_float_float_float_float(&V_0025CDC0(), 0.0f, 0.0f, 0.0f, 0.0f));
        cVector_ctor_cVectorR(&v60, cVector_ctor_float_float_float_float(&V_0025CDC0(), 0.0f, 0.0f, 0.0f, 0.0f));
        n70 = 0;
        cPointMass_SetMass(this, 1.0f);
    }
    void SetPosition(V_0025CDC0 p) { pos = p; }
    void SetPositionR(const V_0025CDC0& p) { pos = p; }
    V_0025CDC0 Disp() const { return pos - prevPos; }
    void SetPrevPosition(V_0025CDC0 p) { prevPos = p; }
    void AddForce(V_0025CDC0 f) { force += f; }
    void Integrate(float timeStep, float invTimeStep, float sqTimeStep) { Integrate2(timeStep, invTimeStep, sqTimeStep); }
    void Integrate2(float timeStep, float invTimeStep, float sqTimeStep) { Integrate3(timeStep, invTimeStep, sqTimeStep); }
    void Integrate3(float timeStep, float invTimeStep, float sqTimeStep) { Integrate4(timeStep, invTimeStep, sqTimeStep); }
    void Integrate4(float timeStep, float invTimeStep, float sqTimeStep)
    {
        V_0025CDC0 newPos = cVector_opAdd(&cVector_opSub(&opMul(2.0f, &pos), &prevPos), &cVector_opMul(&force, invMass * sqTimeStep));
        cVector_opAssign(&prevPos, &pos);
        cVector_opAssign(&pos, &newPos);
        cVector_WSet1(&pos);
        V_0025CDC0 oldVel;
        cVector_ctor_cVectorR(&oldVel, &vel);
        cVector_opAssign(&vel, &cVector_opMul(&cVector_opSub(&pos, &prevPos), invTimeStep));
        cVector_opAssign(&accel, &cVector_opMul(&cVector_opSub(&vel, &oldVel), invTimeStep));
    }
};

static inline void PushBack(VList_0025CDC0& l, const V_0025CDC0& v) { const V_0025CDC0* pv = &v; std_vector_imp_cVector_insert(&l, l.data + l.count, 1, pv); }

extern "C" void cGrenade_CalculateArcPoints(const V_0025CDC0& startPos, const V_0025CDC0& targetPos, float angle, float maxVel)
{
    cPointMass pointMass;
    float gravity = g_ThrowGravity;
    V_0025CDC0 fwd = (targetPos - startPos).GetNormalized();
    D_004F8010 = Cross(fwd, V_0025CDC0(0.0f, 0.0f, 1.0f, 1.0f));
    V_0025CDC0 start = startPos;
    AddB(start, D_004F8010 * D_0048AFD8);
    D_004F8010 *= D_0048AFA8 / 3.0f;
    pointMass.SetPosition(start);
    V_0025CDC0 velocity = nPhysics_CalculateInitialVelocityForTrajectory(&start, &targetPos, gravity, angle, D_004F7FE0, 0);
    float maxVelSq = maxVel * maxVel;
    if (velocity.LengthSq() > maxVelSq)
        velocity = MulB(velocity.GetNormalizedX(), maxVel);
    float timeStep = 1.0f / D_0048AF80;
    float invTimeStep = 1.0f / timeStep;
    float sqTimeStep = timeStep * timeStep;
    V_0025CDC0 vec = velocity * timeStep;
    pointMass.prevPos = start - vec;
    pointMass.AddForce(g_GameGravity * pointMass.mass);
    unsigned char goingUp = 1;
    float endz = targetPos.z;
    std_vector_deleter_cVector_clear(&D_004F8000);
    PushBack(D_004F8000, pointMass.pos);
    do {
        pointMass.Integrate(timeStep, invTimeStep, sqTimeStep);
        goingUp = pointMass.Disp().z >= 0.0f;
        PushBack(D_004F8000, pointMass.pos);
    } while (goingUp || pointMass.pos.z > endz);
}
#undef cVector_ctor_float_float_float_float /* merge_units */
#undef cVector_ctor_cVectorR /* merge_units */
#undef cVector_GetZero /* merge_units */
#undef cVector_opSub /* merge_units */
#undef cVector_opMul /* merge_units */
#undef cVector_opAdd /* merge_units */
#undef cVector_opAssign /* merge_units */
#undef cVector_WSet1 /* merge_units */
#undef std_vector_deleter_cVector_clear /* merge_units */
#undef g_GameGravity /* merge_units */
#undef D_004F8000 /* merge_units */
static inline void merge_flush_func_0025CDC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0025CDC0 */

/* merge_units: begin func_0025D3D0 */
#pragma push /* merge_units */
typedef struct D2_Proj { void* vt; } D2_Proj;
extern void cGOBJ_ReceiveDamage();
extern void cGOBJ_CriticalNextFrame();
extern void cGOBJ_UpdateMotion();
extern void cGOBJ_CriticalUpdateMotion();
extern void cGOBJ_Die();
extern void cGOBJ_Disable();
extern void cGOBJ_IsEnabled();
extern void cGOBJ_Enable();
extern void cGOBJ_Activate();
extern void cGOBJ_CreateXform();
extern void cGOBJ_ScriptGetRealObj();
#if 0 /* merge_units */
extern void cGrenade_NextFrame();
#endif /* merge_units */

extern void cGOBJ_getSOBJClassId();
extern void cGOBJ_ScriptHandleMessage();
extern void cSystem_ScriptGetObjectId();
extern void cSystem_SendCreated();
extern void cSystem_NetEnable();
extern void cSystem_NetDisable();
extern void cSystem_IsDeliverable();
extern void cGOBJ_GetFloorPlane();
extern void cGOBJ_GetMovementState_140E90();
extern void cGOBJ_GetHealthState();
extern void cGOBJ_IsGeneratorCreated();
extern void cGOBJ_GetTargetPosition();
extern void cGOBJ_GetLosPosition();
extern void cGOBJ_HasHeadset();
extern void cGOBJ_SetStatus();
extern void cGOBJ_GetStatus();
extern void cGOBJ_GetChildList_void();
extern void cGOBJ_GetChildList_void_2();
extern void cGOBJ_ScaleBBox();
extern void cGOBJ_GetTargetPriority();
extern void cGOBJ_GetMovementState();
extern void cGOBJ_GetSubTargetAimAdjust();
extern void cGOBJ_GetNumSubTargets();
extern void cGOBJ_IsAimed();
extern void cGOBJ_InitNetwork();
extern void cGOBJ_IsNetworked();
extern void cGOBJ_CheckBullet();
extern void cGrenade_GetBBox();
extern void cGrenade_Render();
extern void cGOBJ_GetTransform_ForFloorTravel();
extern void cGOBJ_GetCameraCollisionReferencePoint();
extern void cGOBJ_GetTransform_ForCameraTracking();
extern void cGOBJ_GetTransform_ForTeleporting();
extern void cGOBJ_GetCenterOfMass();
extern void cGOBJ_GetActivationPoint();
extern void cGOBJ_v35();
extern void cGOBJ_GetMatrix();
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
extern void cGOBJ_Load();
extern void cGOBJ_Init();
extern void cGOBJ_ProcessMessage();
extern void cGOBJ_HandleMessage();
extern void * const D_004DC6C0[];
extern void* cGOBJ_dtor(void* p, short flag);
extern void operator_delete(void* p);
D2_Proj* cGrenade_dtor(D2_Proj* p, short flag) {
    if (p != 0) {
        p->vt = ((char*)D_004DC6C0);
        cGOBJ_dtor(p, 0);
        if (flag > 0) {
            operator_delete(p);
        }
    }
    return p;
}
void * const D_004DC6C0[68] = { (void*)0x0, (void*)0x0, (void*)cGrenade_dtor, (void*)cGOBJ_HandleMessage, (void*)cSystem_ScriptGetObjectId, (void*)cGOBJ_ScriptGetRealObj, (void*)cGOBJ_IsNetworked, (void*)cSystem_SendCreated, (void*)cGOBJ_NetActivate, (void*)cGOBJ_NetDeactivate, (void*)cSystem_NetEnable, (void*)cSystem_NetDisable, (void*)cSystem_IsDeliverable, (void*)cGOBJ_getSOBJClassId, (void*)cGOBJ_ScriptHandleMessage, (void*)cGOBJ_ProcessMessage, (void*)cGOBJ_Init, (void*)cGOBJ_Load, (void*)cGrenade_NextFrame, (void*)cGOBJ_CriticalNextFrame, (void*)cGOBJ_UpdateMotion, (void*)cGOBJ_CriticalUpdateMotion, (void*)cGrenade_Render, (void*)cGOBJ_Activate, (void*)cGOBJ_Deactivate, (void*)cGOBJ_Enable, (void*)cGOBJ_Disable, (void*)cGOBJ_IsEnabled, (void*)cGOBJ_HasHeadset, (void*)cGOBJ_SetStatus, (void*)cGOBJ_GetStatus, (void*)cGOBJ_IsGeneratorCreated, (void*)cGOBJ_GetChildList_void_2, (void*)cGOBJ_GetChildList_void, (void*)cGrenade_GetBBox, (void*)cGOBJ_ScaleBBox, (void*)cGOBJ_CreateXform, (void*)cGOBJ_SetTransform, (void*)cGOBJ_SetRotation, (void*)cGOBJ_SetTranslation, (void*)cGOBJ_ApplyTransform, (void*)cGOBJ_ApplyLocalRotation, (void*)cGOBJ_ApplyTranslation, (void*)cGOBJ_SetTransform_ResetPhysics, (void*)cGOBJ_SetRotation_ResetPhysics, (void*)cGOBJ_SetTranslation_ResetPhysics, (void*)cGOBJ_GetTargetPriority, (void*)cGOBJ_GetLosPosition, (void*)cGOBJ_GetTargetPosition, (void*)cGOBJ_GetMovementState, (void*)cGOBJ_GetMovementState_140E90, (void*)cGOBJ_GetSubTargetAimAdjust, (void*)cGOBJ_GetNumSubTargets, (void*)cGOBJ_IsAimed, (void*)cGOBJ_GetMatrix, (void*)cGOBJ_v35, (void*)cGOBJ_GetActivationPoint, (void*)cGOBJ_GetCenterOfMass, (void*)cGOBJ_GetTransform_ForTeleporting, (void*)cGOBJ_GetTransform_ForCameraTracking, (void*)cGOBJ_GetCameraCollisionReferencePoint, (void*)cGOBJ_GetTransform_ForFloorTravel, (void*)cGOBJ_GetFloorPlane, (void*)cGOBJ_InitNetwork, (void*)cGOBJ_ReceiveDamage, (void*)cGOBJ_CheckBullet, (void*)cGOBJ_GetHealthState, (void*)cGOBJ_Die };
static inline void merge_flush_func_0025D3D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0025D3D0 */

/* merge_units: begin func_0025D430 */
#pragma push /* merge_units */
float D_0048AF70 __attribute__((aligned(8))) = 0.100000002f;
float D_0048AF78 __attribute__((aligned(8))) = 0.7f;
float cGrenade_FigureThrowAngle(float t) {
    if (t > 1.0f) t = 1.0f;
    return D_0048AF70 + t * (D_0048AF78 - D_0048AF70);
}
static inline void merge_flush_func_0025D430(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0025D430 */

/* merge_units: begin func_0025D470 */
#pragma push /* merge_units */
static const float dat_0048AF60[2] = { 5.0f, 0.0f };
static const float dat_0048AF68[2] = { 100.0f, 0.0f };
float cGrenade_FigureThrowDist(float t) {
    if (t > 1.0f) t = 1.0f;
    return (*(float*)dat_0048AF60) + t * ((*(float*)dat_0048AF68) - (*(float*)dat_0048AF60));
}
static inline void merge_flush_func_0025D470(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0025D470 */

/* merge_units: begin func_0025D4B0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)
/* cGrenade_SetInitialVelocity: solve the ballistic launch velocity and clamp its speed to the projectile type's range */
struct V_0025D4B0;
// VU0 macro-mode vector op (COP2), not expressible in C
static inline void ScaleV_0025D4B0(V_0025D4B0* rp, const V_0025D4B0* tp, float k) { __int128 t = 0; __asm__ volatile(".set noreorder; lqc2 $vf1, 0x0(%2); mfc1 %0, %3; qmtc2.ni %0, $vf2; vmulx.xyzw $vf1, $vf1, $vf2x; sqc2 $vf1, 0x0(%1); .set reorder" : "+r"(t) : "r"(rp), "r"(tp), "f"(k) : "memory"); }
struct V_0025D4B0 {
    float x, y, z, w;
    V_0025D4B0() {}
    // 128-bit lq/sq quadword copy idiom
    V_0025D4B0(const V_0025D4B0& o) { V_0025D4B0* d = this; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(d), "r"(&o) : "memory"); }
    // 128-bit lq/sq quadword copy idiom
    V_0025D4B0& operator=(const V_0025D4B0& o) { __int128* d = (__int128*)this; const __int128* s = (const __int128*)&o; __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s)); *d = t; return *this; }
} __attribute__((aligned(16)));
// VU0 macro-mode vector op (COP2), not expressible in C
static inline V_0025D4B0& Unit_0025D4B0(V_0025D4B0& v) { V_0025D4B0* p = &v; __asm__ volatile("lqc2 $vf1, 0x0(%0); vmul.xyz $vf2, $vf1, $vf1; vmulax.w $ACC, $vf0, $vf2x; vmadday.w $ACC, $vf0, $vf2y; vmaddz.w $vf3, $vf0, $vf2z; vrsqrt $Q, $vf0w, $vf3w; vwaitq; vmulq.xyz $vf1, $vf1, $Q; sqc2 $vf1, 0x0(%0)" : : "r"(p) : "memory"); return *p; }
// VU0 macro-mode vector op (COP2), not expressible in C
static inline float LenSq_0025D4B0(const V_0025D4B0* a) { int t; float r = 0.0f; __asm__("lqc2 $vf1, 0x0(%2); vaddw.x $vf3, $vf0, $vf0w; vmul.xyz $vf2, $vf1, $vf1; vmulax.x $ACC, $vf3, $vf2x; vmadday.x $ACC, $vf3, $vf2y; vmaddz.x $vf4, $vf3, $vf2z; qmfc2.ni %1, $vf4; mtc1 %1, %0" : "+f"(r), "=&r"(t) : "r"(a) : "memory"); return r; }
static inline V_0025D4B0 UnitOf(const V_0025D4B0& a) { V_0025D4B0 t(a); V_0025D4B0& r = Unit_0025D4B0(t); return r; }
struct Type_0025D4B0 { char pad[0xF0]; unsigned char cls; char padF1[0x104 - 0xF1]; int range; };
struct Projectile_0025D4B0 { char pad[0x70]; V_0025D4B0 pos; char pad80[0xF0 - 0x80]; V_0025D4B0 launch; char pad100[0x120 - 0x100]; Type_0025D4B0* rec; };
extern "C" {
#if 0 /* merge_units */
void nPhysics_CalculateInitialVelocityForTrajectory(V_0025D4B0* out, const V_0025D4B0* from, const V_0025D4B0* to, V_0025D4B0* extra, float g, float k, float minAng);
#endif /* merge_units */
namespace mu_func_0025D4B0 { extern "C" void nPhysics_CalculateInitialVelocityForTrajectory(V_0025D4B0* out, const V_0025D4B0* from, const V_0025D4B0* to, V_0025D4B0* extra, float g, float k, float minAng); } /* merge_units */
#define nPhysics_CalculateInitialVelocityForTrajectory mu_func_0025D4B0::nPhysics_CalculateInitialVelocityForTrajectory /* merge_units */


void cGrenade_SetInitialVelocity(Projectile_0025D4B0* p, V_0025D4B0* to, float k);
}
void cGrenade_SetInitialVelocity(Projectile_0025D4B0* p, V_0025D4B0* to, float k)
{
    bool lob = p->rec->cls == 1;
    float minAng;
    minAng = !lob ? -1000.0f : D_004F7FE0;
    float g = g_ThrowGravity;
    if (p->rec->cls == 7) g += D_0048AF98;
    V_0025D4B0 vel;
    V_0025D4B0* from = &p->pos;
    nPhysics_CalculateInitialVelocityForTrajectory(&vel, from, to, 0, g, k, minAng);
    V_0025D4B0* pa = &vel;
    int r = p->rec->range;
    int rr = r * r;
    if (!(LenSq_0025D4B0(pa) <= (float)rr)) {
        vel = UnitOf(*pa);
        ScaleV_0025D4B0(&vel, &vel, (float)p->rec->range);
    }
    float f;
    if (lob) f = 0.1f;
    else f = 0.9f;
    float m = (float)p->rec->range * f;
    float mm = m * m;
    pa = &vel;
    if (LenSq_0025D4B0(pa) < mm) {
        vel = UnitOf(*pa);
        ScaleV_0025D4B0(&vel, &vel, (float)p->rec->range * f);
    }
    p->launch = vel;
}

/* cGrenade_ctor: set up a projectile object at the launcher's matrix */
struct VC { float x, y, z, w; VC() {}
    // 128-bit lq/sq quadword copy idiom (copy ctor and assignment)
    VC(const VC& o) { VC* d = this; const VC* s = &o; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); } VC& operator=(const VC& o) { VC* d = this; const VC* s = &o; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); return *this; } } __attribute__((aligned(16)));
struct M4P { V_0025D4B0 r0, r1, r2; VC r3;
    M4P() {}
    // 128-bit lq/sq quadword copy idiom (64 bytes, two registers)
    M4P(const M4P& o) { const M4P* s = &o; M4P* d = this; __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
} __attribute__((aligned(16)));
// VU0 unit matrix (COP2/MMI), not expressible in C
static inline void UM(void* p0) { void* p = p0; int t; __asm__ volatile("sqc2 $vf0, 0x30(%1); qmfc2.ni %0, $vf0; pcpyud %0, %0, $zero; sq %0, 0x10(%1); pexcw %0, %0; sq %0, 0x20(%1); pcpyud %0, %0, $zero; sq %0, 0x0(%1)" : "=&r"(t) : "r"(p) : "memory"); }
struct PNodeC { virtual void v0(); virtual void SetMatrix(const M4P& m); };
struct PTypeC { char pad[0xC0]; float fuse; char padC4[0xF0 - 0xC4]; unsigned char cls; };
struct POwnerC { char pad[0xC]; int serial; };
struct ProjC {
    VPAD16(a) VPAD4(b) VPAD1(c)
    virtual void Activate(int on);
    VPAD8(d) VPAD4(e)
    virtual void SetName(const char* n, int f);
    char pad4[0x2B];
    unsigned char b2F;
    char pad30[0x50 - 0x30];
    PNodeC* node;
    char pad54[0x60 - 0x54];
    char phys[0x10];
    V_0025D4B0 pos;
    V_0025D4B0 prev;
    V_0025D4B0 vel;
    V_0025D4B0 accel;
    V_0025D4B0 force;
    V_0025D4B0 torque;
    int xD0;
    char padD4[0xE0 - 0xD4];
    float fuse;
    unsigned char retired;
    unsigned char rest;
    unsigned char first;
    char padE7;
    unsigned char stuck;
    char padE9[7];
    int xF0, xF4, xF8, xFC;
    char pad100[4];
    int age;
    char pad108[8];
    float sx, sy, sz;
    char pad11C[4];
    PTypeC* rec;
    POwnerC* owner;
    int ownerId;
};
extern "C" {
extern float D_0048AF38;
extern float D_004F7FE8;
extern float D_0048AF40;
extern float D_0048AF90;
extern char g_IdentityMatrix[];
void nGobjManager_GetNextId(int* id, int kind);
void cGOBJ_ctor(void* self, int* gid, int n, int* tag);
#if 0 /* merge_units */
V_0025D4B0* cVector_ctor_float_float_float_float(V_0025D4B0* out, float x, float y, float z, float w);
#endif /* merge_units */
namespace mu_func_0025D4B0 { extern "C" V_0025D4B0* cVector_ctor_float_float_float_float(V_0025D4B0* out, float x, float y, float z, float w); } /* merge_units */
#define cVector_ctor_float_float_float_float mu_func_0025D4B0::cVector_ctor_float_float_float_float /* merge_units */


#if 0 /* merge_units */
void cVector_ctor_cVectorR(V_0025D4B0* d, V_0025D4B0* s);
#endif /* merge_units */
namespace mu_func_0025D4B0 { extern "C" void cVector_ctor_cVectorR(V_0025D4B0* d, V_0025D4B0* s); } /* merge_units */
#define cVector_ctor_cVectorR mu_func_0025D4B0::cVector_ctor_cVectorR /* merge_units */


#if 0 /* merge_units */
V_0025D4B0* cVector_GetZero(void);
#endif /* merge_units */
namespace mu_func_0025D4B0 { extern "C" V_0025D4B0* cVector_GetZero(void); } /* merge_units */
#define cVector_GetZero mu_func_0025D4B0::cVector_GetZero /* merge_units */


void cPointMass_SetMass(void* p, float m);
void nGobjManager_AddGOBJ(void* o);
ProjC* cGrenade_ctor(ProjC* self, POwnerC* owner, M4P* mtx, PTypeC* rec);
}
// 128-bit lq/sq quadword copy idiom
static inline void CpA(VC* d0, const VC* s0) { const VC* s = s0; VC* d = d0; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }
ProjC* cGrenade_ctor(ProjC* self, POwnerC* owner, M4P* mtx, PTypeC* rec)
{
    int id;
    int tag;
    float mass;
    tag = 0;
    nGobjManager_GetNextId(&id, 245);
    cGOBJ_ctor(self, &id, 3, &tag);
    *(char**)self = ((char*)D_004DC6C0);
    mass = D_0048AF30;
    cVector_ctor_cVectorR(&self->pos, cVector_ctor_float_float_float_float(&V_0025D4B0(), 0.0f, 0.0f, 0.0f, 1.0f));
    cVector_ctor_cVectorR(&self->prev, cVector_ctor_float_float_float_float(&V_0025D4B0(), 0.0f, 0.0f, 0.0f, 1.0f));
    cVector_ctor_cVectorR(&self->vel, cVector_GetZero());
    cVector_ctor_cVectorR(&self->accel, cVector_GetZero());
    cVector_ctor_cVectorR(&self->force, cVector_ctor_float_float_float_float(&V_0025D4B0(), 0.0f, 0.0f, 0.0f, 0.0f));
    cVector_ctor_cVectorR(&self->torque, cVector_ctor_float_float_float_float(&V_0025D4B0(), 0.0f, 0.0f, 0.0f, 0.0f));
    self->xD0 = 0;
    cPointMass_SetMass(self->phys, mass);
    self->xF0 = 0;
    self->xF4 = 0;
    self->xF8 = 0;
    self->xFC = 0;
    self->ownerId = -2;
    self->owner = 0;
    self->b2F = 1;
    {
        VC p;
        CpA(&p, &mtx->r3);
        M4P m = *mtx;
        if (rec->cls == 1) {
            self->sx = D_0048AF38;
            self->sy = D_004F7FE8;
            self->sz = D_0048AF40;
        } else {
            self->sx = self->sy = self->sz = 0.0f;
            UM(&m);
            m.r3 = p;
            if (rec->cls == 7) self->sz = D_0048AF90;
        }
        { VC t(p); *(VC*)&self->pos = t; }
        self->first = 1;
        self->owner = owner;
        {
            int none;
            self->ownerId = *(owner ? &owner->serial : (none = -1, &none));
        }
        self->SetName(g_IdentityMatrix, 0);
        self->node->SetMatrix(m);
        self->Activate(1);
        nGobjManager_AddGOBJ(self);
        self->retired = 0;
        self->rest = 0;
        self->rec = rec;
        self->fuse = rec->fuse;
        self->age = 0;
        self->stuck = 0;
    }
    return self;
}
#undef nPhysics_CalculateInitialVelocityForTrajectory /* merge_units */
#undef cVector_ctor_float_float_float_float /* merge_units */
#undef cVector_ctor_cVectorR /* merge_units */
#undef cVector_GetZero /* merge_units */
static inline void merge_flush_func_0025D4B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0025D4B0 */

/* merge_units: begin func_0025DA40 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "base_dtor_chain.h"

DEFINE_BASE_DTOR_CHAIN(cLList_cAreaEffectPtr_dtor, std_vector_imp_cAreaEffectPtr_1_dtor)
static inline void merge_flush_func_0025DA40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0025DA40 */

/* merge_units: begin std_vector_imp_cAreaEffectPtr_1_dtor */
#pragma push /* merge_units */
#pragma cplusplus on

#include "buf_holder_dtor.h"

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR_SHALLOW(std_vector_imp_cAreaEffectPtr_1_dtor)
static inline void merge_flush_std_vector_imp_cAreaEffectPtr_1_dtor(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_imp_cAreaEffectPtr_1_dtor */

/* merge_units: begin func_0025DB90 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


extern int std_vector_pod_int_reserve(int, int);
extern int std_vector_imp_cVector_reserve(int, int);

int PtrVec_Reserve_Thunk_25DB90(int a0, int a1) {
    return std_vector_pod_int_reserve(a0, a1);
}

Rel* std_vector_cAreaEffectPtr_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}

int std_vector_cVector_reserve(int a0, int a1) {
    return std_vector_imp_cVector_reserve(a0, a1);
}
static inline void merge_flush_func_0025DB90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0025DB90 */
