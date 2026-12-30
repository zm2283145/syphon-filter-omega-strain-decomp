/*
 * SFOGame/Source/taser: 30 files, 002629C0-00266200
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_002629C0 */
#pragma push /* merge_units */
#include "types.h"
extern int D_004F8354;
#if 0 /* merge_units */
extern void** D_004F8358;
#endif /* merge_units */
extern char D_004F8358 []; /* merge_units */
#define D_004F8358 (*(void * **)&D_004F8358) /* merge_units */

#if 0 /* merge_units */
extern void cAirTaser_Render(void* p);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Held_2A20; /* merge_units */
#pragma pop /* merge_units */
void cAirTaser_Render(struct Held_2A20* self); /* merge_units */



#pragma push
#pragma opt_strength_reduction off
void cAirTaser_RenderAll(void)
{ extern void cAirTaser_Render(void* p); /* merge_units */
    int i;
    for (i = 0; i < D_004F8354; i++) cAirTaser_Render(D_004F8358[i]);
}
#pragma pop
#undef D_004F8358 /* merge_units */
static inline void merge_flush_func_002629C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002629C0 */

/* merge_units: begin func_00262A20 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma opt_loop_invariants off
#pragma opt_strength_reduction off
#pragma inline_depth(10)
#pragma opt_rebuildconditionals off

typedef struct V4_2A20 { float x, y, z, w; } V4_2A20;
typedef struct Mtx_2A20 { __int128 q[4]; } Mtx_2A20;
typedef struct Ent_2A20 {
    char pad[0x28];
    V4_2A20* pos;
    V4_2A20* c2C;
    V4_2A20* c30;
    V4_2A20* c34;
} Ent_2A20;
typedef struct Slot_2A20 {
    char pad[0x1F0];
    float r[4];
    char pad200[0x2E0 - 0x200];
    int f2E0;
    int pad2E4;
    float f2E8;
    char pad2EC[0x2F4 - 0x2EC];
    char f2F4;
    char f2F5;
    char f2F6;
} Slot_2A20;
typedef struct Rs_2A20 {
    char pad[0xA80];
    Mtx_2A20 mtx[1];
    char padAC0[0xFB0 - 0xAC0];
    Ent_2A20 ents[1];
} Rs_2A20;
typedef struct Arg_2A20 { int tex; float dx; float dy; float alpha; } Arg_2A20;

extern "C" {
typedef struct G_2A20 {
    int f10; int pad14[4]; int f24; int f28; int pad2C[3]; int f38; int f3C; int pad40[2]; void* f48; int pad4C[33]; int fD0; int padD4; long long fD8;
} G_2A20;
extern G_2A20 D_00539210;
extern char gXLib[];
extern long long D_005381F8;
extern int D_00538C60;
extern int D_00538C64;
extern char D_00538C68;
extern V4_2A20 D_00539170;
extern long long XLib_alphaBlendModes;
void cTexMan_SetActive(void* m, int idx);
void XLib_NewStrip(void* s);
void XLib_NextBatchVert(void* s);
void cVector_opAssign(V4_2A20* d, V4_2A20* s);
void tIRGBA_opAssign_tRGBAR(V4_2A20* d, V4_2A20* s);
float tVifFloatToInt_short_4_Bias(void);
#if 0 /* merge_units */
V4_2A20* cVector_ctor_float_float_float_float(V4_2A20* o, float x, float y, float z, float w);
#endif /* merge_units */
void* cVector_ctor_float_float_float_float(void*, float, float, float, float); /* merge_units */
namespace mu_func_00262A20 { extern "C" V4_2A20* cVector_ctor_float_float_float_float(V4_2A20* o, float x, float y, float z, float w); } /* merge_units */
#define cVector_ctor_float_float_float_float mu_func_00262A20::cVector_ctor_float_float_float_float /* merge_units */


void XLib_DrawSprites2(void* s);
}
#define D_00539224 (D_00539210.f24)
#define D_00539228 (D_00539210.f28)
#define D_00539238 (D_00539210.f38)
#define D_0053923C (D_00539210.f3C)
#define g_TextureMgr (D_00539210.f48)
#define g_DrawMode (D_00539210.fD0)
#define D_005392D8 (D_00539210.fD8)

#define RS_2A20 ((Rs_2A20*)gXLib)
#define SLOT_2A20(i) ((Slot_2A20*)(gXLib + (i) * 0x110))

static inline void UM_2A20(void* mm) { void* m = mm; int t; __asm__ volatile("sqc2 vf0, 0x30(%1); qmfc2.ni %0, vf0; pcpyud %0, %0, zero; sq %0, 0x10(%1); pexcw %0, %0; sq %0, 0x20(%1); pcpyud %0, %0, zero; sq %0, 0(%1)" : "=&r"(t) : "r"(m) : "memory"); }
static inline void QR_2A20(void* d, void* s) { __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }


struct Part_2A20 { void* inst; char pad4[0xC]; Mtx_2A20 m; };
struct Node_2A20 { struct Node_2A20* prev; struct Node_2A20* next; char pad8[8]; Part_2A20 part; };
struct Head_2A20 { Node_2A20* prev; Node_2A20* next; };
struct Iter_2A20 { Node_2A20* n; Iter_2A20() {} Iter_2A20(const Iter_2A20& o) { n = o.n; } bool operator!=(const Iter_2A20& o) const { return n != o.n; } bool operator==(const Iter_2A20& o) const { return n == o.n; } };
struct Pt_2A20 { V4_2A20 pos; char pad10[0x20]; V4_2A20 col; };
struct Held_2A20 {
    char pad0[8];
    unsigned char state;
    char pad9[0x14 - 9];
    int count;
    Pt_2A20* pts;
    char pad1C[4];
    int list;
    Head_2A20 head;
    char pad2C[0xC0 - 0x2C];
    void* inst;
};
extern "C" {
#if 0 /* merge_units */
Head_2A20* details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_6(Head_2A20* h);
#endif /* merge_units */
void* details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_6(void* self); /* merge_units */
namespace mu_func_00262A20 { extern "C" Head_2A20* details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_6(Head_2A20* h); } /* merge_units */
#define details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_6 mu_func_00262A20::details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_6 /* merge_units */




#if 0 /* merge_units */
Node_2A20* std_list_deleter_TaserPulse_tail(int* l);
#endif /* merge_units */
void* std_list_deleter_TaserPulse_tail(char* self); /* merge_units */
namespace mu_func_00262A20 { extern "C" Node_2A20* std_list_deleter_TaserPulse_tail(int* l); } /* merge_units */
#define std_list_deleter_TaserPulse_tail mu_func_00262A20::std_list_deleter_TaserPulse_tail /* merge_units */




#if 0 /* merge_units */
void std_list_deleter_TaserPulse_generic_iterator_ctor(Iter_2A20* it, Node_2A20* n);
#endif /* merge_units */
Word* std_list_deleter_TaserPulse_generic_iterator_ctor(Word* self, int value); /* merge_units */
namespace mu_func_00262A20 { extern "C" void std_list_deleter_TaserPulse_generic_iterator_ctor(Iter_2A20* it, Node_2A20* n); } /* merge_units */
#define std_list_deleter_TaserPulse_generic_iterator_ctor mu_func_00262A20::std_list_deleter_TaserPulse_generic_iterator_ctor /* merge_units */




void cParticle_Render(void* inst, int key, Mtx_2A20* m);
void XLib_DrawLines(void* s);
void cAirTaser_Render(Held_2A20* self);
}
static inline unsigned char Prim_2A20(void) { if (g_DrawMode & 1) return 3; return 2; }
static inline int Mode_2A20(void) { if (g_DrawMode & 1) return 0x41; return 0x62; }
static inline void Emit_2A20(V4_2A20* pos, V4_2A20* col)
{
    Ent_2A20* e;
    XLib_NextBatchVert(gXLib);
    e = &RS_2A20->ents[D_00539210.f10];
    cVector_opAssign(&e->pos[D_00539224 - 1], pos);
    tIRGBA_opAssign_tRGBAR(&e->c30[D_00539224 - 1], col);
    D_005381F8 = 2LL << 32;
}
static inline Iter_2A20 Begin0_2A20(Head_2A20* h) { Iter_2A20 t; t.n = details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_6(h)->next; return t; }
static inline Iter_2A20 Begin_2A20(Head_2A20* h) { return Begin0_2A20(h); }
static inline Iter_2A20 End_2A20(int* l) { Iter_2A20 e; std_list_deleter_TaserPulse_generic_iterator_ctor(&e, std_list_deleter_TaserPulse_tail(l)); return e; }

/* cAirTaser_Render: draws the taser wire: a line strip through the held item's
 * points, then the spark particles (on each list entry's matrix while
 * attached, or once at the last point while flying). Render state as in
 * cSyncBar_Render (cSyncBar_Render.c); item layout as in
 * cAirTaser_Release (taser/cAirTaser_Release.c). */
extern "C" void cAirTaser_Render(Held_2A20* self)
{
    int n;
    int saved;
    int i;
    if (!self->state)
        return;
    n = self->count;
    if (n <= 1)
        return;
    saved = g_DrawMode;
    g_DrawMode = 0x200;
    D_005392D8 = XLib_alphaBlendModes;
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
    XLib_NewStrip(gXLib);
    D_00539224 = 0;
    for (i = 0; i < n; i++) {
        Pt_2A20* p = &self->pts[i];
        V4_2A20* col = &p->col;
        Emit_2A20(&p->pos, col);
    }
    XLib_DrawLines(gXLib);
    g_DrawMode = saved;
    if (self->state == 2) {
        Iter_2A20 it = Begin_2A20(&self->head);
        while (it != End_2A20(&self->list)) {
            Part_2A20* pp = &it.n->part;
            cParticle_Render(pp->inst, 2, &pp->m);
            it.n = it.n->next;
        }
    } else if (self->state == 1) {
        Mtx_2A20 m;
        UM_2A20(&m);
        { __int128* d = &m.q[3]; Pt_2A20** pp = &self->pts; *d = *(__int128*)&(*pp)[n - 1].pos; }
        cParticle_Render(self->inst, 2, &m);
    }
}
#undef cVector_ctor_float_float_float_float /* merge_units */
#undef details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_6 /* merge_units */
#undef std_list_deleter_TaserPulse_tail /* merge_units */
#undef std_list_deleter_TaserPulse_generic_iterator_ctor /* merge_units */
static inline void merge_flush_func_00262A20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00262A20 */

/* merge_units: begin func_00262D60 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose01_types.h"

Word* std_list_deleter_TaserPulse_generic_iterator_ctor(Word* self, int value) {
    self->value = value;
    return self;
}

void* std_list_deleter_TaserPulse_tail(char* self) {
    return self + 4;
}

void* details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_6(void* self) {
    return self;
}
static inline void merge_flush_func_00262D60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00262D60 */

/* merge_units: begin taser_262D90 */
#pragma push /* merge_units */
typedef struct Obj262D { char pad[8]; unsigned char state; } Obj262D;
#if 0 /* merge_units */
extern void cAirTaser_UpdateShot(Obj262D* s);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct HeldItem_00264E10; /* merge_units */
#pragma pop /* merge_units */
void cAirTaser_UpdateShot(struct HeldItem_00264E10* self, float dt); /* merge_units */


#if 0 /* merge_units */
extern void cAirTaser_UpdateShock(Obj262D* s);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct HeldItem; /* merge_units */
#pragma pop /* merge_units */
void cAirTaser_UpdateShock(struct HeldItem* s, float dt); /* merge_units */


#if 0 /* merge_units */
extern void cAirTaser_UpdateRetract(Obj262D* s);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct A2S262; /* merge_units */
#pragma pop /* merge_units */
void cAirTaser_UpdateRetract(struct A2S262* s, float dt); /* merge_units */


void cAirTaser_NextFrame(Obj262D* s) { extern void cAirTaser_UpdateShot(Obj262D* s); extern void cAirTaser_UpdateShock(Obj262D* s); extern void cAirTaser_UpdateRetract(Obj262D* s); /* merge_units */
    switch (s->state) {
    case 1: cAirTaser_UpdateShot(s); break;
    case 2: cAirTaser_UpdateShock(s); break;
    case 3: cAirTaser_UpdateRetract(s); break;
    }
}
static inline void merge_flush_taser_262D90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end taser_262D90 */

/* merge_units: begin func_00262E00 */
#pragma push /* merge_units */
#include "region.h"
#pragma cplusplus on
struct A2V262 { virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B(); virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void f64(void*, int, int); };
typedef struct A2P262 { char pad[0x58]; A2V262* v; } A2P262;
typedef struct A2S262 { int pad0; A2P262* p; char b8; char pad9[7]; int f10; int n14; } A2S262;
extern int D_0048B168;
static const float dat_0048B140[2] = { 50.0f, 0.0f };
extern "C" void* details_compressed_pair_imp_cAllocator_TaserPoint_int_1_first(void* p);
#if 0 /* merge_units */
extern "C" void cAirTaser_PointsToLocal(A2S262* s, void* b);
#endif /* merge_units */
struct Obj; /* merge_units */
struct V_00264720; /* merge_units */
extern "C" void cAirTaser_PointsToLocal(Obj* s, V_00264720* p); /* merge_units */
namespace mu_func_00262E00 { extern "C" void cAirTaser_PointsToLocal(A2S262* s, void* b); } /* merge_units */
#define cAirTaser_PointsToLocal mu_func_00262E00::cAirTaser_PointsToLocal /* merge_units */


#if 0 /* merge_units */
extern "C" void cAirTaser_AddWhipAction(A2S262* s, float dt);
#endif /* merge_units */
struct Rope; /* merge_units */
extern "C" void cAirTaser_AddWhipAction(Rope* r, float dt); /* merge_units */
namespace mu_func_00262E00 { extern "C" void cAirTaser_AddWhipAction(A2S262* s, float dt); } /* merge_units */
#define cAirTaser_AddWhipAction mu_func_00262E00::cAirTaser_AddWhipAction /* merge_units */



#if 0 /* merge_units */
extern "C" void cAirTaser_PointsToWorld(A2S262* s, void* b);
#endif /* merge_units */
struct Path; /* merge_units */
struct V_00264530; /* merge_units */
extern "C" void cAirTaser_PointsToWorld(Path* s, V_00264530* org); /* merge_units */
namespace mu_func_00262E00 { extern "C" void cAirTaser_PointsToWorld(A2S262* s, void* b); } /* merge_units */
#define cAirTaser_PointsToWorld mu_func_00262E00::cAirTaser_PointsToWorld /* merge_units */


struct cAirTaser;
extern "C" void cAirTaser_SmoothLine(struct cAirTaser* self, bool decay, float amount);
extern "C" void cAirTaser_UpdateRetract(A2S262* s, float dt) {
    int n = s->n14;
    int i = 0;
    int* po;
    int out[4];
    int buf[12];
    while (!!n && i < D_0048B168) {
        s->n14--;
        details_compressed_pair_imp_cAllocator_TaserPoint_int_1_first(&s->f10);
        i++;
        n--;
    }
    if (n > 1) {
        s->p->v->f64(buf, 0, 0);
        po = out;
        cAirTaser_PointsToLocal(s, po);
        if ((float)n < (*(float*)dat_0048B140)) cAirTaser_AddWhipAction(s, dt);
        cAirTaser_PointsToWorld(s, po);
    }
    cAirTaser_SmoothLine((struct cAirTaser*)s, true, 1.0f);
    if (n == 0) s->b8 = 0;
}
#undef cAirTaser_PointsToLocal /* merge_units */
#undef cAirTaser_AddWhipAction /* merge_units */
#undef cAirTaser_PointsToWorld /* merge_units */
static inline void merge_flush_func_00262E00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00262E00 */

/* merge_units: begin func_00262F20 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void* details_compressed_pair_imp_cAllocator_TaserPoint_int_1_first(void* self) {
    return self;
}
static inline void merge_flush_func_00262F20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00262F20 */

/* merge_units: begin func_00262F30 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma opt_propagation off

struct V {
    float x, y, z, w;
    V& operator+=(const V& o) { V* tp = this; const V* op = &o; __asm__ volatile("lqc2 $vf1, 0x0(%0); lqc2 $vf2, 0x0(%1); vadd.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(tp), "r"(op) : "memory"); return *this; }
} __attribute__((aligned(16)));

struct Seg { char pad[0x10]; V pos; char pad20[0x20]; };
struct Rope { char pad[0x14]; int n; Seg* segs; char pad1C[0xC4 - 0x1C]; float len; float ampX; float ampZ; Seg& At(int i) { Seg** pp = &segs; return (*pp)[i]; } };

extern "C" {
extern int D_0048B170[];
extern float D_0048B160[];
float Libc_Sinf(float);
}

extern "C" void cAirTaser_AddWhipAction(Rope* r, float dt)
{
    float step = 3.14f / r->len;
    int n = r->n;
    float ang;
    float ax = r->ampX * dt;
    float az = r->ampZ * dt;
    ang = step;
    float cnt = (float)(D_0048B170[0] < n ? n : D_0048B170[0]);
    int i;
    for (i = 1; i < n; i++) {
        V v;
        v.x = ax * ((float)i / cnt) * Libc_Sinf(ang);
        v.y = 0.0f;
        v.z = az * ((float)i / cnt) * Libc_Sinf(ang);
        r->segs[i].pos += v;
        ang += step;
        r->At(i).pos.y *= D_0048B160[0];
    }
}
static inline void merge_flush_func_00262F30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00262F30 */

/* merge_units: begin func_00263080 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"

typedef struct HStr_263080 { char d[0x9C]; } HStr_263080;

typedef struct HSnd_263080 {
    void* vt;
    char pad4[0x1C];
    unsigned char flag;
    char pad21[0x57];
    HStr_263080 s78;
    HStr_263080 s114;
    char pad1B0[0x20];
} __attribute__((aligned(16))) HSnd_263080;

typedef struct HTaserMsg_263080 {
    void* vt;
    char pad4[0x18];
    int i1C;
    char b20;
    char pad21[3];
    char b24;
    char pad25[3];
    int i28;
    char pad2C[0x30];
} HTaserMsg_263080;

typedef struct HStateMsg_263080 {
    void* vt;
    char pad4[0x1C];
    char immediate;
    char pad21[3];
    int state;
    char sub;
    char pad29[3];
    int stamp;
} HStateMsg_263080;

typedef struct HNoiseMsg_263080 {
    void* vt;
    char pad4[0x4C];
} HNoiseMsg_263080;

#define V8(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); virtual void n##5(); virtual void n##6(); virtual void n##7();
struct HTarget_263080 {
    V8(a) V8(b) V8(c) V8(d) V8(e) V8(f) V8(g)
    virtual void h0(); virtual void h1(); virtual void h2(); virtual void h3(); virtual void h4(); virtual void h5();
    virtual void f100(void* actor, int a, int b, int c, int d, int e, float f);
    char pad4[8];
    int serial;
};

struct HIface_263080 {
    V8(a) V8(b)
    virtual void c0(); virtual void c1(); virtual void c2();
    virtual bool f54();
};

typedef struct HActor_263080 {
    char pad0[0xC];
    int pos[2];
    unsigned char f14;
    char pad15[0x58 - 0x15];
    HIface_263080* p58;
} HActor_263080;

struct HOwned_263080 {
    int pad0;
    virtual ~HOwned_263080();
};

typedef struct HNode_263080 {
    struct HNode_263080* prev;
    struct HNode_263080* next;
    char pad8[8];
    void* data;
} HNode_263080;

typedef struct HHead_263080 {
    HNode_263080* prev;
    HNode_263080* next;
} HHead_263080;

typedef struct HIter_263080 {
    HNode_263080* n;
} HIter_263080;

typedef struct HDef_263080 {
    char pad0[0xFC];
    float fFC;
} HDef_263080;

typedef struct HPos_263080 { char d[0x40]; } HPos_263080;

typedef struct HeldItem_263080 {
    HDef_263080* def;
    HActor_263080* actor;
    unsigned char state;
    char pad9[3];
    HOwned_263080* owned;
    int pad10;
    int count;
    HPos_263080* pos;
    int pad1C;
    int list;
    HHead_263080 head;
    HTarget_263080* hp;
    int hserial;
    char pad34[0xBC - 0x34];
    unsigned char bBC;
    unsigned char bBD;
    char padBE[2];
    void* pC0;
    float fC4;
    float fC8;
    float fCC;
} HeldItem_263080;

extern "C" {
extern void cMessage_ctor_cMessageNameR(void* msg, void* name);
extern void QueueMessage_cMessageR_cSystemP_int(void* msg, void* target, int immediate);
extern void* cMessage_dtor(void* msg, short flags);

#if 0 /* merge_units */
extern void cHuman_SetParticleEffect(HTarget_263080* a, int kind, int b, float f);
#endif /* merge_units */
void cHuman_SetParticleEffect(void*, int, int, float); /* merge_units */
namespace mu_func_00263080 { extern "C" void cHuman_SetParticleEffect(HTarget_263080* a, int kind, int b, float f); } /* merge_units */
#define cHuman_SetParticleEffect mu_func_00263080::cHuman_SetParticleEffect /* merge_units */


