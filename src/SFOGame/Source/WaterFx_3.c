/*
 * SFOGame/Source/WaterFx: 9 files, 002B3FB0-002B4710
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_002B3FB0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Iterator constructor.
 */

#include "types.h"
#include "WaterFx_types.h"

WaterListIter* std_list_deleter_tNode_generic_iterator_ctor_nodebaseP(WaterListIter* it, WaterListLink* node) {
    it->node = node;
    return it;
}
static inline void merge_flush_func_002B3FB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002B3FB0 */

/* merge_units: begin func_002B3FC0 */
#pragma push /* merge_units */
typedef struct It2B3FC0 { void* p; } It2B3FC0;
typedef struct O2B3FC0 { int vt; char list[4]; char end[4]; void* first; } O2B3FC0;
#if 0 /* merge_units */
extern void std_list_deleter_tNode_erase_listdeleter_listdeleter(It2B3FC0* out, void* list, It2B3FC0* first, It2B3FC0* last);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct EraseListNode; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct EraseList; /* merge_units */
#pragma pop /* merge_units */
void std_list_deleter_tNode_erase_listdeleter_listdeleter(struct EraseListNode** result, struct EraseList* list, struct EraseListNode** first, struct EraseListNode** last); /* merge_units */
#define std_list_deleter_tNode_erase_listdeleter_listdeleter(a0, a1, a2, a3) (std_list_deleter_tNode_erase_listdeleter_listdeleter((void *)(a0), (void *)(a1), (void *)(a2), (void *)(a3))) /* merge_units */

extern void std_list_tNode_dtor(void* p, int f);
extern void operator_delete(void* p);
O2B3FC0* cWake_dtor(O2B3FC0* self, short del)
{
    if (self) {
        It2B3FC0 out;
        It2B3FC0 first;
        It2B3FC0 last;
        last.p = self->end;
        first.p = self->first;
        std_list_deleter_tNode_erase_listdeleter_listdeleter(&out, self->list, &first, &last);
        if (self->list)
            std_list_tNode_dtor(self->list, 0);
        if (del > 0)
            operator_delete(self);
    }
    return self;
}
#undef std_list_deleter_tNode_erase_listdeleter_listdeleter /* merge_units */
static inline void merge_flush_func_002B3FC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002B3FC0 */

