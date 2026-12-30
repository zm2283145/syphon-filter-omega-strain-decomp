/*
 * SFOGame/Source/map: 28 files, 0026BE80-0026EBD0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0026BE80 */
#pragma push /* merge_units */
#include "types.h"
/* cMap_MapUserInterface: map screen stick input: the right stick's vertical
 * axis zooms (clamped to pi/12..pi/2), the left stick's vertical axis tilts
 * (clamped to D_0048B2A0..pi/4), and the map widget is told when the sticks
 * start or stop moving (events 16 / 17). */
typedef struct V2_BE80 { float x, y; } V2_BE80;
typedef struct I2_BE80 { int x, y; } I2_BE80; /* the sticks are cleared as words (sw zero); float stores make MW keep &v.y in a saved register */
extern float D_004FF070;
extern unsigned char D_004FF060;
extern float currentFOV;
extern float D_0048B2A0;
void cJoyPad_GetStickPosition(void* pad, V2_BE80* a, V2_BE80* b, int n);
void* Gui_Canvas(void);
void GuiWidget_SendMessage(void* a, void* b, int kind, int v, int f);

void cMap_MapUserInterface(void* self, char* ply)
{
    V2_BE80 a, b, c, d;
    float lx, ly, rx, ry;
    ((I2_BE80*)&a)->x = 0;
    ((I2_BE80*)&a)->y = 0;
    ((I2_BE80*)&b)->x = 0;
    ((I2_BE80*)&b)->y = 0;
    cJoyPad_GetStickPosition(ply + 0x40, &a, &b, 0);
    lx = b.x;
    ly = b.y;
    ((I2_BE80*)&c)->x = 0;
    ((I2_BE80*)&c)->y = 0;
    ((I2_BE80*)&d)->x = 0;
    ((I2_BE80*)&d)->y = 0;
    cJoyPad_GetStickPosition(ply + 0x40, &c, &d, 0);
    ry = c.y;
    rx = c.x;
    if (ry > 0.0f) {
        D_004FF070 += 0.0004f * ry;
        if (D_004FF070 > 1.5707964f)
            D_004FF070 = 1.5707964f;
    }
    if (ry < 0.0f) {
        D_004FF070 += 0.0004f * ry;
        if (D_004FF070 < 0.2617994f)
            D_004FF070 = 0.2617994f;
    }
    if (ly < 0.0f) {
        currentFOV += 0.0001f * ly;
        if (currentFOV < D_0048B2A0)
            currentFOV = D_0048B2A0;
    }
    if (ly > 0.0f) {
        currentFOV += 0.0001f * ly;
        if (currentFOV > 0.7853982f)
            currentFOV = 0.7853982f;
    }
    if (0.0f == ry && 0.0f == ly && 0.0f == rx && 0.0f == lx) {
        if (D_004FF060) {
            GuiWidget_SendMessage(Gui_Canvas(), Gui_Canvas(), 17, 9, 0);
            D_004FF060 = 0;
        }
    } else if (!D_004FF060) {
        GuiWidget_SendMessage(Gui_Canvas(), Gui_Canvas(), 16, 9, 0);
        D_004FF060 = 1;
    }
}
static inline void merge_flush_func_0026BE80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0026BE80 */

/* merge_units: begin func_0026C130 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose01_types.h"

unsigned int D_0048B2A8[2] = { 0x3F490FDB, 0x0 };
#if 0 /* merge_units */
extern int D_004FF070;
#endif /* merge_units */
#define D_004FF070 (*(int*)&D_004FF070) /* merge_units */

extern int D_004FF074;
extern int D_004FF078;
extern int D_004FF07C;