extern void cStopSoundMsg_ctor_cSndFxR_cGOBJP(HSnd_263080* e, void* preset, void* owner);
extern void* cFileMan_dtor(void* s, short flag);
#if 0 /* merge_units */
extern HHead_263080* details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_6(HHead_263080* p);
#endif /* merge_units */
namespace mu_func_00263080 { extern "C" HHead_263080* details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_6(HHead_263080* p); } /* merge_units */
#define details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_6 mu_func_00263080::details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_6 /* merge_units */


#if 0 /* merge_units */
extern HNode_263080* std_list_deleter_TaserPulse_tail(int* list);
#endif /* merge_units */
namespace mu_func_00263080 { extern "C" HNode_263080* std_list_deleter_TaserPulse_tail(int* list); } /* merge_units */
#define std_list_deleter_TaserPulse_tail mu_func_00263080::std_list_deleter_TaserPulse_tail /* merge_units */


#if 0 /* merge_units */
extern void std_list_deleter_TaserPulse_generic_iterator_ctor(HIter_263080* it, HNode_263080* n);
#endif /* merge_units */
namespace mu_func_00263080 { extern "C" void std_list_deleter_TaserPulse_generic_iterator_ctor(HIter_263080* it, HNode_263080* n); } /* merge_units */
#define std_list_deleter_TaserPulse_generic_iterator_ctor mu_func_00263080::std_list_deleter_TaserPulse_generic_iterator_ctor /* merge_units */


#if 0 /* merge_units */
extern void std_list_deleter_TaserPulse_erase_listdeleter(HIter_263080* res, int* list, HIter_263080* pos);
#endif /* merge_units */
struct EraseFileNode; /* merge_units */
struct EraseFileList; /* merge_units */
void std_list_deleter_TaserPulse_erase_listdeleter(EraseFileNode** result, EraseFileList* list, EraseFileNode** pos); /* merge_units */
namespace mu_func_00263080 { extern "C" void std_list_deleter_TaserPulse_erase_listdeleter(HIter_263080* res, int* list, HIter_263080* pos); } /* merge_units */
#define std_list_deleter_TaserPulse_erase_listdeleter mu_func_00263080::std_list_deleter_TaserPulse_erase_listdeleter /* merge_units */


extern void cParticle_dtor(void* p, int flag);
extern void cMemMan_Deallocate(int pool, void* p, char* file, int line);
extern void cGameSystem_PopWeaponCam(void* w);
extern int cGameSystem_GetAgentData(void* w, int idx);
extern void cAgentData_AddScore(int agent, int kind, int n);
extern int Libc_Rand(void);
extern void* cSystemContainer_GetSystem(void* w, void* key);
extern void cAISoundSystemGOBJPositionMessage_ctor(HNoiseMsg_263080* m, float a, int* id, HPos_263080* pos, signed char kind, float b);

extern unsigned char cDME_m_bIsMultiplayer;
extern char cNetTaserMsg_m_Name[];
extern char cNetTaserMsg_vtable[];
extern char cNetMsg_vtable[];
extern char nMSGLIB_cCharActionMsg_mName[];
extern char D_004E01E0[];
extern char nMSGLIB_cCharActionMsg_vtable[];
extern int D_0048B1D8;
extern char nGameSndFx_SND_G_TASER_BUZZ[];
extern char D_004F1470[];
extern char gGameSystem[];
extern char nMSGGAME_cStopSoundMsg_vtable[];
extern char D_004A81E8[];
extern float D_0048B150;
extern float D_0048B158;
extern float D_004F8330;
extern float D_0048B148;
extern char cAISoundSystem_name[];
extern char nMSGGAME_cAISoundSystemMessage_vtable[];
}

static inline HTarget_263080* Handle_Get(HeldItem_263080* h) {
    bool isNull;
    bool ok;
    HTarget_263080* t;
    t = h->hp;
    isNull = !t;
    ok = true;
    if (!isNull) if (t->serial != h->hserial) ok = false;
    return ok ? t : 0;
}

static inline HTarget_263080* Handle_Ptr(HeldItem_263080* h) {
    bool isNull;
    HTarget_263080* t;
    t = h->hp;
    isNull = !t;
    return (isNull || t->serial == h->hserial) ? t : 0;
}

static inline void Del_263080(void* p, int line) {
    AllocGuard g;
    cParticle_dtor(p, -1);
    cMemMan_Deallocate(0, p, D_004A81E8, line);
}

static inline bool HasF54(HIface_263080* q) {
    bool r = false;
    if (q) if (q->f54()) r = true;
    return r;
}

static inline bool HasF54b(HActor_263080* a) {
    bool r = false;
    if (a->p58 && a->p58->f54()) r = true;
    return r;
}

static inline float Rand01(void) {
    return (float)Libc_Rand() / 2147483648.0f;
}

/* Wrapper depth matters: MW allocates inline locals breadth-first by inline depth,
   so these iterator slots land below the two AllocGuard slots from Del_263080. */
static inline HNode_263080* EndN263(int* l) { HIter_263080 e; std_list_deleter_TaserPulse_generic_iterator_ctor(&e, std_list_deleter_TaserPulse_tail(l)); return e.n; }
static inline HNode_263080* End2263(int* l) { return EndN263(l); }
static inline HNode_263080* EraseN263(int* l, HNode_263080* it) { HIter_263080 res; HIter_263080 tmp; tmp.n = it; std_list_deleter_TaserPulse_erase_listdeleter(&res, l, &tmp); return res.n; }
static inline HNode_263080* Erase1263(int* l, HNode_263080* it) { return EraseN263(l, it); }
extern "C" void cAirTaser_Release(HeldItem_263080* s)
{
    if (s->state) {
        if (s->actor->f14 && cDME_m_bIsMultiplayer) {
            HTaserMsg_263080 m;
            cMessage_ctor_cMessageNameR(&m, cNetTaserMsg_m_Name);
            m.i28 = 0;
            m.vt = cNetTaserMsg_vtable;
            m.b24 = 2;
            m.b20 = 4;
            m.i1C = 0x40;
            QueueMessage_cMessageR_cSystemP_int(&m, s->actor, 0);
            m.vt = cNetMsg_vtable;
            cMessage_dtor(&m, 0);
        }
        if (Handle_Get(s)) {
            HStateMsg_263080 sm;
            HSnd_263080 a;
            HSnd_263080 b;
            cHuman_SetParticleEffect(Handle_Ptr(s), 2, 0, 1.0f);
            cHuman_SetParticleEffect(Handle_Get(s), 1, 0, 1.0f);
            cMessage_ctor_cMessageNameR(&sm, nMSGLIB_cCharActionMsg_mName);
            sm.state = 7;
            sm.sub = 2;
            sm.vt = D_004E01E0;
            sm.immediate = 1;
            sm.stamp = D_0048B1D8;
            QueueMessage_cMessageR_cSystemP_int(&sm, Handle_Get(s), 0);
            cStopSoundMsg_ctor_cSndFxR_cGOBJP(&a, nGameSndFx_SND_G_TASER_BUZZ, Handle_Get(s));
            a.flag = 1;
            QueueMessage_cMessageR_cSystemP_int(&a, gGameSystem, 0);
            cStopSoundMsg_ctor_cSndFxR_cGOBJP(&b, D_004F1470, Handle_Get(s));
            b.flag = 1;
            QueueMessage_cMessageR_cSystemP_int(&b, gGameSystem, 0);
            b.vt = nMSGGAME_cStopSoundMsg_vtable;
            cFileMan_dtor(&b.s114, -1);
            cFileMan_dtor(&b.s78, -1);
            cMessage_dtor(&b, 0);
            a.vt = nMSGGAME_cStopSoundMsg_vtable;
            cFileMan_dtor(&a.s114, -1);
            cFileMan_dtor(&a.s78, -1);
            cMessage_dtor(&a, 0);
            sm.vt = nMSGLIB_cCharActionMsg_vtable;
            cMessage_dtor(&sm, 0);
        }
        {
            HNode_263080* it = details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_6(&s->head)->next;
            while (it != End2263(&s->list)) {
                void* p = it->data;
                Del_263080(p, REGION_KSEL(REGION_SEL(0x295, 0x298), 0x29a));
                it = Erase1263(&s->list, it);
            }
        }
        if (s->pC0) {
            void* p = s->pC0;
            Del_263080(p, REGION_KSEL(REGION_SEL(0x29B, 0x29E), 0x2a0));

            s->pC0 = 0;
        }
        if (s->owned) {
            HOwned_263080* o = s->owned;
            delete o;
            s->owned = 0;
        }
        if (s->state == 2) {
            cGameSystem_PopWeaponCam(gGameSystem);
            if (Handle_Get(s)) {
                if (s->bBC) {
                    Handle_Ptr(s)->f100(s->actor, 1, REGION_SEL(4, 0), 0, 0, 0, 10000.0f);
                } else if (s->bBD) {
                    HTarget_263080* t;
                    if (s->actor->f14) {
                        HIface_263080* q = s->actor->p58;
                        bool ok = HasF54b(s->actor);
                        if (ok) cAgentData_AddScore(cGameSystem_GetAgentData(gGameSystem, -1), 6, 1);
                    }
                    t = Handle_Get(s);
                    t->f100(s->actor, 1, 7, 0, 0, 0, 0.0f);
                }
            }
        }
        s->state = 3;
        s->fC4 = D_0048B150 + (D_0048B158 - D_0048B150) * Rand01();
        s->fC8 = D_004F8330 + (D_0048B148 - D_004F8330) * Rand01();
        s->fCC = D_0048B148 - s->fC8;
        if (Libc_Rand() & 1) s->fC8 = -s->fC8;
        if (Libc_Rand() & 1) s->fCC = -s->fCC;
        if (s->count > 1) {
            void* svc = cSystemContainer_GetSystem(gGameSystem, cAISoundSystem_name);
            HNoiseMsg_263080 nm;
            cAISoundSystemGOBJPositionMessage_ctor(&nm, 1.0f, s->actor->pos, &s->pos[s->count - 1], 4, s->def->fFC);
            QueueMessage_cMessageR_cSystemP_int(&nm, svc, 0);
            nm.vt = nMSGGAME_cAISoundSystemMessage_vtable;
            cMessage_dtor(&nm, 0);
        }
    }
}
#undef cHuman_SetParticleEffect /* merge_units */
#undef details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_6 /* merge_units */
#undef std_list_deleter_TaserPulse_tail /* merge_units */
#undef std_list_deleter_TaserPulse_generic_iterator_ctor /* merge_units */
#undef std_list_deleter_TaserPulse_erase_listdeleter /* merge_units */
static inline void merge_flush_func_00263080(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00263080 */

/* merge_units: begin func_00263820 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable2_base_dtor.h"

DEFINE_VTABLE2_BASE_DTOR(cNetTaserMsg_dtor, cNetTaserMsg_vtable, cNetMsg_vtable, cMessage_dtor)
static inline void merge_flush_func_00263820(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00263820 */

/* merge_units: begin func_00263890 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(10)
struct V_00263890 {
    float x, y, z, w;
    V_00263890() {}
    V_00263890(float a, float b, float c) { void* xx = this; float d = 0.0f; x = a; y = b; z = c; w = d; }
    V_00263890(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    V_00263890(const V_00263890& o) { V_00263890* d = this; const V_00263890* s = &o; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(d), "r"(s) : "memory"); }
    V_00263890(const V_00263890& o, int) { void* xx = this; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); }
    V_00263890& operator=(const V_00263890& o) { void* xx = this; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct M {
    V_00263890 r0, r1, r2, t;
    M() {}
    M(const M& o) { M* d = this; __int128 qa; __int128 qb; const M* s = &o; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
    M& operator=(const M& o) { M* d = this; __int128 qa; const M* s = &o; __int128 qb; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); return *this; }
    void Unit() { M* d = this; int t; __asm__ volatile("sqc2 vf0, 0x30(%1); qmfc2.ni %0, vf0; pcpyud %0, %0, zero; sq %0, 0x10(%1); pexcw %0, %0; sq %0, 0x20(%1); pcpyud %0, %0, zero; sq %0, 0x0(%1)" : "=&r"(t) : "r"(d) : "memory"); }
} __attribute__((aligned(16)));
static inline void SetVX(V_00263890* d, const V_00263890& o) { const void* xx = &o; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(d), "r"(&o) : "memory"); }
static inline void SetV(V_00263890* d, const V_00263890& o) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(d), "r"(&o) : "memory"); }
static inline void MulV(V_00263890* v, const M* m) { __asm__ volatile("lqc2 $vf8, 0x0(%0); lqc2 $vf4, 0x0(%1); lqc2 $vf5, 0x10(%1); lqc2 $vf6, 0x20(%1); lqc2 $vf7, 0x30(%1); vmulax.xyzw $ACC, $vf4, $vf8x; vmadday.xyzw $ACC, $vf5, $vf8y; vmaddaz.xyzw $ACC, $vf6, $vf8z; vmaddw.xyzw $vf12, $vf7, $vf8w; sqc2 $vf12, 0x0(%0)" : : "r"(v), "r"(m) : "memory"); }
static inline void Add(V_00263890* r, const V_00263890* a, const V_00263890* b) { __asm__ volatile("lqc2 vf1, 0x0(%1); lqc2 vf2, 0x0(%2); vadd.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(%0)" : : "r"(r), "r"(a), "r"(b) : "memory"); }
static inline V_00263890 operator*(const V_00263890& v, float k) { V_00263890 r; int t; __asm__ volatile(".set noreorder; lqc2 vf1, 0x0(%1); mfc1 %0, %3; qmtc2.ni %0, vf2; vmulx.xyzw vf1, vf1, vf2x; sqc2 vf1, 0x0(%2); .set reorder" : "=&r"(t) : "r"(&v), "r"(&r), "f"(k) : "memory"); return r; }
struct VI { float x, y, z, w; VI() {}
    VI(const VI& o) { VI* d = this; const VI* s = &o; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(d), "r"(s) : "memory"); }
} __attribute__((aligned(16)));
struct VA { float x, y, z, w; VA() {}
    VA(const VA& o) { VA* d = this; const VA* s = &o; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(d), "r"(s) : "memory"); }
} __attribute__((aligned(16)));
struct VB { float x, y, z, w; VB() {}
    VB(const VB& o) { VB* d = this; const VB* s = &o; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(d), "r"(s) : "memory"); }
} __attribute__((aligned(16)));
static inline VI MulI(const V_00263890& v, float k) { VI r; int t; __asm__ volatile(".set noreorder; lqc2 vf1, 0x0(%1); mfc1 %0, %3; qmtc2.ni %0, vf2; vmulx.xyzw vf1, vf1, vf2x; sqc2 vf1, 0x0(%2); .set reorder" : "=&r"(t) : "r"(&v), "r"(&r), "f"(k) : "memory"); return r; }
static inline VB MulB(const V_00263890& v, float k) { VB r; int t; __asm__ volatile(".set noreorder; lqc2 vf1, 0x0(%1); mfc1 %0, %3; qmtc2.ni %0, vf2; vmulx.xyzw vf1, vf1, vf2x; sqc2 vf1, 0x0(%2); .set reorder" : "=&r"(t) : "r"(&v), "r"(&r), "f"(k) : "memory"); return r; }
static inline VA ScaleR(const V_00263890& v, float k) { __int128 z = 0; VA r; int t; __asm__ volatile(".set noreorder; lqc2 vf1, 0x0(%1); mfc1 %0, %3; qmtc2.ni %0, vf2; vmulx.xyzw vf1, vf1, vf2x; sqc2 vf1, 0x0(%2); .set reorder" : "=&r"(t) : "r"(&v), "r"(&r), "f"(k) : "memory"); return r; }
static inline void Add2(V_00263890* pr, const V_00263890* pa, const V_00263890* pb) { __asm__ volatile("lqc2 vf1, 0x0(%0); lqc2 vf2, 0x0(%2); vadd.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(%1)" : : "r"(pa), "r"(pr), "r"(pb) : "memory"); }
static inline V_00263890 operator+(VA a, VB b) { V_00263890 r; Add2(&r, (V_00263890*)&a, (V_00263890*)&b); return r; }
static inline V_00263890& operator+=(V_00263890& a, VI b) { Add(&a, &a, (V_00263890*)&b); return a; }
static inline float LenSq(const V_00263890& v) { int t; __asm__ volatile("lqc2 vf1, 0x0(%1); vaddw.x vf3, vf0, vf0w; vmul.xyz vf2, vf1, vf1; vmulax.x ACC, vf3, vf2x; vmadday.x ACC, vf3, vf2y; vmaddz.x vf4, vf3, vf2z; qmfc2.ni %0, vf4" : "=r"(t) : "r"(&v) : "memory"); float f; __asm__ volatile("mtc1 %1, %0" : "=f"(f) : "r"(t)); return f; }

struct C3 { float x, y, z; };
struct V4 { float x, y, z, w; V4(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; } V4(const C3& c, float d = 0.0f) { x = c.x; y = c.y; z = c.z; w = d; } };

typedef struct HStr { char d[0x9C]; } HStr;
typedef struct HSnd {
    void* vt;
    char pad4[0x1C];
    unsigned char flag;
    char pad21[0x57];
    HStr s78;
    HStr s114;
    char pad1B0[0x10];
} __attribute__((aligned(16))) HSnd;struct HTarget {
    V8(a)
    char pad4[8];
    int serial;
    char pad10[0x3260 - 0x10];
    unsigned char x3260;
};
struct HIface {
    V8(a) V8(b)
    virtual void c0(); virtual void c1(); virtual void c2(); virtual void c3(); virtual void c4(); virtual void c5(); virtual void c6();
    virtual void GetMtx(M* m, int a, int b);
};
typedef struct HActor {
    char pad0[0x14];
    unsigned char f14;
    char pad15[0x58 - 0x15];
    HIface* p58;
} HActor;
struct Beam { char pad0[0x14]; float x14; float x18; char pad1c[4]; V4 col; void SetCol(const V4& v) { col.x = v.x; col.y = v.y; col.z = v.z; col.w = v.w; } };
static inline void SetCol(Beam* b, const V4& v) { b->col.x = v.x; b->col.y = v.y; b->col.z = v.z; b->col.w = v.w; }
struct Pt { V_00263890 pos; V_00263890 vel; V_00263890 acc; V_00263890 pad; };
struct TVec { int unk0; int count; Pt* data; };
struct Arr { Pt* data; Pt& operator[](int i) { Arr* t = this; return t->data[i]; }
    Pt& Back(int n) { Arr* t = this; Pt* e = t->data + n; return e[-1]; } };
struct Seg_00263890 { void* tr; float t; int pad8; int padC; M m; };
typedef struct LNode { struct LNode* prev; struct LNode* next; char pad8[8]; Seg_00263890 data; } LNode;
typedef struct LHead { LNode* prev; LNode* next; } LHead;
struct It { LNode* n; It() {} It(LNode* p) : n(p) {} It(LNode* p, int) { void* xx = this; n = p; } It(const It& o) { void* xx = this; n = o.n; } It& operator=(const It& o) { n = o.n; return *this; } };

typedef struct HeldItem {
    void* def;
    HActor* actor;
    unsigned char state;
    char pad9[3];
    Beam* beam;
    int pad10;
    int count;
    Arr pos;
    int pad1C;
    int list;
    LHead head;
    HTarget* hp;
    int hserial;
    char pad34[8];
    int x3C;
    V_00263890 x40;
    char pad50[0xB4 - 0x50];
    float xB4;
    float xB8;
    unsigned char bBC;
    unsigned char bBD;
} HeldItem;

extern "C" {
#if 0 /* merge_units */
extern void cHuman_SetParticleEffect(HTarget* a, int kind, int b, float f);
#endif /* merge_units */
namespace mu_func_00263890 { extern "C" void cHuman_SetParticleEffect(HTarget* a, int kind, int b, float f); } /* merge_units */
#define cHuman_SetParticleEffect mu_func_00263890::cHuman_SetParticleEffect /* merge_units */


extern void cPlaySoundMsg_ctor_cSndFxR(HSnd* e, void* preset, void* owner);
#if 0 /* merge_units */
extern LHead* details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_6(LHead* p);
#endif /* merge_units */
namespace mu_func_00263890 { extern "C" LHead* details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_6(LHead* p); } /* merge_units */
#define details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_6 mu_func_00263890::details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_6 /* merge_units */


#if 0 /* merge_units */
extern LNode* std_list_deleter_TaserPulse_tail(int* list);
#endif /* merge_units */
namespace mu_func_00263890 { extern "C" LNode* std_list_deleter_TaserPulse_tail(int* list); } /* merge_units */
#define std_list_deleter_TaserPulse_tail mu_func_00263890::std_list_deleter_TaserPulse_tail /* merge_units */


#if 0 /* merge_units */
extern void std_list_deleter_TaserPulse_generic_iterator_ctor(It* it, LNode* n);
#endif /* merge_units */
namespace mu_func_00263890 { extern "C" void std_list_deleter_TaserPulse_generic_iterator_ctor(It* it, LNode* n); } /* merge_units */
#define std_list_deleter_TaserPulse_generic_iterator_ctor mu_func_00263890::std_list_deleter_TaserPulse_generic_iterator_ctor /* merge_units */


#if 0 /* merge_units */
extern void std_list_deleter_TaserPulse_erase_listdeleter(It* res, int* list, It* pos);
#endif /* merge_units */
struct EraseFileNode; /* merge_units */
struct EraseFileList; /* merge_units */
namespace mu_func_00263890 { extern "C" void std_list_deleter_TaserPulse_erase_listdeleter(It* res, int* list, It* pos); } /* merge_units */
#define std_list_deleter_TaserPulse_erase_listdeleter mu_func_00263890::std_list_deleter_TaserPulse_erase_listdeleter /* merge_units */


#if 0 /* merge_units */
extern void std_list_deleter_TaserPulse_insert(It* res, int* list, It* pos, Seg_00263890* e);
#endif /* merge_units */
struct Node_66960; /* merge_units */
struct List_66960; /* merge_units */
struct Val_66960; /* merge_units */
int std_list_deleter_TaserPulse_insert(Node_66960** result, List_66960* list, Node_66960** pos, const Val_66960* value); /* merge_units */
namespace mu_func_00263890 { extern "C" void std_list_deleter_TaserPulse_insert(It* res, int* list, It* pos, Seg_00263890* e); } /* merge_units */
#define std_list_deleter_TaserPulse_insert mu_func_00263890::std_list_deleter_TaserPulse_insert /* merge_units */

extern void* cMemMan_Allocate(int pool, int size, char* file, int line);
#if 0 /* merge_units */
extern void cAirTaser_Release(HeldItem* s);
#endif /* merge_units */
namespace mu_func_00263890 { extern "C" void cAirTaser_Release(HeldItem* s); } /* merge_units */
#define cAirTaser_Release mu_func_00263890::cAirTaser_Release /* merge_units */


#if 0 /* merge_units */
extern int cAirTaser_LosBlocked(HeldItem* s);
#endif /* merge_units */
struct HeldItem_00265910; /* merge_units */
int cAirTaser_LosBlocked(HeldItem_00265910* h); /* merge_units */
namespace mu_func_00263890 { extern "C" int cAirTaser_LosBlocked(HeldItem* s); } /* merge_units */
#define cAirTaser_LosBlocked mu_func_00263890::cAirTaser_LosBlocked /* merge_units */


extern int* cSystem_GetObjectID_void(HTarget* t);
extern int opEq(int* a, int* b);
#if 0 /* merge_units */
extern int cSKM_GOBJ_GetSkeleton_void(HTarget* t);
#endif /* merge_units */
int cSKM_GOBJ_GetSkeleton_void(void*); /* merge_units */
namespace mu_func_00263890 { extern "C" int cSKM_GOBJ_GetSkeleton_void(HTarget* t); } /* merge_units */
#define cSKM_GOBJ_GetSkeleton_void mu_func_00263890::cSKM_GOBJ_GetSkeleton_void /* merge_units */


extern M cSkeleton_GetBoneToWorldMatrix(int model, int node);
extern void cSkeleton_GetBoneToWorldTranslation(V_00263890* out, int model, int node);
#if 0 /* merge_units */
extern void cAirTaser_PointsToLocal(HeldItem* s, V_00263890* p);
#endif /* merge_units */
struct Obj; /* merge_units */
struct V_00264720; /* merge_units */
namespace mu_func_00263890 { extern "C" void cAirTaser_PointsToLocal(HeldItem* s, V_00263890* p); } /* merge_units */
#define cAirTaser_PointsToLocal mu_func_00263890::cAirTaser_PointsToLocal /* merge_units */


#if 0 /* merge_units */
extern void cAirTaser_AddTension(HeldItem* s, int flag, float dt);
#endif /* merge_units */
struct V264370; /* merge_units */
void cAirTaser_AddTension(V264370* v, float dt, int flag); /* merge_units */
namespace mu_func_00263890 { extern "C" void cAirTaser_AddTension(HeldItem* s, int flag, float dt); } /* merge_units */
#define cAirTaser_AddTension mu_func_00263890::cAirTaser_AddTension /* merge_units */


#if 0 /* merge_units */
extern Pt* std_vector_TaserPoint_opIndex(int* v, int i);
#endif /* merge_units */
struct TaserEntry; /* merge_units */
struct TaserVec; /* merge_units */
TaserEntry* std_vector_TaserPoint_opIndex(TaserVec* v, int i); /* merge_units */
namespace mu_func_00263890 { extern "C" Pt* std_vector_TaserPoint_opIndex(int* v, int i); } /* merge_units */
#define std_vector_TaserPoint_opIndex mu_func_00263890::std_vector_TaserPoint_opIndex /* merge_units */


#if 0 /* merge_units */
extern void cAirTaser_PointsToWorld(HeldItem* s, V_00263890* p);
#endif /* merge_units */
struct Path; /* merge_units */
struct V_00264530; /* merge_units */
namespace mu_func_00263890 { extern "C" void cAirTaser_PointsToWorld(HeldItem* s, V_00263890* p); } /* merge_units */
#define cAirTaser_PointsToWorld mu_func_00263890::cAirTaser_PointsToWorld /* merge_units */


struct cAirTaser;
extern void cAirTaser_SmoothLine(struct cAirTaser* self, bool decay, float amount);

#if 0 /* merge_units */
extern void cParticle_NextFrame(void* t, float dt, M* m, int z);
#endif /* merge_units */
void cParticle_NextFrame(void*, float, void*, int); /* merge_units */
namespace mu_func_00263890 { extern "C" void cParticle_NextFrame(void* t, float dt, M* m, int z); } /* merge_units */
#define cParticle_NextFrame mu_func_00263890::cParticle_NextFrame /* merge_units */


extern void* cParticle_ctor(void* p, int id, M* m, float f);
extern int cParticleSystem_GetEffectID(void* a, char* b);
extern void SfxParticleEffect_eEffectName_cMatrixR(int id, M* m);

extern signed char cHuman_boneIdLookupTable[];
extern char D_004A8200[];
extern char D_004DAE30[];
extern char D_004F1610[];
extern char gParticleSystem[];
extern signed char D_004F8360;
extern M D_004F8370;
extern float D_0048B118;
extern float D_0048B120;
extern float D_0048B188;
extern float D_0048B190;
extern float D_0048B198;
extern float D_0048B1A0;
extern float D_0048B1C0;
}