/* merge_units: begin func_002B4050 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma opt_loop_invariants off
#pragma opt_strength_reduction off
#pragma opt_rotateloops off
#pragma inline_depth(10)
#pragma opt_rebuildconditionals off

struct V4 {
    float x, y, z, w;
    V4() {}
    V4(const V4& s) { V4* d = this; const V4* p = &s; __asm__ volatile("lq %0, 0x0(%0); sq %0, 0x0(%1)" : "+r"(p) : "r"(d) : "memory"); }
} __attribute__((aligned(16)));
typedef struct Ent {
    char pad[0x28];
    V4* pos;
    V4* c2C;
    V4* c30;
    V4* c34;
} Ent;
typedef struct Rs {
    char pad[0xFB0];
    Ent ents[1];
} Rs;
typedef struct Splash {
    float t;
    char pad4[0xC];
    V4 pos;
    float r20;
    float r24;
    int tex;
} Splash;

extern "C" {
typedef struct G {
    int f10; int pad14[4]; int f24; int f28; int pad2C[3]; int f38; int f3C; int pad40[2]; void* f48; int pad4C[33]; int fD0; int padD4; long long fD8;
} G;
extern G D_00539210;
extern char g_Video[];
extern long long D_005381F8;
extern long long D_004BC1B0;
void cTexMan_SetActive(void* m, int idx);
void XLib_NewStrip(void* s);
void XLib_NextBatchVert(void* s);
void cVector_opAssign(V4* d, const V4* s);
void tIRGBA_opAssign_tRGBAR(V4* d, const V4* s);
float tVifFloatToInt_short_4_Bias(void);
V4* cVector_ctor_float_float_float_float(V4* o, float x, float y, float z, float w);
void XLib_DrawStrip(void* s);
}
#define D_00539224 (D_00539210.f24)
#define D_00539228 (D_00539210.f28)
#define D_00539238 (D_00539210.f38)
#define D_0053923C (D_00539210.f3C)
#define g_TextureMgr (D_00539210.f48)
#define g_DrawMode (D_00539210.fD0)
#define D_005392D8 (D_00539210.fD8)

#define RS ((Rs*)g_Video)

struct V4c {
    float x, y, z, w;
    V4c(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
} __attribute__((aligned(16)));

static inline void CP(V4* d, const V4* s) { __asm__ volatile("lq %0, 0x0(%0); sq %0, 0x0(%1)" : "+r"(s) : "r"(d) : "memory"); }
static inline void AddTo(V4* out, const V4c& a0, const V4& b0)
{
    V4 r;
    const V4c* a = &a0;
    V4* pr = &r;
    const V4* b = &b0;
    __asm__ volatile("lqc2 $vf1, 0x0(%0)\n lqc2 $vf2, 0x0(%1)\n vadd.xyzw $vf1, $vf1, $vf2\n sqc2 $vf1, 0x0(%2)" : : "r"(a), "r"(b), "r"(pr) : "memory");
    CP(out, &r);
}
static inline void AddTo0(V4* out, const V4c& a0, const V4& b0)
{
    V4 r;
    const V4c* a = &a0;
    V4* pr = &r;
    const V4* b = &b0;
    __asm__ volatile("lqc2 $vf1, 0x0(%0)\n lqc2 $vf2, 0x0(%1)\n vadd.xyzw $vf1, $vf1, $vf2\n sqc2 $vf1, 0x0(%2)" : : "r"(a), "r"(b), "r"(pr) : "memory");
    const V4* s = &r;
    __asm__ volatile("lq %0, 0x0(%0)" : "+r"(s));
    __asm__ volatile("sq %0, 0x0(%1)" : : "r"(s), "r"(out) : "memory");
}
static inline void AddTo1(V4* out, const V4c& a0, const V4& b0)
{
    V4 r;
    const V4c* a = &a0;
    V4* pr = &r;
    const V4* b = &b0;
    __asm__ volatile("lqc2 $vf1, 0x0(%0)\n lqc2 $vf2, 0x0(%1)\n vadd.xyzw $vf1, $vf1, $vf2\n sqc2 $vf1, 0x0(%2)" : : "r"(a), "r"(b), "r"(pr) : "memory");
    const V4* s = &r;
    __asm__ volatile("lq %0, 0x0(%0)" : "+r"(s));
    __asm__ volatile("sq %0, 0x0(%1)" : : "r"(s), "r"(out) : "memory");
}
static inline void AddTo2(V4* out, const V4c& a0, const V4& b0)
{
    V4 r;
    const V4c* a = &a0;
    V4* pr = &r;
    const V4* b = &b0;
    __asm__ volatile("lqc2 $vf1, 0x0(%0)\n lqc2 $vf2, 0x0(%1)\n vadd.xyzw $vf1, $vf1, $vf2\n sqc2 $vf1, 0x0(%2)" : : "r"(a), "r"(b), "r"(pr) : "memory");
    CP(out, &r);
}
static inline void AddTo3(V4* out, const V4c& a0, const V4& b0)
{
    V4 r;
    const V4c* a = &a0;
    const V4* b = &b0;
    V4* pr = &r;
    __asm__ volatile("lqc2 $vf1, 0x0(%0)\n lqc2 $vf2, 0x0(%1)\n vadd.xyzw $vf1, $vf1, $vf2\n sqc2 $vf1, 0x0(%2)" : : "r"(a), "r"(b), "r"(pr) : "memory");
    V4* o = out;
    const V4* s = &r;
    __asm__ volatile("lq %0, 0x0(%0)" : "+r"(s));
    __asm__ volatile("sq %0, 0x0(%1)" : : "r"(s), "r"(o) : "memory");
}
static inline void Emit(const V4& pos, const V4c& col, const V4c& uv)
{
    V4 tmp;
    Ent* e;
    float u;
    XLib_NextBatchVert(g_Video);
    e = &RS->ents[D_00539210.f10];
    cVector_opAssign(&e->pos[D_00539224 - 1], &pos);
    tIRGBA_opAssign_tRGBAR(&e->c30[D_00539224 - 1], (const V4*)&col);
    u = uv.x + tVifFloatToInt_short_4_Bias();
    cVector_opAssign(&e->c34[D_00539224 - 1], cVector_ctor_float_float_float_float(&tmp, u, uv.y + tVifFloatToInt_short_4_Bias(), uv.z, uv.w));
    D_005381F8 = 6LL << 32;
}
static inline unsigned char Prim(void) { if (g_DrawMode & 1) return 3; return 2; }
static inline int Mode(void) { if (g_DrawMode & 1) return 0x41; return 0x62; }

static inline void AddX(V4* out, const V4c& a0, const V4& b0, const V4c*& a, const V4*& b, V4*& pr, const V4*& sp, V4*& o)
{
    V4 r;
    a = &a0;
    pr = &r;
    b = &b0;
    __asm__ volatile("lqc2 $vf1, 0x0(%0)\n lqc2 $vf2, 0x0(%1)\n vadd.xyzw $vf1, $vf1, $vf2\n sqc2 $vf1, 0x0(%2)" : : "r"(a), "r"(b), "r"(pr) : "memory");
    o = out;
    sp = &r;
    __asm__ volatile("lq %0, 0x0(%0)" : "+r"(sp));
    __asm__ volatile("sq %0, 0x0(%1)" : : "r"(sp), "r"(o) : "memory");
}
extern "C" void cSplash_Render(Splash* s)
{
    float a, r;
    Ent* e;
    { float z = 0.0f; if (z == *(volatile float*)&s->t) return; }
    { float k = 0.14f; a = k * s->t; }
    if (a <= 0.0078125f) return;
    cTexMan_SetActive(g_TextureMgr, s->tex);
    D_005392D8 = D_004BC1B0;
    { float k = (5.0f - s->t) / 5.0f; r = s->r20 + k * s->r24; }
    V4 c0, c1, c2, c3;
    const V4c* a0; V4* p0; const V4* b0; const V4c* a1; V4* o0; const V4* s0; V4* p1; const V4* b1; const V4c* a2; V4* o1; const V4* s1; V4* p2; const V4* b2; const V4c* a3; V4* o2; const V4* s2; const V4* b3; V4* p3; V4* o3; const V4* s3;
    AddX(&c0, V4c(-r, -r, 0.0f, 1.0f), s->pos, a0, b0, p0, s0, o0);
    AddX(&c1, V4c(-r, r, 0.0f, 1.0f), s->pos, a1, b1, p1, s1, o1);
    AddX(&c2, V4c(r, -r, 0.0f, 1.0f), s->pos, a2, b2, p2, s2, o2);
    AddX(&c3, V4c(r, r, 0.0f, 1.0f), s->pos, a3, b3, p3, s3, o3);
    D_00539238 = Prim();
    D_0053923C = Mode();
    D_00539228 = 0;
    D_0053923C &= ~1;
    e = &RS->ents[D_00539210.f10];
    e->pos += D_00539224;
    e->c2C += D_00539224;
    e->c30 += D_00539224;
    e->c34 += D_00539224;
    XLib_NewStrip(g_Video);
    D_00539224 = 0;
    Emit(c0, V4c(1.0f, 1.0f, 1.0f, a), V4c(0.0f, 1.0f, 1.0f, 0.0f));
    Emit(c1, V4c(1.0f, 1.0f, 1.0f, a), V4c(0.0f, 0.0f, 1.0f, 0.0f));
    Emit(c2, V4c(1.0f, 1.0f, 1.0f, a), V4c(1.0f, 1.0f, 1.0f, 0.0f));
    Emit(c3, V4c(1.0f, 1.0f, 1.0f, a), V4c(1.0f, 0.0f, 1.0f, 0.0f));
    XLib_DrawStrip(g_Video);
}
static inline void merge_flush_func_002B4050(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002B4050 */