void cMap_ResetCamera(Unk26C130* self) {
    D_004FF074 = 0;
    D_004FF078 = 0;
    D_004FF07C = 0;
    D_004FF070 = 0x3EB33333; /* 0.35f */
    currentFOV = (*(float*)D_0048B2A8);
    self->unk60 = 0;
    self->unk64 = 0;
    self->unk90 = 0;
    self->unk94 = 0;
}
#undef D_004FF070 /* merge_units */
static inline void merge_flush_func_0026C130(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0026C130 */

/* merge_units: begin func_0026C180 */
#pragma push /* merge_units */
typedef struct LNode { struct LNode* prev; struct LNode* next; int data; } LNode;
typedef struct LIt { LNode* node; } LIt;
typedef struct LList { int count; LNode* last; LNode* first; } LList;
typedef struct Obj { char pad[0x24]; LList list; } Obj;

#pragma cplusplus on
namespace MapObjectiveCalls {
extern "C" int cHudTargetManager_GetObjectiveTarget(Obj* o);
extern "C" void cHudTargetManager_SetObjectiveTarget(Obj* o, int v);
extern "C" void std_list_deleter_voidPtr_begin_void_2(LIt* out, LList* l);
extern "C" LIt* std_list_cHudTargetInfoPtr_generic_iterator_1_ctor(LIt* out, LNode* n);
extern "C" void std_list_cHudTargetInfoPtr_end_void(LIt* out, LList* l);
extern "C" LIt* cConstLListIterator_cHudTargetInfoPtr_ctor(LIt* dst, LIt* src);
extern "C" void std_list_cHudTargetInfoPtr_begin_void(LIt* out, LList* l);
extern "C" void cMap_ObjectiveSelected(Obj** self);
}

#define cHudTargetManager_GetObjectiveTarget MapObjectiveCalls::cHudTargetManager_GetObjectiveTarget
#define cHudTargetManager_SetObjectiveTarget MapObjectiveCalls::cHudTargetManager_SetObjectiveTarget
#define std_list_deleter_voidPtr_begin_void_2 MapObjectiveCalls::std_list_deleter_voidPtr_begin_void_2
#define std_list_cHudTargetInfoPtr_generic_iterator_1_ctor MapObjectiveCalls::std_list_cHudTargetInfoPtr_generic_iterator_1_ctor
#define std_list_cHudTargetInfoPtr_end_void MapObjectiveCalls::std_list_cHudTargetInfoPtr_end_void
#define cConstLListIterator_cHudTargetInfoPtr_ctor MapObjectiveCalls::cConstLListIterator_cHudTargetInfoPtr_ctor
#define std_list_cHudTargetInfoPtr_begin_void MapObjectiveCalls::std_list_cHudTargetInfoPtr_begin_void
#define cMap_ObjectiveSelected MapObjectiveCalls::cMap_ObjectiveSelected

extern "C" int cMap_PreviousObjective(Obj** self) {
    LIt bc;
    LIt ec;
    LIt r;
    LIt a;
    LIt b;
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
                std_list_cHudTargetInfoPtr_begin_void(&bs, l);
                cConstLListIterator_cHudTargetInfoPtr_ctor(&bc, &bs);
                if (n == bc.node) {
                    cHudTargetManager_SetObjectiveTarget(*self, l->last->data);
                } else {
                    cHudTargetManager_SetObjectiveTarget(*self, n->prev->data);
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
static inline void merge_flush_func_0026C180(void) {} /* merge_units */
#undef cHudTargetManager_GetObjectiveTarget
#undef cHudTargetManager_SetObjectiveTarget
#undef std_list_deleter_voidPtr_begin_void_2
#undef std_list_cHudTargetInfoPtr_generic_iterator_1_ctor
#undef std_list_cHudTargetInfoPtr_end_void
#undef cConstLListIterator_cHudTargetInfoPtr_ctor
#undef std_list_cHudTargetInfoPtr_begin_void
#undef cMap_ObjectiveSelected
#pragma pop /* merge_units */
/* merge_units: end func_0026C180 */

/* merge_units: begin func_0026C320 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#include "types.h"
#include "iter_return_copy.h"
/* Stores an iterator to the first element (at +4) into out. */
DEFINE_ITER_END(std_list_cHudTargetInfoPtr_end_void)
static inline void merge_flush_func_0026C320(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0026C320 */

/* merge_units: begin func_0026C350 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


Word* cConstLListIterator_cHudTargetInfoPtr_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}
static inline void merge_flush_func_0026C350(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0026C350 */

/* merge_units: begin func_0026C360 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#include "iter_return_copy.h"

/* Return the begin iterator. */
DEFINE_ITER_BEGIN(std_list_cHudTargetInfoPtr_begin_void)
static inline void merge_flush_func_0026C360(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0026C360 */

/* merge_units: begin func_0026C390 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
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
#pragma dont_reuse_strings on /* merge_units */

#if 0 /* merge_units */
extern int cHudTargetManager_GetObjectiveTarget(Obj* o);
#endif /* merge_units */
int cHudTargetManager_GetObjectiveTarget(int a); /* merge_units */



extern void cHudTargetManager_SetObjectiveTarget(Obj* o, int v);
#if 0 /* merge_units */
extern void std_list_deleter_voidPtr_begin_void_2(LIt* out, LList* l);
#endif /* merge_units */
void std_list_deleter_voidPtr_begin_void_2(int* out, int* list); /* merge_units */


#if 0 /* merge_units */
extern LIt* std_list_cHudTargetInfoPtr_generic_iterator_1_ctor(LIt* out, LNode* n);
#endif /* merge_units */




#if 0 /* merge_units */
extern void std_list_cHudTargetInfoPtr_end_void(LIt* out, LList* l);
#endif /* merge_units */


#if 0 /* merge_units */
extern LIt* cConstLListIterator_cHudTargetInfoPtr_ctor(LIt* dst, LIt* src);
#endif /* merge_units */


#if 0 /* merge_units */
extern void cMap_ObjectiveSelected(Obj** self);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Self; /* merge_units */
#pragma pop /* merge_units */
void cMap_ObjectiveSelected(struct Self* self); /* merge_units */




int cMap_NextObjective(Obj** self) { extern int cHudTargetManager_GetObjectiveTarget(Obj* o); extern void std_list_deleter_voidPtr_begin_void_2(LIt* out, LList* l); extern LIt* std_list_cHudTargetInfoPtr_generic_iterator_1_ctor(LIt* out, LNode* n); extern void std_list_cHudTargetInfoPtr_end_void(LIt* out, LList* l); extern LIt* cConstLListIterator_cHudTargetInfoPtr_ctor(LIt* dst, LIt* src); extern void cMap_ObjectiveSelected(Obj** self); /* merge_units */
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
static inline void merge_flush_func_0026C3B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0026C3B0 */

/* merge_units: begin func_0026C570 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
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
#if 0 /* merge_units */
extern int g_Hud;
#endif /* merge_units */
extern char g_Hud []; /* merge_units */
#define g_Hud (*(int*)&g_Hud) /* merge_units */


extern char D_004FF090[];
extern char D_004A8800[];
#if 0 /* merge_units */
extern CamT* g_LocalPlayer;
#endif /* merge_units */
extern char g_LocalPlayer []; /* merge_units */
#define g_LocalPlayer (*(CamT **)&g_LocalPlayer) /* merge_units */


extern char gXLib[];
extern int D_00538C60;
extern float mapScaleBy;
extern float currentFOV;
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
            float k = mapScaleBy * (20.0f + offset.Length());
            F4 vp = *(F4*)(gXLib + 0x1F0 + D_00538C60 * 0x110);
            float f = k * (vp.z / vp.w);
            float r = Libc_Atanf(f / AbsF(D_004FF084));
            currentFOV = Clamp(r, currentFOV, 0.78539819f);
        }
    }
}
#undef g_Hud /* merge_units */
#undef g_LocalPlayer /* merge_units */
static inline void merge_flush_func_0026C570(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0026C570 */

/* merge_units: begin func_0026C7E0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "map_types.h"

#if 0 /* merge_units */
extern int cMap_NextObjective(MapEntry* entry);
#endif /* merge_units */




#if 0 /* merge_units */
extern int cHudTargetManager_GetObjectiveTarget(MapItem* item);
#endif /* merge_units */





void cMap_Update(MapEntry* entry) { extern int cMap_NextObjective(MapEntry* entry); extern int cHudTargetManager_GetObjectiveTarget(MapItem* item); /* merge_units */
    MapItem* item = entry->item;

    if (item->unk24 != 0 && cHudTargetManager_GetObjectiveTarget(item) == 0) {
        cMap_NextObjective(entry);
    }
}
static inline void merge_flush_func_0026C7E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0026C7E0 */

/* merge_units: begin func_0026C830 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct Sub26C8 { char pad[0x24]; int state; } Sub26C8;
typedef struct Self26C8 { Sub26C8* sub; } Self26C8;
typedef struct Obj26C8 { char pad[0x10]; int kind; } Obj26C8;
#if 0 /* merge_units */
extern Obj26C8* cHudTargetManager_GetObjectiveTarget(Sub26C8* s);
#endif /* merge_units */





#if 0 /* merge_units */
extern void cHudTargetManager_SetObjectiveTarget(Sub26C8* s, int v);
#endif /* merge_units */



#if 0 /* merge_units */
extern void cMap_ObjectiveSelected(Self26C8* s);
#endif /* merge_units */




#if 0 /* merge_units */
extern void cMap_NextObjective(Self26C8* s);
#endif /* merge_units */





void cMap_TargetRemoved(Self26C8* s, Obj26C8* o) { extern Obj26C8* cHudTargetManager_GetObjectiveTarget(Sub26C8* s); extern void cHudTargetManager_SetObjectiveTarget(Sub26C8* s, int v); extern void cMap_ObjectiveSelected(Self26C8* s); extern void cMap_NextObjective(Self26C8* s); /* merge_units */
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
static inline void merge_flush_func_0026C830(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0026C830 */

/* merge_units: begin func_0026C8D0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#define g_Hud (*(int*)&g_Hud) /* merge_units */
#pragma cplusplus on
struct Ctl_26C8D0 { VPAD16(a) VPAD2(b) VPAD1(c) virtual unsigned char IsPlayer(); };
struct Hum_26C8D0 { char pad[0xC]; unsigned int flags; char pad10[0x48]; Ctl_26C8D0* ctl; };
struct G_26C8D0 { char pad[0x60]; unsigned char b60; };
struct S_26C8D0 { int f0; int f4; G_26C8D0** f8; };
struct M_26C8D0 { int id; char pad[0xC]; int f10; };
struct Buf_26C8D0 { char b0; char text[0x8F]; };
extern "C" {
extern unsigned char cDME_m_bIsMultiplayer;
#if 0 /* merge_units */
Hum_26C8D0* nGobjManager_LookupGOBJ_cObjectIdR(M_26C8D0* id);
#endif /* merge_units */
namespace mu_func_0026C8D0 { extern "C" Hum_26C8D0* nGobjManager_LookupGOBJ_cObjectIdR(M_26C8D0* id); } /* merge_units */
#define nGobjManager_LookupGOBJ_cObjectIdR mu_func_0026C8D0::nGobjManager_LookupGOBJ_cObjectIdR /* merge_units */






#if 0 /* merge_units */
void cHudTargetManager_SetObjectiveTarget(int a, M_26C8D0* m);
#endif /* merge_units */
namespace mu_func_0026C8D0 { extern "C" void cHudTargetManager_SetObjectiveTarget(int a, M_26C8D0* m); } /* merge_units */
#define cHudTargetManager_SetObjectiveTarget mu_func_0026C8D0::cHudTargetManager_SetObjectiveTarget /* merge_units */






#if 0 /* merge_units */
void cMap_ObjectiveSelected(S_26C8D0* s);
#endif /* merge_units */
namespace mu_func_0026C8D0 { extern "C" void cMap_ObjectiveSelected(S_26C8D0* s); } /* merge_units */
#define cMap_ObjectiveSelected mu_func_0026C8D0::cMap_ObjectiveSelected /* merge_units */






#if 0 /* merge_units */
void Hud_FormatPlayerCalloutName(Buf_26C8D0* b, int key, int c);
#endif /* merge_units */
void Hud_FormatPlayerCalloutName(void*, int, int); /* merge_units */
namespace mu_func_0026C8D0 { extern "C" void Hud_FormatPlayerCalloutName(Buf_26C8D0* b, int key, int c); } /* merge_units */
#define Hud_FormatPlayerCalloutName mu_func_0026C8D0::Hud_FormatPlayerCalloutName /* merge_units */


#if 0 /* merge_units */
void cHud_SetCallout(int a, M_26C8D0* m, char* text, int n, int b, int c, float f0, float f1);
#endif /* merge_units */
void cHud_SetCallout(int, void*, char*, int, int, int, float, float); /* merge_units */
namespace mu_func_0026C8D0 { extern "C" void cHud_SetCallout(int a, M_26C8D0* m, char* text, int n, int b, int c, float f0, float f1); } /* merge_units */
#define cHud_SetCallout mu_func_0026C8D0::cHud_SetCallout /* merge_units */


void cMap_TargetAdded(S_26C8D0* s, M_26C8D0* m);
}
static inline unsigned char IsPlayer_26C8D0(Hum_26C8D0* h) { unsigned char r = 0; if (h->ctl && h->ctl->IsPlayer()) r = 1; return r; }
static inline int LocalId_26C8D0(Hum_26C8D0* h) { int id; if (cDME_m_bIsMultiplayer) { if (IsPlayer_26C8D0(h)) id = ((h->flags & 0x7F000000) >> 24) - 1; else id = -1; } else id = 0; return id; }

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
#undef g_Hud /* merge_units */
#undef nGobjManager_LookupGOBJ_cObjectIdR /* merge_units */
#undef cHudTargetManager_SetObjectiveTarget /* merge_units */
#undef cMap_ObjectiveSelected /* merge_units */
#undef Hud_FormatPlayerCalloutName /* merge_units */
#undef cHud_SetCallout /* merge_units */
static inline void merge_flush_func_0026C8D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0026C8D0 */

/* merge_units: begin func_0026CA70 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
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
extern Mtx cInterfaceModel_mPerspectiveMatrix;
extern char D_0055C100;
int cLList_cCAMERA_GOBJPtr_Size_2(void* l);
void* cLList_cCAMERA_GOBJPtr_Front(void* l);
void XLib_ClearZBuffer(char* r);
void ProcessVisibility(void* v);
#if 0 /* merge_units */
DbObj** std_vector_cVUM_GOBJPtr_opIndex_uint(void* v, int i);
#endif /* merge_units */
int* std_vector_cVUM_GOBJPtr_opIndex_uint(PtrVec* v, int i); /* merge_units */
namespace mu_func_0026CA70 { extern "C" DbObj** std_vector_cVUM_GOBJPtr_opIndex_uint(void* v, int i); } /* merge_units */
#define std_vector_cVUM_GOBJPtr_opIndex_uint mu_func_0026CA70::std_vector_cVUM_GOBJPtr_opIndex_uint /* merge_units */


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

#define SlotAt(i) ((Slot*)(gXLib + 0x1F0 + (i) * 0x110))
static inline Mtx* MtxAt(int i) { return &((Render*)gXLib)->mtx[i]; }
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
    SetClip(SlotAt(D_00538C60), currentFOV, D_0048B298, D_0048B290);
    g_DrawMode = 1;
    XLib_ClearZBuffer(gXLib);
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
    XLib_ClearZBuffer(gXLib);
    SetClip(SlotAt(D_00538C60), currentFOV, 1.25f, D_0048B290);
    D_005382E4 = 1;
    UM(&m208);
    {
        M4* pd = &m80;
        M4* pm = &m208;
        float s = mapScaleBy;
        m208.m[0][0] *= s; m208.m[0][1] *= s; m208.m[0][2] *= s;
        m208.m[1][0] *= s; m208.m[1][1] *= s; m208.m[1][2] *= s;
        m208.m[2][0] *= s; m208.m[2][1] *= s; m208.m[2][2] *= s;
    MM(pd, &self->mtx, pm);
    }
    m144 = m80;
    *(M4*)&cInterfaceModel_mPerspectiveMatrix = m144;
    D_0055C100 = 1;
    cInterface_Render(self->ctx);
    UM(&cInterfaceModel_mPerspectiveMatrix);
    D_005382E4 = 2;
    D_0055C100 = 0;
    XLib_ClearZBuffer(gXLib);
    {
        Slot* s = SlotAt(D_00538C60);
        s->fF0 = nearZ;
        s->fF8 = farZ;
        s->b106 = 1;
        s->b104 = 1;
    }
}
#undef std_vector_cVUM_GOBJPtr_opIndex_uint /* merge_units */
static inline void merge_flush_func_0026CA70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0026CA70 */

/* merge_units: begin func_0026D030 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#include "region.h"

int* std_vector_cVUM_GOBJPtr_opIndex_uint(PtrVec* v, int i) {
    return v->data + i;
}
static inline void merge_flush_func_0026D030(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0026D030 */

/* merge_units: begin func_0026D040 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
// cMap::UpdateModelPerspective(float). First matrix product via MulMat wrapper w/ locals po,pb,pa; cameraPos copy = asm w/ __int128 q=0 (dead paddub);
// Scale locals t,q,v; cos easing via named local c; Identity2 w/ named this ptr for cameraOffsetMat.
#pragma cplusplus on
#pragma inline_depth(8)

struct cVector {
    float x, y, z, w;
    cVector() {}
    cVector(float ax, float ay, float az, float aw) { void* xx = this; x = ax; y = ay; z = az; w = aw; }
    cVector(const cVector& o) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); }
    cVector& operator=(const cVector& o) { void* d = this; __int128 q; const void* s = &o; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(d), "r"(s) : "memory"); return *this; }
    void Set0(const cVector& o) { void* d = this; __int128 q = 0; const void* s = &o; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(d), "r"(s) : "memory"); }
    void Negate() { __asm__ volatile("lqc2 vf1, 0x0(%1); vsub.xyz vf1, vf0, vf1; sqc2 vf1, 0x0(%0)" : : "r"(this), "r"(this) : "memory"); }
    void Scale(float k) { int t; cVector* q = this; const cVector* v = this; asm { .set noreorder; lqc2 vf1, 0x0(v); mfc1 t, k; qmtc2.ni t, vf2; vmulx.xyz vf1, vf1, vf2x; sqc2 vf1, 0x0(q); .set reorder } }
} __attribute__((aligned(16)));

struct XAx : cVector { XAx() { x = 1.0f; y = 0.0f; z = 0.0f; w = 0.0f; } };
struct XAx2 : cVector { XAx2() { void* xx = this; x = 1.0f; y = 0.0f; z = 0.0f; w = 0.0f; } };
struct VP : cVector { VP(float ax, float ay, float az, float aw) { x = ax; y = ay; z = az; w = aw; } };
struct TM;
extern "C" void cMatrix_ctor_void(TM* m);
extern "C" void cMatrix_SetWithAxisAngle(TM* m, float x, float y, float z, float a);

struct cMatrix {
    float m[4][4];
    cMatrix() {}
    cMatrix(const cMatrix& o) { cMatrix* d = this; __int128 t0, t1; const cMatrix* s = &o; __asm__ volatile("lq %0,0(%2)\n\tlq %1,16(%2)\n\tsq %0,0(%3)\n\tlq %0,32(%2)\n\tsq %1,16(%3)\n\tlq %1,48(%2)\n\tsq %0,32(%3)\n\tsq %1,48(%3)" : "=&r"(t0), "=&r"(t1) : "r"(s), "r"(d) : "memory"); }
    cMatrix& operator=(const cMatrix& o) { cMatrix* d = this; const cMatrix* s = &o; __int128 t0, t1; __asm__ volatile("lq %0,0(%2)\n\tlq %1,16(%2)\n\tsq %0,0(%3)\n\tlq %0,32(%2)\n\tsq %1,16(%3)\n\tlq %1,48(%2)\n\tsq %0,32(%3)\n\tsq %1,48(%3)" : "=&r"(t0), "=&r"(t1) : "r"(s), "r"(d) : "memory"); return *this; }

    void Identity() { int t; __asm__ volatile("sqc2 vf0, 0x30(%1); qmfc2.ni %0, vf0; pcpyud %0, %0, zero; sq %0, 0x10(%1); pexcw %0, %0; sq %0, 0x20(%1); pcpyud %0, %0, zero; sq %0, 0(%1)" : "=&r"(t) : "r"(this) : "memory"); }
    void Identity2() { cMatrix* p = this; int t; __asm__ volatile("sqc2 vf0, 0x30(%1); qmfc2.ni %0, vf0; pcpyud %0, %0, zero; sq %0, 0x10(%1); pexcw %0, %0; sq %0, 0x20(%1); pcpyud %0, %0, zero; sq %0, 0(%1)" : "=&r"(t) : "r"(p) : "memory"); }
    void SetTranslation(const cVector& v) { *(cVector*)m[3] = v; }
} __attribute__((aligned(16)));
struct TM { cMatrix m; };
extern "C" void cMatrix_Rotate(cMatrix* a, TM* b);

static inline void Rotate4(cMatrix* m, const cVector& ax, float a)
{
    TM t;
    cMatrix_ctor_void(&t);
    cMatrix_SetWithAxisAngle(&t, ax.x, ax.y, ax.z, a);
    cMatrix_Rotate(m, &t);
}
static inline void Rotate3(cMatrix* m, const cVector& ax, float a) { Rotate4(m, ax, a); }
static inline void Rotate2(cMatrix* m, const cVector& ax, float a) { Rotate3(m, ax, a); }
static inline void Rotate(cMatrix* m, const cVector& ax, float a) { Rotate2(m, ax, a); }


static inline cMatrix operator*(const cMatrix& a, const cMatrix& b) {
    cMatrix o;

    __asm__ volatile("lqc2 vf4, 0x0(%0)\n\tlqc2 vf5, 0x10(%0)\n\tlqc2 vf6, 0x20(%0)\n\tlqc2 vf7, 0x30(%0)\n\tlqc2 vf8, 0x0(%2)\n\tlqc2 vf9, 0x10(%2)\n\tlqc2 vf10, 0x20(%2)\n\tlqc2 vf11, 0x30(%2)\n\tvmulax.xyzw ACC, vf4, vf8x\n\tvmadday.xyzw ACC, vf5, vf8y\n\tvmaddaz.xyzw ACC, vf6, vf8z\n\tvmaddw.xyzw vf12, vf7, vf8w\n\tvmulax.xyzw ACC, vf4, vf9x\n\tvmadday.xyzw ACC, vf5, vf9y\n\tvmaddaz.xyzw ACC, vf6, vf9z\n\tvmaddw.xyzw vf13, vf7, vf9w\n\tvmulax.xyzw ACC, vf4, vf10x\n\tvmadday.xyzw ACC, vf5, vf10y\n\tvmaddaz.xyzw ACC, vf6, vf10z\n\tvmaddw.xyzw vf14, vf7, vf10w\n\tvmulax.xyzw ACC, vf4, vf11x\n\tvmadday.xyzw ACC, vf5, vf11y\n\tvmaddaz.xyzw ACC, vf6, vf11z\n\tvmaddw.xyzw vf15, vf7, vf11w\n\tsqc2 vf12, 0x0(%1)\n\tsqc2 vf13, 0x10(%1)\n\tsqc2 vf14, 0x20(%1)\n\tsqc2 vf15, 0x30(%1)" : : "r"(&a), "r"(&o), "r"(&b) : "memory");
    return o;
}
static inline cMatrix MulMat(const cMatrix& a, const cMatrix& b) {
    cMatrix o;
    cMatrix* po = &o; const cMatrix* pb = &b; const cMatrix* pa = &a;
    __asm__ volatile("lqc2 vf4, 0x0(%0)\n\tlqc2 vf5, 0x10(%0)\n\tlqc2 vf6, 0x20(%0)\n\tlqc2 vf7, 0x30(%0)\n\tlqc2 vf8, 0x0(%2)\n\tlqc2 vf9, 0x10(%2)\n\tlqc2 vf10, 0x20(%2)\n\tlqc2 vf11, 0x30(%2)\n\tvmulax.xyzw ACC, vf4, vf8x\n\tvmadday.xyzw ACC, vf5, vf8y\n\tvmaddaz.xyzw ACC, vf6, vf8z\n\tvmaddw.xyzw vf12, vf7, vf8w\n\tvmulax.xyzw ACC, vf4, vf9x\n\tvmadday.xyzw ACC, vf5, vf9y\n\tvmaddaz.xyzw ACC, vf6, vf9z\n\tvmaddw.xyzw vf13, vf7, vf9w\n\tvmulax.xyzw ACC, vf4, vf10x\n\tvmadday.xyzw ACC, vf5, vf10y\n\tvmaddaz.xyzw ACC, vf6, vf10z\n\tvmaddw.xyzw vf14, vf7, vf10w\n\tvmulax.xyzw ACC, vf4, vf11x\n\tvmadday.xyzw ACC, vf5, vf11y\n\tvmaddaz.xyzw ACC, vf6, vf11z\n\tvmaddw.xyzw vf15, vf7, vf11w\n\tsqc2 vf12, 0x0(%1)\n\tsqc2 vf13, 0x10(%1)\n\tsqc2 vf14, 0x20(%1)\n\tsqc2 vf15, 0x30(%1)" : : "r"(pa), "r"(po), "r"(pb) : "memory");
    return o;
}



static inline cVector Lerp(const cVector& a, const cVector& b, float t) {
    cVector r;
    __asm__ volatile(
        "lqc2 vf1, 0x0(%1)\n\tlqc2 vf2, 0x0(%2)\n\tqmtc2.ni %3, vf3\n\t"
        "vaddax.xyzw ACC, vf1, vf0x\n\tvmaddax.xyzw ACC, vf2, vf3x\n\tvmsubx.xyzw vf4, vf1, vf3x\n\t"
        "sqc2 vf4, 0x0(%0)"
        : : "r"(&r), "r"(&a), "r"(&b), "r"(t) : "memory");
    return r;
}


struct cObjectId {
    int id;
    cObjectId() {}
    cObjectId(int i) { id = i; }
    bool operator==(const cObjectId& o) const { return id == o.id; }
    bool operator!=(const cObjectId& o) const { return id != o.id; }
};

struct cGOBJ {
    VPAD32(a) VPAD16(b) VPAD4(c) VPAD2(d) VPAD1(e)
    virtual cVector GetPosition();
    char pad4[8];
    cObjectId mObjectId;
};

struct cCAMERA_GOBJ { char pad[0x64]; float zAngle; };
struct cPlayerHolder { char pad[0x30]; cGOBJ* obj; };

struct cMap {
    char pad0[0x20];
    cMatrix mModelPerspective;
    cObjectId mCurrentTarget;
    cObjectId mPreviousTarget;
    char pad68[8];
    cVector mCurrentTargetPosition;
    cVector mPreviousTargetPosition;
    float mSeekTime;
    float mSeekCountdown;
};

extern "C" {
#if 0 /* merge_units */
extern cPlayerHolder* g_LocalPlayer;
#endif /* merge_units */
#define g_LocalPlayer (*(cPlayerHolder **)&g_LocalPlayer) /* merge_units */



extern float D_004FF080;
extern float D_004FF088;
extern float D_004FF070;
extern cMatrix cPROJECTED_GOBJ_mMatrix;
#if 0 /* merge_units */
cCAMERA_GOBJ** cLList_cCAMERA_GOBJPtr_Front(void* l);
#endif /* merge_units */
namespace mu_func_0026D040 { extern "C" cCAMERA_GOBJ** cLList_cCAMERA_GOBJPtr_Front(void* l); } /* merge_units */
#define cLList_cCAMERA_GOBJPtr_Front mu_func_0026D040::cLList_cCAMERA_GOBJPtr_Front /* merge_units */


#if 0 /* merge_units */
cGOBJ* nGobjManager_LookupGOBJ_cObjectIdR(const cObjectId& id);
#endif /* merge_units */
namespace mu_func_0026D040 { extern "C" cGOBJ* nGobjManager_LookupGOBJ_cObjectIdR(const cObjectId& id); } /* merge_units */
#define nGobjManager_LookupGOBJ_cObjectIdR mu_func_0026D040::nGobjManager_LookupGOBJ_cObjectIdR /* merge_units */


float Libc_Cosf(float);
}

extern "C" void cMap_UpdateModelPerspective(cMap* self, float timeStep)
{
    cCAMERA_GOBJ* camera = cLList_cCAMERA_GOBJPtr_Size_2(g_CameraObject) ? *cLList_cCAMERA_GOBJPtr_Front(g_CameraObject) : 0;
    float angleZ = camera->zAngle;
    cVector cameraLocalTrans(D_004FF080, D_004FF084, D_004FF088, 1.0f);

    cMatrix invCameraMat;
    invCameraMat.Identity();
    cameraLocalTrans.Negate();
    invCameraMat.SetTranslation(cameraLocalTrans);
    cMatrix rotMat;
    rotMat.Identity();
    Rotate(&rotMat, cVector(0.0f, 0.0f, 1.0f, 0.0f), angleZ);
    angleZ = D_004FF070;
    Rotate(&rotMat, XAx(), angleZ);
    cVector cameraPos;
    cameraPos.x = 0.0f; cameraPos.y = 0.0f; cameraPos.z = 0.0f; cameraPos.w = 1.0f;

    cMatrix cameraOffsetMat;
    cameraOffsetMat.Identity2();
    {
        cGOBJ* currentObj = nGobjManager_LookupGOBJ_cObjectIdR(self->mCurrentTarget);
        if (!currentObj) {
            currentObj = g_LocalPlayer->obj;
            self->mCurrentTarget = currentObj->mObjectId;
        }
        self->mCurrentTargetPosition = currentObj->GetPosition();
    }
    if (self->mPreviousTarget == cObjectId(0)) {
        self->mPreviousTarget = self->mCurrentTarget;
        self->mPreviousTargetPosition = self->mCurrentTargetPosition;
    }
    if (self->mCurrentTarget != self->mPreviousTarget) {
        float t = self->mSeekTime += timeStep;
        if (t < 0.5f) {
            float c = Libc_Cosf(3.1415927f * (t / 0.5f));
            t = (2.0f - (1.0f + c)) / 2.0f;
            self->mCurrentTargetPosition = Lerp(self->mPreviousTargetPosition, self->mCurrentTargetPosition, t);
        } else {
            self->mPreviousTarget = self->mCurrentTarget;
            self->mPreviousTargetPosition = self->mCurrentTargetPosition;
            self->mSeekTime = 0.0f;
        }
    }
    cameraPos.Set0(self->mCurrentTargetPosition);
    cameraPos.Scale(mapScaleBy);
    cameraPos.Negate();
    cameraOffsetMat.SetTranslation(cameraPos);
    self->mModelPerspective = MulMat(invCameraMat, rotMat) * cameraOffsetMat;
    {
        cMatrix tmp = self->mModelPerspective;
        float k = mapScaleBy;
        tmp.m[0][0] *= k; tmp.m[0][1] *= k; tmp.m[0][2] *= k;
        tmp.m[1][0] *= k; tmp.m[1][1] *= k; tmp.m[1][2] *= k;
        tmp.m[2][0] *= k; tmp.m[2][1] *= k; tmp.m[2][2] *= k;
        cPROJECTED_GOBJ_mMatrix = tmp;
    }
}
#undef g_LocalPlayer /* merge_units */
#undef cLList_cCAMERA_GOBJPtr_Front /* merge_units */
#undef nGobjManager_LookupGOBJ_cObjectIdR /* merge_units */
static inline void merge_flush_func_0026D040(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0026D040 */

/* merge_units: begin func_0026D620 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#include "vc_copy.h"

#pragma cplusplus on
struct Q_26D620 { float a, b, c, d; Q_26D620& operator=(const Q_26D620& o) { Q_26D620* pd = this; const Q_26D620* ps = &o; __int128 q; asm volatile { lq q, 0(ps); sq q, 0(pd) } return *this; } } __attribute__((aligned(16)));
struct R2_26D620 { char pad[0x68]; int x68; };
struct R_26D620 { char pad[8]; R2_26D620* x8; };
struct S_26D620 {
    int x0;
    int x4;
    int x8;
    char padC[0x54];
    int x60;
    char pad64[0xC];
    Q_26D620 x70;
    Q_26D620 x80;
    float x90;
    float x94;
};
extern "C" {
#if 0 /* merge_units */
R_26D620* cHudTargetManager_GetObjectiveTarget(int a);
#endif /* merge_units */
namespace mu_func_0026D620 { extern "C" R_26D620* cHudTargetManager_GetObjectiveTarget(int a); } /* merge_units */
#define cHudTargetManager_GetObjectiveTarget mu_func_0026D620::cHudTargetManager_GetObjectiveTarget /* merge_units */


#if 0 /* merge_units */
void cMap_UpdateModelPerspective(S_26D620* s, float t);
#endif /* merge_units */
namespace mu_func_0026D620 { extern "C" void cMap_UpdateModelPerspective(S_26D620* s, float t); } /* merge_units */
#define cMap_UpdateModelPerspective mu_func_0026D620::cMap_UpdateModelPerspective /* merge_units */




void cInterface_NextFrame(int h, float t);
void cMap_NextFrame(S_26D620* s, float dt);
}
void cMap_NextFrame(S_26D620* s, float dt)
{
    if (s->x94 > 0.0f) {
        s->x94 -= dt;
        if (s->x94 <= 0.0f) {
            R_26D620* r = cHudTargetManager_GetObjectiveTarget(s->x0);
            if (r && r->x8) {
                s->x60 = r->x8->x68;
                s->x80 = s->x70;
                s->x90 = 0.0f;
            }
            s->x94 = 0.0f;
        }
    }
    cMap_UpdateModelPerspective(s, dt);
    cInterface_NextFrame(s->x8, dt);
}
/* merge_units: generate this block's code under its own pragmas */
#undef cHudTargetManager_GetObjectiveTarget /* merge_units */
#undef cMap_UpdateModelPerspective /* merge_units */
static inline void merge_flush_func_0026D620(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0026D620 */

/* merge_units: begin func_0026D6D0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct C_D6D0 { char pad[0xC]; int c; } C_D6D0;
typedef struct B_D6D0 { char pad[0x30]; C_D6D0* p30; } B_D6D0;
typedef struct A_D6D0 { char pad[0x60]; int t60; int t64; char pad68[8]; __int128 q70; __int128 q80; char pad90[4]; int x94; } A_D6D0;
#if 0 /* merge_units */
extern B_D6D0* g_LocalPlayer;
#endif /* merge_units */
#define g_LocalPlayer (*(B_D6D0 **)&g_LocalPlayer) /* merge_units */




static inline int* ref_D6D0(C_D6D0* c) { return &c->c; }
#pragma push
#pragma peephole off
#pragma opt_propagation off
void cMap_StopSeekCountdown(A_D6D0* a) {
    __int128* s; __int128* d;
    a->x94 = 0;
    d = &a->q80; s = &a->q70;
    a->t64 = a->t60;
    *d = *s;
    { int* pc = &g_LocalPlayer->p30->c; a->t60 = *pc; }
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
#undef g_LocalPlayer /* merge_units */
static inline void merge_flush_func_0026D6D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0026D6D0 */

/* merge_units: begin func_0026D710 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
void cMap_StartSeekCountdown(MapView* self) {
    self->unk94 = 0.25f;
}
static inline void merge_flush_func_0026D710(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0026D710 */

/* merge_units: begin func_0026D720 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on

struct Cam26D720 {
    char pad[0x100];
    char x100[0x504];
    unsigned char x604;
    char pad605[0xF];
    float x614;
    float x618;
    float x61C;
    float x620;
    float x624;
};

struct Self26D720 {
    char pad[8];
    int* x8;
    void* xC;
};

extern "C" {
#if 0 /* merge_units */
extern Cam26D720* g_Hud;
#endif /* merge_units */
#define g_Hud (*(Cam26D720 **)&g_Hud) /* merge_units */



extern float D_004FF030;
extern float D_004FF038;
extern float D_004FF040;
extern float D_004FF048;
extern float D_004FF050;
extern unsigned char D_004FF060;
void cIE_GOBJ_AnimateOff(void* p);
#if 0 /* merge_units */
void cMap_ClearCallouts(Self26D720* self);
#endif /* merge_units */
struct Self_26D810; /* merge_units */
void cMap_ClearCallouts(Self_26D810* self); /* merge_units */
namespace mu_func_0026D720 { extern "C" void cMap_ClearCallouts(Self26D720* self); } /* merge_units */
#define cMap_ClearCallouts mu_func_0026D720::cMap_ClearCallouts /* merge_units */



void cInterfaceModel_Activate(int a, int b, int c);
void cInfoBar_ClearPriorityMessages(void* p, int a, int b);
void* Gui_Canvas(void);
void GuiWidget_SendMessage(void* a, void* b, int c, int d, int e);
}

inline void SetA_26D720(Cam26D720* c, float a, float b) { c->x620 = a; c->x624 = b; }
inline void SetB_26D720(Cam26D720* c, float x, float y, float z) { c->x614 = x; c->x618 = y; c->x61C = z; }
#if REGION_KOR
extern "C" unsigned char KOR_004A0568;
#endif
extern "C" void cMap_Deactivate(Self26D720* self) {
    Cam26D720* cam;
    if (self->xC) {
        cIE_GOBJ_AnimateOff(self->xC);
        self->xC = 0;
    }
    cMap_ClearCallouts(self);
    cInterfaceModel_Activate(*self->x8, 0, 0);
    cam = g_Hud;
    SetA_26D720(cam, D_004FF030, D_004FF038);
    SetB_26D720(cam, D_004FF040, D_004FF048, D_004FF050);
    cam->x604 = 0;
    cInfoBar_ClearPriorityMessages(cam->x100, 2, 1);
    if (D_004FF060) {
        void* a = Gui_Canvas();
        GuiWidget_SendMessage(a, Gui_Canvas(), 0x11, 9, 0);
        D_004FF060 = 0;
    }
#if REGION_KOR
    KOR_004A0568 = 1;
#endif
}
#undef g_Hud /* merge_units */
#undef cMap_ClearCallouts /* merge_units */
static inline void merge_flush_func_0026D720(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0026D720 */

/* merge_units: begin func_0026D810 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
struct Ctl_26D810 { VPAD16(a) VPAD2(b) VPAD1(c) virtual unsigned char IsPlayer(); };
struct M_26D810 { int id; };
struct Hum_26D810 { char pad[0xC]; unsigned int flags; char pad10[0x48]; Ctl_26D810* ctl; };
struct Node_26D810 { int f0; Node_26D810* next; M_26D810* id; };
struct Holder_26D810 { char pad[0x30]; Hum_26D810* x30; };
struct Self_26D810 { int* x0; };
extern "C" {
#if 0 /* merge_units */
extern int g_Hud;
#endif /* merge_units */
#define g_Hud (*(int*)&g_Hud) /* merge_units */



#if 0 /* merge_units */
extern Holder_26D810* g_LocalPlayer;
#endif /* merge_units */
#define g_LocalPlayer (*(Holder_26D810 **)&g_LocalPlayer) /* merge_units */



#if 0 /* merge_units */
Hum_26D810* nGobjManager_LookupGOBJ_cObjectIdR(M_26D810* id);
#endif /* merge_units */
namespace mu_func_0026D810 { extern "C" Hum_26D810* nGobjManager_LookupGOBJ_cObjectIdR(M_26D810* id); } /* merge_units */
#define nGobjManager_LookupGOBJ_cObjectIdR mu_func_0026D810::nGobjManager_LookupGOBJ_cObjectIdR /* merge_units */



void std_list_deleter_voidPtr_begin_void_2(int* out, int* list);
#if 0 /* merge_units */
void std_list_cHudTargetInfoPtr_generic_iterator_1_ctor(Node_26D810** out, int b);
#endif /* merge_units */
namespace mu_func_0026D810 { extern "C" void std_list_cHudTargetInfoPtr_generic_iterator_1_ctor(Node_26D810** out, int b); } /* merge_units */
#define std_list_cHudTargetInfoPtr_generic_iterator_1_ctor mu_func_0026D810::std_list_cHudTargetInfoPtr_generic_iterator_1_ctor /* merge_units */



#if 0 /* merge_units */
void std_list_cHudTargetInfoPtr_end_void(int* out, int* list);
#endif /* merge_units */
namespace mu_func_0026D810 { extern "C" void std_list_cHudTargetInfoPtr_end_void(int* out, int* list); } /* merge_units */
#define std_list_cHudTargetInfoPtr_end_void mu_func_0026D810::std_list_cHudTargetInfoPtr_end_void /* merge_units */

#if 0 /* merge_units */
void cConstLListIterator_cHudTargetInfoPtr_ctor(Node_26D810** out, int* e);
#endif /* merge_units */
namespace mu_func_0026D810 { extern "C" void cConstLListIterator_cHudTargetInfoPtr_ctor(Node_26D810** out, int* e); } /* merge_units */
#define cConstLListIterator_cHudTargetInfoPtr_ctor mu_func_0026D810::cConstLListIterator_cHudTargetInfoPtr_ctor /* merge_units */



void cHud_ClearCallout(int a, M_26D810* m, int n, int b, int c);
void cMap_ClearCallouts(Self_26D810* self);
}
static inline Node_26D810* Begin_26D810(int* list) { Node_26D810* n; int b; std_list_deleter_voidPtr_begin_void_2(&b, list); std_list_cHudTargetInfoPtr_generic_iterator_1_ctor(&n, b); return n; }
static inline void End_26D810(Node_26D810** out, int* list) { int e; std_list_cHudTargetInfoPtr_end_void(&e, list); cConstLListIterator_cHudTargetInfoPtr_ctor(out, &e); }

void cMap_ClearCallouts(Self_26D810* self)
{
    int* list = self->x0 + 3;
    unsigned char r;
    Hum_26D810* h;
    Node_26D810* end;
    Node_26D810* it;
    for (it = Begin_26D810(list); End_26D810(&end, list), it != end; it = it->next) {
        h = nGobjManager_LookupGOBJ_cObjectIdR(it->id);
        if (h) {
            r = 0;
            if (h->ctl && h->ctl->IsPlayer()) r = 1;
            if (r) cHud_ClearCallout(g_Hud, it->id, 4, 1, 0);
        }
    }
    Holder_26D810* hd = g_LocalPlayer;
    if (hd) {
        h = hd->x30;
        if (h)
            cHud_ClearCallout(g_Hud, (M_26D810*)&h->flags, 4, 1, 0);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef g_Hud /* merge_units */
#undef g_LocalPlayer /* merge_units */
#undef nGobjManager_LookupGOBJ_cObjectIdR /* merge_units */
#undef std_list_cHudTargetInfoPtr_generic_iterator_1_ctor /* merge_units */
#undef std_list_cHudTargetInfoPtr_end_void /* merge_units */
#undef cConstLListIterator_cHudTargetInfoPtr_ctor /* merge_units */
static inline void merge_flush_func_0026D810(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0026D810 */

/* merge_units: begin func_0026D940 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_0026D940 { extern "C" void std_list_cHudTargetInfoPtr_end_void(int* out, int* list); } /* merge_units */
#pragma pop /* merge_units */
#define std_list_cHudTargetInfoPtr_end_void mu_func_0026D940::std_list_cHudTargetInfoPtr_end_void /* merge_units */
#define g_Hud (*(int*)&g_Hud) /* merge_units */
#pragma cplusplus on
struct Ctl_26D940 { VPAD16(a) VPAD2(b) VPAD1(c) virtual unsigned char IsPlayer(); };
struct M_26D940 { int id; };
struct Hum_26D940 { char pad[0xC]; unsigned int flags; char pad10[0x48]; Ctl_26D940* ctl; };
struct Node_26D940 { int f0; Node_26D940* next; M_26D940* id; };
struct Holder_26D940 { char pad[0x30]; Hum_26D940* x30; };
struct Self_26D940 { int* x0; };
struct Buf_26D940 { char b0; char text[0x8F]; };
extern "C" {
#if 0 /* merge_units */
extern Holder_26D940* g_LocalPlayer;
#endif /* merge_units */
#define g_LocalPlayer (*(Holder_26D940 **)&g_LocalPlayer) /* merge_units */




#if 0 /* merge_units */
Hum_26D940* nGobjManager_LookupGOBJ_cObjectIdR(M_26D940* id);
#endif /* merge_units */
namespace mu_func_0026D940 { extern "C" Hum_26D940* nGobjManager_LookupGOBJ_cObjectIdR(M_26D940* id); } /* merge_units */
#define nGobjManager_LookupGOBJ_cObjectIdR mu_func_0026D940::nGobjManager_LookupGOBJ_cObjectIdR /* merge_units */




#if 0 /* merge_units */
void std_list_cHudTargetInfoPtr_generic_iterator_1_ctor(Node_26D940** out, int b);
#endif /* merge_units */
namespace mu_func_0026D940 { extern "C" void std_list_cHudTargetInfoPtr_generic_iterator_1_ctor(Node_26D940** out, int b); } /* merge_units */
#define std_list_cHudTargetInfoPtr_generic_iterator_1_ctor mu_func_0026D940::std_list_cHudTargetInfoPtr_generic_iterator_1_ctor /* merge_units */




#if 0 /* merge_units */
void cConstLListIterator_cHudTargetInfoPtr_ctor(Node_26D940** out, int* e);
#endif /* merge_units */
namespace mu_func_0026D940 { extern "C" void cConstLListIterator_cHudTargetInfoPtr_ctor(Node_26D940** out, int* e); } /* merge_units */
#define cConstLListIterator_cHudTargetInfoPtr_ctor mu_func_0026D940::cConstLListIterator_cHudTargetInfoPtr_ctor /* merge_units */




#if 0 /* merge_units */
void Hud_FormatPlayerCalloutName(Buf_26D940* b, int key, int c);
#endif /* merge_units */
namespace mu_func_0026D940 { extern "C" void Hud_FormatPlayerCalloutName(Buf_26D940* b, int key, int c); } /* merge_units */
#define Hud_FormatPlayerCalloutName mu_func_0026D940::Hud_FormatPlayerCalloutName /* merge_units */


#if 0 /* merge_units */
void cHud_SetCallout(int a, M_26D940* m, char* text, int n, int b, int c, float f0, float f1);
#endif /* merge_units */
namespace mu_func_0026D940 { extern "C" void cHud_SetCallout(int a, M_26D940* m, char* text, int n, int b, int c, float f0, float f1); } /* merge_units */
#define cHud_SetCallout mu_func_0026D940::cHud_SetCallout /* merge_units */


void cMap_AddCallouts(Self_26D940* self);
}
static inline unsigned char IsPlayer_26D940(Hum_26D940* h) { unsigned char r = 0; if (h->ctl && h->ctl->IsPlayer()) r = 1; return r; }
static inline int LocalId_26D940(Hum_26D940* h) { int id; if (cDME_m_bIsMultiplayer) { if (IsPlayer_26D940(h)) id = ((h->flags & 0x7F000000) >> 24) - 1; else id = -1; } else id = 0; return id; }
static inline Node_26D940* Begin_26D940(int* list) { Node_26D940* n; int b; std_list_deleter_voidPtr_begin_void_2(&b, list); std_list_cHudTargetInfoPtr_generic_iterator_1_ctor(&n, b); return n; }
static inline void End_26D940(Node_26D940** out, int* list) { int e; std_list_cHudTargetInfoPtr_end_void(&e, list); cConstLListIterator_cHudTargetInfoPtr_ctor(out, &e); }

void cMap_AddCallouts(Self_26D940* self)
{
    int* list = self->x0 + 3;
    Hum_26D940* h;
    Node_26D940* end;
    for (Node_26D940* it = Begin_26D940(list); End_26D940(&end, list), it != end; it = it->next) {
        h = nGobjManager_LookupGOBJ_cObjectIdR(it->id);
        if (h && IsPlayer_26D940(h)) {
            int id = LocalId_26D940(h);
            if (id >= 0 && id < 4) {
                Buf_26D940 buf;
                buf.b0 = 0;
                Hud_FormatPlayerCalloutName(&buf, id, 1);
                cHud_SetCallout(g_Hud, it->id, buf.text, 4, 1, 0, -1.0f, -1.0f);
            }
        }
    }
    Holder_26D940* hd = g_LocalPlayer;
    if (hd) {
        h = hd->x30;
        if (h) {
            int id = LocalId_26D940(h);
            if (id >= 0 && id < 4) {
                Buf_26D940 buf;
                buf.b0 = 0;
                Hud_FormatPlayerCalloutName(&buf, id, 1);
                cHud_SetCallout(g_Hud, (M_26D940*)&hd->x30->flags, buf.text, 4, 1, 0, -1.0f, -1.0f);
            }
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef std_list_cHudTargetInfoPtr_end_void /* merge_units */
#undef g_Hud /* merge_units */
#undef g_LocalPlayer /* merge_units */
#undef nGobjManager_LookupGOBJ_cObjectIdR /* merge_units */
#undef std_list_cHudTargetInfoPtr_generic_iterator_1_ctor /* merge_units */
#undef cConstLListIterator_cHudTargetInfoPtr_ctor /* merge_units */
#undef Hud_FormatPlayerCalloutName /* merge_units */
#undef cHud_SetCallout /* merge_units */
static inline void merge_flush_func_0026D940(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0026D940 */

/* merge_units: begin func_0026DBC0 */
#pragma push /* merge_units */
#include "region.h"

#include "types.h"
#pragma push
#pragma cplusplus on
#include "alloc_guard.h"
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
#if 0 /* merge_units */
int cMemMan_Deallocate();
#endif /* merge_units */
int cMemMan_Deallocate(int pool, void* allocation, char* file, int line); /* merge_units */



#pragma cplusplus on

struct V3_26DBC0 { float x, y, z; };
struct Obj26DBC0 {
    void* vt;
};

struct Holder26DBC0 {
    char pad[0x30];
    char* x30;
};

struct Cam26DBC0 {
    char pad[0x100];
    char x100[0x514];
    float x614;
    float x618;
    float x61C;
    float x620;
    float x624;
};

struct Self26DBC0 {
    char pad[8];
    int* x8;
    Obj26DBC0* xC;
    char pad10[0x50];
    int x60;
    int x64;
    char pad68[0x28];
    int x90;
    int x94;
};

extern "C" {
#if 0 /* merge_units */
extern int D_004FFD70;
#endif /* merge_units */
extern char D_004FFD70 []; /* merge_units */
#define D_004FFD70 (*(int*)&D_004FFD70) /* merge_units */

#if 0 /* merge_units */
extern int D_004FFD68;
#endif /* merge_units */
extern char D_004FFD68 []; /* merge_units */
#define D_004FFD68 (*(int*)&D_004FFD68) /* merge_units */

extern char D_004FF0B0[];
extern char g_LocalPlayer[];
extern char D_004A8808[];
extern char D_004E0360[];
extern char g_Hud[];
extern float D_004FF030;
extern float D_004FF038;
extern float D_004FF040;
extern float D_004FF048;
extern float D_004FF050;

void cInterfaceModel_Activate(int h, int a, int b);
int cInterfaceModel_CreateInstance(int h);
void cInterfaceElement_SetFilterColor(int h, char* name);
void* cMemMan_Allocate(int pool, int size, char* file, int line);
void cIE_GOBJ_ctor(Obj26DBC0* o, int h, char* p);
void cInfoBar_SetMinPriority(char* p, int n);
}

namespace MapActivateCalls {
extern "C" void cMap_UpdateModelPerspective(float t, Self26DBC0* self);
extern "C" void cMap_AddCallouts(Self26DBC0* self);
extern "C" void cMap_ObjectiveSelected(Self26DBC0* self);
}

#if REGION_KOR
extern "C" unsigned char KOR_004A0568;
#endif
extern "C" void cMap_Activate(Self26DBC0* self)
{
    int h;
    Obj26DBC0* o;
    Holder26DBC0* hd;
    Cam26DBC0* c;

    cInterfaceModel_Activate(*self->x8, 1, 0);
    cInterfaceModel_Activate(D_004FFD70, 1, 1);
    cInterfaceModel_Activate(D_004FFD68, 1, 1);
    h = cInterfaceModel_CreateInstance(D_004FFD70);
    cInterfaceElement_SetFilterColor(h, D_004FF0B0);
    hd = *(Holder26DBC0**)&g_LocalPlayer;
    if (hd && hd->x30) {
        {
            AllocGuard g;
            o = (Obj26DBC0*)cMemMan_Allocate(0, 0x90, D_004A8808, REGION_KSEL(0x14A, 0x150));
        }
        if (o) {
            cIE_GOBJ_ctor(o, h, hd->x30 + 0xC);
            o->vt = D_004E0360;
        }
        self->xC = o;
    }
    MapActivateCalls::cMap_UpdateModelPerspective(0.0f, self);
    MapActivateCalls::cMap_AddCallouts(self);
    c = *(Cam26DBC0**)&g_Hud;
    D_004FF030 = c->x620;
    D_004FF038 = c->x624;
    c->x620 = 0.5f;
    c->x624 = -1.0f;
    D_004FF040 = c->x614;
    D_004FF048 = c->x618;
    D_004FF050 = c->x61C;
    {
        V3_26DBC0 t;
        t.x = D_004FF040;
        t.y = D_004FF048;
        t.z = 0.25f;
        *(V3_26DBC0*)&c->x614 = t;
    }
    cInfoBar_SetMinPriority(c->x100, 2);
    MapActivateCalls::cMap_ObjectiveSelected(self);
    self->x64 = 0;
    self->x60 = self->x64;
    self->x94 = 0;
    self->x90 = 0;
#if REGION_KOR
    KOR_004A0568 = 0;
#endif
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_004FFD70 /* merge_units */
#undef D_004FFD68 /* merge_units */
static inline void merge_flush_func_0026DBC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0026DBC0 */

/* merge_units: begin func_0026DDC0 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
void operator_delete(void* allocation);
void cInterface_dtor(void* p, int flag);
int* std_vector_cVUM_GOBJPtr_opIndex_uint(PtrVec* v, int i);
#if 0 /* merge_units */
void std_vector_cVUM_GOBJPtr_dtor(PtrVec* v, int flag);
#endif /* merge_units */
void* std_vector_cVUM_GOBJPtr_dtor(void* self, short deleteFlag); /* merge_units */
namespace mu_func_0026DDC0 { extern "C" void std_vector_cVUM_GOBJPtr_dtor(PtrVec* v, int flag); } /* merge_units */
#define std_vector_cVUM_GOBJPtr_dtor mu_func_0026DDC0::std_vector_cVUM_GOBJPtr_dtor /* merge_units */


extern char D_004DCBB0[];
extern char cHudTargetsObserver_vtable[];
}

struct Elem {
    virtual void Destroy(int flag);
};

struct Holder {
    int unk0;
    void* vtbl;
    void* p;
    int unkC;
    PtrVec list;
};

extern "C" Holder* cMap_dtor(Holder* self, short deleteFlag) {
    if (self) {
        self->vtbl = D_004DCBB0;
        {
            void* p = self->p;
            AllocGuard guard;
            cInterface_dtor(p, -1);
            cMemMan_Deallocate(0, p, D_004A8808, REGION_KSEL(0x133, 0x139));
        }
        {
            int i;
            for (i = self->list.count - 1; i >= 0; i--) {
                Elem* e = *(Elem**)std_vector_cVUM_GOBJPtr_opIndex_uint(&self->list, i);
                AllocGuard guard;
                e->Destroy(-1);
                cMemMan_Deallocate(0, e, D_004A8808, REGION_KSEL(0x137, 0x13d));
            }
        }
        self->list.count = 0;
        if (&self->list) std_vector_cVUM_GOBJPtr_dtor(&self->list, -1);
        if (self) self->vtbl = cHudTargetsObserver_vtable;
        if (deleteFlag > 0) operator_delete(self);
    }
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
#undef std_vector_cVUM_GOBJPtr_dtor /* merge_units */
static inline void merge_flush_func_0026DDC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0026DDC0 */

/* merge_units: begin func_0026DF80 */
#pragma push /* merge_units */
#pragma cplusplus on

#define cMemMan_Deallocate cMemMan_Deallocate__mu_func_0026DF80 /* merge_units */
#include "buf_holder_dtor.h"
#undef cMemMan_Deallocate /* merge_units */
#define cMemMan_Deallocate(a0, a1, a2, a3) ((void)cMemMan_Deallocate((a0), (a1), (a2), (a3))) /* merge_units */

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR(std_vector_cVUM_GOBJPtr_dtor)
#undef cMemMan_Deallocate /* merge_units */
static inline void merge_flush_func_0026DF80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0026DF80 */

/* merge_units: begin func_0026E070 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)

#define cVector MapFileVector
#define cBox MapFileBox
#define cObjectId MapFileObjectId
#define cMap MapFileLayout
#define AbsF MapFileAbsF
struct cVector {
    float x, y, z, w;
    cVector() {}
    cVector(float ix, float iy, float iz, float iw) : x(ix), y(iy), z(iz), w(iw) {}
    cVector(const cVector& o) { const cVector* ps = &o; __int128 t; asm volatile { lq t, 0(ps); sq t, 0(this) } }
    cVector& operator=(const cVector& o) { cVector* pd = this; const cVector* ps = &o; __int128 t; asm volatile { lq t, 0(ps); sq t, 0(pd) } return *this; }
    cVector operator-(const cVector& b) const {
        cVector r; cVector* pr = &r; const cVector* pa = this; const cVector* pb = &b;
        asm { lqc2 vf1, 0x0(pa); lqc2 vf2, 0x0(pb); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(pr) }
        return r;
    }
    cVector operator+(const cVector& b) const {
        cVector r; cVector* pr = &r; const cVector* pa = this; const cVector* pb = &b;
        asm { lqc2 vf1, 0x0(pa); lqc2 vf2, 0x0(pb); vadd.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(pr) }
        return r;
    }
    cVector operator*(float s) const {
        cVector r; cVector* pr = &r; const cVector* pa = this; __int128 t = 0; float k = s;
        asm { .set noreorder; lqc2 vf1, 0x0(pa); mfc1 t, k; qmtc2.ni t, vf2; vmulx.xyzw vf1, vf1, vf2x; sqc2 vf1, 0x0(pr); .set reorder }
        return r;
    }
    float Length() const {
        float r = 0.0f; const cVector* p = this; int t;
        asm { lqc2 vf1, 0x0(p); vmul.xyz vf2, vf1, vf1; vmulax.w ACC, vf0, vf2x; vmadday.w ACC, vf0, vf2y; vmaddz.w vf3, vf0, vf2z; vsqrt Q, vf3w; vwaitq; vaddq.x vf4, vf0, Q; qmfc2.ni t, vf4; mtc1 t, r }
        return r;
    }
} __attribute__((aligned(16)));

struct cBox {
    cVector min;
    cVector max;
    cBox(const cVector& mn, const cVector& mx) : min(mn), max(mx) {}
    bool IsEmpty() const { return min.x > max.x; }
    void Extend(const cVector& p) {
        cVector* lo = &min; cVector* hi = &max; const cVector* pp = &p;
        asm { lqc2 vf1, 0(lo); lqc2 vf2, 0(hi); lqc2 vf3, 0(pp); vmini.xyz vf1, vf1, vf3; vmax.xyz vf2, vf2, vf3; sqc2 vf1, 0(lo); sqc2 vf2, 0(hi) }
    }
    cBox& operator+=(const cBox& b) { if (b.min.x <= b.max.x) { Extend(b.min); Extend(b.max); } return *this; }
    cVector GetSize() const { return IsEmpty() ? cVector(0.0f, 0.0f, 0.0f, 0.0f) : max - min; }
    cVector GetCenter() const { cVector c = (min + max) * 0.5f; return c; }
};

struct cFileMan { char b[0xA0]; };
struct tHogHeader { int pad; int mNumBlocks; };
struct cHogFile {
    char pad[0x148];
    tHogHeader* mHogHeader;
    unsigned char mHogOpenMode;
};
struct cHogList { char pad[0xC]; };
struct cObjectId { int mId; cObjectId(int i) : mId(i) {} };

struct tVUMLoad {
    cFileMan& vumFile;
    cFileMan& texFile;
    void* refVUM;
    void* refGroupVUM;
    char* groupModelName;
    tVUMLoad(cFileMan& v, cFileMan& t) : vumFile(v), texFile(t), refVUM(0), refGroupVUM(0), groupModelName(0) {}
};

struct cVUM_GOBJ {
    virtual void Destroy(int f);
    virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void SetFlag40(int f);
    virtual void Load(tVUMLoad* l);
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54(); virtual void v58();
    virtual void SetFlag5C(int f);
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84();
    virtual cBox* GetBBox();
};

struct cInterfaceModel;
struct cInterface { cInterfaceModel* mModel; };

#if 0 /* merge_units */
extern "C" void std_vector_cVUM_GOBJPtr_ctor(void* a);
#endif /* merge_units */
extern "C" Rel* std_vector_cVUM_GOBJPtr_ctor(Rel* r); /* merge_units */
namespace mu_func_0026E070 { extern "C" void std_vector_cVUM_GOBJPtr_ctor(void* a); } /* merge_units */
#define std_vector_cVUM_GOBJPtr_ctor mu_func_0026E070::std_vector_cVUM_GOBJPtr_ctor /* merge_units */

struct cArray { char vec[0xC]; unsigned char mOwns; cArray() { std_vector_cVUM_GOBJPtr_ctor(this); mOwns = 1; } };
struct cHudTargetsObserver { int m0; virtual void Notify(); cHudTargetsObserver() {} };

struct cMap {
    int m0;
    void* vt;
    cInterface* mInterface;
    void* mSelfController;
    cArray mMapParts;
    char pad20[0x40];
    int mCurrentTarget;
    int mPreviousTarget;
};

struct cLevelInfo { char pad[0xC4]; int mLevelID; const int& GetLevelID() const { return mLevelID; } };
struct cGameMan { char pad[0x188]; cLevelInfo mLevel; const cLevelInfo& GetLevel() const { return mLevel; } };

extern "C" {
extern char D_004A8810[];
extern char D_004A8830[];
extern char D_004A8850[];
extern char D_004A8870[];
extern char D_004A8890[];
extern char gDataPath[];
extern char g_LevelDirName[];
extern char D_004A88A8[];
extern char D_004FF0C0[];
extern char D_004FF0D0[];
#if 0 /* merge_units */
extern cInterfaceModel* D_004FFD70;
#endif /* merge_units */
#define D_004FFD70 (*(cInterfaceModel **)&D_004FFD70) /* merge_units */


#if 0 /* merge_units */
extern cInterfaceModel* D_004FFD68;
#endif /* merge_units */
#define D_004FFD68 (*(cInterfaceModel **)&D_004FFD68) /* merge_units */


extern cInterfaceModel* D_004FFD78;
extern cInterfaceModel* D_004FFD80;
extern cGameMan* D_004FFC04;
extern float D_004ACCE0[];
extern unsigned char D_004FF058;
extern float mapScaleBy;
extern float D_0048B280;
extern float D_0048B288;
extern float D_004FF084;
extern float D_0048B290;
extern float D_0048B298;
extern float D_0048B2A0;
#define D_0048B2A8 (*(float*)D_0048B2A8)

cInterface* LoadInterface_charP_cHogListR(const char* name, cHogList& hl);
#if 0 /* merge_units */
void cInterfaceModel_Activate(cInterfaceModel* m, int a, int b);
#endif /* merge_units */
namespace mu_func_0026E070 { extern "C" void cInterfaceModel_Activate(cInterfaceModel* m, int a, int b); } /* merge_units */
#define cInterfaceModel_Activate mu_func_0026E070::cInterfaceModel_Activate /* merge_units */


cInterfaceModel* cInterfaceModel_GetChild(cInterfaceModel* m, const char* name);
void cInterfaceModel_SetFilterColor(cInterfaceModel* m, void* c);
void cInterfaceModel_SetPerspective(cInterfaceModel* m, int on);
int sprintf(char* buf, const char* fmt, ...);
cHogFile* cHogList_Open(cHogList& hl, const char* name, int a, int b);
void cFileMan_ctor_void(cFileMan* f);
char* cHogFile_GetBlockName(cHogFile* h, int i);
char* strrchr(const char* s, int c);
int strcmp(const char* a, const char* b);
void cFileMan_EncodeFilename_charP_cHogFileR_bool(cFileMan* f, char* name, cHogFile* h, int b);
int cFileMan_Open(cFileMan* f);
void cFileMan_Close(cFileMan* f);
#if 0 /* merge_units */
void cMemMan_Deallocate(int pool, void* p, char* file, int line);
#endif /* merge_units */
namespace mu_func_0026E070 { extern "C" void cMemMan_Deallocate(int pool, void* p, char* file, int line); } /* merge_units */
#define cMemMan_Deallocate mu_func_0026E070::cMemMan_Deallocate /* merge_units */


cVUM_GOBJ* cVUM_GOBJ_ctor_cObjectIdR(void* p, const cObjectId& id);
#if 0 /* merge_units */
void std_vector_cVUM_GOBJPtr_push_back(cArray* a, cVUM_GOBJ** p);
#endif /* merge_units */
int std_vector_cVUM_GOBJPtr_push_back(PtrVec* v, int value); /* merge_units */
namespace mu_func_0026E070 { extern "C" void std_vector_cVUM_GOBJPtr_push_back(cArray* a, cVUM_GOBJ** p); } /* merge_units */
#define std_vector_cVUM_GOBJPtr_push_back mu_func_0026E070::std_vector_cVUM_GOBJPtr_push_back /* merge_units */

void cMAP_GOBJ_SetScale(float s);
float Libc_Sinf(float x);
float Libc_Atanf(float x);
namespace MapCtorCalls { extern "C" void cMap_ResetCamera(cMap* m); }
#define cMap_ResetCamera MapCtorCalls::cMap_ResetCamera
void* cFileMan_dtor(void* f, short flags);
}

/* min.s / max.s have no C form in MW */
static inline void SfoDelete(cVUM_GOBJ* p) { AllocGuard g; p->Destroy(-1); cMemMan_Deallocate(0, p, D_004A8808, REGION_KSEL(0xFB, 0x100)); }
static inline float AbsF(float x) { float r = 0.0f; asm { abs.s r, x } return r; }
static inline void* SfoNew(int sz, char* f, int l) { AllocGuard g; return cMemMan_Allocate(0, sz, f, l); }
static inline float MinF(float a, float b) { float r = 0.0f; r = a; asm { min.s r, r, b } return r; }
static inline float MaxF(float a, float b) { float r = 0.0f; r = b; asm { max.s r, a, r } return r; }
static inline float MinP(float a, float b) { asm { min.s a, a, b } return a; }
static inline float MinR(float a, float b) { float r = 0.0f; r = b; asm { min.s r, r, a } return r; }
static inline float MinQ(float a, float b) { float r = 0.0f; asm { mov.s r, a; min.s r, r, b } return r; }
static inline float MinS(float a, float b) { float r = 0.0f; r = a; asm { min.s r, r, b } return r; }
static inline float ClampR(float x, float lo, float hi) { float r = 0.0f; r = lo; asm { max.s r, x, r; min.s r, r, hi } return r; }
static inline float ClampS(float x, float lo, float hi) { float r = 0.0f; r = lo; asm { max.s r, x, r } asm { min.s r, r, hi } return r; }
static inline float ClampT(float x, float lo, float hi) { float r = 0.0f; r = lo; asm { max.s r, x, r } return MinP(r, hi); }
static inline float MaxR(float a, float b) { float r = 0.0f; r = b; asm { max.s r, a, r } return r; }
static inline float ClampF(float x, float lo, float hi) { asm { max.s lo, x, lo; min.s lo, lo, hi } return lo; }

extern "C" cMap* cMap_ctor(cMap* self, cHogList& hogList, const char* mapFname)
{
    self->vt = cHudTargetsObserver_vtable;
    self->vt = D_004DCBB0;
    cArray* parts = &self->mMapParts;
    std_vector_cVUM_GOBJPtr_ctor(parts);
    parts->mOwns = 1;
    self->mCurrentTarget = -1;
    self->mPreviousTarget = -1;
    self->mInterface = LoadInterface_charP_cHogListR(mapFname, hogList);
    cInterfaceModel_Activate(self->mInterface->mModel, 0, 0);
    D_004FFD70 = cInterfaceModel_GetChild(self->mInterface->mModel, D_004A8810);
    D_004FFD68 = cInterfaceModel_GetChild(self->mInterface->mModel, D_004A8810);
    D_004FFD78 = cInterfaceModel_GetChild(self->mInterface->mModel, D_004A8830);
    D_004FFD80 = cInterfaceModel_GetChild(self->mInterface->mModel, D_004A8850);
    cInterfaceModel_SetFilterColor(D_004FFD78, D_004FF0C0);
    cInterfaceModel_SetFilterColor(D_004FFD80, D_004FF0D0);
    cInterfaceModel_SetPerspective(D_004FFD70, 1);
    cInterfaceModel_SetPerspective(D_004FFD68, 1);
    cInterfaceModel_SetPerspective(D_004FFD78, 1);
    cInterfaceModel_SetPerspective(D_004FFD80, 1);

    char texName[128];
    char vumName[128];
    sprintf(texName, D_004A8870, gDataPath, g_LevelDirName);
    sprintf(vumName, D_004A8890, gDataPath, g_LevelDirName);
    cHogFile& texHog = *cHogList_Open(hogList, texName, 0, 0);
    cHogFile& vumHog = *cHogList_Open(hogList, vumName, 0, 0);
    if (!texHog.mHogOpenMode || !vumHog.mHogOpenMode)
        return self;

    cFileMan vumFile;
    cFileMan_ctor_void(&vumFile);
    cFileMan texFile;
    cFileMan_ctor_void(&texFile);
    int numParts = vumHog.mHogHeader->mNumBlocks;
    cBox vumBounds(cVector(-10.0f, -10.0f, -10.0f, 1.0f), cVector(10.0f, 10.0f, 10.0f, 1.0f));
    for (int i = 0; i < numParts; i++) {
        char* blockName = cHogFile_GetBlockName(&vumHog, i);
        char* ext = strrchr(blockName, '.');
        if (!ext) ext = blockName;
        if (strcmp(ext, D_004A88A8) == 0) {
            cFileMan_EncodeFilename_charP_cHogFileR_bool(&vumFile, blockName, &vumHog, 0);
            cFileMan_EncodeFilename_charP_cHogFileR_bool(&texFile, blockName, &texHog, 0);
            cFileMan_Open(&texFile);
            if (!(unsigned char)cFileMan_Open(&vumFile)) {
                cVUM_GOBJ* part;
                cVUM_GOBJ* m = (cVUM_GOBJ*)SfoNew(0x1F4, D_004A8808, REGION_KSEL(0xE1, 0xE6));
                if (m) m = cVUM_GOBJ_ctor_cObjectIdR(m, cObjectId(0));
                part = m;
                tVUMLoad vumLoad(vumFile, texFile);
                part->SetFlag40(0);
                part->Load(&vumLoad);
                part->SetFlag5C(0);
                cFileMan_Close(&vumFile);
                cFileMan_Close(&texFile);
                cBox* box = part->GetBBox();
                if (box) {
                    std_vector_cVUM_GOBJPtr_push_back(&self->mMapParts, &part);
                    vumBounds += *box;
                } else {
                    SfoDelete(part);
                }
            }
        }
    }
    cVector size = vumBounds.GetSize();
    cVector center = vumBounds.GetCenter();
    D_0048B288 = size.Length();
    int levelID = D_004FFC04->GetLevel().GetLevelID();
    if (levelID == -1) {
        D_004FF058 = 0;
        mapScaleBy = 0.25f;
    } else {
        float f = D_004ACCE0[levelID];
        float s;
        if (f <= 0.0f) s = 0.25f;
        else s = 128.0f / f;
        mapScaleBy = s;
        D_004FF058 = 1;
    }
    D_0048B280 = 1.0f / mapScaleBy;
    cMAP_GOBJ_SetScale(1.25f);
    D_004FF084 = -(D_0048B288 / Libc_Sinf(0.7853982f));
    D_0048B2A0 = Libc_Atanf((150.0f * mapScaleBy) / AbsF(D_004FF084));
    { float pm = D_0048B2A0; D_0048B2A0 = MinF(0.7853982f, pm); }
    D_0048B2A8 = Libc_Atanf((D_0048B288 / 2.0f) / AbsF(D_004FF084));
    {
        /* clamp pitchMax to [pitchMin, PI/4]; volatile reads keep retail's load order */
        float px, m, k;
        m = 0.0f;
        k = 0.7853982f;
        m = *(volatile float*)&D_0048B2A0;
        px = *(volatile float*)&D_0048B2A8;
        asm { max.s m, px, m; min.s m, m, k }
        D_0048B2A8 = m;
    }
    D_0048B290 = 1.0f + (D_0048B288 + AbsF(D_004FF084));
    D_0048B298 = AbsF(D_004FF084) - (1.0f + D_0048B288);
    if (D_0048B298 < 2.0f) D_0048B298 = 2.0f;
    cMap_ResetCamera(self);
#if REGION_KOR
    KOR_004A0568 = 1;
#endif
    cFileMan_dtor(&texFile, -1);
    cFileMan_dtor(&vumFile, -1);
    return self;
}
#undef std_vector_cVUM_GOBJPtr_ctor /* merge_units */
#undef D_004FFD70 /* merge_units */
#undef D_0048B2A8
#undef cMap_ResetCamera
#undef D_004FFD68 /* merge_units */
#undef cInterfaceModel_Activate /* merge_units */
#undef cMemMan_Deallocate /* merge_units */
#undef std_vector_cVUM_GOBJPtr_push_back /* merge_units */
static inline void merge_flush_func_0026E070(void) {} /* merge_units */
#pragma pop /* merge_units */
#undef AbsF
#undef cMap
#undef cObjectId
#undef cBox
#undef cVector
/* merge_units: end func_0026E070 */

/* merge_units: begin func_0026E930 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


extern int std_vector_pod_int_insert(PtrVec* v, int* pos, int n, int value);

/* push_back(v, value) */
int std_vector_cVUM_GOBJPtr_push_back(PtrVec* v, int value) {
    return std_vector_pod_int_insert(v, v->data + v->count, 1, value);
}

Rel* std_vector_cVUM_GOBJPtr_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
static inline void merge_flush_func_0026E930(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0026E930 */

/* merge_units: begin func_0026E970 */
#pragma push /* merge_units */
#pragma cplusplus on
#define Obj MapBatchObject
/* Batch flush of per-object keys into the global batcher gBBoxMan (count/size live at +0x7D0/+0x7D4). */

class Obj { public: virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual int get(); };
struct Item { char pad[0x38]; int a; float b; };
struct Batch {
    int key[125];
    int flag[125];
    int out[125];
    float val[125];
    int count;
    unsigned int size;
    int x;
};
struct Vec { int unk0; int count; Obj** data; };

extern "C" {
extern Batch gBBoxMan;
#if 0 /* merge_units */
Item** std_vector_cVUM_GOBJPtr_opIndex_uint_2(Vec* v, int i);
#endif /* merge_units */
int* std_vector_cVUM_GOBJPtr_opIndex_uint_2(PtrVec* v, int i); /* merge_units */
namespace mu_func_0026E970 { extern "C" Item** std_vector_cVUM_GOBJPtr_opIndex_uint_2(Vec* v, int i); } /* merge_units */
#define std_vector_cVUM_GOBJPtr_opIndex_uint_2 mu_func_0026E970::std_vector_cVUM_GOBJPtr_opIndex_uint_2 /* merge_units */


void cBBoxMan_StartVisibilityTest(Batch* b);
void cBBoxMan_EndVisibilityTest(Batch* b);
}

#pragma opt_strength_reduction off
namespace MapVisibilityExport {
extern "C" void ProcessVisibility(Vec* v) {
    int first;
    int last;
    int i;
    int k;

    if (v->count != 0) {
        gBBoxMan.count = 0;
        first = 0;
        last = 0;
        gBBoxMan.size = 5;
        i = 0;
        /* retail places the loop entry test out of line after the body */
        goto guard;
    body:
        {
            int r = v->data[i]->get();
            gBBoxMan.key[gBBoxMan.count] = r;
            gBBoxMan.flag[gBBoxMan.count] = 0;
            gBBoxMan.count++;
            gBBoxMan.size += 2;
            if (gBBoxMan.size > 0xF9) {
                cBBoxMan_StartVisibilityTest(&gBBoxMan);
                cBBoxMan_EndVisibilityTest(&gBBoxMan);
                for (k = 0; first < last; first++, k++) {
                    int o = gBBoxMan.out[k];
                (*std_vector_cVUM_GOBJPtr_opIndex_uint_2(v, first))->a = o;
                    (*std_vector_cVUM_GOBJPtr_opIndex_uint_2(v, first))->b = gBBoxMan.val[k];
                }
                gBBoxMan.count = 0;
                first = last;
                gBBoxMan.size = 5;
            }
            last = i;
            i++;
        }
    cond:
        if (i < v->count) goto body;
    post:
        if (first <= last) {
            cBBoxMan_StartVisibilityTest(&gBBoxMan);
            cBBoxMan_EndVisibilityTest(&gBBoxMan);
            for (k = 0; last >= first; first++, k++) {
                int o = gBBoxMan.out[k];
                (*std_vector_cVUM_GOBJPtr_opIndex_uint_2(v, first))->a = o;
                (*std_vector_cVUM_GOBJPtr_opIndex_uint_2(v, first))->b = gBBoxMan.val[k];
            }
        }
        return;
    guard:
        if (0 < v->count) goto cond;
        goto post;
    }
}
}
#undef std_vector_cVUM_GOBJPtr_opIndex_uint_2 /* merge_units */
static inline void merge_flush_func_0026E970(void) {} /* merge_units */
#pragma pop /* merge_units */
#undef Obj
/* merge_units: end func_0026E970 */

/* merge_units: begin func_0026EBD0 */
#pragma push /* merge_units */
int* std_vector_cVUM_GOBJPtr_opIndex_uint_2(PtrVec* v, int i) {
    return v->data + i;
}
static inline void merge_flush_func_0026EBD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0026EBD0 */
