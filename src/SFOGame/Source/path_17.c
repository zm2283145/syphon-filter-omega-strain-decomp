/*
 * SFOGame/Source/path: 7 files, 00163330-00163680
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00163330 */
#pragma push /* merge_units */
#include "types.h"
#include "word_fill_range.h"

typedef struct { int n; int a[64]; } FA_00163330;
static const unsigned int dat_0048A000[2] = { 0x0, 0x0 };
static inline void fill_00163330(FA_00163330 *s, int n, int *v) {
    int i;
    for (i = s->n; i <= (int)(n - 1); i++) *(int *)((char *)s->a + (i << 2)) = *v;
    s->n = n;
}
void cArray_FixedCapacity_int_64_ResizeActual(FA_00163330 *s, unsigned int n, int *v) {
    if (n < 65U) {
        fill_00163330(s, n, v);
        return;
    }
    fill_00163330(s, 64, &(*(int*)dat_0048A000));
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00163330(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00163330 */

/* merge_units: begin func_001633D0 */
#pragma push /* merge_units */
/* Fill an inclusive index range with a value. */
DEFINE_WORD_FILL_RANGE(nArray_InitSlots_intP_int_int_intR)
static inline void merge_flush_func_001633D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001633D0 */

/* merge_units: begin func_00163410 */
#pragma push /* merge_units */
#pragma cplusplus on
static inline void QC(void* d, const void* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
struct V {
    float x, y, z, w;
    V() {}
    V(const V& o) { QC(this, &o); }
} __attribute__((aligned(16)));
static inline V operator-(const V& a, const V& b)
{
    V r;
    __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(&r), "r"(&a), "r"(&b) : "memory");
    return r;
}
static inline float Dist(const V* a, const V* b)
{
    V r;
    V d;
    float ret;
    {
        V* pr = &r; const V* pa = a; const V* pb = b;
        asm { lqc2 vf1, 0(pa); lqc2 vf2, 0(pb); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0(pr) }
    }
    {
    V* dd; const V* ss; int t; __int128 x; V* pv;
    ss = &r; pv = &d; asm { mtc1 $zero, ret } dd = &d; x = *(__int128*)ss; *(__int128*)dd = x;
    asm {
        lqc2 vf1, 0(pv)
        vmul.xyz vf2, vf1, vf1
        vmulax.w ACC, vf0, vf2x
        vmadday.w ACC, vf0, vf2y
        vmaddz.w vf3, vf0, vf2z
        vsqrt Q, vf3w
        vwaitq
        vaddq.x vf4, vf0, Q
        qmfc2.ni t, vf4
        mtc1 t, ret
    }
    }
    return ret;
}
struct ROpen { char pad[0xC]; float f; int parent; int node; float g; unsigned char open; char pad1D[3]; };
struct Search { char pad[0x20]; V goal; V start; char pad40[0x18]; char openList[4]; };
struct PNode;
extern "C" {
extern int D_004EA798;
extern ROpen D_004EA7B0[];
PNode* cAIPathData_GetNode(int);
void cNode_GetLoc(V* out, PNode* n);
void cPriorityQueue_cPathCell_Push(void* list, ROpen* n);
}
static inline ROpen* AllocOpen()
{
    ROpen* n;
    int c;
    n = 0;
    c = D_004EA798;
    if (c < 400) { n = &D_004EA7B0[c]; D_004EA798 = c + 1; }
    return n;
}
#pragma opt_propagation off
#pragma opt_common_subs off
extern "C" bool cPathRequest_AddStartNodeToList(Search* self, int node)
{
    bool r = false;
    V t; V d1; V d2; V r1; V r2;
    ROpen* n = AllocOpen();
    if (n) {
        float g; float h;
        cNode_GetLoc(&t, cAIPathData_GetNode(node));
        {
            V* pr = &r1; const V* pa = &self->start; const V* pb = &t;
            __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(pr), "r"(pa), "r"(pb) : "memory");
        }
        {
        V* dd; const V* ss; int tt; __int128 x; V* pv;
        ss = &r1; pv = &d1; asm { mtc1 $zero, g } dd = &d1; x = *(__int128*)ss; *(__int128*)dd = x;
        __asm__ volatile("lqc2 $vf1, 0x0(%2); vmul.xyz $vf2, $vf1, $vf1; vmulax.w $ACC, $vf0, $vf2x; vmadday.w $ACC, $vf0, $vf2y; vmaddz.w $vf3, $vf0, $vf2z; vsqrt $Q, $vf3w; vwaitq; vaddq.x $vf4, $vf0, $Q; qmfc2.ni %1, $vf4; mtc1 %1, %0" : "+f"(g), "=&r"(tt) : "r"(pv) : "memory");
        }
        n->node = node;
        n->g = g;
        {
            V* pr = &r2; const V* pa = &self->goal; const V* pb = &t;
            __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(pr), "r"(pa), "r"(pb) : "memory");
        }
        {
        V* dd; const V* ss; int tt; __int128 x; V* pv;
        ss = &r2; pv = &d2; asm { mtc1 $zero, h } dd = &d2; x = *(__int128*)ss; *(__int128*)dd = x;
        asm {
            lqc2 vf1, 0(pv)
            vmul.xyz vf2, vf1, vf1
            vmulax.w ACC, vf0, vf2x
            vmadday.w ACC, vf0, vf2y
            vmaddz.w vf3, vf0, vf2z
            vsqrt Q, vf3w
            vwaitq
            vaddq.x vf4, vf0, Q
            qmfc2.ni tt, vf4
            mtc1 tt, h
        }
        }
        n->f = g + h;
        n->parent = 0;
        n->open = 1;
        cPriorityQueue_cPathCell_Push(self->openList, n);
        r = true;
    }
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00163410(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00163410 */

/* merge_units: begin func_00163580 */
#pragma push /* merge_units */
typedef struct CxRouteSearch { char pad[0x10]; unsigned char state; } CxRouteSearch;
extern char D_004ED9F0[];
extern unsigned char D_004ED9FD;
extern int D_004EDE68;
extern unsigned int D_004EE010;
extern int D_004EE014[];
extern void cNodeRequest_UpdateLOSResult(void*, unsigned char*);
#if 0 /* merge_units */
extern void cPathRequest_AddStartNodeToList(CxRouteSearch*, int);
#endif /* merge_units */
#define cPathRequest_AddStartNodeToList(a0, a1) ((void)cPathRequest_AddStartNodeToList((void *)(a0), (a1))) /* merge_units */



void cPathRequest_UpdateLOSResult(CxRouteSearch* self, unsigned char* blocked) {
    unsigned char state = self->state;
    if (state == 2) {
        D_004ED9FD = 0;
        D_004EDE68 = (unsigned char)!*blocked;
    } else if (state == 0) {
        cNodeRequest_UpdateLOSResult(D_004ED9F0, blocked);
        if (D_004EDE68 >= 0) {
            cPathRequest_AddStartNodeToList(self, D_004EDE68);
            D_004EDE68 = -1;
        }
    } else if (state == 1) {
        cNodeRequest_UpdateLOSResult(D_004ED9F0, blocked);
        if (D_004EDE68 >= 0) {
            if (D_004EE010 < 64) {
                D_004EE014[D_004EE010] = D_004EDE68;
                D_004EE010++;
            }
            D_004EDE68 = -1;
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cPathRequest_AddStartNodeToList /* merge_units */
static inline void merge_flush_func_00163580(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00163580 */

/* merge_units: begin func_00163680 */
#pragma push /* merge_units */
extern void cParticleListItem_cNodeIndex_dtor();
extern void cInsertList_cNodeIndex_dtor();
extern void cInsertList_cNodeIndex_cStartNode_dtor();
extern void * const D_004D9720[];
extern void * const D_004D9730[];
extern void * const D_004D9740[];
extern void * const D_004D9750[];
extern void operator_delete(void* p);
typedef struct { void* vt; } V_3680;
V_3680* cPriorityQueue_cNodeIndex_dtor(V_3680* self, short flag)
{
    if (self) {
        self->vt = ((char*)((char*)D_004D9750));
        if (self) {
            V_3680* m;
            self->vt = ((char*)((char*)D_004D9740));
            m = (V_3680*)((char*)self + 0x10);
            if (m) {
                self[4].vt = ((char*)((char*)D_004D9730));
                if (m)
                    self[4].vt = ((char*)((char*)D_004D9720));
            }
            m = (V_3680*)((char*)self + 0x4);
            if (m) {
                self[1].vt = ((char*)((char*)D_004D9730));
                if (m)
                    self[1].vt = ((char*)((char*)D_004D9720));
            }
        }
        if (flag > 0)
            operator_delete(self);
    }
    return self;
}
void * const D_004D9720[4] = { (void*)0x0, (void*)0x0, (void*)cParticleListItem_cNodeIndex_dtor, (void*)0x0 };
void * const D_004D9730[4] = { (void*)0x0, (void*)0x0, (void*)cInsertList_cNodeIndex_cStartNode_dtor, (void*)0x0 };
void * const D_004D9740[4] = { (void*)0x0, (void*)0x0, (void*)cInsertList_cNodeIndex_dtor, (void*)0x0 };
void * const D_004D9750[4] = { (void*)0x0, (void*)0x0, (void*)cPriorityQueue_cNodeIndex_dtor, (void*)0x0 };
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00163680(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00163680 */

/* merge_units: begin func_00163730 */
#pragma push /* merge_units */
typedef struct { char pad[0x10]; void* vt10; void* vt14; char pad18[8]; void* vt20; char pad24[0xC]; char arr[4]; } S_3730;
#if 0 /* merge_units */
extern void* const D_004D9720[];
#endif /* merge_units */
#define D_004D9720 ((char*)&D_004D9720) /* merge_units */



#if 0 /* merge_units */
extern void* const D_004D9730[];
#endif /* merge_units */
#define D_004D9730 ((char*)&D_004D9730) /* merge_units */



#if 0 /* merge_units */
extern void* const D_004D9740[];
#endif /* merge_units */
#define D_004D9740 ((char*)&D_004D9740) /* merge_units */



#if 0 /* merge_units */
extern void* const D_004D9750[];
#endif /* merge_units */
#define D_004D9750 ((char*)&D_004D9750) /* merge_units */



void cNodeIndex_dtor(void* p, int f);
void __destroy_array(void* arr, void* dtor, int size, int n);
void operator_delete(void* p);
S_3730* cNodeRequest_dtor(S_3730* self, short del)
{
    if (self) {
        __destroy_array(self->arr, cNodeIndex_dtor, 0x20, 0x20);
        if (&self->vt10) {
            self->vt10 = ((char*)D_004D9750);
            if (&self->vt10) {
                self->vt10 = ((char*)D_004D9740);
                if (&self->vt20) {
                    self->vt20 = ((char*)D_004D9730);
                    if (&self->vt20)
                        self->vt20 = ((char*)D_004D9720);
                }
                if (&self->vt14) {
                    self->vt14 = ((char*)D_004D9730);
                    if (&self->vt14)
                        self->vt14 = ((char*)D_004D9720);
                }
            }
        }
        if (del > 0)
            operator_delete(self);
    }
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_004D9720 /* merge_units */
#undef D_004D9730 /* merge_units */
#undef D_004D9740 /* merge_units */
#undef D_004D9750 /* merge_units */
static inline void merge_flush_func_00163730(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00163730 */

/* merge_units: begin func_00163810 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void* cNodePickerParameters_ctor_void(void* self) {
    return self;
}
static inline void merge_flush_func_00163810(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00163810 */
