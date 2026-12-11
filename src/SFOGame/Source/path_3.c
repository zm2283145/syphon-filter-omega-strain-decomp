/*
 * SFOGame/Source/path: 25 files, 00160220-00161FA0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00160220 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
#include "vc_copy.h"
struct V4 { __int128 q; V4() {} };
struct Mat { V4 r[4]; Mat() {} };
class Actor {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
    virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54();
    virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58();
    virtual Mat GetMatrix();
    char pad4[0xC];
    int f10;
    unsigned char f14;
    char pad15[0x43];
    Actor* owner;
};
struct Route { char pad[0x20]; int* nodes; int cap; int count; };
struct PNode { char pad[0x64]; int flags; char pad68[0x14]; int f7C; };
struct Path {
    V4 pos;
    char pad10[0x30];
    float dist;
    char pad44[8];
    int node;
    int seg;
    int prev;
    char pad58[4];
    int f5C;
    unsigned char patrol : 1;
    unsigned char b1 : 2;
    unsigned char held : 1;
    unsigned char arrived : 1;
    unsigned char b5 : 3;
    char pad61[0xF];
    Actor* actor;
    Route* route;
};
struct Msg { void* vt; char pad[0x20]; unsigned char kind; char pad25[3]; int id; char pad2c[4]; };
struct Msg2 { void* vt; char pad[0x28]; int ids[3]; float f38; float f3C; float f40; char pad44[0xC]; };
extern "C" {
extern char D_004ED9B8[];
extern void* const D_004D9760[];
extern char D_0051F0C0[];
extern char D_004DE510[];
extern unsigned char g_IsMultiplayer;
#if 0 /* merge_units */
PNode* cAIPathData_GetNode(int id);
#endif /* merge_units */
void* cAIPathData_GetNode(void* t); /* merge_units */
namespace mu_func_00160220 { extern "C" PNode* cAIPathData_GetNode(int id); } /* merge_units */
#define cAIPathData_GetNode mu_func_00160220::cAIPathData_GetNode /* merge_units */


void cNode_GetLoc(V4* out, PNode* node);


void cMessage_ctor_cMessageNameR(void* m, void* type);
#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(void* m, Actor* to, int flags);
#endif /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(void* msg, void* target, int immediate); /* merge_units */
namespace mu_func_00160220 { extern "C" void QueueMessage_cMessageR_cSystemP_int(void* m, Actor* to, int flags); } /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int mu_func_00160220::QueueMessage_cMessageR_cSystemP_int /* merge_units */



void* cMessage_dtor(void* m, short flags);

#if 0 /* merge_units */
unsigned char cPathNavigator_StartPathSegment_int(Path* p, int seg);
#endif /* merge_units */
struct D2_Obj990; /* merge_units */
unsigned char cPathNavigator_StartPathSegment_int(D2_Obj990* o, void* t); /* merge_units */
namespace mu_func_00160220 { extern "C" unsigned char cPathNavigator_StartPathSegment_int(Path* p, int seg); } /* merge_units */
#define cPathNavigator_StartPathSegment_int mu_func_00160220::cPathNavigator_StartPathSegment_int /* merge_units */


#if 0 /* merge_units */
void cPathNavigator_SetNodeIndex(Path* p, int node);
#endif /* merge_units */
void cPathNavigator_SetNodeIndex(char* arg0, int arg1); /* merge_units */
namespace mu_func_00160220 { extern "C" void cPathNavigator_SetNodeIndex(Path* p, int node); } /* merge_units */
#define cPathNavigator_SetNodeIndex mu_func_00160220::cPathNavigator_SetNodeIndex /* merge_units */



int cAIPathData_GetNextPatrolPathNodeIndex(int seg);
#if 0 /* merge_units */
unsigned char cPathNavigator_NextPathSegment(Path* p);
#endif /* merge_units */
struct RsPath; /* merge_units */
unsigned char cPathNavigator_NextPathSegment(RsPath* p); /* merge_units */
namespace mu_func_00160220 { extern "C" unsigned char cPathNavigator_NextPathSegment(Path* p); } /* merge_units */
#define cPathNavigator_NextPathSegment mu_func_00160220::cPathNavigator_NextPathSegment /* merge_units */


#if 0 /* merge_units */
void cNetPathMsg_SendPath(Msg2* m, int a, Route* r);
#endif /* merge_units */
void cNetPathMsg_SendPath(void*, int, void*); /* merge_units */
namespace mu_func_00160220 { extern "C" void cNetPathMsg_SendPath(Msg2* m, int a, Route* r); } /* merge_units */
#define cNetPathMsg_SendPath mu_func_00160220::cNetPathMsg_SendPath /* merge_units */

}
static inline void Push(Route* r, int v) { r->nodes[r->count] = v; r->count++; }
static inline void Construct(Msg* m, unsigned char kind, int id) { cMessage_ctor_cMessageNameR(m, D_004ED9B8); m->vt = ((char*)D_004D9760); m->kind = kind; m->id = id; }
static inline void Destroy(Msg* loc) { loc->vt = ((char*)D_004D9760); cMessage_dtor(loc, 0); }
static inline void Notify(Path* p, unsigned char kind, int id)
{
    Msg msg;
    Msg* m = &msg;
    Construct(m, kind, id);
    Actor* a = p->actor; Actor* o = a->owner; Actor* to = a; if (!o) { asm { .set reorder } } else to = o;
    QueueMessage_cMessageR_cSystemP_int(&msg, to, 0);
    Destroy(&msg);
}
static inline void Notify5(Path* p, unsigned char kind)
{
    Msg msg;
    Msg* m;
    int i = p->seg;
    m = &msg;
    Construct(m, kind, i);
    Actor* a = p->actor; Actor* o = a->owner; Actor* to = a; if (!o) { asm { .set reorder } } else to = o;
    QueueMessage_cMessageR_cSystemP_int(&msg, to, 0);
    Destroy(&msg);
}
static inline void GetPos(V4* out, Path* p)
{
    Mat m = p->actor->GetMatrix(); V4* dp = out; Mat* pm = &m; V4* s = &pm->r[3]; __int128 x; asm { .set reorder; lq x, 0(s) } VStoreN(dp, x);
}
static inline void VSub(V4* r, V4* a, V4* b)
{
    __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(r), "r"(a), "r"(b) : "memory");
}
static inline float Length(V4* a)
{
    int t; float r = 0.0f;
    __asm__ volatile("lqc2 $vf1, 0x0(%2); vmul.xyz $vf2, $vf1, $vf1; vmulax.w $ACC, $vf0, $vf2x; vmadday.w $ACC, $vf0, $vf2y; vmaddz.w $vf3, $vf0, $vf2z; vsqrt $Q, $vf3w; vwaitq; vaddq.x $vf4, $vf0, $Q; qmfc2.ni %1, $vf4; mtc1 %1, %0" : "+f"(r), "=&r"(t) : "r"(a) : "memory");
    return r;
}
static inline float LengthSq(V4* a)
{
    int t; float r = 0.0f;
    __asm__ volatile("lqc2 $vf1, 0x0(%2); vaddw.x $vf3, $vf0, $vf0w; vmul.xyz $vf2, $vf1, $vf1; vmulax.x $ACC, $vf3, $vf2x; vmadday.x $ACC, $vf3, $vf2y; vmaddz.x $vf4, $vf3, $vf2z; qmfc2.ni %1, $vf4; mtc1 %1, %0" : "+f"(r), "=&r"(t) : "r"(a) : "memory");
    return r;
}
#pragma opt_propagation off

