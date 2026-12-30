/*
 * SFOGame/Source/path: 66 files, 00160220-00163330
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
extern char nMSGGAME_cPathMessage_name[];
extern void* const nMSGGAME_cPathMessage_vtable[];
extern char nMSGGAME_cNetPathMsg_mName[];
extern char nMSGGAME_cNetPathMsg_vtable[];
extern unsigned char cDME_m_bIsMultiplayer;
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
static inline void Construct(Msg* m, unsigned char kind, int id) { cMessage_ctor_cMessageNameR(m, nMSGGAME_cPathMessage_name); m->vt = ((char*)nMSGGAME_cPathMessage_vtable); m->kind = kind; m->id = id; }
static inline void Destroy(Msg* loc) { loc->vt = ((char*)nMSGGAME_cPathMessage_vtable); cMessage_dtor(loc, 0); }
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
            if (cDME_m_bIsMultiplayer && self->actor->f14) {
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
                        cMessage_ctor_cMessageNameR(m, nMSGGAME_cNetPathMsg_mName);
                        m->vt = nMSGGAME_cNetPathMsg_vtable;
                        m->f38 = -1.0f;
                        m->f3C = -1.0f;
                        m->f40 = -1.0f;
                        for (i = 0; i != 2; i++)
                            m->ids[i] = -1;
                        cNetPathMsg_SendPath(&m2, self->actor->f10, self->route);
                        m2.vt = nMSGGAME_cNetPathMsg_vtable;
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

DEFINE_VTABLE_BASE_DTOR(cNetPathMsg_dtor, nMSGGAME_cNetPathMsg_vtable, cMessage_dtor)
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
    cMessage_ctor_cMessageNameR(&m, nMSGGAME_cPathMessage_name);
    m.vt = ((char*)nMSGGAME_cPathMessage_vtable);
    m.kind = kind;
    m.id = id;
    QueueMessage_cMessageR_cSystemP_int(&m, Root(p->actor), 0);
    m.vt = ((char*)nMSGGAME_cPathMessage_vtable);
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
#if 0 /* merge_units */
int cMemMan_Deallocate();
#endif /* merge_units */
void cMemMan_Deallocate(int pool, void* allocation, char* file, int line); /* merge_units */


