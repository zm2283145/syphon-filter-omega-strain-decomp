/*
 * Libs/SFOLib/Source/particle: 24 files, 003A26A0-003A3550
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_003A26A0 */
#pragma push /* merge_units */
/* library prototypes shared by the blocks below (C linkage) */
int cMemMan_Deallocate();

#pragma cplusplus on
#include "types.h"
#include "alloc_guard.h"
#pragma inline_depth(8)

extern "C" {
void* cMemMan_Allocate(int, int, char*, int);
void* cLList_cParticleDefinitionPtr_opIndex(void* self, int n);
extern char D_0053B544[];
extern char D_004BC5D0[];
}

struct Desc3A26A0 {
    char pad0[4];
    unsigned char b4;
    char pad5[0x5C - 5];
    int prio;
};

struct V43A26A0 {
    float x, y, z, w;
};

struct Node3A26A0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual Desc3A26A0* GetDesc();
    virtual void v4();
    virtual int IsAttached();
    Node3A26A0* next;
    Node3A26A0* prev;
    unsigned char bC;
};

struct Head3A26A0 {
    void* vt;
    Node3A26A0* next;
    Node3A26A0* prev;
};

struct Mgr3A26A0 {
    void* vt;
    Head3A26A0 head;
    Head3A26A0 tail;
    int count;
    char pad20[0x50 - 0x20];
    float f50;
};

extern "C" {
#if 0 /* merge_units */
Node3A26A0* cParticleSpline_ctor(void* p, Node3A26A0* ins, Desc3A26A0* d, int a, float f);
#endif /* merge_units */
void* cParticleSpline_ctor(void*, void*, void*, int, float); /* merge_units */
#define cParticleSpline_ctor(a0, a1, a2, a3, a4) ((Node3A26A0 *)cParticleSpline_ctor((a0), (void *)(a1), (void *)(a2), (a3), (a4))) /* merge_units */

#if 0 /* merge_units */
Node3A26A0* cParticleSpray_ctor(void* p, Node3A26A0* ins, Desc3A26A0* d, int a, float f);
#endif /* merge_units */
void* cParticleSpray_ctor(void*, void*, void*, int, float); /* merge_units */
#define cParticleSpray_ctor(a0, a1, a2, a3, a4) ((Node3A26A0 *)cParticleSpray_ctor((a0), (void *)(a1), (void *)(a2), (a3), (a4))) /* merge_units */

#if 0 /* merge_units */
Node3A26A0* cParticleShatter_ctor(void* p, Node3A26A0* ins, Desc3A26A0* d, int a, float f, V43A26A0* v);
#endif /* merge_units */
void* cParticleShatter_ctor(void*, void*, void*, int, float, void*); /* merge_units */
#define cParticleShatter_ctor(a0, a1, a2, a3, a4, a5) ((Node3A26A0 *)cParticleShatter_ctor((a0), (void *)(a1), (void *)(a2), (a3), (a4), (void *)(a5))) /* merge_units */

}

static inline void* Alloc3A26A0(int size, int line)
{
    AllocGuard g;
    return cMemMan_Allocate(0, size, D_004BC5D0, line);
}

static inline Node3A26A0* New3A26A0(Node3A26A0* ins, Desc3A26A0* d, int a3, float f)
{
    void* t = Alloc3A26A0(0x180, 0x59C);
    if (t)
        t = cParticleSpline_ctor(t, ins, d, a3, f);
    return (Node3A26A0*)t;
}