static inline bool HSame(HTarget* t, const int* s) { return t->serial == *s; }
static inline bool HValid(HeldItem* h) { return !h->hp || HSame(h->hp, &h->hserial); }
static inline HTarget* Handle_Get_00263890(HeldItem* h) { return HValid(h) ? h->hp : 0; }
static inline bool HValid2(HeldItem* h) { return !h->hp || opEq(cSystem_GetObjectID_void(h->hp), &h->hserial); }
static inline HTarget* Handle_Get2(HeldItem* h) { return HValid2(h) ? h->hp : 0; }


static inline V_00263890 SkelPos(HTarget* t) { V_00263890 v; cSkeleton_GetBoneToWorldTranslation(&v, cSKM_GOBJ_GetSkeleton_void(t), cHuman_boneIdLookupTable[0]); return v; }
static inline void MulV3(V_00263890* o, const V_00263890* v, const M* m) { __asm__ volatile("lqc2 $vf8, 0x0(%2); lqc2 $vf4, 0x0(%1); lqc2 $vf5, 0x10(%1); lqc2 $vf6, 0x20(%1); lqc2 $vf7, 0x30(%1); vmulax.xyzw $ACC, $vf4, $vf8x; vmadday.xyzw $ACC, $vf5, $vf8y; vmaddaz.xyzw $ACC, $vf6, $vf8z; vmaddw.xyzw $vf12, $vf7, $vf8w; sqc2 $vf12, 0x0(%0)" : : "r"(o), "r"(m), "r"(v) : "memory"); }
static inline void XformBy(V_00263890* v, const M& m) { const M* pm = &m; MulV3(v, v, &m); }
static inline void XformBone(V_00263890* p, HTarget* t, unsigned char b) { XformBy(p, cSkeleton_GetBoneToWorldMatrix(cSKM_GOBJ_GetSkeleton_void(t), cHuman_boneIdLookupTable[b])); }
static inline int BoneId(unsigned char b) { return cHuman_boneIdLookupTable[b]; }
static inline M BoneR(HTarget* t, unsigned char b) { return cSkeleton_GetBoneToWorldMatrix(cSKM_GOBJ_GetSkeleton_void(t), cHuman_boneIdLookupTable[b]); }
#pragma enumsalwaysint off
enum BoneE { BONE_0 = 0, BONE_MAX = 0xFF };
#pragma enumsalwaysint reset
static inline M BoneRE(HTarget* t, BoneE b) { return cSkeleton_GetBoneToWorldMatrix(cSKM_GOBJ_GetSkeleton_void(t), cHuman_boneIdLookupTable[b]); }
static inline M BoneR2(HTarget* t, int b) { return cSkeleton_GetBoneToWorldMatrix(cSKM_GOBJ_GetSkeleton_void(t), cHuman_boneIdLookupTable[(unsigned char)b]); }
static inline void SetSkel(M* fx, HTarget* t) { V_00263890 v; cSkeleton_GetBoneToWorldTranslation(&v, cSKM_GOBJ_GetSkeleton_void(t), cHuman_boneIdLookupTable[0]); fx->t = v; }
struct SegT { void* tr; float t; int pad8; int padC; M m; SegT(void* p, const M& mm) : tr(p), t(0.0f), m(mm) {} };
static inline void PushBack(int* l, LHead* h, const SegT& v) { It res; It where((LNode*)h, 0); It* pw = &where; std_list_deleter_TaserPulse_insert(&res, l, pw, (Seg_00263890*)&v); }
static inline void* NewMem(int sz, int line) { AllocGuard g; return cMemMan_Allocate(0, sz, D_004A81E8, line); }
static inline void PushBack2(int* l, LHead* h, const SegT& v) { PushBack(l, h, v); }
static inline void Del(void* p, int line) {
    AllocGuard g;
    cParticle_dtor(p, -1);
    cMemMan_Deallocate(0, p, D_004A81E8, line);
}

static inline It Begin(LHead* h) { It r; r.n = details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_6(h)->next; return r; }
static inline It End(int* l) { It e; std_list_deleter_TaserPulse_generic_iterator_ctor(&e, std_list_deleter_TaserPulse_tail(l)); return e; }
static inline It End2(int* l) { return End(l); }
static inline bool operator!=(const It& a, const It& b) { return a.n != b.n; }
static inline It Erase(int* l, const It& where) { It res; It tmp = where; std_list_deleter_TaserPulse_erase_listdeleter(&res, l, &tmp); return res; }