#pragma bool off
#pragma cplusplus on
struct CxStartActor{char pad[0x10];int id;unsigned char networked;};
struct CxStartRoute{char pad[0x10];int type;char pad14[0xC];int*nodes;int unknown;int count;};
struct CxStartPath{char pad[0x48];int remaining;int node;int segB;int segA;int type;int unknown;unsigned long long hold:1;unsigned long long flag1:1;unsigned long long flag2:1;unsigned long long stopped:1;unsigned long long rest:4;char pad64[0xC];CxStartActor*actor;CxStartRoute*route;};
struct CxStartMsg{void*vt;char pad[0x28];int a,b;int unk34;float x,y,z;};
extern "C" {
extern char nMSGGAME_cNetPathMsg_mName[],nMSGGAME_cNetPathMsg_vtable[];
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
static inline void CxStart_Construct(CxStartMsg*m,CxStartMsg*loc){cMessage_ctor_cMessageNameR(m,nMSGGAME_cNetPathMsg_mName);loc->x=-1.0f;loc->vt=nMSGGAME_cNetPathMsg_vtable;loc->y=-1.0f;loc->z=-1.0f;m->a=-1;m->b=-1;}
static inline void CxStart_Destroy(CxStartMsg*m,CxStartMsg*loc){loc->vt=nMSGGAME_cNetPathMsg_vtable;cMessage_dtor(m,0);}
#pragma opt_propagation off
extern "C" int cPathNavigator_NewPath(CxStartPath*self){
 if(cDME_m_bIsMultiplayer && self->actor->networked){CxStartMsg msg;CxStartMsg*m=&msg;CxStart_Construct(m,&msg);cNetPathMsg_SendPath(m,self->actor->id,self->route);CxStart_Destroy(m,&msg);}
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
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00160E60 { extern "C" int cMemMan_Deallocate(...); } /* merge_units */
#pragma pop /* merge_units */
#define cMemMan_Deallocate mu_func_00160E60::cMemMan_Deallocate /* merge_units */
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
#undef cMemMan_Deallocate /* merge_units */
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
extern char gGameSystem[];
extern char cPathSystem_name[];
#if 0 /* merge_units */
void* cMemMan_Allocate(int pool, int size, void* file, int line);
#endif /* merge_units */
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line); /* merge_units */
namespace mu_func_00160F60 { extern "C" void* cMemMan_Allocate(int pool, int size, void* file, int line); } /* merge_units */
#define cMemMan_Allocate mu_func_00160F60::cMemMan_Allocate /* merge_units */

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
        cPathSystem_RestorePath(cSystemContainer_GetSystem(gGameSystem, cPathSystem_name), r->x14, r->x18, r);
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Allocate /* merge_units */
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
        cPathSystem_RestorePath(cSystemContainer_GetSystem(gGameSystem, cPathSystem_name), self->id, self->arg, self);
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
{ extern int cMemMan_Deallocate(); extern void cPathNavigator_dtor(void* p, int flag); /* merge_units */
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
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00161720 { extern "C" int cMemMan_Deallocate(...); } /* merge_units */
#pragma pop /* merge_units */
#define cMemMan_Deallocate mu_func_00161720::cMemMan_Deallocate /* merge_units */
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
#undef cMemMan_Deallocate /* merge_units */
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
struct LNode_001647B0; /* merge_units */
struct LOwner_001647B0; /* merge_units */
extern "C" LNode_001647B0* cPriorityQueue_cNodeIndex_Pop(LOwner_001647B0* o); /* merge_units */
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
        cMessage_ctor_cMessageNameR(&m, nMSGGAME_cPathMessage_name);
        m.node = a;
        m.node2 = b;
        m.vt = ((char*)nMSGGAME_cPathMessage_vtable);
        m.found = 0;
        QueueMessage_cMessageR_cSystemP_int(&m, Pt1Sn_Owner(self), 1);
        m.vt = ((char*)nMSGGAME_cPathMessage_vtable);
        cMessage_dtor(&m, 0);
        done = 1;
    } else if (!self->count) {
        Pt1SnMsg m;
        self->reported = 1;
        cMessage_ctor_cMessageNameR(&m, nMSGGAME_cPathMessage_name);
        m.vt = ((char*)nMSGGAME_cPathMessage_vtable);
        m.found = 1;
        m.node = -1;
        QueueMessage_cMessageR_cSystemP_int(&m, Pt1Sn_Owner(self), 1);
        m.vt = ((char*)nMSGGAME_cPathMessage_vtable);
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
extern char cLosRequestMessage_vtable[], gGameSystem[], cLosRequestMessage_mName[], cLosManager_cCollisionModelList_Game_mSystemName[], cPathSystem_name[];
#if 0 /* merge_units */
extern List_1BC0* D_004FFBE0;
#endif /* merge_units */
extern char D_004FFBE0 []; /* merge_units */
#define D_004FFBE0 (*(List_1BC0 **)&D_004FFBE0) /* merge_units */


#if 0 /* merge_units */
extern unsigned char losRequestMode;
#endif /* merge_units */
extern char losRequestMode []; /* merge_units */
#define losRequestMode (*(unsigned char*)&losRequestMode) /* merge_units */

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
    MsgLos(void* s, void* u, const V_00161BC0& p, const V_00161BC0& d) : MsgB(cLosRequestMessage_mName) {
        vtable = cLosRequestMessage_vtable; a24 = s; a28 = u; a2C = 0; V_00161BC0* dp = &pos; Q16(dp, &p); dir = d; a50 = 0; a54 = 0; n = 4; b5C = 2; pos.w = 1.0f; dir.w = 0.0f; }
    __declspec(weak) __declspec(MSG_DTOR) ~MsgLos() { vtable = cLosRequestMessage_vtable; }
} __attribute__((aligned(16)));
void cNodeRequest_SendLOSRequest(Route_1BC0* r, int idx, unsigned int mask)
{
    V_00161BC0 p = r->pos;
    if (!r->crouch) p.z += 4.5f;
    else p.z += 2.6f;
    Svc* svc = cSystemContainer_GetSystem(gGameSystem, cLosManager_cCollisionModelList_Game_mSystemName);
    Node_1BC0* n = D_004FFBE0->items[idx];
    V_00161BC0 t = cNode_GetLoc(n);
    VSub_00161BC0(&t, &t, &r->pos);
    if (mask & n->flags & 4) t.z -= 3.0f;
    {
        MsgLos m(cSystemContainer_GetSystem(gGameSystem, cPathSystem_name), (char*)r + 8, p, t);
        svc->Post(&m);
    }
    losRequestMode = 1;
}
#undef D_004FFBE0 /* merge_units */
#undef losRequestMode /* merge_units */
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
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00162080 { extern "C" Svc* cSystemContainer_GetSystem(void*, void*); } /* merge_units */
#pragma pop /* merge_units */
#define cSystemContainer_GetSystem mu_func_00162080::cSystemContainer_GetSystem /* merge_units */
#define losRequestMode (*(unsigned char*)&losRequestMode) /* merge_units */
/* 00162080 cPathRequest::Update() (path.cc), rebuilt from the prototype DWARF/.line data.
 * Statics: cPathRequest_cellPoolIndex cellPoolIndex, cPathRequest_cellPool cellPool, cPathRequest_nodeRequest nodeRequest, cPathRequest_destinationNodeList destinationNodeList,
 * losRequestMode losRequestMode. Message temporaries are C++ classes with weak inline destructors (.dtors_drop). */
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
extern int cPathRequest_cellPoolIndex;
#if 0 /* merge_units */
extern cPathCell cPathRequest_cellPool[];
#endif /* merge_units */
extern char cPathRequest_cellPool []; /* merge_units */
#define cPathRequest_cellPool (*(cPathCell (*)[])&cPathRequest_cellPool) /* merge_units */

#if 0 /* merge_units */
extern cNodeRequest cPathRequest_nodeRequest;
#endif /* merge_units */
extern char cPathRequest_nodeRequest []; /* merge_units */
#define cPathRequest_nodeRequest (*(cNodeRequest*)&cPathRequest_nodeRequest) /* merge_units */

#if 0 /* merge_units */
extern cDestList cPathRequest_destinationNodeList;
#endif /* merge_units */
extern char cPathRequest_destinationNodeList []; /* merge_units */
#define cPathRequest_destinationNodeList (*(cDestList*)&cPathRequest_destinationNodeList) /* merge_units */

extern char gGameSystem[], cLosManager_cCollisionModelList_Game_mSystemName[], cPathSystem_name[];
extern char cLosRequestMessage_mName[]; extern char cLosRequestMessage_vtable[]; 
extern const int D_00489FF8;
extern float g_LevelFarDistance;
#if 0 /* merge_units */
void cArray_FixedCapacity_int_64_ResizeActual(cDestList*, unsigned int, const int*);
#endif /* merge_units */
struct FA_00163330; /* merge_units */
void cArray_FixedCapacity_int_64_ResizeActual(FA_00163330* s, unsigned int n, int* v); /* merge_units */
namespace mu_func_00162080 { extern "C" void cArray_FixedCapacity_int_64_ResizeActual(cDestList*, unsigned int, const int*); } /* merge_units */
#define cArray_FixedCapacity_int_64_ResizeActual mu_func_00162080::cArray_FixedCapacity_int_64_ResizeActual /* merge_units */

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


#if 0 /* merge_units */
cPathCell* cPriorityQueue_cPathCell_Pop(cPriorityQueue*);
#endif /* merge_units */
struct LNode; /* merge_units */
struct LOwner; /* merge_units */
LNode* cPriorityQueue_cPathCell_Pop(LOwner* self); /* merge_units */
namespace mu_func_00162080 { extern "C" cPathCell* cPriorityQueue_cPathCell_Pop(cPriorityQueue*); } /* merge_units */
#define cPriorityQueue_cPathCell_Pop mu_func_00162080::cPriorityQueue_cPathCell_Pop /* merge_units */

#if 0 /* merge_units */
void cPriorityQueue_cPathCell_Push(cPriorityQueue*, cPathCell*);
#endif /* merge_units */
struct L164; /* merge_units */
struct N164; /* merge_units */
void cPriorityQueue_cPathCell_Push(L164* l, N164* item); /* merge_units */
namespace mu_func_00162080 { extern "C" void cPriorityQueue_cPathCell_Push(cPriorityQueue*, cPathCell*); } /* merge_units */
#define cPriorityQueue_cPathCell_Push mu_func_00162080::cPriorityQueue_cPathCell_Push /* merge_units */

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
        : cMessage(cLosRequestMessage_mName)
    {
        vt = cLosRequestMessage_vtable;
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
    __declspec(weak) __declspec(MSG_DTOR) ~cLosRequestMessage() { vt = cLosRequestMessage_vtable; }
};
struct cPathMessage : cMessage {
    signed char id;
    int data;
    int companionData;
    cPathMessage(signed char i, int d) : cMessage(nMSGGAME_cPathMessage_name) { vt = ((char*)nMSGGAME_cPathMessage_vtable); id = i; data = d; }
    __declspec(weak) __declspec(MSG_DTOR) ~cPathMessage() { vt = ((char*)nMSGGAME_cPathMessage_vtable); }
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

#define FAIL() do { cPathRequest_nodeRequest.requestDone = 1; QueueMessage_cMessageR_cSystemP_int(&cPathMessage(3, -1), self->Target(), 1); } while (0)
static inline cPathCell* AllocCell()
{
    cPathCell* c = 0;
    if (cPathRequest_cellPoolIndex < 400) c = &cPathRequest_cellPool[cPathRequest_cellPoolIndex++];
    return c;
}

extern "C" unsigned char cPathRequest_Update(cPathRequest* self)
{
    unsigned char doneFlag = 0;
    if (self->newRequestFlag) {
        self->newRequestFlag = 0;
        self->pathFound = 0;
        if (self->cellPoolIndexRestore == 0)
            self->cellPoolIndexRestore = cPathRequest_cellPoolIndex;
        self->openList.Clear();
        self->closedList.Clear();
        cArray_FixedCapacity_int_64_ResizeActual(&cPathRequest_destinationNodeList, 0, &D_00489FF8);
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
                cLosSystem& losManager = *(cLosSystem*)cSystemContainer_GetSystem(gGameSystem, cLosManager_cCollisionModelList_Game_mSystemName);
                cVector delta = self->startPosition;
                eRequestPriority priority = PRIORITY_QUEUEUP;
                delta -= self->destinationPosition;
                losManager.HandleMessage(cLosRequestMessage(cSystemContainer_GetSystem(gGameSystem, cPathSystem_name), &self->losHandle, 0, targetBonePosition, delta, 0, 0, 4, priority));
                losRequestMode = 1;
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
            cPathRequest_nodeRequest.position = self->startPosition;
            cPathRequest_nodeRequest.targetPosition = self->startPosition;
            cPathRequest_nodeRequest.groupIndex = self->startGroupIndex;
        }
        if (self->pathMode != 3) {
            cPathRequest_nodeRequest.Reset(self->gobj.Get(), 2);
            cPathRequest_nodeRequest.evaluation = cNodePickerParameters();
            cPathRequest_nodeRequest.typeMask = 128;
            cPathRequest_nodeRequest.losCheck = 1;
            cPathRequest_nodeRequest.SetDist(g_LevelFarDistance);
            cPathRequest_nodeRequest.nodeIndexToExclude = -1;
            cPathRequest_nodeRequest.checkingCompanionLOS = 0;
            cPathRequest_nodeRequest.checkAllNodes = 1;
            cPathRequest_nodeRequest.pathNodeRequest = 1;
        }
    }
    if (self->pathMode == 0) {
        if (cNodeRequest_Update(&cPathRequest_nodeRequest) != 0) {
            if (self->openList.size == 0) {
                FAIL();
                doneFlag = 1;
            } else if (self->destinationNodeIndex >= 0) {
                self->pathMode = 3;
            } else {
                self->pathMode = 1;
            }
            cPathRequest_nodeRequest.newRequestFlag = 1;
        }
    } else if (self->pathMode == 1) {
        if (cPathRequest_nodeRequest.newRequestFlag) {
            cPathRequest_nodeRequest.position = self->destinationPosition;
            cPathRequest_nodeRequest.targetPosition = self->destinationPosition;
            cPathRequest_nodeRequest.groupIndex = self->destinationGroupIndex;
            if (self->startNodeIndex2 >= 0)
                cPathRequest_nodeRequest.typeMask |= 8;
        }
        if (cNodeRequest_Update(&cPathRequest_nodeRequest) != 0) {
            if (cPathRequest_destinationNodeList.size == 0) {
                FAIL();
                doneFlag = 1;
            } else {
                self->pathMode = 3;
            }
            cPathRequest_nodeRequest.newRequestFlag = 1;
        }
    } else if (self->pathMode == 2) {
        if (!cPathRequest_nodeRequest.newRequestFlag) {
            if (cPathRequest_nodeRequest.result) {
                self->path->size = 0;
                if (self->destinationNodeIndex >= 0)
                    self->path->Add(self->destinationNodeIndex);
                self->path->destination = self->destinationPosition;
                self->path->SetDNI(self->destinationNodeIndex);
                cPathRequest_nodeRequest.requestDone = 1;
                QueueMessage_cMessageR_cSystemP_int(&cPathMessage(2, -1), self->Target(), 1);
                doneFlag = 1;
            } else {
                self->pathMode = 0;
                cPathRequest_nodeRequest.newRequestFlag = 1;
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
                    for (iterator = cPathRequest_destinationNodeList.begin(); iterator != cPathRequest_destinationNodeList.end(); iterator++) {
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
                    cPathRequest_nodeRequest.requestDone = 1;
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
            if (cPathRequest_cellPoolIndex >= 400) {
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
        cPathRequest_cellPoolIndex = self->cellPoolIndexRestore;
    return doneFlag;
}
#undef cSystemContainer_GetSystem /* merge_units */
#undef losRequestMode /* merge_units */
#undef cPathRequest_cellPool /* merge_units */
#undef cPathRequest_nodeRequest /* merge_units */
#undef cPathRequest_destinationNodeList /* merge_units */
#undef cArray_FixedCapacity_int_64_ResizeActual /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cAIPathData_GetNode /* merge_units */
#undef cNodeRequest_Update /* merge_units */
#undef cPriorityQueue_cPathCell_Pop /* merge_units */
#undef cPriorityQueue_cPathCell_Push /* merge_units */
#undef cNode_GetLoc /* merge_units */
static inline void merge_flush_func_00162080(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00162080 */

/* merge_units: begin func_00163330 */
#pragma push /* merge_units */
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
struct V_00163410 {
    float x, y, z, w;
    V_00163410() {}
    V_00163410(const V_00163410& o) { QC(this, &o); }
} __attribute__((aligned(16)));
static inline V_00163410 operator-(const V_00163410& a, const V_00163410& b)
{
    V_00163410 r;
    __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(&r), "r"(&a), "r"(&b) : "memory");
    return r;
}
static inline float Dist(const V_00163410* a, const V_00163410* b)
{
    V_00163410 r;
    V_00163410 d;
    float ret;
    {
        V_00163410* pr = &r; const V_00163410* pa = a; const V_00163410* pb = b;
        asm { lqc2 vf1, 0(pa); lqc2 vf2, 0(pb); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0(pr) }
    }
    {
    V_00163410* dd; const V_00163410* ss; int t; __int128 x; V_00163410* pv;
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
struct Search { char pad[0x20]; V_00163410 goal; V_00163410 start; char pad40[0x18]; char openList[4]; };
struct PNode;
extern "C" {
#if 0 /* merge_units */
extern ROpen cPathRequest_cellPool[];
#endif /* merge_units */
#define cPathRequest_cellPool (*(ROpen (*)[])&cPathRequest_cellPool) /* merge_units */

#if 0 /* merge_units */
PNode* cAIPathData_GetNode(int);
#endif /* merge_units */
namespace mu_func_00163410 { extern "C" PNode* cAIPathData_GetNode(int); } /* merge_units */
#define cAIPathData_GetNode mu_func_00163410::cAIPathData_GetNode /* merge_units */

#if 0 /* merge_units */
void cNode_GetLoc(V_00163410* out, PNode* n);
#endif /* merge_units */
namespace mu_func_00163410 { extern "C" void cNode_GetLoc(V_00163410* out, PNode* n); } /* merge_units */
#define cNode_GetLoc mu_func_00163410::cNode_GetLoc /* merge_units */

#if 0 /* merge_units */
void cPriorityQueue_cPathCell_Push(void* list, ROpen* n);
#endif /* merge_units */
struct L164; /* merge_units */
struct N164; /* merge_units */
namespace mu_func_00163410 { extern "C" void cPriorityQueue_cPathCell_Push(void* list, ROpen* n); } /* merge_units */
#define cPriorityQueue_cPathCell_Push mu_func_00163410::cPriorityQueue_cPathCell_Push /* merge_units */


}
static inline ROpen* AllocOpen()
{
    ROpen* n;
    int c;
    n = 0;
    c = cPathRequest_cellPoolIndex;
    if (c < 400) { n = &cPathRequest_cellPool[c]; cPathRequest_cellPoolIndex = c + 1; }
    return n;
}
#pragma opt_propagation off
#pragma opt_common_subs off
namespace mu_func_00163410 { extern "C" /* merge_units */
bool cPathRequest_AddStartNodeToList(Search* self, int node)
{
    bool r = false;
    V_00163410 t; V_00163410 d1; V_00163410 d2; V_00163410 r1; V_00163410 r2;
    ROpen* n = AllocOpen();
    if (n) {
        float g; float h;
        cNode_GetLoc(&t, cAIPathData_GetNode(node));
        {
            V_00163410* pr = &r1; const V_00163410* pa = &self->start; const V_00163410* pb = &t;
            __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(pr), "r"(pa), "r"(pb) : "memory");
        }
        {
        V_00163410* dd; const V_00163410* ss; int tt; __int128 x; V_00163410* pv;
        ss = &r1; pv = &d1; asm { mtc1 $zero, g } dd = &d1; x = *(__int128*)ss; *(__int128*)dd = x;
        __asm__ volatile("lqc2 $vf1, 0x0(%2); vmul.xyz $vf2, $vf1, $vf1; vmulax.w $ACC, $vf0, $vf2x; vmadday.w $ACC, $vf0, $vf2y; vmaddz.w $vf3, $vf0, $vf2z; vsqrt $Q, $vf3w; vwaitq; vaddq.x $vf4, $vf0, $Q; qmfc2.ni %1, $vf4; mtc1 %1, %0" : "+f"(g), "=&r"(tt) : "r"(pv) : "memory");
        }
        n->node = node;
        n->g = g;
        {
            V_00163410* pr = &r2; const V_00163410* pa = &self->goal; const V_00163410* pb = &t;
            __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(pr), "r"(pa), "r"(pb) : "memory");
        }
        {
        V_00163410* dd; const V_00163410* ss; int tt; __int128 x; V_00163410* pv;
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
} /* merge_units */
#define cPathRequest_AddStartNodeToList mu_func_00163410::cPathRequest_AddStartNodeToList /* merge_units */

/* merge_units: generate this block's code under its own pragmas */
#undef cPathRequest_cellPool /* merge_units */
#undef cAIPathData_GetNode /* merge_units */
#undef cNode_GetLoc /* merge_units */
#undef cPriorityQueue_cPathCell_Push /* merge_units */
#undef cPathRequest_AddStartNodeToList /* merge_units */
static inline void merge_flush_func_00163410(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00163410 */

/* merge_units: begin func_00163580 */
#pragma push /* merge_units */
typedef struct CxRouteSearch { char pad[0x10]; unsigned char state; } CxRouteSearch;
#if 0 /* merge_units */
extern char cPathRequest_nodeRequest[];
#endif /* merge_units */
#define cPathRequest_nodeRequest (*(char (*)[])&cPathRequest_nodeRequest) /* merge_units */

extern unsigned char D_004ED9FD;
extern int D_004EDE68;
#if 0 /* merge_units */
extern unsigned int cPathRequest_destinationNodeList;
#endif /* merge_units */
#define cPathRequest_destinationNodeList (*(unsigned int*)&cPathRequest_destinationNodeList) /* merge_units */

extern int D_004EE014[];
#if 0 /* merge_units */
extern void cNodeRequest_UpdateLOSResult(void*, unsigned char*);
#endif /* merge_units */

#if 0 /* merge_units */
extern void cPathRequest_AddStartNodeToList(CxRouteSearch*, int);
#endif /* merge_units */









void cPathRequest_UpdateLOSResult(CxRouteSearch* self, unsigned char* blocked) { extern void cNodeRequest_UpdateLOSResult(void*, unsigned char*); extern void cPathRequest_AddStartNodeToList(CxRouteSearch*, int); /* merge_units */
    unsigned char state = self->state;
    if (state == 2) {
        D_004ED9FD = 0;
        D_004EDE68 = (unsigned char)!*blocked;
    } else if (state == 0) {
        cNodeRequest_UpdateLOSResult(cPathRequest_nodeRequest, blocked);
        if (D_004EDE68 >= 0) {
            cPathRequest_AddStartNodeToList(self, D_004EDE68);
            D_004EDE68 = -1;
        }
    } else if (state == 1) {
        cNodeRequest_UpdateLOSResult(cPathRequest_nodeRequest, blocked);
        if (D_004EDE68 >= 0) {
            if (cPathRequest_destinationNodeList < 64) {
                D_004EE014[cPathRequest_destinationNodeList] = D_004EDE68;
                cPathRequest_destinationNodeList++;
            }
            D_004EDE68 = -1;
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cPathRequest_nodeRequest /* merge_units */
#undef cPathRequest_destinationNodeList /* merge_units */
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





extern void * const cParticleListItem_cNodeIndex_vtable[];
extern void * const cInsertList_cNodeIndex_cStartNode_vtable[];
extern void * const cInsertList_cNodeIndex_vtable[];
extern void * const cPriorityQueue_cNodeIndex_vtable[];
typedef struct V_3680 { void* vt; } V_3680;
V_3680* cPriorityQueue_cNodeIndex_dtor(V_3680* self, short flag)
{
    if (self) {
        self->vt = ((char*)((char*)cPriorityQueue_cNodeIndex_vtable));
        if (self) {
            V_3680* m;
            self->vt = ((char*)((char*)cInsertList_cNodeIndex_vtable));
            m = (V_3680*)((char*)self + 0x10);
            if (m) {
                self[4].vt = ((char*)((char*)cInsertList_cNodeIndex_cStartNode_vtable));
                if (m)
                    self[4].vt = ((char*)((char*)cParticleListItem_cNodeIndex_vtable));
            }
            m = (V_3680*)((char*)self + 0x4);
            if (m) {
                self[1].vt = ((char*)((char*)cInsertList_cNodeIndex_cStartNode_vtable));
                if (m)
                    self[1].vt = ((char*)((char*)cParticleListItem_cNodeIndex_vtable));
            }
        }
        if (flag > 0)
            operator_delete(self);
    }
    return self;
}
void * const cParticleListItem_cNodeIndex_vtable[4] = { (void*)0x0, (void*)0x0, (void*)cParticleListItem_cNodeIndex_dtor, (void*)0x0 };
void * const cInsertList_cNodeIndex_cStartNode_vtable[4] = { (void*)0x0, (void*)0x0, (void*)cInsertList_cNodeIndex_cStartNode_dtor, (void*)0x0 };
void * const cInsertList_cNodeIndex_vtable[4] = { (void*)0x0, (void*)0x0, (void*)cInsertList_cNodeIndex_dtor, (void*)0x0 };
void * const cPriorityQueue_cNodeIndex_vtable[4] = { (void*)0x0, (void*)0x0, (void*)cPriorityQueue_cNodeIndex_dtor, (void*)0x0 };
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
S_3730* cNodeRequest_dtor(S_3730* self, short del)
{ extern void cNodeIndex_dtor(void* p, int f); /* merge_units */
    if (self) {
        __destroy_array(self->arr, cNodeIndex_dtor, 0x20, 0x20);
        if (&self->vt10) {
            self->vt10 = ((char*)cPriorityQueue_cNodeIndex_vtable);
            if (&self->vt10) {
                self->vt10 = ((char*)cInsertList_cNodeIndex_vtable);
                if (&self->vt20) {
                    self->vt20 = ((char*)cInsertList_cNodeIndex_cStartNode_vtable);
                    if (&self->vt20)
                        self->vt20 = ((char*)cParticleListItem_cNodeIndex_vtable);
                }
                if (&self->vt14) {
                    self->vt14 = ((char*)cInsertList_cNodeIndex_cStartNode_vtable);
                    if (&self->vt14)
                        self->vt14 = ((char*)cParticleListItem_cNodeIndex_vtable);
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







extern void * const cPriorityQueueItem_cNodeIndex_vtable[];
extern void * const cNodeIndex_vtable[];
#if 0 /* merge_units */
extern "C" void* const cParticleListItem_cNodeIndex_vtable[];
#endif /* merge_units */
#define cParticleListItem_cNodeIndex_vtable (*(void * const (*)[])&cParticleListItem_cNodeIndex_vtable) /* merge_units */






extern "C" VtableChainObject* cNodeIndex_dtor(VtableChainObject* self,
                                   short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)((char*)cNodeIndex_vtable));
        if (self) {
            self->vtable = ((char*)((char*)cPriorityQueueItem_cNodeIndex_vtable));
            if (self)
                self->vtable = ((char*)cParticleListItem_cNodeIndex_vtable);
        }
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const cPriorityQueueItem_cNodeIndex_vtable[4] = { (void*)0x0, (void*)0x0, (void*)cPriorityQueueItem_cNodeIndex_dtor, (void*)0x0 };
void * const cNodeIndex_vtable[4] = { (void*)0x0, (void*)0x0, (void*)cNodeIndex_dtor, (void*)0x0 };
#undef cPriorityQueueItem_cNodeIndex_dtor /* merge_units */
#undef cParticleListItem_cNodeIndex_vtable /* merge_units */
static inline void merge_flush_func_00163820(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00163820 */

/* merge_units: begin func_00163890 */
#pragma push /* merge_units */
#define cParticleListItem_cNodeIndex_vtable (*(void * const (*)[])&cParticleListItem_cNodeIndex_vtable) /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Constructor that only installs vtables (base to derived).
 */





typedef struct PathPolyObj {
    void* vtable;
} PathPolyObj;

PathPolyObj* cNodeIndex_ctor(PathPolyObj* self) {
    self->vtable = ((char*)cParticleListItem_cNodeIndex_vtable);
    self->vtable = ((char*)cPriorityQueueItem_cNodeIndex_vtable);
    self->vtable = ((char*)cNodeIndex_vtable);
    return self;
}
#undef cParticleListItem_cNodeIndex_vtable /* merge_units */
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
DEFINE_VTABLE_CHAIN_DTOR2_PV(cPriorityQueueItem_cNodeIndex_dtor, cPriorityQueueItem_cNodeIndex_vtable, cParticleListItem_cNodeIndex_vtable)
static inline void merge_flush_func_001638C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001638C0 */

/* merge_units: begin func_00163920 */
#pragma push /* merge_units */
#pragma cplusplus on
DEFINE_VTABLE_CHAIN_DTOR1_DECLARED(cParticleListItem_cNodeIndex_dtor, cParticleListItem_cNodeIndex_vtable)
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

    self->vtable = ((char*)cInsertList_cNodeIndex_vtable);
    subVtable = ((char*)cInsertList_cNodeIndex_cStartNode_vtable);
    second = &self->second;
    subBaseVtable = ((char*)cParticleListItem_cNodeIndex_vtable);
    first = &self->first;
    self->first.vtable = subBaseVtable;
    vtable = ((char*)cPriorityQueue_cNodeIndex_vtable);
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
        m->vtable = ((char*)cInsertList_cNodeIndex_cStartNode_vtable);
        if (m)
            m->vtable = ((char*)cParticleListItem_cNodeIndex_vtable);
    }
}

extern "C" Obj_3A3210* cInsertList_cNodeIndex_dtor(Obj_3A3210* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)cInsertList_cNodeIndex_vtable);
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
DEFINE_VTABLE_CHAIN_DTOR2_PV(cInsertList_cNodeIndex_cStartNode_dtor, cInsertList_cNodeIndex_cStartNode_vtable, cParticleListItem_cNodeIndex_vtable)
static inline void merge_flush_func_00163A70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00163A70 */

/* merge_units: begin func_00163AD0 */
#pragma push /* merge_units */
#pragma cplusplus on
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
extern unsigned char losRequestMode;
#endif /* merge_units */
#define losRequestMode (*(unsigned char*)&losRequestMode) /* merge_units */




extern int g_VideoFrameCounter;
#if 0 /* merge_units */
extern int cPathSystem_playerNodeGroup[];
#endif /* merge_units */
extern char cPathSystem_playerNodeGroup []; /* merge_units */
#define cPathSystem_playerNodeGroup (*(int (*)[])&cPathSystem_playerNodeGroup) /* merge_units */




#if 0 /* merge_units */
unsigned char cPathRequest_Update(CxRuReq*);
#endif /* merge_units */
namespace mu_func_00163AD0 { extern "C" unsigned char cPathRequest_Update(CxRuReq*); } /* merge_units */
#define cPathRequest_Update mu_func_00163AD0::cPathRequest_Update /* merge_units */

#if 0 /* merge_units */
unsigned char cNodeRequest_Update(CxRuReq*);
#endif /* merge_units */
namespace mu_func_00163AD0 { extern "C" unsigned char cNodeRequest_Update(CxRuReq*); } /* merge_units */
#define cNodeRequest_Update mu_func_00163AD0::cNodeRequest_Update /* merge_units */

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
    if(self->queue.count && !losRequestMode){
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
        int* region=&cPathSystem_playerNodeGroup[slot];
        int id=cAIPathData_GetGroupIndex(pos,*region);
        if(id>=0)*region=id;
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef losRequestMode /* merge_units */
#undef cPathSystem_playerNodeGroup /* merge_units */
#undef cPathRequest_Update /* merge_units */
#undef cNodeRequest_Update /* merge_units */
#undef std_list_deleter_voidPtr_erase_listdeleter /* merge_units */
#undef cPathSystem_FreeRequest /* merge_units */
static inline void merge_flush_func_00163AD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00163AD0 */

/* merge_units: begin func_00163C50 */
#pragma push /* merge_units */
#define losRequestMode (*(unsigned char*)&losRequestMode) /* merge_units */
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
                if(cur.link==first && losRequestMode==1)losRequestMode=2;
                cPathSystem_FreeRequest(self,cur.link->req);
                ErWrap(&self->queue,&cur.link->req);
                removed=true;
                break;
            }

        }
    }while(removed);
}
/* merge_units: generate this block's code under its own pragmas */
#undef losRequestMode /* merge_units */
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

/* merge_units: begin func_00163FA0 */
#pragma push /* merge_units */
/*
 * SFOGame/Source/path: 11 files, 00163FA0-00164180
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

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




#if 0 /* merge_units */
extern int nMSGGAME_cPathMessage_name;
#endif /* merge_units */
extern char nMSGGAME_cPathMessage_name []; /* merge_units */
#define nMSGGAME_cPathMessage_name (*(int*)&nMSGGAME_cPathMessage_name) /* merge_units */

#if 0 /* merge_units */
extern unsigned char losRequestMode;
#endif /* merge_units */
#define losRequestMode (*(unsigned char*)&losRequestMode) /* merge_units */






extern int cLosResultReadyMessage_mName;
extern int nMSGLIB_cNextFrameMsg_mName;

unsigned char cPathSystem_HandleMessage(CxRouter* self, char* event) { extern void cPathSystem_NextFrame(CxRouter*); extern void cPathRequest_UpdateLOSResult(CxRequest*, void*); extern void cNodeRequest_UpdateLOSResult(CxRequest*, void*); /* merge_units */
    unsigned char handled=1;
    int type=*cMessage_Name(event);
    if(type==nMSGLIB_cNextFrameMsg_mName) {
        cPathSystem_NextFrame(self);
    } else {
        type=*cMessage_Name(event);
        if(type!=nMSGGAME_cPathMessage_name) {
            type=*cMessage_Name(event);
            if(type==cLosResultReadyMessage_mName) {
                if(losRequestMode==2) {
                    losRequestMode=0;
                } else if(self->count>0) {
                    CxRequest* request=self->first->request;
                    losRequestMode=0;
                    if(request->kind==1) cPathRequest_UpdateLOSResult(request,event+0x30);
                    else cNodeRequest_UpdateLOSResult(request,event+0x30);
                }
            } else handled=cSystem_HandleMessage(self,event);
        }
    }
    return handled;
}
#undef nMSGGAME_cPathMessage_name /* merge_units */
#undef losRequestMode /* merge_units */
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
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
#if 0 /* merge_units */
int cMemMan_Deallocate();
#endif /* merge_units */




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






extern int cAIPathData_groupBox;
extern unsigned char cTimerDisable_m_bEnable;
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
    temp_s0 = cAIPathData_groupBox;
    if (temp_s0 != 0) {
        {
            AllocGuard g;
        if ((temp_s0 != 0) && (temp_s0 != 0) && (temp_s0 != 0)) {
            std_vector_deleter_cBox_dtor(temp_s0, 0);
        }
        cMemMan_Deallocate(0, temp_s0, &D_0049C1B8, 0xB2E);
        }
        cAIPathData_groupBox = 0;
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Deallocate
#undef cPathSystem_ClearRequests /* merge_units */
#undef std_vector_deleter_cBox_dtor /* merge_units */
#undef D_0049C1B8 /* merge_units */
static inline void merge_flush_func_00164330(void) {} /* merge_units */
#pragma pop /* merge_units */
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
extern int cPathSystem_playerNodeGroup;
#endif /* merge_units */
#define cPathSystem_playerNodeGroup (*(int*)&cPathSystem_playerNodeGroup) /* merge_units */




extern int D_004ED9C4;
extern int D_004ED9C8;
extern int D_004ED9CC;
#if 0 /* merge_units */
extern signed char losRequestMode;
#endif /* merge_units */
#define losRequestMode (*(signed char*)&losRequestMode) /* merge_units */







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
    losRequestMode = 0;
#if REGION_KOR
    D_004ED9CC = -1;
    D_004ED9C8 = -1;
    D_004ED9C4 = -1;
    cPathSystem_playerNodeGroup = -1;
#else
    cPathSystem_playerNodeGroup = -1;
    D_004ED9C4 = -1;
    D_004ED9C8 = -1;
    D_004ED9CC = -1;
#endif
    cPathRequest_cellPoolIndex = 0;
}
#pragma pop
#undef cMemMan_Allocate /* merge_units */
#undef std_list_deleter_voidPtr_erase_listdeleter_listdeleter /* merge_units */
#undef std_list_cPathSystemRequestPtr_push_back /* merge_units */
#undef D_0049C1B8 /* merge_units */
#undef cPathSystem_playerNodeGroup /* merge_units */
#undef losRequestMode /* merge_units */
static inline void merge_flush_func_001644B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001644B0 */

/* merge_units: begin func_00164620 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * PathReceiver constructor.
 */



extern void* const cPathSystem_vtable[]; /* PathReceiver vtable */
extern void* cSystem_ctor(void* self, void* info);
extern PathList* std_list_deleter_voidPtr_ctor_void(PathList* list);

PathReceiver* cPathSystem_ctor(PathReceiver* self) {
    cSystem_ctor(self, cPathSystem_name);
    self->vtable = ((char*)cPathSystem_vtable);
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
#if 0 /* merge_units */
extern "C" void* const nMSGGAME_cPathMessage_vtable[];
#endif /* merge_units */
#define nMSGGAME_cPathMessage_vtable (*(void * const (*)[])&nMSGGAME_cPathMessage_vtable) /* merge_units */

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
    p->vt = ((char*)nMSGGAME_cPathMessage_vtable);
    F(char, 0x24) = S(char, 0x24);
    F(int, 0x28) = S(int, 0x28);
    F(int, 0x2C) = S(int, 0x2C);
MSG_CLONE_END
#undef nMSGGAME_cPathMessage_vtable /* merge_units */
static inline void merge_flush_func_00164670(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00164670 */

/* merge_units: begin func_00164780 */
#pragma push /* merge_units */
/*
 * SFOGame/Source/path: 5 files, 00164780-001647E0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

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
#undef details_compressed_pair_imp_cAllocator_node_compressed_pair_number_second_void
#undef D_0049AE70
#undef D_0049AE80
static inline void merge_flush_func_00164940(void) {} /* merge_units */
#pragma pop /* merge_units */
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
        Libc_Fprintf(_impure_ptr->stream, D_0049C1C0);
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