extern "C" Node3A26A0* cParticle_AddChild(Mgr3A26A0* mgr, Node3A26A0* ins, int name, int a3, float f)
{
    Node3A26A0* t;
    bool found;
    Node3A26A0* n;
    Desc3A26A0* d;
    bool after;
    bool seen;

    d = *(Desc3A26A0**)cLList_cParticleDefinitionPtr_opIndex(D_0053B544, name);
    after = 0;
    if (d->b4 == 1) {
        t = New3A26A0(ins, d, a3, f);
    } else if (!ins || !ins->bC) {
        t = (Node3A26A0*)Alloc3A26A0(0x130, 0x5A3);
        if (t)
            t = cParticleSpray_ctor(t, ins, d, a3, mgr->f50);
        if (ins && ins->IsAttached())
            after = 1;
    } else {
        t = (Node3A26A0*)Alloc3A26A0(0x180, 0x5AB);
        if (t) {
            V43A26A0 v;
            v.x = 0.0f;
            v.y = 1.0f;
            v.z = 0.0f;
            v.w = 0.0f;
            t = cParticleShatter_ctor(t, ins, d, a3, mgr->f50, &v);
        }
    }
    found = 0;
    seen = 0;
    for (n = mgr->head.next; n != (Node3A26A0*)&mgr->tail; n = n->next) {
        if (!after) {
            if (d->prio >= n->GetDesc()->prio) {
                found = 1;
                Node3A26A0* p = n->prev;
                t->next = n;
                t->prev = p;
                p->next = t;
                n->prev = t;
                mgr->count++;
                break;
            }
        } else {
            if (seen && (n != ins || d->prio >= n->GetDesc()->prio)) {
                found = 1;
                Node3A26A0* p = n->prev;
                t->next = n;
                t->prev = p;
                p->next = t;
                n->prev = t;
                mgr->count++;
                break;
            }
            if (n == ins)
                seen = 1;
        }
    }
    if (!found) {
        Node3A26A0* p = mgr->tail.prev;
        t->next = (Node3A26A0*)&mgr->tail;
        t->prev = p;
        p->next = t;
        mgr->tail.prev = t;
        mgr->count++;
    }
    return t;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cParticleSpline_ctor /* merge_units */
#undef cParticleSpray_ctor /* merge_units */
#undef cParticleShatter_ctor /* merge_units */
static inline void merge_flush_func_003A26A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A26A0 */

/* merge_units: begin func_003A2A90 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
struct V {
    float x, y, z, w;
    V() {}
    V(const V& o) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(this), "r"(&o) : "memory"); void* xx = this; }
} __attribute__((aligned(16)));
static inline V operator+(const V& a, const V& b) {
    V c;
    __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vadd.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(&c), "r"(&a), "r"(&b) : "memory");
    return c;
}
struct Box {
    __int128 q[2];
    void Add(const V& p) {
        __asm__ volatile("lqc2 $vf1, 0x0(%0); lqc2 $vf2, 0x0(%1); lqc2 $vf3, 0x0(%2); vmini.xyz $vf1, $vf1, $vf3; vmax.xyz $vf2, $vf2, $vf3; sqc2 $vf1, 0x0(%0); sqc2 $vf2, 0x0(%1)" : : "r"(&q[0]), "r"(&q[1]), "r"(&p) : "memory");
    }
    V& Min() { return *(V*)&q[0]; }
    V& Max() { return *(V*)&q[1]; }
} __attribute__((aligned(16)));
struct Data { char pad[0x890]; Box box; };
struct Obj { char pad[0x24]; Data* d; char pad28[0x18]; V pos; char pad50[0x19]; unsigned char f69; Box* Get() { return &d->box; } };
extern "C" Box D_0053B660;
extern "C" Box* cParticle_GetBBox(Obj* o);
Box* cParticle_GetBBox(Obj* o)
{
    if (!o->f69) return &o->d->box;
    {
        /* 32-byte box copy: both lq before both sq, as four GCC-style lq/sq statements */
        __int128 t0, t1;
        Box* d = &D_0053B660;
        const Box* s = &o->d->box;
        __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t0) : "r"(s) : "memory");
        __asm__ volatile("lq %0, 0x10(%1)" : "=r"(t1) : "r"(s) : "memory");
        __asm__ volatile("sq %0, 0x0(%1)" : : "r"(t0), "r"(d) : "memory");
        __asm__ volatile("sq %0, 0x10(%1)" : : "r"(t1), "r"(d) : "memory");
    }
    V a = o->pos + *(V*)&o->d->box.q[0];
    D_0053B660.Add(a);
    V b = o->pos + *(V*)&o->d->box.q[1];
    D_0053B660.Add(b);
    return &D_0053B660;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003A2A90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A2A90 */

/* merge_units: begin func_003A2BA0 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" {
extern char D_004DFAC8[];
extern char D_004DFAB8[];
extern char D_004DFAD8[];
void operator_delete(void* allocation);
}

struct Obj_3A2BA0 {
    virtual void Destroy(int flag);
};

struct Node_3A2BA0 {
    void* vtable;
    Node_3A2BA0* next;
    Node_3A2BA0* prev;
};

struct Self_3A2BA0 {
    void* vtable;
    Node_3A2BA0 head;
    Node_3A2BA0 tail;
    int count;
    Obj_3A2BA0* owned;
};

static inline void NodeDtor_3A2BA0(Node_3A2BA0* m)
{
    if (m) {
        m->vtable = D_004DFAB8;
        if (m)
            m->vtable = D_004DFAD8;
    }
}

extern "C" Self_3A2BA0* cParticle_dtor(Self_3A2BA0* self, short deleteFlag)
{
    if (self) {
        while (self->count != 0) {
            Node_3A2BA0* n = self->head.next;
            Node_3A2BA0* nx = n->next;
            Node_3A2BA0* pv = n->prev;
            pv->next = nx;
            nx->prev = pv;
            self->count--;
            {
                AllocGuard g;
                ((Obj_3A2BA0*)n)->Destroy(-1);
                cMemMan_Deallocate(0, n, D_004BC5D0, 0x570);
            }
        }
        self->head.next = &self->tail;
        self->head.prev = &self->head;
        self->tail.next = &self->tail;
        self->tail.prev = &self->head;
        self->count = 0;
        Obj_3A2BA0* o = self->owned;
        if (o) {
            {
                AllocGuard g;
                o->Destroy(-1);
                cMemMan_Deallocate(0, o, D_004BC5D0, 0x576);
            }
            self->owned = 0;
        }
        if (self) {
            self->vtable = D_004DFAC8;
            NodeDtor_3A2BA0(&self->tail);
            NodeDtor_3A2BA0(&self->head);
        }
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003A2BA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A2BA0 */

/* merge_units: begin func_003A2DD0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)

struct TblTC {
    int pad[3];
    float f[1];
};

extern "C" {
extern int D_0053B5A0;
extern int D_0053B5A8;
extern int D_0053B5B0;
extern int D_0053B5B8;
extern TblTC D_0053B6A0;
}

struct DescTC {
    char pad0[4];
    unsigned char b4;
    char pad5[0x4C - 5];
    float x4C;
};

struct V4TC {
    float x, y, z, w;
};

struct NodeTC {
    void* vt;
    NodeTC* next;
    NodeTC* prev;
    char padC[0x70 - 0xC];
    unsigned char b70;
};

struct HeadTC {
    void* vt;
    NodeTC* next;
    NodeTC* prev;
};

struct TracerTC {
    void* vt;
    HeadTC head;
    HeadTC tail;
    int count;
    int x20;
    DescTC* desc;
    char pad28[0x50 - 0x28];
    float x50;
    float x54;
    float x58;
    float x5C;
    int x60;
    int x64;
    unsigned char b68;
    unsigned char b69;
    unsigned char b6A;
};

extern "C" {
#if 0 /* merge_units */
NodeTC* cParticleSpline_ctor(void* p, NodeTC* ins, DescTC* d, int a, float f);
#endif /* merge_units */
#define cParticleSpline_ctor(a0, a1, a2, a3, a4) ((NodeTC *)cParticleSpline_ctor((a0), (void *)(a1), (void *)(a2), (a3), (a4))) /* merge_units */