/* merge_units: begin func_002B4710 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma opt_loop_invariants off
#pragma opt_strength_reduction off
#pragma opt_rotateloops off
#pragma inline_depth(10)
#pragma opt_rebuildconditionals off

struct M44 { __int128 r[4]; };
extern "C" {
void SfxParticleEffect_eEffectName_cMatrixR(int id, M44* m);
}
static inline void UnitMtx(void* m) { int t; __asm__ volatile("sqc2 vf0, 0x30(%1); qmfc2.ni %0, vf0; pcpyud %0, %0, zero; sq %0, 0x10(%1); pexcw %0, %0; sq %0, 0x20(%1); pcpyud %0, %0, zero; sq %0, 0x0(%1)" : "=&r"(t) : "r"(m) : "memory"); }
static inline void CP2(V4* d0, const V4* s) { V4* d = d0; __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=&r"(t) : "r"(s)); __asm__ volatile("sq %0, 0x0(%1)" : : "r"(t), "r"(d) : "memory"); }

extern "C" void WaterFx_InitSplash(Splash* s, const V4* p, float size, float z)
{
    s->t = 5.0f;
    CP2(&s->pos, p);
    s->pos.z = z;
    float k = 2.5f * size;
    s->r20 = 0.15f * size;
    s->r24 = k - s->r20;
    M44 m;
    UnitMtx(&m);
    V4c v(s->pos.x, s->pos.y, s->pos.z - 0.25f * size, 1.0f);
    CP2((V4*)&m.r[3], (V4*)&v);
    if (size >= 2.0f) SfxParticleEffect_eEffectName_cMatrixR(0x11, &m);
    else SfxParticleEffect_eEffectName_cMatrixR(0x12, &m);
}
static inline void merge_flush_func_002B4710(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002B4710 */