static inline void SetV0(V_00263890* d, const V_00263890& o) { SetV(d, o); }
static inline VA SR0(const V_00263890& v, float k) { return ScaleR(v, k); }
static inline VI MI0(const V_00263890& v, float k) { return MulI(v, k); }
static inline void Integrate(HeldItem* s, float dt) {
        int n = s->count;
        for (int i = 1; i < n; i++) {
            std_vector_TaserPoint_opIndex(&s->pad10, i)->vel += MI0(std_vector_TaserPoint_opIndex(&s->pad10, i)->acc, dt);

        }
}
static inline float Inv(const V_00263890& v) { float l = 0.0f; l = LenSq(v); return 1.0f / l; }
static inline void SetBeam(HeldItem* s, const C3& c) {
            float k = D_0048B188;
            Beam* bb = s->beam;
            bb->x14 = k;
            Beam* b = s->beam;
            b->SetCol(V4(c));
            float l = 0.0f;
            l = LenSq(V_00263890(c.x, c.y, c.z, 0.0f));
            b->x18 = 1.0f / l;
}
extern "C" void cAirTaser_UpdateShock(HeldItem* s, float dt)
{
    if (Handle_Get_00263890(s) && !(s->actor->f14 && cAirTaser_LosBlocked(s)) && s->count > 0) {
        if (s->x3C > -1) {
            V_00263890 p(s->x40, 0);
            XformBy(&p, BoneRE(Handle_Get2(s), (BoneE)s->x3C));

            s->pos.Back(s->count).pos = p;
        }
        M mtx;
        s->actor->p58->GetMtx(&mtx, 0, 0);
        cAirTaser_PointsToLocal(s, &mtx.t);
        cAirTaser_AddTension(s, 1, dt);
        Integrate(s, dt);
        cAirTaser_PointsToWorld(s, &mtx.t);
        cAirTaser_SmoothLine((struct cAirTaser*)s, false, D_0048B1C0);
        float big = 2147483648.0f; float r = (float)Libc_Rand() / (1.0f + big);
        C3 c;
        c.x = r;
        c.y = r;
        c.z = 1.0f;
        if (s->beam) {
            SetBeam(s, c);
        }
        s->xB4 += dt;
        s->xB8 += dt;
        for (It it = Begin(&s->head); it != End(&s->list); ) {
            Seg_00263890* e = &it.n->data;
            e->t += dt * D_0048B190;
            int lc = s->count - 1;
            if (e->t >= (float)lc) {
                Del(e->tr, REGION_KSEL(0x229, 0x22b));
                it = Erase(&s->list, it);
            } else {
                M m2;
                m2 = mtx;
                float fr = e->t - (float)(int)e->t;
                V_00263890 q = SR0(s->pos[(int)e->t].pos, 1.0f - fr) + MulB(std_vector_TaserPoint_opIndex(&s->pad10, (int)(1.0f + e->t))->pos, fr);

                SetV0(&m2.t, q);
                { M* pe = &e->m; const M* ps = &m2; *pe = *ps; }
                cParticle_NextFrame(e->tr, dt, &m2, 0);
                it.n = it.n->next;
            }
        }
        if (!(s->xB8 <= D_0048B198)) {
            void* p;
            s->xB8 = 0.0f;
            p = NewMem(0x70, REGION_KSEL(0x23B, 0x23d));
            if (p) p = cParticle_ctor(p, cParticleSystem_GetEffectID(gParticleSystem, D_004A8200), &mtx, D_0048B1A0);
            PushBack2(&s->list, &s->head, SegT(p, mtx));

        }
        if (!s->bBC) {
            if (!(s->xB4 <= D_0048B120)) {
                void* preset = Handle_Get_00263890(s)->x3260 == 1 ? D_004F1610 : D_004F1610;
#if REGION_PAL
                HSnd a;
                cPlaySoundMsg_ctor_cSndFxR(&a, preset, Handle_Get_00263890(s));
                a.flag = 1;
                QueueMessage_cMessageR_cSystemP_int(&a, gGameSystem, 0);
                s->bBC = 1;
                a.vt = D_004DAE30;
                cFileMan_dtor(&a.s114, -1);
                cFileMan_dtor(&a.s78, -1);
                cMessage_dtor(&a, 0);
#else
                HSnd a;
                HSnd b;
                cPlaySoundMsg_ctor_cSndFxR(&a, preset, Handle_Get_00263890(s));
                a.flag = 1;
                QueueMessage_cMessageR_cSystemP_int(&a, gGameSystem, 0);
                cPlaySoundMsg_ctor_cSndFxR(&b, D_004F1470, Handle_Get_00263890(s));
                b.flag = 1;
                QueueMessage_cMessageR_cSystemP_int(&b, gGameSystem, 0);
                if (!D_004F8360) D_004F8360 = 1;
                D_004F8370.Unit();
                { V_00263890 sk; cSkeleton_GetBoneToWorldTranslation(&sk, cSKM_GOBJ_GetSkeleton_void(Handle_Get_00263890(s)), cHuman_boneIdLookupTable[0]); SetVX(&D_004F8370.t, sk); }

                SfxParticleEffect_eEffectName_cMatrixR(10, &D_004F8370);
                cHuman_SetParticleEffect(Handle_Get_00263890(s), 0, 1, 1.0f);
                s->bBC = 1;
                b.vt = D_004DAE30;
                cFileMan_dtor(&b.s114, -1);
                cFileMan_dtor(&b.s78, -1);
                cMessage_dtor(&b, 0);
                a.vt = D_004DAE30;
                cFileMan_dtor(&a.s114, -1);
                cFileMan_dtor(&a.s78, -1);
                cMessage_dtor(&a, 0);
#endif
            } else if (!(s->xB4 <= D_0048B118)) {
                s->bBD = 1;
            }
        }
    } else {
        cAirTaser_Release(s);
    }
}
#undef cHuman_SetParticleEffect /* merge_units */
#undef details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_6 /* merge_units */
#undef std_list_deleter_TaserPulse_tail /* merge_units */
#undef std_list_deleter_TaserPulse_generic_iterator_ctor /* merge_units */
#undef std_list_deleter_TaserPulse_erase_listdeleter /* merge_units */
#undef std_list_deleter_TaserPulse_insert /* merge_units */
#undef cAirTaser_Release /* merge_units */
#undef cAirTaser_LosBlocked /* merge_units */
#undef cSKM_GOBJ_GetSkeleton_void /* merge_units */
#undef cAirTaser_PointsToLocal /* merge_units */
#undef cAirTaser_AddTension /* merge_units */
#undef std_vector_TaserPoint_opIndex /* merge_units */
#undef cAirTaser_PointsToWorld /* merge_units */
#undef cParticle_NextFrame /* merge_units */
static inline void merge_flush_func_00263890(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00263890 */

/* merge_units: begin func_00264360 */
#pragma push /* merge_units */
#include "taser_types.h"

/* &v->data[i] */
TaserEntry* std_vector_TaserPoint_opIndex(TaserVec* v, int i) {
    return &v->data[i];
}
static inline void merge_flush_func_00264360(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00264360 */

/* merge_units: begin func_00264370 */
#pragma push /* merge_units */
typedef struct E264370 {
    char p0[0x10]; float f10; char p14[4]; float f18; char p1c[4];
    float f20; char p24[4]; float f28; char p2c[4]; float f30; float f34; char p38[8];
} E264370;
typedef struct V264370 { char p[0x14]; int n; E264370* d; } V264370;
extern float D_0048B110;
extern float TaserMin;
extern float TaserWave;
extern float D_0048B178;
extern float D_0048B1B8;
static inline float Abs264370(float x) { float r; asm { abs.s r, x } return r; }
static inline float Sign264370(float x) { return x > 0.0f ? 1.0f : -1.0f; }
#if REGION_KOR
/* Korean: the element accessor takes the embedded array object (x0, count, data) and reads its data pointer through its address; the address is hoisted out of the loop. */
typedef struct A264370 { int x0; int n; E264370* d; } A264370;
static inline E264370** DataP264370(A264370* a) { return &a->d; }
static inline E264370* Get264370(V264370* v, int i) { return &(*DataP264370((A264370*)&v->p[0x10]))[i]; }
#else
static inline E264370* Get264370(V264370* v, int i) { return &v->d[i]; }
#endif
static inline float Calc264370(float k, float* p, float x, int flag)
{
    float d = k * -x;
    float sp = Sign264370(*p);
    float sd = Sign264370(d);
    if (sd != sp) d *= 2.0f;
    if (flag && Abs264370(d) < TaserMin) d *= TaserWave;
    return d;
}
#pragma opt_strength_reduction off
void cAirTaser_AddTension(V264370* v, float dt, int flag)
{
    int i;
    float k = D_0048B110 * dt;
    int n = v->n;
    for (i = 1; i < n - 1; i++) {
        E264370* e = Get264370(v, i);
        float* p = &e->f20;
        float d = Calc264370(k, p, e->f10, flag);
        {
            float a = Abs264370(d * D_0048B178);
            float lo = D_0048B1B8;
            float hi = 1.0f;
            asm {
                max.s a, a, lo
                min.s a, a, hi
            }
            Get264370(v, i)->f30 = Get264370(v, i)->f34 = a;
        }
        *p += d;
        e = Get264370(v, i);
        p = &e->f28;
        d = Calc264370(k, p, e->f18, flag);
        *p += d;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00264370(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00264370 */

/* merge_units: begin func_00264530 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)

/* lq/sq quad copies and VU0 vector ops as GCC-style volatile asm; the unused xx keeps retail's dead addiu.
   axis/up are declared before the scoped d so the stack slots match (up at 0x80, d at 0x70). */
static inline void Q16(void* d, const void* s) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }

struct V_00264530 {
    float x, y, z, w;
    V_00264530() {}
    void Set(float a, float b, float c, float d) { void* xx = this; x = a; y = b; z = c; w = d; }
    V_00264530(const V_00264530& o) { Q16(this, &o); }
    V_00264530& operator=(const V_00264530& o) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); return *this; }
} __attribute__((aligned(16)));
static inline void VSub(V_00264530* c, const V_00264530* a, const V_00264530* b) { __asm__ volatile("lqc2 vf1, 0x0(%1); lqc2 vf2, 0x0(%2); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(%0)" : : "r"(c), "r"(a), "r"(b) : "memory"); }
struct M_00264530 {
    V_00264530 r[3]; V_00264530 t;
    void Apply(V_00264530* v) const { __asm__ volatile("lqc2 vf8, 0x0(%0); lqc2 vf4, 0x0(%1); lqc2 vf5, 0x10(%1); lqc2 vf6, 0x20(%1); lqc2 vf7, 0x30(%1); vmulax.xyzw ACC, vf4, vf8x; vmadday.xyzw ACC, vf5, vf8y; vmaddaz.xyzw ACC, vf6, vf8z; vmaddw.xyzw vf12, vf7, vf8w; sqc2 vf12, 0x0(%0)" : : "r"(v), "r"(this) : "memory"); }
};
struct Pt_00264530 { V_00264530 pos; V_00264530 src; char pad[0x20]; };
struct Path {
    char pad[0x14];
    int n;
    Pt_00264530* p;
    char pad1C[0x60 - 0x1C];
    M_00264530 m;
    Pt_00264530*& P() { return p; }
};
extern "C" {
#if 0 /* merge_units */
V_00264530* cVector_ctor_float_float_float_float(V_00264530* v, float x, float y, float z, float w);
#endif /* merge_units */
namespace mu_func_00264530 { extern "C" V_00264530* cVector_ctor_float_float_float_float(V_00264530* v, float x, float y, float z, float w); } /* merge_units */
#define cVector_ctor_float_float_float_float mu_func_00264530::cVector_ctor_float_float_float_float /* merge_units */



void cVector_GetNormalized_void(V_00264530* out, V_00264530* v);


void cVector_Cross(V_00264530* out, V_00264530* a, V_00264530* b);


#if 0 /* merge_units */
V_00264530* cVector_Normalize_void(V_00264530* v);
#endif /* merge_units */
void* cVector_Normalize_void(void*); /* merge_units */
namespace mu_func_00264530 { extern "C" V_00264530* cVector_Normalize_void(V_00264530* v); } /* merge_units */
#define cVector_Normalize_void mu_func_00264530::cVector_Normalize_void /* merge_units */



#if 0 /* merge_units */
V_00264530* cVector_ctor_cVectorR(V_00264530* d, V_00264530* s);
#endif /* merge_units */
void* cVector_ctor_cVectorR(void*, void*); /* merge_units */
namespace mu_func_00264530 { extern "C" V_00264530* cVector_ctor_cVectorR(V_00264530* d, V_00264530* s); } /* merge_units */
#define cVector_ctor_cVectorR mu_func_00264530::cVector_ctor_cVectorR /* merge_units */



#if 0 /* merge_units */
int cVector_IsZeroXYZ(V_00264530* v);
#endif /* merge_units */
int cVector_IsZeroXYZ(void*); /* merge_units */
namespace mu_func_00264530 { extern "C" int cVector_IsZeroXYZ(V_00264530* v); } /* merge_units */
#define cVector_IsZeroXYZ mu_func_00264530::cVector_IsZeroXYZ /* merge_units */



#if 0 /* merge_units */
void cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR(M_00264530* m, V_00264530* a, V_00264530* b, V_00264530* c, V_00264530* t);
#endif /* merge_units */
void cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR(void*, void*, void*, void*, void*); /* merge_units */
namespace mu_func_00264530 { extern "C" void cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR(M_00264530* m, V_00264530* a, V_00264530* b, V_00264530* c, V_00264530* t); } /* merge_units */
#define cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR mu_func_00264530::cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR /* merge_units */



#if 0 /* merge_units */
void cMatrix_MakeLookAtMatrix_cVectorR(M_00264530* m, V_00264530* axis);
#endif /* merge_units */
void cMatrix_MakeLookAtMatrix_cVectorR(void*, void*); /* merge_units */
namespace mu_func_00264530 { extern "C" void cMatrix_MakeLookAtMatrix_cVectorR(M_00264530* m, V_00264530* axis); } /* merge_units */
#define cMatrix_MakeLookAtMatrix_cVectorR mu_func_00264530::cMatrix_MakeLookAtMatrix_cVectorR /* merge_units */



#if 0 /* merge_units */
void cMatrix_SetUnit(M_00264530* m);
#endif /* merge_units */
void cMatrix_SetUnit(void*); /* merge_units */
namespace mu_func_00264530 { extern "C" void cMatrix_SetUnit(M_00264530* m); } /* merge_units */
#define cMatrix_SetUnit mu_func_00264530::cMatrix_SetUnit /* merge_units */



}
extern "C" void cAirTaser_PointsToWorld(Path* s, V_00264530* org)
{
    s->p[0].pos = *org;
    V_00264530 axis;
    V_00264530 up;
    {
        V_00264530 d;
        VSub(&d, &(&s->P()[s->n])[-1].pos, &s->P()[0].pos);
        axis = d;
    }
    up.Set(0.0f, 0.0f, 1.0f, 1.0f);
    {
        V_00264530 c;
    cVector_Cross(&c, &axis, &up);
    if (!cVector_IsZeroXYZ(&c)) {
        V_00264530 f;
        V_00264530 r;
        V_00264530 u;
        V_00264530 w;
        cVector_GetNormalized_void(&f, &axis);
        cVector_ctor_cVectorR(&r, cVector_Normalize_void(&c));
        cVector_Cross(&u, &r, &f);
        cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR(&s->m, &r, &f, &u, cVector_ctor_float_float_float_float(&w, 0.0f, 0.0f, 0.0f, 1.0f));
    } else if (!cVector_IsZeroXYZ(&axis)) {
        cMatrix_MakeLookAtMatrix_cVectorR(&s->m, &axis);
    } else {
        cMatrix_SetUnit(&s->m);
    }
    }
    V_00264530* t = &s->m.t; *t = s->P()[0].pos;
    int n = s->n;
    for (int i = 0; i < n; i++) {
        s->P()[i].pos = s->P()[i].src;
        s->m.Apply(&s->P()[i].pos);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cVector_ctor_float_float_float_float /* merge_units */
#undef cVector_Normalize_void /* merge_units */
#undef cVector_ctor_cVectorR /* merge_units */
#undef cVector_IsZeroXYZ /* merge_units */
#undef cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR /* merge_units */
#undef cMatrix_MakeLookAtMatrix_cVectorR /* merge_units */
#undef cMatrix_SetUnit /* merge_units */
static inline void merge_flush_func_00264530(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00264530 */

/* merge_units: begin func_00264720 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
struct V_00264720 {
    float x, y, z, w;
    V_00264720() {}
    V_00264720(float a, float b, float c, float d) { void* xx = this; x = a; y = b; z = c; w = d; }
    V_00264720(const V_00264720& o) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(this), "r"(&o) : "memory"); }
    V_00264720& operator=(const V_00264720& o) { __int128 t; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=&r"(t) : "r"(&o), "r"(this) : "memory"); return *this; }
    V_00264720 operator-(const V_00264720& b) const {
        V_00264720 c;
        __asm__ volatile("lqc2 $vf1, 0x0(%0); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%1)" : : "r"(this), "r"(&c), "r"(&b) : "memory");
        return c;
    }
} __attribute__((aligned(16)));
struct M_00264720 {
    V_00264720 r0, r1, r2, t;
    M_00264720() {}
    M_00264720& operator=(const M_00264720& o) { M_00264720* d = this; const M_00264720* s = &o; __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); return *this; }
    M_00264720(const M_00264720& o) { const M_00264720* s = &o; M_00264720* d = this; __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
};
static inline void MulV_00264720(V_00264720* v, M_00264720* m) { __asm__ volatile("lqc2 $vf8, 0x0(%0); lqc2 $vf4, 0x0(%1); lqc2 $vf5, 0x10(%1); lqc2 $vf6, 0x20(%1); lqc2 $vf7, 0x30(%1); vmulax.xyzw $ACC, $vf4, $vf8x; vmadday.xyzw $ACC, $vf5, $vf8y; vmaddaz.xyzw $ACC, $vf6, $vf8z; vmaddw.xyzw $vf12, $vf7, $vf8w; sqc2 $vf12, 0x0(%0)" : : "r"(v), "r"(m) : "memory"); }
struct Pt_00264720 { V_00264720 pos; V_00264720 loc; char pad[0x20]; };
struct Arr_00264720 { Pt_00264720* data; Pt_00264720& operator[](int i) { Arr_00264720* t = this; return t->data[i]; }
    Pt_00264720& Back(int n) { Arr_00264720* t = this; Pt_00264720* e = t->data + n; return e[-1]; } };
struct Obj { char pad[0x14]; int n; Arr_00264720 arr; char pad1c[0x44]; M_00264720 m; };
extern "C" {
#if 0 /* merge_units */
V_00264720* cVector_ctor_float_float_float_float(V_00264720* v, float x, float y, float z, float w);
#endif /* merge_units */
namespace mu_func_00264720 { extern "C" V_00264720* cVector_ctor_float_float_float_float(V_00264720* v, float x, float y, float z, float w); } /* merge_units */
#define cVector_ctor_float_float_float_float mu_func_00264720::cVector_ctor_float_float_float_float /* merge_units */



#if 0 /* merge_units */
void cVector_GetNormalized_void(V_00264720* out, V_00264720* v);
#endif /* merge_units */
namespace mu_func_00264720 { extern "C" void cVector_GetNormalized_void(V_00264720* out, V_00264720* v); } /* merge_units */
#define cVector_GetNormalized_void mu_func_00264720::cVector_GetNormalized_void /* merge_units */



#if 0 /* merge_units */
void cVector_Cross(V_00264720* out, V_00264720* a, V_00264720* b);
#endif /* merge_units */
namespace mu_func_00264720 { extern "C" void cVector_Cross(V_00264720* out, V_00264720* a, V_00264720* b); } /* merge_units */
#define cVector_Cross mu_func_00264720::cVector_Cross /* merge_units */



#if 0 /* merge_units */
int cVector_IsZeroXYZ(V_00264720* v);
#endif /* merge_units */
namespace mu_func_00264720 { extern "C" int cVector_IsZeroXYZ(V_00264720* v); } /* merge_units */
#define cVector_IsZeroXYZ mu_func_00264720::cVector_IsZeroXYZ /* merge_units */



#if 0 /* merge_units */
V_00264720* cVector_Normalize_void(V_00264720* v);
#endif /* merge_units */
namespace mu_func_00264720 { extern "C" V_00264720* cVector_Normalize_void(V_00264720* v); } /* merge_units */
#define cVector_Normalize_void mu_func_00264720::cVector_Normalize_void /* merge_units */



#if 0 /* merge_units */
V_00264720* cVector_ctor_cVectorR(V_00264720* d, V_00264720* s);
#endif /* merge_units */
namespace mu_func_00264720 { extern "C" V_00264720* cVector_ctor_cVectorR(V_00264720* d, V_00264720* s); } /* merge_units */
#define cVector_ctor_cVectorR mu_func_00264720::cVector_ctor_cVectorR /* merge_units */



#if 0 /* merge_units */
void cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR(M_00264720* m, V_00264720* a, V_00264720* b, V_00264720* c, V_00264720* t);
#endif /* merge_units */
namespace mu_func_00264720 { extern "C" void cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR(M_00264720* m, V_00264720* a, V_00264720* b, V_00264720* c, V_00264720* t); } /* merge_units */
#define cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR mu_func_00264720::cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR /* merge_units */



#if 0 /* merge_units */
void cMatrix_MakeLookAtMatrix_cVectorR(M_00264720* m, V_00264720* a);
#endif /* merge_units */
namespace mu_func_00264720 { extern "C" void cMatrix_MakeLookAtMatrix_cVectorR(M_00264720* m, V_00264720* a); } /* merge_units */
#define cMatrix_MakeLookAtMatrix_cVectorR mu_func_00264720::cMatrix_MakeLookAtMatrix_cVectorR /* merge_units */



#if 0 /* merge_units */
void cMatrix_SetUnit(M_00264720* m);
#endif /* merge_units */
namespace mu_func_00264720 { extern "C" void cMatrix_SetUnit(M_00264720* m); } /* merge_units */
#define cMatrix_SetUnit mu_func_00264720::cMatrix_SetUnit /* merge_units */



#if 0 /* merge_units */
void cMatrix_InvertRot(M_00264720* m);
#endif /* merge_units */
void cMatrix_InvertRot(void*); /* merge_units */
namespace mu_func_00264720 { extern "C" void cMatrix_InvertRot(M_00264720* m); } /* merge_units */
#define cMatrix_InvertRot mu_func_00264720::cMatrix_InvertRot /* merge_units */


#if 0 /* merge_units */
int cMatrix_IsZeroTranslation(M_00264720* m);
#endif /* merge_units */
int cMatrix_IsZeroTranslation(void*); /* merge_units */
namespace mu_func_00264720 { extern "C" int cMatrix_IsZeroTranslation(M_00264720* m); } /* merge_units */
#define cMatrix_IsZeroTranslation mu_func_00264720::cMatrix_IsZeroTranslation /* merge_units */


#if 0 /* merge_units */
V_00264720* cMatrix_GetTranslation(M_00264720* m);
#endif /* merge_units */
void* cMatrix_GetTranslation(void*); /* merge_units */
namespace mu_func_00264720 { extern "C" V_00264720* cMatrix_GetTranslation(M_00264720* m); } /* merge_units */
#define cMatrix_GetTranslation mu_func_00264720::cMatrix_GetTranslation /* merge_units */


#if 0 /* merge_units */
void cVector_NegateXYZ(V_00264720* v);
#endif /* merge_units */
void cVector_NegateXYZ(void*); /* merge_units */
namespace mu_func_00264720 { extern "C" void cVector_NegateXYZ(V_00264720* v); } /* merge_units */
#define cVector_NegateXYZ mu_func_00264720::cVector_NegateXYZ /* merge_units */


#if 0 /* merge_units */
void cVector_Rotate_cMatrixR(V_00264720* v, M_00264720* m);
#endif /* merge_units */
void cVector_Rotate_cMatrixR(void*, void*); /* merge_units */
namespace mu_func_00264720 { extern "C" void cVector_Rotate_cMatrixR(V_00264720* v, M_00264720* m); } /* merge_units */
#define cVector_Rotate_cMatrixR mu_func_00264720::cVector_Rotate_cMatrixR /* merge_units */


#if 0 /* merge_units */
void cMatrix_SetTranslation(M_00264720* m, V_00264720* v);
#endif /* merge_units */
void cMatrix_SetTranslation(void*, void*); /* merge_units */
namespace mu_func_00264720 { extern "C" void cMatrix_SetTranslation(M_00264720* m, V_00264720* v); } /* merge_units */
#define cMatrix_SetTranslation mu_func_00264720::cMatrix_SetTranslation /* merge_units */


void cAirTaser_PointsToLocal(Obj* s, V_00264720* p);
}
static inline void LookFrame(M_00264720* m, V_00264720* dir, V_00264720* up)
{
    V_00264720 c;
    cVector_Cross(&c, dir, up);
    if (!cVector_IsZeroXYZ(&c)) {
        V_00264720 f;
        V_00264720 r;
        V_00264720 u;
        V_00264720 w;
        cVector_GetNormalized_void(&f, dir);
        cVector_ctor_cVectorR(&r, cVector_Normalize_void(&c));
        cVector_Cross(&u, &r, &f);
        cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR(m, &r, &f, &u, cVector_ctor_float_float_float_float(&w, 0.0f, 0.0f, 0.0f, 1.0f));
    } else if (!cVector_IsZeroXYZ(dir)) {
        cMatrix_MakeLookAtMatrix_cVectorR(m, dir);
    } else {
        cMatrix_SetUnit(m);
    }
}
static inline void InvertRigid(M_00264720* m)
{
    cMatrix_InvertRot(m);
    if (!cMatrix_IsZeroTranslation(m)) {
        V_00264720 t;
        cVector_ctor_cVectorR(&t, cMatrix_GetTranslation(m));
        cVector_NegateXYZ(&t);
        cVector_Rotate_cMatrixR(&t, m);
        cMatrix_SetTranslation(m, &t);
    }
}
void cAirTaser_PointsToLocal(Obj* s, V_00264720* p)
{
    s->arr[0].pos = *p;
    V_00264720 dir = s->arr.Back(s->n).pos - s->arr[0].pos;
    M_00264720 inv;
    V_00264720 up(0.0f, 0.0f, 1.0f, 1.0f);
    LookFrame(&s->m, &dir, &up);
    V_00264720& mt = s->m.t; mt = s->arr[0].pos;
    inv = s->m;
    InvertRigid(&inv);
    int n = s->n;
    for (int i = 0; i < n; i++) {
        s->arr[i].loc = s->arr[i].pos;
        MulV_00264720(&s->arr[i].loc, &inv);
    }
}
#undef cVector_ctor_float_float_float_float /* merge_units */
#undef cVector_GetNormalized_void /* merge_units */
#undef cVector_Cross /* merge_units */
#undef cVector_IsZeroXYZ /* merge_units */
#undef cVector_Normalize_void /* merge_units */
#undef cVector_ctor_cVectorR /* merge_units */
#undef cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR /* merge_units */
#undef cMatrix_MakeLookAtMatrix_cVectorR /* merge_units */
#undef cMatrix_SetUnit /* merge_units */
#undef cMatrix_InvertRot /* merge_units */
#undef cMatrix_IsZeroTranslation /* merge_units */
#undef cMatrix_GetTranslation /* merge_units */
#undef cVector_NegateXYZ /* merge_units */
#undef cVector_Rotate_cMatrixR /* merge_units */
#undef cMatrix_SetTranslation /* merge_units */
static inline void merge_flush_func_00264720(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00264720 */

/* merge_units: begin func_00264980 */
#pragma push /* merge_units */
// 00264980 cAirTaser_BeginShocking_cHumanP_int_cVector -- cAirTaser::BeginShocking(cHuman*, int, cVector) (taser.cc). l7 match.
// AI noise message and cVector are expression temporaries (prototype has no locals for them); temp dtor weak in .dtors_drop.
#pragma cplusplus on

typedef struct HNoiseMsg { void* vt; char pad4[0x4C]; } HNoiseMsg;
extern "C" void* cMessage_dtor(void* msg, short flags);
#if 0 /* merge_units */
extern "C" char nMSGGAME_cAISoundSystemMessage_vtable[];
#endif /* merge_units */
#define nMSGGAME_cAISoundSystemMessage_vtable (*(char (*)[])&nMSGGAME_cAISoundSystemMessage_vtable) /* merge_units */


#pragma define_section ALLOC_GUARD_DTOR ".dtors_drop" far_absolute RX
struct AiMsg : HNoiseMsg { __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~AiMsg() { vt = nMSGGAME_cAISoundSystemMessage_vtable; cMessage_dtor(this, 0); } };
struct V_00264980 {
    float x, y, z, w;
    V_00264980() {}
    V_00264980& operator=(const V_00264980& o) { __int128 t; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=&r"(t) : "r"(&o), "r"(this) : "memory"); return *this; }
    V_00264980(const V_00264980& o) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(this), "r"(&o) : "memory"); }
} __attribute__((aligned(16)));
struct HTarget_00264980 { void* vt; char pad4[8]; int serial; };
typedef struct HActor_00264980 { char pad0[0xC]; int pos[2]; int* Id() { return pos; } const int& IdR() const { return pos[0]; } } HActor_00264980;
typedef struct HDef { char pad0[0xFC]; float fFC; float Get() const { return fFC; } } HDef;
typedef struct HeldItem_00264980 {
    HDef* def;
    HActor_00264980* actor;
    unsigned char state;
    char pad9[0x2C - 9];
    HTarget_00264980* hp;
    int hserial;
    char pad34[8];
    void* x3C;
    V_00264980 pos;
    char pad50[0xB4 - 0x50];
    int xB4;
    float xB8;
    unsigned char bBC;
    unsigned char bBD;
    static bool Same(int a, int b) { return a == b; }
    bool Valid() { return !hp || Same(hp->serial, hserial); }
    HTarget_00264980* Get() { return Valid() ? hp : 0; }
    void Set(HTarget_00264980* o) { hp = o; int d; hserial = *(o ? &o->serial : (d = -1, &d)); }
} HeldItem_00264980;

extern "C" {
#if 0 /* merge_units */
extern void cHuman_SetParticleEffect(HTarget_00264980* a, int kind, int b, float f);
#endif /* merge_units */
namespace mu_func_00264980 { extern "C" void cHuman_SetParticleEffect(HTarget_00264980* a, int kind, int b, float f); } /* merge_units */
#define cHuman_SetParticleEffect mu_func_00264980::cHuman_SetParticleEffect /* merge_units */


extern void* cHuman_GetFloorAnchor_void_2(HTarget_00264980* a);
extern V_00264980* cSkaAnimAnchor_GetPosition(void* r);
#if 0 /* merge_units */
extern V_00264980* cVector_ctor_cVectorR(V_00264980* d, V_00264980* s);
#endif /* merge_units */
namespace mu_func_00264980 { extern "C" V_00264980* cVector_ctor_cVectorR(V_00264980* d, V_00264980* s); } /* merge_units */
#define cVector_ctor_cVectorR mu_func_00264980::cVector_ctor_cVectorR /* merge_units */



#if 0 /* merge_units */
extern AiMsg cAISoundSystemGOBJPositionMessage_ctor(const int& id, const V_00264980& pos, int kind, float a, float b);
#endif /* merge_units */
namespace mu_func_00264980 { extern "C" AiMsg cAISoundSystemGOBJPositionMessage_ctor(const int& id, const V_00264980& pos, int kind, float a, float b); } /* merge_units */
#define cAISoundSystemGOBJPositionMessage_ctor mu_func_00264980::cAISoundSystemGOBJPositionMessage_ctor /* merge_units */



void cAirTaser_BeginShocking_cHumanP_int_cVector(HeldItem_00264980* s, HTarget_00264980* t, void* a2, V_00264980* pos);
}

inline void Queue(const HNoiseMsg& m, void* sys, int imm) { QueueMessage_cMessageR_cSystemP_int((void*)&m, sys, imm); }
struct VC : V_00264980 { VC(const V_00264980& o) { cVector_ctor_cVectorR(this, (V_00264980*)&o); } };
void cAirTaser_BeginShocking_cHumanP_int_cVector(HeldItem_00264980* s, HTarget_00264980* t, void* a2, V_00264980* pos)
{
    s->state = 2;
    s->xB4 = 0;
    s->bBD = 0;
    s->bBC = 0;
    s->Set(t);
    s->xB8 = 10000.0f;
    s->x3C = a2;
    s->pos = *pos;
    cHuman_SetParticleEffect(s->Get(), 2, 1, 1.0f);
    {
        HSnd ev;
        cPlaySoundMsg_ctor_cSndFxR(&ev, nGameSndFx_SND_G_TASER_BUZZ, s->Get());
        ev.flag = 1;
        QueueMessage_cMessageR_cSystemP_int(&ev, gGameSystem, 1);
        {
            void* svc = cSystemContainer_GetSystem(gGameSystem, cAISoundSystem_name);
            /* the message is a temporary built by its (out-of-line) ctor: returned by value via the hidden a0 pointer */
            Queue(cAISoundSystemGOBJPositionMessage_ctor(*s->actor->Id(), VC(*cSkaAnimAnchor_GetPosition(cHuman_GetFloorAnchor_void_2(t))), 4, 1.0f, s->def->fFC), svc, 0);
        }
        ev.vt = D_004DAE30;
        cFileMan_dtor(&ev.s114, -1);
        cFileMan_dtor(&ev.s78, -1);
        cMessage_dtor(&ev, 0);
    }
}
#undef nMSGGAME_cAISoundSystemMessage_vtable /* merge_units */
#undef cHuman_SetParticleEffect /* merge_units */
#undef cVector_ctor_cVectorR /* merge_units */
#undef cAISoundSystemGOBJPositionMessage_ctor /* merge_units */
static inline void merge_flush_func_00264980(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00264980 */

/* merge_units: begin func_00264BB0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
struct V_00264BB0 {
    float x, y, z, w;
    V_00264BB0() {}
    V_00264BB0(const V_00264BB0& o) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(this), "r"(&o) : "memory"); }
    V_00264BB0& operator=(const V_00264BB0& o) { const V_00264BB0* s = &o; V_00264BB0* d = this; register __int128 q; asm volatile { lq q, 0x0(s)
 sq q, 0x0(d) } return *this; }
} __attribute__((aligned(16)));
struct M_00264BB0 {
    V_00264BB0 r0, r1, r2, t;
    M_00264BB0() {}
};
static inline void Apply(V_00264BB0* o, M_00264BB0* m, V_00264BB0* v) { __asm__ volatile("lqc2 $vf8, 0x0(%2); lqc2 $vf4, 0x0(%1); lqc2 $vf5, 0x10(%1); lqc2 $vf6, 0x20(%1); lqc2 $vf7, 0x30(%1); vmulax.xyzw $ACC, $vf4, $vf8x; vmadday.xyzw $ACC, $vf5, $vf8y; vmaddaz.xyzw $ACC, $vf6, $vf8z; vmaddw.xyzw $vf12, $vf7, $vf8w; sqc2 $vf12, 0x0(%0)" : : "r"(o), "r"(m), "r"(v) : "memory"); }
struct Ctl;
struct Tgt;
struct HeldItem_00264BB0 {
    void* owner;
    Ctl* ctl;
    char p8[0x34 - 0x8];
    unsigned char b34; char p35[3];
    char p38[0x60 - 0x38];
    M_00264BB0 m60;
};
extern "C" {
#if 0 /* merge_units */
extern void* cSKM_GOBJ_GetSkeleton_void(Tgt* t);
#endif /* merge_units */
namespace mu_func_00264BB0 { extern "C" void* cSKM_GOBJ_GetSkeleton_void(Tgt* t); } /* merge_units */
#define cSKM_GOBJ_GetSkeleton_void mu_func_00264BB0::cSKM_GOBJ_GetSkeleton_void /* merge_units */


#if 0 /* merge_units */
extern void cSkeleton_GetBoneToWorldMatrix(M_00264BB0* out, void* skel, signed char code);
#endif /* merge_units */
namespace mu_func_00264BB0 { extern "C" void cSkeleton_GetBoneToWorldMatrix(M_00264BB0* out, void* skel, signed char code); } /* merge_units */
#define cSkeleton_GetBoneToWorldMatrix mu_func_00264BB0::cSkeleton_GetBoneToWorldMatrix /* merge_units */


#if 0 /* merge_units */
extern void cMatrix_InvertRot(M_00264BB0* m);
#endif /* merge_units */
namespace mu_func_00264BB0 { extern "C" void cMatrix_InvertRot(M_00264BB0* m); } /* merge_units */
#define cMatrix_InvertRot mu_func_00264BB0::cMatrix_InvertRot /* merge_units */


#if 0 /* merge_units */
extern int cMatrix_IsZeroTranslation(M_00264BB0* m);
#endif /* merge_units */
namespace mu_func_00264BB0 { extern "C" int cMatrix_IsZeroTranslation(M_00264BB0* m); } /* merge_units */
#define cMatrix_IsZeroTranslation mu_func_00264BB0::cMatrix_IsZeroTranslation /* merge_units */


#if 0 /* merge_units */
extern V_00264BB0* cMatrix_GetTranslation(M_00264BB0* m);
#endif /* merge_units */
namespace mu_func_00264BB0 { extern "C" V_00264BB0* cMatrix_GetTranslation(M_00264BB0* m); } /* merge_units */
#define cMatrix_GetTranslation mu_func_00264BB0::cMatrix_GetTranslation /* merge_units */


#if 0 /* merge_units */
extern V_00264BB0* cVector_ctor_cVectorR(V_00264BB0* d, V_00264BB0* s);
#endif /* merge_units */
namespace mu_func_00264BB0 { extern "C" V_00264BB0* cVector_ctor_cVectorR(V_00264BB0* d, V_00264BB0* s); } /* merge_units */
#define cVector_ctor_cVectorR mu_func_00264BB0::cVector_ctor_cVectorR /* merge_units */


#if 0 /* merge_units */
extern void cVector_NegateXYZ(V_00264BB0* v);
#endif /* merge_units */
namespace mu_func_00264BB0 { extern "C" void cVector_NegateXYZ(V_00264BB0* v); } /* merge_units */
#define cVector_NegateXYZ mu_func_00264BB0::cVector_NegateXYZ /* merge_units */


#if 0 /* merge_units */
extern void cVector_Rotate_cMatrixR(V_00264BB0* v, M_00264BB0* m);
#endif /* merge_units */
namespace mu_func_00264BB0 { extern "C" void cVector_Rotate_cMatrixR(V_00264BB0* v, M_00264BB0* m); } /* merge_units */
#define cVector_Rotate_cMatrixR mu_func_00264BB0::cVector_Rotate_cMatrixR /* merge_units */


#if 0 /* merge_units */
extern void cMatrix_SetTranslation(M_00264BB0* m, V_00264BB0* v);
#endif /* merge_units */
namespace mu_func_00264BB0 { extern "C" void cMatrix_SetTranslation(M_00264BB0* m, V_00264BB0* v); } /* merge_units */
#define cMatrix_SetTranslation mu_func_00264BB0::cMatrix_SetTranslation /* merge_units */


extern void cGameSystem_PushWeaponCam(void* w, Tgt* t, Ctl* c);
#if 0 /* merge_units */
extern void cAirTaser_BeginShocking_cHumanP_int_cVector(HeldItem_00264BB0* h, Tgt* t, int part, V_00264BB0 pos);
#endif /* merge_units */
namespace mu_func_00264BB0 { extern "C" void cAirTaser_BeginShocking_cHumanP_int_cVector(HeldItem_00264BB0* h, Tgt* t, int part, V_00264BB0 pos); } /* merge_units */
#define cAirTaser_BeginShocking_cHumanP_int_cVector mu_func_00264BB0::cAirTaser_BeginShocking_cHumanP_int_cVector /* merge_units */


extern int D_0048B1D0;
void cAirTaser_BeginShocking_cHumanP_int(HeldItem_00264BB0* h, Tgt* t, int part);
}
static inline void InvertRigid_00264BB0(M_00264BB0* m)
{
    cMatrix_InvertRot(m);
    if (!cMatrix_IsZeroTranslation(m)) {
        V_00264BB0 t;
        cVector_ctor_cVectorR(&t, cMatrix_GetTranslation(m));
        cVector_NegateXYZ(&t);
        cVector_Rotate_cMatrixR(&t, m);
        cMatrix_SetTranslation(m, &t);
    }
}

struct StateMsg {
    void* vt;
    char pad4[0x24 - 0x4];
    int state;
    char sub;
    char pad29[3];
    int stamp;
};
struct TaserMsg {
    void* vt;
    char pad4[0x1C - 0x4];
    int i1C;
    char b20;
    char pad21[3];
    char b24;
    char pad25[3];
    Tgt* tgt;
    int part;
    char pad30[0x10];
    V_00264BB0 pos;
};
static inline void StateMsg_Init(StateMsg* p, int st, char sb)
{
    cMessage_ctor_cMessageNameR(p, nMSGLIB_cCharActionMsg_mName);
    p->vt = nMSGLIB_cCharActionMsg_vtable;
    p->state = st;
    p->sub = sb;
    p->vt = D_004E01E0;
    p->stamp = D_0048B1D0;
}
static inline void TaserMsg_Init(TaserMsg* p, Tgt* t, int part, V_00264BB0 v)
{
    cMessage_ctor_cMessageNameR(p, cNetTaserMsg_m_Name);
    p->vt = cNetMsg_vtable;
    p->vt = cNetTaserMsg_vtable;
    p->b24 = 1;
    p->tgt = t;
    p->part = part;
    p->pos = v;
}
void cAirTaser_BeginShocking_cHumanP_int(HeldItem_00264BB0* h, Tgt* t, int part)
{
    V_00264BB0 pos;
    M_00264BB0 m;
    TaserMsg tm;
    StateMsg sm;
    if (part > -1) {
        cSkeleton_GetBoneToWorldMatrix(&m, cSKM_GOBJ_GetSkeleton_void(t), cHuman_boneIdLookupTable[(unsigned char)part]);
        InvertRigid_00264BB0(&m);
        pos = h->m60.t;
        Apply(&pos, &m, &pos);
    }
    if (!h->b34) cGameSystem_PushWeaponCam(gGameSystem, t, h->ctl);
    {
        StateMsg* p = &sm;
        cMessage_ctor_cMessageNameR(p, nMSGLIB_cCharActionMsg_mName);
        p->vt = nMSGLIB_cCharActionMsg_vtable;
        p->state = 7;
        p->sub = 2;
        p->vt = D_004E01E0;
        p->stamp = D_0048B1D0;
        QueueMessage_cMessageR_cSystemP_int(p, t, 0);
        sm.vt = nMSGLIB_cCharActionMsg_vtable;
        cMessage_dtor(p, 0);
    }
    if (cDME_m_bIsMultiplayer) {
        V_00264BB0 v = pos;
        TaserMsg* p = &tm;
        cMessage_ctor_cMessageNameR(p, cNetTaserMsg_m_Name);
        p->vt = cNetMsg_vtable;
        p->vt = cNetTaserMsg_vtable;
        p->b24 = 1;
        p->tgt = t;
        p->part = part;
        p->pos = v;
        tm.b20 = 4;
        tm.i1C = 0x40;
        QueueMessage_cMessageR_cSystemP_int(&tm, h->ctl, 0);
        tm.vt = cNetMsg_vtable;
        cMessage_dtor(p, 0);
    }
    cAirTaser_BeginShocking_cHumanP_int_cVector(h, t, part, pos);
}
#undef cSKM_GOBJ_GetSkeleton_void /* merge_units */
#undef cSkeleton_GetBoneToWorldMatrix /* merge_units */
#undef cMatrix_InvertRot /* merge_units */
#undef cMatrix_IsZeroTranslation /* merge_units */
#undef cMatrix_GetTranslation /* merge_units */
#undef cVector_ctor_cVectorR /* merge_units */
#undef cVector_NegateXYZ /* merge_units */
#undef cVector_Rotate_cMatrixR /* merge_units */
#undef cMatrix_SetTranslation /* merge_units */
#undef cAirTaser_BeginShocking_cHumanP_int_cVector /* merge_units */
static inline void merge_flush_func_00264BB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00264BB0 */

/* merge_units: begin func_00264E10 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef int Q128 __attribute__((mode(TI)));
static inline void QCopy(void* d, const void* s) { Q128 q; __asm__ volatile("lq %0, 0x0(%2)\n sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }
static inline void QCopyB(void* d, const void* s) { register Q128 q; asm volatile { lq q, 0x0(s)
 sq q, 0x0(d) } }
struct V4_00264E10 {
    float x, y, z, w;
    V4_00264E10() {}
    V4_00264E10& operator=(const V4_00264E10& o) { QCopyB(this, &o); return *this; }
    void Set(const V4_00264E10& o) { QCopy(this, &o); }
} __attribute__((aligned(16)));
struct Vd {
    float x, y, z, w;
    Vd() {}
    Vd& operator=(const Vd& o) { Q128 tt = 0; QCopy(this, &o); return *this; }
} __attribute__((aligned(16)));
struct V3 { float x, y, z; } __attribute__((aligned(16)));
struct Mtx { float m[4][4]; } __attribute__((aligned(16)));
struct Owner { char p[0x3C]; int x3C; };
struct VObj58 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12();
    virtual int Check(bool a, bool b); /* 0x54 */
    virtual void v16(); virtual void v17(); virtual void v18();
    virtual void GetMtx(Mtx* m, int a, int b); /* 0x60 */
};
struct Ctl { char p[0x14]; unsigned char b14; char p15[0x58 - 0x15]; VObj58* x58; };
struct Tgt {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual V4_00264E10 GetPos(int a); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F();
    virtual int Kind(); /* 0x108 */
    int pad4[2];
    int id;
    char p10[0x4C - 0x10];
    int x4C;
    char p50[0x58 - 0x50];
    VObj58* x58;
    char p5C[0x320C - 0x5C];
    int x320C;
    char p3210[0x33A0 - 0x3210];
    int x33A0;
    char p33A4[0x346A - 0x33A4];
    unsigned char b346A;
};
typedef Tgt HObj;
struct Trail {
    int pad;
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07();
    virtual void Update(V4_00264E10* p); /* 0x28 */
};
struct Seg_00264E10 { V4_00264E10 pos; V4_00264E10 x10; V4_00264E10 a; V4_00264E10 b; };
struct Query {
    Ctl* ctl; Mtx* frame; int x08; unsigned char b0C; char p0D[3];
    int sub; float range; Owner* owner; float x1C;
    unsigned char b20; char p21[3]; int x24; float x28; unsigned char b2C; unsigned char b2D; char p2E[2];
    int hit; float dist; Tgt* tgt; int part; int pad40[4];
};
struct HeldItem_00264E10 {
    Owner* owner;
    Ctl* ctl;
    unsigned char b8; char p9[3];
    Trail* trail;
    char x10[4];
    int idx;
    Mtx* segs;
    char p1C[0x2C - 0x1C];
    HObj* hp;
    int hid;
    unsigned char b34; char p35[3];
    int x38;
    char p3C[0x50 - 0x3C];
    Vd x50;
    Mtx m60;
    V4_00264E10 xA0;
    float xB0;
    char pB4[0xC0 - 0xB4];
    int xC0;
    static bool Same(int a, int b) { return a == b; }
    bool Valid() { return !hp || Same(hp->id, hid); }
    HObj* Get() { return Valid() ? hp : 0; }
    void Set(HObj* o) { hp = o; int d; hid = *(o ? &o->id : (d = -1, &d)); }
    void Clear() { Set(0); }
    bool Tracking() { return !b34; }
    Mtx*& Segs() { return segs; }
};
extern "C" {
extern float D_0048B0F0;
extern float TaserAimX;
extern float TaserAimZ;
extern int cHuman_mSubclassId;
extern char D_004A8210[];
#if REGION_PAL || REGION_KOR
extern char D_pal_004AF3D0[]; /* "FlakJacket" */
char* nGlobalization_GetString_charP(const char*);
#endif
extern int g_Hud;
void GetTargetAngle_cMatrixR_cVectorR_cEulerAngleTP(Mtx* m, V4_00264E10* v, Vd* out);
#if 0 /* merge_units */
void cAirTaser_Release(HeldItem_00264E10* h);
#endif /* merge_units */
namespace mu_func_00264E10 { extern "C" void cAirTaser_Release(HeldItem_00264E10* h); } /* merge_units */
#define cAirTaser_Release mu_func_00264E10::cAirTaser_Release /* merge_units */


float COS(float);
float SIN(float);
void cMatrix_Set_ColumnMajorForm(Mtx* m, float a, float b, float c, float d, float e, float f, float g, float h, float i);
void CheckBulletCollisions(Query* q);
int cHuman_IsInvulnerable(Tgt* t);
void cHud_SetCallout(float a, float b, int c, void* pos, void* name, int d, int e, int f);
#if 0 /* merge_units */
void std_vector_imp_TaserPoint_insert(void* a, Mtx* m, int n, Seg_00264E10* s);
#endif /* merge_units */
void std_vector_imp_TaserPoint_insert(void*, void*, int, void*); /* merge_units */
namespace mu_func_00264E10 { extern "C" void std_vector_imp_TaserPoint_insert(void* a, Mtx* m, int n, Seg_00264E10* s); } /* merge_units */
#define std_vector_imp_TaserPoint_insert mu_func_00264E10::std_vector_imp_TaserPoint_insert /* merge_units */

#if 0 /* merge_units */
void cParticle_NextFrame(float dt, int a, Mtx* m, int b);
#endif /* merge_units */
namespace mu_func_00264E10 { extern "C" void cParticle_NextFrame(float dt, int a, Mtx* m, int b); } /* merge_units */
#define cParticle_NextFrame mu_func_00264E10::cParticle_NextFrame /* merge_units */


#if 0 /* merge_units */
void cAirTaser_BeginShocking_cHumanP_int(HeldItem_00264E10* h, Tgt* t, int part);
#endif /* merge_units */
namespace mu_func_00264E10 { extern "C" void cAirTaser_BeginShocking_cHumanP_int(HeldItem_00264E10* h, Tgt* t, int part); } /* merge_units */
#define cAirTaser_BeginShocking_cHumanP_int mu_func_00264E10::cAirTaser_BeginShocking_cHumanP_int /* merge_units */



struct cAirTaser;
void cAirTaser_SmoothLine(struct cAirTaser* self, bool decay, float amount);

#if 0 /* merge_units */
int cAirTaser_LosBlocked(HeldItem_00264E10* h);
#endif /* merge_units */
struct HeldItem_00265910; /* merge_units */
namespace mu_func_00264E10 { extern "C" int cAirTaser_LosBlocked(HeldItem_00264E10* h); } /* merge_units */
#define cAirTaser_LosBlocked mu_func_00264E10::cAirTaser_LosBlocked /* merge_units */


}
static inline float Abs(float x) { float r = 0.0f; asm { abs.s r, x } return r; }
static inline float Clamp(float v, float lo, float hi) { float r = 0.0f; asm { max.s r, v, lo } asm { min.s r, r, hi } return r; }
static inline void M3Mul(void* o, void* a, void* b) {
    asm {
        lqc2 vf4, 0x0(a)
        lqc2 vf5, 0x10(a)
        lqc2 vf6, 0x20(a)
        lqc2 vf8, 0x0(b)
        lqc2 vf9, 0x10(b)
        lqc2 vf10, 0x20(b)
        lqc2 vf11, 0x30(b)
        vmulax.xyz ACC, vf4, vf8x
        vmadday.xyz ACC, vf5, vf8y
        vmaddz.xyz vf8, vf6, vf8z
        vmulax.xyz ACC, vf4, vf9x
        vmadday.xyz ACC, vf5, vf9y
        vmaddz.xyz vf9, vf6, vf9z
        vmulax.xyz ACC, vf4, vf10x
        vmadday.xyz ACC, vf5, vf10y
        vmaddz.xyz vf10, vf6, vf10z
        vmulax.xyz ACC, vf4, vf11x
        vmadday.xyz ACC, vf5, vf11y
        vmaddz.xyz vf11, vf6, vf11z
        sqc2 vf8, 0x0(o)
        sqc2 vf9, 0x10(o)
        sqc2 vf10, 0x20(o)
        sqc2 vf11, 0x30(o)
    }
}
static inline void Apply_00264E10(V4_00264E10* o, Mtx* m, V4_00264E10* v) { __asm__ volatile("lqc2 vf8, 0x0(%2); lqc2 vf4, 0x0(%1); lqc2 vf5, 0x10(%1); lqc2 vf6, 0x20(%1); lqc2 vf7, 0x30(%1); vmulax.xyzw ACC, vf4, vf8x; vmadday.xyzw ACC, vf5, vf8y; vmaddaz.xyzw ACC, vf6, vf8z; vmaddw.xyzw vf12, vf7, vf8w; sqc2 vf12, 0x0(%0)" : : "r"(o), "r"(m), "r"(v) : "memory"); }
static inline void RotEuler(Mtx* m, const V3& a) {
    float az = a.z; float ay = a.y; float ax = a.x;
    float cz = COS(az); float sz = SIN(az);
    float cx = COS(ax); float sx = SIN(ax);
    float cy = COS(ay); float sy = SIN(ay);
    float cycz = cy * cz; float cysz = cy * sz; float sycz = sy * cz; float sysz = sy * sz;
    cMatrix_Set_ColumnMajorForm(m, cycz + sysz * sx, -cysz + sycz * sx, sy * cx,
                      cx * sz, cx * cz, -sx,
                      -sycz + cysz * sx, sysz + cycz * sx, cy * cx);
}
static inline void Emit(HeldItem_00264E10* self, const V4_00264E10& p) {
    Seg_00264E10 s;
    s.a.x = 0.0f; s.a.y = 0.0f; s.a.z = 0.0f; s.a.w = 0.0f;
    s.b.x = 0.65f; s.b.y = 0.65f; s.b.z = 1.0f; s.b.w = 1.0f;
    s.pos = p;
    std_vector_imp_TaserPoint_insert(self->x10, self->Segs() + self->idx, 1, &s);
}
extern "C" void cAirTaser_UpdateShot(HeldItem_00264E10* self, float dt) {
    unsigned char live = self->ctl->b14;
    if (live && cAirTaser_LosBlocked(self)) {
        cAirTaser_Release(self);
        return;
    }
    if (!self->Get()) self->b34 = 1;
    if (!self->b34) self->xA0.Set(self->Get()->GetPos(self->x38));
    Vd dir;
    GetTargetAngle_cMatrixR_cVectorR_cEulerAngleTP(&self->m60, &self->xA0, &dir);
    if (!(Abs(dir.x) <= 0.5f) || !(Abs(dir.z) <= 0.5f)) {
        dir = self->x50;
    } else {
        dir.x = Clamp(dir.x, -TaserAimX, TaserAimX);
        dir.z = Clamp(dir.z, -TaserAimZ, TaserAimZ);
    }
    self->x50 = dir;
    {
        V3 ang;
        Mtx rot;
        ang.y = 0.0f;
        ang.x = dir.x;
        ang.z = dir.z;
        RotEuler(&rot, ang);
        M3Mul(&rot, &self->m60, &rot);
        self->m60.m[0][0] = rot.m[0][0];
        self->m60.m[0][1] = rot.m[0][1];
        self->m60.m[0][2] = rot.m[0][2];
        self->m60.m[1][0] = rot.m[1][0];
        self->m60.m[1][1] = rot.m[1][1];
        self->m60.m[1][2] = rot.m[1][2];
        self->m60.m[2][0] = rot.m[2][0];
        self->m60.m[2][1] = rot.m[2][1];
        self->m60.m[2][2] = rot.m[2][2];
        self->m60.m[0][3] = rot.m[0][3];
        self->m60.m[1][3] = rot.m[1][3];
        self->m60.m[2][3] = rot.m[2][3];
    }
    Query q;
    q.x1C = 0.0f;
    q.sub = -1;
    q.b2C = 1;
    q.b20 = 0;
    q.b0C = 0;
    q.x08 = 0;
    q.x24 = 0;
    q.b2D = 1;
    float step = dt * D_0048B0F0;
    if (live) {
        q.ctl = self->ctl;
        q.range = step;
        q.frame = &self->m60;
        q.owner = self->owner;
        q.b20 = 1;
        q.x28 = 0.2f;
        CheckBulletCollisions(&q);
        if (q.hit) step = q.dist;
    }
    self->xB0 += step;
    V4_00264E10 a;
    a.x = 0.0f; a.y = step / 2.0f; a.z = 0.0f; a.w = 1.0f;
    V4_00264E10 b;
    b.x = 0.0f; b.y = step; b.z = 0.0f; b.w = 1.0f;
    Apply_00264E10(&a, &self->m60, &a);
    Apply_00264E10(&b, &self->m60, &b);
    Emit(self, a);
    Emit(self, b);
    *(V4_00264E10*)self->m60.m[3] = b;
    cParticle_NextFrame(dt, self->xC0, &self->m60, 0);
    if (live && q.hit && q.tgt) {
        self->Clear();
        unsigned char k = q.tgt->Kind();
        bool dead = true;
        if (k != 3 && k != 2) dead = false;
        int* pd;
        int id;
        if (!dead && (pd = &cHuman_mSubclassId, id = *pd, q.tgt->x4C == id)) {
            Tgt* t = q.tgt;
            bool mine = false;
            bool held = false;
            if (self->Tracking()) {
                if (t == self->Get()) held = true;
            }
            if (held && self->x38 == -1) mine = true;
            bool m2 = mine;
            VObj58* o = t->x58;
            bool blocked = false;
            if (o && o->Check(held, mine)) blocked = true;
            if (blocked || t->x320C == 2 || t->x320C == 0x1A || cHuman_IsInvulnerable(t) || t->b346A || cAirTaser_LosBlocked(self)) {
                cAirTaser_Release(self);
            } else if ((m2 || q.hit == 3) && t->x33A0) {
#if REGION_PAL || REGION_KOR
                {
                    int hud;
                    char* pos = (char*)t + 0xC;
                    hud = g_Hud;
                    cHud_SetCallout(5.0f, 0.0f, hud, pos, nGlobalization_GetString_charP(D_pal_004AF3D0), -1, 0, 0);
                }
#else
                cHud_SetCallout(5.0f, 0.0f, g_Hud, (char*)t + 0xC, D_004A8210, -1, 0, 0);
#endif
                cAirTaser_Release(self);
            } else {
                cAirTaser_BeginShocking_cHumanP_int(self, t, q.part);
            }
        } else {
            cAirTaser_Release(self);
        }
    }
    {
        Mtx m;
        self->ctl->x58->GetMtx(&m, 0, 0);
        *(V4_00264E10*)self->Segs() = *(V4_00264E10*)m.m[3];
    }
    if (self->trail) self->trail->Update(&b);
    cAirTaser_SmoothLine((struct cAirTaser*)self, true, 1.0f);
    if (live && self->b8 == 1 && !(self->xB0 <= (float)self->owner->x3C)) {
        self->Clear();
        cAirTaser_Release(self);
    }
}
#undef cAirTaser_Release /* merge_units */
#undef std_vector_imp_TaserPoint_insert /* merge_units */
#undef cParticle_NextFrame /* merge_units */
#undef cAirTaser_BeginShocking_cHumanP_int /* merge_units */
#undef cAirTaser_LosBlocked /* merge_units */
static inline void merge_flush_func_00264E10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00264E10 */

/* merge_units: begin func_00265790 */
#pragma push /* merge_units */
/* 00265790 cAirTaser::SmoothLine(float amt, bool decay) (taser.cc) */
#pragma cplusplus on
#pragma inline_depth(8)
#pragma opt_propagation off

struct V_00265790;
// VU0 macro-mode vector op (COP2), not expressible in C
static inline void ScaleV(V_00265790* rp, const V_00265790* tp, float k) { __int128 t = 0; __asm__ volatile(".set noreorder; lqc2 $vf1, 0x0(%2); mfc1 %0, %3; qmtc2.ni %0, $vf2; vmulx.xyzw $vf1, $vf1, $vf2x; sqc2 $vf1, 0x0(%1); .set reorder" : "+r"(t) : "r"(rp), "r"(tp), "f"(k) : "memory"); }
struct V_00265790 {
    float x, y, z, w;
    V_00265790() {}
    // 128-bit lq/sq quadword copy idiom
    V_00265790(const V_00265790& o) { __int128* d = (__int128*)this; const __int128* s = (const __int128*)&o; __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s)); *d = t; }
    // 128-bit lq/sq quadword copy idiom
    V_00265790& operator=(const V_00265790& o) { __int128* d = (__int128*)this; const __int128* s = (const __int128*)&o; __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s)); *d = t; return *this; }
    V_00265790 operator*(float k) const { return Scaled(k); }
    V_00265790 Scaled(float k) const { V_00265790 r; ScaleV(&r, this, k); return r; }
} __attribute__((aligned(16)));