#if 0 /* merge_units */
NodeTC* cParticleSpray_ctor(void* p, NodeTC* ins, DescTC* d, int a, float f);
#endif /* merge_units */
#define cParticleSpray_ctor(a0, a1, a2, a3, a4) ((NodeTC *)cParticleSpray_ctor((a0), (void *)(a1), (void *)(a2), (a3), (a4))) /* merge_units */



#if 0 /* merge_units */
NodeTC* cParticleShatter_ctor(void* p, NodeTC* ins, DescTC* d, int a, float f, V4TC* v);
#endif /* merge_units */
#define cParticleShatter_ctor(a0, a1, a2, a3, a4, a5) ((NodeTC *)cParticleShatter_ctor((a0), (void *)(a1), (void *)(a2), (a3), (a4), (void *)(a5))) /* merge_units */



NodeTC* cParticleBox_ctor(void* p, NodeTC* ins, DescTC* d, int a, float f, V4TC* v);
TracerTC* cParticle_ctor(TracerTC* self, int name, int a3, float f);
}

static inline void* AllocTC(int size, int line)
{
    AllocGuard g;
    return cMemMan_Allocate(0, size, D_004BC5D0, line);
}

static inline NodeTC* New1TC(TracerTC* self, int a3)
{
    void* t = AllocTC(0x180, 0x52D);
    if (t)
        t = cParticleSpline_ctor(t, 0, self->desc, a3, self->x50);
    return (NodeTC*)t;
}

static inline NodeTC* New2TC(TracerTC* self, int a3)
{
    void* t = AllocTC(0x180, 0x533);
    if (t) {
        V4TC v;
        v.x = 0.0f;
        v.y = 1.0f;
        v.z = 0.0f;
        v.w = 0.0f;
        t = cParticleShatter_ctor(t, 0, self->desc, a3, self->x50, &v);
    }
    return (NodeTC*)t;
}

static inline NodeTC* New3TC(TracerTC* self, int a3)
{
    void* t = AllocTC(0x140, 0x537);
    if (t) {
        V4TC v;
        v.x = 0.0f;
        v.y = 1.0f;
        v.z = 0.0f;
        v.w = 0.0f;
        t = cParticleBox_ctor(t, 0, self->desc, a3, self->x50, &v);
    }
    return (NodeTC*)t;
}

static inline NodeTC* New4TC(TracerTC* self, int a3)
{
    void* t = AllocTC(0x130, 0x53B);
    if (t)
        t = cParticleSpray_ctor(t, 0, self->desc, a3, self->x50);
    return (NodeTC*)t;
}

extern "C" TracerTC* cParticle_ctor(TracerTC* self, int name, int a3, float f)
{
    NodeTC* t;
    NodeTC* p;

    HeadTC* hd = &self->head;
    HeadTC* tl = &self->tail;
    void* a = D_004DFAD8;
    void* b = D_004DFAB8;
    self->vt = D_004DFAC8;
    self->head.vt = a;
    self->head.vt = b;
    self->tail.vt = a;
    self->tail.vt = b;
    self->head.next = (NodeTC*)tl;
    self->head.prev = (NodeTC*)hd;
    self->tail.next = (NodeTC*)tl;
    self->tail.prev = (NodeTC*)hd;
    self->count = 0;
    self->x50 = 0;
    self->b68 = 0;
    self->x20 = 0;
    self->x64 = 0;
    self->x5C = 1.0f;
    self->b6A = 0;
    self->head.next = (NodeTC*)tl;
    self->head.prev = (NodeTC*)hd;
    self->tail.next = (NodeTC*)tl;
    self->tail.prev = (NodeTC*)hd;
    self->count = 0;
    self->desc = *(DescTC**)cLList_cParticleDefinitionPtr_opIndex(D_0053B544, name);
    if (self->desc->b4 == 1) {
        t = New1TC(self, a3);
    } else if (name == D_0053B5A0) {
        t = New2TC(self, a3);
    } else if (name == D_0053B5A8 || name == D_0053B5B0 || name == D_0053B5B8) {
        t = New3TC(self, a3);
    } else {
        t = New4TC(self, a3);
    }
    self->x58 = self->desc->x4C * (2.0f * (((float*)&D_0053B6A0)[t->b70 + 3] - 0.5f));
    self->x54 = f + f * self->x58;
    p = self->tail.prev;
    t->next = (NodeTC*)&self->tail;
    t->prev = p;
    p->next = t;
    self->tail.prev = t;
    self->count++;
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cParticleSpline_ctor /* merge_units */
#undef cParticleSpray_ctor /* merge_units */
#undef cParticleShatter_ctor /* merge_units */
static inline void merge_flush_func_003A2DD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A2DD0 */

/* merge_units: begin func_003A3210 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor with two inlined member destructors (vtable chains). */
extern "C" {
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
        m->vtable = D_004DFAB8;
        if (m)
            m->vtable = D_004DFAD8;
    }
}

