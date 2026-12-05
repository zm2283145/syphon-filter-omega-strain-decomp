/*
 * SFOGame/Source/map: 8 files, 0026C360-0026C570
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0026C360 */
#pragma push /* merge_units */
#include "types.h"
#include "iter_return_copy.h"

/* Return the begin iterator. */
DEFINE_ITER_BEGIN(std_list_cHudTargetInfoPtr_begin_void)
static inline void merge_flush_func_0026C360(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0026C360 */

/* merge_units: begin func_0026C390 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose01_types.h"

Word* std_list_cHudTargetInfoPtr_generic_iterator_1_ctor(Word* dst, int value) {
    volatile int tmp = value; /* stored to the stack and reloaded */

    dst->value = tmp;
    return dst;
}
static inline void merge_flush_func_0026C390(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0026C390 */

/* merge_units: begin func_0026C3B0 */
#pragma push /* merge_units */
typedef struct LNode { struct LNode* prev; struct LNode* next; int data; } LNode;
typedef struct LIt { LNode* node; } LIt;
typedef struct LList { int count; LNode* last; LNode* first; } LList;
typedef struct Obj { char pad[0x24]; LList list; } Obj;

#if 0 /* merge_units */
extern int cHudTargetManager_GetObjectiveTarget(Obj* o);
#endif /* merge_units */
int cHudTargetManager_GetObjectiveTarget(int a); /* merge_units */
#define cHudTargetManager_GetObjectiveTarget(a0) (cHudTargetManager_GetObjectiveTarget((int)(a0))) /* merge_units */

extern void cHudTargetManager_SetObjectiveTarget(Obj* o, int v);
extern void std_list_deleter_voidPtr_begin_void_2(LIt* out, LList* l);
#if 0 /* merge_units */
extern LIt* std_list_cHudTargetInfoPtr_generic_iterator_1_ctor(LIt* out, LNode* n);
#endif /* merge_units */
#define std_list_cHudTargetInfoPtr_generic_iterator_1_ctor(a0, a1) ((LIt *)std_list_cHudTargetInfoPtr_generic_iterator_1_ctor((void *)(a0), (int)(a1))) /* merge_units */


extern void std_list_cHudTargetInfoPtr_end_void(LIt* out, LList* l);
extern LIt* cConstLListIterator_cHudTargetInfoPtr_ctor(LIt* dst, LIt* src);
#if 0 /* merge_units */
extern void cMap_ObjectiveSelected(Obj** self);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Self; /* merge_units */
#pragma pop /* merge_units */
void cMap_ObjectiveSelected(struct Self* self); /* merge_units */
#define cMap_ObjectiveSelected(a0) (cMap_ObjectiveSelected((void *)(a0))) /* merge_units */


int cMap_NextObjective(Obj** self) {
    LIt bc;
    LIt ec;
    LIt r;
    LIt a;
    LIt a2;
    LIt b;
    LIt b2;
    LIt t;
    LIt bs;
    LIt es;
    LList* l = &(*self)->list;
    LNode* n;
    if ((*self)->list.count == 0) return 0;
    if (!cHudTargetManager_GetObjectiveTarget(*self)) {
        a.node = l->first;
        b = a;
        cHudTargetManager_SetObjectiveTarget(*self, b.node->data);
    } else {
        if (l->count > 1) {
        std_list_deleter_voidPtr_begin_void_2(&t, l);
        std_list_cHudTargetInfoPtr_generic_iterator_1_ctor(&r, t.node);
        n = r.node;
        while (std_list_cHudTargetInfoPtr_end_void(&es, l), cConstLListIterator_cHudTargetInfoPtr_ctor(&ec, &es), n != ec.node) {
            if (n->data == cHudTargetManager_GetObjectiveTarget(*self)) {
                LNode* nx = n->next;
                std_list_cHudTargetInfoPtr_end_void(&bs, l);
                cConstLListIterator_cHudTargetInfoPtr_ctor(&bc, &bs);
                if (nx == bc.node) {
                    a2.node = l->first;
                    b2 = a2;
                    cHudTargetManager_SetObjectiveTarget(*self, b2.node->data);
                } else {
                    cHudTargetManager_SetObjectiveTarget(*self, nx->data);
                }
                break;
            }
            n = n->next;
        }
        } else {
            return 0;
        }
    }
    cMap_ObjectiveSelected(self);
    return 1;
}
#undef cHudTargetManager_GetObjectiveTarget /* merge_units */
#undef std_list_cHudTargetInfoPtr_generic_iterator_1_ctor /* merge_units */
#undef cMap_ObjectiveSelected /* merge_units */
static inline void merge_flush_func_0026C3B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0026C3B0 */

/* merge_units: begin func_0026C570 */
#pragma push /* merge_units */
#pragma inline_depth(8)
#pragma cplusplus on
#include "vslot_pad.h"

struct V {
    float x, y, z, w;
    V() {}
    float Length() const {
        float r = 0.0f; const V* p = this; int t;
        asm { lqc2 vf1, 0x0(p); vmul.xyz vf2, vf1, vf1; vmulax.w ACC, vf0, vf2x; vmadday.w ACC, vf0, vf2y; vmaddz.w vf3, vf0, vf2z; vsqrt Q, vf3w; vwaitq; vaddq.x vf4, vf0, Q; qmfc2.ni t, vf4; mtc1 t, r }
        return r;
    }
    V operator-(const V& b) const {
        V r; V* pr = &r; const V* pa = this; const V* pb = &b;
        asm { lqc2 vf1, 0x0(pa); lqc2 vf2, 0x0(pb); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(pr) }
        return r;
    }
    V(const V& o) { const __int128* s = (const __int128*)&o; __int128* d = (__int128*)this; __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s)); *d = t; }
} __attribute__((aligned(16)));
struct F4 { float x, y, z, w; F4(const F4& o) { x = o.x; y = o.y; z = o.z; w = o.w; } };