// VU0 macro-mode vector op (COP2), not expressible in C
static inline V_00265790 operator+(const V_00265790& a, const V_00265790& b) { V_00265790 r; V_00265790* rp = &r; const V_00265790* ap = &a; const V_00265790* bp = &b; __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vadd.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(rp), "r"(ap), "r"(bp) : "memory"); return r; }
struct Seg_00265790 { V_00265790 p; char pad[0x30]; };
struct cArray { char pad0[4]; int count; Seg_00265790* data; char padC[4]; Seg_00265790& operator[](int i) { return data[i]; } int Count() { return count; } };
struct cAirTaser { char pad0[0x10]; cArray mPoints; void SmoothLine(float amt, bool decay); };

extern "C" {
extern float D_0048B1A8;
extern float D_0048B1B0;
void cAirTaser_SmoothLine(cAirTaser* self, bool decay, float amt);
}

void cAirTaser_SmoothLine(cAirTaser* self, bool decay, float amt)
{
    int cnt = self->mPoints.Count() - 1;
    if (decay) {
        cnt = (int)((float)cnt * D_0048B1A8);
    }
    for (int i = 1; i < cnt; i++) {
        V_00265790 mid = (self->mPoints.data[i - 1].p + self->mPoints.data[i + 1].p) * 0.5f;
        float factor;
        if (decay) {
            factor = (float)(cnt - i) / (float)(cnt - 1);
        } else {
            factor = 1.0f;
        }
        factor *= D_0048B1B0;
        float adjustPct = amt * factor;
        self->mPoints[i].p.x = mid.x * adjustPct + (1.0f - adjustPct) * self->mPoints[i].p.x;
        self->mPoints[i].p.y = (1.0f - adjustPct) * self->mPoints[i].p.y + mid.y * adjustPct;
        self->mPoints[i].p.z = (1.0f - adjustPct) * self->mPoints[i].p.z + mid.z * adjustPct;
    }
}
static inline void merge_flush_func_00265790(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00265790 */

/* merge_units: begin func_00265910 */
#pragma push /* merge_units */
#pragma cplusplus on
/* cAirTaser_LosBlocked: LOS ray from just behind the first trail segment to the last one; returns the hit flag */
#include "vslot_pad.h"
#pragma inline_depth(8)
#pragma opt_propagation off

struct V_00265910;
// VU0 macro-mode vector op (COP2), not expressible in C
static inline void ScaleV_00265910(V_00265910* rp, const V_00265910* tp, float k) { __int128 t = 0; __asm__ volatile(".set noreorder; lqc2 $vf1, 0x0(%2); mfc1 %0, %3; qmtc2.ni %0, $vf2; vmulx.xyzw $vf1, $vf1, $vf2x; sqc2 $vf1, 0x0(%1); .set reorder" : "+r"(t) : "r"(rp), "r"(tp), "f"(k) : "memory"); }
static inline void SubV(V_00265910* d, V_00265910* a, V_00265910* b);
struct V_00265910 {
    float x, y, z, w;
    V_00265910() {}
    // 128-bit lq/sq quadword copy idiom
    V_00265910(const V_00265910& o) { __int128* d = (__int128*)this; const __int128* s = (const __int128*)&o; __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s)); *d = t; }
    // 128-bit lq/sq quadword copy idiom
    V_00265910& operator=(const V_00265910& o) { __int128* d = (__int128*)this; const __int128* s = (const __int128*)&o; __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s)); *d = t; return *this; }
    // VU0 macro-mode vector op (COP2), not expressible in C
    V_00265910 operator-(const V_00265910& o) const { V_00265910 r; V_00265910* rp = &r; const V_00265910* tp = this; const V_00265910* op = &o; __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(rp), "r"(tp), "r"(op) : "memory"); return r; }
    V_00265910 operator*(float k) const { V_00265910 r; ScaleV_00265910(&r, this, k); return r; }
    // VU0 macro-mode vector op (COP2), not expressible in C
    V_00265910& operator-=(V_00265910 o) { SubV(this, this, &o); return *this; }
    void Set(V_00265910 o) { *this = o; }
} __attribute__((aligned(16)));
// VU0 macro-mode vector op (COP2), not expressible in C
static inline void SubV(V_00265910* d, V_00265910* a, V_00265910* b) { __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(d), "r"(a), "r"(b) : "memory"); }
static inline void SubV2(V_00265910* d, V_00265910* a, V_00265910* b) { SubV(d, a, b); }
static inline V_00265910 operator/(V_00265910 v, float s) { V_00265910* pv = &v; return *pv * (1.0f / s); }