/* merge_units: begin func_002B4810 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "trivial_dtor.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "object_list_erase_range.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "object_list_erase_file.h"
#pragma pop

#pragma cplusplus on

/* Deleting destructor with nothing to destroy. */
DEFINE_TRIVIAL_DTOR(cSplash_dtor)
static inline void merge_flush_func_002B4810(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002B4810 */

/* merge_units: begin func_002B4860 */
#pragma push /* merge_units */
#pragma cplusplus on
#define D_0049AE80 D_004ABFD0
extern "C" {
char D_004ABFD0[] = "allocator.hh";
}

DEFINE_OBJECT_LIST_ERASE_RANGE(std_list_deleter_tNode_erase_listdeleter_listdeleter)
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002B4860(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002B4860 */

/* merge_units: begin func_002B49A0 */
#pragma push /* merge_units */
#pragma cplusplus on

DEFINE_OBJECT_LIST_ERASE_ONE_FILE(std_list_deleter_tNode_erase_listdeleter, D_004ABFD0)
static inline void merge_flush_func_002B49A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002B49A0 */

/* merge_units: begin func_002B4AA0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"

extern "C" {
extern char D_004ABFC0[];
extern char D_004ABFD0[];
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line);
void cMemMan_Deallocate(int pool, void* allocation, char* file, int line);
}
inline void* operator new(unsigned int, void* p) { return p; }
struct Q_B4AA0 {
    float x, y, z, w;
    Q_B4AA0(const Q_B4AA0& o) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); }
} __attribute__((aligned(16)));
struct Val_B4AA0 { Q_B4AA0 q0, q1, q2, q3, q4; float f50; float f54; int f58; int f5C; };
struct Node_B4AA0 { Node_B4AA0* prev; Node_B4AA0* next; Val_B4AA0 value; };
struct List_B4AA0 { int count; int alloc; };
struct Flag_B4AA0 {
    char c;
    Flag_B4AA0() { c = 0; }
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~Flag_B4AA0() {}
};
struct E_B4AA0 {};
struct Ptr_B4AA0 : E_B4AA0 { Node_B4AA0* p; Ptr_B4AA0(const E_B4AA0& e, Node_B4AA0* n) : E_B4AA0(e), p(n) {} };
struct Holder_B4AA0;
#if 0 /* merge_units */
extern "C" void details_compressed_pair_imp_cAllocator_node_compressed_pair_number_second_void_7(Holder_B4AA0* h);
#endif /* merge_units */
extern "C" WaterListLink* details_compressed_pair_imp_cAllocator_node_compressed_pair_number_second_void_7(WaterList* list); /* merge_units */
#define details_compressed_pair_imp_cAllocator_node_compressed_pair_number_second_void_7(a0) ((void)details_compressed_pair_imp_cAllocator_node_compressed_pair_number_second_void_7((WaterList *)(a0))) /* merge_units */


struct Holder_B4AA0 {
    int* alloc;
    Node_B4AA0* node;
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~Holder_B4AA0()
    {
        if (node) {
            details_compressed_pair_imp_cAllocator_node_compressed_pair_number_second_void_7(this);
            Node_B4AA0* p = node;
            if (p) {
                AllocGuard guard;
                cMemMan_Deallocate(0, p, D_004ABFD0, 0x64);
            }
        }
    }
};

static inline Node_B4AA0* NewNode() { AllocGuard guard; return (Node_B4AA0*)cMemMan_Allocate(0, 0x70, D_004ABFC0, 0x5C); }
#pragma push
#pragma opt_propagation off
extern "C" int std_list_deleter_tNode_insert(Node_B4AA0** result, List_B4AA0* list, Node_B4AA0** pos, const Val_B4AA0* value)
{
    Node_B4AA0* n;
    int* alloc = &list->alloc;
    Flag_B4AA0 flag;
    E_B4AA0 f1 = *(E_B4AA0*)&flag;
    n = NewNode();
    {
    Holder_B4AA0 h;
    Ptr_B4AA0 t(f1, n);
    h.node = t.p;
    h.alloc = alloc;
    Val_B4AA0* v = &h.node->value;
    new (v) Val_B4AA0(*value);
    Node_B4AA0* m = h.node;
    Node_B4AA0* p;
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
#undef details_compressed_pair_imp_cAllocator_node_compressed_pair_number_second_void_7 /* merge_units */
static inline void merge_flush_func_002B4AA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002B4AA0 */

/* merge_units: begin func_002B4CE0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * List helpers.
 */


/* Address of the list sentinel (end()). */
WaterListLink* details_compressed_pair_imp_cAllocator_node_compressed_pair_number_second_void_7(WaterList* list) {
    return &list->head;
}

/* Initializes an empty list. */
WaterList* std_list_deleter_tNode_ctor(WaterList* list) {
    list->count = 0;
    list->head.prev = &list->head;
    list->head.next = &list->head;
    return list;
}
static inline void merge_flush_func_002B4CE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002B4CE0 */