struct PosObj { VPAD32(a) VPAD16(b) VPAD4(c) VPAD2(d) VPAD1(e) virtual V GetPos(); };
struct CamT { char pad[0x30]; PosObj* target; };
struct Scr { char pad[0x60]; unsigned char b60; };
struct Ctx { Scr* scr; };
struct Self { int f0; int f4; Ctx* ctx; };

extern "C" {
extern int g_Hud;
extern char D_004FF090[];
extern char D_004A8800[];
extern CamT* g_LocalPlayer;
extern char g_Video[];
extern int D_00538C60;
extern float D_0048B278;
extern float D_0048B2B0;
extern float D_004FF084;
int cHudTargetManager_GetObjectiveTarget(int a);
char* cHudTargetInfo_GetObjectiveLocationString(int id, char* buf);
void cInfoBar_AddMessage(int list, char* text, void* color, int a, int b);
PosObj* nGobjManager_LookupGOBJ_cObjectIdR(int id);
void cHudTargetManager_SetWaypoint(int a, PosObj* o);
float Libc_Atanf(float x);
}

static inline V Sub(const V& a, const V& b) { V r; const V* ap = &a; V* rp = &r; const V* bp = &b; __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(rp), "r"(ap), "r"(bp) : "memory"); return r; }
static inline float AbsF(float a) { float r = 0.0f; asm { abs.s r, a } return r; }
static inline float Clamp(float x, float lo, float hi) { float r = 0.0f; __asm__ volatile("max.s %0, %1, %2; min.s %0, %0, %3" : "=&f"(r) : "f"(x), "f"(lo), "f"(hi)); return r; }

