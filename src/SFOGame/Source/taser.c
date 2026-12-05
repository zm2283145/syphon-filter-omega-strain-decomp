/*
 * SFOGame/Source/taser: 4 files, 002629C0-00262A20
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_002629C0 */
#pragma push /* merge_units */
#include "types.h"
extern int D_004F8354;
extern void** D_004F8358;
#if 0 /* merge_units */
extern void cAirTaser_Render(void* p);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Held_2A20; /* merge_units */
#pragma pop /* merge_units */
void cAirTaser_Render(struct Held_2A20* self); /* merge_units */
#define cAirTaser_Render(a0) (cAirTaser_Render((void *)(a0))) /* merge_units */

#pragma push
#pragma opt_strength_reduction off
void cAirTaser_RenderAll(void)
{
    int i;
    for (i = 0; i < D_004F8354; i++) cAirTaser_Render(D_004F8358[i]);
}
#pragma pop
#undef cAirTaser_Render /* merge_units */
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
extern char g_Video[];
extern long long D_005381F8;
extern int D_00538C60;
extern int D_00538C64;
extern char D_00538C68;
extern V4_2A20 D_00539170;
extern long long D_004BC1B0;
void cTexMan_SetActive(void* m, int idx);
void XLib_NewStrip(void* s);
void XLib_NextBatchVert(void* s);
void cVector_opAssign(V4_2A20* d, V4_2A20* s);
void tIRGBA_opAssign_tRGBAR(V4_2A20* d, V4_2A20* s);
float tVifFloatToInt_short_4_Bias(void);
V4_2A20* cVector_ctor_float_float_float_float(V4_2A20* o, float x, float y, float z, float w);
void XLib_DrawSprites2(void* s);
}
#define D_00539224 (D_00539210.f24)
#define D_00539228 (D_00539210.f28)
#define D_00539238 (D_00539210.f38)
#define D_0053923C (D_00539210.f3C)
#define g_TextureMgr (D_00539210.f48)
#define g_DrawMode (D_00539210.fD0)
#define D_005392D8 (D_00539210.fD8)

#define RS_2A20 ((Rs_2A20*)g_Video)
#define SLOT_2A20(i) ((Slot_2A20*)(g_Video + (i) * 0x110))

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
#define details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_6(a0) ((Head_2A20 *)details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_6((void *)(a0))) /* merge_units */


#if 0 /* merge_units */
Node_2A20* std_list_deleter_TaserPulse_tail(int* l);
#endif /* merge_units */
void* std_list_deleter_TaserPulse_tail(char* self); /* merge_units */
#define std_list_deleter_TaserPulse_tail(a0) ((Node_2A20 *)std_list_deleter_TaserPulse_tail((char *)(a0))) /* merge_units */


#if 0 /* merge_units */
void std_list_deleter_TaserPulse_generic_iterator_ctor(Iter_2A20* it, Node_2A20* n);
#endif /* merge_units */
Word* std_list_deleter_TaserPulse_generic_iterator_ctor(Word* self, int value); /* merge_units */
#define std_list_deleter_TaserPulse_generic_iterator_ctor(a0, a1) ((void)std_list_deleter_TaserPulse_generic_iterator_ctor((Word *)(a0), (int)(a1))) /* merge_units */


void cParticle_Render(void* inst, int key, Mtx_2A20* m);
void XLib_DrawLines(void* s);
void cAirTaser_Render(Held_2A20* self);
}
static inline unsigned char Prim_2A20(void) { if (g_DrawMode & 1) return 3; return 2; }
static inline int Mode_2A20(void) { if (g_DrawMode & 1) return 0x41; return 0x62; }
static inline void Emit_2A20(V4_2A20* pos, V4_2A20* col)
{
    Ent_2A20* e;
    XLib_NextBatchVert(g_Video);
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
    for (i = 0; i < n; i++) {
        Pt_2A20* p = &self->pts[i];
        V4_2A20* col = &p->col;
        Emit_2A20(&p->pos, col);
    }
    XLib_DrawLines(g_Video);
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
extern void cAirTaser_UpdateShot(Obj262D* s);
extern void cAirTaser_UpdateShock(Obj262D* s);
extern void cAirTaser_UpdateRetract(Obj262D* s);
void cAirTaser_NextFrame(Obj262D* s) {
    switch (s->state) {
    case 1: cAirTaser_UpdateShot(s); break;
    case 2: cAirTaser_UpdateShock(s); break;
    case 3: cAirTaser_UpdateRetract(s); break;
    }
}
static inline void merge_flush_taser_262D90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end taser_262D90 */