// VU0 macro-mode vector op (COP2), not expressible in C
static inline float Len0(V_00265910* a) { int rv0; float ret = 0.0f; asm { lqc2 vf1, 0x0(a); vmul.xyz vf2, vf1, vf1; vmulax.w ACC, vf0, vf2x; vmadday.w ACC, vf0, vf2y; vmaddz.w vf3, vf0, vf2z; vsqrt Q, vf3w; vwaitq; vaddq.x vf4, vf0, Q; qmfc2.ni rv0, vf4; mtc1 rv0, ret } return ret; }

static inline float Len(V_00265910* a) { return Len0(a); }
struct VP { float x, y, z, w; } __attribute__((aligned(16)));
struct LosHit {
    VP arr[3];
    V_00265910 normal;
    unsigned char b40; char p41; unsigned char b42; char p43[0x1D];
    int x60;
    void* x64;
    char pad68[0x18];
    void Init() { LosHit* q = this; VP* i = q->arr; do { i++; } while (i != q->arr + 3); q->b40 = 0; q->b42 = 0; q->x60 = 0; q->x64 = 0; }
};
struct LosRes {
    bool hit;
    char pad1[0xF];
    V_00265910 pt;
    LosHit h;
    LosRes() { LosRes* p = this; p->h.Init(); }
};
struct Svc { VPAD1(a) virtual void Post(void* m); };
struct Seg_00265910 { V_00265910 p; char pad[0x30]; };
struct HeldItem_00265910 { char pad0[4]; void* ctl; char pad8[0xC]; int idx; Seg_00265910* segs; Seg_00265910* Back() { Seg_00265910** d = &segs; return *d + idx - 1; } };

