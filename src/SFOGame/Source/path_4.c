/*
 * SFOGame/Source/path: 17 files, 00163330-00163970
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00163330 */
#pragma push /* merge_units */
#include "types.h"
#include "word_fill_range.h"

typedef struct FA_00163330 { int n; int a[64]; } FA_00163330;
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
#if 0 /* merge_units */
void cPriorityQueue_cPathCell_Push(void* list, ROpen* n);
#endif /* merge_units */
struct L164; /* merge_units */
struct N164; /* merge_units */
void cPriorityQueue_cPathCell_Push(L164* l, N164* item); /* merge_units */
namespace mu_func_00163410 { extern "C" void cPriorityQueue_cPathCell_Push(void* list, ROpen* n); } /* merge_units */
#define cPriorityQueue_cPathCell_Push mu_func_00163410::cPriorityQueue_cPathCell_Push /* merge_units */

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
#undef cPriorityQueue_cPathCell_Push /* merge_units */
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








void cPathRequest_UpdateLOSResult(CxRouteSearch* self, unsigned char* blocked) { extern void cPathRequest_AddStartNodeToList(CxRouteSearch*, int); /* merge_units */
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
static inline void merge_flush_func_00163580(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00163580 */

/* merge_units: begin func_00163680 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void cParticleListItem_cNodeIndex_dtor();
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct VtableChainObject; /* merge_units */
#pragma pop /* merge_units */
struct VtableChainObject* cParticleListItem_cNodeIndex_dtor(struct VtableChainObject* self, short deleteFlag); /* merge_units */





#if 0 /* merge_units */
extern void cInsertList_cNodeIndex_dtor();
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Obj_3A3210; /* merge_units */
#pragma pop /* merge_units */
struct Obj_3A3210* cInsertList_cNodeIndex_dtor(struct Obj_3A3210* self, short deleteFlag); /* merge_units */




#if 0 /* merge_units */
extern void cInsertList_cNodeIndex_cStartNode_dtor();
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct VtableChainObject; /* merge_units */
#pragma pop /* merge_units */
struct VtableChainObject* cInsertList_cNodeIndex_cStartNode_dtor(struct VtableChainObject* self, short deleteFlag); /* merge_units */




extern void * const D_004D9720[];
extern void * const D_004D9730[];
extern void * const D_004D9740[];
extern void * const D_004D9750[];
extern void operator_delete(void* p);
typedef struct V_3680 { void* vt; } V_3680;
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
typedef struct S_3730 { char pad[0x10]; void* vt10; void* vt14; char pad18[8]; void* vt20; char pad24[0xC]; char arr[4]; } S_3730;



#if 0 /* merge_units */
void cNodeIndex_dtor(void* p, int f);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct VtableChainObject; /* merge_units */
#pragma pop /* merge_units */
struct VtableChainObject* cNodeIndex_dtor(struct VtableChainObject* self, short deleteFlag); /* merge_units */





void __destroy_array(void* arr, void* dtor, int size, int n);
void operator_delete(void* p);
S_3730* cNodeRequest_dtor(S_3730* self, short del)
{ extern void cNodeIndex_dtor(void* p, int f); /* merge_units */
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

/* merge_units: begin func_00163820 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_chain_dtor.h"

/* Deleting destructor: restore the vtable chain, optionally delete. */
#if 0 /* merge_units */
extern "C" void cPriorityQueueItem_cNodeIndex_dtor();
#endif /* merge_units */
extern "C" VtableChainObject* cPriorityQueueItem_cNodeIndex_dtor(VtableChainObject* self, short deleteFlag); /* merge_units */
namespace mu_func_00163820 { extern "C" void cPriorityQueueItem_cNodeIndex_dtor(); } /* merge_units */
#define cPriorityQueueItem_cNodeIndex_dtor mu_func_00163820::cPriorityQueueItem_cNodeIndex_dtor /* merge_units */






extern void * const D_004D9700[];
extern void * const D_004D9710[];
#if 0 /* merge_units */
extern "C" void* const D_004D9720[];
#endif /* merge_units */
#define D_004D9720 (*(void * const (*)[])&D_004D9720) /* merge_units */





extern "C" VtableChainObject* cNodeIndex_dtor(VtableChainObject* self,
                                   short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)((char*)D_004D9710));
        if (self) {
            self->vtable = ((char*)((char*)D_004D9700));
            if (self)
                self->vtable = ((char*)D_004D9720);
        }
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const D_004D9700[4] = { (void*)0x0, (void*)0x0, (void*)cPriorityQueueItem_cNodeIndex_dtor, (void*)0x0 };
void * const D_004D9710[4] = { (void*)0x0, (void*)0x0, (void*)cNodeIndex_dtor, (void*)0x0 };
#undef cPriorityQueueItem_cNodeIndex_dtor /* merge_units */
#undef D_004D9720 /* merge_units */
static inline void merge_flush_func_00163820(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00163820 */

/* merge_units: begin func_00163890 */
#pragma push /* merge_units */
#define D_004D9720 (*(void * const (*)[])&D_004D9720) /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Constructor that only installs vtables (base to derived).
 */

#include "path_types.h"




typedef struct PathPolyObj {
    void* vtable;
} PathPolyObj;

PathPolyObj* cNodeIndex_ctor(PathPolyObj* self) {
    self->vtable = ((char*)D_004D9720);
    self->vtable = ((char*)D_004D9700);
    self->vtable = ((char*)D_004D9710);
    return self;
}
#undef D_004D9720 /* merge_units */
static inline void merge_flush_func_00163890(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00163890 */

/* merge_units: begin func_001638C0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop

#pragma cplusplus on

/* Deleting destructor: restore the vtable chain, optionally delete. */
DEFINE_VTABLE_CHAIN_DTOR2_PV(cPriorityQueueItem_cNodeIndex_dtor, D_004D9700, D_004D9720)
static inline void merge_flush_func_001638C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001638C0 */

/* merge_units: begin func_00163920 */
#pragma push /* merge_units */
#pragma cplusplus on
DEFINE_VTABLE_CHAIN_DTOR1_DECLARED(cParticleListItem_cNodeIndex_dtor, D_004D9720)
static inline void merge_flush_func_00163920(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00163920 */

/* merge_units: begin func_00163970 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * PathLinkedPair constructor: two sub-objects that point at each other.
 */



/*
 * Base constructors are inlined: each vtable slot is written with the base
 * class vtable first, then the derived one. Locals keep the original
 * load order.
 */
PathLinkedPair* cPriorityQueue_cNodeIndex_ctor(PathLinkedPair* self) {
    void* subBaseVtable;
    void* vtable;
    PathLinkedSub* first;
    PathLinkedSub* second;
    void* subVtable;

    self->vtable = ((char*)D_004D9740);
    subVtable = ((char*)D_004D9730);
    second = &self->second;
    subBaseVtable = ((char*)D_004D9720);
    first = &self->first;
    self->first.vtable = subBaseVtable;
    vtable = ((char*)D_004D9750);
    self->first.vtable = subVtable;
    self->second.vtable = subBaseVtable;
    self->second.vtable = subVtable;
    self->first.unk04 = second;
    self->first.unk08 = first;
    self->second.unk04 = second;
    self->second.unk08 = first;
    self->unk1C = 0;
    self->vtable = vtable;
    return self;
}
static inline void merge_flush_func_00163970(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00163970 */

/* merge_units: begin func_001639D0 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" {
void operator_delete(void* allocation);

}

struct Member_3A3210 { void* vtable; };
struct Obj_3A3210 {
    void* vtable;
    Member_3A3210 a;
    int pad[2];
    Member_3A3210 b;
};

static inline void MemberDtor_3A3210(Member_3A3210* m)
{
    if (m) {
        m->vtable = ((char*)D_004D9730);
        if (m)
            m->vtable = ((char*)D_004D9720);
    }
}

extern "C" Obj_3A3210* cInsertList_cNodeIndex_dtor(Obj_3A3210* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)D_004D9740);
        MemberDtor_3A3210(&self->b);
        MemberDtor_3A3210(&self->a);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001639D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001639D0 */

/* merge_units: begin func_00163A70 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor: restore the vtable chain, optionally delete. */
DEFINE_VTABLE_CHAIN_DTOR2_PV(cInsertList_cNodeIndex_cStartNode_dtor, D_004D9730, D_004D9720)
static inline void merge_flush_func_00163A70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00163A70 */

/* merge_units: begin func_00163AD0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vslot_pad.h"
typedef union CxRuV4 { __int128 q; float f[4]; } CxRuV4;
struct CxRuMtx { CxRuV4 rows[4];CxRuV4* Pos(){return rows+3;} };
struct CxRuActor { VPAD32(a) VPAD16(b) VPAD8(c) VPAD2(d) VPAD1(e)
    virtual CxRuMtx Matrix();
    char pad4[8]; int serial;
};
struct CxRuBuffer {char pad[0x20];void* nodes;};
struct CxRuReq { CxRuActor* actor; int serial; int serial2; unsigned char type; char padD[7];CxRuBuffer* buffer;};
struct CxRuLink { CxRuLink* next; CxRuLink* prev; CxRuReq* req;};
struct CxRuList { int count; void* unk4; CxRuLink* head;};
struct CxRuManager { char pad[0x20]; CxRuList queue;};
struct CxRuIt { CxRuLink* link;};
extern "C" {
#if 0 /* merge_units */
extern unsigned char D_004ED9D0;
#endif /* merge_units */
extern char D_004ED9D0 []; /* merge_units */
#define D_004ED9D0 (*(unsigned char*)&D_004ED9D0) /* merge_units */



extern int g_VideoFrameCounter;
#if 0 /* merge_units */
extern int g_NpcRegionTable[];
#endif /* merge_units */
extern char g_NpcRegionTable []; /* merge_units */
#define g_NpcRegionTable (*(int (*)[])&g_NpcRegionTable) /* merge_units */



unsigned char cPathRequest_Update(CxRuReq*);
unsigned char cNodeRequest_Update(CxRuReq*);
#if 0 /* merge_units */
void std_list_deleter_voidPtr_erase_listdeleter(CxRuIt*,CxRuList*,CxRuIt*);
#endif /* merge_units */
int std_list_deleter_voidPtr_erase_listdeleter(int, int, int); /* merge_units */
namespace mu_func_00163AD0 { extern "C" void std_list_deleter_voidPtr_erase_listdeleter(CxRuIt*,CxRuList*,CxRuIt*); } /* merge_units */
#define std_list_deleter_voidPtr_erase_listdeleter mu_func_00163AD0::std_list_deleter_voidPtr_erase_listdeleter /* merge_units */



#if 0 /* merge_units */
void cPathSystem_FreeRequest(CxRuManager*,CxRuReq*);
#endif /* merge_units */
void cPathSystem_FreeRequest(PathReceiver* self, int value); /* merge_units */
namespace mu_func_00163AD0 { extern "C" void cPathSystem_FreeRequest(CxRuManager*,CxRuReq*); } /* merge_units */
#define cPathSystem_FreeRequest mu_func_00163AD0::cPathSystem_FreeRequest /* merge_units */





CxRuActor* cNetObj_GetPlayer(int);
int cAIPathData_GetGroupIndex(const CxRuV4*,int);
}
static inline CxRuActor* CxRu_Get(CxRuReq* req){ bool isNull;bool ok;CxRuActor* actor;actor=req->actor;isNull=!actor;ok=true;if(!isNull)if(actor->serial!=req->serial)ok=false;return ok ? actor:0;}

extern "C" void cPathSystem_NextFrame(CxRuManager* self){
    if(self->queue.count && !D_004ED9D0){
        CxRuReq* req;
        CxRuLink** head;
        head=&self->queue.head;
        req=(*head)->req;
        unsigned char done=1;
        if(CxRu_Get(req)){
            if(req->type==1){
                if(req->buffer && req->buffer->nodes)done=cPathRequest_Update(req);
            }else done=cNodeRequest_Update(req);
        }
        if(done){
            CxRuIt out; CxRuIt it;
            it.link=*head;
            std_list_deleter_voidPtr_erase_listdeleter(&out,&self->queue,&it);
            cPathSystem_FreeRequest(self,req);
        }
    }
    int slot=g_VideoFrameCounter&3;
    if(slot<4 && cNetObj_GetPlayer(slot)){
        const CxRuV4* pos=cNetObj_GetPlayer(slot)->Matrix().Pos();
        int* region=&g_NpcRegionTable[slot];
        int id=cAIPathData_GetGroupIndex(pos,*region);
        if(id>=0)*region=id;
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_004ED9D0 /* merge_units */
#undef g_NpcRegionTable /* merge_units */
#undef std_list_deleter_voidPtr_erase_listdeleter /* merge_units */
#undef cPathSystem_FreeRequest /* merge_units */
static inline void merge_flush_func_00163AD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00163AD0 */

/* merge_units: begin func_00163C50 */
#pragma push /* merge_units */
#define D_004ED9D0 (*(unsigned char*)&D_004ED9D0) /* merge_units */
#pragma cplusplus on
#pragma inline_depth(12)
struct CxRelActor{char pad[0xC];int serial;};
struct CxRelReq{CxRelActor* actor;int serial;};
struct CxRelLink{CxRelLink*next;CxRelLink*prev;CxRelReq*req;};
struct CxRelList{int count;void*unused;CxRelLink*head;};
struct CxRelManager{char pad[0x20];CxRelList queue;};
struct CxRelIt{CxRelLink*link;};
struct CxRelTag{};
struct CxRelPredicate{CxRelTag tag;CxRelReq**req;CxRelPredicate(const CxRelTag&t,CxRelReq**p):tag(t),req(p){} };
extern "C" {
void std_list_cPathSystemRequestPtr_begin_void(CxRelIt*,CxRelList*);
void cLListIterator_cPathSystemRequestPtr_ctor(CxRelIt*,CxRelIt*);
void std_list_cPathSystemRequestPtr_end_void(CxRelIt*,CxRelList*);
#if 0 /* merge_units */
void cPathSystem_FreeRequest(CxRelManager*,CxRelReq*);
#endif /* merge_units */
namespace mu_func_00163C50 { extern "C" void cPathSystem_FreeRequest(CxRelManager*,CxRelReq*); } /* merge_units */
#define cPathSystem_FreeRequest mu_func_00163C50::cPathSystem_FreeRequest /* merge_units */






void std_list_imp_voidPtr_remove_if(CxRelList*,CxRelPredicate);
}
static inline CxRelActor* CxRel_Get(CxRelReq* req){bool isNull;bool ok;CxRelActor* actor;actor=req->actor;isNull=!actor;ok=true;if(!isNull)if(actor->serial!=req->serial)ok=false;return ok ? actor:0;}
static inline void CxRel_First0(CxRelIt*out,CxRelList*l){CxRelIt tmp;std_list_cPathSystemRequestPtr_begin_void(&tmp,l);cLListIterator_cPathSystemRequestPtr_ctor(out,&tmp);}
static inline void CxRel_First00(CxRelIt*out,CxRelList*l){CxRel_First0(out,l);}
static inline CxRelLink* CxRel_First(CxRelList*l){CxRelIt out;CxRel_First00(&out,l);return out.link;}
static inline CxRelIt CxRel_Begin(CxRelList*l){CxRelIt out;CxRelIt converted;CxRel_First00(&converted,l);out.link=converted.link;return out;}
static inline void CxRel_End0(CxRelIt*out,CxRelList*l){CxRelIt tmp;std_list_cPathSystemRequestPtr_end_void(&tmp,l);cLListIterator_cPathSystemRequestPtr_ctor(out,&tmp);}
static inline void CxRel_End00(CxRelIt*out,CxRelList*l){CxRel_End0(out,l);}
static inline CxRelLink* CxRel_End(CxRelList*l){CxRelIt out;CxRel_End00(&out,l);return out.link;}
static inline void CxRel_Erase(CxRelList*l,const CxRelTag& tag,CxRelReq**req){CxRelPredicate p(tag,req);std_list_imp_voidPtr_remove_if(l,p);}
static inline void CxRel_Erase0(CxRelList*l,CxRelReq**req){CxRelTag tag;CxRel_Erase(l,tag,req);}
static inline void ErWrap(CxRelList*l,CxRelReq**r){CxRel_Erase0(l,r);}
extern "C" int cPathSystem_ClearRequests(CxRelManager*self,CxRelActor*actor){
    bool removed;
    CxRelLink*first=CxRel_First(&self->queue);
    do{
        removed=false;
        CxRelIt cur=CxRel_Begin(&self->queue);
        for(;cur.link!=CxRel_End(&self->queue);cur.link=cur.link->prev){
            if(actor){int*serial=&actor->serial;int id=CxRel_Get(cur.link->req)->serial;if(id!=*serial)continue;}
            {
                if(cur.link==first && D_004ED9D0==1)D_004ED9D0=2;
                cPathSystem_FreeRequest(self,cur.link->req);
                ErWrap(&self->queue,&cur.link->req);
                removed=true;
                break;
            }

        }
    }while(removed);
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_004ED9D0 /* merge_units */
#undef cPathSystem_FreeRequest /* merge_units */
static inline void merge_flush_func_00163C50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00163C50 */

/* merge_units: begin func_00163E20 */
#pragma push /* merge_units */
#pragma cplusplus on
struct CxIqActor {char pad[0xC];int serial;};
struct CxIqReq { CxIqActor* actor;int serial;char pad8[4];unsigned char type;};
struct CxIqLink {CxIqLink* next;CxIqLink* prev;CxIqReq* req;};
struct CxIqList {int count;void* unused;CxIqLink* head;};
struct CxIqManager {char pad[0x20];CxIqList queue;};
struct CxIqIt { CxIqLink* link;CxIqReq* Req(){return link->req;} };
#if 0 /* merge_units */
extern "C" void std_list_cPathSystemRequestPtr_begin_void_2(CxIqIt*,CxIqList*);
#endif /* merge_units */
struct IterRet; /* merge_units */
struct IterContainer; /* merge_units */
extern "C" void std_list_cPathSystemRequestPtr_begin_void_2(IterRet* out, IterContainer* c); /* merge_units */
namespace mu_func_00163E20 { extern "C" void std_list_cPathSystemRequestPtr_begin_void_2(CxIqIt*,CxIqList*); } /* merge_units */
#define std_list_cPathSystemRequestPtr_begin_void_2 mu_func_00163E20::std_list_cPathSystemRequestPtr_begin_void_2 /* merge_units */



#if 0 /* merge_units */
extern "C" void cConstLListIterator_cPathSystemRequestPtr_ctor(CxIqIt*,CxIqIt*);
#endif /* merge_units */
extern "C" Word* cConstLListIterator_cPathSystemRequestPtr_ctor(Word* dst, Word* src); /* merge_units */
namespace mu_func_00163E20 { extern "C" void cConstLListIterator_cPathSystemRequestPtr_ctor(CxIqIt*,CxIqIt*); } /* merge_units */
#define cConstLListIterator_cPathSystemRequestPtr_ctor mu_func_00163E20::cConstLListIterator_cPathSystemRequestPtr_ctor /* merge_units */



#if 0 /* merge_units */
extern "C" void std_list_cPathSystemRequestPtr_end_void_2(CxIqIt*,CxIqList*);
#endif /* merge_units */
struct IterRet; /* merge_units */
struct IterContainer; /* merge_units */
extern "C" void std_list_cPathSystemRequestPtr_end_void_2(IterRet* out, IterContainer* c); /* merge_units */
namespace mu_func_00163E20 { extern "C" void std_list_cPathSystemRequestPtr_end_void_2(CxIqIt*,CxIqList*); } /* merge_units */
#define std_list_cPathSystemRequestPtr_end_void_2 mu_func_00163E20::std_list_cPathSystemRequestPtr_end_void_2 /* merge_units */



static inline CxIqActor* CxIq_Get(CxIqReq* req){bool isNull;bool ok;CxIqActor* actor;actor=req->actor;isNull=!actor;ok=true;if(!isNull)if(actor->serial!=req->serial)ok=false;return ok ? actor:0;}
static inline void CxIq_Begin0(CxIqIt*out,CxIqList*l){CxIqIt temp;std_list_cPathSystemRequestPtr_begin_void_2(&temp,l);cConstLListIterator_cPathSystemRequestPtr_ctor(out,&temp);}
static inline CxIqIt CxIq_Begin(CxIqList* l){CxIqIt converted;CxIq_Begin0(&converted,l);return converted;}
static inline void CxIq_End0(CxIqIt*out,CxIqList*l){CxIqIt temp;std_list_cPathSystemRequestPtr_end_void_2(&temp,l);cConstLListIterator_cPathSystemRequestPtr_ctor(out,&temp);}
static inline CxIqLink* CxIq_End(CxIqList*l){CxIqIt out;CxIq_End0(&out,l);return out.link;}
extern "C" CxIqReq* cPathSystem_GetRequestPending(CxIqManager* self,CxIqActor* actor,int mask){
    CxIqReq* result=0;
    if(actor){
        CxIqIt cur=CxIq_Begin(&self->queue);
        while(cur.link!=CxIq_End(&self->queue)){
            int* serial=&actor->serial;
            CxIqReq* req=cur.Req();
            int id=CxIq_Get(req)->serial;
            if(id==*serial && (mask&req->type)){
                result=req;
                break;
            }
            cur.link=cur.link->prev;
        }
    }
    return result;
}
/* merge_units: generate this block's code under its own pragmas */
#undef std_list_cPathSystemRequestPtr_begin_void_2 /* merge_units */
#undef cConstLListIterator_cPathSystemRequestPtr_ctor /* merge_units */
#undef std_list_cPathSystemRequestPtr_end_void_2 /* merge_units */
static inline void merge_flush_func_00163E20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00163E20 */

/* merge_units: begin func_00163F60 */
#pragma push /* merge_units */
#include "iter_return_copy.h"
/* Stores an iterator to the first element (at +4) into out. */
DEFINE_ITER_END(std_list_cPathSystemRequestPtr_end_void_2)
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00163F60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00163F60 */

/* merge_units: begin func_00163F90 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Word copy.
 */


Word* cConstLListIterator_cPathSystemRequestPtr_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00163F90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00163F90 */

/*
 * SFOGame/Source/path: 11 files, 00163FA0-00164180
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00163FA0 */
#pragma push /* merge_units */
#include "types.h"
#include "iter_return_copy.h"

/* Return the begin iterator. */
DEFINE_ITER_BEGIN(std_list_cPathSystemRequestPtr_begin_void_2)
static inline void merge_flush_func_00163FA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00163FA0 */

/* merge_units: begin func_00163FD0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct CxHpActor {char pad[0xC];int serial;};
struct CxHpReq { CxHpActor* actor;int serial;char pad8[6];unsigned char reported;};
struct CxHpLink {CxHpLink* next;CxHpLink* prev;CxHpReq* req;};
struct CxHpList {int count;void* unused;CxHpLink* head;};
struct CxHpManager {char pad[0x20];CxHpList queue;};
struct CxHpIt { CxHpLink* link;};
#if 0 /* merge_units */
extern "C" void std_list_cPathSystemRequestPtr_begin_void_2(CxHpIt*,CxHpList*);
#endif /* merge_units */
namespace mu_func_00163FD0 { extern "C" void std_list_cPathSystemRequestPtr_begin_void_2(CxHpIt*,CxHpList*); } /* merge_units */
#define std_list_cPathSystemRequestPtr_begin_void_2 mu_func_00163FD0::std_list_cPathSystemRequestPtr_begin_void_2 /* merge_units */







#if 0 /* merge_units */
extern "C" void cConstLListIterator_cPathSystemRequestPtr_ctor(CxHpIt*,CxHpIt*);
#endif /* merge_units */
namespace mu_func_00163FD0 { extern "C" void cConstLListIterator_cPathSystemRequestPtr_ctor(CxHpIt*,CxHpIt*); } /* merge_units */
#define cConstLListIterator_cPathSystemRequestPtr_ctor mu_func_00163FD0::cConstLListIterator_cPathSystemRequestPtr_ctor /* merge_units */




static inline CxHpActor* CxHp_Get(CxHpReq* req){bool isNull;bool ok;CxHpActor* actor;actor=req->actor;isNull=!actor;ok=true;if(!isNull)if(actor->serial!=req->serial)ok=false;return ok ? actor:0;}
static inline void CxHp_Conv(CxHpIt* out,CxHpList* l){CxHpIt it;std_list_cPathSystemRequestPtr_begin_void_2(&it,l);cConstLListIterator_cPathSystemRequestPtr_ctor(out,&it);}
static inline int PendingCopy(CxHpIt other){return (unsigned char)!other.link->req->reported;}
static inline int Pending0(CxHpList*l){CxHpIt temp;temp.link=l->head;return PendingCopy(temp);}
/* Nested iterator conversion preserves separate temporary lifetimes. */
static inline void Conv0(CxHpIt*out,CxHpList*l){CxHp_Conv(out,l);}
static inline void Conv1(CxHpIt*out,CxHpList*l){Conv0(out,l);}
extern "C" int cPathSystem_IsRequestBeingProcessed(CxHpManager* self,CxHpActor* actor){
    int result=0;
    if(self->queue.count>0){
        int* serial=&actor->serial;
        CxHpIt converted;
        Conv1(&converted,&self->queue);
        int id=CxHp_Get(converted.link->req)->serial;
        if(id==*serial){
            result=Pending0(&self->queue);
        }
    }
    return result;
}
/* merge_units: generate this block's code under its own pragmas */
#undef std_list_cPathSystemRequestPtr_begin_void_2 /* merge_units */
#undef cConstLListIterator_cPathSystemRequestPtr_ctor /* merge_units */
static inline void merge_flush_func_00163FD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00163FD0 */

/* merge_units: begin func_001640B0 */
#pragma push /* merge_units */
typedef struct Tgt_40B0 { char pad[0xC]; int serial; } Tgt_40B0;
typedef struct S_40B0 { Tgt_40B0* t; int serial; int x8; char c; unsigned char d; unsigned char e; } S_40B0;
S_40B0* cPathSystemRequest_ctor(S_40B0* self, Tgt_40B0* t, char c)
{
    int none;
    int* p;
    self->serial = -2;
    self->t = 0;
    self->d = 1;
    self->e = 0;
    self->c = c;
    self->t = t;
    if (t)
        p = &t->serial;
    else {
        none = -1;
        p = &none;
    }
    self->serial = *p;
    if (t)
        self->x8 = t->serial;
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001640B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001640B0 */

/* merge_units: begin func_00164120 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * PathReceiver list insertion (push_back on listA).
 */


extern int std_list_deleter_voidPtr_insert(PathListLink** out, PathList* list, PathListLink** pos, int* value);
extern int std_list_cPathSystemRequestPtr_push_back(PathList* list, int* value);

/* Appends value to listA; always returns 1. */
int cPathSystem_Request(PathReceiver* self, int value) {
    volatile int tmp = value; /* original stack temporary */
    std_list_cPathSystemRequestPtr_push_back(&self->listA, (int*)&tmp);
    return 1;
}

/* push_back: insert before the sentinel. */
int std_list_cPathSystemRequestPtr_push_back(PathList* list, int* value) {
    PathListLink* result;
    PathListLink* end = &list->head;
    return std_list_deleter_voidPtr_insert(&result, list, &end, value);
}
static inline void merge_flush_func_00164120(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00164120 */

/* merge_units: begin func_00164180 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#include "region.h"
typedef struct CxRequest { char pad[0xC]; unsigned char kind; } CxRequest;
typedef struct CxQueueNode { char pad[8]; CxRequest* request; } CxQueueNode;
typedef struct CxRouter { char pad[0x20]; int count; int unk24; CxQueueNode* first; } CxRouter;
extern int* cMessage_Name(void*);
extern int cSystem_HandleMessage(CxRouter*, void*);
#if 0 /* merge_units */
extern void cPathSystem_NextFrame(CxRouter*);
#endif /* merge_units */



#if 0 /* merge_units */
extern void cPathRequest_UpdateLOSResult(CxRequest*, void*);
#endif /* merge_units */



#if 0 /* merge_units */
extern void cNodeRequest_UpdateLOSResult(CxRequest*, void*);
#endif /* merge_units */



extern int D_004ED9B8;
#if 0 /* merge_units */
extern unsigned char D_004ED9D0;
#endif /* merge_units */
#define D_004ED9D0 (*(unsigned char*)&D_004ED9D0) /* merge_units */





extern int g_LosResultMsgClass;
extern int D_005436B0;

unsigned char cPathSystem_HandleMessage(CxRouter* self, char* event) { extern void cPathSystem_NextFrame(CxRouter*); extern void cPathRequest_UpdateLOSResult(CxRequest*, void*); extern void cNodeRequest_UpdateLOSResult(CxRequest*, void*); /* merge_units */
    unsigned char handled=1;
    int type=*cMessage_Name(event);
    if(type==D_005436B0) {
        cPathSystem_NextFrame(self);
    } else {
        type=*cMessage_Name(event);
        if(type!=D_004ED9B8) {
            type=*cMessage_Name(event);
            if(type==g_LosResultMsgClass) {
                if(D_004ED9D0==2) {
                    D_004ED9D0=0;
                } else if(self->count>0) {
                    CxRequest* request=self->first->request;
                    D_004ED9D0=0;
                    if(request->kind==1) cPathRequest_UpdateLOSResult(request,event+0x30);
                    else cNodeRequest_UpdateLOSResult(request,event+0x30);
                }
            } else handled=cSystem_HandleMessage(self,event);
        }
    }
    return handled;
}
#undef D_004ED9D0 /* merge_units */
static inline void merge_flush_func_00164180(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00164180 */

/* merge_units: begin func_001642B0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * PathReceiver list insertion (push_back on listB).
 */




void cPathSystem_FreeRequest(PathReceiver* self, int value) {
    volatile int tmp = value; /* original stack temporary */
    std_list_cPathSystemRequestPtr_push_back(&self->listB, (int*)&tmp);
}
static inline void merge_flush_func_001642B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001642B0 */

/* merge_units: begin func_001642E0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "alloc_guard.h"
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
#if 0 /* merge_units */
int cMemMan_Deallocate();
#endif /* merge_units */
void cMemMan_Deallocate(int pool, void* allocation, char* file, int line); /* merge_units */



extern int std_list_deleter_voidPtr_erase_listdeleter(int, int, int);

int cPathSystem_GetRequest(int a0) {
    int loc[2];
    int a1, a2, s0, v0;
    int cond;

    v0 = *(int*)((char*)a0 + 44);
    cond = v0 <= 0;
    s0 = 0;
    if (cond) goto L00164318;
    v0 = *(int*)((char*)a0 + 52);
    a1 = a0 + 44;
    a2 = (int)loc;
    s0 = *(int*)((char*)v0 + 8);
    a0 = (int)((char*)loc + 4);
    *(int*)(char*)loc = v0;
    v0 = std_list_deleter_voidPtr_erase_listdeleter(a0, a1, a2);
L00164318:;
    v0 = s0;
    goto ret;
ret:
    return v0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001642E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001642E0 */

/* merge_units: begin func_00164330 */
#pragma push /* merge_units */
#pragma cplusplus on
namespace PathClearCalls { extern "C" int cMemMan_Deallocate(int, int, int*, int); }
#define cMemMan_Deallocate PathClearCalls::cMemMan_Deallocate
#pragma opt_propagation off
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on


extern "C" {
int std_list_deleter_voidPtr_erase_listdeleter_listdeleter(...);
#if 0 /* merge_units */
int cPathSystem_ClearRequests(...);
#endif /* merge_units */
namespace mu_func_00164330 { extern "C" int cPathSystem_ClearRequests(...); } /* merge_units */
#define cPathSystem_ClearRequests mu_func_00164330::cPathSystem_ClearRequests /* merge_units */



#if 0 /* merge_units */
int std_vector_deleter_cBox_dtor(...);
#endif /* merge_units */
void* std_vector_deleter_cBox_dtor(void* self, short deleteFlag); /* merge_units */
namespace mu_func_00164330 { extern "C" int std_vector_deleter_cBox_dtor(...); } /* merge_units */
#define std_vector_deleter_cBox_dtor mu_func_00164330::std_vector_deleter_cBox_dtor /* merge_units */


#if 0 /* merge_units */
extern int D_0049C1B8;
#endif /* merge_units */
extern char D_0049C1B8 []; /* merge_units */
#define D_0049C1B8 (*(int*)&D_0049C1B8) /* merge_units */





extern int D_004EE118;
extern unsigned char g_ProfileLockEnabled;
}
static inline int Identity(int p){return p;}
#define DECLS int sp48; int sp44; int sp40;
static inline void clr0(char *arg0) { int sp48; int sp44; int sp40; sp40 = (int)arg0 + 0x30; sp44 = F_(arg0, 0x34, int); std_list_deleter_voidPtr_erase_listdeleter_listdeleter(&sp48, arg0 + 0x2C, &sp44, &sp40); }
static inline void fr0(int p) { AllocGuard g; cMemMan_Deallocate(0, p, &D_0049C1B8, 0x41); }
extern "C" void cPathSystem_Clear(char *arg0) {
    int temp_s0;
    int temp_s1;

    cPathSystem_ClearRequests(arg0, 0);
    temp_s1 = F_(arg0, 0x38, int);
    {
        AllocGuard g;
    cMemMan_Deallocate(0, temp_s1, &D_0049C1B8, 0x41);
    }
    { int sp48; int sp44; int sp40; sp40 = Identity((int)(arg0 + 0x30)); sp44 = F_(arg0, 0x34, int); std_list_deleter_voidPtr_erase_listdeleter_listdeleter(&sp48, arg0 + 0x2C, &sp44, &sp40); }
    temp_s0 = D_004EE118;
    if (temp_s0 != 0) {
        {
            AllocGuard g;
        if ((temp_s0 != 0) && (temp_s0 != 0) && (temp_s0 != 0)) {
            std_vector_deleter_cBox_dtor(temp_s0, 0);
        }
        cMemMan_Deallocate(0, temp_s0, &D_0049C1B8, 0xB2E);
        }
        D_004EE118 = 0;
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cPathSystem_ClearRequests /* merge_units */
#undef std_vector_deleter_cBox_dtor /* merge_units */
#undef D_0049C1B8 /* merge_units */
static inline void merge_flush_func_00164330(void) {} /* merge_units */
#pragma pop /* merge_units */
#undef cMemMan_Deallocate
/* merge_units: end func_00164330 */

/* merge_units: begin func_001644B0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma opt_loop_invariants off
#pragma opt_propagation off
extern "C" {
#if 0 /* merge_units */
char *cMemMan_Allocate(int, unsigned int, char *, int);
#endif /* merge_units */
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line); /* merge_units */
namespace mu_func_001644B0 { extern "C" char *cMemMan_Allocate(int, unsigned int, char *, int); } /* merge_units */
#define cMemMan_Allocate mu_func_001644B0::cMemMan_Allocate /* merge_units */







#if 0 /* merge_units */
int std_list_deleter_voidPtr_erase_listdeleter_listdeleter(int *, char *, int *, char **);
#endif /* merge_units */
namespace mu_func_001644B0 { extern "C" int std_list_deleter_voidPtr_erase_listdeleter_listdeleter(int *, char *, int *, char **); } /* merge_units */
#define std_list_deleter_voidPtr_erase_listdeleter_listdeleter mu_func_001644B0::std_list_deleter_voidPtr_erase_listdeleter_listdeleter /* merge_units */






#if 0 /* merge_units */
int std_list_cPathSystemRequestPtr_push_back(char *, char **, int *);
#endif /* merge_units */
namespace mu_func_001644B0 { extern "C" int std_list_cPathSystemRequestPtr_push_back(char *, char **, int *); } /* merge_units */
#define std_list_cPathSystemRequestPtr_push_back mu_func_001644B0::std_list_cPathSystemRequestPtr_push_back /* merge_units */






#if 0 /* merge_units */
extern char D_0049C1B8;
#endif /* merge_units */
#define D_0049C1B8 (*(char*)&D_0049C1B8) /* merge_units */



#if 0 /* merge_units */
extern int g_NpcRegionTable;
#endif /* merge_units */
#define g_NpcRegionTable (*(int*)&g_NpcRegionTable) /* merge_units */



extern int D_004ED9C4;
extern int D_004ED9C8;
extern int D_004ED9CC;
#if 0 /* merge_units */
extern signed char D_004ED9D0;
#endif /* merge_units */
#define D_004ED9D0 (*(signed char*)&D_004ED9D0) /* merge_units */






}
static inline void clr16(char *arg0) { int r; int f; char *l; l = arg0 + 0x30; f = F_(arg0, 0x34, int); std_list_deleter_voidPtr_erase_listdeleter_listdeleter(&r, arg0 + 0x2C, &f, &l); }
struct Id{volatile int value;Id(int v):value(v){}};
static inline int* Identity_001644B0(int*p){return p;}
static inline int* set16(char *t, int *pv) { F_(t, 0x4, int) = *pv; return pv;}
static inline void push16(char *arg0, char **pp, char *t) { std_list_cPathSystemRequestPtr_push_back(arg0 + 0x2C, pp, set16(t, Identity_001644B0((int*)&Id(-1)))); }
#pragma push
#pragma opt_propagation off
extern "C" void cPathSystem_Init(char *arg0) {
    char *sp6C;
    int var_s2;
    char *temp_v1;
    char *temp_s1;
    char *var_s0;

    clr16(arg0);
    {
        AllocGuard g;
        temp_s1 = cMemMan_Allocate(0, 0x6100, &D_0049C1B8, 0x28);
    }
    var_s2 = 0;
    var_s0 = arg0;
    F_(arg0, 0x38, int) = (int)(temp_s1);
    sp6C = (char *)(F_(arg0, 0x38, int));
    do {
        F_(var_s0, 0x3C, int) = (int)(sp6C);
        temp_v1 = (char *)(F_(var_s0, 0x3C, int));
        F_(temp_v1, 0x0, int) = 0;
        push16(arg0, &sp6C, temp_v1);
        var_s2 += 1;
        var_s0 += 4;
        sp6C += 0x610;
    } while (var_s2 < 0x10);
    D_004ED9D0 = 0;
#if REGION_KOR
    D_004ED9CC = -1;
    D_004ED9C8 = -1;
    D_004ED9C4 = -1;
    g_NpcRegionTable = -1;
#else
    g_NpcRegionTable = -1;
    D_004ED9C4 = -1;
    D_004ED9C8 = -1;
    D_004ED9CC = -1;
#endif
    D_004EA798 = 0;
}
#pragma pop
#undef cMemMan_Allocate /* merge_units */
#undef std_list_deleter_voidPtr_erase_listdeleter_listdeleter /* merge_units */
#undef std_list_cPathSystemRequestPtr_push_back /* merge_units */
#undef D_0049C1B8 /* merge_units */
#undef g_NpcRegionTable /* merge_units */
#undef D_004ED9D0 /* merge_units */
static inline void merge_flush_func_001644B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001644B0 */

/* merge_units: begin func_00164620 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * PathReceiver constructor.
 */



extern void* const D_004D96C0[]; /* PathReceiver vtable */
extern char g_NpcRouteMgr[]; /* receiver registration data */
extern void* cSystem_ctor(void* self, void* info);
extern PathList* std_list_deleter_voidPtr_ctor_void(PathList* list);

PathReceiver* cPathSystem_ctor(PathReceiver* self) {
    cSystem_ctor(self, g_NpcRouteMgr);
    self->vtable = ((char*)D_004D96C0);
    std_list_deleter_voidPtr_ctor_void(&self->listA);
    std_list_deleter_voidPtr_ctor_void(&self->listB);
    return self;
}
static inline void merge_flush_func_00164620(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00164620 */

/* merge_units: begin func_00164670 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "msg_clone.h"
extern "C" void* const D_004D9760[];
extern "C" char D_004DFD80[];
MSG_CLONE_BEGIN(cPathMessage_Clone, 0x30, "path.hh", 0x34)
    p->vt = D_004DFD80;
    F(int, 0x4) = S(int, 0x4);
    F(int, 0x8) = S(int, 0x8);
    F(int, 0xC) = S(int, 0xC);
    F(int, 0x10) = S(int, 0x10);
    F(int, 0x14) = S(int, 0x14);
    F(int, 0x18) = S(int, 0x18);
    F(int, 0x1C) = S(int, 0x1C);
    F(char, 0x20) = S(char, 0x20);
    p->vt = ((char*)D_004D9760);
    F(char, 0x24) = S(char, 0x24);
    F(int, 0x28) = S(int, 0x28);
    F(int, 0x2C) = S(int, 0x2C);
MSG_CLONE_END
static inline void merge_flush_func_00164670(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00164670 */

/*
 * SFOGame/Source/path: 5 files, 00164780-001647E0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00164780 */
#pragma push /* merge_units */
#include "types.h"

typedef struct LNode { struct LNode* unk0; struct LNode* prev; struct LNode* next; } LNode;
typedef struct LOwner { char pad[8]; LNode* node; char pad2[0x10]; int count; } LOwner;

/* Unlinks the owner's node from its doubly linked list, decrements the count and returns the node. */
LNode* cPriorityQueue_cPathCell_Pop(LOwner* self)
{
    LNode* node = self->node;
    LNode* prev;
    LNode* next;
    prev = node->prev;
    next = node->next;
    next->prev = prev;
    prev->next = next;
    self->count--;
    return node;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00164780(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00164780 */

/* merge_units: begin func_001647B0 */
#pragma push /* merge_units */
typedef struct LNode_001647B0 { int unk0; struct LNode_001647B0* next; struct LNode_001647B0* prev; } LNode_001647B0;
typedef struct LOwner_001647B0 { char pad[8]; LNode_001647B0* node; char pad2[0x10]; int count; } LOwner_001647B0;

/* Unlinks the owner's current node from its doubly linked list and decrements the count. */
LNode_001647B0* cPriorityQueue_cNodeIndex_Pop(LOwner_001647B0* o)
{
    LNode_001647B0* node = o->node;
    LNode_001647B0* next;
    LNode_001647B0* prev;
    next = node->next;
    prev = node->prev;
    prev->next = next;
    next->prev = prev;
    o->count--;
    return node;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001647B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001647B0 */

/* merge_units: begin func_001647E0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "guarded_buffer_dtor.h"
#pragma pop

#pragma cplusplus on
struct E_47E0 { int a[8]; };
struct V_47E0 {
    int cap; unsigned int count; E_47E0* data;
    unsigned int size() const { return count; }
    E_47E0* begin() { return data; }
    E_47E0* end() { return data + count; }
};
#if 0 /* merge_units */
extern "C" void std_vector_imp_cBox_insert(V_47E0* v, E_47E0* pos, unsigned int n, void* val);
#endif /* merge_units */
struct V_00164CA0; /* merge_units */
struct E_00164CA0; /* merge_units */
extern "C" void std_vector_imp_cBox_insert(V_00164CA0* v, E_00164CA0* pos, unsigned int n, const E_00164CA0* value); /* merge_units */
namespace mu_func_001647E0 { extern "C" void std_vector_imp_cBox_insert(V_47E0* v, E_47E0* pos, unsigned int n, void* val); } /* merge_units */
#define std_vector_imp_cBox_insert mu_func_001647E0::std_vector_imp_cBox_insert /* merge_units */

#if 0 /* merge_units */
extern "C" void std_vector_imp_cBox_erase(V_47E0* v, E_47E0* first, E_47E0* last);
#endif /* merge_units */
struct CxEraseItem; /* merge_units */
struct CxEraseVec; /* merge_units */
extern "C" CxEraseItem* std_vector_imp_cBox_erase(CxEraseVec* self, CxEraseItem* first, CxEraseItem* last); /* merge_units */
namespace mu_func_001647E0 { extern "C" void std_vector_imp_cBox_erase(V_47E0* v, E_47E0* first, E_47E0* last); } /* merge_units */
#define std_vector_imp_cBox_erase mu_func_001647E0::std_vector_imp_cBox_erase /* merge_units */

extern "C" void std_vector_imp_cBox_resize(V_47E0* v, unsigned int n, void* val)
{
    if (v->size() < n)
        std_vector_imp_cBox_insert(v, v->end(), n - v->size(), val);
    else if (n < v->size())
        std_vector_imp_cBox_erase(v, v->begin() + n, v->end());
}
/* merge_units: generate this block's code under its own pragmas */
#undef std_vector_imp_cBox_insert /* merge_units */
#undef std_vector_imp_cBox_erase /* merge_units */
static inline void merge_flush_func_001647E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001647E0 */

/* merge_units: begin func_00164850 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" {
char D_0049C240[] = "allocator.hh";
}
DEFINE_GUARDED_BUFFER_CALL_DTOR(std_vector_deleter_cBox_dtor, std_vector_deleter_cBox_clear, D_0049C240)
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00164850(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00164850 */

/* merge_units: begin func_00164940 */
#pragma push /* merge_units */
#define D_0049AE70 D_0049C230
#define details_compressed_pair_imp_cAllocator_node_compressed_pair_number_second_void details_compressed_pair_imp_cAllocator_node_compressed_pair_number_second_void_3
#define D_0049AE80 D_0049C220
#pragma cplusplus on
#include "list_insert_before.h"
extern "C" { char D_0049C220[] = "allocator.hh"; }
extern "C" { char D_0049C230[] = "allocator.hh"; }

/* Insert an int value before a list position. */
DEFINE_LIST_INSERT_BEFORE(std_list_deleter_int_insert)
static inline void merge_flush_func_00164940(void) {} /* merge_units */
#pragma pop /* merge_units */
#undef details_compressed_pair_imp_cAllocator_node_compressed_pair_number_second_void
#undef D_0049AE70
#undef D_0049AE80
/* merge_units: end func_00164940 */

/* merge_units: begin func_00164B00 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Returns the list sentinel (end()).
 */


#pragma cplusplus on
namespace PathSentinelExport {
extern "C" PathListLink* details_compressed_pair_imp_cAllocator_node_compressed_pair_number_second_void_3(PathList* list) {
    return &list->head;
}
}
static inline void merge_flush_func_00164B00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00164B00 */

/* merge_units: begin func_00164B10 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "tstr_types.h"
#pragma pop
#include "vc_copy.h"

typedef struct N164 { int pad; struct N164* next; struct N164* prev; float key; } N164;
typedef struct H164 { int pad; N164* next; N164* prev; } H164;
typedef struct L164 { int pad[2]; N164* first; int pad2; H164 sent; int count; } L164;
static inline int Less164(N164* a, N164* b) { return a->key <= b->key; }
void cPriorityQueue_cNodeIndex_Push(L164* l, N164* item) {
    N164* n;
    N164* p;
    for (n = l->first; n != (N164*)&l->sent && !Less164(item, n); n = n->next) { }
    p = n->prev;
    item->next = n;
    item->prev = p;
    p->next = item;
    n->prev = item;
    l->count++;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00164B10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00164B10 */

/* merge_units: begin func_00164B70 */
#pragma push /* merge_units */
void cPriorityQueue_cPathCell_Push(L164* l, N164* item) {
    N164* n;
    N164* p;
    for (n = l->first; n != (N164*)&l->sent && !Less164(item, n); n = n->next) { }
    p = n->prev;
    item->next = n;
    item->prev = p;
    p->next = item;
    n->prev = item;
    l->count++;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00164B70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00164B70 */

/* merge_units: begin func_00164BD0 */
#pragma push /* merge_units */
#pragma opt_unroll_loops off
#pragma opt_dead_code off
#pragma cplusplus on
#pragma opt_rotateloops off
struct CxEraseItem {__int128 q[2];~CxEraseItem(){}};
struct CxEraseVec {int capacity,count;CxEraseItem*data;};
extern "C" CxEraseItem*std_vector_imp_cBox_erase(CxEraseVec*self,CxEraseItem*first,CxEraseItem*last){
 if(first==last)return first;
 CxEraseItem*end=self->data+self->count;
 int count=((int)end-(int)last)/32;
 CxEraseItem*src;CxEraseItem*dst=first;
 if(count){for(src=last;src<end;++dst,++src)*dst=*src;}
 for(CxEraseItem*p=first+count;p<end;++p)p->~CxEraseItem();
 self->count-=((int)last-(int)first)/32;
 return first;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00164BD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00164BD0 */

/* merge_units: begin func_00164CA0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Q_00164CA0 { __int128 q; };
static inline void Q_00164CA0_Copy(Q_00164CA0* d, const Q_00164CA0* s)
{
    __int128 t;
    __asm__ volatile("lq %0, 0(%1)" : "=r"(t) : "r"(s));
    __asm__ volatile("sq %0, 0(%1)" : : "r"(t), "r"(d) : "memory");
}
struct E_00164CA0 { Q_00164CA0 a; Q_00164CA0 b; ~E_00164CA0() {} };
static inline void E_00164CA0_Assign(E_00164CA0* d, const E_00164CA0* s) { __int128 x = s->a.q; __int128 y = s->b.q; d->a.q = x; d->b.q = y; }
#define COPY(d, s) (VCopyF(&(d)->a, &(s)->a), VCopyF(&(d)->b, &(s)->b))
#define ASSIGN(d, s) E_00164CA0_Assign(d, s)
#define T E_00164CA0
struct V_00164CA0 { unsigned int cap; unsigned int count; T* data; };
static inline void Construct_00164CA0(T* p, const T* src) { if (p) COPY(p, src); }
static inline void ConstructV_00164CA0(T* p, const T* src, const Q_00164CA0* vb) { if (p) (VCopyF(&p->a, &src->a), VCopyF(&p->b, vb)); }
static inline void Fill_00164CA0(T* p, unsigned int k, const T* x) { for (; k; --k, ++p) ASSIGN(p, x); }
extern "C" {
extern char D_0049C1C0[];
extern char D_0049C210[];
extern char D_0049C240[];
#if 0 /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_4(V_00164CA0* a, V_00164CA0* b);
#endif /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_4(PtrVec* a, PtrVec* b); /* merge_units */
namespace mu_func_00164CA0 { extern "C" void std_swap_vectordeleterR_vectordeleterR_4(V_00164CA0* a, V_00164CA0* b); } /* merge_units */
#define std_swap_vectordeleterR_vectordeleterR_4 mu_func_00164CA0::std_swap_vectordeleterR_vectordeleterR_4 /* merge_units */



}
/* whole-function settings; left in effect because C++ code generation is deferred to end of file */
#pragma opt_rotateloops off
#pragma opt_propagation off
#pragma opt_common_subs off
#pragma opt_dead_code off
#pragma opt_loop_invariants off
namespace mu_func_00164CA0 { extern "C" /* merge_units */
void std_vector_imp_cBox_insert(V_00164CA0* v, T* pos, unsigned int n, const T* value)
{
    /* declared before vb so pb colours above vb (retail a3/a2) */
    Q_00164CA0* pb; const Q_00164CA0* vb;
    if (n == 0)
        return;
    unsigned int max = 0x300000;
    if (n > max || v->count > max - n) {
        Libc_Fprintf(D_00489738->stream, D_0049C1C0);
        Libc_Abort();
    }
    unsigned int cap = v->cap; unsigned int cnt = v->count;
    if (cnt + n <= cap) {
        T* end = v->data + cnt;
        unsigned int after = end - pos;
        if (after < n) {
            T* p = end; vb = &value->b;
            for (; n > after; n--) {
                if (p) { VCopyF(&p->a, &value->a); pb = &p->b; VCopyF(pb, vb); }
                p++;
                v->count++;
            }
            for (T* q = pos; q < end; q++, p++) {
                Construct_00164CA0(p, q);
                v->count++;
            }
        } else {
            T* src = end - n;
            T* dst = end;
            for (; src < end; src++, dst++) {
                Construct_00164CA0(dst, src);
                v->count++;
            }
            if (end - (after - n) <= value && value < end)
                value += n;
            T* last = pos + (after - n);
            T* d = end;
            while (last > pos) {
                --last;
                --d;
                ASSIGN(d, last);
            }
        }
        Fill_00164CA0(pos, n, value);
    } else {
        V_00164CA0 tmp;
        tmp.cap = 0; tmp.count = 0; tmp.data = 0;
        unsigned int need = v->count + n;
        /* empty then-arm (scheduling barrier) keeps retail's block layout */
        unsigned int newCap = v->cap; if (newCap != 0) asm { .set reorder } else newCap = 1;
        unsigned int half = max / 2;
        while (need > newCap) { if (newCap < half) newCap *= 2; else newCap = max; }
        T* buf = (T*)TStr_Alloc(newCap * sizeof(T), D_0049C210, 0x5C);
        { V_00164CA0* tp = &tmp; tmp.data = buf; tp->cap = newCap; }
        T* dst; T* src; T* srcEnd;
        src = v->data;
        srcEnd = src + v->count;
        dst = tmp.data;
        for (; src < pos; src++, dst++) {
            Construct_00164CA0(dst, src);
            tmp.count++;
        }
        vb = &value->b;
        for (; n; dst++, n--) {
            ConstructV_00164CA0(dst, value, vb);
            tmp.count++;
        }
        for (; src < srcEnd; src++, dst++) {
            Construct_00164CA0(dst, src);
            tmp.count++;
        }
        std_swap_vectordeleterR_vectordeleterR_4(&tmp, v);
        {
            T* b_ = tmp.data;
            T* e_ = b_ + tmp.count;
            while (b_ < e_) (--e_)->~T();
            T* fp_ = tmp.data;
            tmp.count = 0; if (fp_) { if (fp_) TStr_Free((char*)fp_, D_0049C240, 0x64); }
        }
    }
}
} /* merge_units */
#define std_vector_imp_cBox_insert mu_func_00164CA0::std_vector_imp_cBox_insert /* merge_units */

/* merge_units: generate this block's code under its own pragmas */
#undef std_swap_vectordeleterR_vectordeleterR_4 /* merge_units */
#undef std_vector_imp_cBox_insert /* merge_units */
static inline void merge_flush_func_00164CA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00164CA0 */

/* merge_units: begin func_001651B0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void std_swap_vectordeleterR_vectordeleterR_4(PtrVec* a, PtrVec* b) {
    if (a != b) {
        int t;
        int* p;
        t = a->unk0;
        a->unk0 = b->unk0;
        b->unk0 = t;
        p = a->data;
        a->data = b->data;
        b->data = p;
        t = a->count;
        a->count = b->count;
        b->count = t;
    }
}

/* Vector clear: resets the element count. */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_001651B0 { extern "C" /* merge_units */
void std_vector_deleter_cBox_clear(PtrVec* v) {
    v->count = 0;
}
} /* merge_units */
#pragma pop /* merge_units */
#define std_vector_deleter_cBox_clear mu_func_001651B0::std_vector_deleter_cBox_clear /* merge_units */
#undef std_vector_deleter_cBox_clear /* merge_units */
static inline void merge_flush_func_001651B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001651B0 */