extern "C" void cPathNavigator_Update(Path* self)
{
    V4 pos;
    V4 d;
    V4 t;
    GetPos(&pos, self);
    if (self->held) return;
    { V4* s = &self->pos; V4* dd; __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s)); dd = &d; __asm__ volatile("sq %0, 0x0(%1)" : : "r"(t), "r"(dd) : "memory"); }
    VSub(&d, &d, &pos);
    self->dist = Length(&d);
    int node = self->node;
    if (node >= 0) {
        cNode_GetLoc(&t, cAIPathData_GetNode(node));
        VSub(&t, &t, &pos);
        if (!(LengthSq(&t) <= 4.0f)) {
            self->prev = self->node;
            self->node = -1;
        }
    }
    if (!self->arrived) return;
    self->arrived = 0;
    if (self->patrol) {
        int next = cAIPathData_GetNextPatrolPathNodeIndex(self->seg);
        if (next >= 0) {
            Notify5(self, 5);
            self->held = !cPathNavigator_StartPathSegment_int(self, next);
            self->f5C = cAIPathData_GetNode(self->seg)->f7C;
            if (g_IsMultiplayer && self->actor->f14) {
                Route* r = self->route;
                if (r->nodes) {
                    r->count = 0;
                    Push(self->route, next);
                    Push(self->route, self->node);
                    Push(self->route, self->prev);
                    {
                        Msg2 m2;
                        Msg2* m = &m2;
                        int i;
                        cMessage_ctor_cMessageNameR(m, D_0051F0C0);
                        m->vt = D_004DE510;
                        m->f38 = -1.0f;
                        m->f3C = -1.0f;
                        m->f40 = -1.0f;
                        for (i = 0; i != 2; i++)
                            m->ids[i] = -1;
                        cNetPathMsg_SendPath(&m2, self->actor->f10, self->route);
                        m2.vt = D_004DE510;
                        cMessage_dtor(&m2, 0);
                    }
                }
            }
        } else {
            PNode* n = cAIPathData_GetNode(self->seg);
            cPathNavigator_SetNodeIndex(self, self->seg);
            self->held = 1;
            Notify(self, 6, self->seg);
            if (!(n->flags & 0x80))
                cPathNavigator_SetNodeIndex(self, -1);
        }
    } else {
        self->held = !cPathNavigator_NextPathSegment(self);
    }
}
#undef cAIPathData_GetNode /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cPathNavigator_StartPathSegment_int /* merge_units */
#undef cPathNavigator_SetNodeIndex /* merge_units */
#undef cPathNavigator_NextPathSegment /* merge_units */
#undef cNetPathMsg_SendPath /* merge_units */
static inline void merge_flush_func_00160220(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00160220 */

/* merge_units: begin func_001606C0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_base_dtor.h"

DEFINE_VTABLE_BASE_DTOR(cNetPathMsg_dtor, D_004DE510, cMessage_dtor)
static inline void merge_flush_func_001606C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001606C0 */

/* merge_units: begin func_00160720 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00160720 { extern "C" PNode* cAIPathData_GetNode(int id); } /* merge_units */
#pragma pop /* merge_units */
#define cAIPathData_GetNode mu_func_00160720::cAIPathData_GetNode /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
struct V {
    float x, y, z, w;
    V() {}
    V(const V& o) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(this), "r"(&o) : "memory"); }
    V& operator=(const V& o) { V* d = this; const V* s = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=&r"(t) : "r"(s), "r"(d) : "memory"); return *this; }
    V operator-(const V& b) const {
        V c;
        __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(&c), "r"(this), "r"(&b) : "memory");
        return c;
    }
} __attribute__((aligned(16)));
struct M { V r[4]; M() {} };
static inline int IsZero(const V* v)
{
    int k, fl; unsigned char r = 0;
    asm {
        .set noreorder
        lqc2 vf1, 0(v)
        vaddx.xyz vf1, vf1, vf0x
        and r, zero, zero
        ori k, zero, 0xE
        vnop
        vnop
        vnop
        vnop
        cfc2.ni fl, vi17
        bne k, fl, done
        nop
        ori r, zero, 1
    done:
        .set reorder
    }
    return r;
}
static inline void Normalize(V* v, float* len) {
    int t;
    __asm__ volatile("lqc2 $vf1, 0x0(%1); vmul.xyz $vf2, $vf1, $vf1; vmulax.w $ACC, $vf0, $vf2x; vmadday.w $ACC, $vf0, $vf2y; vmaddz.w $vf3, $vf0, $vf2z; vsqrt $Q, $vf3w; vwaitq; vaddq.x $vf4, $vf0, $Q; vdiv $Q, $vf0w, $vf4x; vwaitq; vmulq.xyz $vf1, $vf1, $Q; sqc2 $vf1, 0x0(%1); qmfc2.ni %0, $vf4; sw %0, 0x0(%2)" : "=&r"(t) : "r"(v), "r"(len) : "memory");
}
class Actor_00160720 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
    virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54();
    virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58();
    virtual M GetMatrix();
    char pad4[0x54];
    Actor_00160720* owner;
};
struct PNode;
struct Path_00160720 {
    V pos;
    V dir;
    char pad20[0x20];
    float dist;
    float dist2;
    char pad48[4];
    int node;
    int cur;
    char pad54[0x1C];
    Actor_00160720* actor;
};
extern "C" {
#if 0 /* merge_units */
void cNode_GetLoc(V* out, PNode* node);
#endif /* merge_units */
namespace mu_func_00160720 { extern "C" void cNode_GetLoc(V* out, PNode* node); } /* merge_units */
#define cNode_GetLoc mu_func_00160720::cNode_GetLoc /* merge_units */



#if 0 /* merge_units */
void cPathNavigator_SetNodeIndex(Path_00160720* p, int id);
#endif /* merge_units */
namespace mu_func_00160720 { extern "C" void cPathNavigator_SetNodeIndex(Path_00160720* p, int id); } /* merge_units */
#define cPathNavigator_SetNodeIndex mu_func_00160720::cPathNavigator_SetNodeIndex /* merge_units */



int cAIPathData_GetLinkType(int a, int b);
#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(void* m, Actor_00160720* to, int flags);
#endif /* merge_units */
namespace mu_func_00160720 { extern "C" void QueueMessage_cMessageR_cSystemP_int(void* m, Actor_00160720* to, int flags); } /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int mu_func_00160720::QueueMessage_cMessageR_cSystemP_int /* merge_units */



unsigned char cPathNavigator_StartPathSegment_cVectorR_int(Path_00160720* self, V* target, int seg);
}
static inline void Notify_00160720(Path_00160720* p, unsigned char kind, int id)
{
    Msg msg;
    Msg* m = &msg;
    Construct(m, kind, id);
    Actor_00160720* a = p->actor; Actor_00160720* o = a->owner; Actor_00160720* to = a; if (!o) { asm { .set reorder } } else to = o;
    QueueMessage_cMessageR_cSystemP_int(&msg, to, 0);
    Destroy(&msg);
}
unsigned char cPathNavigator_StartPathSegment_cVectorR_int(Path_00160720* self, V* target, int seg)
{
    unsigned char r = 0;
    V pos;
    if (self->cur >= 0) {
        V t;
        cNode_GetLoc(&t, cAIPathData_GetNode(self->cur));
        pos = t;
        cPathNavigator_SetNodeIndex(self, self->cur);
    } else {
        M m = self->actor->GetMatrix();
        M* pm = &m; pos = pm->r[3];
    }
    self->dir = *target - pos;
    if (IsZero(&self->dir)) self->dist = 0.0f;
    else Normalize(&self->dir, &self->dist);
    self->dist2 = self->dist;
    if (self->cur != seg) {
        if (self->node >= 0 && seg >= 0) {
            Notify_00160720(self, 7, cAIPathData_GetLinkType(self->node, seg));
        }
        self->cur = seg;
    }
    if (!(self->dist <= 2.0f)) {
        self->pos = *target;
        r = 1;
    }
    return r;
}
#undef cAIPathData_GetNode /* merge_units */
#undef cNode_GetLoc /* merge_units */
#undef cPathNavigator_SetNodeIndex /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
static inline void merge_flush_func_00160720(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00160720 */

/* merge_units: begin func_00160990 */
#pragma push /* merge_units */
#include "v4_asm_copy.h"

typedef struct D2_Vec4 { float x, y, z, w; } D2_Vec4;
typedef struct D2_Obj990 { char pad[0x4C]; void* target; } D2_Obj990;
extern void* cAIPathData_GetNode(void* t);
#if 0 /* merge_units */
extern int cNode_GetLoc(D2_Vec4* out, void* node);
#endif /* merge_units */


#if 0 /* merge_units */
extern unsigned char cPathNavigator_StartPathSegment_cVectorR_int(D2_Obj990* o, D2_Vec4* pos, void* t);
#endif /* merge_units */


unsigned char cPathNavigator_StartPathSegment_int(D2_Obj990* o, void* t) { extern int cNode_GetLoc(D2_Vec4* out, void* node); extern unsigned char cPathNavigator_StartPathSegment_cVectorR_int(D2_Obj990* o, D2_Vec4* pos, void* t); /* merge_units */
    unsigned char r = 0;
    D2_Vec4 pos;
    if (t != o->target) {
        cNode_GetLoc(&pos, cAIPathData_GetNode(t));
        r = cPathNavigator_StartPathSegment_cVectorR_int(o, &pos, t);
    }
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00160990(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00160990 */

/* merge_units: begin func_00160A00 */
#pragma push /* merge_units */
void cPathNavigator_SetNodeIndex(char* arg0, int arg1); /* gsynth: defined below */
#pragma cplusplus on
struct RsActor { char pad[0x58]; RsActor* owner; };
struct RsRoute { char pad[0x10]; int last; char pad14[0xC]; int* segs; };
struct RsPath { char pad[0x48]; int count; int hold; int ev; char pad54[0x70 - 0x54]; RsActor* actor; RsRoute* route; };
struct RsMsg { void* vt; char pad[0x20]; unsigned char kind; char pad25[3]; int id; char pad2c[4]; };
extern "C" {
#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR(RsMsg* m, void* type);
#endif /* merge_units */
namespace mu_func_00160A00 { extern "C" void cMessage_ctor_cMessageNameR(RsMsg* m, void* type); } /* merge_units */
#define cMessage_ctor_cMessageNameR mu_func_00160A00::cMessage_ctor_cMessageNameR /* merge_units */


#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(RsMsg* m, RsActor* to, int flags);
#endif /* merge_units */
namespace mu_func_00160A00 { extern "C" void QueueMessage_cMessageR_cSystemP_int(RsMsg* m, RsActor* to, int flags); } /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int mu_func_00160A00::QueueMessage_cMessageR_cSystemP_int /* merge_units */


#if 0 /* merge_units */
unsigned char cPathNavigator_StartPathSegment_int(RsPath* p, int seg);
#endif /* merge_units */
namespace mu_func_00160A00 { extern "C" unsigned char cPathNavigator_StartPathSegment_int(RsPath* p, int seg); } /* merge_units */
#define cPathNavigator_StartPathSegment_int mu_func_00160A00::cPathNavigator_StartPathSegment_int /* merge_units */



#if 0 /* merge_units */
unsigned char cPathNavigator_StartPathSegment_cVectorR_int(RsPath* p, RsRoute* r, int pt);
#endif /* merge_units */
namespace mu_func_00160A00 { extern "C" unsigned char cPathNavigator_StartPathSegment_cVectorR_int(RsPath* p, RsRoute* r, int pt); } /* merge_units */
#define cPathNavigator_StartPathSegment_cVectorR_int mu_func_00160A00::cPathNavigator_StartPathSegment_cVectorR_int /* merge_units */



#if 0 /* merge_units */
void cPathNavigator_SetNodeIndex(RsPath* p, int node);
#endif /* merge_units */
namespace mu_func_00160A00 { extern "C" void cPathNavigator_SetNodeIndex(RsPath* p, int node); } /* merge_units */
#define cPathNavigator_SetNodeIndex mu_func_00160A00::cPathNavigator_SetNodeIndex /* merge_units */



}
static inline RsActor* Root(RsActor* a) { RsActor* o = a->owner; return o == 0 ? a : o; }
static inline void Notify_00160A00(RsPath* p, unsigned char kind, int id)
{
    RsMsg m;
    cMessage_ctor_cMessageNameR(&m, D_004ED9B8);
    m.vt = ((char*)D_004D9760);
    m.kind = kind;
    m.id = id;
    QueueMessage_cMessageR_cSystemP_int(&m, Root(p->actor), 0);
    m.vt = ((char*)D_004D9760);
    cMessage_dtor(&m, 0);
}
extern "C" unsigned char cPathNavigator_NextPathSegment(RsPath* p)
{
    unsigned char r = 0;
    while (p->count > 0 && !r) {
        int ev = p->ev;
        if (ev >= 0)
            Notify_00160A00(p, 5, ev);
        p->count--;
        r = cPathNavigator_StartPathSegment_int(p, p->route->segs[p->count]);
    }
    if (!r) {
        int ev = p->ev;
        if (ev >= 0 && ev != p->route->last)
            Notify_00160A00(p, 5, ev);
        if (p->count >= 0) {
            p->count--;
            RsRoute* rt = p->route;
            int last = rt->last;
            if (last < 0)
                r = cPathNavigator_StartPathSegment_cVectorR_int(p, rt, -1);
            else
                r = cPathNavigator_StartPathSegment_int(p, last);
        }
    }
    if (!r) {
        cPathNavigator_SetNodeIndex(p, p->route->last);
        Notify_00160A00(p, 6, p->hold);
    }
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cPathNavigator_StartPathSegment_int /* merge_units */
#undef cPathNavigator_StartPathSegment_cVectorR_int /* merge_units */
#undef cPathNavigator_SetNodeIndex /* merge_units */
static inline void merge_flush_func_00160A00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00160A00 */

/* merge_units: begin func_00160C40 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
typedef __int128 Q128;
#pragma mpwc_relax on
#if 0 /* merge_units */
int cNode_GetLoc(Q128 *, char * );
#endif /* merge_units */



#if 0 /* merge_units */
char * cAIPathData_GetNode(int);
#endif /* merge_units */




void cPathNavigator_SetNodeIndex(char * arg0, int arg1) { extern int cNode_GetLoc(Q128 *, char * ); extern char * cAIPathData_GetNode(int); /* merge_units */
    Q128 sp30;
    int temp_a0;
    int temp_v1;
    char * temp_v0;

    F_(arg0, 0x4C, int) = arg1;
    temp_a0 = F_(arg0, 0x4C, int);
    if (temp_a0 >= 0) {
        temp_v0 = cAIPathData_GetNode(temp_a0);
        cNode_GetLoc(&sp30, temp_v0);
        { Q128* d = &F_(arg0, 0x20, Q128); V4Copy(d, &sp30); }
        temp_v1 = F_(temp_v0, 0x7C, int);
        if (temp_v1 >= 0) {
            F_(arg0, 0x5C, int) = temp_v1;
        }
        F_(arg0, 0x60, unsigned char) = (unsigned char) ((F_(arg0, 0x60, unsigned char) & ~2) | (((F_(temp_v0, 0x64, int) & 8) != 0) * 2));
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00160C40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00160C40 */

/* merge_units: begin func_00160CE0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "alloc_guard.h"
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
int cMemMan_Deallocate();

#pragma bool off
#pragma cplusplus on
struct CxStartActor{char pad[0x10];int id;unsigned char networked;};
struct CxStartRoute{char pad[0x10];int type;char pad14[0xC];int*nodes;int unknown;int count;};
struct CxStartPath{char pad[0x48];int remaining;int node;int segB;int segA;int type;int unknown;unsigned long long hold:1;unsigned long long flag1:1;unsigned long long flag2:1;unsigned long long stopped:1;unsigned long long rest:4;char pad64[0xC];CxStartActor*actor;CxStartRoute*route;};
struct CxStartMsg{void*vt;char pad[0x28];int a,b;int unk34;float x,y,z;};
extern "C" {
extern char D_0051F0C0[],D_004DE510[];
#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR(CxStartMsg*,void*);
#endif /* merge_units */
namespace mu_func_00160CE0 { extern "C" void cMessage_ctor_cMessageNameR(CxStartMsg*,void*); } /* merge_units */
#define cMessage_ctor_cMessageNameR mu_func_00160CE0::cMessage_ctor_cMessageNameR /* merge_units */



void* cMessage_dtor(void*, short);
#if 0 /* merge_units */
void cNetPathMsg_SendPath(CxStartMsg*,int,CxStartRoute*);
#endif /* merge_units */
namespace mu_func_00160CE0 { extern "C" void cNetPathMsg_SendPath(CxStartMsg*,int,CxStartRoute*); } /* merge_units */
#define cNetPathMsg_SendPath mu_func_00160CE0::cNetPathMsg_SendPath /* merge_units */

#if 0 /* merge_units */
void cPathNavigator_SetNodeIndex(CxStartPath*,int);
#endif /* merge_units */
namespace mu_func_00160CE0 { extern "C" void cPathNavigator_SetNodeIndex(CxStartPath*,int); } /* merge_units */
#define cPathNavigator_SetNodeIndex mu_func_00160CE0::cPathNavigator_SetNodeIndex /* merge_units */



#if 0 /* merge_units */
int cPathNavigator_NextPathSegment(CxStartPath*);
#endif /* merge_units */
namespace mu_func_00160CE0 { extern "C" int cPathNavigator_NextPathSegment(CxStartPath*); } /* merge_units */
#define cPathNavigator_NextPathSegment mu_func_00160CE0::cPathNavigator_NextPathSegment /* merge_units */

}
static inline void CxStart_Construct(CxStartMsg*m,CxStartMsg*loc){cMessage_ctor_cMessageNameR(m,D_0051F0C0);loc->x=-1.0f;loc->vt=D_004DE510;loc->y=-1.0f;loc->z=-1.0f;m->a=-1;m->b=-1;}
static inline void CxStart_Destroy(CxStartMsg*m,CxStartMsg*loc){loc->vt=D_004DE510;cMessage_dtor(m,0);}
#pragma opt_propagation off
extern "C" int cPathNavigator_NewPath(CxStartPath*self){
 if(g_IsMultiplayer && self->actor->networked){CxStartMsg msg;CxStartMsg*m=&msg;CxStart_Construct(m,&msg);cNetPathMsg_SendPath(m,self->actor->id,self->route);CxStart_Destroy(m,&msg);}
 if(self->hold){self->hold=0;cPathNavigator_SetNodeIndex(self,-1);}
 self->remaining=self->route->count;
 int n=self->remaining;
if(n>1){int*end;int seg;seg=self->segA;unsigned offset=n<<2;end=(int*)(offset+(unsigned)self->route->nodes);if(seg==end[-1] && self->segB==end[-2])self->remaining=n-1;}
 self->segB=-1;
 self->type=self->route->type;
 self->stopped=!cPathNavigator_NextPathSegment(self);
 return !self->stopped;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef cNetPathMsg_SendPath /* merge_units */
#undef cPathNavigator_SetNodeIndex /* merge_units */
#undef cPathNavigator_NextPathSegment /* merge_units */
static inline void merge_flush_func_00160CE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00160CE0 */

/* merge_units: begin func_00160E60 */
#pragma push /* merge_units */
#pragma cplusplus on
struct T_0E60 { char pad[0x14]; int last; int first; char pad1C[4]; int* ids; int pad24; int n; };
struct S_0E60 { char pad[0x74]; T_0E60* t; };
extern "C" {
extern char D_0049C1B8[];
}
extern "C" void cPathNavigator_Deactivate(S_0E60* self)
{
    T_0E60* t = self->t;
    if (t) {
        int* a;
        if (t->n > 0) {
            t->last = t->ids[t->n - 1];
            t->first = t->ids[0];
        } else {
            t->last = -1;
        }
        a = t->ids;
        if (a) {
            {
                AllocGuard g;
                cMemMan_Deallocate(0, a, D_0049C1B8, 0x508);
            }
            t->ids = 0;
            t->n = 0;
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00160E60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00160E60 */

/* merge_units: begin func_00160F60 */
#pragma push /* merge_units */
#pragma cplusplus on

class Actor_00160F60 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
    virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54();
    virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58();
    virtual Mat GetMatrix();
    char pad4[0x54];
    Actor_00160F60* owner;
};
extern "C" {
extern char g_Game[];
extern char g_NpcRouteMgr[];
void* cMemMan_Allocate(int pool, int size, void* file, int line);
void* cSystemContainer_GetSystem(void*, void*);
}
struct Route_00160F60 {
    char pad0[0x10];
    int x10; int x14; int x18; char pad1C[4];
    int* nodes; int cap; int count; char pad2C[4];
    Route_00160F60(int c) { cap = c; nodes = 0; count = 0; x14 = -1; x10 = -1; }
    void* operator new(unsigned int sz) { void* p; AllocGuard g; p = cMemMan_Allocate(0, sz, D_0049C1B8, 0x5CC); return p; }
    void Reserve() { if (!nodes) { int sz = cap * 4; int* q; { AllocGuard g; q = (int*)cMemMan_Allocate(0, sz, D_0049C1B8, 0x4F2); } nodes = q; } }
};
struct Path_00160F60 {
    V4 pos;
    char pad10[0x10];
    V4 x20;
    char pad30[0x1C];
    int node;
    int seg;
    char pad54[8];
    int f5C;
    unsigned char b0 : 1;
    unsigned char b1 : 1;
    unsigned char b2 : 1;
    unsigned char b3 : 1;
    unsigned char b4 : 1;
    unsigned char b5 : 1;
    unsigned char b6 : 1;
    unsigned char b7 : 1;
    char pad61[0xF];
    Actor_00160F60* actor;
    Route_00160F60* route;
    int x78;
};
extern "C" {
#if 0 /* merge_units */
PNode* cAIPathData_GetNode(int id);
#endif /* merge_units */
namespace mu_func_00160F60 { extern "C" PNode* cAIPathData_GetNode(int id); } /* merge_units */
#define cAIPathData_GetNode mu_func_00160F60::cAIPathData_GetNode /* merge_units */


#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(void* m, Actor_00160F60* to, int flags);
#endif /* merge_units */
namespace mu_func_00160F60 { extern "C" void QueueMessage_cMessageR_cSystemP_int(void* m, Actor_00160F60* to, int flags); } /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int mu_func_00160F60::QueueMessage_cMessageR_cSystemP_int /* merge_units */




#if 0 /* merge_units */
unsigned char cPathNavigator_StartPathSegment_int(Path_00160F60* p, int seg);
#endif /* merge_units */
namespace mu_func_00160F60 { extern "C" unsigned char cPathNavigator_StartPathSegment_int(Path_00160F60* p, int seg); } /* merge_units */
#define cPathNavigator_StartPathSegment_int mu_func_00160F60::cPathNavigator_StartPathSegment_int /* merge_units */

#if 0 /* merge_units */
void cPathNavigator_SetNodeIndex(Path_00160F60* p, int node);
#endif /* merge_units */
namespace mu_func_00160F60 { extern "C" void cPathNavigator_SetNodeIndex(Path_00160F60* p, int node); } /* merge_units */
#define cPathNavigator_SetNodeIndex mu_func_00160F60::cPathNavigator_SetNodeIndex /* merge_units */

#if 0 /* merge_units */
unsigned char cPathSystem_RestorePath(void* r, int to, int from, Route_00160F60* obj);
#endif /* merge_units */
unsigned char cPathSystem_RestorePath(void*, int, int, void*); /* merge_units */
namespace mu_func_00160F60 { extern "C" unsigned char cPathSystem_RestorePath(void* r, int to, int from, Route_00160F60* obj); } /* merge_units */
#define cPathSystem_RestorePath mu_func_00160F60::cPathSystem_RestorePath /* merge_units */



}
static inline void Notify_00160F60(Path_00160F60* p, unsigned char kind, int id)
{
    Msg msg;
    Msg* m = &msg;
    Construct(m, kind, id);
    Actor_00160F60* a = p->actor; Actor_00160F60* o = a->owner; Actor_00160F60* to = a; if (!o) { asm { .set reorder } } else to = o;
    QueueMessage_cMessageR_cSystemP_int(&msg, to, 0);
    Destroy(&msg);
}
static inline void Copy(V4* d, V4* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s)); __asm__ volatile("sq %0, 0x0(%1)" : : "r"(t), "r"(d) : "memory"); }
static inline void GetPos_00160F60(V4* out, Path_00160F60* p)
{
    Mat m = p->actor->GetMatrix(); V4* dp = out; Mat* pm = &m; V4* s = &pm->r[3]; __int128 x; __asm__ volatile("lq %0, 0x0(%0)" : "=r"(x) : "0"(s));__asm__ volatile("sq %0, 0x0(%1)" : : "r"(x), "r"(dp) : "memory");
}
#pragma opt_propagation off

extern "C" void cPathNavigator_Activate(Path_00160F60* self)
{
    if (self->b6) {
        { int z = 0; self->b6 = z; }
        if (self->node >= 0) {
            PNode* n = cAIPathData_GetNode(self->node);
            cPathNavigator_SetNodeIndex(self, self->node);
            Copy(&self->pos, &self->x20);
            if (n->flags & 8) {
                self->b0 = 1;
                self->b1 = 1;
                int next = cAIPathData_GetNextPatrolPathNodeIndex(self->node);
                if (next >= 0) {
                    self->seg = self->node;
                    self->b3 = !cPathNavigator_StartPathSegment_int(self, next);
                    { int z = 0; self->b4 = z; }
                    if (!self->b3)
                        Notify_00160F60(self, 4, -1);
                }
            }
            if (n->f7C >= 0)
                self->f5C = n->f7C;
        } else {
            GetPos_00160F60(&self->x20, self);
            Copy(&self->pos, &self->x20);
        }
    }
    if (!self->route)
        self->route = new Route_00160F60(self->x78);
    Route_00160F60* r = self->route;
    r->Reserve();
    if (r->x14 >= 0)
        cPathSystem_RestorePath(cSystemContainer_GetSystem(g_Game, g_NpcRouteMgr), r->x14, r->x18, r);
}
/* merge_units: generate this block's code under its own pragmas */
#undef cAIPathData_GetNode /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cPathNavigator_StartPathSegment_int /* merge_units */
#undef cPathNavigator_SetNodeIndex /* merge_units */
#undef cPathSystem_RestorePath /* merge_units */
static inline void merge_flush_func_00160F60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00160F60 */

/* merge_units: begin func_001612D0 */
#pragma push /* merge_units */
typedef struct Node_12D0 { char pad[0x7C]; int x7C; } Node_12D0;
typedef struct S_12D0 { char pad[0x4C]; int start; char pad2[0x5C - 0x50]; int val; unsigned char flags; } S_12D0;
extern int cAIPathData_GetNextPatrolPathNodeIndex(int id);



#if 0 /* merge_units */
extern Node_12D0* cAIPathData_GetNode(int id);
#endif /* merge_units */




int cPathNavigator_GetGroupIndexForPatrolPath(S_12D0* self)
{ extern Node_12D0* cAIPathData_GetNode(int id); /* merge_units */
    int r = self->val;
    if (r < 0 && (self->flags & 1)) {
        int id = self->start;
        while (id >= 0 && r < 0) {
            id = cAIPathData_GetNextPatrolPathNodeIndex(id);
            if (id == self->start)
                break;
            if (id >= 0) {
                int v = cAIPathData_GetNode(id)->x7C;
                if (v)
                    r = v;
            }
        }
    }
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001612D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001612D0 */

/* merge_units: begin func_00161370 */
#pragma push /* merge_units */
typedef struct PfD4 { char pad[0x60]; unsigned char lo:4; unsigned char a:1; unsigned char b:1; } PfD4;
void cPathNavigator_SetDestinationReached(PfD4* p, int v)
{
    if (p->b != (unsigned char)v) {
        p->a = v;
        p->b = v;
    } else {
        p->a = 0;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00161370(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00161370 */

/* merge_units: begin func_001613E0 */
#pragma push /* merge_units */
static inline void QCopy_13E0(void* dst, void* src, int n0)
{
    int n = n0;
    int t;
    int m;
    asm {
        .set noreorder
        blez n, done
        andi m, src, 0xF
        andi t, dst, 0xF
        or m, m, t
        andi t, n, 0xF
        or m, m, t
        nop
        bgtz m, bytes
        nop
    quads:
        lq t, 0(src)
        addiu dst, dst, 0x10
        addi n, n, -0x10
        addiu src, src, 0x10
        bgtz n, quads
        sq t, -0x10(dst)
        b done
        nop
    bytes:
        lb t, 0(src)
        addiu dst, dst, 1
        addi n, n, -1
        addiu src, src, 1
        bgtz n, bytes
        sb t, -1(dst)
    done:
        .set reorder
    }
}
void cPathNavigatorTransfer_Put(void* src, void* dst)
{
    QCopy_13E0(dst, src, 0x70);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001613E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001613E0 */

/* merge_units: begin func_00161450 */
#pragma push /* merge_units */
static inline void QCopy_1450(void* dst, void* src, int n0)
{
    int n = n0;
    int t;
    int m;
    asm {
        .set noreorder
        blez n, done
        andi m, src, 0xF
        andi t, dst, 0xF
        or m, m, t
        andi t, n, 0xF
        or m, m, t
        nop
        bgtz m, bytes
        nop
    quads:
        lq t, 0(src)
        addiu dst, dst, 0x10
        addi n, n, -0x10
        addiu src, src, 0x10
        bgtz n, quads
        sq t, -0x10(dst)
        b done
        nop
    bytes:
        lb t, 0(src)
        addiu dst, dst, 1
        addi n, n, -1
        addiu src, src, 1
        bgtz n, bytes
        sb t, -1(dst)
    done:
        .set reorder
    }
}
void cPathNavigatorTransfer_Get(void* dst, void* src)
{
    QCopy_1450(dst, src, 0x70);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00161450(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00161450 */

/* merge_units: begin func_001614C0 */
#pragma push /* merge_units */
#pragma cplusplus on
static inline void QCopy_14C0(void* dst, void* src, int n0)
{
    int n;
    int t;
    int m;
    char* d;
    n = n0;
    d = (char*)dst;

    asm {
        .set noreorder
        blez n, done
        andi m, src, 0xF
        andi t, d, 0xF
        or m, m, t
        andi t, n, 0xF
        or m, m, t
        nop
        bgtz m, bytes
        nop
    quads:
        lq t, 0(src)
        addiu d, d, 0x10
        addi n, n, -0x10
        addiu src, src, 0x10
        bgtz n, quads
        sq t, -0x10(d)
        b done
        nop
    bytes:
        lb t, 0(src)
        addiu d, d, 1
        addi n, n, -1
        addiu src, src, 1
        bgtz n, bytes
        sb t, -1(d)
    done:
        .set reorder
    }
}

extern "C" {
typedef struct S_14C0 { char pad[0x14]; int id; int arg; int pad1c; void* buf; int count; } S_14C0;
#if 0 /* merge_units */
void* cMemMan_Allocate(int pool, int size, char* file, int line);
#endif /* merge_units */
namespace mu_func_001614C0 { extern "C" void* cMemMan_Allocate(int pool, int size, char* file, int line); } /* merge_units */
#define cMemMan_Allocate mu_func_001614C0::cMemMan_Allocate /* merge_units */




void* cSystemContainer_GetSystem(void* reg, void* key);



#if 0 /* merge_units */
unsigned char cPathSystem_RestorePath(void* svc, int id, int arg, S_14C0* s);
#endif /* merge_units */
namespace mu_func_001614C0 { extern "C" unsigned char cPathSystem_RestorePath(void* svc, int id, int arg, S_14C0* s); } /* merge_units */
#define cPathSystem_RestorePath mu_func_001614C0::cPathSystem_RestorePath /* merge_units */




}
#pragma opt_common_subs off
extern "C" void cPathTransfer_Put(void* src, S_14C0* self)
{
    QCopy_14C0(self, src, 0x20);
    if (!self->buf) {
        int size = self->count * 4;
        void* p;
        {
            AllocGuard g;
            p = cMemMan_Allocate(0, size, D_0049C1B8, 0x4F2);
        }
        self->buf = p;
    }
    if (self->id >= 0)
        cPathSystem_RestorePath(cSystemContainer_GetSystem(g_Game, g_NpcRouteMgr), self->id, self->arg, self);
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Allocate /* merge_units */
#undef cPathSystem_RestorePath /* merge_units */
static inline void merge_flush_func_001614C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001614C0 */

/* merge_units: begin func_00161610 */
#pragma push /* merge_units */
typedef struct S_1610 { __int128 q; int x10; int x14; int x18; int pad1c; int* list; int pad24; int count; } S_1610;
void cPathTransfer_Get(S_1610* dst, S_1610* src)
{
    dst->q = src->q;
    dst->x10 = src->x10;
    if (!src->list) {
        dst->x14 = src->x14;
        dst->x18 = src->x18;
    } else if (src->count > 0) {
        dst->x14 = src->list[src->count - 1];
        dst->x18 = src->list[0];
    } else {
        dst->x14 = -1;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00161610(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00161610 */

/* merge_units: begin func_00161680 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
struct T_1720 { char pad[0x14]; int last; int first; char pad1C[4]; int* ids; int pad24; int n; };
extern "C" T_1720* cPathNavigator_dtor(T_1720* t, short del); /* gsynth: defined below */
#pragma pop

extern void cTimerDisable_ctor(int* g);
extern void cTimerDisable_dtor(int* g, int flag);
#if 0 /* merge_units */
extern void cPathNavigator_dtor(void* p, int flag);
#endif /* merge_units */
struct T_1720* cPathNavigator_dtor(struct T_1720* t, short del); /* merge_units */




extern void operator_delete(void* p);
typedef struct S_1680 { char pad[0x74]; void* p; } S_1680;
S_1680* PathNavigatorOwner_dtor(S_1680* self, short flag)
{ extern void cPathNavigator_dtor(void* p, int flag); /* merge_units */
    if (self) {
        void* p = self->p;
        if (p) {
            int g[1];
            cTimerDisable_ctor(g);
            cPathNavigator_dtor(p, -1);
            cMemMan_Deallocate(0, p, D_0049C1B8, 0x542);
            cTimerDisable_dtor(g, -1);
        }
        if (flag > 0)
            operator_delete(self);
    }
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00161680(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00161680 */

/* merge_units: begin func_00161720 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" {
void operator_delete(void* p);
}
extern "C" T_1720* cPathNavigator_dtor(T_1720* t, short del)
{
    if (t) {
        int* a;
        if (t->n > 0) {
            t->last = t->ids[t->n - 1];
            t->first = t->ids[0];
        } else {
            t->last = -1;
        }
        a = t->ids;
        if (a) {
            {
                AllocGuard g;
                cMemMan_Deallocate(0, a, D_0049C1B8, 0x508);
            }
            t->ids = 0;
            t->n = 0;
        }
        if (del > 0)
            operator_delete(t);
    }
    return t;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00161720(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00161720 */

/* merge_units: begin func_00161840 */
#pragma push /* merge_units */
#pragma push
#pragma opt_propagation off
typedef struct S_1840 {
    __int128 pad0;
    __int128 q10;
    char pad20[0x4C - 0x20];
    int x4C; int x50; int x54; int x58; int x5C;
    unsigned char b0 : 1; unsigned char b1 : 1; unsigned char b2 : 1; unsigned char b3 : 1;
    unsigned char b4 : 1; unsigned char b5 : 1; unsigned char b6 : 1; unsigned char b7 : 1;
    char pad61[0x70 - 0x61];
    int x70; int x74; int x78;
} S_1840;
S_1840* cPathNavigator_ctor(S_1840* self, int a, int b, int c)
{
    self->x4C = c;
    self->x70 = a;
    self->x78 = b;
    self->x74 = 0;
    self->x5C = -1;
    self->x50 = -1;
    self->x54 = -1;
    self->x58 = -1;
    { int z = 0; self->b0 = z; self->b1 = z; self->b2 = z; }
    self->b3 = 1;
    self->b4 = 1;
    self->b5 = 1;
    self->b6 = 1;
    VZeroF(&self->q10);
    return self;
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00161840(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00161840 */

/* merge_units: begin func_00161930 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * PathCursor constructor.
 */

#include "path_types.h"

PathCursor* cPath_ctor(PathCursor* self, int owner) {
    self->owner = owner;
    self->unk20 = 0;
    self->unk28 = 0;
    self->unk14 = -1;
    self->unk10 = -1;
    return self;
}
static inline void merge_flush_func_00161930(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00161930 */

/* merge_units: begin func_00161950 */
#pragma push /* merge_units */
#pragma cplusplus on
/* cNodeRequest_Update: restart the route walk when dirty, then report the chosen node to the owner */
typedef struct Pt1SnObj { char pad0[0xC]; int serial; char pad10[0x58 - 0x10]; struct Pt1SnObj* owner; } Pt1SnObj;
typedef struct Pt1SnNode { char pad0[0x10]; int a; int b; } Pt1SnNode;
typedef struct Pt1SnMsg {
    void* vt;
    char pad4[0x20];
    unsigned char found;
    char pad25[3];
    int node;
    int node2;
} Pt1SnMsg;
typedef struct Pt1SnSelf {
    Pt1SnObj* owner;
    int ownerSerial;
    char pad8[0xD - 0x8];
    unsigned char dirty;
    unsigned char reported;
    char padF[0x10 - 0xF];
    char list[0x4];
    char sentinel[0x4];
    void* head;
    void* tail;
    char nodes[0x4];
    void* first;
    void* last;
    int count;
    char pad30[0x468 - 0x30];
    int mask;
    unsigned char mode;
    char pad46D[0x474 - 0x46D];
    unsigned char status;
    char pad475[3];
    int target;
    int target2;
    unsigned char reverse;
    unsigned char retry;
    unsigned char crouched;
} Pt1SnSelf;
extern "C" void cMessage_ctor_cMessageNameR(void* msg, void* name);


extern "C" void QueueMessage_cMessageR_cSystemP_int(void* msg, void* target, int immediate);
extern "C" void* cMessage_dtor(void* msg, short flags);


extern "C" void cNodeRequest_AddNodesToEvaluate(Pt1SnSelf* self, int mode);
#if 0 /* merge_units */
extern "C" Pt1SnNode* cPriorityQueue_cNodeIndex_Pop(void* list);
#endif /* merge_units */
extern "C" void* cPriorityQueue_cNodeIndex_Pop(...); /* merge_units */
namespace mu_func_00161950 { extern "C" Pt1SnNode* cPriorityQueue_cNodeIndex_Pop(void* list); } /* merge_units */
#define cPriorityQueue_cNodeIndex_Pop mu_func_00161950::cPriorityQueue_cNodeIndex_Pop /* merge_units */


#if 0 /* merge_units */
extern "C" void cNodeRequest_SendLOSRequest(Pt1SnSelf* self, int id, int mask);
#endif /* merge_units */
struct Route_1BC0; /* merge_units */
extern "C" void cNodeRequest_SendLOSRequest(Route_1BC0* r, int idx, unsigned int mask); /* merge_units */
namespace mu_func_00161950 { extern "C" void cNodeRequest_SendLOSRequest(Pt1SnSelf* self, int id, int mask); } /* merge_units */
#define cNodeRequest_SendLOSRequest mu_func_00161950::cNodeRequest_SendLOSRequest /* merge_units */





static inline Pt1SnObj* Pt1Sn_Owner(Pt1SnSelf* self)
{
    Pt1SnObj* t = self->owner;
    bool isNull = !t;
    bool ok = true;
    if (!isNull)
        if (t->serial != self->ownerSerial)
            ok = false;
    t = ok ? t : 0;
    Pt1SnObj* o=t->owner; return o == 0 ? t : o;
}

extern "C" unsigned char cNodeRequest_Update(Pt1SnSelf* self)
{
    unsigned char done = 0;
    if (self->dirty) {
        self->dirty = 0;
        self->head = self->nodes;
        self->tail = self->sentinel;
        self->first = self->nodes;
        self->last = self->sentinel;
        self->count = 0;
        if (!self->crouched)
            cNodeRequest_AddNodesToEvaluate(self, 2);
        else
            cNodeRequest_AddNodesToEvaluate(self, 0);
        self->target = -1;
        self->target2 = -1;
        self->status = 0;
        if (self->count) {
            if (!self->mode) {
                Pt1SnNode* n = cPriorityQueue_cNodeIndex_Pop(self->list);
                self->target = n->a;
                self->target2 = n->b;
            } else {
                cNodeRequest_SendLOSRequest(self, ((Pt1SnNode*)self->head)->a, self->mask);
            }
        }
    }
    if (self->status == 2)
        self->status = 0;
    if (self->retry) {
        if (!self->count)
            done = 1;
    } else if (self->target >= 0) {
        Pt1SnMsg m;
        int a;
        int b;
        self->reported = 1;
        b = self->target2;
        a = self->target;
        cMessage_ctor_cMessageNameR(&m, D_004ED9B8);
        m.node = a;
        m.node2 = b;
        m.vt = ((char*)D_004D9760);
        m.found = 0;
        QueueMessage_cMessageR_cSystemP_int(&m, Pt1Sn_Owner(self), 1);
        m.vt = ((char*)D_004D9760);
        cMessage_dtor(&m, 0);
        done = 1;
    } else if (!self->count) {
        Pt1SnMsg m;
        self->reported = 1;
        cMessage_ctor_cMessageNameR(&m, D_004ED9B8);
        m.vt = ((char*)D_004D9760);
        m.found = 1;
        m.node = -1;
        QueueMessage_cMessageR_cSystemP_int(&m, Pt1Sn_Owner(self), 1);
        m.vt = ((char*)D_004D9760);
        cMessage_dtor(&m, 0);
        done = 1;
    }
    return done;
}
#undef cPriorityQueue_cNodeIndex_Pop /* merge_units */
#undef cNodeRequest_SendLOSRequest /* merge_units */
static inline void merge_flush_func_00161950(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00161950 */

/* merge_units: begin func_00161BC0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)
#include "vslot_pad.h"
/* cNodeRequest_SendLOSRequest: post a line-of-sight request from the route point to a target node */
static inline void Q16(void* d, const void* s) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }
struct V_00161BC0 { float x, y, z, w; V_00161BC0() {} V_00161BC0(const V_00161BC0& o) { V_00161BC0* d = this; Q16(d, &o); } V_00161BC0& operator=(const V_00161BC0& o) { V_00161BC0* d = this; Q16(d, &o); return *this; } } __attribute__((aligned(16)));
static inline void VSub_00161BC0(V_00161BC0* r, V_00161BC0* a, V_00161BC0* b) { __asm__ volatile("lqc2 vf1, 0x0(%1); lqc2 vf2, 0x0(%2); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(%0)" : : "r"(r), "r"(a), "r"(b) : "memory"); }
struct Svc { VPAD1(a) virtual void Post(void*); };
struct Node_1BC0 { char pad[0x64]; unsigned int flags; };
struct List_1BC0 { char pad[8]; Node_1BC0** items; };
struct Route_1BC0 { char pad0[0x450]; V_00161BC0 pos; char pad460[0x482 - 0x460]; unsigned char crouch; };
extern "C" {
extern char D_004D9180[], g_Game[], g_LosRequestMsgClass[], g_LosCheckService[], g_NpcRouteMgr[];
#if 0 /* merge_units */
extern List_1BC0* D_004FFBE0;
#endif /* merge_units */
extern char D_004FFBE0 []; /* merge_units */
#define D_004FFBE0 (*(List_1BC0 **)&D_004FFBE0) /* merge_units */

extern unsigned char D_004ED9D0;
void cMessage_ctor_cMessageNameR(void*, void*);



#if 0 /* merge_units */
Svc* cSystemContainer_GetSystem(void*, void*);
#endif /* merge_units */
namespace mu_func_00161BC0 { extern "C" Svc* cSystemContainer_GetSystem(void*, void*); } /* merge_units */
#define cSystemContainer_GetSystem mu_func_00161BC0::cSystemContainer_GetSystem /* merge_units */



#if 0 /* merge_units */
V_00161BC0 cNode_GetLoc(Node_1BC0* n);
#endif /* merge_units */
namespace mu_func_00161BC0 { extern "C" V_00161BC0 cNode_GetLoc(Node_1BC0* n); } /* merge_units */
#define cNode_GetLoc mu_func_00161BC0::cNode_GetLoc /* merge_units */

void cNodeRequest_SendLOSRequest(Route_1BC0* r, int idx, unsigned int mask);
}
#pragma define_section MSG_DTOR ".dtors_drop" far_absolute RX
struct MsgB {
    void* vtable; void* type; int pad8[5]; int flags; unsigned char kind; char pad21[3];
    MsgB() {}
    MsgB(void* t) { cMessage_ctor_cMessageNameR(this, t); }
    __declspec(weak) __declspec(MSG_DTOR) ~MsgB() { cMessage_dtor(this, 0); }
};
struct MsgLos : MsgB {
    void* a24; void* a28; int a2C; V_00161BC0 pos; V_00161BC0 dir; int a50; int a54; int n; unsigned char b5C;
    MsgLos(void* s, void* u, const V_00161BC0& p, const V_00161BC0& d) : MsgB(g_LosRequestMsgClass) {
        vtable = D_004D9180; a24 = s; a28 = u; a2C = 0; V_00161BC0* dp = &pos; Q16(dp, &p); dir = d; a50 = 0; a54 = 0; n = 4; b5C = 2; pos.w = 1.0f; dir.w = 0.0f; }
    __declspec(weak) __declspec(MSG_DTOR) ~MsgLos() { vtable = D_004D9180; }
} __attribute__((aligned(16)));
void cNodeRequest_SendLOSRequest(Route_1BC0* r, int idx, unsigned int mask)
{
    V_00161BC0 p = r->pos;
    if (!r->crouch) p.z += 4.5f;
    else p.z += 2.6f;
    Svc* svc = cSystemContainer_GetSystem(g_Game, g_LosCheckService);
    Node_1BC0* n = D_004FFBE0->items[idx];
    V_00161BC0 t = cNode_GetLoc(n);
    VSub_00161BC0(&t, &t, &r->pos);
    if (mask & n->flags & 4) t.z -= 3.0f;
    {
        MsgLos m(cSystemContainer_GetSystem(g_Game, g_NpcRouteMgr), (char*)r + 8, p, t);
        svc->Post(&m);
    }
    D_004ED9D0 = 1;
}
#undef D_004FFBE0 /* merge_units */
#undef cSystemContainer_GetSystem /* merge_units */
#undef cNode_GetLoc /* merge_units */
static inline void merge_flush_func_00161BC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00161BC0 */

/* merge_units: begin func_00161DB0 */
#pragma push /* merge_units */
/* N5c route scoring walk: step along the node list until a scored node or a target is found */
typedef struct Pt1RwNode {
    char pad0[0x10];
    int a;
    int b;
    int c;
    int d;
} Pt1RwNode;
typedef struct Pt1RwSelf {
    char pad0[0x10];
    char list[0x8];
    Pt1RwNode* cur;
    char pad1C[0x2C - 0x1C];
    int active;
    char pad30[0x468 - 0x30];
    int mask;
    unsigned char mode;
    char pad46D[0x474 - 0x46D];
    unsigned char status;
    char pad475[3];
    int target;
    int target2;
    unsigned char reverse;
    unsigned char retry;
} Pt1RwSelf;
#if 0 /* merge_units */
extern void cNodeRequest_SetNodeLOSResultForRestOfList(Pt1RwSelf* s, int id, int flag);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct S_1FA0; /* merge_units */
#pragma pop /* merge_units */
void cNodeRequest_SetNodeLOSResultForRestOfList(struct S_1FA0* self, int id, unsigned char v); /* merge_units */

#if 0 /* merge_units */
extern void cNodeRequest_SetCompanionNodeLOSResultForRestOfList(Pt1RwSelf* s, int id, int flag);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct S_1FA0; /* merge_units */
#pragma pop /* merge_units */
void cNodeRequest_SetCompanionNodeLOSResultForRestOfList(struct S_1FA0* self, int id, unsigned char v); /* merge_units */

#if 0 /* merge_units */
extern Pt1RwNode* cPriorityQueue_cNodeIndex_Pop(void* list, Pt1RwNode* n);
#endif /* merge_units */


#if 0 /* merge_units */
extern void cNodeRequest_SendLOSRequest(Pt1RwSelf* s, int id, int mask);
#endif /* merge_units */



void cNodeRequest_UpdateLOSResult(Pt1RwSelf* s, unsigned char* flag)
{ extern void cNodeRequest_SetNodeLOSResultForRestOfList(Pt1RwSelf* s, int id, int flag); extern void cNodeRequest_SetCompanionNodeLOSResultForRestOfList(Pt1RwSelf* s, int id, int flag); extern Pt1RwNode* cPriorityQueue_cNodeIndex_Pop(void* list, Pt1RwNode* n); extern void cNodeRequest_SendLOSRequest(Pt1RwSelf* s, int id, int mask); /* merge_units */
    Pt1RwNode* cur = s->cur;
    int found = 0;
    if (!s->reverse)
        cNodeRequest_SetNodeLOSResultForRestOfList(s, cur->a, !*flag);
    else
        cNodeRequest_SetCompanionNodeLOSResultForRestOfList(s, cur->b, !*flag);
    do {
        Pt1RwNode* n = s->cur;
        if (n->b < 0) {
            if (n->c == (s->mode != 2)) {
                s->target = n->a;
                s->target2 = -1;
                s->status = 2;
            }
            n = cPriorityQueue_cNodeIndex_Pop(s->list, n);
        } else if (!s->reverse) {
            if (n->c == (s->mode != 2))
                s->reverse = 1;
            else
                n = cPriorityQueue_cNodeIndex_Pop(s->list, n);
        } else {
            if (n->d != (s->mode != 2)) {
                s->target = n->a;
                s->target2 = n->b;
                s->status = 2;
            }
            n = cPriorityQueue_cNodeIndex_Pop(s->list, n);
            s->reverse = 0;
        }
        if (s->reverse) {
            if (n->d < 0) {
                cNodeRequest_SendLOSRequest(s, n->b, ~s->mask);
                found = 1;
            }
        } else if ((s->target < 0 || s->retry) && s->active && s->cur->c < 0) {
            cNodeRequest_SendLOSRequest(s, s->cur->a, s->mask);
            found = 1;
        }
    } while (s->status != 2 && !found && s->active);
}
static inline void merge_flush_func_00161DB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00161DB0 */

/* merge_units: begin func_00161FA0 */
#pragma push /* merge_units */
typedef struct N_1FA0 { struct N_1FA0* prev; struct N_1FA0* next; int pad8; int padC; int a; int b; int fa; int fb; } N_1FA0;
typedef struct Obj_1FA0 { char pad[0x64]; int flags; } Obj_1FA0;
typedef struct Reg_1FA0 { int pad[2]; Obj_1FA0** items; } Reg_1FA0;
typedef struct S_1FA0 { char pad[0x18]; N_1FA0* first; int pad1c; N_1FA0 end; } S_1FA0;
#if 0 /* merge_units */
extern Reg_1FA0* D_004FFBE0;
#endif /* merge_units */
#define D_004FFBE0 (*(Reg_1FA0 **)&D_004FFBE0) /* merge_units */

void cNodeRequest_SetCompanionNodeLOSResultForRestOfList(S_1FA0* self, int id, unsigned char v)
{
    N_1FA0* n = self->first;
    Obj_1FA0* o = D_004FFBE0->items[id];
    N_1FA0* e = &self->end;
    for (; n != e; n = n->next) {
        if (n->b == id)
            n->fb = v;
        if (n->a == id && !(o->flags & 4))
            n->fa = v;
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_004FFBE0 /* merge_units */
static inline void merge_flush_func_00161FA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00161FA0 */

/* merge_units: begin func_00162010 */
#pragma push /* merge_units */
#define D_004FFBE0 (*(Reg_1FA0 **)&D_004FFBE0) /* merge_units */
void cNodeRequest_SetNodeLOSResultForRestOfList(S_1FA0* self, int id, unsigned char v)
{
    N_1FA0* n = self->first;
    Obj_1FA0* o = D_004FFBE0->items[id];
    N_1FA0* e = &self->end;
    for (; n != e; n = n->next) {
        if (n->a == id)
            n->fa = v;
        if (n->b == id && !(o->flags & 4))
            n->fb = v;
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_004FFBE0 /* merge_units */
static inline void merge_flush_func_00162010(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00162010 */

/* merge_units: begin func_00162080 */
#pragma push /* merge_units */
/* 00162080 cPathRequest::Update() (path.cc), rebuilt from the prototype DWARF/.line data.
 * Statics: D_004EA798 cellPoolIndex, D_004EA7B0 cellPool, D_004ED9F0 nodeRequest, D_004EE010 destinationNodeList,
 * D_004ED9D0 losRequestMode. Message temporaries are C++ classes with weak inline destructors (.dtors_drop). */
#pragma cplusplus on
#pragma inline_depth(8)
#pragma enumsalwaysint off

struct cVector;
/* 128-bit copy: lq/sq have no C spelling in MW (a struct copy is split into words). */
static inline void CopyV(cVector* d, const cVector* s)
{
    cVector* dp = d; const cVector* sp = s;
    __int128 t;
    __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(sp));
    __asm__ volatile("sq %0, 0x0(%1)" : : "r"(t), "r"(dp) : "memory");
}
struct cVector {
    float x, y, z, w;
    cVector() {}
    cVector(const cVector& o) { CopyV(this, &o); }
    cVector& operator=(const cVector& o) { CopyV(this, &o); return *this; }
    cVector& operator-=(const cVector& b) { SubB(this, this, &b); return *this; }
    /* VU0 vsub: no C equivalent */
    static inline void SubB(cVector* d0, const cVector* a0, const cVector* b0)
    {
        cVector* d = d0; const cVector* a = a0; const cVector* bp = b0;
        __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(d), "r"(a), "r"(bp) : "memory");
    }
} __attribute__((aligned(16)));

/* VU0 vsub: no C equivalent */
static inline void SubC(cVector* r, const cVector* a, const cVector* b)
{
    __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(r), "r"(a), "r"(b) : "memory");
}
static inline cVector operator-(const cVector& a, const cVector& b)
{
    cVector r;
    SubC(&r, &a, &b);
    return r;
}
/* abs.s has no C spelling in MW */
static inline float Fabs(float x) { float r; __asm__("abs.s %0, %1" : "=f"(r) : "f"(x)); return r; }
/* VU0 length (vsqrt/vwaitq/qmfc2): no C equivalent */
static inline float Len1(const cVector* p0)
{
    float ret = 0.0f;
    int t;
    __asm__ volatile("lqc2 $vf1, 0x0(%2); vmul.xyz $vf2, $vf1, $vf1; vmulax.w $ACC, $vf0, $vf2x; vmadday.w $ACC, $vf0, $vf2y; vmaddz.w $vf3, $vf0, $vf2z; vsqrt $Q, $vf3w; vwaitq; vaddq.x $vf4, $vf0, $Q; qmfc2 %1, $vf4; mtc1 %1, %0" : "+f"(ret), "=&r"(t) : "r"(p0) : "memory");
    return ret;
}
static inline float Length_00162080(cVector v) { return Len1(&v); }

enum eRequestPriority { PRIORITY_IMMEDIATE = 0, PRIORITY_NEXTFRAME = 1, PRIORITY_QUEUEUP = 2 };
struct cObjectId { int mId; cObjectId() { mId = -1; } bool operator==(const cObjectId& o) const { return mId == o.mId; } };
struct cSystem;
struct cMessageName;
struct cMessage;
struct cGobjController {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual unsigned char GetControllerType();
};
struct cGOBJ {
    void* vt;
    char pad04[0xC - 4];
    cObjectId mObjectId;
    char pad10[0x58 - 0x10];
    cGobjController* mController;
};
struct cSafePtr {
    cGOBJ* ptr;
    cObjectId id;
    bool IsValid() const { return !ptr || ptr->mObjectId == id; }
    cGOBJ* Get() const { return IsValid() ? ptr : 0; }
    void operator=(cGOBJ* g) { ptr = g; id = g ? g->mObjectId : cObjectId(); }
};
struct cLosSystem {
    virtual void d0();
    virtual void HandleMessage(const cMessage& m);
};
struct tNodeLink { int index; int type; };
struct __wrap_iterator { tNodeLink* it_; };
struct cDestList;
struct cNodeRequest;
struct cPathCell;
struct cPriorityQueue;
struct cNode;
extern "C" {
extern int D_004EA798;
extern cPathCell D_004EA7B0[];
extern cNodeRequest D_004ED9F0;
extern cDestList D_004EE010;
extern char g_Game[], g_LosCheckService[], g_NpcRouteMgr[];
extern char g_LosRequestMsgClass[]; extern char D_004D9180[]; 
extern const int D_00489FF8;
extern float g_LevelFarDistance;
void cArray_FixedCapacity_int_64_ResizeActual(cDestList*, unsigned int, const int*);
void cPathRequest_AddStartNodeToList(struct cPathRequest*, int);
#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(const void*, void*, int);
#endif /* merge_units */
namespace mu_func_00162080 { extern "C" void QueueMessage_cMessageR_cSystemP_int(const void*, void*, int); } /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int mu_func_00162080::QueueMessage_cMessageR_cSystemP_int /* merge_units */

#if 0 /* merge_units */
cNode* cAIPathData_GetNode(int);
#endif /* merge_units */
namespace mu_func_00162080 { extern "C" cNode* cAIPathData_GetNode(int); } /* merge_units */
#define cAIPathData_GetNode mu_func_00162080::cAIPathData_GetNode /* merge_units */

#if 0 /* merge_units */
unsigned char cNodeRequest_Update(cNodeRequest*);
#endif /* merge_units */
namespace mu_func_00162080 { extern "C" unsigned char cNodeRequest_Update(cNodeRequest*); } /* merge_units */
#define cNodeRequest_Update mu_func_00162080::cNodeRequest_Update /* merge_units */

cPathCell* cPriorityQueue_cPathCell_Pop(cPriorityQueue*);
void cPriorityQueue_cPathCell_Push(cPriorityQueue*, cPathCell*);
tNodeLink* std_vector_imp_tNodeLink_begin_void_2(void*);
tNodeLink* std_vector_imp_tNodeLink_end_void_2(void*);
__wrap_iterator std_vector_tNodeLink_pointer2iterator_tNodeLinkPR_2(void*, tNodeLink* const&);
#if 0 /* merge_units */
cVector cNode_GetLoc(cNode*);
#endif /* merge_units */
namespace mu_func_00162080 { extern "C" cVector cNode_GetLoc(cNode*); } /* merge_units */
#define cNode_GetLoc mu_func_00162080::cNode_GetLoc /* merge_units */

}
struct Iterator {
    __wrap_iterator mIterator;
    Iterator() {}
    Iterator(const __wrap_iterator& i) { mIterator.it_ = i.it_; }
    bool operator==(const Iterator& o) const { return mIterator.it_ == o.mIterator.it_; }
    bool operator!=(const Iterator& o) const { return !(*this == o); }
    tNodeLink* operator->() { return mIterator.it_; }
    void operator++() { mIterator.it_++; }
};
struct cVectorL {
    int imp[3];
    __wrap_iterator begin() { return std_vector_tNodeLink_pointer2iterator_tNodeLinkPR_2(this, std_vector_imp_tNodeLink_begin_void_2(this)); }
    __wrap_iterator end() { return std_vector_tNodeLink_pointer2iterator_tNodeLinkPR_2(this, std_vector_imp_tNodeLink_end_void_2(this)); }
};
struct cArrayL {
    cVectorL mArray;
    unsigned char mCanExpand;
    Iterator begin() { return Iterator(mArray.begin()); }
    Iterator end() { return Iterator(mArray.end()); }
};
struct cNode {
    char pad[0x64];
    int type;
    cArrayL links;
    int nodeListIndex;
    int groupIndex;
};
struct cPathNavigator { char pad[0x50]; int nextNodeIndex; int previousNodeIndex; };
struct cNPC { char pad[0x1B0]; cPathNavigator* pathNavigator; };
struct cPathCell {
    int pad0;
    cPathCell* next;
    cPathCell* prev;
    float priority;
    cPathCell* parent;
    int nodeIndex;
    float costFromStart;
    unsigned char listMembership;
    float Cost() { return costFromStart; }
    int Cost2() { return nodeIndex; }
};
struct cStartNode { int pad0; cPathCell* next; cPathCell* prev; };
struct cPriorityQueue {
    int pad0;
    cStartNode startNode;
    cStartNode endNode;
    int size;
    void Clear()
    {
        startNode.next = (cPathCell*)&endNode;
        startNode.prev = (cPathCell*)&startNode;
        endNode.next = (cPathCell*)&endNode;
        endNode.prev = (cPathCell*)&startNode;
        size = 0;
    }
    cPathCell* Find(int nodeIndex)
    {
        cPathCell* found = 0;
        for (cPathCell* c = startNode.next; c != (cPathCell*)&endNode; c = c->next) {
            if (nodeIndex == c->nodeIndex) {
                found = c;
                break;
            }
        }
        return found;
    }
    void Remove(cPathCell* c)
    {
        cPathCell* next = c->next;
        cPathCell* prev = c->prev;
        prev->next = next;
        next->prev = prev;
        size--;
    }
};
struct cPath {
    cVector destination;
    int destinationNodeIndex;
    char pad14[0x20 - 0x14];
    int* nodes;
    int capacity;
    int size;
    void SetDNI(int n) { destinationNodeIndex = n; }
    void Add(int n) { nodes[size] = n; size++; }
};
struct cNodePickerParameters {
    float minimumDistanceFromTarget;
    float maximumDistanceFromTarget;
    unsigned char lookForCompanionNode;
    cNodePickerParameters() { minimumDistanceFromTarget = 0.0f; maximumDistanceFromTarget = 0.0f; lookForCompanionNode = 0; }
};
struct cPathSystemRequest {
    cSafePtr gobj;
    int losHandle;
    unsigned char type;
    unsigned char newRequestFlag;
    unsigned char requestDone;
    void SetId2(cGOBJ* g) { gobj.id = g ? g->mObjectId : cObjectId(); }
    void SetId1(cGOBJ* g) { SetId2(g); }
    void Reset(cGOBJ* g, unsigned char t) { requestDone = 0; gobj.ptr = g; newRequestFlag = 1; type = t; SetId1(g); if (g) losHandle = g->mObjectId.mId; }
};
struct cNodeRequest : cPathSystemRequest {
    char pad10[0x430 - 0x10];
    cNodePickerParameters evaluation;
    cVector position;
    cVector targetPosition;
    float distanceToTargetLimit;
    int groupIndex;
    int typeMask;
    unsigned char losCheck;
    int nodeIndexToExclude;
    unsigned char nodeMode;
    int result;
    int companionResult;
    unsigned char checkingCompanionLOS;
    unsigned char checkAllNodes;
    unsigned char pathNodeRequest;
    void SetDist(float d) { distanceToTargetLimit = d; }
};
struct cDestList {
    unsigned int size;
    int array[64];
    int* begin() { return array; }
    int* end() { return &array[size]; }
};


#pragma define_section MSG_DTOR ".dtors_drop" far_absolute RX
struct cMessage {
    void* vt;
    char pad04[0x20 - 4];
    unsigned char mDestinationType;
    cMessage(void* n) { cMessage_ctor_cMessageNameR(this, n); }
    __declspec(weak) __declspec(MSG_DTOR) ~cMessage() { cMessage_dtor(this, 0); }
};
struct cLosRequestMessage : cMessage {
    void* mRequester;
    int* mReturnHandle;
    void* mResult;
    cVector mLosStartPoint;
    cVector mLosVector;
    cGOBJ* mExcludedGobj0;
    cGOBJ* mExcludedGobj1;
    int mIgnoreFlags;
    eRequestPriority mPriority;
    cLosRequestMessage(void* req, int* handle, void* result, const cVector& start, const cVector& vec, cGOBJ* e0, cGOBJ* e1, int flags, eRequestPriority prio)
        : cMessage(g_LosRequestMsgClass)
    {
        vt = D_004D9180;
        mRequester = req;
        mReturnHandle = handle;
        mResult = result;
        mLosStartPoint = start;
        mLosVector = vec;
        mExcludedGobj0 = e0;
        mExcludedGobj1 = e1;
        mIgnoreFlags = flags;
        mPriority = prio;
        mLosStartPoint.w = 1.0f;
        mLosVector.w = 0.0f;
    }
    __declspec(weak) __declspec(MSG_DTOR) ~cLosRequestMessage() { vt = D_004D9180; }
};
struct cPathMessage : cMessage {
    signed char id;
    int data;
    int companionData;
    cPathMessage(signed char i, int d) : cMessage(D_004ED9B8) { vt = ((char*)D_004D9760); id = i; data = d; }
    __declspec(weak) __declspec(MSG_DTOR) ~cPathMessage() { vt = ((char*)D_004D9760); }
};


struct cPathRequest : cPathSystemRequest {
    unsigned char pathMode;
    unsigned char pathFound;
    unsigned char destinationOnNode;
    cPath* path;
    char pad18[8];
    cVector destinationPosition;
    cVector startPosition;
    int startNodeIndex;
    int startNodeIndex2;
    int startGroupIndex;
    int destinationNodeIndex;
    int destinationGroupIndex;
    int cellPoolIndexRestore;
    cPriorityQueue openList;
    cPriorityQueue closedList;

    bool IsDestGroup(int g) { return destinationGroupIndex == g; }
    bool IsDestNode(int n) { return destinationNodeIndex == n; }
    bool IsStartNode(int n) { return startNodeIndex == n; }
    cSystem* Target()
    {
        cGOBJ* g = gobj.Get();
        return g->mController == 0 ? (cSystem*)g : (cSystem*)g->mController;
    }
};

#define FAIL() do { D_004ED9F0.requestDone = 1; QueueMessage_cMessageR_cSystemP_int(&cPathMessage(3, -1), self->Target(), 1); } while (0)
static inline cPathCell* AllocCell()
{
    cPathCell* c = 0;
    if (D_004EA798 < 400) c = &D_004EA7B0[D_004EA798++];
    return c;
}

extern "C" unsigned char cPathRequest_Update(cPathRequest* self)
{
    unsigned char doneFlag = 0;
    if (self->newRequestFlag) {
        self->newRequestFlag = 0;
        self->pathFound = 0;
        if (self->cellPoolIndexRestore == 0)
            self->cellPoolIndexRestore = D_004EA798;
        self->openList.Clear();
        self->closedList.Clear();
        cArray_FixedCapacity_int_64_ResizeActual(&D_004EE010, 0, &D_00489FF8);
        if (self->startNodeIndex >= 0) {
            cPathRequest_AddStartNodeToList(self, self->startNodeIndex);
            if (self->startNodeIndex2 >= 0) {
                cPathRequest_AddStartNodeToList(self, self->startNodeIndex2);
                self->startNodeIndex = -1;
            }
            if (self->destinationNodeIndex >= 0) {
                self->pathMode = 3;
            } else {
                self->pathMode = 1;
            }
        } else {
            if (self->startGroupIndex == self->destinationGroupIndex && Fabs(self->startPosition.z - self->destinationPosition.z) < 2.6f) {
                self->pathMode = 2;
                cVector targetBonePosition = self->destinationPosition;
                targetBonePosition.z += 2.6f;
                cLosSystem& losManager = *(cLosSystem*)cSystemContainer_GetSystem(g_Game, g_LosCheckService);
                cVector delta = self->startPosition;
                eRequestPriority priority = PRIORITY_QUEUEUP;
                delta -= self->destinationPosition;
                losManager.HandleMessage(cLosRequestMessage(cSystemContainer_GetSystem(g_Game, g_NpcRouteMgr), &self->losHandle, 0, targetBonePosition, delta, 0, 0, 4, priority));
                D_004ED9D0 = 1;
            } else {
                self->pathMode = 0;
                if (self->gobj.Get()->mController && (self->gobj.Get()->mController->GetControllerType() == 1 || self->gobj.Get()->mController->GetControllerType() == 2)) {
                    cNPC* npc = (cNPC*)self->gobj.Get()->mController;
                    if (npc->pathNavigator->nextNodeIndex >= 0) {
                        cNode& node = *cAIPathData_GetNode(npc->pathNavigator->nextNodeIndex);
                        if (node.type & 0x80)
                            cPathRequest_AddStartNodeToList(self, npc->pathNavigator->nextNodeIndex);
                    }
                    if (npc->pathNavigator->previousNodeIndex >= 0) {
                        cNode& node = *cAIPathData_GetNode(npc->pathNavigator->previousNodeIndex);
                        if (node.type & 0x80)
                            cPathRequest_AddStartNodeToList(self, npc->pathNavigator->previousNodeIndex);
                    }
                }
            }
            D_004ED9F0.position = self->startPosition;
            D_004ED9F0.targetPosition = self->startPosition;
            D_004ED9F0.groupIndex = self->startGroupIndex;
        }
        if (self->pathMode != 3) {
            D_004ED9F0.Reset(self->gobj.Get(), 2);
            D_004ED9F0.evaluation = cNodePickerParameters();
            D_004ED9F0.typeMask = 128;
            D_004ED9F0.losCheck = 1;
            D_004ED9F0.SetDist(g_LevelFarDistance);
            D_004ED9F0.nodeIndexToExclude = -1;
            D_004ED9F0.checkingCompanionLOS = 0;
            D_004ED9F0.checkAllNodes = 1;
            D_004ED9F0.pathNodeRequest = 1;
        }
    }
    if (self->pathMode == 0) {
        if (cNodeRequest_Update(&D_004ED9F0) != 0) {
            if (self->openList.size == 0) {
                FAIL();
                doneFlag = 1;
            } else if (self->destinationNodeIndex >= 0) {
                self->pathMode = 3;
            } else {
                self->pathMode = 1;
            }
            D_004ED9F0.newRequestFlag = 1;
        }
    } else if (self->pathMode == 1) {
        if (D_004ED9F0.newRequestFlag) {
            D_004ED9F0.position = self->destinationPosition;
            D_004ED9F0.targetPosition = self->destinationPosition;
            D_004ED9F0.groupIndex = self->destinationGroupIndex;
            if (self->startNodeIndex2 >= 0)
                D_004ED9F0.typeMask |= 8;
        }
        if (cNodeRequest_Update(&D_004ED9F0) != 0) {
            if (D_004EE010.size == 0) {
                FAIL();
                doneFlag = 1;
            } else {
                self->pathMode = 3;
            }
            D_004ED9F0.newRequestFlag = 1;
        }
    } else if (self->pathMode == 2) {
        if (!D_004ED9F0.newRequestFlag) {
            if (D_004ED9F0.result) {
                self->path->size = 0;
                if (self->destinationNodeIndex >= 0)
                    self->path->Add(self->destinationNodeIndex);
                self->path->destination = self->destinationPosition;
                self->path->SetDNI(self->destinationNodeIndex);
                D_004ED9F0.requestDone = 1;
                QueueMessage_cMessageR_cSystemP_int(&cPathMessage(2, -1), self->Target(), 1);
                doneFlag = 1;
            } else {
                self->pathMode = 0;
                D_004ED9F0.newRequestFlag = 1;
            }
        }
    } else {
        while (self->openList.size != 0) {
            cPathCell* cell = cPriorityQueue_cPathCell_Pop(&self->openList);
            cNode* node = cAIPathData_GetNode(cell->nodeIndex);
            if (self->IsDestGroup(node->groupIndex)) {
                if (self->IsDestNode(cell->nodeIndex)) {
                    doneFlag = 1;
                } else {
                    int* iterator;
                    for (iterator = D_004EE010.begin(); iterator != D_004EE010.end(); iterator++) {
                        if (cell->Cost2() == *iterator) {
                            doneFlag = 1;
                            break;
                        }
                    }
                }
                if (doneFlag) {
                    self->path->size = 0;
                    while (cell) {
                        self->path->Add(cell->nodeIndex);
                        cell = cell->parent;
                    }
                    self->path->destination = self->destinationPosition;
                    self->path->SetDNI(self->destinationOnNode ? self->destinationNodeIndex : -1);
                    D_004ED9F0.requestDone = 1;
                    if (self->gobj.Get())
                        QueueMessage_cMessageR_cSystemP_int(&cPathMessage(2, -1), self->Target(), 1);
                    self->pathFound = 1;
                    break;
                }
            }
            if (self->IsStartNode(cell->nodeIndex) || (node->type & 0x88)) {
                cArrayL* linkList = &node->links;
                Iterator linkIterator;
                for (linkIterator = linkList->begin(); linkIterator != linkList->end(); ++linkIterator) {
                    if (linkIterator->type != 7) {
                        int childNodeIndex = linkIterator->index;
                        if (childNodeIndex >= 0) {
                            cVector childNodePosition = cNode_GetLoc(cAIPathData_GetNode(childNodeIndex));
                            float newCost = cell->Cost() + Length_00162080(childNodePosition - cNode_GetLoc(node));
                            cPathCell* childCell = self->openList.Find(childNodeIndex);
                            if (!childCell)
                                childCell = self->closedList.Find(childNodeIndex);
                            if (!childCell || newCost < childCell->costFromStart) {
                                if (!childCell) {
                                    childCell = AllocCell();
                                    if (!childCell) {
                                        FAIL();
                                        doneFlag = 1;
                                        break;
                                    }
                                } else if (childCell->listMembership == 1) {
                                    self->openList.Remove(childCell);
                                } else if (childCell->listMembership == 2) {
                                    self->closedList.Remove(childCell);
                                }
                                childCell->nodeIndex = childNodeIndex;
                                childCell->costFromStart = newCost;
                                childCell->priority = newCost + Length_00162080(self->destinationPosition - childNodePosition);
                                childCell->parent = cell;
                                childCell->listMembership = 1;
                                cPriorityQueue_cPathCell_Push(&self->openList, childCell);
                            }
                        }
                    }
                }
            }
            cell->listMembership = 2;
            cPriorityQueue_cPathCell_Push(&self->closedList, cell);
            if (D_004EA798 >= 400) {
                FAIL();
                doneFlag = 1;
                break;
            }
        }
        if (!doneFlag)
            FAIL();
        doneFlag = 1;
    }
    if (doneFlag)
        D_004EA798 = self->cellPoolIndexRestore;
    return doneFlag;
}
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cAIPathData_GetNode /* merge_units */
#undef cNodeRequest_Update /* merge_units */
#undef cNode_GetLoc /* merge_units */
static inline void merge_flush_func_00162080(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00162080 */