extern "C" {
extern float D_0048B1C8;
extern char cLosRequestMessage_mName[];
extern char cLosRequestMessage_vtable[];
extern char cLosManager_cCollisionModelList_Game_mSystemName[];
void cMessage_ctor_cMessageNameR(void*, void*);
void* cMessage_dtor(void*, short);
#if 0 /* merge_units */
Svc* cSystemContainer_GetSystem(void* a, void* b);
#endif /* merge_units */
namespace mu_func_00265910 { extern "C" Svc* cSystemContainer_GetSystem(void* a, void* b); } /* merge_units */
#define cSystemContainer_GetSystem mu_func_00265910::cSystemContainer_GetSystem /* merge_units */

int cAirTaser_LosBlocked(HeldItem_00265910* h);
}

#pragma define_section MSG_DTOR ".dtors_drop" far_absolute RX
struct MsgB {
    void* vtable; void* type; int pad8[5]; int flags; unsigned char kind; char pad21[3];
    __declspec(weak) __declspec(MSG_DTOR) ~MsgB() { cMessage_dtor(this, 0); }
};
struct LosMsg : MsgB {
    int x24;
    int x28;
    LosRes* res;
    V_00265910 from;
    V_00265910 dir;
    void* self;
    int x54;
    int mask;
    unsigned char b5C;
    LosMsg(LosRes* r, const V_00265910& f, const V_00265910& d, void* o)
    {
        LosMsg* m = this;
        cMessage_ctor_cMessageNameR(m, cLosRequestMessage_mName);
        m->vtable = cLosRequestMessage_vtable;
        m->x24 = 0;
        m->x28 = 0;
        m->res = r;
        m->from = f;
        m->dir = d;
        m->self = o;
        m->x54 = 0;
        m->mask = 0x10;
        m->b5C = 0;
        m->from.w = 1.0f;
        m->dir.w = 0.0f;
    }
    __declspec(weak) __declspec(MSG_DTOR) ~LosMsg() { vtable = cLosRequestMessage_vtable; }
};

int cAirTaser_LosBlocked(HeldItem_00265910* h)
{
    int hit = 0;
    if (h->idx > 1) {
        V_00265910 from = h->segs[0].p;
        V_00265910* last = &h->Back()->p;
        V_00265910 d = *last - from;
        float len = Len(&d);
        from -= d * D_0048B1C8 / len;
        d.Set(*last - from);
        LosRes res;
        LosMsg msg(&res, from, d, h->ctl);
        cSystemContainer_GetSystem(gGameSystem, cLosManager_cCollisionModelList_Game_mSystemName)->Post(&msg);
        hit = res.hit;
    }
    return hit;
}
#undef cSystemContainer_GetSystem /* merge_units */
static inline void merge_flush_func_00265910(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00265910 */

/* merge_units: begin func_00265B90 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)
struct V_00265B90 {
    float x, y, z, w;
    V_00265B90() {}
    V_00265B90(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    V_00265B90(float a, float b, float c, float d, int) { V_00265B90* t = this; x = a; y = b; z = c; w = d; }
    V_00265B90(const V_00265B90& o) { __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(&o)); asm { sq t, 0(this) } }
    V_00265B90& operator=(const V_00265B90& o) { __int128* d = (__int128*)this; const __int128* s = (const __int128*)&o; __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s)); *d = t; return *this; }
    float GetLength() const { int t; float r = 0.0f; __asm__ volatile("lqc2 $vf1, 0x0(%2); vmul.xyz $vf2, $vf1, $vf1; vmulax.w $ACC, $vf0, $vf2x; vmadday.w $ACC, $vf0, $vf2y; vmaddz.w $vf3, $vf0, $vf2z; vsqrt $Q, $vf3w; vwaitq; vaddq.x $vf4, $vf0, $Q; qmfc2.ni %1, $vf4; mtc1 %1, %0" : "+f"(r), "=&r"(t) : "r"(this) : "memory"); return r; }
    float GetLengthSq() const { int t; float r = 0.0f; __asm__ volatile("lqc2 $vf1, 0x0(%2); vaddw.x $vf3, $vf0, $vf0w; vmul.xyz $vf2, $vf1, $vf1; vmulax.x $ACC, $vf3, $vf2x; vmadday.x $ACC, $vf3, $vf2y; vmaddz.x $vf4, $vf3, $vf2z; qmfc2.ni %1, $vf4; mtc1 %1, %0" : "+f"(r), "=&r"(t) : "r"(this) : "memory"); return r; }
    static void VU0Subtract(V_00265B90& vecOut, const V_00265B90& vecIn0, const V_00265B90& vecIn1) { __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(&vecOut), "r"(&vecIn0), "r"(&vecIn1) : "memory"); }
    V_00265B90 operator-(const V_00265B90& vector) const { V_00265B90 result; VU0Subtract(result, *this, vector); return result; }
    void CopyFrom(const __int128* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s)); asm { sq t, 0(this) } }
} __attribute__((aligned(16)));
struct M_00265B90 { V_00265B90 r0, r1, r2, r3; };
struct RGB { float r, g, b; };
struct RGBA { float r, g, b, a;
    RGBA() {}
    RGBA(float r_, float g_, float b_, float a_) { r = r_; g = g_; b = b_; a = a_; }
    RGBA(const struct RGB& c, float a_);
};
inline RGBA::RGBA(const RGB& c, float a_) { r = c.r; g = c.g; b = c.b; a = a_; }
static inline float Min(float a, float b) { float r = 0.0f; asm { min.s r, a, b } return r; }

struct Ctl_00265B90 { VPAD16(a) VPAD4(b) VPAD2(c) VPAD1(d) virtual void GetXform(M_00265B90* m, int a, int b); };
struct Human { char pad[0x58]; Ctl_00265B90* mController; };
struct GOBJ { char pad0[0xC]; int serial; char pad10[0x3C]; int mSubclassId; };
struct LightBase { int pad0; };
struct Light : LightBase {
    VPAD8(a) VPAD1(b) virtual void Update();
    char pad8[0xC]; float f14; float f18; char pad1C[4]; RGBA col;
};
struct Pt_00265B90 { V_00265B90 pos; V_00265B90 vel; V_00265B90 b; V_00265B90 c;
    Pt_00265B90(const V_00265B90& p) {
        const __int128* s = (const __int128*)&p;
        c.x = 0.65f;
        c.y = 0.65f;
        c.z = 1.0f;
        b.x = 0.0f;
        b.y = 0.0f;
        b.z = 0.0f;
        b.w = 0.0f;
        c.w = 1.0f;
        pos.CopyFrom(s);
    }
};
struct Arr_00265B90;
#if 0 /* merge_units */
extern "C" void std_vector_imp_TaserPoint_insert(struct Arr_00265B90* a, struct Pt_00265B90* where, int n, struct Pt_00265B90* p);
#endif /* merge_units */
namespace mu_func_00265B90 { extern "C" void std_vector_imp_TaserPoint_insert(struct Arr_00265B90* a, struct Pt_00265B90* where, int n, struct Pt_00265B90* p); } /* merge_units */
#define std_vector_imp_TaserPoint_insert mu_func_00265B90::std_vector_imp_TaserPoint_insert /* merge_units */

struct Arr_00265B90 { int a; int count; Pt_00265B90* data; int d; Pt_00265B90*& Data() { return data; } Pt_00265B90* End() { return Data() + count; } void PushBack(const Pt_00265B90& p) { std_vector_imp_TaserPoint_insert(this, End(), 1, (Pt_00265B90*)&p); } };
struct SafePtr { GOBJ* p; int serial; };
struct Euler { float x, y, z, w; };
struct cAirTaser_00265B90 {
    void* mWpnEntry; Human* mOwner; unsigned char mMode; Light* mLight;
    Arr_00265B90 mPoints; char mPulses[0xC]; SafePtr mTarget; unsigned char mManualAim; int mSubTarget; int mHitBone;
    V_00265B90 mHitBoneOffset; Euler mLastSteerAng; M_00265B90 mAimMat; V_00265B90 mTargetPos; float mDistTraveled; float f[3]; void* mTipGlowParticle;
};
struct Msg { char pad[0x20]; unsigned char send; char pad21[0xF3]; char p114[0x9C]; char p1B0[0x10]; } __attribute__((aligned(16)));

extern "C" {
extern float D_0048B0F8;
extern float D_0048B130;
extern float D_0048B180;
extern char cPointLight_vtable[];
extern char D_004F1130[];
extern unsigned char cTimerDisable_m_bEnable;
extern int g_ProfileLockDepth;
extern char gLightMan[];
void Alloc_Lock(int id);
void EnableIntc(int id);
void* cMemMan_Allocate(int pool, int size, char* file, int line);
#if 0 /* merge_units */
V_00265B90 cVector_Cross(V_00265B90*, V_00265B90*);
#endif /* merge_units */
namespace mu_func_00265B90 { extern "C" V_00265B90 cVector_Cross(V_00265B90*, V_00265B90*); } /* merge_units */
#define cVector_Cross mu_func_00265B90::cVector_Cross /* merge_units */

#if 0 /* merge_units */
int cVector_IsZeroXYZ(V_00265B90*);
#endif /* merge_units */
namespace mu_func_00265B90 { extern "C" int cVector_IsZeroXYZ(V_00265B90*); } /* merge_units */
#define cVector_IsZeroXYZ mu_func_00265B90::cVector_IsZeroXYZ /* merge_units */

#if 0 /* merge_units */
V_00265B90 cVector_GetNormalized_void(V_00265B90*);
#endif /* merge_units */
namespace mu_func_00265B90 { extern "C" V_00265B90 cVector_GetNormalized_void(V_00265B90*); } /* merge_units */
#define cVector_GetNormalized_void mu_func_00265B90::cVector_GetNormalized_void /* merge_units */

#if 0 /* merge_units */
V_00265B90* cVector_Normalize_void(V_00265B90*);
#endif /* merge_units */
namespace mu_func_00265B90 { extern "C" V_00265B90* cVector_Normalize_void(V_00265B90*); } /* merge_units */
#define cVector_Normalize_void mu_func_00265B90::cVector_Normalize_void /* merge_units */

#if 0 /* merge_units */
void cVector_ctor_cVectorR(V_00265B90*, V_00265B90*);
#endif /* merge_units */
namespace mu_func_00265B90 { extern "C" void cVector_ctor_cVectorR(V_00265B90*, V_00265B90*); } /* merge_units */
#define cVector_ctor_cVectorR mu_func_00265B90::cVector_ctor_cVectorR /* merge_units */

#if 0 /* merge_units */
V_00265B90* cVector_ctor_float_float_float_float(V_00265B90*, float, float, float, float);
#endif /* merge_units */
namespace mu_func_00265B90 { extern "C" V_00265B90* cVector_ctor_float_float_float_float(V_00265B90*, float, float, float, float); } /* merge_units */
#define cVector_ctor_float_float_float_float mu_func_00265B90::cVector_ctor_float_float_float_float /* merge_units */

#if 0 /* merge_units */
void cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR(M_00265B90*, V_00265B90*, V_00265B90*, V_00265B90*, V_00265B90*);
#endif /* merge_units */
namespace mu_func_00265B90 { extern "C" void cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR(M_00265B90*, V_00265B90*, V_00265B90*, V_00265B90*, V_00265B90*); } /* merge_units */
#define cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR mu_func_00265B90::cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR /* merge_units */

#if 0 /* merge_units */
void cMatrix_MakeLookAtMatrix_cVectorR(M_00265B90*, V_00265B90*);
#endif /* merge_units */
namespace mu_func_00265B90 { extern "C" void cMatrix_MakeLookAtMatrix_cVectorR(M_00265B90*, V_00265B90*); } /* merge_units */
#define cMatrix_MakeLookAtMatrix_cVectorR mu_func_00265B90::cMatrix_MakeLookAtMatrix_cVectorR /* merge_units */

#if 0 /* merge_units */
void cMatrix_SetUnit(M_00265B90*);
#endif /* merge_units */
namespace mu_func_00265B90 { extern "C" void cMatrix_SetUnit(M_00265B90*); } /* merge_units */
#define cMatrix_SetUnit mu_func_00265B90::cMatrix_SetUnit /* merge_units */

void cPlaySoundMsg_ctor_cSndFxR_cGOBJP(Msg* m, void* preset, V_00265B90* pos);
#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(Msg* m, void* svc, int k);
#endif /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(void* msg, void* target, int immediate); /* merge_units */
namespace mu_func_00265B90 { extern "C" void QueueMessage_cMessageR_cSystemP_int(Msg* m, void* svc, int k); } /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int mu_func_00265B90::QueueMessage_cMessageR_cSystemP_int /* merge_units */

#if 0 /* merge_units */
void std_vector_deleter_TaserPoint_clear(Arr_00265B90* a);
#endif /* merge_units */
void std_vector_deleter_TaserPoint_clear(PtrVec* v); /* merge_units */
namespace mu_func_00265B90 { extern "C" void std_vector_deleter_TaserPoint_clear(Arr_00265B90* a); } /* merge_units */
#define std_vector_deleter_TaserPoint_clear mu_func_00265B90::std_vector_deleter_TaserPoint_clear /* merge_units */

#if 0 /* merge_units */
void std_vector_imp_TaserPoint_insert(Arr_00265B90* a, Pt_00265B90* where, int n, Pt_00265B90* p);
#endif /* merge_units */
namespace mu_func_00265B90 { extern "C" void std_vector_imp_TaserPoint_insert(Arr_00265B90* a, Pt_00265B90* where, int n, Pt_00265B90* p); } /* merge_units */
#define std_vector_imp_TaserPoint_insert mu_func_00265B90::std_vector_imp_TaserPoint_insert /* merge_units */

Light* cLightMan_AddLight(void* mgr, int k);
V_00265B90* tRGBA_ctor_tRGBR_float(float w, V_00265B90* out, RGB* v);
void cLightSrc_ctor_eLightSrcTypes_tRGBAR_cVectorR_uint(Light* l, int k, V_00265B90* c, Pt_00265B90* seg, int n);
void LightEffect_SetInner(float f, Light* l);
void LightEffect_SetOuter(float f, Light* l);
#if 0 /* merge_units */
void* cParticleSystem_GetEffectID(void* a, void* b);
#endif /* merge_units */
namespace mu_func_00265B90 { extern "C" void* cParticleSystem_GetEffectID(void* a, void* b); } /* merge_units */
#define cParticleSystem_GetEffectID mu_func_00265B90::cParticleSystem_GetEffectID /* merge_units */

#if 0 /* merge_units */
void* cParticle_ctor(float f, void* mem, void* tex, M_00265B90* m);
#endif /* merge_units */
namespace mu_func_00265B90 { extern "C" void* cParticle_ctor(float f, void* mem, void* tex, M_00265B90* m); } /* merge_units */
#define cParticle_ctor mu_func_00265B90::cParticle_ctor /* merge_units */

void* cFileMan_dtor(void* p, short k);
void* cMessage_dtor(void* p, short k);
}

static inline void LookAt2(M_00265B90* mat, V_00265B90& dir, V_00265B90& up)
{
    V_00265B90 side = cVector_Cross(&dir, &up);
    if (!cVector_IsZeroXYZ(&side)) {
        V_00265B90 fwd = cVector_GetNormalized_void(&dir);
        V_00265B90 right; cVector_ctor_cVectorR(&right, cVector_Normalize_void(&side));
        V_00265B90 up2 = cVector_Cross(&right, &fwd);
        V_00265B90 w;
        cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR(mat, &right, &fwd, &up2, cVector_ctor_float_float_float_float(&w, 0.0f, 0.0f, 0.0f, 1.0f));
    } else if (!cVector_IsZeroXYZ(&dir)) {
        cMatrix_MakeLookAtMatrix_cVectorR(mat, &dir);
    } else {
        cMatrix_SetUnit(mat);
    }
}
static inline void LookAt3(M_00265B90* mat, V_00265B90& dir, V_00265B90& up) { LookAt2(mat, dir, up); }
static inline void LookAt4(M_00265B90* mat, V_00265B90& dir, V_00265B90& up) { LookAt3(mat, dir, up); }
static inline void LookAt(M_00265B90* mat, V_00265B90& dir, V_00265B90 up) { LookAt4(mat, dir, up); }

static inline bool IEq(int a, int b) { return a == b; }
static inline bool HValid_00265B90(SafePtr* h) { return !h->p || IEq(h->p->serial, h->serial); }
static inline GOBJ* Get(SafePtr* h) { return HValid_00265B90(h) ? h->p : 0; }
static inline bool IEq2(int a, int b) { return b == a; }
static inline GOBJ* IsA(GOBJ* g) { bool ok = false; if (g) { if (IEq2(cHuman_mSubclassId, g->mSubclassId) != false) ok = true; } if (ok) return g; return 0; }

static inline void SetColor(Light* l, const RGB& c)
{
    RGBA lc(c, 0.0f);
    l->col = lc;
    V_00265B90 lc2;
    lc2.w = 0.0f;
    lc2.z = c.b;
    float g = c.g;
    lc2.y = g;
    lc2.x = c.r;
    l->f18 = 1.0f / lc2.GetLengthSq();
}
static inline void LBody0(Light* m, RGB& black, Arr_00265B90* pts)
{
        float f;
        Pt_00265B90* seg;
        V_00265B90 col;
        black.r = 0;
        black.g = 0;
        black.b = 0;
        f = D_0048B180;
        seg = pts->data + pts->count - 1;
        cLightSrc_ctor_eLightSrcTypes_tRGBAR_cVectorR_uint(m, 4, tRGBA_ctor_tRGBR_float(0.0f, &col, &black), seg, 3);
        *(void**)((char*)m + 4) = cPointLight_vtable;
        LightEffect_SetInner(0.0f, m);
        LightEffect_SetOuter(f, m);
}
static inline void LBody1(Light* m, RGB& black, Arr_00265B90* pts) { LBody0(m, black, pts); }
static inline void LBody2(Light* m, RGB& black, Arr_00265B90* pts) { LBody1(m, black, pts); }
inline void* operator new(unsigned int, void* p) { return p; }
struct TLight { TLight(RGB& black, Arr_00265B90* pts) { LBody2((Light*)this, black, pts); } };
extern "C" void cAirTaser_Shoot_cGOBJP_bool_int_cVector(cAirTaser_00265B90* self, GOBJ* target, unsigned char manualAim, int subTarget, V_00265B90& targetPos)
{
    int none __attribute__((aligned(8)));
    RGB black __attribute__((aligned(8)));
    RGB c __attribute__((aligned(8)));
    self->mMode = 1;
    self->mTargetPos = targetPos;
    self->mLastSteerAng.x = self->mLastSteerAng.y = self->mLastSteerAng.z = 0.0f;
    self->mOwner->mController->GetXform(&self->mAimMat, 0, 0);
    V_00265B90 pos(self->mAimMat.r3);
    V_00265B90 dir = self->mTargetPos - pos;
    float len = dir.GetLength();
    float adj = D_0048B0F8 * dir.GetLengthSq();
    adj = Min(adj, D_0048B130 * len);
    dir.z += adj;
    LookAt(&self->mAimMat, dir, V_00265B90(0.0f, 0.0f, 1.0f, 1.0f, 0));
    self->mAimMat.r3 = pos;
    Msg msg;
    cPlaySoundMsg_ctor_cSndFxR_cGOBJP(&msg, D_004F1130, &pos);
    msg.send = 1;
    QueueMessage_cMessageR_cSystemP_int(&msg, gGameSystem, 0);
    std_vector_deleter_TaserPoint_clear(&self->mPoints);
    self->mPoints.PushBack(Pt_00265B90(self->mAimMat.r3));
    self->mDistTraveled = 0.0f;
    target = IsA(target);
    self->mTarget.p = target;
    {
        int* id;
        if (target != 0) id = &target->serial;
        else { none = -1; id = &none; }
        self->mTarget.serial = *id;
        self->mSubTarget = subTarget;
        self->mManualAim = manualAim || !Get(&self->mTarget);
    }
    if (self->mLight == 0) {
        self->mLight = (Light*)new (cLightMan_AddLight(gLightMan, 4)) TLight(black, &self->mPoints);
    }
    if (self->mLight != 0) {
        self->mLight->f14 = D_0048B180;
        c.r = 0.5f;
        c.g = 0.5f;
        c.b = 1.0f;
        SetColor(self->mLight, c);
        self->mLight->Update();
    }
    {
        void* p;
        if (cTimerDisable_m_bEnable) Alloc_Lock(9);
        g_ProfileLockDepth++;
        p = cMemMan_Allocate(0, 0x70, D_004A81E8, REGION_KSEL(0xC6, 0xc8));
        if (cTimerDisable_m_bEnable) EnableIntc(9);
        g_ProfileLockDepth--;
        if (p != 0) p = cParticle_ctor(D_0048B1A0, p, cParticleSystem_GetEffectID(gParticleSystem, D_004A8200), &self->mAimMat);
        self->mTipGlowParticle = p;
    }
    *(void**)&msg = D_004DAE30;
    cFileMan_dtor(msg.p114, -1);
    cFileMan_dtor((char*)&msg + 0x78, -1);
    cMessage_dtor(&msg, 0);
}
#undef std_vector_imp_TaserPoint_insert /* merge_units */
#undef cVector_Cross /* merge_units */
#undef cVector_IsZeroXYZ /* merge_units */
#undef cVector_GetNormalized_void /* merge_units */
#undef cVector_Normalize_void /* merge_units */
#undef cVector_ctor_cVectorR /* merge_units */
#undef cVector_ctor_float_float_float_float /* merge_units */
#undef cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR /* merge_units */
#undef cMatrix_MakeLookAtMatrix_cVectorR /* merge_units */
#undef cMatrix_SetUnit /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef std_vector_deleter_TaserPoint_clear /* merge_units */
#undef std_vector_imp_TaserPoint_insert /* merge_units */
#undef cParticleSystem_GetEffectID /* merge_units */
#undef cParticle_ctor /* merge_units */
static inline void merge_flush_func_00265B90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00265B90 */

/* merge_units: begin func_00266200 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "cmessage.h"
#pragma always_inline on
#pragma inline_depth(8)
struct V_00266200 {
    float x, y, z, w;
    V_00266200() {}
    V_00266200(float a, float b, float c, float d) { void* xx = this; x = a; y = b; z = c; w = d; }
    V_00266200(const V_00266200& o) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(this), "r"(&o) : "memory"); }
    V_00266200& operator=(const V_00266200& o) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(this), "r"(&o) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct M_00266200 {
    V_00266200 r0, r1, r2, t;
    M_00266200() {}
};
// VU0 macro-mode matrix * vector (COP2)
static inline void MulV_00266200(V_00266200* v, M_00266200* m) { __asm__ volatile("lqc2 $vf8, 0x0(%0); lqc2 $vf4, 0x0(%1); lqc2 $vf5, 0x10(%1); lqc2 $vf6, 0x20(%1); lqc2 $vf7, 0x30(%1); vmulax.xyzw $ACC, $vf4, $vf8x; vmadday.xyzw $ACC, $vf5, $vf8y; vmaddaz.xyzw $ACC, $vf6, $vf8z; vmaddw.xyzw $vf12, $vf7, $vf8w; sqc2 $vf12, 0x0(%0)" : : "r"(v), "r"(m) : "memory"); }

struct Tgt_00266200 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45();
    virtual V_00266200 GetPos(int k);
};
struct Iface {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22();
    virtual void GetMatrix(M_00266200* m, int a, bool b);
};
struct Sub { char pad[0xF4]; float fF4; };
struct Actor { char pad[0x58]; Iface* p58; char pad5C[0x3524 - 0x5C]; Sub* p3524; };
struct Def { char pad[0x3C]; int i3C; };
struct HeldItem_00266200 { Def* def; Actor* actor; unsigned char state; };

extern "C" {
}
struct DartMsg {
    CMSG_HEADER;
    unsigned char b24;
    char pad25[3];
    Tgt_00266200* tgt;
    int pad2C;
    unsigned char b30;
    char pad31[3];
    int i34;
    int pad38[2];
    V_00266200 v;
    DartMsg(Tgt_00266200* tgt, bool a, int b, V_00266200 v) {
        DartMsg* m = this;
        cMessage_ctor_cMessageNameR(m, cNetTaserMsg_m_Name);
        m->vtable = cNetMsg_vtable;
        m->vtable = cNetTaserMsg_vtable;
        m->b24 = 0;
        m->tgt = tgt;
        m->b30 = a;
        m->i34 = b;
        m->v = v;
    }
};

extern "C" {
#if 0 /* merge_units */
void cAirTaser_Shoot_cGOBJP_bool_int_cVector(HeldItem_00266200* self, Tgt_00266200* tgt, bool a, int b, V_00266200 v);
#endif /* merge_units */
namespace mu_func_00266200 { extern "C" void cAirTaser_Shoot_cGOBJP_bool_int_cVector(HeldItem_00266200* self, Tgt_00266200* tgt, bool a, int b, V_00266200 v); } /* merge_units */
#define cAirTaser_Shoot_cGOBJP_bool_int_cVector mu_func_00266200::cAirTaser_Shoot_cGOBJP_bool_int_cVector /* merge_units */

}