extern "C" void cMap_ObjectiveSelected(Self* self)
{
    if (self->ctx->scr->b60) {
        char buf[0x100];
        unsigned char done = 0;
        int id = cHudTargetManager_GetObjectiveTarget(self->f0);
        if (id) {
            char* name = cHudTargetInfo_GetObjectiveLocationString(id, buf);
            if (name) {
                cInfoBar_AddMessage(g_Hud + 0x100, name, D_004FF090, 2, 1);
                done = 1;
            }
        }
        if (!done)
            cInfoBar_AddMessage(g_Hud + 0x100, D_004A8800, D_004FF090, 2, 1);
    }
    if (cHudTargetManager_GetObjectiveTarget(self->f0))
        cHudTargetManager_SetWaypoint(self->f0, nGobjManager_LookupGOBJ_cObjectIdR(cHudTargetManager_GetObjectiveTarget(self->f0)));
    else
        cHudTargetManager_SetWaypoint(self->f0, 0);
    if (cHudTargetManager_GetObjectiveTarget(self->f0)) {
        PosObj* o = nGobjManager_LookupGOBJ_cObjectIdR(cHudTargetManager_GetObjectiveTarget(self->f0));
        CamT* c = g_LocalPlayer;
        if (c && c->target) {
            V offset = Sub(c->target->GetPos(), o->GetPos());
            float k = D_0048B278 * (20.0f + offset.Length());
            F4 vp = *(F4*)(g_Video + 0x1F0 + D_00538C60 * 0x110);
            float f = k * (vp.z / vp.w);
            float r = Libc_Atanf(f / AbsF(D_004FF084));
            D_0048B2B0 = Clamp(r, D_0048B2B0, 0.78539819f);
        }
    }
}
static inline void merge_flush_func_0026C570(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0026C570 */

/* merge_units: begin func_0026C7E0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "map_types.h"

#if 0 /* merge_units */
extern int cMap_NextObjective(MapEntry* entry);
#endif /* merge_units */
#define cMap_NextObjective(a0) (cMap_NextObjective((void *)(a0))) /* merge_units */


#if 0 /* merge_units */
extern int cHudTargetManager_GetObjectiveTarget(MapItem* item);
#endif /* merge_units */
#define cHudTargetManager_GetObjectiveTarget(a0) (cHudTargetManager_GetObjectiveTarget((int)(a0))) /* merge_units */



void cMap_Update(MapEntry* entry) {
    MapItem* item = entry->item;

    if (item->unk24 != 0 && cHudTargetManager_GetObjectiveTarget(item) == 0) {
        cMap_NextObjective(entry);
    }
}
#undef cMap_NextObjective /* merge_units */
#undef cHudTargetManager_GetObjectiveTarget /* merge_units */
static inline void merge_flush_func_0026C7E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0026C7E0 */

/* merge_units: begin func_0026C830 */
#pragma push /* merge_units */
typedef struct Sub26C8 { char pad[0x24]; int state; } Sub26C8;
typedef struct Self26C8 { Sub26C8* sub; } Self26C8;
typedef struct Obj26C8 { char pad[0x10]; int kind; } Obj26C8;
#if 0 /* merge_units */
extern Obj26C8* cHudTargetManager_GetObjectiveTarget(Sub26C8* s);
#endif /* merge_units */
#define cHudTargetManager_GetObjectiveTarget(a0) ((Obj26C8 *)cHudTargetManager_GetObjectiveTarget((int)(a0))) /* merge_units */



#if 0 /* merge_units */
extern void cHudTargetManager_SetObjectiveTarget(Sub26C8* s, int v);
#endif /* merge_units */
#define cHudTargetManager_SetObjectiveTarget(a0, a1) (cHudTargetManager_SetObjectiveTarget((void *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern void cMap_ObjectiveSelected(Self26C8* s);
#endif /* merge_units */
#define cMap_ObjectiveSelected(a0) (cMap_ObjectiveSelected((void *)(a0))) /* merge_units */


#if 0 /* merge_units */
extern void cMap_NextObjective(Self26C8* s);
#endif /* merge_units */
#define cMap_NextObjective(a0) ((void)cMap_NextObjective((void *)(a0))) /* merge_units */



void cMap_TargetRemoved(Self26C8* s, Obj26C8* o) {
    unsigned char ok = 1;
    if (!(o->kind == 1 || o->kind == 2)) ok = 0;
    if (ok && o == cHudTargetManager_GetObjectiveTarget(s->sub)) {
        if (s->sub->state == 1) {
            cHudTargetManager_SetObjectiveTarget(s->sub, 0);
            cMap_ObjectiveSelected(s);
        } else {
            cMap_NextObjective(s);
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cHudTargetManager_GetObjectiveTarget /* merge_units */
#undef cHudTargetManager_SetObjectiveTarget /* merge_units */
#undef cMap_ObjectiveSelected /* merge_units */
#undef cMap_NextObjective /* merge_units */
static inline void merge_flush_func_0026C830(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0026C830 */

/* merge_units: begin func_0026C8D0 */
#pragma push /* merge_units */
#define cHudTargetManager_GetObjectiveTarget(a0) ((Obj26C8 *)cHudTargetManager_GetObjectiveTarget((int)(a0))) /* merge_units */
#pragma cplusplus on
struct Ctl_26C8D0 { VPAD16(a) VPAD2(b) VPAD1(c) virtual unsigned char IsPlayer(); };
struct Hum_26C8D0 { char pad[0xC]; unsigned int flags; char pad10[0x48]; Ctl_26C8D0* ctl; };
struct G_26C8D0 { char pad[0x60]; unsigned char b60; };
struct S_26C8D0 { int f0; int f4; G_26C8D0** f8; };
struct M_26C8D0 { int id; char pad[0xC]; int f10; };
struct Buf_26C8D0 { char b0; char text[0x8F]; };
extern "C" {
extern unsigned char g_IsMultiplayer;
#if 0 /* merge_units */
Hum_26C8D0* nGobjManager_LookupGOBJ_cObjectIdR(M_26C8D0* id);
#endif /* merge_units */
#define nGobjManager_LookupGOBJ_cObjectIdR(a0) ((Hum_26C8D0 *)nGobjManager_LookupGOBJ_cObjectIdR((int)(a0))) /* merge_units */




#if 0 /* merge_units */
void cHudTargetManager_SetObjectiveTarget(int a, M_26C8D0* m);
#endif /* merge_units */
#define cHudTargetManager_SetObjectiveTarget(a0, a1) (cHudTargetManager_SetObjectiveTarget((Obj *)(a0), (int)(a1))) /* merge_units */




#if 0 /* merge_units */
void cMap_ObjectiveSelected(S_26C8D0* s);
#endif /* merge_units */
#define cMap_ObjectiveSelected(a0) (cMap_ObjectiveSelected((Self *)(a0))) /* merge_units */




void Hud_FormatPlayerCalloutName(Buf_26C8D0* b, int key, int c);
void cHud_SetCallout(int a, M_26C8D0* m, char* text, int n, int b, int c, float f0, float f1);
void cMap_TargetAdded(S_26C8D0* s, M_26C8D0* m);
}
static inline unsigned char IsPlayer_26C8D0(Hum_26C8D0* h) { unsigned char r = 0; if (h->ctl && h->ctl->IsPlayer()) r = 1; return r; }
static inline int LocalId_26C8D0(Hum_26C8D0* h) { int id; if (g_IsMultiplayer) { if (IsPlayer_26C8D0(h)) id = ((h->flags & 0x7F000000) >> 24) - 1; else id = -1; } else id = 0; return id; }

void cMap_TargetAdded(S_26C8D0* s, M_26C8D0* m)
{
    bool b = m->f10 == 1 || m->f10 == 2;
    if (b) {
        if (!cHudTargetManager_GetObjectiveTarget(s->f0)) {
            cHudTargetManager_SetObjectiveTarget(s->f0, m);
            cMap_ObjectiveSelected(s);
        }
    } else if (m->f10 == 0 && (*s->f8)->b60) {
        Hum_26C8D0* h = nGobjManager_LookupGOBJ_cObjectIdR(m);
        if (h && IsPlayer_26C8D0(h)) {
            int id = LocalId_26C8D0(h);
            if (id >= 0 && id < 4) {
                Buf_26C8D0 buf;
                buf.b0 = 0;
                Hud_FormatPlayerCalloutName(&buf, id, 1);
                cHud_SetCallout(g_Hud, m, buf.text, 4, 1, 0, -1.0f, -1.0f);
            }
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cHudTargetManager_GetObjectiveTarget /* merge_units */
#undef nGobjManager_LookupGOBJ_cObjectIdR /* merge_units */
#undef cHudTargetManager_SetObjectiveTarget /* merge_units */
#undef cMap_ObjectiveSelected /* merge_units */
static inline void merge_flush_func_0026C8D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0026C8D0 */

/* merge_units: begin func_0026CA70 */
#pragma push /* merge_units */
/* cMap_Render: HUD map draw: push the map transform, draw the map objects sorted by depth through a
 * scene draw map, then draw the map screen with a scaled matrix and restore the camera clip planes. */
#pragma cplusplus on

typedef struct Mtx { __int128 r[4]; } Mtx;
struct M4 { float m[4][4]; M4& operator=(const M4& o) { void* d = this; __int128 qa; __int128 qb; const void* s = &o; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); return *this; } } __attribute__((aligned(16)));
typedef struct Slot { char pad0[0xF0]; float fF0; float fF4; float fF8; float fFC; float f100; unsigned char b104; unsigned char b105; unsigned char b106; char pad107[0x110 - 0x107]; } Slot;
typedef struct Render { char pad0[0xA80]; Mtx mtx[0x14]; } Render;

struct DbObj { VPAD16(a) VPAD4(b) virtual void Draw(); char pad[0x34]; int kind; float depth; };
typedef struct DbMap { int a, b, c, d; } DbMap;
typedef struct DbPair { float f; DbObj* o; } DbPair;
typedef struct DbIt { char* p; } DbIt;
struct HSelf { char pad0[8]; Ctx* ctx; char padC[4]; char cull[4]; int count; DbObj** objs; char pad1C[4]; Mtx mtx; };

extern "C" {
extern int D_00538C64;
extern char D_00538C68;
extern int g_DrawMode;
extern int D_005382E4;
extern char g_CameraObject[];
extern float D_0048B290;
extern float D_0048B298;
extern Mtx D_0055C0C0;
extern char D_0055C100;
int cLList_cCAMERA_GOBJPtr_Size_2(void* l);
void* cLList_cCAMERA_GOBJPtr_Front(void* l);
void XLib_ClearZBuffer(char* r);
void ProcessVisibility(void* v);
DbObj** std_vector_cVUM_GOBJPtr_opIndex_uint(void* v, int i);
void cInterface_Render(Ctx* c);
void std_tree_pair_float_value_compare_ctor(DbMap* m, void* cmp, void* alloc);
void std_pair_float_cGOBJPtr_ctor(DbPair* p, float* f, DbObj** o);
void std_tree_pair_float_value_compare_insert_multi(DbIt* out, DbMap* m, DbPair* kv);
void cAssocMultiArray_float_cGOBJPtr_Begin(DbIt* out, DbMap* m);
void cAssocMultiArray_float_cGOBJPtr_End(DbIt* out, DbMap* m);
int cAssocMultiArray_float_cGOBJPtr_Iterator_opNe(DbIt* a, DbIt* b);
DbObj** cAssocMultiArray_float_cGOBJPtr_Iterator_opMul(DbIt* it);
void cAssocMultiArray_float_cGOBJPtr_Iterator_opInc(DbIt* it);
void cAssocMultiArray_float_cGOBJPtr_dtor(DbMap* m, short del);
}

#define SlotAt(i) ((Slot*)(g_Video + 0x1F0 + (i) * 0x110))
static inline Mtx* MtxAt(int i) { return &((Render*)g_Video)->mtx[i]; }
static inline void GQR(void* d, void* s) { __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
static inline void UM(void* p) { void* pp = p; int t; __asm__ volatile("sqc2 $vf0, 0x30(%1); qmfc2.ni %0, $vf0; pcpyud %0, %0, $zero; sq %0, 0x10(%1); pexcw %0, %0; sq %0, 0x20(%1); pcpyud %0, %0, $zero; sq %0, 0x0(%1)" : "=&r"(t) : "r"(pp) : "memory"); }
static inline void MM(void* d, void* a, void* b)
{
    __asm__ volatile("lqc2 vf4, 0x0(%1); lqc2 vf5, 0x10(%1); lqc2 vf6, 0x20(%1); lqc2 vf7, 0x30(%1); lqc2 vf8, 0x0(%2); lqc2 vf9, 0x10(%2); lqc2 vf10, 0x20(%2); lqc2 vf11, 0x30(%2); vmulax.xyzw ACC, vf4, vf8x; vmadday.xyzw ACC, vf5, vf8y; vmaddaz.xyzw ACC, vf6, vf8z; vmaddw.xyzw vf12, vf7, vf8w; vmulax.xyzw ACC, vf4, vf9x; vmadday.xyzw ACC, vf5, vf9y; vmaddaz.xyzw ACC, vf6, vf9z; vmaddw.xyzw vf13, vf7, vf9w; vmulax.xyzw ACC, vf4, vf10x; vmadday.xyzw ACC, vf5, vf10y; vmaddaz.xyzw ACC, vf6, vf10z; vmaddw.xyzw vf14, vf7, vf10w; vmulax.xyzw ACC, vf4, vf11x; vmadday.xyzw ACC, vf5, vf11y; vmaddaz.xyzw ACC, vf6, vf11z; vmaddw.xyzw vf15, vf7, vf11w; sqc2 vf12, 0x0(%0); sqc2 vf13, 0x10(%0); sqc2 vf14, 0x20(%0); sqc2 vf15, 0x30(%0)" : : "r"(d), "r"(a), "r"(b) : "memory");
}
static inline void* Front(char* l) { return cLList_cCAMERA_GOBJPtr_Size_2(l) ? cLList_cCAMERA_GOBJPtr_Front(l) : 0; }
static inline float GetNear(Slot* s) { return s->b104 ? s->fF0 : s->fF4; }
static inline float GetFar(Slot* s) { return s->b104 ? s->fF8 : s->fFC; }
static inline void SetClip(Slot* s, float z, float n, float f) { s->f100 = z; s->fF4 = n; s->fFC = f; s->b106 = 1; s->b104 = 0; }

extern "C" void cMap_Render(HSelf* self)
{
    DbIt res;
    char cmp[4];
    char alloc[4];
    float f;
    DbObj* o;
    DbIt it;
    DbIt e;
    DbPair kv;
    DbPair tmp;
    DbMap map;
    M4 m208;
    M4 m144;
    M4 m80;
    float nearZ, farZ;
    int i;
    if (!self->ctx->scr->b60)
        return;
    nearZ = GetNear(SlotAt(D_00538C60));
    farZ = GetFar(SlotAt(D_00538C60));
    Front(g_CameraObject);
    { int k = D_00538C64; GQR(MtxAt(k + 1), MtxAt(k)); }
    D_00538C64++;
    GQR(MtxAt(D_00538C64), &self->mtx);
    D_00538C68 = 1;
    SetClip(SlotAt(D_00538C60), D_0048B2B0, D_0048B298, D_0048B290);
    g_DrawMode = 1;
    XLib_ClearZBuffer(g_Video);
    D_005382E4 = 2;
    ProcessVisibility(self->cull);
    std_tree_pair_float_value_compare_ctor(&map, cmp, alloc);
    for (i = 0; i < self->count; i++) {
        if (self->objs[i]->kind == 128)
            continue;
        DbObj* q = *std_vector_cVUM_GOBJPtr_opIndex_uint(self->cull, i);
        float d = (*std_vector_cVUM_GOBJPtr_opIndex_uint(self->cull, i))->depth;
        o = q;
        f = d;
        std_pair_float_cGOBJPtr_ctor(&tmp, &f, &o);
        kv.f = tmp.f;
        kv.o = tmp.o;
        std_tree_pair_float_value_compare_insert_multi(&res, &map, &kv);
    }
    for (cAssocMultiArray_float_cGOBJPtr_Begin(&it, &map); cAssocMultiArray_float_cGOBJPtr_End(&e, &map), cAssocMultiArray_float_cGOBJPtr_Iterator_opNe(&it, &e); cAssocMultiArray_float_cGOBJPtr_Iterator_opInc(&it)) {
        DbObj* d = *cAssocMultiArray_float_cGOBJPtr_Iterator_opMul(&it);
        d->Draw();
    }
    cAssocMultiArray_float_cGOBJPtr_dtor(&map, -1);
    g_DrawMode = 0;
    D_00538C68 = 1;
    D_00538C64--;
    XLib_ClearZBuffer(g_Video);
    SetClip(SlotAt(D_00538C60), D_0048B2B0, 1.25f, D_0048B290);
    D_005382E4 = 1;
    UM(&m208);
    {
        M4* pd = &m80;
        M4* pm = &m208;
        float s = D_0048B278;
        m208.m[0][0] *= s; m208.m[0][1] *= s; m208.m[0][2] *= s;
        m208.m[1][0] *= s; m208.m[1][1] *= s; m208.m[1][2] *= s;
        m208.m[2][0] *= s; m208.m[2][1] *= s; m208.m[2][2] *= s;
    MM(pd, &self->mtx, pm);
    }
    m144 = m80;
    *(M4*)&D_0055C0C0 = m144;
    D_0055C100 = 1;
    cInterface_Render(self->ctx);
    UM(&D_0055C0C0);
    D_005382E4 = 2;
    D_0055C100 = 0;
    XLib_ClearZBuffer(g_Video);
    {
        Slot* s = SlotAt(D_00538C60);
        s->fF0 = nearZ;
        s->fF8 = farZ;
        s->b106 = 1;
        s->b104 = 1;
    }
}
static inline void merge_flush_func_0026CA70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0026CA70 */