extern "C" Obj_3A3210* cInsertList_cParticleBase_dtor(Obj_3A3210* self, short deleteFlag)
{
    if (self) {
        self->vtable = D_004DFAC8;
        MemberDtor_3A3210(&self->b);
        MemberDtor_3A3210(&self->a);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003A3210(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A3210 */

/* merge_units: begin func_003A32B0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_chain_dtor.h"

/* Deleting destructor: restore the vtable chain, optionally delete. */
DEFINE_VTABLE_CHAIN_DTOR2(cInsertList_cParticleBase_cStartNode_dtor, D_004DFAB8, D_004DFAD8)
static inline void merge_flush_func_003A32B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A32B0 */

/* merge_units: begin func_003A3310 */
#pragma push /* merge_units */
void cParticle_SetBoxData_float_float(int a0, float f12, float f13) {
    int v1;
    int cond;

    a0 = *(int*)((char*)a0 + 8);
    v1 = *(int*)((char*)a0 + 116);
    cond = v1 == 0;
    if (cond) goto L003A3328;
    a0 = v1;
L003A3328:;
    *(float*)((char*)a0 + 288) = f12;
    *(float*)((char*)a0 + 292) = f13;
    goto ret;
ret:;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003A3310(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A3310 */

/* merge_units: begin cParticleBox_SetBoxData */
#pragma push /* merge_units */
typedef struct PSys {
    char pad000[0x74];
    struct PSys* sub;           /* 0x74 */
    char pad078[0xE0 - 0x78];
    float dx;                   /* 0xE0 */
    float dy;                   /* 0xE4 */
    float dz;                   /* 0xE8 */
    char pad0EC[0x104 - 0xEC];
    int mode;                   /* 0x104 */
    char pad108[0x11C - 0x108];
    float z;                    /* 0x11C */
    char pad120[0x130 - 0x120];
    unsigned char flag130;      /* 0x130 */
    unsigned char flag131;      /* 0x131 */
} PSys;

typedef enum { F_OFF, F_ON } FlagE;
typedef struct PHandle {
    char pad00[0x08];
    PSys* system;
} PHandle;

void cParticleBox_SetBoxData(PHandle* h, int mode, float* seg, int on) {
    PSys* s = h->system;
    if (s->sub) s = s->sub;
    s->mode = mode;
    s->flag130 = on ? F_OFF : F_ON;
    s->dx = seg[4] - seg[0];
    s->dy = seg[5] - seg[1];
    s->dz = seg[6] - seg[2];
    s->z = seg[2];
    s->flag131 = 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003A3340(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cParticleBox_SetBoxData */

/* merge_units: begin func_003A33B0 */
#pragma push /* merge_units */
typedef struct PSys_003A33B0 {
    char pad000[0x74];
    struct PSys_003A33B0* sub;           /* 0x74 */
    char pad078[0xE0 - 0x78];
    float dx;                   /* 0xE0 */
    float dy;                   /* 0xE4 */
    float dz;                   /* 0xE8 */
    char pad0EC[0x104 - 0xEC];
    int mode;                   /* 0x104 */
    char pad108[0x10C - 0x108];
    float sx;                   /* 0x10C */
    float sy;                   /* 0x110 */
    float sz;                   /* 0x114 */
    float half;                 /* 0x118 */
    char pad11C[0x130 - 0x11C];
    unsigned char flag130;      /* 0x130 */
    unsigned char flag131;      /* 0x131 */
} PSys_003A33B0;

typedef struct PHandle_003A33B0 {
    char pad00[0x08];
    PSys_003A33B0* system;
} PHandle_003A33B0;

void cParticle_SetBoxData_cGOBJP_float_float_float_etc(PHandle_003A33B0* h, int mode, int on, float x, float y, float z) {
    PSys_003A33B0* s = h->system;
    if (s->sub) s = s->sub;
    s->mode = mode;
    s->flag130 = on ? F_OFF : F_ON;
    s->sx = x;
    s->sy = y;
    s->sz = z;
    s->half = 0.5f * s->sy;
    s->dx = s->sy;
    s->dy = s->sy;
    s->dz = s->sy;
    s->flag131 = 1;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003A33B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A33B0 */

/* merge_units: begin func_003A3420 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Forwarder to the wrapped particle system.
 */

#include "particle_types.h"

extern int cParticleShatter_SetShatterData(void* system, int a1, int a2, int a3, int t0, int t1, float f);

int cParticle_SetShatterData(ParticleHandle* h, int a1, int a2, int a3, int t0, int t1, float f) {
    return cParticleShatter_SetShatterData(h->system, a1, a2, a3, t0, t1, f);
}
static inline void merge_flush_func_003A3420(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A3420 */

/* merge_units: begin func_003A3430 */
#pragma push /* merge_units */
typedef union Key3430 {
    __int128 q;
    long l[2];
} Key3430;

static inline int KeyEq(Key3430* a, Key3430* b) { return (long)a->q == (long)b->q && a->l[1] == b->l[1]; }

typedef struct Item3430 {
    char pad[0x170];
    Key3430 key;               /* 0x170 */
} Item3430;

typedef struct Node3430 {
    struct Node3430* prev;
    struct Node3430* next;      /* 0x04 */
    Item3430* item;             /* 0x08 */
} Node3430;

typedef struct It3430 {
    Node3430* node;
} It3430;

typedef struct Mgr3430 {
    int unk0;
    char list[0xC];             /* 0x04 */
} Mgr3430;

#if 0 /* merge_units */
extern void std_list_cParticleDefinitionPtr_begin_void(It3430* out, void* list);
#endif /* merge_units */
struct IterRet; /* merge_units */
struct IterContainer; /* merge_units */
void std_list_cParticleDefinitionPtr_begin_void(struct IterRet* out, struct IterContainer* c); /* merge_units */
#define std_list_cParticleDefinitionPtr_begin_void(a0, a1) (std_list_cParticleDefinitionPtr_begin_void((void *)(a0), (void *)(a1))) /* merge_units */

#if 0 /* merge_units */
extern void std_list_cParticleDefinitionPtr_end_void(It3430* out, void* list);
#endif /* merge_units */
struct IterRet; /* merge_units */
struct IterContainer; /* merge_units */
void std_list_cParticleDefinitionPtr_end_void(struct IterRet* out, struct IterContainer* c); /* merge_units */
#define std_list_cParticleDefinitionPtr_end_void(a0, a1) (std_list_cParticleDefinitionPtr_end_void((void *)(a0), (void *)(a1))) /* merge_units */

#if 0 /* merge_units */
extern It3430* cConstLListIterator_cParticleDefinitionPtr_ctor(It3430* dst, It3430* src);
#endif /* merge_units */
Word * cConstLListIterator_cParticleDefinitionPtr_ctor(); /* merge_units */


int GetEffectID__15cParticleSystemCFRC1(Mgr3430* m, Key3430* key)
{
    It3430 it;
    It3430 cb;
    It3430 ce;
    It3430 b;
    It3430 e;
    int found = -1;
    int i = 0;
    long* khi;

    std_list_cParticleDefinitionPtr_begin_void(&b, m->list);
    cConstLListIterator_cParticleDefinitionPtr_ctor(&cb, &b);
    it = cb;
    std_list_cParticleDefinitionPtr_end_void(&e, m->list);
    cConstLListIterator_cParticleDefinitionPtr_ctor(&ce, &e);
    khi = &key->l[1];
    while (it.node != ce.node) {
        Key3430* k = &it.node->item->key;
        if ((long)key->q == (long)k->q && *khi == k->l[1]) {
            found = i;
            break;
        }
        i++;
        it.node = it.node->next;
        std_list_cParticleDefinitionPtr_end_void(&e, m->list);
        cConstLListIterator_cParticleDefinitionPtr_ctor(&ce, &e);
    }
    return found;
}
#undef std_list_cParticleDefinitionPtr_begin_void /* merge_units */
#undef std_list_cParticleDefinitionPtr_end_void /* merge_units */
static inline void merge_flush_func_003A3430(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A3430 */

/* merge_units: begin func_003A3550 */
#pragma push /* merge_units */
#include "iter_return_copy.h"

/* Return the end iterator. */
DEFINE_ITER_END(std_list_cParticleDefinitionPtr_end_void)
static inline void merge_flush_func_003A3550(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A3550 */

/* merge_units: begin func_003A3580 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Small container helpers.
 */


Word* cConstLListIterator_cParticleDefinitionPtr_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}
static inline void merge_flush_func_003A3580(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A3580 */

/* merge_units: begin func_003A3590 */
#pragma push /* merge_units */
/* Return the begin iterator. */
DEFINE_ITER_BEGIN(std_list_cParticleDefinitionPtr_begin_void)
static inline void merge_flush_func_003A3590(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A3590 */

/* merge_units: begin func_003A35C0 */
#pragma push /* merge_units */
#pragma opt_propagation off

/* Look up a resource by its lower-cased short name (up to 16 chars, stops at '.'). */
typedef struct Name_3A35C0 { __int128 q; } Name_3A35C0;
extern Name_3A35C0 D_0053BAB0;
extern char Libc_Tolower(char c);
#if 0 /* merge_units */
extern void GetEffectID__15cParticleSystemCFRC1(void* self, char* name);
#endif /* merge_units */
#define GetEffectID__15cParticleSystemCFRC1(a0, a1) ((void)GetEffectID__15cParticleSystemCFRC1((void *)(a0), (void *)(a1))) /* merge_units */


void cParticleSystem_GetEffectID(void* self, const char* s)
{
    Name_3A35C0* name = &D_0053BAB0;
    unsigned int i;
    char* o;
    int c;
    name->q = 0;
    for (i = 0, o = (char*)name; i < 16 && (c = s[i]) != 0 && c != '.'; i++)
        *o++ = Libc_Tolower(c);
    GetEffectID__15cParticleSystemCFRC1(self, (char*)name);
}
#pragma opt_propagation reset
/* merge_units: generate this block's code under its own pragmas */
#undef GetEffectID__15cParticleSystemCFRC1 /* merge_units */
static inline void merge_flush_func_003A35C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A35C0 */

/* merge_units: begin func_003A3670 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)
/* cParticleSystem_Clear: destroy every loaded particle definition (releasing its texture), empty the list, free the four shared buffers */
struct PDef { virtual void Destroy(int flags); char pad4[0x74 - 4]; int tex; };
typedef struct PNode { struct PNode* prev; struct PNode* next; PDef* d; } PNode;
union PItU { PNode* n; };
typedef struct PIt { PNode* n; } PIt;
typedef struct PList { int pad; PNode header; } PList;
struct PLib { int pad0; PList defs; };
struct PBuf { void* p; int n; int pad[2]; };
extern "C" {
extern int g_TextureMgr;
extern PBuf D_0053B560[4];
#if 0 /* merge_units */
void std_list_cParticleDefinitionPtr_begin_void_2(PIt* out, PList* l);
#endif /* merge_units */
void std_list_cParticleDefinitionPtr_begin_void_2(Iter* out, PtrVec* v); /* merge_units */
#define std_list_cParticleDefinitionPtr_begin_void_2(a0, a1) (std_list_cParticleDefinitionPtr_begin_void_2((Iter *)(a0), (PtrVec *)(a1))) /* merge_units */


#if 0 /* merge_units */
PIt* cLListIterator_cParticleDefinitionPtr_ctor(PIt* dst, PIt* src);
#endif /* merge_units */
Word* cLListIterator_cParticleDefinitionPtr_ctor(Word* dst, Word* src); /* merge_units */
#define cLListIterator_cParticleDefinitionPtr_ctor(a0, a1) ((PIt *)cLListIterator_cParticleDefinitionPtr_ctor((Word *)(a0), (Word *)(a1))) /* merge_units */


#if 0 /* merge_units */
void std_list_cParticleDefinitionPtr_end_void_2(PIt* out, PList* l);
#endif /* merge_units */
void std_list_cParticleDefinitionPtr_end_void_2(Iter* out, Tree* t); /* merge_units */
#define std_list_cParticleDefinitionPtr_end_void_2(a0, a1) (std_list_cParticleDefinitionPtr_end_void_2((Iter *)(a0), (Tree *)(a1))) /* merge_units */


void std_list_deleter_voidPtr_erase_listdeleter_listdeleter(PIt* out, PList* l, PIt* first, PIt* last);
void cTexMan_RemoveTexture(int a, int b, int c);
#if 0 /* merge_units */
void cMemMan_Deallocate(int pool, void* p, char* file, int line);
#endif /* merge_units */

void cParticleSystem_Clear(PLib* lib);
}
static inline void Begin_(PIt* out, PList* l) { PIt t; std_list_cParticleDefinitionPtr_begin_void_2(&t, l); cLListIterator_cParticleDefinitionPtr_ctor(out, &t); }
static inline void End_(PIt* out, PList* l) { PIt t; std_list_cParticleDefinitionPtr_end_void_2(&t, l); cLListIterator_cParticleDefinitionPtr_ctor(out, &t); }
void cParticleSystem_Clear(PLib* lib)
{
    PItU it;
    PIt b;
    PIt e;
    Begin_(&b, &lib->defs);
    it = *(PItU*)&b;
    while (End_(&e, &lib->defs), it.n != e.n) {
        PDef* d = it.n->d;
        cTexMan_RemoveTexture(g_TextureMgr, d->tex, 0);
        {
            AllocGuard g;
            d->Destroy(-1);
            cMemMan_Deallocate(0, d, D_004BC5D0, 0x4A7);
        }
        it.n = it.n->next;
    }
    PIt r;
    PIt first;
    PIt last;
    last.n = &lib->defs.header;
    first.n = lib->defs.header.next;
    std_list_deleter_voidPtr_erase_listdeleter_listdeleter(&r, &lib->defs, &first, &last);
    int i;
    for (i = 0; i < 4; i++) {
        PBuf* s = &D_0053B560[i];
        void* p = s->p;
        if (p) {
            {
                AllocGuard g2;
                cMemMan_Deallocate(0, p, D_004BC5D0, REGION_KSEL(0xD65, 0xd6d));
            }
            s->n = 0;
            s->p = 0;
        }
    }
}
#undef std_list_cParticleDefinitionPtr_begin_void_2 /* merge_units */
#undef cLListIterator_cParticleDefinitionPtr_ctor /* merge_units */
#undef std_list_cParticleDefinitionPtr_end_void_2 /* merge_units */
static inline void merge_flush_func_003A3670(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A3670 */

/* merge_units: begin func_003A3890 */
#pragma push /* merge_units */
void std_list_cParticleDefinitionPtr_end_void_2(Iter* out, Tree* t) {
    out->p = &t->header;
}
static inline void merge_flush_func_003A3890(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A3890 */

/* merge_units: begin func_003A38A0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor: restore the vtable chain, optionally delete. */
extern void * const D_004DFAA0[];
extern "C" VtableChainObject* cParticleDefinition_dtor(VtableChainObject* self,
                                   short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)D_004DFAA0);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const D_004DFAA0[6] = { (void*)0x0, (void*)0x0, (void*)cParticleDefinition_dtor, (void*)0x0, (void*)0x0, (void*)0x0 };
static inline void merge_flush_func_003A38A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A38A0 */

/* merge_units: begin func_003A38F0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Small container helpers.
 */


Word* cLListIterator_cParticleDefinitionPtr_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

void std_list_cParticleDefinitionPtr_begin_void_2(Iter* out, PtrVec* v) {
    out->p = v->data;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003A38F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A38F0 */

/* merge_units: begin func_003A3910 */
#pragma push /* merge_units */
typedef struct Obj3A39 {
    char pad00[0x10];
    int target;            /* 0x10 */
    int unk14;             /* 0x14 */
    char pad18[4];
    unsigned char unk1C;   /* 0x1C */
} Obj3A39;

#if 0 /* merge_units */
extern int D_0053B560;
#endif /* merge_units */
#define D_0053B560 (*(int*)&D_0053B560) /* merge_units */


extern int D_0053B564;
extern int D_0053B570;
extern int D_0053B574;
extern int D_0053B580;
extern int D_0053B584;
extern int D_0053B590;
extern int D_0053B594;
extern unsigned long long D_0053B680;
extern unsigned long long D_0053B688;
extern unsigned long long D_0053B690;
extern unsigned long long D_0053B698;

/* Resets the object and the four global register slots (GS register tags 0x44/0x68/0x48/0x46). */
void cParticleSystem_Init(Obj3A39* obj, int target) {
    obj->target = target;
    obj->unk14 = 0;
    obj->unk1C = 0;
    D_0053B564 = 0;
    D_0053B560 = 0;
    D_0053B680 = 0x44 | ((unsigned long long)0x80 << 32);
    D_0053B574 = 0;
    D_0053B688 = 0x68 | ((unsigned long long)0x80 << 32);
    D_0053B570 = 0;
    D_0053B690 = 0x48 | ((unsigned long long)0x80 << 32);
    D_0053B584 = 0;
    D_0053B698 = 0x46 | ((unsigned long long)0x80 << 32);
    D_0053B580 = 0;
    D_0053B594 = 0;
    D_0053B590 = 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_0053B560 /* merge_units */
static inline void merge_flush_func_003A3910(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A3910 */

/* merge_units: begin func_003A39B0 */
#pragma push /* merge_units */
/* cSplineDefinition_SetMiscData (particle, mw38): copy two V4s and a {xyz,(float)count} V4 into a particle emitter.
   GCC-style volatile lq/sq copy + dead address locals give retail's duplicate addius (LESSONS c57da). */
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4;
typedef struct V3 { float x, y, z; } V3;
typedef struct P39 { char pad0[0x900]; V4 m900; char pad910[0x40]; V4 m950; V4 m960; char pad970[0xCC]; unsigned int nA3C; } P39;
static inline void GQ(void* d, const void* s) { __int128 q; __asm__ volatile("lq %0, 0(%2); sq %0, 0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }
static inline V4* VA(V4* d, const V4* s) { GQ(d, s); return d; }
static inline void MK(V4* t, float x, float y, float z, float w) { t->x = x; t->y = y; t->z = z; t->w = w; }
#pragma peephole off
void cSplineDefinition_SetMiscData(P39* p, const V4* a, const V4* b, const V3* c)
{
    V4 t;
    void* xx;
    void* yy;
    VA(&p->m900, a);
    xx = &p->m950; /* dead on purpose */
    VA(&p->m950, b);
    MK(&t, c->x, c->y, c->z, (float)p->nA3C);
    yy = &p->m960; /* dead on purpose */
    VA(&p->m960, &t);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003A39B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A39B0 */

/* merge_units: begin func_003A3A40 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma opt_propagation off
#pragma opt_common_subs off

extern "C" {
int strtod(char*, char**);
float SoftFloat_DoubleToFloat(int);
char* strchr(const char*, int);
long strtoul(char*, char**, int);
}

struct V4_3A3A40 {
    float x, y, z, w;
    V4_3A3A40& operator=(const V4_3A3A40& o)
    {
        __int128 t;
        __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(this), "r"(&o) : "memory");
        return *this;
    }
} __attribute__((aligned(16)));

struct Obj3A3A40 {
    char pad0[0x18];
    float f18, f1C, f20, f24, f28, f2C, f30, f34;
    char pad38[0x4C - 0x38];
    float f4C;
    char pad50[0x64 - 0x50];
    unsigned char b64;
    char pad65[0x15C - 0x65];
    float f15C;
    char pad160[0x16C - 0x160];
    float f16C;
    char pad170[0x8F4 - 0x170];
    int i8F4;
    char pad8F8[0x910 - 0x8F8];
    V4_3A3A40 v910, v920, v930, v940;
    char pad950[0x974 - 0x950];
    float f974, f978;
    char pad97C[0x980 - 0x97C];
    float f980, f984, f988, f98C;
    V4_3A3A40 v990;
    float f9A0, f9A4, f9A8, f9AC;
    char pad9B0[0xA20 - 0x9B0];
    float fA20, fA24, fA28, fA2C, fA30, fA34, fA38;
    int iA3C;
    float fA40, fA44, fA48, fA4C, fA50, fA54, fA58, fA5C, fA60, fA64, fA68, fA6C;
};

struct Mk3A3A40 : V4_3A3A40 {
    Mk3A3A40(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
};

#define RD() SoftFloat_DoubleToFloat(strtod(s, &s))
#define NL() s = strchr(s, '\n') + 1

extern "C" void cSplineDefinition_Load(Obj3A3A40* self, char* str)
{
    char* s = str;
    self->fA20 = RD();
    self->fA24 = RD();
    self->fA28 = RD();
    NL();
    self->fA2C = RD();
    self->fA30 = RD();
    NL();
    self->fA34 = RD();
    self->fA38 = RD();
    self->iA3C = strtoul(s, &s, 10);
    NL();
    self->fA40 = RD();
    self->fA44 = RD();
    self->fA48 = RD();
    self->fA4C = 1.0f;
    NL();
    self->fA50 = RD();
    self->fA54 = RD();
    self->fA58 = RD();
    self->fA5C = 1.0f;
    NL();
    self->fA60 = RD();
    self->fA64 = RD();
    self->fA68 = RD();
    self->fA6C = 1.0f;
    NL();
    self->f980 = RD();
    self->f988 = RD();
    self->f9A0 = RD();
    self->f9A8 = RD();
    NL();
    self->f984 = RD();
    self->f98C = RD();
    self->f9A4 = RD();
    self->f9AC = RD();
    NL();
    self->v990 = Mk3A3A40(self->f988, self->f98C, self->f9A0, self->f9A4);
    self->i8F4 = strtoul(s, &s, 10);
    if (self->i8F4 != 0) self->iA3C = -1;
    self->f974 = self->f4C;
    self->f978 = (unsigned int)self->b64;
    {
    void* d0 = &self->v910; /* dead on purpose */
    void* d1 = &self->v920; /* dead on purpose */
    void* d2 = &self->v930; /* dead on purpose */
    void* d3 = &self->v940; /* dead on purpose */
    self->v910 = Mk3A3A40(self->fA34, self->fA38, self->f2C, self->f18);
    self->v920 = Mk3A3A40(self->f30, self->f34, self->f1C, self->f24);
    self->v930 = Mk3A3A40(self->f15C, self->f16C, self->f20, self->f28);
    self->v940 = Mk3A3A40(self->fA30, self->fA28, self->fA2C, 0.0f);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003A3A40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A3A40 */

/* merge_units: begin func_003A3EF0 */
#pragma push /* merge_units */
/* First quad copy uses a "+r" destination operand (G1) so the dest gets t0 and q gets v1 as in retail. */

typedef struct P3E { char pad0[0x60]; unsigned int n60; char pad64[0x8FC]; V4 m960; V4 m970; V4 m980; } P3E;
static inline void G1(void* d, const void* s) { __int128 q; __asm__ volatile("lq %1, 0(%2); sq %1, 0(%0)" : "+r"(d), "=&r"(q) : "r"(s) : "memory"); }
#pragma peephole off
void cSprayDefinition_SetMiscData(P3E* p, const V4* a, const V4* b, const V3* c)
{
    V4 t;
    void* xx;
    void* yy;
    G1(&p->m960, b);
    MK(&t, c->x, c->y, c->z, (float)p->n60);
    xx = &p->m970; /* dead on purpose */
    yy = &p->m980; /* dead on purpose */
    VA(&p->m970, &t);
    VA(&p->m980, a);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003A3EF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A3EF0 */

/* merge_units: begin func_003A3F80 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma opt_propagation off
#pragma opt_common_subs off

extern "C" {
}

struct V4_3A3F80 {
    float x, y, z, w;
    V4_3A3F80& operator=(const V4_3A3F80& o)
    {
        __int128 t;
        __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(this), "r"(&o) : "memory");
        { void* xx = this; } /* dead on purpose: retail recomputes &v[k] after each copy */
        return *this;
    }
} __attribute__((aligned(16)));

struct Obj3A3F80 {
    char pad0[0x18];
    float f18, f1C, f20, f24, f28, f2C, f30, f34;
    char pad38[0x15C - 0x38];
    float f15C;
    char pad160[0x16C - 0x160];
    float f16C;
    char pad170[0x8F4 - 0x170];
    int i8F4;
    char pad8F8[0x900 - 0x8F8];
    V4_3A3F80 v[9];
    float f990, f994, f998, f99C, f9A0, f9A4, f9A8, f9AC;
    float f9B0, f9B4, f9B8, f9BC, f9C0, f9C4;
    int i9C8;
    unsigned char b9CC;
};

struct Mk3A3F80 : V4_3A3F80 {
    Mk3A3F80(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
};

extern "C" void cSprayDefinition_Load(Obj3A3F80* self, char* str, float ver)
{
    char* s = str;
    self->f990 = SoftFloat_DoubleToFloat(strtod(s, &s));
    self->f994 = SoftFloat_DoubleToFloat(strtod(s, &s));
    s = strchr(s, '\n') + 1;
    self->f9A0 = SoftFloat_DoubleToFloat(strtod(s, &s));
    self->f9A4 = SoftFloat_DoubleToFloat(strtod(s, &s));
    s = strchr(s, '\n') + 1;
    self->f998 = SoftFloat_DoubleToFloat(strtod(s, &s));
    self->f99C = SoftFloat_DoubleToFloat(strtod(s, &s));
    s = strchr(s, '\n') + 1;
    self->f9A8 = SoftFloat_DoubleToFloat(strtod(s, &s));
    self->f9AC = SoftFloat_DoubleToFloat(strtod(s, &s));
    self->f9AC = self->f9AC / self->f9A8;
    s = strchr(s, '\n') + 1;
    self->f9B0 = SoftFloat_DoubleToFloat(strtod(s, &s));
    self->f9B4 = 0.0f;
    s = strchr(s, '\n') + 1;
    self->f9B8 = SoftFloat_DoubleToFloat(strtod(s, &s));
    self->f9BC = SoftFloat_DoubleToFloat(strtod(s, &s));
    s = strchr(s, '\n') + 1;
    if (ver >= 1.5f) {
        self->f9C0 = SoftFloat_DoubleToFloat(strtod(s, &s));
        self->f9C4 = SoftFloat_DoubleToFloat(strtod(s, &s));
        s = strchr(s, '\n') + 1;
        self->i8F4 = strtoul(s, &s, 10);
        s = strchr(s, '\n') + 1;
    } else {
        self->f9C0 = 0.0f;
        self->f9C4 = 0.0f;
        self->i8F4 = 0;
    }
    if (ver >= 2.0f) {
        self->i9C8 = strtoul(s, &s, 10);
        if (self->i9C8 == 0) self->i9C8 = 1;
        self->b9CC = strtoul(s, &s, 10) != 0;
        s = strchr(s, '\n') + 1;
    } else {
        self->i9C8 = 1;
        self->b9CC = 0;
    }
    {
    V4_3A3F80* d0 = &self->v[0];
    *d0 = Mk3A3F80(self->f990, self->f998, self->f9B8, self->f9B0);
    }
    {
    self->v[1] = Mk3A3F80(self->f994, self->f99C, self->f9BC, self->f9B4);
    self->v[2] = Mk3A3F80(0.0f, self->f9A0, self->f9C0, self->f9C4);
    self->v[3] = Mk3A3F80(0.0f, self->f9A4, self->f2C, self->f18);
    self->v[4] = Mk3A3F80(self->f30, self->f34, self->f1C, self->f24);
    self->v[5] = Mk3A3F80(self->f15C, self->f16C, self->f20, self->f28);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003A3F80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A3F80 */