extern "C" bool cAirTaser_Shoot_cGOBJP_bool_int(HeldItem_00266200* self, Tgt_00266200* tgt, bool a, int b) {
    bool fired = false;
    if (!self->state) {
        V_00266200 v(0.0f, 0.0f, 0.0f, 1.0f);
        if (!tgt || a) {
            float f;
            M_00266200 m;
            if (a) f = self->actor->p3524->fF4;
            else f = (float)self->def->i3C;
            self->actor->p58->GetMatrix(&m, 0, a);
            v.y = f;
            MulV_00266200(&v, &m);
        } else {
            v = tgt->GetPos(b);
        }
        cAirTaser_Shoot_cGOBJP_bool_int_cVector(self, tgt, a, b, v);
        fired = true;
        if (cDME_m_bIsMultiplayer) {
            DartMsg msg(tgt, a, b, v);
            msg.kind = 4;
            msg.flags = 0x40;
            QueueMessage_cMessageR_cSystemP_int(&msg, self->actor, 0);
            msg.vtable = cNetMsg_vtable;
            cMessage_dtor(&msg, 0);
        }
    }
    return fired;
}
#undef cAirTaser_Shoot_cGOBJP_bool_int_cVector /* merge_units */
static inline void merge_flush_func_00266200(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00266200 */

/* merge_units: begin func_00266410 */
#pragma push /* merge_units */
#pragma cplusplus on
class O266 { public: int pad; virtual ~O266(); };
typedef struct S266 { int a; int b; unsigned char flag; char pad[3]; O266* child; char sub[4]; } S266;
#if 0 /* merge_units */
extern "C" void cAirTaser_Release(S266*);
#endif /* merge_units */
namespace mu_func_00266410 { extern "C" void cAirTaser_Release(S266*); } /* merge_units */
#define cAirTaser_Release mu_func_00266410::cAirTaser_Release /* merge_units */



#if 0 /* merge_units */
extern "C" void std_vector_deleter_TaserPoint_clear(void*);
#endif /* merge_units */
namespace mu_func_00266410 { extern "C" void std_vector_deleter_TaserPoint_clear(void*); } /* merge_units */
#define std_vector_deleter_TaserPoint_clear mu_func_00266410::std_vector_deleter_TaserPoint_clear /* merge_units */


extern "C" void cAirTaser_Reset(S266* p) {
    p->flag = 0;
    cAirTaser_Release(p);
    std_vector_deleter_TaserPoint_clear(&p->sub);
    if (p->child) {
        delete p->child;
        p->child = 0;
    }
}
#undef cAirTaser_Release /* merge_units */
#undef std_vector_deleter_TaserPoint_clear /* merge_units */
static inline void merge_flush_func_00266410(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00266410 */

/* merge_units: begin func_00266470 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" void operator_delete(void* allocation);
struct Vec266 { int cap; int count; int* data; };
struct VObj266 { int head; virtual ~VObj266(); };
struct Obj266 {
    int f0, f4;
    char f8;
    char pad9[3];
    VObj266* fC;
    char m10[0x10];
    char m20[0x10];
};
extern "C" {
#if 0 /* merge_units */
extern Vec266 cAirTaser_sTasers;
#endif /* merge_units */
extern char cAirTaser_sTasers []; /* merge_units */
#define cAirTaser_sTasers (*(Vec266*)&cAirTaser_sTasers) /* merge_units */
#if 0 /* merge_units */
extern int* D_004F8358;
#endif /* merge_units */
#define D_004F8358 (*(int **)&D_004F8358) /* merge_units */

void std_vector_pod_int_resize(Vec266* v, int n, int* fill);
#if 0 /* merge_units */
void cAirTaser_Release(Obj266* self);
#endif /* merge_units */
namespace mu_func_00266470 { extern "C" void cAirTaser_Release(Obj266* self); } /* merge_units */
#define cAirTaser_Release mu_func_00266470::cAirTaser_Release /* merge_units */




#if 0 /* merge_units */
void std_vector_deleter_TaserPoint_clear(void* p);
#endif /* merge_units */
namespace mu_func_00266470 { extern "C" void std_vector_deleter_TaserPoint_clear(void* p); } /* merge_units */
#define std_vector_deleter_TaserPoint_clear mu_func_00266470::std_vector_deleter_TaserPoint_clear /* merge_units */




#if 0 /* merge_units */
void std_list_TaserPulse_dtor(void* p, short flag);
#endif /* merge_units */
struct TreeHolder; /* merge_units */
TreeHolder* std_list_TaserPulse_dtor(TreeHolder* self, short deleteFlag); /* merge_units */
namespace mu_func_00266470 { extern "C" void std_list_TaserPulse_dtor(void* p, short flag); } /* merge_units */
#define std_list_TaserPulse_dtor mu_func_00266470::std_list_TaserPulse_dtor /* merge_units */



void std_vector_deleter_TaserPoint_dtor(void* p, short flag);
}
#pragma opt_strength_reduction off
extern "C" Obj266* cAirTaser_dtor(Obj266* self, short deleteFlag) {
    if (self) {
        self->f8 = 0;
        cAirTaser_Release(self);
        std_vector_deleter_TaserPoint_clear(self->m10);
        {
            VObj266* m = self->fC;
            if (m) {
                delete m;
                self->fC = 0;
            }
        }
        {
            int i;
            int last = D_004F8354 - 1;
            int fill;
#if REGION_KOR
            for (i = 0; i <= last; i++) {
#else
            for (i = 0; last >= i; i++) {
#endif
                int* e = &D_004F8358[i];
                if (*e == (int)self) {
                    *e = D_004F8358[last];
                    last--;
                }
            }
            fill = 0;
            std_vector_pod_int_resize(&cAirTaser_sTasers, last + 1, &fill);
        }
        {
            void* a = self->m20;
            if (a) std_list_TaserPulse_dtor(a, 0);
        }
        {
            void* b = self->m10;
            if (b) { if (b) { if (b) std_vector_deleter_TaserPoint_dtor(b, 0); } }
        }
        if (deleteFlag > 0) operator_delete(self);
    }
    return self;
}
#pragma opt_strength_reduction reset
#undef cAirTaser_sTasers /* merge_units */
#undef D_004F8358 /* merge_units */
#undef cAirTaser_Release /* merge_units */
#undef std_vector_deleter_TaserPoint_clear /* merge_units */
#undef std_list_TaserPulse_dtor /* merge_units */
static inline void merge_flush_func_00266470(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00266470 */

/* merge_units: begin func_002665B0 */
#pragma push /* merge_units */
#pragma cplusplus on

struct TreeNode2;
struct TreeHolder { int head; int header; TreeNode2* first; };
#if 0 /* merge_units */
extern "C" void std_list_deleter_TaserPulse_erase_listdeleter_listdeleter(TreeNode2** result, TreeHolder* self, TreeNode2** first, TreeNode2** last);
#endif /* merge_units */
struct EraseListNode; /* merge_units */
struct EraseList; /* merge_units */
extern "C" void std_list_deleter_TaserPulse_erase_listdeleter_listdeleter(EraseListNode** result, EraseList* list, EraseListNode** first, EraseListNode** last); /* merge_units */
namespace mu_func_002665B0 { extern "C" void std_list_deleter_TaserPulse_erase_listdeleter_listdeleter(TreeNode2** result, TreeHolder* self, TreeNode2** first, TreeNode2** last); } /* merge_units */
#define std_list_deleter_TaserPulse_erase_listdeleter_listdeleter mu_func_002665B0::std_list_deleter_TaserPulse_erase_listdeleter_listdeleter /* merge_units */


extern "C" TreeHolder* std_list_TaserPulse_dtor(TreeHolder* self, short deleteFlag) {
    if (self) {
        if (self) {
            if (self) {
                TreeNode2* result;
                TreeNode2* first;
                TreeNode2* last;
                last = (TreeNode2*)&self->header;
                first = self->first;
                std_list_deleter_TaserPulse_erase_listdeleter_listdeleter(&result, self, &first, &last);
            }
        }
        if (deleteFlag > 0) operator_delete(self);
    }
    return self;
}
#undef std_list_deleter_TaserPulse_erase_listdeleter_listdeleter /* merge_units */
static inline void merge_flush_func_002665B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002665B0 */

/* merge_units: begin func_00266630 */
#pragma push /* merge_units */
typedef struct Sub_00266630 { char pad[0xC]; unsigned char ready; } Sub_00266630;
typedef struct S {
    int unk0;           /* 0x00 */
    int owner;          /* 0x04 */
    unsigned char flag; /* 0x08 */
    char pad9[3];
    int unkC;           /* 0x0C */
    Sub_00266630 sub;            /* 0x10 */
    char pad1D[3];
    char list[0xC];     /* 0x20 */
    int count;          /* 0x2C */
    int state;          /* 0x30 */
    char pad34[0x8C];
    int unkC0;          /* 0xC0 */
} S;
#if 0 /* merge_units */
extern char cAirTaser_sTasers[];
#endif /* merge_units */
#define cAirTaser_sTasers (*(char (*)[])&cAirTaser_sTasers) /* merge_units */



#if 0 /* merge_units */
extern void std_vector_TaserPoint_ctor(Sub_00266630*);
#endif /* merge_units */
Rel * std_vector_TaserPoint_ctor(); /* merge_units */


#if 0 /* merge_units */
extern void std_list_deleter_TaserPulse_ctor(void*);
#endif /* merge_units */
List * std_list_deleter_TaserPulse_ctor(); /* merge_units */


#if 0 /* merge_units */
extern void std_vector_cAirTaserPtr_push_back(void* registry, S** self);
#endif /* merge_units */
int std_vector_cAirTaserPtr_push_back(); /* merge_units */


/* Constructor: initialises members and registers the object in the global registry. */
S* cAirTaser_ctor(S* self, int owner)
{
    Sub_00266630* sub = &self->sub;
    std_vector_TaserPoint_ctor(sub);
    sub->ready = 1;
    std_list_deleter_TaserPulse_ctor(self->list);
    self->state = -2;
    self->count = 0;
    self->owner = owner;
    self->flag = 0;
    self->unk0 = 0;
    self->unkC = 0;
    self->unkC0 = 0;
    std_vector_cAirTaserPtr_push_back(cAirTaser_sTasers, &self);
    return self;
}
#undef cAirTaser_sTasers /* merge_units */
static inline void merge_flush_func_00266630(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00266630 */

/* merge_units: begin func_002666D0 */
#pragma push /* merge_units */
extern int std_vector_pod_int_insert(PtrVec*, int*, int, int*);

/* push_back */
int std_vector_cAirTaserPtr_push_back(PtrVec* v, int* value) {
    return std_vector_pod_int_insert(v, v->data + v->count, 1, value);
}

Rel* std_vector_TaserPoint_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}

void std_vector_deleter_TaserPoint_clear(PtrVec* v) {
    v->count = 0;
}
static inline void merge_flush_func_002666D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002666D0 */

/* merge_units: begin func_00266720 */
#pragma push /* merge_units */
#pragma cplusplus on
#define D_0049AE80 D_004A8280
#include "object_list_erase_range.h"
extern "C" { char D_004A8280[] = "allocator.hh"; }

DEFINE_OBJECT_LIST_ERASE_RANGE(std_list_deleter_TaserPulse_erase_listdeleter_listdeleter)
static inline void merge_flush_func_00266720(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00266720 */

/* merge_units: begin func_00266860 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "object_list_erase_file.h"

DEFINE_OBJECT_LIST_ERASE_ONE_FILE(std_list_deleter_TaserPulse_erase_listdeleter, D_004A8280)
static inline void merge_flush_func_00266860(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00266860 */

/* merge_units: begin func_00266960 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on

extern "C" {
extern char D_004A8270[];
extern char D_004A8280[];
#if 0 /* merge_units */
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line);
#endif /* merge_units */
namespace mu_func_00266960 { extern "C" void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line); } /* merge_units */
#define cMemMan_Allocate mu_func_00266960::cMemMan_Allocate /* merge_units */

void cMemMan_Deallocate(int pool, void* allocation, char* file, int line);
}
struct M_66960 {
    float m[4][4];
    M_66960(const M_66960& o) { void* xx = this; __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(this), "r"(&o) : "memory"); }
} __attribute__((aligned(16)));
struct Val_66960 { int a; float b; M_66960 m; };
struct Node_66960 { Node_66960* prev; Node_66960* next; Val_66960 value; };
struct List_66960 { int count; int alloc; };
struct Flag_66960 {
    char c;
    Flag_66960() { c = 0; }
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~Flag_66960() {}
};
struct E_66960 {};
struct Ptr_66960 : E_66960 { Node_66960* p; Ptr_66960(const E_66960& e, Node_66960* n) : E_66960(e), p(n) {} };
struct Holder_66960;
#if 0 /* merge_units */
extern "C" void details_compressed_pair_imp_cAllocator_node_compressed_pair_number_second_void_6(Holder_66960* h);
#endif /* merge_units */
extern "C" void* details_compressed_pair_imp_cAllocator_node_compressed_pair_number_second_void_6(char* self); /* merge_units */
namespace mu_func_00266960 { extern "C" void details_compressed_pair_imp_cAllocator_node_compressed_pair_number_second_void_6(Holder_66960* h); } /* merge_units */
#define details_compressed_pair_imp_cAllocator_node_compressed_pair_number_second_void_6 mu_func_00266960::details_compressed_pair_imp_cAllocator_node_compressed_pair_number_second_void_6 /* merge_units */



struct Holder_66960 {
    int* alloc;
    Node_66960* node;
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~Holder_66960()
    {
        if (node) {
            details_compressed_pair_imp_cAllocator_node_compressed_pair_number_second_void_6(this);
            Node_66960* p = node;
            if (p) {
                AllocGuard guard;
                cMemMan_Deallocate(0, p, D_004A8280, 0x64);
            }
        }
    }
};

static inline Node_66960* NewNode() { AllocGuard guard; return (Node_66960*)cMemMan_Allocate(0, 0x60, D_004A8270, 0x5C); }
#pragma push
#pragma opt_propagation off
extern "C" int std_list_deleter_TaserPulse_insert(Node_66960** result, List_66960* list, Node_66960** pos, const Val_66960* value)
{
    Node_66960* n;
    int* alloc = &list->alloc;
    Flag_66960 flag;
    E_66960 f1 = *(E_66960*)&flag;
    n = NewNode();
    {
    Holder_66960 h;
    Ptr_66960 t(f1, n);
    h.node = t.p;
    h.alloc = alloc;
    Val_66960* v = &h.node->value;
    new (v) Val_66960(*value);
    Node_66960* m = h.node;
    Node_66960* p;
    h.node = 0;
    p = *pos;
    p->prev->next = m;
    m->prev = p->prev;
    p->prev = m;
    m->next = p;
    list->count++;
    *result = m;
    }
    return 0;
}
#pragma pop
#undef cMemMan_Allocate /* merge_units */
#undef details_compressed_pair_imp_cAllocator_node_compressed_pair_number_second_void_6 /* merge_units */
static inline void merge_flush_func_00266960(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00266960 */

/* merge_units: begin func_00266B70 */
#pragma push /* merge_units */
void* details_compressed_pair_imp_cAllocator_node_compressed_pair_number_second_void_6(char* self) {
    return self + 4;
}

List* std_list_deleter_TaserPulse_ctor(List* l) {
    l->count = 0;
    l->first = l->last = &l->first;
    return l;
}
static inline void merge_flush_func_00266B70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00266B70 */
