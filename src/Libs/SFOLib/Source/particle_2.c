/*
 * Libs/SFOLib/Source/particle: 57 files, 0039EEF0-003A26A0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0039EEF0 */
#pragma push /* merge_units */
#include "region.h"

#include "types.h"

typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4;
void cVector_VU0Cross(V4* a, V4* b, V4* c) {
    asm {
        lqc2 vf1, 0x0(b)
        lqc2 vf2, 0x0(c)
        vopmula.xyz ACC, vf1, vf2
        vopmsub.xyz vf3, vf2, vf1
        vsubw.w vf3, vf0, vf0w
        sqc2 vf3, 0x0(a)
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0039EEF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0039EEF0 */

/* merge_units: begin func_0039EF10 */
#pragma push /* merge_units */
#pragma cplusplus on

struct Info9EF10 {
    char pad[0x8F4];
    int busy;                   /* 0x8F4 */
};

class Obj9EF10 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual Info9EF10* GetInfo();   /* vtable +0x14 */
    char pad04[0x60 - 0x04];
    float delay;                /* 0x60 */
    float last;                 /* 0x64 */
    char pad68[0x74 - 0x68];
    int owner;                  /* 0x74 */
    char pad78[0x16C - 0x78];
    unsigned char ready;        /* 0x16C */
};

extern "C" unsigned char cParticleShatter_Done(Obj9EF10* self, float now)
{
    unsigned char r;
    if (self->owner == 0) r = self->ready;
    else r = !(self->GetInfo()->busy != 0) && now - self->last > self->delay;
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0039EF10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0039EF10 */

/* merge_units: begin func_0039EF90 */
#pragma push /* merge_units */
#pragma cplusplus on

static inline void* CopyQ1(void* d, const void* s) { __int128 q; asm { .set reorder; lq q, 0x0(s); sq q, 0x0(d) } return d; }
struct V4_0039EF90 {
    float x, y, z, w;
    V4_0039EF90() {}
    V4_0039EF90(const V4_0039EF90& x, const V4_0039EF90& y, float) { const V4_0039EF90* pb = &y; const V4_0039EF90* a = &x; asm {
            lqc2 vf1, 0x0(a)
            lqc2 vf2, 0x0(pb)
            vsub.xyzw vf1, vf1, vf2
            sqc2 vf1, 0x0(this)
        } }
    V4_0039EF90(float ax, float ay, float az, float aw) { x = ax; y = ay; z = az; w = aw; }
    V4_0039EF90(const V4_0039EF90& source) { void* xx = this; __int128 reg; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(reg) : "r"(this), "r"(&source) : "memory"); }
    V4_0039EF90(const V4_0039EF90& source, unsigned char) { const V4_0039EF90* src = &source; void* xx = this; __int128 reg; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(reg) : "r"(this), "r"(src) : "memory"); }
    V4_0039EF90(const V4_0039EF90& source, unsigned short) { void* xx = this; const V4_0039EF90* src = &source; __int128 reg; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(reg) : "r"(this), "r"(src) : "memory"); }
    V4_0039EF90(const V4_0039EF90& source, unsigned long) { const V4_0039EF90* src = &source; V4_0039EF90* t = this; __int128 reg; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(reg) : "r"(t), "r"(src) : "memory"); }
    V4_0039EF90(const V4_0039EF90& source, signed char) { V4_0039EF90* t = this; __int128 reg; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(reg) : "r"(t), "r"(&source) : "memory"); }
    V4_0039EF90(const V4_0039EF90& source, int) { __int128 reg; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(reg) : "r"(this), "r"(&source) : "memory"); }
    V4_0039EF90(const V4_0039EF90& source, short) { V4_0039EF90* t = this; const V4_0039EF90* src = &source; __int128 reg; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(reg) : "r"(t), "r"(src) : "memory"); }
    V4_0039EF90(const V4_0039EF90& source, char) { const V4_0039EF90* src = &source; __int128 reg; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(reg) : "r"(this), "r"(src) : "memory"); }
    V4_0039EF90(const V4_0039EF90& source, long) { void* xx = this; __int128 reg; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(reg) : "r"(this), "r"(&source) : "memory"); }
    V4_0039EF90& operator=(const V4_0039EF90& source) { void* xx = this; __int128 reg; V4_0039EF90& refThis = *this; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(reg) : "r"(&refThis), "r"(&source) : "memory"); return refThis; }
    V4_0039EF90 operator-(const V4_0039EF90& b) const {
        V4_0039EF90 r; V4_0039EF90* o = &r; const V4_0039EF90* a = this; const V4_0039EF90* pb = &b;
        asm {
            lqc2 vf1, 0x0(a)
            lqc2 vf2, 0x0(pb)
            vsub.xyzw vf1, vf1, vf2
            sqc2 vf1, 0x0(o)
        }
        return r;
    }
    V4_0039EF90 operator-() const {
        V4_0039EF90 r; V4_0039EF90* o = &r; const V4_0039EF90* a = this;
        asm {
            lqc2 vf1, 0x0(a)
            vmulax.xyzw ACC, vf0, vf0x
            vmsubw.xyzw vf1, vf1, vf0w
            sqc2 vf1, 0x0(o)
        }
        return r;
    }
    V4_0039EF90& operator+=(const V4_0039EF90& b) {
        V4_0039EF90* d = this; const V4_0039EF90* a = this; const V4_0039EF90* pb = &b;
        asm {
            lqc2 vf1, 0x0(a)
            lqc2 vf2, 0x0(pb)
            vadd.xyzw vf1, vf1, vf2
            sqc2 vf1, 0x0(d)
        }
        return *this;
    }
    V4_0039EF90& operator*=(float s) {
        V4_0039EF90* a = this; int t;
        asm {
            .set noreorder
            lqc2 vf1, 0x0(a)
            mfc1 t, s
            qmtc2.ni t, vf2
            vmulx.xyzw vf1, vf1, vf2x
            sqc2 vf1, 0x0(a)
            .set reorder
        }
        return *this;
    }
    V4_0039EF90& Normalize() {
        V4_0039EF90* d = this; V4_0039EF90* a = this;
        asm {
            lqc2 vf1, 0x0(a)
            vmul.xyz vf2, vf1, vf1
            vmulax.w ACC, vf0, vf2x
            vmadday.w ACC, vf0, vf2y
            vmaddz.w vf3, vf0, vf2z
            vrsqrt Q, vf0w, vf3w
            vwaitq
            vmulq.xyz vf1, vf1, Q
            sqc2 vf1, 0x0(a)
        }
        return *this;
    }
    float LengthSq() const {
        int t; float r = 0.0f;
        asm {
            lqc2 vf1, 0x0(this)
            vaddw.x vf3, vf0, vf0w
            vmul.xyz vf2, vf1, vf1
            vmulax.x ACC, vf3, vf2x
            vmadday.x ACC, vf3, vf2y
            vmaddz.x vf4, vf3, vf2z
            qmfc2.ni t, vf4
            mtc1 t, r
        }
        return r;
    }
    float Dot(const V4_0039EF90& b) const {
        const V4_0039EF90* a = this; const V4_0039EF90* pb = &b; int t; float r = 0.0f;
        asm {
            lqc2 vf1, 0x0(a)
            lqc2 vf2, 0x0(pb)
            vmul.xyzw vf3, vf1, vf2
            mtsah zero, 6
            vmulax.w ACC, vf0, vf3x
            vmadday.w ACC, vf0, vf3y
            vmaddz.w vf4, vf0, vf3z
            qmfc2.ni t, vf4
            qfsrv t, t, t
            mtc1 t, r
        }
        return r;
    }
    V4_0039EF90 Cross(const V4_0039EF90& b) const {
        V4_0039EF90 r; V4_0039EF90* o = &r; const V4_0039EF90* a = this; const V4_0039EF90* pb = &b;
        asm {
            lqc2 vf1, 0x0(a)
            lqc2 vf2, 0x0(pb)
            vopmula.xyz ACC, vf1, vf2
            vopmsub.xyz vf3, vf2, vf1
            vsubw.w vf3, vf0, vf0w
            sqc2 vf3, 0x0(o)
        }
        return r;
    }
    V4_0039EF90 GetNormalized() const { return V4_0039EF90(*this).Normalize(); }
    V4_0039EF90 SubM(const V4_0039EF90& b, int) const {
        V4_0039EF90 r(*this, b, 0.0f); return V4_0039EF90(r, (long)0);
    }
    V4_0039EF90 SubK(const V4_0039EF90& b) const {
        V4_0039EF90 r; V4_0039EF90* o = &r; const V4_0039EF90* a = this; const V4_0039EF90* pb = &b;
        asm {
            lqc2 vf1, 0x0(a)
            lqc2 vf2, 0x0(pb)
            vsub.xyzw vf1, vf1, vf2
            sqc2 vf1, 0x0(o)
        }
        return V4_0039EF90(r);
    }
    V4_0039EF90 SubN(const V4_0039EF90& b) const {
        V4_0039EF90 r; V4_0039EF90* o = &r; const V4_0039EF90* a = this; const V4_0039EF90* pb = &b;
        asm {
            lqc2 vf1, 0x0(a)
            lqc2 vf2, 0x0(pb)
            vsub.xyzw vf1, vf1, vf2
            sqc2 vf1, 0x0(o)
        }
        return V4_0039EF90(r, 0);
    }
    void SetXYZ(const V4_0039EF90& v) { float s = w; *this = v; w = s; }
} __attribute__((aligned(16)));

struct M4 {
    V4_0039EF90 r[4];
    void Apply(V4_0039EF90* o, const V4_0039EF90* v) const {
        const M4* m = this; V4_0039EF90* po = o; const V4_0039EF90* pv = v;
        asm {
            lqc2 vf8, 0x0(pv)
            lqc2 vf4, 0x0(m)
            lqc2 vf5, 0x10(m)
            lqc2 vf6, 0x20(m)
            lqc2 vf7, 0x30(m)
            vmulax.xyzw ACC, vf4, vf8x
            vmadday.xyzw ACC, vf5, vf8y
            vmaddaz.xyzw ACC, vf6, vf8z
            vmaddw.xyzw vf12, vf7, vf8w
            sqc2 vf12, 0x0(po)
        }
    }
};

class Xform {
public:
    virtual void v8();
    virtual void vC();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void Update();
    M4 mat;
    unsigned char needUpdate;
};
struct Mesh { char pad0[0x50]; Xform* xf; };
struct ShapeInfo { char pad[0x1C]; int type; };
struct Shape { Mesh* mesh; ShapeInfo** info; };
struct Box { V4_0039EF90 a; V4_0039EF90 b; };
struct Bnd { V4_0039EF90 a; V4_0039EF90 b; V4_0039EF90 c; V4_0039EF90 d; V4_0039EF90& B() { return b; } };
class Obj {
public:
    virtual void v8();
    virtual void vC();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7C();
    virtual void v80();
    virtual void v84();
    virtual Box* GetBox();
    virtual void v8C();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9C();
    virtual void vA0();
    virtual void vA4();
    virtual void vA8();
    virtual void vAC();
    virtual void vB0();
    virtual void vB4();
    virtual Shape* GetShape();
    virtual void vBC();
    virtual void vC0();
    virtual void vC4();
    virtual void vC8();
    virtual void vCC();
    virtual void vD0();
    virtual void vD4();
    virtual void vD8();
    virtual void vDC();
    virtual void vE0();
    virtual V4_0039EF90 GetPos();
    virtual Bnd GetBounds();
};
struct Info2 { char pad[0x14]; unsigned int count; };
struct Ref { char pad[4]; Info2* info; short* ids; int At(unsigned int i) { if (i < info->count) return ids[i]; return -1; } bool Has() { return info->count != 0; } };
struct Src { char pad[0x68]; Ref* ref; };
struct Owner { char pad[0x74]; int id; };

struct Panel {
    char pad0[0xB0];
    V4_0039EF90 normal;
    char padC0[0xE0 - 0xC0];
    V4_0039EF90 edge;
    V4_0039EF90 dir;
    V4_0039EF90 p0;
    V4_0039EF90 p1;
    Owner* owner;
    char pad124[0x130 - 0x124];
    V4_0039EF90 c0;
    V4_0039EF90 c1;
    char pad150[0x154 - 0x150];
    float f154;
    char pad158[0x170 - 0x158];
    int id;
};

extern "C" int cCollisionModelMaster_GetData(int);
extern "C" V4_0039EF90* cCollisionModel_Data_GetVertex(int, int);
extern "C" void cTexMan_AddTextureReference(int, int);
#if 0 /* merge_units */
extern int g_TextureMgr;
#endif /* merge_units */
extern char g_TextureMgr []; /* merge_units */
#define g_TextureMgr (*(int*)&g_TextureMgr) /* merge_units */

static inline V4_0039EF90 GetPt(int info, int i) { return *cCollisionModel_Data_GetVertex(cCollisionModelMaster_GetData(info), i); }
#pragma inline_depth(16)




static inline V4_0039EF90 CrossF(V4_0039EF90 a, V4_0039EF90 b) { return a.Cross(b); }
static inline V4_0039EF90 Sub(const V4_0039EF90& x, const V4_0039EF90& y) { return x.SubK(y); }
static inline V4_0039EF90 Sub2(const V4_0039EF90& x, const V4_0039EF90& y) { return Sub(x, y); }
static inline V4_0039EF90 Sub3(const V4_0039EF90& x, const V4_0039EF90& y) { return Sub2(x, y); }
static inline V4_0039EF90 Sub4(const V4_0039EF90& x, const V4_0039EF90& y) { return Sub3(x, y); }
static inline V4_0039EF90 Neg(const V4_0039EF90& x) { return -x; }
static inline V4_0039EF90 Neg2(const V4_0039EF90& x) { return Neg(x); }
static inline V4_0039EF90 CrossF2(V4_0039EF90 a, V4_0039EF90 b) { return CrossF(a, b); }
static inline V4_0039EF90 CrossR(const V4_0039EF90& a, const V4_0039EF90& b) { return a.Cross(b); }

static inline V4_0039EF90 Neg3(const V4_0039EF90& x) { return Neg2(x); }
static inline V4_0039EF90 CrossF3(V4_0039EF90 a, V4_0039EF90 b) { return CrossF2(a, b); }
static inline V4_0039EF90 CrossR2(const V4_0039EF90& a, const V4_0039EF90& b) { return CrossR(a, b); }
static inline V4_0039EF90 CrossR3(const V4_0039EF90& a, const V4_0039EF90& b) { return CrossR2(a, b); }
static inline V4_0039EF90 CrossR4(const V4_0039EF90& a, const V4_0039EF90& b) { return CrossR3(a, b); }
static inline V4_0039EF90 SubD(const V4_0039EF90& x, const V4_0039EF90& y, V4_0039EF90 r = V4_0039EF90()) { V4_0039EF90* o = &r; const V4_0039EF90* a = &x; const V4_0039EF90* pb = &y; asm { lqc2 vf1, 0x0(a); lqc2 vf2, 0x0(pb); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(o) } return r; }
static inline V4_0039EF90 SubD2(const V4_0039EF90& x, const V4_0039EF90& y) { return SubD(x, y); }
static inline V4_0039EF90 NegD(const V4_0039EF90& x, V4_0039EF90 r = V4_0039EF90()) { V4_0039EF90* o = &r; const V4_0039EF90* a = &x; asm { lqc2 vf1, 0x0(a); vmulax.xyzw ACC, vf0, vf0x; vmsubw.xyzw vf1, vf1, vf0w; sqc2 vf1, 0x0(o) } V4_0039EF90& rr = r; return rr; }
static inline V4_0039EF90 CrossD(const V4_0039EF90& x, const V4_0039EF90& y, V4_0039EF90 r = V4_0039EF90()) { const V4_0039EF90* a = &x; const V4_0039EF90* pb = &y; V4_0039EF90* o = &r; asm { lqc2 vf1, 0x0(a); lqc2 vf2, 0x0(pb); vopmula.xyz ACC, vf1, vf2; vopmsub.xyz vf3, vf2, vf1; vsubw.w vf3, vf0, vf0w; sqc2 vf3, 0x0(o) } V4_0039EF90& rr = r; return rr; }
static inline V4_0039EF90 CrossD2(const V4_0039EF90& x, const V4_0039EF90& y) { return CrossD(x, y); }extern "C" int cParticleShatter_SetShatterData(Panel* p, Obj* a, Src* src, Obj* b, V4_0039EF90 v0, V4_0039EF90 v1, float f)
{
    V4_0039EF90 normal;
    p->p0 = v0;
    p->p1 = v1;
    p->f154 = f;
    p->dir = a->GetPos().SubN(b->GetPos()).GetNormalized();
    Shape* sh = a->GetShape();
    if (sh != 0 && sh->mesh->xf != 0 && (*sh->info)->type == 4) {
        Shape* s = a->GetShape();
        Xform* xf = s->mesh->xf;
        V4_0039EF90 pts[4];
        V4_0039EF90 sum(0.0f, 0.0f, 0.0f, 0.0f);
        int i;
        for (i = 0; i < 4; i++) {
            pts[i] = GetPt((int)s->info, i);
            if (xf->needUpdate) {
                xf->Update();
            }
            xf->mat.Apply(&pts[i], &pts[i]);
            sum += pts[i];
        }
        sum *= 0.25f;
        int best = 0;
        int j;
        for (j = 1; j < 4; j++) {
            if (pts[j].z < sum.z && pts[j].x + pts[j].y < sum.x + sum.y) {
                best = j;
            }
        }
        p->c0 = pts[best];
        int second;
        int far = 3 - best;
        float maxd = 0.0f;
        int k;
        for (k = 0; k < 4; k++) {
            float l = p->c0.SubM(pts[k], 0).LengthSq();
            if (l > maxd) {
                second = far;
                maxd = l;
                far = k;
            }
        }
        V4_0039EF90 c2 = pts[second];
        p->c1 = pts[far];
        p->edge.SetXYZ(p->c1 - p->c0);
        normal = CrossR3(Sub(p->c0, c2), p->c1 - c2);
        normal.Normalize();
        p->c0 = p->c0 - sum;
        p->c1 = SubD2(p->c1, sum);
    } else {
        normal = a->GetBounds().B();
        p->c1 = a->GetBox()->b;
        p->c0 = a->GetBox()->a;
        p->edge.SetXYZ(p->c1 - p->c0);
    }
    if (normal.Dot(p->dir) > 0.0f) {
        normal = -normal;
    }
    p->normal = normal;
    if (src != 0) {
        Ref* r = src->ref;
        p->id = r->At(0);
        if (p->id >= 0) {
            cTexMan_AddTextureReference(g_TextureMgr, p->id);
        }
    } else {
        p->id = p->owner->id;
        if (p->id >= 0) {
            cTexMan_AddTextureReference(g_TextureMgr, p->id);
        }
    }
}
#undef g_TextureMgr /* merge_units */
static inline void merge_flush_func_0039EF90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0039EF90 */

/* merge_units: begin func_0039F740 */
#pragma push /* merge_units */
#define g_TextureMgr (*(int*)&g_TextureMgr) /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on


extern "C" {
/*fc*/
int cMemMan_Deallocate(...);                         
int cTexMan_RemoveTexture(...);                       
#if 0 /* merge_units */
int operator_delete(...);
#endif /* merge_units */
int operator_delete(void* allocation); /* merge_units */
namespace mu_func_0039F740 { extern "C" int operator_delete(...); } /* merge_units */
#define operator_delete mu_func_0039F740::operator_delete /* merge_units */
                          
#if 0 /* merge_units */
extern char D_004BC5D0;
#endif /* merge_units */
extern char D_004BC5D0 []; /* merge_units */
#define D_004BC5D0 (*(char*)&D_004BC5D0) /* merge_units */

#if 0 /* merge_units */
extern char cParticleListItem_cParticleBase_vtable;
#endif /* merge_units */
extern char cParticleListItem_cParticleBase_vtable []; /* merge_units */
#define cParticleListItem_cParticleBase_vtable (*(char*)&cParticleListItem_cParticleBase_vtable) /* merge_units */

extern "C" void cParticleShatter_Render();
extern "C" void cParticleShatter_NextFrame();
#if 0 /* merge_units */
extern "C" void cParticleShatter_Done();
#endif /* merge_units */
namespace mu_func_0039F740 { extern "C" void cParticleShatter_Done(); } /* merge_units */
#define cParticleShatter_Done mu_func_0039F740::cParticleShatter_Done /* merge_units */



#if 0 /* merge_units */
extern "C" void cParticleBase_GetRenderMatrix();
#endif /* merge_units */
int cParticleBase_GetRenderMatrix(void); /* merge_units */
namespace mu_func_0039F740 { extern "C" void cParticleBase_GetRenderMatrix(); } /* merge_units */
#define cParticleBase_GetRenderMatrix mu_func_0039F740::cParticleBase_GetRenderMatrix /* merge_units */

#if 0 /* merge_units */
extern "C" void cParticleShatter_Definition();
#endif /* merge_units */
struct ParticleObj; /* merge_units */
int cParticleShatter_Definition(ParticleObj* self); /* merge_units */
namespace mu_func_0039F740 { extern "C" void cParticleShatter_Definition(); } /* merge_units */
#define cParticleShatter_Definition mu_func_0039F740::cParticleShatter_Definition /* merge_units */

extern void * const D_004DFB10[];
#if 0 /* merge_units */
extern char cParticleBase_vtable;
#endif /* merge_units */
extern char cParticleBase_vtable []; /* merge_units */
#define cParticleBase_vtable (*(char*)&cParticleBase_vtable) /* merge_units */

extern unsigned char cTimerDisable_m_bEnable;
}
#pragma opt_common_subs off
extern "C" char * cParticleShatter_dtor(char * arg0, long long arg1) {
    int temp_a1;
    int temp_s2;

    if (arg0 != NULL) {
        F_(arg0, 0x0, int) = (int)(&(*(char*)D_004DFB10));
        temp_a1 = F_(arg0, 0x170, int);
        if (temp_a1 >= 0) {
            cTexMan_RemoveTexture(g_TextureMgr, temp_a1, 1);
        }
        temp_s2 = F_(arg0, 0x124, int);
        if (temp_s2 != 0) {
            {
                AllocGuard g;
            cMemMan_Deallocate(0, temp_s2, &D_004BC5D0, REGION_KSEL(0x99B, 0x9a3));
            }
            F_(arg0, 0x124, int) = 0;
        }
        if (arg0 != NULL) {
            F_(arg0, 0x0, int) = (int)(&cParticleBase_vtable);
            if (arg0 != NULL) {
                F_(arg0, 0x0, int) = (int)(&cParticleListItem_cParticleBase_vtable);
            }
        }
        if (((long long) (arg1 << 0x30) >> 0x30) > 0) {
            operator_delete(arg0);
        }
    }
    return arg0;
}
void * const D_004DFB10[8] = { (void*)0x0, (void*)0x0, (void*)cParticleShatter_dtor, (void*)cParticleShatter_Render, (void*)cParticleShatter_NextFrame, (void*)cParticleShatter_Definition, (void*)cParticleShatter_Done, (void*)cParticleBase_GetRenderMatrix };
#undef g_TextureMgr /* merge_units */
#undef operator_delete /* merge_units */
#undef D_004BC5D0 /* merge_units */
#undef cParticleListItem_cParticleBase_vtable /* merge_units */
#undef cParticleShatter_Done /* merge_units */
#undef cParticleBase_GetRenderMatrix /* merge_units */
#undef cParticleShatter_Definition /* merge_units */
#undef cParticleBase_vtable /* merge_units */
static inline void merge_flush_func_0039F740(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0039F740 */

/* merge_units: begin func_0039F860 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)

struct W { int x, y, z, w; W() {} W(const W& o) { x = o.x; y = o.y; z = o.z; w = o.w; } W& operator=(const W& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; } };

struct V {
    float x, y, z, w;
    V() {}
    V(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    V(const V& o) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(this), "r"(&o) : "memory"); void* xx = this; }
    void Set2(const V& o) { __int128 t; __asm__("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(this), "r"(&o)); }
    void Set(const V& o) { void* xx = this; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(this), "r"(&o) : "memory"); }
    V& operator=(const V& o) { void* xx = this; __int128 t; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=&r"(t) : "r"(&o), "r"(this) : "memory"); return *this; }
} __attribute__((aligned(16)));

struct M {
    V r0, r1, r2, r3;
    M() {}
    void SetB(const M& o) { __int128 qa; __int128 qb; const M* s = &o; M* d = this; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
    void SetX(const M& o) { void* xx = this; __int128 qa; __int128 qb; const M* s = &o; M* d = this; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
    M& TrP() { M* p = this; float f; f = p->r0.y; p->r0.y = p->r1.x; p->r1.x = f; f = p->r0.z; p->r0.z = p->r2.x; p->r2.x = f; f = p->r1.z; p->r1.z = p->r2.y; p->r2.y = f; return *p; }
    M& TrT() { float f; f = r0.y; r0.y = r1.x; r1.x = f; f = r0.z; r0.z = r2.x; r2.x = f; f = r1.z; r1.z = r2.y; r2.y = f; return *this; }
    M& operator=(const M& o) { void* xx = this; __int128 qa; __int128 qb; M* d = this; const M* s = &o; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); return *this; }
    M(const M& o) { __int128 qa; __int128 qb; const M* s = &o; M* d = this; void* xx = this; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
} __attribute__((aligned(16)));

/* VU0 4x4 matrix multiply, in place into d */
static inline void MulM(M* d, const M* a)
{
    __asm__ volatile(
        "lqc2 $vf4, 0x0(%1); lqc2 $vf5, 0x10(%1); lqc2 $vf6, 0x20(%1); lqc2 $vf7, 0x30(%1)\n"
        "lqc2 $vf8, 0x0(%0); lqc2 $vf9, 0x10(%0); lqc2 $vf10, 0x20(%0); lqc2 $vf11, 0x30(%0)\n"
        "vmulax.xyzw $ACC, $vf4, $vf8x; vmadday.xyzw $ACC, $vf5, $vf8y; vmaddaz.xyzw $ACC, $vf6, $vf8z; vmaddw.xyzw $vf12, $vf7, $vf8w\n"
        "vmulax.xyzw $ACC, $vf4, $vf9x; vmadday.xyzw $ACC, $vf5, $vf9y; vmaddaz.xyzw $ACC, $vf6, $vf9z; vmaddw.xyzw $vf13, $vf7, $vf9w\n"
        "vmulax.xyzw $ACC, $vf4, $vf10x; vmadday.xyzw $ACC, $vf5, $vf10y; vmaddaz.xyzw $ACC, $vf6, $vf10z; vmaddw.xyzw $vf14, $vf7, $vf10w\n"
        "vmulax.xyzw $ACC, $vf4, $vf11x; vmadday.xyzw $ACC, $vf5, $vf11y; vmaddaz.xyzw $ACC, $vf6, $vf11z; vmaddw.xyzw $vf15, $vf7, $vf11w\n"
        "sqc2 $vf12, 0x0(%0); sqc2 $vf13, 0x10(%0); sqc2 $vf14, 0x20(%0); sqc2 $vf15, 0x30(%0)"
        : : "r"(d), "r"(a) : "memory");
}
static inline M& MulInto(M* t, const M* a) { M* p = t; MulM(p, a); return *p; }

/* VU0 3x3 rotate of a vector by a matrix */
static inline void Rot(V* o, const V* v, const M* m)
{
    __asm__ volatile("lqc2 $vf8, 0x0(%2); lqc2 $vf4, 0x0(%1); lqc2 $vf5, 0x10(%1); lqc2 $vf6, 0x20(%1); vmulax.xyz $ACC, $vf4, $vf8x; vmadday.xyz $ACC, $vf5, $vf8y; vmaddz.xyz $vf8, $vf6, $vf8z; sqc2 $vf8, 0x0(%0)" : : "r"(o), "r"(m), "r"(v) : "memory");
}

struct Def {
    char pad0[0x14];
    float x14;
    char pad18[0x64 - 0x18];
    unsigned char x64;
    char pad65[0x8B0 - 0x65];
    M m;               /* 0x8B0 */
    char pad8F0[0x9B0 - 0x8F0];
    float f9B0, f9B4, f9B8, f9BC;
};
struct Obj_0039F860 {
    void* vt;
    char pad4[0x8];
    unsigned char xC;
    char padD[3];
    M m;               /* 0x10 */
    V v50;             /* 0x50 */
    float x60;
    char pad64[0x90 - 0x64];
    V a[6];            /* 0x90 */
    V bullet;          /* 0xF0 */
    char pad100[0x20];
    Def* def;          /* 0x120 */
    int x124;
    char pad128[0x16C - 0x128];
    unsigned char x16C;
    char pad16D[3];
    int x170;
};
#define V40(s) (*(V*)((char*)(s) + 0x40))
#define V10(s) (*(V*)((char*)(s) + 0x10))

#if 0 /* merge_units */
extern "C" Obj_0039F860* cParticleBase_ctor(Obj_0039F860* self, Obj_0039F860* parent, Def* def, float f);
#endif /* merge_units */
struct Self3A1990; /* merge_units */
struct Info3A1990; /* merge_units */
extern "C" Self3A1990* cParticleBase_ctor(Self3A1990* self, int a, Info3A1990* info, float f); /* merge_units */
namespace mu_func_0039F860 { extern "C" Obj_0039F860* cParticleBase_ctor(Obj_0039F860* self, Obj_0039F860* parent, Def* def, float f); } /* merge_units */
#define cParticleBase_ctor mu_func_0039F860::cParticleBase_ctor /* merge_units */


#if 0 /* merge_units */
extern W D_00538350;
#endif /* merge_units */
extern char D_00538350 []; /* merge_units */
#define D_00538350 (*(W*)&D_00538350) /* merge_units */


#if 0 /* merge_units */
extern V D_004BC550;
#endif /* merge_units */
extern char D_004BC550 []; /* merge_units */
#define D_004BC550 (*(V*)&D_004BC550) /* merge_units */



static inline void Compose3(Obj_0039F860* self, Obj_0039F860* parent, M* m, M& r)
{
    M* pm;
    M t = *m;
    const M* pa = &parent->m;
    M& rr = (r = MulInto(&t, pa));
    void* xx = &self->m;
    pm = &self->m;
    *pm = rr;
}
static inline void Compose2(Obj_0039F860* self, Obj_0039F860* parent, M* m, M& r) { Compose3(self, parent, m, r); }
static inline void Compose(Obj_0039F860* self, Obj_0039F860* parent, M* m, M& r) { Compose2(self, parent, m, r); }

static inline M& Transpose(M& a)
{
    M* p = &a;
    float f;
    f = p->r0.y; p->r0.y = p->r1.x; p->r1.x = f;
    f = p->r0.z; p->r0.z = p->r2.x; p->r2.x = f;
    f = p->r1.z; p->r1.z = p->r2.y; p->r2.y = f;
    return *p;
}
static inline V& RotBy(M b, V& v) { Rot(&v, &v, &b); return v; }
static inline M Transposed(const M* m) { M a; a.SetX(*m); return Transpose(a); }
static inline V& RotT3(V& v, const M* m) { return RotBy(Transposed(m), v); }

extern "C" Obj_0039F860* cParticleShatter_ctor(Obj_0039F860* self, Obj_0039F860* parent, Def* def, M* m, float st)
{
    M r;
    W c;

    cParticleBase_ctor(self, parent, def, st);
    self->vt = (void*)D_004DFB10;
    {
        V* q = self->a;
        V* e = self->a + 6;
        do { q++; } while (q != e);
    }
    self->def = def;
    self->xC = 1;
    if (!parent) {
        self->m = def->m;
        self->a[2] = V10(m);
    } else {
        Compose3(self, parent, m, r);
        self->a[2].Set(parent->a[2]);
        float w = self->a[5].w; self->a[5].Set(parent->a[5]); self->a[5].w = w;
    }
    self->a[0] = V40(self);
    self->a[0].w = def->x14;
    c = D_00538350;
    *(W*)&self->a[1] = c;
    self->a[4].Set(D_004BC550);
    self->a[4] = RotT3(self->a[4], m);
    self->a[4].w = (float)def->x64;
    self->x60 = def->f9BC + (def->f9B8 + (def->f9B0 + def->f9B4));
    self->x170 = -1;
    self->x124 = 0;
    self->x16C = 0;
    return self;
}
#undef cParticleBase_ctor /* merge_units */
#undef D_00538350 /* merge_units */
#undef D_004BC550 /* merge_units */
static inline void merge_flush_func_0039F860(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0039F860 */

/* merge_units: begin func_0039FC10 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
struct cVector {
    float x, y, z, w;
    cVector() {}
    cVector(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    cVector(const cVector& o) { __int128 t; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=&r"(t) : "r"(&o), "r"(this) : "memory"); void* xz = this; }
    cVector& operator=(const cVector& o) { void* xx = this; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(this), "r"(&o) : "memory");  return *this; }
} __attribute__((aligned(16)));
struct cMatrix {
    float m[4][4];
    void Init(const cVector& a, const cVector& b, const cVector& c, const cVector& d);
    cVector operator*(const cVector& v) const {
        cVector r; cVector& rr = r; void* xx = &r; void* yy = &r; __int128 t;
        __asm__ volatile("lq %0, 0x0(%1)" : "=&r"(t) : "r"(&v) : "memory");
        const cMatrix* pm; __asm__ volatile("" : "=r"(pm) : "0"(this));
        __asm__ volatile("sq %0, 0x0(%1)" : : "r"(t), "r"(xx) : "memory");
        __asm__ volatile("lqc2 $vf8, 0x0(%0); lqc2 $vf4, 0x0(%1); lqc2 $vf5, 0x10(%1); lqc2 $vf6, 0x20(%1); lqc2 $vf7, 0x30(%1); vmulax.xyzw $ACC, $vf4, $vf8x; vmadday.xyzw $ACC, $vf5, $vf8y; vmaddaz.xyzw $ACC, $vf6, $vf8z; vmaddw.xyzw $vf12, $vf7, $vf8w; sqc2 $vf12, 0x0(%0)" : : "r"(&rr), "r"(pm) : "memory");
        return rr;
    }} __attribute__((aligned(16)));
static inline cVector Mm1(const cMatrix& a, const cVector& v) { return a * v; }
static inline cVector Mm2(const cMatrix& a, const cVector& v) { return Mm1(a, v); }
extern "C" {
extern signed char D_0053BB00;
extern cMatrix D_004BC560;
void cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR(cMatrix* m, const cVector& a, const cVector& b, const cVector& c, const cVector& d);
}
inline void cMatrix::Init(const cVector& a, const cVector& b, const cVector& c, const cVector& d) { const cVector& aa = a; cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR(this, aa, b, c, d); }
struct cParticleSpline;
extern "C" void cParticleSpline_ComputeBezierFactors(const cParticleSpline* self, const cVector* controlPoints, cVector* mcp)
{
    cVector cp;
    cVector res;
    if (!D_0053BB00) {
        D_004BC560.Init(cVector(3.0f, -6.0f, 3.0f, 0.0f), cVector(-3.0f, 3.0f, 0.0f, 0.0f), cVector(1.0f, 0.0f, 0.0f, 0.0f), cVector(0.0f, 0.0f, 0.0f, 0.0f));
        D_0053BB00 = 1;
    }
    cp = cVector(controlPoints[0].x, controlPoints[1].x, controlPoints[2].x, 0.0f);
    res = D_004BC560 * cp;
    mcp[0] = cVector(res.x, res.y, res.z, 0.0f);
    cp = cVector(controlPoints[0].y, controlPoints[1].y, controlPoints[2].y, 0.0f);
    res = Mm1(D_004BC560, cp);
    mcp[1] = cVector(res.x, res.y, res.z, 0.0f);
    cp = cVector(controlPoints[0].z, controlPoints[1].z, controlPoints[2].z, 0.0f);
    res = Mm2(D_004BC560, cp);
    mcp[2] = cVector(res.x, res.y, res.z, 0.0f);
}
static inline void merge_flush_func_0039FC10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0039FC10 */

/* merge_units: begin func_0039FF30 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
typedef __int128 u_long128;
struct cVector_0039FF30 {
    float x, y, z, w;
    cVector_0039FF30() {}
    cVector_0039FF30(const cVector_0039FF30& source) { void* xx = this; cVector_0039FF30& refThis = *this; u_long128 reg; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(reg) : "r"(&refThis), "r"(&source) : "memory"); }
    cVector_0039FF30& operator=(const cVector_0039FF30& source) { void* xx = this; cVector_0039FF30& refThis = *this; u_long128 reg; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(reg) : "r"(&refThis), "r"(&source) : "memory"); return refThis; }
    cVector_0039FF30& operator-=(const cVector_0039FF30& vector) {
        const cVector_0039FF30* pv = &vector;
        asm {
            lqc2 vf1, 0(this)
            lqc2 vf2, 0(pv)
            vsub.xyzw vf1, vf1, vf2
            sqc2 vf1, 0(this)
        }
        return *this;
    }
    unsigned char IsZeroXYZ() const {
        int k, fl;
        int r = 0;
        asm {
            .set noreorder
            lqc2 vf1, 0(this)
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
    cVector_0039FF30& Normalize(float& returnLength) {
        cVector_0039FF30& refThis = *this; u_long128 reg = 0; float* pl = &returnLength;
        asm {
            lqc2 vf1, 0(this)
            vmul.xyz vf2, vf1, vf1
            vmulax.w ACC, vf0, vf2x
            vmadday.w ACC, vf0, vf2y
            vmaddz.w vf3, vf0, vf2z
            vsqrt Q, vf3w
            vwaitq
            vaddq.x vf4, vf0, Q
            vdiv Q, vf0w, vf4x
            vwaitq
            vmulq.xyz vf1, vf1, Q
            sqc2 vf1, 0(this)
            qmfc2.ni reg, vf4
            sw reg, 0(pl)
        }
        
        return refThis;
    }
    cVector_0039FF30 GetNormalized(float& returnLength) const { return cVector_0039FF30(*this).Normalize(returnLength); }
    cVector_0039FF30 operator*(float scale) const {
        int t;
        cVector_0039FF30 result;
        cVector_0039FF30* pr = &result;
        asm {
            .set noreorder
            lqc2 vf1, 0(this)
            mfc1 t, scale
            qmtc2.ni t, vf2
            vmulx.xyzw vf1, vf1, vf2x
            sqc2 vf1, 0(pr)
            .set reorder
        }
        return result;
    }
} __attribute__((aligned(16)));
static inline float fabs_(float x) { float r = 0.0f; asm { abs.s r, x } return r; }
struct cParticleSpline;
extern "C" void cParticleSpline_SplineComputeForceNormal(cParticleSpline* o, cVector_0039FF30& force, const cVector_0039FF30& pt1, const cVector_0039FF30& pt2, float desiredDistance, float k);
void cParticleSpline_SplineComputeForceNormal(cParticleSpline* o, cVector_0039FF30& force, const cVector_0039FF30& pt1, const cVector_0039FF30& pt2, float desiredDistance, float k)
{
    force = pt1;
    force -= pt2;
    if (!force.IsZeroXYZ()) {
        cVector_0039FF30 forceNormal; float distance; forceNormal = force.GetNormalized(distance);
        if (fabs_(distance - desiredDistance) > k) {
            force = forceNormal * k;
        }
    }
}
static inline void merge_flush_func_0039FF30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0039FF30 */

/* merge_units: begin func_003A0050 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma opt_rotateloops off

typedef unsigned long long u64_t;

struct V4_0050 {
    float x, y, z, w;
    V4_0050() {}
    V4_0050(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    V4_0050& operator=(const V4_0050& o)
    {
        { void* xx = this; } /* dead on purpose: retail computes the destination first */
        __int128 t;
        __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(this), "r"(&o) : "memory");
        return *this;
    }
} __attribute__((aligned(16)));
/* quadword copy through a register (lq/sq) */
static inline void QC_0050(void* d0, const void* s0) { void* d = d0; __int128 q; const void* s = s0; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }
struct Q_0050 { __int128 q; };


extern "C" {
extern char gDmaMan[];
extern char gXLib[];
extern char gVU1Man[];
extern char randomVector[];
#if 0 /* merge_units */
extern unsigned char gParticleSystem;
#endif /* merge_units */
extern char gParticleSystem []; /* merge_units */
#define gParticleSystem (*(unsigned char*)&gParticleSystem) /* merge_units */

extern unsigned int* D_005381C8;
unsigned int* cDmaMan_BeginChain_eDmaChannel_eDmaMode_int_bool(void* q, int a, int b, int c, int d);
void cDmaMan_EndChain_int_ulongP(void* q, int a, void* end);
int XLib_GetTexMan(void* r);
void* cTexMan_GetHalTexture(int reg, int tex);
u64_t* cTexture_GetTEX1_1(void* t);
u64_t* cTexture_GetTEX0_1(void* t);
void MEMCPY16(void* d, void* s, int n);
Q_0050* cRandomVector_Vector(void* tbl, int i);
unsigned int cVU1Man_GetMSCAL(void* q, int n);
}

static inline unsigned int Unpack_0050(unsigned int a, unsigned int n) { return (0x6C000000 | ((n) << 16) | (a)); }
/* the original copies quadwords into the packet with this inline-asm loop */
static inline void QCopy_0050(const void* s, void* d, int n)
{
    __int128 t;
    asm {
        .set noreorder
    lp:
        lq t, 0(s)
        addiu d, d, 0x10
        addi n, n, -1
        addiu s, s, 0x10
        bgtz n, lp
        sq t, -0x10(d)
        .set reorder
    }
}
/* per-site copy of QCopy_0050: parameter order picks retail registers */
static inline void QCopy1_0050(void* d, int n, const void* s)
{
    __int128 t;
    const void* ss = s;
    asm {
        .set noreorder
    lp:
        lq t, 0(ss)
        addiu d, d, 0x10
        addi n, n, -1
        addiu ss, ss, 0x10
        bgtz n, lp
        sq t, -0x10(d)
        .set reorder
    }
}

static inline void V3Copy_0050(V4_0050* d, const V4_0050* s)
{
    float w = d->w;
    QC_0050(d, s);
    d->w = w;
}

static inline void Vif_Put(unsigned int v)
{
    unsigned int* p = D_005381C8;
    D_005381C8 = p + 1;
    *p = v;
}

/* same as Vif_Put with the value copied first (register choice at the first site) */
static inline void Vif_PutV(unsigned int v)
{
    unsigned int x = v;
    unsigned int* p = D_005381C8;
    D_005381C8 = p + 1;
    *p = x;
}

static inline void Vif_PadTo(unsigned int m)
{
    while (((unsigned int)D_005381C8 & 0xF) != m) {
        Vif_Put(0);
    }
}

extern "C" void cParticleSpline_Render(char* e, float t, float a, float b, float c)
{
    float x;
    float y;
    float z;
    float w;
    int i;
    if (F_(e, 0x6C, int) <= 0) return;
    x = 0.0f;
    F_(e, 0xAC, float) = a;
    y = 1.0f / (1.0f + x);
    F_(F_(e, 0x100, char*), 0x94C, float) = t - F_(e, 0x64, float);
    z = x;
    F_(F_(e, 0x100, char*), 0x970, float) = b;
    w = x;
    if (F_(F_(e, 0x100, char*), 0x8F0, int)) {
        V3Copy_0050((V4_0050*)(F_(e, 0x100, char*) + 0x900), (V4_0050*)(e + 0x50));
    }
    if (!gParticleSystem || !F_(F_(e, 0x100, char*), 0x58, int)) {
        F_(F_(e, 0x100, char*), 0x90C, float) = F_(F_(e, 0x100, char*), 0x50, float) * c;
    } else {
        F_(F_(e, 0x100, char*), 0x90C, float) = F_(F_(e, 0x100, char*), 0x54, float) * c;
    }
    for (i = 0; i < F_(F_(e, 0x100, char*), 0x3C, int) + 1; i++) {
        char* s3;
        char* s7;
        int left;
        int lim;
        u64_t* p;
        *(V4_0050*)(e + 0xC0) = V4_0050(x, y, z, w);
        D_005381C8 = cDmaMan_BeginChain_eDmaChannel_eDmaMode_int_bool(gDmaMan, 1, 1, 0, 0);
        Vif_PutV(0x11000000);
        Vif_Put(0);
        Vif_PadTo(0xC);
        Vif_Put(Unpack_0050(0xF, 7));
        QCopy1_0050(D_005381C8, 7, e + 0x90);
        D_005381C8 += 0x1C;
        {
            char* src = F_(e, 0x100, char*) + 0x900;
            Vif_PadTo(0xC);
            Vif_Put(Unpack_0050(0x16, 0xB));
            QCopy_0050(src, D_005381C8, 0xB);
        }
        D_005381C8 += 0x2C;
        Vif_PadTo(0);
        cDmaMan_EndChain_int_ulongP(gDmaMan, 1, D_005381C8);
        s3 = F_(e, 0x100, char*);
        s7 = F_(e, 0x70, char*);
        left = F_(e, 0x6C, int);
        x -= F_(s3, 0x40, float);
        z += F_(s3, 0x44, float);
        w += F_(s3, 0x48, float);
        F_(s3, 0xB0, u64_t) = *cTexture_GetTEX1_1(cTexMan_GetHalTexture(XLib_GetTexMan(gXLib), F_(s3, 0x74, int)));
        F_(s3, 0xC0, u64_t) = *cTexture_GetTEX0_1(cTexMan_GetHalTexture(XLib_GetTexMan(gXLib), F_(s3, 0x74, int)));
        lim = 0x21;
        if (F_(s3, 0x64, unsigned char)) {
            F_(s3, 0xB8, u64_t) = 0x15;
            lim = 0xE;
            F_(s3, 0xC8, u64_t) = 7;
            F_(s3, 0xD0, u64_t) = 1 | ((u64_t)0x612F4000 << 32);
            F_(s3, 0xD8, u64_t) = 1 | ((u64_t)0x602F4000 << 32);
        }
        p = (u64_t*)cDmaMan_BeginChain_eDmaChannel_eDmaMode_int_bool(gDmaMan, 1, 1, 0, 1);
        *p = 0;
        p++;
        while (left > 0) {
            int n = left < lim ? left : lim;
            F_(s3, 0x130, u64_t) = (long long)n | (0x8000 | ((u64_t)0x602F4000 << 32));
            *p = 0;
            p++;
            *p = (u64_t)0x6C0D8000 << 32;
            p++;
            MEMCPY16(p, s3 + 0x80, 0xC);
            p += 0x18;
            *(Q_0050*)p = *cRandomVector_Vector(randomVector, (int)(s7 + left));
            p += 2;
            *p = cVU1Man_GetMSCAL(gVU1Man, 0x18);
            p++;
            *p = 0;
            p++;
            left -= n;
        }
        cDmaMan_EndChain_int_ulongP(gDmaMan, 1, p);
    }
}
#undef gParticleSystem /* merge_units */
static inline void merge_flush_func_003A0050(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A0050 */

/* merge_units: begin func_003A0540 */
#pragma push /* merge_units */
/* cParticleSpline::NextFrame (particle.cc). Rebuilt on k5's nf_q.c; matched by lane P1L.
 * The VU0 macro-mode blocks (lqc2/sqc2/vopmula/vrsqrt/cfc2 ...) and the 128-bit lq/sq vector
 * copies are inline asm because C cannot express them. Calls that the original inline chain left
 * out of line (inline_depth overflow) are written as direct calls to the out-of-line functions. */
#pragma cplusplus on

#pragma inline_depth(6)

struct cMatrix_003A0540;
enum E6 { E6v };
enum E8 { E8v };
struct cVector_003A0540;
struct VS { float f[4]; } __attribute__((aligned(16)));
struct MS { float f[16]; } __attribute__((aligned(16)));
struct cParticle;
struct cParticleBase;
struct cParticleSpline;
extern "C" {
cVector_003A0540* cVector_ctor_cVectorR(cVector_003A0540* self, const cVector_003A0540* o);
cVector_003A0540* cVector_ctor_float_float_float_float(cVector_003A0540* self, float x, float y, float z, float w);
cVector_003A0540* cVector_Rotate_cMatrixR(cVector_003A0540* self, const cMatrix_003A0540* m);
cVector_003A0540 cVector_Cross(const cVector_003A0540* self, const cVector_003A0540* b);
int cVector_IsZeroXYZ(const cVector_003A0540* self);
cVector_003A0540 cVector_GetNormalized_void(const cVector_003A0540* self);
cVector_003A0540* cVector_Normalize_void(cVector_003A0540* self);
void cMatrix_GetInverseRot(cMatrix_003A0540* ret, const cMatrix_003A0540* self);
#if 0 /* merge_units */
void cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR(cMatrix_003A0540* self, const cVector_003A0540* a, const cVector_003A0540* b, const cVector_003A0540* c, const cVector_003A0540* d);
#endif /* merge_units */
namespace mu_func_003A0540 { extern "C" void cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR(cMatrix_003A0540* self, const cVector_003A0540* a, const cVector_003A0540* b, const cVector_003A0540* c, const cVector_003A0540* d); } /* merge_units */
#define cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR mu_func_003A0540::cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR /* merge_units */


void cMatrix_MakeLookAtMatrix_cVectorR(cMatrix_003A0540* self, const cVector_003A0540* d);
void cMatrix_SetUnit(cMatrix_003A0540* self);
#if 0 /* merge_units */
void cParticleBase_NextFrame(cParticleBase* self, cParticle* system, const cMatrix_003A0540* matrix, float elapsedTime, const cVector_003A0540* localWind);
#endif /* merge_units */
struct Self_003A1760; /* merge_units */
struct Src_003A1760; /* merge_units */
void cParticleBase_NextFrame(Self_003A1760* self, float t, int arg, Src_003A1760* src); /* merge_units */
namespace mu_func_003A0540 { extern "C" void cParticleBase_NextFrame(cParticleBase* self, cParticle* system, const cMatrix_003A0540* matrix, float elapsedTime, const cVector_003A0540* localWind); } /* merge_units */
#define cParticleBase_NextFrame mu_func_003A0540::cParticleBase_NextFrame /* merge_units */

#if 0 /* merge_units */
void cParticleSpline_SplineComputeForceNormal(cParticleSpline* self, cVector_003A0540* force, const cVector_003A0540* pos, const cVector_003A0540* springPos, float a, float b);
#endif /* merge_units */
namespace mu_func_003A0540 { extern "C" void cParticleSpline_SplineComputeForceNormal(cParticleSpline* self, cVector_003A0540* force, const cVector_003A0540* pos, const cVector_003A0540* springPos, float a, float b); } /* merge_units */
#define cParticleSpline_SplineComputeForceNormal mu_func_003A0540::cParticleSpline_SplineComputeForceNormal /* merge_units */


#if 0 /* merge_units */
void cParticleSpline_ComputeBezierFactors(const cParticleSpline* self, const cVector_003A0540* controlPoints, cVector_003A0540* mcp);
#endif /* merge_units */
namespace mu_func_003A0540 { extern "C" void cParticleSpline_ComputeBezierFactors(const cParticleSpline* self, const cVector_003A0540* controlPoints, cVector_003A0540* mcp); } /* merge_units */
#define cParticleSpline_ComputeBezierFactors mu_func_003A0540::cParticleSpline_ComputeBezierFactors /* merge_units */


void cParticleSpline_NextFrame(cParticleSpline* self, cParticle* system, const cMatrix_003A0540& matrix, float elapsedTime, const cVector_003A0540* localWind);
}
struct cVector_003A0540 {
    float x, y, z, w;
    cVector_003A0540() {}
    inline cVector_003A0540(const cVector_003A0540& source) { cVector_003A0540& refThis = *this; u_long128 reg; void* xx = this; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(reg) : "r"(&refThis), "r"(&source) : "memory"); }
    inline cVector_003A0540(const cVector_003A0540& source, int) { cVector_003A0540& refThis = *this; u_long128 reg; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(reg) : "r"(&refThis), "r"(&source) : "memory"); }
    inline cVector_003A0540(const cVector_003A0540& source, E6) { u_long128 reg; cVector_003A0540& refThis = *this; const cVector_003A0540* ps = &source; void* xx = this; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(reg) : "r"(&refThis), "r"(ps) : "memory"); }
    inline cVector_003A0540(const cVector_003A0540& source, E8) { u_long128 reg; const cVector_003A0540* ps = &source; cVector_003A0540& refThis = *this; void* xx = this; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(reg) : "r"(&refThis), "r"(ps) : "memory"); }
    inline cVector_003A0540(const cVector_003A0540& source, unsigned char) { u_long128 reg; cVector_003A0540& refThis = *this; void* xx = this; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(reg) : "r"(&refThis), "r"(&source) : "memory"); }
    inline cVector_003A0540 Cr3(const cVector_003A0540& b) const;
    inline cVector_003A0540& AsX(const cVector_003A0540& source) { cVector_003A0540& refThis = *this; u_long128 reg; void* xx = this; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(reg) : "r"(&refThis), "r"(&source) : "memory"); return refThis; }
    inline void SetX(const cVector_003A0540& source) { void* xx = this; cVector_003A0540& refThis = *this; u_long128 reg; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(reg) : "r"(&refThis), "r"(&source) : "memory"); }
    inline cVector_003A0540& operator=(const cVector_003A0540& source) { void* xx = this; cVector_003A0540& refThis = *this; u_long128 reg; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(reg) : "r"(&refThis), "r"(&source) : "memory"); return refThis; }
    inline cVector_003A0540& Assign(const cVector_003A0540& source) { cVector_003A0540& refThis = *this; u_long128 reg; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(reg) : "r"(&refThis), "r"(&source) : "memory"); return refThis; }
    inline cVector_003A0540 operator+(const cVector_003A0540& b) const {
        cVector_003A0540 r; cVector_003A0540* o = &r; const cVector_003A0540* a = this; const cVector_003A0540* pb = &b;
        asm { lqc2 vf1, 0x0(a); lqc2 vf2, 0x0(pb); vadd.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(o) }
        cVector_003A0540& rr = r; return rr;
    }
    friend inline cVector_003A0540 operator*(const cVector_003A0540& v, float s) {
        cVector_003A0540 r;
        u_long128 t = 0; __asm__ volatile(".set noreorder; lqc2 vf1, 0x0(%1); mfc1 %0, %3; qmtc2 %0, vf2; vmulx.xyzw vf1, vf1, vf2x; sqc2 vf1, 0x0(%2); .set reorder" : "+r"(t) : "r"(&v), "r"(&r), "f"(s) : "memory");
        cVector_003A0540& rr = r; return rr;
    }
    inline cVector_003A0540& operator+=(const cVector_003A0540& b) {
        cVector_003A0540* d = this; const cVector_003A0540* a = this; const cVector_003A0540* pb = &b;
        asm { lqc2 vf1, 0x0(a); lqc2 vf2, 0x0(pb); vadd.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(d) }
        return *this;
    }
    inline cVector_003A0540& operator*=(float s) {
        cVector_003A0540* d = this; const cVector_003A0540* a = this; u_long128 t = 0; __asm__ volatile(".set noreorder; lqc2 vf1, 0x0(%2); mfc1 %0, %3; qmtc2 %0, vf2; vmulx.xyzw vf1, vf1, vf2x; sqc2 vf1, 0x0(%1); .set reorder" : "+r"(t) : "r"(d), "r"(a), "f"(s) : "memory");
        return *this;
    }
    inline cVector_003A0540& NormalizeI() {
        cVector_003A0540* a = this;
        asm { lqc2 vf1, 0x0(a); vmul.xyz vf2, vf1, vf1; vmulax.w ACC, vf0, vf2x; vmadday.w ACC, vf0, vf2y; vmaddz.w vf3, vf0, vf2z; vrsqrt Q, vf0w, vf3w; vwaitq; vmulq.xyz vf1, vf1, Q; sqc2 vf1, 0x0(a) }
        return *this;
    }
    inline cVector_003A0540 GetNormalizedI() const { VS t; return cVector_003A0540(*cVector_Normalize_void(cVector_ctor_cVectorR((cVector_003A0540*)&t, this)), (unsigned char)0); }
    friend inline cVector_003A0540 NF3(const cVector_003A0540& v) { return v.GetNormalizedI(); }
    inline cVector_003A0540 operator^(const cVector_003A0540& b) const {
        cVector_003A0540 r; cVector_003A0540* o = &r; const cVector_003A0540* a = this; const cVector_003A0540* pb = &b;
        asm { lqc2 vf1, 0x0(a); lqc2 vf2, 0x0(pb); vopmula.xyz ACC, vf1, vf2; vopmsub.xyz vf3, vf2, vf1; vsubw.w vf3, vf0, vf0w; sqc2 vf3, 0x0(o) }
        return cVector_003A0540(r, 0);
    }
    inline unsigned char IsZero() const {
        int z = 0; int t; int f; int res; const cVector_003A0540* a = this;
        asm {
            lqc2 vf1, 0x0(a)
            vaddx.xyz vf1, vf1, vf0x
            and res, zero, zero
            ori t, zero, 0xe
            vnop
            vnop
            vnop
            vnop
            cfc2 f, vi17
            bne t, f, skip
            ori res, zero, 1
        skip:
        }
        return res;
    }
    inline cVector_003A0540& ApplyRot(const cMatrix_003A0540& m);
    inline cVector_003A0540& ApplyRotS(const cMatrix_003A0540& m) { cVector_003A0540* a = this; const cMatrix_003A0540* pm = &m; asm { lqc2 vf8, 0x0(a); lqc2 vf4, 0x0(pm); lqc2 vf5, 0x10(pm); lqc2 vf6, 0x20(pm); vmulax.xyz ACC, vf4, vf8x; vmadday.xyz ACC, vf5, vf8y; vmaddz.xyz vf8, vf6, vf8z; sqc2 vf8, 0x0(a) } return *a; }
    inline cVector_003A0540& InvRot(const cMatrix_003A0540& m);
} __attribute__((aligned(16)));

struct cMatrix_003A0540 {
    float m[4][4];
} __attribute__((aligned(16)));

inline cVector_003A0540& cVector_003A0540::ApplyRot(const cMatrix_003A0540& m) {
    cVector_003A0540* b = this; const cMatrix_003A0540* pm = &m; cVector_003A0540* a = this;
    asm { lqc2 vf8, 0x0(a); lqc2 vf4, 0x0(pm); lqc2 vf5, 0x10(pm); lqc2 vf6, 0x20(pm); vmulax.xyz ACC, vf4, vf8x; vmadday.xyz ACC, vf5, vf8y; vmaddz.xyz vf8, vf6, vf8z; sqc2 vf8, 0x0(b) }
    return *this;
}
static inline cVector_003A0540& IR1(cVector_003A0540& v, const cMatrix_003A0540& m) { MS t; cMatrix_GetInverseRot((cMatrix_003A0540*)&t, &m); return *cVector_Rotate_cMatrixR(&v, (cMatrix_003A0540*)&t); }
static inline cVector_003A0540& IR2(cVector_003A0540& v, const cMatrix_003A0540& m) { return IR1(v, m); }
inline cVector_003A0540& cVector_003A0540::InvRot(const cMatrix_003A0540& m) { return IR2(*this, m); }
inline cVector_003A0540 operator*(const cMatrix_003A0540& m, const cVector_003A0540& v) { return cVector_003A0540(cVector_003A0540(v, E8v).ApplyRotS(m), (unsigned char)0); }

struct cSplineDefinition {
    char pad0[0x68];
    float windScale;
    float k;
    float friction;
    char pad74[0xA40 - 0x74];
    cVector_003A0540 points[3];
};
struct cParticleBase {
public:
    char pad0[0x10];
    cMatrix_003A0540 matrix;
    char pad50[0x74 - 0x50];
    void* parent;
    char pad78[0x90 - 0x78];
    inline void NextFrame(cParticle* system, const cMatrix_003A0540& matrix, float elapsedTime, const cVector_003A0540* localWind) { cParticleBase_NextFrame(this, system, &matrix, elapsedTime, localWind); }
};
struct cParticleSpline : public cParticleBase {
public:
    cVector_003A0540 vuParamBlock[7];
    cSplineDefinition* definition;
    cVector_003A0540 springPos[3];
    cVector_003A0540 springVel[3];
    float springDistance[3];
    void NextFrame(cParticle* system, const cMatrix_003A0540& matrix, float elapsedTime, const cVector_003A0540* localWind);
    inline void SplineComputeForceNormal(cVector_003A0540& force, const cVector_003A0540& pos, const cVector_003A0540& springPos, float a, float b) { cParticleSpline_SplineComputeForceNormal(this, &force, &pos, &springPos, a, b); }
    inline void ComputeBezierFactors(const cVector_003A0540* controlPoints, cVector_003A0540* mcp) const { cParticleSpline_ComputeBezierFactors(this, controlPoints, mcp); }
};
#if 0 /* merge_units */
extern "C" cVector_003A0540 D_004BC550;
#endif /* merge_units */
#define D_004BC550 (*(cVector_003A0540*)&D_004BC550) /* merge_units */



static inline void BF2(cMatrix_003A0540& tm, const cVector_003A0540& d)
{
    cVector_003A0540 side = cVector_Cross(&d, &D_004BC550);
    if (!cVector_IsZeroXYZ(&side)) {
        cVector_003A0540 up = cVector_GetNormalized_void(&d); VS rs; cVector_ctor_cVectorR((cVector_003A0540*)&rs, cVector_Normalize_void(&side));
        cVector_003A0540 c = cVector_Cross((cVector_003A0540*)&rs, &up); VS one;
        cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR(&tm, (cVector_003A0540*)&rs, &up, &c, cVector_ctor_float_float_float_float((cVector_003A0540*)&one, 0.0f, 0.0f, 0.0f, 1.0f));
    } else if (!cVector_IsZeroXYZ(&d)) {
        cMatrix_MakeLookAtMatrix_cVectorR(&tm, &d);
    } else {
        cMatrix_SetUnit(&tm);
    }
}
static inline void BF3(cMatrix_003A0540& tm, const cVector_003A0540& d) { BF2(tm, d); }
static inline void BF4(cMatrix_003A0540& tm, const cVector_003A0540& d) { BF3(tm, d); }
static inline void BF5(cMatrix_003A0540& tm, const cVector_003A0540& d) { BF4(tm, d); }
static inline void BF6(cMatrix_003A0540& tm, const cVector_003A0540& d) { BF5(tm, d); }
static inline void BuildFrame(cMatrix_003A0540& tm, const cVector_003A0540& d) { BF6(tm, d); }
static inline cVector_003A0540 NA(const cVector_003A0540& a, const cVector_003A0540& b, const cVector_003A0540& t) { cVector_003A0540 r; cVector_003A0540* o = &r; const cVector_003A0540* pa = &a; const cVector_003A0540* pb = &b; asm { lqc2 vf1, 0x0(pa); lqc2 vf2, 0x0(pb); vadd.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(o) } const_cast<cVector_003A0540&>(t).SetX(r); const cVector_003A0540& tt = t; return cVector_003A0540(cVector_003A0540(tt, E8v).NormalizeI(), (unsigned char)0); }
static inline cVector_003A0540 SubT(const cVector_003A0540& v, const cVector_003A0540& b, const cVector_003A0540& t) { const void* xx = &t; const cVector_003A0540& tt = t; cVector_003A0540& w = const_cast<cVector_003A0540&>(t); w = v; cVector_003A0540 r; cVector_003A0540* o = &r; const cVector_003A0540* pb = &b; const cVector_003A0540* a = &tt; asm { lqc2 vf1, 0x0(a); lqc2 vf2, 0x0(pb); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(o) } cVector_003A0540& rr = r; return rr; }
static inline cVector_003A0540 SubT2(const cVector_003A0540& v, const cVector_003A0540& b, const cVector_003A0540& t) { const void* xx = &t; const cVector_003A0540& tt = t; cVector_003A0540& w = const_cast<cVector_003A0540&>(t); w = v; cVector_003A0540 r; cVector_003A0540* o = &r; const cVector_003A0540* pb = &b; const cVector_003A0540* a = &tt; asm { lqc2 vf1, 0x0(a); lqc2 vf2, 0x0(pb); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(o) } return cVector_003A0540(r, (unsigned char)0); }

static inline void CrIn(cVector_003A0540& r, const cVector_003A0540& s, const cVector_003A0540& b) { cVector_003A0540* o = &r; const cVector_003A0540* a = &s; const cVector_003A0540* pb = &b; asm { lqc2 vf1, 0x0(a); lqc2 vf2, 0x0(pb); vopmula.xyz ACC, vf1, vf2; vopmsub.xyz vf3, vf2, vf1; vsubw.w vf3, vf0, vf0w; sqc2 vf3, 0x0(o) } }
inline cVector_003A0540 cVector_003A0540::Cr3(const cVector_003A0540& b) const { cVector_003A0540 r; CrIn(r, *this, b); cVector_003A0540& rr = r; return rr; }
static inline cVector_003A0540 MulT(const cMatrix_003A0540& m, const cVector_003A0540& v) { const cVector_003A0540& vv = v; return cVector_003A0540(cVector_003A0540(vv, E6v).ApplyRotS(m), (unsigned char)0); }
static inline cVector_003A0540 SubS(const cVector_003A0540& v, const cVector_003A0540& b) { cVector_003A0540 r; cVector_003A0540* o = &r; const cVector_003A0540* a = &v; const cVector_003A0540* pb = &b; asm { lqc2 vf1, 0x0(a); lqc2 vf2, 0x0(pb); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(o) } return cVector_003A0540(r, (unsigned char)0); }
extern "C" void cParticleSpline_NextFrame(cParticleSpline* self, cParticle* system, const cMatrix_003A0540& matrix, float elapsedTime, const cVector_003A0540* localWind)
{
    float splineDistance;
    float k;
    float friction;
    cMatrix_003A0540 tm;
    cVector_003A0540 force;
    cVector_003A0540 wind;
    cVector_003A0540 windPos;
    cVector_003A0540 splineForce;
    int i;

    self->cParticleBase::NextFrame(system, matrix, elapsedTime, localWind);
    if (localWind == 0) return;
    if (self->definition->windScale <= 0.01f) return;
    splineDistance = (self->springDistance[0] + self->springDistance[1] + self->springDistance[2]) / 3.0f;
    k = self->definition->k * splineDistance;
    friction = self->definition->friction;
    wind = *localWind;
    wind = wind.InvRot(matrix) * self->definition->windScale * splineDistance;

    splineForce = self->definition->points[0];
    if (self->parent != 0) {
        splineForce.ApplyRot(self->matrix);
    }
    windPos = NA(splineForce, wind, cVector_003A0540()) * self->springDistance[0];
    self->SplineComputeForceNormal(force, windPos, self->springPos[0], 0.0f, k);
    self->springVel[0] += force;
    cVector_003A0540 splineDelta = SubT(self->definition->points[1], self->definition->points[0], cVector_003A0540());
    if ((splineDelta ^ D_004BC550).IsZero()) {
        splineForce.Assign(D_004BC550);
    } else {
        BuildFrame(tm, splineDelta);
        splineForce = tm * self->springPos[0];
    }

    windPos = self->springPos[0] + NF3(splineForce + wind) * self->springDistance[1];
    self->SplineComputeForceNormal(force, windPos, self->springPos[1], 0.0f, k);
    self->springVel[1] += force;
    splineDelta.AsX(SubT2(self->definition->points[2], self->definition->points[1], cVector_003A0540()));
    if (splineDelta.Cr3(D_004BC550).IsZero()) {
        splineForce.Assign(D_004BC550);
    } else {
        BuildFrame(tm, splineDelta);
        splineForce = MulT(tm, SubS(self->springPos[1], self->springPos[0]));
    }

    windPos = self->springPos[1] + NF3(splineForce + wind) * self->springDistance[2];
    self->SplineComputeForceNormal(force, windPos, self->springPos[2], 0.0f, k);
    self->springVel[2] += force;

    for (i = 0; i < 3; i++) {
        self->springPos[i] += self->springVel[i];
        self->springVel[i] *= friction;
    }
    self->ComputeBezierFactors(self->springPos, self->vuParamBlock + 4);
}
#undef cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR /* merge_units */
#undef cParticleBase_NextFrame /* merge_units */
#undef cParticleSpline_SplineComputeForceNormal /* merge_units */
#undef cParticleSpline_ComputeBezierFactors /* merge_units */
#undef D_004BC550 /* merge_units */
static inline void merge_flush_func_003A0540(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A0540 */

/* merge_units: begin func_003A0EA0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)

struct W_0EA0 { int x, y, z, w; W_0EA0() {} W_0EA0(const W_0EA0& o) { x = o.x; y = o.y; z = o.z; w = o.w; } W_0EA0& operator=(const W_0EA0& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; } };

struct V_0EA0 {
    float x, y, z, w;
    V_0EA0() {}
    V_0EA0(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    V_0EA0(const V_0EA0& o) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(this), "r"(&o) : "memory"); void* xx = this; }
    void Set(const V_0EA0& o) { void* xx = this; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(this), "r"(&o) : "memory"); }
    V_0EA0& operator=(const V_0EA0& o) { void* xx = this; __int128 t; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=&r"(t) : "r"(&o), "r"(this) : "memory"); return *this; }
} __attribute__((aligned(16)));

struct M_0EA0 {
    V_0EA0 r0, r1, r2, r3;
    M_0EA0() {}
    M_0EA0& operator=(const M_0EA0& o) { void* xx = this; __int128 qa; __int128 qb; M_0EA0* d = this; const M_0EA0* s = &o; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); return *this; }
    M_0EA0(const M_0EA0& o) { __int128 qa; __int128 qb; const M_0EA0* s = &o; M_0EA0* d = this; void* xx = this; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
} __attribute__((aligned(16)));

/* VU0 4x4 matrix multiply, in place into d */
static inline void MulM_0EA0(M_0EA0* d, const M_0EA0* a)
{
    __asm__ volatile(
        "lqc2 $vf4, 0x0(%1); lqc2 $vf5, 0x10(%1); lqc2 $vf6, 0x20(%1); lqc2 $vf7, 0x30(%1)\n"
        "lqc2 $vf8, 0x0(%0); lqc2 $vf9, 0x10(%0); lqc2 $vf10, 0x20(%0); lqc2 $vf11, 0x30(%0)\n"
        "vmulax.xyzw $ACC, $vf4, $vf8x; vmadday.xyzw $ACC, $vf5, $vf8y; vmaddaz.xyzw $ACC, $vf6, $vf8z; vmaddw.xyzw $vf12, $vf7, $vf8w\n"
        "vmulax.xyzw $ACC, $vf4, $vf9x; vmadday.xyzw $ACC, $vf5, $vf9y; vmaddaz.xyzw $ACC, $vf6, $vf9z; vmaddw.xyzw $vf13, $vf7, $vf9w\n"
        "vmulax.xyzw $ACC, $vf4, $vf10x; vmadday.xyzw $ACC, $vf5, $vf10y; vmaddaz.xyzw $ACC, $vf6, $vf10z; vmaddw.xyzw $vf14, $vf7, $vf10w\n"
        "vmulax.xyzw $ACC, $vf4, $vf11x; vmadday.xyzw $ACC, $vf5, $vf11y; vmaddaz.xyzw $ACC, $vf6, $vf11z; vmaddw.xyzw $vf15, $vf7, $vf11w\n"
        "sqc2 $vf12, 0x0(%0); sqc2 $vf13, 0x10(%0); sqc2 $vf14, 0x20(%0); sqc2 $vf15, 0x30(%0)"
        : : "r"(d), "r"(a) : "memory");
}
static inline M_0EA0& MulInto_0EA0(M_0EA0* t, const M_0EA0* a) { M_0EA0* p = t; MulM_0EA0(p, a); return *p; }

/* VU0 3x3 rotate of a vector by a matrix */
static inline void Rot_0EA0(V_0EA0* o, const V_0EA0* v, const M_0EA0* m)
{
    __asm__ volatile("lqc2 $vf8, 0x0(%2); lqc2 $vf4, 0x0(%1); lqc2 $vf5, 0x10(%1); lqc2 $vf6, 0x20(%1); vmulax.xyz $ACC, $vf4, $vf8x; vmadday.xyz $ACC, $vf5, $vf8y; vmaddz.xyz $vf8, $vf6, $vf8z; sqc2 $vf8, 0x0(%0)" : : "r"(o), "r"(m), "r"(v) : "memory");
}
/* VU0 vector length */
static inline float Len_0EA0(const V_0EA0* pv)
{
    float ret = 0.0f;
    int t;
    /* zero init as C */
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
    return ret;
}
/* VU0 distance between two vectors */
static inline float DistIn_0EA0(V_0EA0& d, const V_0EA0& a, const V_0EA0& b)
{
    V_0EA0 r;
    float ret;
    {
        V_0EA0* pr = &r;
        const V_0EA0* pa = &a;
        const V_0EA0* pb = &b;
        asm { lqc2 vf1, 0(pa); lqc2 vf2, 0(pb); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0(pr) }
    }
        {
            V_0EA0* dd;
            const V_0EA0* ss;
            int t;
            __int128 x;
            V_0EA0* pv;
            ss = &r;
            pv = &d; /* assigned twice on purpose: retail keeps the first one */
            ret = 0.0f;
            pv = &d;
            dd = &d;
            x = *(__int128*)ss;
            *(__int128*)dd = x;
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

static inline float Dist_0EA0(const V_0EA0& a, const V_0EA0& b)
{
    V_0EA0 d;
    return DistIn_0EA0(d, a, b);
}

struct Def_0EA0 {
    char pad0[0x14];
    float x14;
    char pad18[0x60 - 0x18];
    unsigned int x60;
    char pad64[0x8B0 - 0x64];
    M_0EA0 m;               /* 0x8B0 */
    char pad8F0[0xA34 - 0x8F0];
    float xA34;
    float xA38;
    unsigned int xA3C;
    V_0EA0 pts[3];          /* 0xA40 */
};
struct Obj_0EA0 {
    void* vt;
    char pad4[0xC];
    M_0EA0 m;               /* 0x10 */
    V_0EA0 v50;             /* 0x50 */
    float x60;
    char pad64[0x90 - 0x64];
    V_0EA0 a[7];            /* 0x90 */
    Def_0EA0* def;          /* 0x100 */
    char pad104[0xC];
    V_0EA0 b[3];            /* 0x110 */
    V_0EA0 c[3];            /* 0x140 */
    float len[3];           /* 0x170 */
};
#define V30(s) (*(V_0EA0*)((char*)(s) + 0x30))

#undef V40 /* merge_units */
#define V40(s) (*(V_0EA0*)((char*)(s) + 0x40))

#if 0 /* merge_units */
extern "C" Obj_0EA0* cParticleBase_ctor(Obj_0EA0* self, Obj_0EA0* parent, Def_0EA0* def, float f);
#endif /* merge_units */
struct Self3A1990; /* merge_units */
struct Info3A1990; /* merge_units */
namespace mu_func_003A0EA0 { extern "C" Obj_0EA0* cParticleBase_ctor(Obj_0EA0* self, Obj_0EA0* parent, Def_0EA0* def, float f); } /* merge_units */
#define cParticleBase_ctor mu_func_003A0EA0::cParticleBase_ctor /* merge_units */


#if 0 /* merge_units */
extern "C" void cParticleSpline_ComputeBezierFactors(Obj_0EA0* self, V_0EA0* pts, V_0EA0* out);
#endif /* merge_units */
namespace mu_func_003A0EA0 { extern "C" void cParticleSpline_ComputeBezierFactors(Obj_0EA0* self, V_0EA0* pts, V_0EA0* out); } /* merge_units */
#define cParticleSpline_ComputeBezierFactors mu_func_003A0EA0::cParticleSpline_ComputeBezierFactors /* merge_units */



#if 0 /* merge_units */
extern void* const D_004DFB30[];
#endif /* merge_units */
extern char D_004DFB30 []; /* merge_units */
#define D_004DFB30 (*(void * const (*)[])&D_004DFB30) /* merge_units */

#if 0 /* merge_units */
extern W_0EA0 D_00538350;
#endif /* merge_units */
#define D_00538350 (*(W_0EA0*)&D_00538350) /* merge_units */



static inline void Compose3_0EA0(Obj_0EA0* self, Obj_0EA0* parent, M_0EA0* m, M_0EA0& r)
{
    M_0EA0* pm;
    M_0EA0 t = *m;
    const M_0EA0* pa = &parent->m;
    M_0EA0& rr = (r = MulInto_0EA0(&t, pa));
    void* xx = &self->m;
    pm = &self->m;
    *pm = rr;
}

static inline void Compose2_0EA0(Obj_0EA0* self, Obj_0EA0* parent, M_0EA0* m, M_0EA0& r) { Compose3_0EA0(self, parent, m, r); }
static inline void Compose_0EA0(Obj_0EA0* self, Obj_0EA0* parent, M_0EA0* m, M_0EA0& r) { Compose2_0EA0(self, parent, m, r); }

extern "C" Obj_0EA0* cParticleSpline_ctor(Obj_0EA0* self, Obj_0EA0* parent, Def_0EA0* def, float f, M_0EA0* m)
{
    V_0EA0 p[3];
    M_0EA0 r;
    W_0EA0 c;
    cParticleBase_ctor(self, parent, def, f);
    self->vt = (void*)D_004DFB30;
    {
        V_0EA0* q = self->a;
        V_0EA0* e = self->a + 7;
        do { q++; } while (q != e);
    }
    {
        V_0EA0* q = self->b;
        do { q++; } while (q != self->b + 3);
    }
    {
        V_0EA0* q = self->c;
        do { q++; } while (q != self->c + 3);
    }
    self->def = def;
    if (!parent) {
        self->m = def->m;
    } else {
        Compose_0EA0(self, parent, m, r);
    }
    self->a[0] = V40(self);
    self->a[0].w = def->x14;
    self->a[2] = V30(self);
    self->a[2].w = (float)def->x60;
    c = D_00538350;
    *(W_0EA0*)&self->a[1] = c;
    self->x60 = 1.0f + (float)def->xA3C * (def->xA34 + def->xA38);
    p[0] = def->pts[0];
    Rot_0EA0(&p[0], &p[0], &self->m);
    p[1] = def->pts[1];
    Rot_0EA0(&p[1], &p[1], &self->m);
    p[2] = def->pts[2];
    Rot_0EA0(&p[2], &p[2], &self->m);
    self->b[0].Set(p[0]);
    self->b[1].Set(p[1]);
    self->b[2].Set(p[2]);
    self->c[0].Set(V_0EA0(0.0f, 0.0f, 0.0f, 0.0f));
    self->c[1].Set(V_0EA0(0.0f, 0.0f, 0.0f, 0.0f));
    self->c[2].Set(V_0EA0(0.0f, 0.0f, 0.0f, 0.0f));
    self->len[0] = Len_0EA0(&p[0]);
    self->len[1] = Dist_0EA0(p[1], p[0]);
    self->len[2] = Dist_0EA0(p[2], p[1]);
    cParticleSpline_ComputeBezierFactors(self, p, self->a + 4);
    return self;
}
#undef cParticleBase_ctor /* merge_units */
#undef cParticleSpline_ComputeBezierFactors /* merge_units */
#undef D_004DFB30 /* merge_units */
#undef D_00538350 /* merge_units */
static inline void merge_flush_func_003A0EA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A0EA0 */

/* merge_units: begin func_003A1450 */
#pragma push /* merge_units */
#pragma cplusplus on

union Key {
    __int128 q;
    unsigned long long d[2];
};

struct Entry {
    Key key;
    unsigned int num;
    float times[0x23];
    char extra[0xE0 - 0xA0];
};

struct Def_003A1450 {
    char pad[0x170];
    Key key;
    int count;
    char pad184[0xC];
    Entry entries[1];
};

struct Self {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual Def_003A1450* GetDef();
    char pad[0x60];
    float f64;
    char pad68[0x10];
    unsigned char idx[8];
    int mask;
};

#if 0 /* merge_units */
extern char gParticleSystem[];
#endif /* merge_units */
#define gParticleSystem (*(char (*)[])&gParticleSystem) /* merge_units */

extern "C" {
#if 0 /* merge_units */
int GetEffectID__15cParticleSystemCFRC1(void*, void*);
#endif /* merge_units */
struct Mgr3430; /* merge_units */
union Key3430; /* merge_units */
int GetEffectID__15cParticleSystemCFRC1(Mgr3430* m, Key3430* key); /* merge_units */
namespace mu_func_003A1450 { extern "C" int GetEffectID__15cParticleSystemCFRC1(void*, void*); } /* merge_units */
#define GetEffectID__15cParticleSystemCFRC1 mu_func_003A1450::GetEffectID__15cParticleSystemCFRC1 /* merge_units */

#if 0 /* merge_units */
Self* cParticle_AddChild(float, int, Self*, int, void*);
#endif /* merge_units */
struct Node3A26A0; /* merge_units */
struct Mgr3A26A0; /* merge_units */
Node3A26A0* cParticle_AddChild(Mgr3A26A0* mgr, Node3A26A0* ins, int name, int a3, float f); /* merge_units */
namespace mu_func_003A1450 { extern "C" Self* cParticle_AddChild(float, int, Self*, int, void*); } /* merge_units */
#define cParticle_AddChild mu_func_003A1450::cParticle_AddChild /* merge_units */

}

/* Fires each pending timed entry whose next time has been reached, marking linked peers. */
extern "C" void cParticleBase_ActivateChildren(Self* self, float t, int arg)
{
    int k = 0;
    int i;
    for (i = 0; i < self->GetDef()->count; k++, i++) {
        int bit = 1 << k;
        if (!(self->mask & bit) && self->GetDef()->entries[i].num != 0) {
            float tm = self->GetDef()->entries[i].times[self->idx[i]];
            if (tm >= 0.0f) {
                while (t >= tm) {
                    int r = GetEffectID__15cParticleSystemCFRC1(gParticleSystem, &self->GetDef()->entries[i]);
                    Self* o = cParticle_AddChild(tm + self->f64, arg, self, r, self->GetDef()->entries[i].extra);
                    if (o && self->GetDef() == o->GetDef()) {
                        int j;
                        for (j = 0; j < self->GetDef()->count; j++) {
                            if ((unsigned long long)self->GetDef()->key.q == (unsigned long long)self->GetDef()->entries[j].key.q &&
                                self->GetDef()->key.d[1] == self->GetDef()->entries[j].key.d[1])
                                o->mask |= 1 << j;
                        }
                    }
                    self->idx[i]++;
                    if (self->idx[i] >= self->GetDef()->entries[i].num) {
                        self->mask |= bit;
                        break;
                    }
                }
            }
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef gParticleSystem /* merge_units */
#undef GetEffectID__15cParticleSystemCFRC1 /* merge_units */
#undef cParticle_AddChild /* merge_units */
static inline void merge_flush_func_003A1450(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A1450 */

/* merge_units: begin func_003A1760 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)
static inline __int128 LQ(const void* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s) : "memory"); return t; }
static inline void SQ(void* d, __int128 t) { __asm__ volatile("sq %0, 0x0(%1)" : : "r"(t), "r"(d) : "memory"); }
static inline void QC(void* d, const void* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
struct V4_003A1760 {
    float x, y, z, w;
} __attribute__((aligned(16)));
struct Def_003A1760 {
    char pad[0x140];
    float s[3];
    char pad14C[0x8F0 - 0x14C];
    int w8F0;
};
struct Self_003A1760 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual Def_003A1760* GetDef();
    char pad[0x4C];
    V4_003A1760 col;
    char pad60[4];
    float f64;
    float f68;
    char pad6C[0x18];
    unsigned char b84;
};
struct Src_003A1760 { char pad[0x30]; V4_003A1760 pos; };
extern "C" V4_003A1760 D_00535D40;
extern "C" unsigned char D_00535D60;
extern "C" unsigned char D_00535D61;
extern "C" char gLightMan[];
extern "C" V4_003A1760 D_00537D80;
#if 0 /* merge_units */
extern "C" void cParticleBase_ActivateChildren(Self_003A1760* self, float t, int arg);
#endif /* merge_units */
namespace mu_func_003A1760 { extern "C" void cParticleBase_ActivateChildren(Self_003A1760* self, float t, int arg); } /* merge_units */
#define cParticleBase_ActivateChildren mu_func_003A1760::cParticleBase_ActivateChildren /* merge_units */




extern "C" void cLightMan_Update(void* m, unsigned int mask, unsigned int flags, void* out);

static inline int Vec4_Equal_(V4_003A1760* a, V4_003A1760* b) {
    int k, fl;
    unsigned char r;
    asm {
        .set noreorder
        lqc2 vf1, 0(a)
        lqc2 vf2, 0(b)
        vsub.xyzw vf3, vf1, vf2
        and r, zero, zero
        ori k, zero, 0xF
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
static inline bool Neq(V4_003A1760* a, V4_003A1760* b) { return !Vec4_Equal_(a, b); }

extern "C" void cParticleBase_NextFrame(Self_003A1760* self, float t, int arg, Src_003A1760* src)
{
    cParticleBase_ActivateChildren(self, t - self->f64, arg);
    if (self->GetDef()->w8F0 && !(t - self->f68 <= 0.25f)) {
        V4_003A1760* p = &src->pos;
        if (Neq(&D_00535D40, p)) {
            V4_003A1760* d = &D_00535D40;
            QC(d, p);
            D_00535D60 = 1;
            D_00535D61 = 1;
        }
        cLightMan_Update(gLightMan, 0x16, 1, 0);
        void* xx = &self->col; /* dead on purpose: retail keeps this addiu */
        SQ(&self->col, LQ(&D_00537D80)); /* split lq/sq: retail interleaves the address setup */
        self->col.x = 0.0078125f * (self->col.x * self->GetDef()->s[0]);
        self->col.y = 0.0078125f * (self->col.y * self->GetDef()->s[1]);
        self->col.z = 0.0078125f * (self->col.z * self->GetDef()->s[2]);
        self->f68 = t;
    }
    self->b84 = 1;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cParticleBase_ActivateChildren /* merge_units */
static inline void merge_flush_func_003A1760(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A1760 */

/* merge_units: begin func_003A1930 */
#pragma push /* merge_units */
#pragma cplusplus on
#define operator_delete operator_delete__mu_func_003A1930 /* merge_units */
#include "vtable_chain_dtor.h"
#undef operator_delete /* merge_units */
#define operator_delete(a0) ((void)operator_delete((a0))) /* merge_units */

/* Deleting destructor: restore the vtable chain, optionally delete. */
DEFINE_VTABLE_CHAIN_DTOR2(cParticleBase_dtor, cParticleBase_vtable, cParticleListItem_cParticleBase_vtable)
#undef operator_delete /* merge_units */
static inline void merge_flush_func_003A1930(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A1930 */

/* merge_units: begin func_003A1990 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern char cParticleListItem_cParticleBase_vtable[];
#endif /* merge_units */
#define cParticleListItem_cParticleBase_vtable (*(char (*)[])&cParticleListItem_cParticleBase_vtable) /* merge_units */

#if 0 /* merge_units */
extern char cParticleBase_vtable[];
#endif /* merge_units */
#define cParticleBase_vtable (*(char (*)[])&cParticleBase_vtable) /* merge_units */

typedef struct RandTbl_3A1990 { int n; float v[0x103]; } RandTbl_3A1990;
#if 0 /* merge_units */
extern RandTbl_3A1990 randomVector;
#endif /* merge_units */
extern char randomVector []; /* merge_units */
#define randomVector (*(RandTbl_3A1990*)&randomVector) /* merge_units */


typedef struct Info3A1990 {
    char pad0[0xC];
    int xC;
    float x10;
    char pad14[0x180 - 0x14];
    int x180;
} Info3A1990;

typedef struct Self3A1990 {
    void* vt;
    char pad4[8];
    unsigned char xC;
    char padD[0x60 - 0xD];
    int x60;
    float x64;
    float x68;
    int x6C;
    int x70;
    int x74;
    unsigned char x78[8];
    int x80;
    unsigned char x84;
} Self3A1990;

Self3A1990* cParticleBase_ctor(Self3A1990* self, int a, Info3A1990* info, float f)
{
    int i;
    self->vt = cParticleListItem_cParticleBase_vtable;
    self->vt = cParticleBase_vtable;
    self->xC = 0;
    self->x60 = 0;
    self->x64 = f;
    self->x80 = 0;
    self->x84 = 0;
    self->x74 = a;
    for (i = 0; i < info->x180; i++) {
        self->x78[i] = 0;
    }
    self->x70 = ++randomVector.n;
    self->x6C = info->xC + (int)(0.5f + info->x10 * ((float*)&randomVector)[(unsigned char)self->x70 + 4]);
    self->x68 = f - 0.25f - 1.0f;
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cParticleListItem_cParticleBase_vtable /* merge_units */
#undef cParticleBase_vtable /* merge_units */
#undef randomVector /* merge_units */
static inline void merge_flush_func_003A1990(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A1990 */

/* merge_units: begin func_003A1A80 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor: restore the vtable chain, optionally delete. */
DEFINE_VTABLE_CHAIN_DTOR1(cParticleListItem_cParticleBase_dtor, cParticleListItem_cParticleBase_vtable)
static inline void merge_flush_func_003A1A80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A1A80 */

/* merge_units: begin func_003A1AD0 */
#pragma push /* merge_units */
#pragma opt_rotateloops off
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
static inline void Q1(void* d, const void* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
static inline void QR(void* d, void* s) { __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
struct V_003A1AD0 {
    float x, y, z, w;
    V_003A1AD0() {}
    V_003A1AD0(const V_003A1AD0& o) { void* xx = this; Q1(this, &o); }
    V_003A1AD0& operator=(const V_003A1AD0& o) { void* xx = this; Q1(this, &o); return *this; }
} __attribute__((aligned(16)));
struct M_003A1AD0 { __int128 q[4]; };
static inline void MulBy(void* d, const void* b) { __asm__ volatile("lqc2 vf4, 0x0(%0); lqc2 vf5, 0x10(%0); lqc2 vf6, 0x20(%0); lqc2 vf7, 0x30(%0); lqc2 vf8, 0x0(%1); lqc2 vf9, 0x10(%1); lqc2 vf10, 0x20(%1); lqc2 vf11, 0x30(%1); vmulax.xyzw ACC, vf4, vf8x; vmadday.xyzw ACC, vf5, vf8y; vmaddaz.xyzw ACC, vf6, vf8z; vmaddw.xyzw vf12, vf7, vf8w; vmulax.xyzw ACC, vf4, vf9x; vmadday.xyzw ACC, vf5, vf9y; vmaddaz.xyzw ACC, vf6, vf9z; vmaddw.xyzw vf13, vf7, vf9w; vmulax.xyzw ACC, vf4, vf10x; vmadday.xyzw ACC, vf5, vf10y; vmaddaz.xyzw ACC, vf6, vf10z; vmaddw.xyzw vf14, vf7, vf10w; vmulax.xyzw ACC, vf4, vf11x; vmadday.xyzw ACC, vf5, vf11y; vmaddaz.xyzw ACC, vf6, vf11z; vmaddw.xyzw vf15, vf7, vf11w; sqc2 vf12, 0x0(%0); sqc2 vf13, 0x10(%0); sqc2 vf14, 0x20(%0); sqc2 vf15, 0x30(%0)" : : "r"(d), "r"(b) : "memory"); }
static inline void Apply(V_003A1AD0* p, const M_003A1AD0* m) { __asm__ volatile("lqc2 vf8, 0x0(%1); lqc2 vf4, 0x0(%0); lqc2 vf5, 0x10(%0); lqc2 vf6, 0x20(%0); lqc2 vf7, 0x30(%0); vmulax.xyzw ACC, vf4, vf8x; vmadday.xyzw ACC, vf5, vf8y; vmaddaz.xyzw ACC, vf6, vf8z; vmaddw.xyzw vf12, vf7, vf8w; sqc2 vf12, 0x0(%1)" : : "r"(m), "r"(p) : "memory"); }
struct Slot { char pad[0x110]; };
struct SlotX { char pad[0x2F6]; char f2F6; };
struct Rs { char pad[0xA80]; M_003A1AD0 mtx[1]; };
struct Def_003A1AD0 { char pad[0x64]; unsigned char b64; char pad65[0x74 - 0x65]; int f74; };
struct Nd;
struct NdB {
    virtual void v0();
    virtual void Draw(float, float, float, int, float);
    virtual void v2();
    virtual Def_003A1AD0* GetDef();
    virtual void v4();
    virtual M_003A1AD0* GetM();
};
struct Nd : NdB {
    Nd* next; char pad8[4]; unsigned char bC;
    char padD[0x6C - 0xD]; int f6C; char pad70[4]; int f74;
    char pad78[0x84 - 0x78]; unsigned char b84;
    char pad85[0x170 - 0x85]; int f170;
};
struct Ids { char pad[0x16]; char b16; char pad17; unsigned int cnt; short ids[1]; };
struct Obj_003A1AD0 { char pad[8]; Nd* first; char padC[4]; Nd end; };
struct Obj2 { char pad[0x1C]; int f1C; char pad20[0x50 - 0x20]; float f50; float f54; float f58; float f5C; };
extern "C" {
extern int D_00538C60;
extern int D_00538C64;
extern char D_00538C68;
extern int D_005381C4;
extern int D_00538144;
extern int D_00538170;
extern int cVU1Man_uCodeStartEEAddrs[];
extern int cVU1Man_uCodeEndEEAddrs[];
extern float D_00538258[];
extern float D_00538268[];
extern int D_00538278;
extern signed char D_0053BAC0;
extern V_003A1AD0 D_0053BAD0;
extern signed char D_0053BAE0;
extern V_003A1AD0 D_0053BAF0;
extern V_003A1AD0 D_005381D0;
extern M_003A1AD0 D_005390F0;
extern float D_00538380;
extern float D_00538370;
#if 0 /* merge_units */
extern Ids* g_TextureMgr;
#endif /* merge_units */
#define g_TextureMgr (*(Ids **)&g_TextureMgr) /* merge_units */

void cDmaMan_InsertChain(void* a, int b, int c, int d);
void XLib_UpdateCompMat(void* r);
void XLib_SetModelContext(void* r, M_003A1AD0* m, int a, int f);
void cTexMan_EndBatch(Ids* p);
}
#define RS ((Rs*)gXLib)
#define SLOT(i) ((SlotX*)((Slot*)gXLib + (i)))
static inline void AddId(Ids* l, int id)
{
    if (l->cnt < 0x200 && (l->cnt == 0 || l->ids[l->cnt - 1] != id))
        l->ids[l->cnt++] = id;
}
static inline void Push(void)
{
    QR(&RS->mtx[D_00538C64 + 1], &RS->mtx[D_00538C64]);
    D_00538C64++;
}
static inline void Pop(void)
{
    D_00538C64--;
    D_00538C68 = 1;
}
static inline void PushMul(M_003A1AD0* m)
{
    Push();
    MulBy(&RS->mtx[D_00538C64], m);
    D_00538C68 = 1;
}
#if REGION_KOR
extern "C" unsigned char KOR_004A0568; /* Korean-only flag (set by cMap_Deactivate, cleared by cMap_Activate) */
#endif
extern "C" void cParticle_Render(Obj2* o, int flags, M_003A1AD0* mtx)
{
    Obj_003A1AD0* self = (Obj_003A1AD0*)o;
#if REGION_KOR
    if (!KOR_004A0568) return;
#endif
    if (flags == 0x80) return;
    if (!o->f1C) return;
    D_005381C4 = 0;
    int s = D_00538144;
    if (s != D_00538170) {
        cDmaMan_InsertChain(gDmaMan, 1, cVU1Man_uCodeStartEEAddrs[s], cVU1Man_uCodeEndEEAddrs[s]);
        D_00538170 = s;
    }
    D_005381C4++;
    D_00538278++;
    D_00538258[D_00538278] = 2.0f;
    D_00538268[D_00538278] = 3.0f;
    SlotX* sp = SLOT(D_00538C60); sp->f2F6 = 1;
    PushMul(mtx);
    float a = 255.0f;
    if (flags & 0x10) {
        if (!D_0053BAC0) {
            D_0053BAC0 = 1;
            D_0053BAD0.x = 0.0f; D_0053BAD0.y = 0.0f; D_0053BAD0.z = 0.0f; D_0053BAD0.w = 1.0f;
        }
        XLib_UpdateCompMat(gXLib);
        V_003A1AD0 q;
        V_003A1AD0 p = D_0053BAD0;
        M_003A1AD0* mm = &D_005390F0;
        V_003A1AD0* pp = &p;
        Apply(pp, mm);
        q = *pp;
        a = D_00538370 + D_00538380 / q.w;
        a = (a > 0.0f) ? a : 0.0f;
        a = (a < 255.0f) ? a : 255.0f;
    }
    Nd* n = self->first;
    Ids* l = g_TextureMgr;
    l->cnt = 0;
    l->b16 = 0;
    for (; n != &self->end; n = n->next) {
        AddId(g_TextureMgr, n->GetDef()->f74);
        if (n->bC) { int id = n->f170; if (id >= 0) AddId(g_TextureMgr, id); }
    }
    cTexMan_EndBatch(g_TextureMgr);
    n = self->first;
    if (!D_0053BAE0) {
        D_0053BAE0 = 1;
        D_0053BAF0.x = 0.0f; D_0053BAF0.y = 0.0f; D_0053BAF0.z = 0.0f; D_0053BAF0.w = 0.0f;
    }
    D_005381D0 = D_0053BAF0;
    int st = 0x100005;
    if (n->GetDef()->b64) st |= 0x2000;
    XLib_SetModelContext(gXLib, mtx, 2, st);
    M_003A1AD0* cur = 0;
    while (n != &self->end) {
        if (!n->b84 || !n->f6C) { n = n->next; continue; }
        bool chg = 0;
        bool dirty = 0;
        if (n->GetM()) {
            cur = n->GetM();
            chg = 1;
        } else if (cur && !n->f74) {
            cur = 0;
            chg = 1;
        }
        if (chg) {
            if (cur) {
                Pop();
                PushMul(cur);
            } else {
                Pop();
                PushMul(mtx);
            }
            dirty = 1;
        }
        if (n->GetDef()->b64 && !(st & 0x2000)) {
            st |= 0x2000;
            dirty = 1;
        } else if (!n->GetDef()->b64 && (st & 0x2000)) {
            dirty = 1;
            st &= ~0x2000;
        }
        if (dirty) {
            if (cur)
                XLib_SetModelContext(gXLib, cur, 2, st);
            else
                XLib_SetModelContext(gXLib, mtx, 2, st);
        }
        n->Draw(o->f50, a, o->f54, 2, o->f5C);
        n = n->next;
    }
    Pop();
    D_00538278--;
    SLOT(D_00538C60)->f2F6 = 1;
}
/* merge_units: generate this block's code under its own pragmas */
#undef g_TextureMgr /* merge_units */
static inline void merge_flush_func_003A1AD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A1AD0 */

/* merge_units: begin func_003A23F0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Trivial accessor.
 */


int cParticleBase_GetRenderMatrix(void) {
    return 0;
}
static inline void merge_flush_func_003A23F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A23F0 */

/* merge_units: begin func_003A2400 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)

/* lq/sq quad copies and the VU0 subtract as GCC-style volatile asm; the unused xx locals keep retail's dead addius */
extern "C" {
#if 0 /* merge_units */
void cMemMan_Deallocate(int pool, void* p, char* file, int line);
#endif /* merge_units */
namespace mu_func_003A2400 { extern "C" void cMemMan_Deallocate(int pool, void* p, char* file, int line); } /* merge_units */
#define cMemMan_Deallocate mu_func_003A2400::cMemMan_Deallocate /* merge_units */

#if 0 /* merge_units */
extern char D_004BC5D0[];
#endif /* merge_units */
#define D_004BC5D0 (*(char (*)[])&D_004BC5D0) /* merge_units */

}

struct V_003A2400 {
    float x, y, z, w;
    V_003A2400() {}
    V_003A2400(const V_003A2400& o) { void* xx = this; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); }
    V_003A2400& operator=(const V_003A2400& o) { void* xx = this; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); return *this; }
} __attribute__((aligned(16)));

static inline V_003A2400 Sub_003A2400(const V_003A2400& a, const V_003A2400& b)
{
    V_003A2400 r;
    __asm__ volatile("lqc2 vf1, 0x0(%1); lqc2 vf2, 0x0(%2); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(%0)" : : "r"(&r), "r"(&a), "r"(&b) : "memory");
    return r;
}

struct Pos {
    char pad0[0x30];
    V_003A2400 pos;
};

struct Src_003A2400 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual Pos* Get();
};

struct Mgr2400;

struct Node2400 {
    virtual void Destroy(int);
    virtual void v1();
    virtual void Update(Mgr2400* m, Pos* p, void* a, float t);
    virtual void v3();
    virtual int IsDone(float t);
    virtual int IsActive();
    Node2400* next;
    Node2400* prev;
};

struct Head2400 {
    void* vt;
    Node2400* next;
    Node2400* prev;
};

struct Mgr2400 {
    void* vt;
    int pad4;
    Node2400* hnext;
    Node2400* hprev;
    Node2400* tnext;
    Node2400* tprev;
    Src_003A2400* src;
    int count;
    char pad20[0x40 - 0x20];
    V_003A2400 v40;
    float f50;
    char pad54[0x5C - 0x54];
    float f5C;
    float f60;
    float f64;
    unsigned char b68;
    unsigned char b69;
};

extern "C" void cParticle_NextFrame(Mgr2400* mgr, Pos* p, void* a, float dt)
{
    Node2400* n;
    Node2400* nx;

    mgr->f50 += dt;
    mgr->b68 = 0;
    mgr->b69 = 0;
    if (mgr->f64 > 0.0f) {
        mgr->f5C += mgr->f60;
        mgr->f64 -= dt;
    }
    if (mgr->count) {
        for (n = mgr->hnext; n != (Node2400*)&mgr->tnext; n = nx) {
            nx = n->next;
            if (n->IsDone(mgr->f50)) {
                Node2400* nn = n->next;
                Node2400* np = n->prev;
                np->next = nn;
                nn->prev = np;
                mgr->count--;
                {
                    AllocGuard g;
                    n->Destroy(-1);
                    cMemMan_Deallocate(0, n, D_004BC5D0, 0x638);
                }
            } else {
                if (n->IsActive() && !mgr->b69) {
                    Src_003A2400* s = mgr->src;
                    if (s->Get()) {
                        const V_003A2400* pv = &p->pos;
                        V_003A2400 d = Sub_003A2400(s->Get()->pos, *pv);
                        mgr->v40 = d;
                        mgr->b69 = 1;
                    }
                }
                n->Update(mgr, p, a, mgr->f50);
            }
        }
    }
}
#undef cMemMan_Deallocate /* merge_units */
#undef D_004BC5D0 /* merge_units */
static inline void merge_flush_func_003A2400(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A2400 */

/* merge_units: begin func_003A2650 */
#pragma push /* merge_units */
#include "particle_types.h"

typedef struct Obj_003A2650 { char pad[0x30]; Q q; char pad2[0x28]; signed char value; } Obj_003A2650;

/* Optionally copies the vector at +0x30 out and returns the byte at +0x68. */
#pragma peephole off
signed char cParticle_GetEvent(Obj_003A2650* self, Q* out)
{
    if (out) {
        *out = self->q;
    }
    return self->value;
}
#pragma peephole reset
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003A2650(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A2650 */

/* merge_units: begin func_003A2670 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Particle emitter helpers.
 */


/* Returns 1 if the emitter has a pending flag set. */
int cParticle_EventHappened(ParticleEmitter* e) {
    return e->pending != 0;
}

/* Sets the rate to base scaled by (1 + rateScale). */
void cParticle_SetScale(ParticleEmitter* e, float base) {
    e->rate = base + base * e->rateScale;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003A2670(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A2670 */

/* merge_units: begin func_003A26A0 */
#pragma push /* merge_units */
/* library prototypes shared by the blocks below (C linkage) */
#if 0 /* merge_units */
int cMemMan_Deallocate();
#endif /* merge_units */


#pragma cplusplus on
#pragma inline_depth(8)

extern "C" {
void* cMemMan_Allocate(int, int, char*, int);
void* cLList_cParticleDefinitionPtr_opIndex(void* self, int n);
extern char D_0053B544[];
#if 0 /* merge_units */
extern char D_004BC5D0[];
#endif /* merge_units */
#define D_004BC5D0 (*(char (*)[])&D_004BC5D0) /* merge_units */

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
namespace mu_func_003A26A0 { extern "C" Node3A26A0* cParticleSpline_ctor(void* p, Node3A26A0* ins, Desc3A26A0* d, int a, float f); } /* merge_units */
#define cParticleSpline_ctor mu_func_003A26A0::cParticleSpline_ctor /* merge_units */



#if 0 /* merge_units */
Node3A26A0* cParticleSpray_ctor(void* p, Node3A26A0* ins, Desc3A26A0* d, int a, float f);
#endif /* merge_units */
void* cParticleSpray_ctor(void*, void*, void*, int, float); /* merge_units */
namespace mu_func_003A26A0 { extern "C" Node3A26A0* cParticleSpray_ctor(void* p, Node3A26A0* ins, Desc3A26A0* d, int a, float f); } /* merge_units */
#define cParticleSpray_ctor mu_func_003A26A0::cParticleSpray_ctor /* merge_units */



#if 0 /* merge_units */
Node3A26A0* cParticleShatter_ctor(void* p, Node3A26A0* ins, Desc3A26A0* d, int a, float f, V43A26A0* v);
#endif /* merge_units */
namespace mu_func_003A26A0 { extern "C" Node3A26A0* cParticleShatter_ctor(void* p, Node3A26A0* ins, Desc3A26A0* d, int a, float f, V43A26A0* v); } /* merge_units */
#define cParticleShatter_ctor mu_func_003A26A0::cParticleShatter_ctor /* merge_units */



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
#undef D_004BC5D0 /* merge_units */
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
struct V_003A2A90 {
    float x, y, z, w;
    V_003A2A90() {}
    V_003A2A90(const V_003A2A90& o) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(this), "r"(&o) : "memory"); void* xx = this; }
} __attribute__((aligned(16)));
static inline V_003A2A90 operator+(const V_003A2A90& a, const V_003A2A90& b) {
    V_003A2A90 c;
    __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vadd.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(&c), "r"(&a), "r"(&b) : "memory");
    return c;
}
struct Box_003A2A90 {
    __int128 q[2];
    void Add(const V_003A2A90& p) {
        __asm__ volatile("lqc2 $vf1, 0x0(%0); lqc2 $vf2, 0x0(%1); lqc2 $vf3, 0x0(%2); vmini.xyz $vf1, $vf1, $vf3; vmax.xyz $vf2, $vf2, $vf3; sqc2 $vf1, 0x0(%0); sqc2 $vf2, 0x0(%1)" : : "r"(&q[0]), "r"(&q[1]), "r"(&p) : "memory");
    }
    V_003A2A90& Min() { return *(V_003A2A90*)&q[0]; }
    V_003A2A90& Max() { return *(V_003A2A90*)&q[1]; }
} __attribute__((aligned(16)));
struct Data { char pad[0x890]; Box_003A2A90 box; };
struct Obj_003A2A90 { char pad[0x24]; Data* d; char pad28[0x18]; V_003A2A90 pos; char pad50[0x19]; unsigned char f69; Box_003A2A90* Get() { return &d->box; } };
extern "C" Box_003A2A90 cParticle_bbox;
extern "C" Box_003A2A90* cParticle_GetBBox(Obj_003A2A90* o);
Box_003A2A90* cParticle_GetBBox(Obj_003A2A90* o)
{
    if (!o->f69) return &o->d->box;
    {
        /* 32-byte box copy: both lq before both sq, as four GCC-style lq/sq statements */
        __int128 t0, t1;
        Box_003A2A90* d = &cParticle_bbox;
        const Box_003A2A90* s = &o->d->box;
        __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t0) : "r"(s) : "memory");
        __asm__ volatile("lq %0, 0x10(%1)" : "=r"(t1) : "r"(s) : "memory");
        __asm__ volatile("sq %0, 0x0(%1)" : : "r"(t0), "r"(d) : "memory");
        __asm__ volatile("sq %0, 0x10(%1)" : : "r"(t1), "r"(d) : "memory");
    }
    V_003A2A90 a = o->pos + *(V_003A2A90*)&o->d->box.q[0];
    cParticle_bbox.Add(a);
    V_003A2A90 b = o->pos + *(V_003A2A90*)&o->d->box.q[1];
    cParticle_bbox.Add(b);
    return &cParticle_bbox;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003A2A90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A2A90 */

/* merge_units: begin func_003A2BA0 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_003A2BA0 { extern "C" int cMemMan_Deallocate(...); } /* merge_units */
#pragma pop /* merge_units */
#define cMemMan_Deallocate mu_func_003A2BA0::cMemMan_Deallocate /* merge_units */
#define D_004BC5D0 (*(char (*)[])&D_004BC5D0) /* merge_units */
#pragma cplusplus on

extern "C" {
extern char D_004DFAC8[];
extern char cInsertList_cParticleBase_cStartNode_vtable[];
#if 0 /* merge_units */
extern char cParticleListItem_cParticleBase_vtable[];
#endif /* merge_units */
#define cParticleListItem_cParticleBase_vtable (*(char (*)[])&cParticleListItem_cParticleBase_vtable) /* merge_units */

#if 0 /* merge_units */
void operator_delete(void* allocation);
#endif /* merge_units */
namespace mu_func_003A2BA0 { extern "C" void operator_delete(void* allocation); } /* merge_units */
#define operator_delete mu_func_003A2BA0::operator_delete /* merge_units */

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
        m->vtable = cInsertList_cParticleBase_cStartNode_vtable;
        if (m)
            m->vtable = cParticleListItem_cParticleBase_vtable;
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
#undef cMemMan_Deallocate /* merge_units */
#undef D_004BC5D0 /* merge_units */
#undef cParticleListItem_cParticleBase_vtable /* merge_units */
#undef operator_delete /* merge_units */
static inline void merge_flush_func_003A2BA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A2BA0 */

/* merge_units: begin func_003A2DD0 */
#pragma push /* merge_units */
#define D_004BC5D0 (*(char (*)[])&D_004BC5D0) /* merge_units */
#define cParticleListItem_cParticleBase_vtable (*(char (*)[])&cParticleListItem_cParticleBase_vtable) /* merge_units */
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
#if 0 /* merge_units */
extern TblTC randomVector;
#endif /* merge_units */
#define randomVector (*(TblTC*)&randomVector) /* merge_units */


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
namespace mu_func_003A2DD0 { extern "C" NodeTC* cParticleSpline_ctor(void* p, NodeTC* ins, DescTC* d, int a, float f); } /* merge_units */
#define cParticleSpline_ctor mu_func_003A2DD0::cParticleSpline_ctor /* merge_units */





#if 0 /* merge_units */
NodeTC* cParticleSpray_ctor(void* p, NodeTC* ins, DescTC* d, int a, float f);
#endif /* merge_units */
namespace mu_func_003A2DD0 { extern "C" NodeTC* cParticleSpray_ctor(void* p, NodeTC* ins, DescTC* d, int a, float f); } /* merge_units */
#define cParticleSpray_ctor mu_func_003A2DD0::cParticleSpray_ctor /* merge_units */





#if 0 /* merge_units */
NodeTC* cParticleShatter_ctor(void* p, NodeTC* ins, DescTC* d, int a, float f, V4TC* v);
#endif /* merge_units */
namespace mu_func_003A2DD0 { extern "C" NodeTC* cParticleShatter_ctor(void* p, NodeTC* ins, DescTC* d, int a, float f, V4TC* v); } /* merge_units */
#define cParticleShatter_ctor mu_func_003A2DD0::cParticleShatter_ctor /* merge_units */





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
    void* a = cParticleListItem_cParticleBase_vtable;
    void* b = cInsertList_cParticleBase_cStartNode_vtable;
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
    self->x58 = self->desc->x4C * (2.0f * (((float*)&randomVector)[t->b70 + 3] - 0.5f));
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
#undef D_004BC5D0 /* merge_units */
#undef cParticleListItem_cParticleBase_vtable /* merge_units */
#undef randomVector /* merge_units */
#undef cParticleSpline_ctor /* merge_units */
#undef cParticleSpray_ctor /* merge_units */
#undef cParticleShatter_ctor /* merge_units */
static inline void merge_flush_func_003A2DD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A2DD0 */

/* merge_units: begin func_003A3210 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_003A3210 { extern "C" void operator_delete(void* allocation); } /* merge_units */
#pragma pop /* merge_units */
#define operator_delete mu_func_003A3210::operator_delete /* merge_units */
#define cParticleListItem_cParticleBase_vtable (*(char (*)[])&cParticleListItem_cParticleBase_vtable) /* merge_units */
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
        m->vtable = cInsertList_cParticleBase_cStartNode_vtable;
        if (m)
            m->vtable = cParticleListItem_cParticleBase_vtable;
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
#undef operator_delete /* merge_units */
#undef cParticleListItem_cParticleBase_vtable /* merge_units */
static inline void merge_flush_func_003A3210(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A3210 */

/* merge_units: begin func_003A32B0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor: restore the vtable chain, optionally delete. */
DEFINE_VTABLE_CHAIN_DTOR2(cInsertList_cParticleBase_cStartNode_dtor, cInsertList_cParticleBase_cStartNode_vtable, cParticleListItem_cParticleBase_vtable)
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
static inline void merge_flush_cParticleBox_SetBoxData(void) {} /* merge_units */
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


#if 0 /* merge_units */
extern int cParticleShatter_SetShatterData(void* system, int a1, int a2, int a3, int t0, int t1, float f);
#endif /* merge_units */


int cParticle_SetShatterData(ParticleHandle* h, int a1, int a2, int a3, int t0, int t1, float f) { extern int cParticleShatter_SetShatterData(void* system, int a1, int a2, int a3, int t0, int t1, float f); /* merge_units */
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
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct IterRet; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct IterContainer; /* merge_units */
#pragma pop /* merge_units */
void std_list_cParticleDefinitionPtr_begin_void(struct IterRet* out, struct IterContainer* c); /* merge_units */



#if 0 /* merge_units */
extern void std_list_cParticleDefinitionPtr_end_void(It3430* out, void* list);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct IterRet; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct IterContainer; /* merge_units */
#pragma pop /* merge_units */
void std_list_cParticleDefinitionPtr_end_void(struct IterRet* out, struct IterContainer* c); /* merge_units */



#if 0 /* merge_units */
extern It3430* cConstLListIterator_cParticleDefinitionPtr_ctor(It3430* dst, It3430* src);
#endif /* merge_units */
Word * cConstLListIterator_cParticleDefinitionPtr_ctor(); /* merge_units */
#define cConstLListIterator_cParticleDefinitionPtr_ctor(...) ((It3430 *)cConstLListIterator_cParticleDefinitionPtr_ctor(__VA_ARGS__)) /* merge_units */




int GetEffectID__15cParticleSystemCFRC1(Mgr3430* m, Key3430* key)
{ extern void std_list_cParticleDefinitionPtr_begin_void(It3430* out, void* list); extern void std_list_cParticleDefinitionPtr_end_void(It3430* out, void* list); /* merge_units */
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
#undef cConstLListIterator_cParticleDefinitionPtr_ctor /* merge_units */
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




int cParticleSystem_GetEffectID(void* self, const char* s)
{ extern void GetEffectID__15cParticleSystemCFRC1(void* self, char* name); /* merge_units */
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
static inline void merge_flush_func_003A35C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A35C0 */

/* merge_units: begin func_003A3670 */
#pragma push /* merge_units */
#define D_004BC5D0 (*(char (*)[])&D_004BC5D0) /* merge_units */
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
#if 0 /* merge_units */
extern int g_TextureMgr;
#endif /* merge_units */
#define g_TextureMgr (*(int*)&g_TextureMgr) /* merge_units */


#if 0 /* merge_units */
extern PBuf D_0053B560[4];
#endif /* merge_units */
extern char D_0053B560 []; /* merge_units */
#define D_0053B560 (*(PBuf (*)[4])&D_0053B560) /* merge_units */


#if 0 /* merge_units */
void std_list_cParticleDefinitionPtr_begin_void_2(PIt* out, PList* l);
#endif /* merge_units */
void std_list_cParticleDefinitionPtr_begin_void_2(Iter* out, PtrVec* v); /* merge_units */
namespace mu_func_003A3670 { extern "C" void std_list_cParticleDefinitionPtr_begin_void_2(PIt* out, PList* l); } /* merge_units */
#define std_list_cParticleDefinitionPtr_begin_void_2 mu_func_003A3670::std_list_cParticleDefinitionPtr_begin_void_2 /* merge_units */




#if 0 /* merge_units */
PIt* cLListIterator_cParticleDefinitionPtr_ctor(PIt* dst, PIt* src);
#endif /* merge_units */
Word* cLListIterator_cParticleDefinitionPtr_ctor(Word* dst, Word* src); /* merge_units */
namespace mu_func_003A3670 { extern "C" PIt* cLListIterator_cParticleDefinitionPtr_ctor(PIt* dst, PIt* src); } /* merge_units */
#define cLListIterator_cParticleDefinitionPtr_ctor mu_func_003A3670::cLListIterator_cParticleDefinitionPtr_ctor /* merge_units */




#if 0 /* merge_units */
void std_list_cParticleDefinitionPtr_end_void_2(PIt* out, PList* l);
#endif /* merge_units */
void std_list_cParticleDefinitionPtr_end_void_2(Iter* out, Tree* t); /* merge_units */
namespace mu_func_003A3670 { extern "C" void std_list_cParticleDefinitionPtr_end_void_2(PIt* out, PList* l); } /* merge_units */
#define std_list_cParticleDefinitionPtr_end_void_2 mu_func_003A3670::std_list_cParticleDefinitionPtr_end_void_2 /* merge_units */




void std_list_deleter_voidPtr_erase_listdeleter_listdeleter(PIt* out, PList* l, PIt* first, PIt* last);
#if 0 /* merge_units */
void cTexMan_RemoveTexture(int a, int b, int c);
#endif /* merge_units */
namespace mu_func_003A3670 { extern "C" void cTexMan_RemoveTexture(int a, int b, int c); } /* merge_units */
#define cTexMan_RemoveTexture mu_func_003A3670::cTexMan_RemoveTexture /* merge_units */

#if 0 /* merge_units */
void cMemMan_Deallocate(int pool, void* p, char* file, int line);
#endif /* merge_units */
namespace mu_func_003A3670 { extern "C" void cMemMan_Deallocate(int pool, void* p, char* file, int line); } /* merge_units */
#define cMemMan_Deallocate mu_func_003A3670::cMemMan_Deallocate /* merge_units */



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
#undef D_004BC5D0 /* merge_units */
#undef g_TextureMgr /* merge_units */
#undef D_0053B560 /* merge_units */
#undef std_list_cParticleDefinitionPtr_begin_void_2 /* merge_units */
#undef cLListIterator_cParticleDefinitionPtr_ctor /* merge_units */
#undef std_list_cParticleDefinitionPtr_end_void_2 /* merge_units */
#undef cTexMan_RemoveTexture /* merge_units */
#undef cMemMan_Deallocate /* merge_units */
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
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_003A38A0 { extern "C" void operator_delete(void* allocation); } /* merge_units */
#pragma pop /* merge_units */
#define operator_delete mu_func_003A38A0::operator_delete /* merge_units */
#pragma cplusplus on

/* Deleting destructor: restore the vtable chain, optionally delete. */
extern void * const cParticleDefinition_vtable[];
extern "C" VtableChainObject* cParticleDefinition_dtor(VtableChainObject* self,
                                   short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)cParticleDefinition_vtable);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const cParticleDefinition_vtable[6] = { (void*)0x0, (void*)0x0, (void*)cParticleDefinition_dtor, (void*)0x0, (void*)0x0, (void*)0x0 };
#undef operator_delete /* merge_units */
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
#if 0 /* merge_units */
extern unsigned long long gAlphaBlendModes;
#endif /* merge_units */
extern char gAlphaBlendModes []; /* merge_units */
#define gAlphaBlendModes (*(unsigned long long*)&gAlphaBlendModes) /* merge_units */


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
    gAlphaBlendModes = 0x44 | ((unsigned long long)0x80 << 32);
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
#undef gAlphaBlendModes /* merge_units */
static inline void merge_flush_func_003A3910(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A3910 */

/* merge_units: begin func_003A39B0 */
#pragma push /* merge_units */
/* cSplineDefinition_SetMiscData (particle, mw38): copy two V4s and a {xyz,(float)count} V4 into a particle emitter.
   GCC-style volatile lq/sq copy + dead address locals give retail's duplicate addius (LESSONS c57da). */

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

/* merge_units: begin func_003A43A0 */
#pragma push /* merge_units */
#pragma cplusplus on
/* propagation off keeps the inlined copies' dead address computations; loops test at the bottom */
#pragma opt_propagation off
#pragma opt_rotateloops off

extern "C" {
#if 0 /* merge_units */
long long strtod(char*, char**);
#endif /* merge_units */
namespace mu_func_003A43A0 { extern "C" long long strtod(char*, char**); } /* merge_units */
#define strtod mu_func_003A43A0::strtod /* merge_units */


#if 0 /* merge_units */
float SoftFloat_DoubleToFloat(long long);
#endif /* merge_units */
namespace mu_func_003A43A0 { extern "C" float SoftFloat_DoubleToFloat(long long); } /* merge_units */
#define SoftFloat_DoubleToFloat mu_func_003A43A0::SoftFloat_DoubleToFloat /* merge_units */


long strtol(const char*, char**, int);
float _f_ulltof(unsigned long long);
float SoftFloat_S64ToFloat(long long);
long long SoftFloat_DoubleMultiply(long long, long long);
int _dpfne(long long, long long);
char* strncpy(char*, const char*, unsigned int);
#if 0 /* merge_units */
void Libc_Strcpy(char*, const char*);
#endif /* merge_units */
char* Libc_Strcpy(void* dst, const void* src); /* merge_units */
namespace mu_func_003A43A0 { extern "C" void Libc_Strcpy(char*, const char*); } /* merge_units */
#define Libc_Strcpy mu_func_003A43A0::Libc_Strcpy /* merge_units */




#if 0 /* merge_units */
void cParticleSystem_CopyEffectName(char*, char*, int);
#endif /* merge_units */
void cParticleSystem_CopyEffectName(char* out, const char* path, unsigned int n); /* merge_units */
namespace mu_func_003A43A0 { extern "C" void cParticleSystem_CopyEffectName(char*, char*, int); } /* merge_units */
#define cParticleSystem_CopyEffectName mu_func_003A43A0::cParticleSystem_CopyEffectName /* merge_units */




extern char D_004BC648[];
}

/* max.s has no C form */
static inline float FMax_43A0(float lo, float x) { float r; asm { max.s r, x, lo } return r; }
/* VU0 identity-matrix store (vf0/qmfc2/pexcw): no C equivalent */
static inline void UnitMtx_43A0(void* p) { void* d = p; __int128 t; __asm__ volatile("sqc2 $vf0, 0x30(%1); qmfc2.ni %0, $vf0; pcpyud %0, %0, $zero; sq %0, 0x10(%1); pexcw %0, %0; sq %0, 0x20(%1); pcpyud %0, %0, $zero; sq %0, 0x0(%1)" : "=&r"(t) : "r"(d) : "memory"); }

struct V4_43A0 {
    float x, y, z, w;
    V4_43A0() {}
    V4_43A0(const V4_43A0& o)
    {
        { void* xx = this; } /* dead on purpose: retail computes the destination first */
        __int128 t;
        __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(this), "r"(&o) : "memory");
    }
    V4_43A0& operator=(const V4_43A0& o)
    {
        { void* xx = this; } /* dead on purpose: retail computes the destination first */
        __int128 t;
        __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(this), "r"(&o) : "memory");
        return *this;
    }
} __attribute__((aligned(16)));

struct Mk_43A0 : V4_43A0 {
    Mk_43A0(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
};

struct Range_43A0 {
    V4_43A0 a, b;
    Range_43A0(const V4_43A0& pa, const V4_43A0& pb) : a(pa), b(pb) {}
    Range_43A0& operator=(const Range_43A0& o)
    {
        __int128 qa, qb;
        __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); sq %1, 0x10(%2)" : "=&r"(qa), "=&r"(qb) : "r"(this), "r"(&o) : "memory");
        return *this;
    }
};

struct Mtx_43A0 {
    V4_43A0 r[4];
    /* VU0 identity-matrix store (vf0/qmfc2/pexcw): no C equivalent */
    void Identity()
    {
        { void* xx = this; } /* dead on purpose: retail computes the matrix address twice */
        __int128 t;
        __asm__ volatile("sqc2 $vf0, 0x30(%1); qmfc2.ni %0, $vf0; pcpyud %0, %0, $zero; sq %0, 0x10(%1); pexcw %0, %0; sq %0, 0x20(%1); pcpyud %0, %0, $zero; sq %0, 0x0(%1)" : "=&r"(t) : "r"(this) : "memory");
    }
};

struct Ent_43A0 {
    char name[0x10];
    int cnt;
    float key[16];
    float val[16];
    char pad94[0xA0 - 0x94];
    Mtx_43A0 m;
};

struct PD_43A0 {
    virtual void v0();
    virtual void Parse(char* s, float ver);
    virtual void Bounds(float* c, V4_43A0* lo, V4_43A0* hi);
    char pad4[0xC - 0x4];
    int i0C;
    float f10, f14, f18, f1C, f20, f24, f28, f2C, f30, f34;
    int i38, i3C;
    float f40, f44, f48, f4C, f50, f54;
    int i58, i5C, i60;
    unsigned char b64;
    float f68, f6C, f70;
    char pad74[0x140 - 0x74];
    float f140[3];
    float f14C;
    char pad150[0x15C - 0x150];
    float f15C;
    char pad160[0x16C - 0x160];
    float f16C;
    char name170[0x10];
    int i180;
    char pad184[0x190 - 0x184];
    Ent_43A0 e[8];
    Range_43A0 r890;
    Mtx_43A0 m8B0;
    int i8F0;
};
#define HALF ((long long)0x3FE00000 << 32)

extern "C" bool cParticleDefinition_Load(PD_43A0* self, char* str, char* name, float ver)
{
    char* s = str;
    bool ok; /* a bool local gives retail's daddiu return value */
    V4_43A0 lo;
    V4_43A0 hi;
    self->f140[0] = RD();
    self->f140[1] = RD();
    self->f140[2] = RD();
    NL();
    lo.w = RD();
    NL();
    self->i0C = strtoul(s, &s, 10);
    self->f10 = _f_ulltof(strtoul(s, &s, 10));
    NL();
    self->f14 = SoftFloat_DoubleToFloat(SoftFloat_DoubleMultiply(HALF, strtod(s, &s)));
    self->f18 = RD();
    NL();
    self->f1C = SoftFloat_DoubleToFloat(SoftFloat_DoubleMultiply(HALF, strtod(s, &s)));
    self->f20 = 1.0f / FMax_43A0(1e-7f, RD());
    NL();
    self->f24 = SoftFloat_DoubleToFloat(SoftFloat_DoubleMultiply(HALF, strtod(s, &s)));
    self->f28 = 1.0f / FMax_43A0(1e-7f, RD());
    NL();
    self->f50 = RD();
    self->f2C = RD();
    if (ver < 1.9f) {
        self->f50 *= 0.5f;
        self->f2C *= 0.5f;
    }
    self->f14C = self->f50;
    NL();
    self->f30 = self->f14C / FMax_43A0(1e-7f, RD());
    self->f34 = 1.0f / FMax_43A0(1e-7f, RD());
    NL();
    if (ver >= 2.0f) {
        self->i58 = strtoul(s, &s, 10);
        self->f54 = RD();
        NL();
    } else {
        self->i58 = 0;
    }
    self->i38 = strtoul(s, &s, 10);
    NL();
    self->i3C = strtoul(s, &s, 10);
    self->f40 = RD();
    self->f44 = SoftFloat_DoubleToFloat(SoftFloat_DoubleMultiply((long long)0x40600000 << 32, strtod(s, &s)));
    self->f48 = RD();
    NL();
    if (ver >= 1.9f) {
        self->f4C = RD();
        NL();
    } else {
        *(int*)&self->f4C = 0;
    }
    if (strchr(s, ';')[1] == 's') {
        self->i5C = strtol(s, &s, 10);
        NL();
    } else {
        self->i5C = 0;
    }
    if (ver >= 1.5f) {
        self->i60 = strtoul(s, &s, 10);
        NL();
    } else {
        self->i60 = 0;
    }
    if (ver >= 1.9f) {
        self->b64 = _dpfne(strtod(s, &s), 0);
        NL();
        self->f68 = RD();
        self->f6C = RD();
        self->f70 = RD();
        NL();
    } else {
        self->b64 = 0;
        *(int*)&self->f68 = 0;
    }
    if (ver >= 2.0f) {
        self->i8F0 = strtoul(s, &s, 10);
        NL();
    } else {
        self->i8F0 = 0;
    }
    NL();
    if (*s != ' ' && name) {
        int n = 0;
        s = strchr(s, ';') - 5;
        while ((s - n)[-1] != '\\') n++;
        strncpy(name, s - n, n);
        Libc_Strcpy(name + n, D_004BC648);
    } else {
        *name = 0;
    }
    NL();
    NL();
    NL();
    lo.x = RD();
    lo.y = RD();
    lo.z = RD();
    self->f15C = 1.0f / FMax_43A0(1e-7f, RD());
    NL();
    hi.x = RD();
    hi.y = RD();
    hi.z = RD();
    self->f16C = 1.0f / FMax_43A0(1e-7f, RD());
    NL();
    {
        char* e = strchr(s, ';');
        *(__int128*)self->name170 = 0;
        cParticleSystem_CopyEffectName(self->name170, s, e - s - 1);
    }
    NL();
    self->i180 = strtoul(s, &s, 10);
    NL();
    for (int i = 0; i < self->i180; i++) {
        {
            char* e = strchr(s, ';');
            int off = i * sizeof(Ent_43A0); /* explicit offset: retail adds it before self */
            Ent_43A0* en = (Ent_43A0*)(off + (char*)self->e);
            *(__int128*)en->name = 0;
            cParticleSystem_CopyEffectName(en->name, s, e - s - 1);
        }
        NL();
        int cnt = strtoul(s, &s, 10);
        if (s[1] == 'n' || s[2] == 'n') {
            self->e[i].cnt = cnt;
            if (cnt > 0) {
                NL();
                for (int k = 0; k < cnt; k++) {
                    self->e[i].key[k] = SoftFloat_S64ToFloat(strtol(s, &s, 10)) / 60.0f;
                    self->e[i].val[k] = RD();
                }
            }
        } else {
            self->e[i].cnt = 1;
            *(int*)&self->e[i].key[0] = 0;
            self->e[i].val[0] = 1.0f;
        }
        NL();
        UnitMtx_43A0(&self->e[i].m);
        self->e[i].m.r[0].x = RD();
        self->e[i].m.r[0].y = RD();
        self->e[i].m.r[0].z = RD();
        NL();
        self->e[i].m.r[1].x = RD();
        self->e[i].m.r[1].y = RD();
        self->e[i].m.r[1].z = RD();
        if (s[1] == 'm' || s[2] == 'm') {
            NL();
            self->e[i].m.r[2].x = RD();
            self->e[i].m.r[2].y = RD();
            self->e[i].m.r[2].z = RD();
            NL();
            self->e[i].m.r[3].x = RD();
            self->e[i].m.r[3].y = RD();
            self->e[i].m.r[3].z = RD();
            NL();
        } else {
            V4_43A0 t(self->e[i].m.r[0]);
            self->e[i].m.r[3] = t;
            NL();
        }
    }
    {
    V4_43A0 c0;
    V4_43A0 c1;
    if (ver >= 1.6f) {
        c0.x = RD();
        c0.y = RD();
        c0.z = RD();
        c0.w = 1.0f;
        NL();
        if (ver >= 1.7f) {
            c1.x = RD();
            c1.y = RD();
            c1.z = RD();
            c1.w = 1.0f;
            NL();
        } else {
            c0 = Mk_43A0(0.0f, 0.0f, 0.0f, 1.0f);
            c1 = Mk_43A0(0.0f, 0.0f, 0.0f, 1.0f);
        }
    } else {
        c0 = Mk_43A0(0.0f, 0.0f, 0.0f, 1.0f);
        c1 = Mk_43A0(0.0f, 0.0f, 0.0f, 1.0f);
    }
    self->r890 = Range_43A0(c0, c1);
    }
    if (ver >= 1.9f) {
        self->m8B0.Identity();
        self->m8B0.r[0].x = RD();
        self->m8B0.r[0].y = RD();
        self->m8B0.r[0].z = RD();
        NL();
        self->m8B0.r[1].x = RD();
        self->m8B0.r[1].y = RD();
        self->m8B0.r[1].z = RD();
        NL();
        self->m8B0.r[2].x = RD();
        self->m8B0.r[2].y = RD();
        self->m8B0.r[2].z = RD();
        NL();
    } else {
        self->m8B0.Identity();
    }
    self->Parse(s, ver);
    self->Bounds(self->f140, &lo, &hi);
    ok = 1;
    return ok;
}
#undef strtod /* merge_units */
#undef SoftFloat_DoubleToFloat /* merge_units */
#undef Libc_Strcpy /* merge_units */
#undef cParticleSystem_CopyEffectName /* merge_units */
static inline void merge_flush_func_003A43A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A43A0 */

/* merge_units: begin func_003A5550 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
#include "SFOLobby_helpers.h"
int strlen(const char *);
#if 0 /* merge_units */
char *strncpy(void *, const void *, int);
#endif /* merge_units */





/* Lower-cased base name (no directory, no extension, max 16 chars) of a path. */
extern char* strchr(const char* s, int c);
extern char* strrchr(const char* s, int c);
#if 0 /* merge_units */
extern int Libc_Tolower(int c);
#endif /* merge_units */



static inline unsigned int Min_3A5550(unsigned int a, unsigned int b) { return a < b ? a : b; }

void cParticleSystem_CopyEffectName(char* out, const char* path, unsigned int n)
{ extern char *strncpy(void *, const void *, int); extern int Libc_Tolower(int c); /* merge_units */
    char* p;
    char buf[0x80];
    unsigned int i;
    char* name;
    if (n == 0) {
        Libc_Strcpy(buf, path);
    } else {
        strncpy(buf, path, n);
        buf[n] = 0;
    }
    p = strchr(buf, '.');
    if (p)
        *p = 0;
    name = strrchr(buf, '\\');
    if (!name)
        name = buf;
    else
        name++;
    for (i = 0; i < Min_3A5550(strlen(name) + 1, 16); i++)
        *out++ = Libc_Tolower(name[i]);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003A5550(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A5550 */

/* merge_units: begin func_003A5630 */
#pragma push /* merge_units */
#define D_004BC5D0 (*(char (*)[])&D_004BC5D0) /* merge_units */
#pragma cplusplus on
#pragma opt_loop_invariants off
#pragma opt_propagation off

extern "C" {
void* cVector_ctor_void(void*);



#if 0 /* merge_units */
int strtoul(char*, char**, int);
#endif /* merge_units */
namespace mu_func_003A5630 { extern "C" int strtoul(char*, char**, int); } /* merge_units */
#define strtoul mu_func_003A5630::strtoul /* merge_units */




#if 0 /* merge_units */
void cParticleDefinition_ctor(void*);
#endif /* merge_units */
struct BoundsObj; /* merge_units */
BoundsObj* cParticleDefinition_ctor(BoundsObj* o); /* merge_units */
namespace mu_func_003A5630 { extern "C" void cParticleDefinition_ctor(void*); } /* merge_units */
#define cParticleDefinition_ctor mu_func_003A5630::cParticleDefinition_ctor /* merge_units */




#if 0 /* merge_units */
void cParticleDefinition_Load(void*, float, char*, int);
#endif /* merge_units */
namespace mu_func_003A5630 { extern "C" void cParticleDefinition_Load(void*, float, char*, int); } /* merge_units */
#define cParticleDefinition_Load mu_func_003A5630::cParticleDefinition_Load /* merge_units */


extern char D_004DFB90[];
extern char D_004DFB70[];
}

struct Elem3A5630 {
    int d[4];
};

struct Obj3A5630 {
    void* vt;
    unsigned char type;
    char pad5[0x900 - 5];
    Elem3A5630 e[1];
};

inline void* Alloc3A5630(int size, int line)
{
    AllocGuard g;
    return cMemMan_Allocate(0, size, D_004BC5D0, line);
}

inline Obj3A5630* Ctor3A5630(Obj3A5630* r, char* vt, int end)
{
    if (r) {
        Elem3A5630* e;
        cParticleDefinition_ctor(r);
        r->vt = vt;
        e = r->e;
        do {
            cVector_ctor_void(e);
            e++;
        } while (e != (Elem3A5630*)((char*)r + end));
    }
    return r;
}

extern "C" Obj3A5630* cParticleSystem_Load_charP_charP_cParticleDefinitionP(void* self, char* str, int arg, Obj3A5630* obj)
{
    char* s = str;
    Obj3A5630* r = 0;
    float ver;
    unsigned char type;

    ver = SoftFloat_DoubleToFloat(strtod(s, &s));
    if (ver <= 2.1f) {
        s = strchr(s, '\n') + 1;
        type = strtoul(s, &s, 10);
        s = strchr(s, '\n') + 1;
        if (obj) {
            r = obj;
        } else if (type == 0) {
            r = Ctor3A5630((Obj3A5630*)Alloc3A5630(0x9D0, 0x1AB), D_004DFB90, 0x990);
        } else if (type == 1) {
            r = Ctor3A5630((Obj3A5630*)Alloc3A5630(0xA70, 0x1AF), D_004DFB70, 0xA20);
        }
        r->type = type;
        cParticleDefinition_Load(r, ver, s, arg);
    }
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_004BC5D0 /* merge_units */
#undef strtoul /* merge_units */
#undef cParticleDefinition_ctor /* merge_units */
#undef cParticleDefinition_Load /* merge_units */
static inline void merge_flush_func_003A5630(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A5630 */

/* merge_units: begin func_003A5890 */
#pragma push /* merge_units */
#define FLT_MAX 3.4028235e38f
typedef struct BoundsObj { void* vt; char pad[0x88C]; float mn[4]; float mx[4]; } BoundsObj;
/* Constructor: sets vtable and empty bounds. */
BoundsObj* cParticleDefinition_ctor(BoundsObj* o)
{
    o->vt = ((char*)cParticleDefinition_vtable);
    o->mn[0] = FLT_MAX; o->mn[1] = FLT_MAX; o->mn[2] = FLT_MAX; o->mn[3] = 1.0f;
    o->mx[0] = -FLT_MAX; o->mx[1] = -FLT_MAX; o->mx[2] = -FLT_MAX; o->mx[3] = 1.0f;
    return o;
}
static inline void merge_flush_func_003A5890(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A5890 */

/* merge_units: begin func_003A58E0 */
#pragma push /* merge_units */
#pragma cplusplus on

typedef unsigned long u64_t_003A58E0;
struct V4_003A58E0 {
    float x, y, z, w;
    V4_003A58E0(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    V4_003A58E0& operator=(const V4_003A58E0& o) { V4_003A58E0* pd = this; const V4_003A58E0* ps = &o; __int128 q; asm volatile { lq q, 0(ps); sq q, 0(pd) } return *this; }
} __attribute__((aligned(16)));
struct IV4 {
    int x, y, z, w;
    IV4(int a, int b, int c, int d) { x = a; y = b; z = c; w = d; }
    IV4& operator=(const IV4& o) { IV4* pd = this; const IV4* ps = &o; __int128 q; asm volatile { lq q, 0(ps); sq q, 0(pd) } return *this; }
} __attribute__((aligned(16)));
struct Res { char pad[4]; char name[0x9C]; };
struct Def_003A58E0 {
    char pad0[0x38];
    int blend;              /* 0x38 */
    char pad3C[0x74 - 0x3C];
    int tex;                /* 0x74 */
    char pad78[0x80 - 0x78];
    IV4 q80;                /* 0x80 */
    V4_003A58E0 q90;                 /* 0x90 */
    u64_t_003A58E0 tag;              /* 0xA0 */
    u64_t_003A58E0 ad;               /* 0xA8 */
    u64_t_003A58E0 r0;               /* 0xB0 */
    u64_t_003A58E0 r0id;             /* 0xB8 */
    u64_t_003A58E0 r1;               /* 0xC0 */
    u64_t_003A58E0 r1id;             /* 0xC8 */
    u64_t_003A58E0 r2;               /* 0xD0 */
    u64_t_003A58E0 r2id;             /* 0xD8 */
    V4_003A58E0 qE0;                 /* 0xE0 */
    V4_003A58E0 qF0;                 /* 0xF0 */
    int mode[12];           /* 0x100 */
    char pad130[0x138 - 0x130];
    u64_t_003A58E0 x138;             /* 0x138 */
    char pad140[0x180 - 0x140];
    int nSub;               /* 0x180 */
    char pad184[0x190 - 0x184];
    char subs[1][0xE0];     /* 0x190 */
};
struct Lib { char pad[4]; char list[4]; };

extern "C" {
#if 0 /* merge_units */
extern void* g_TextureMgr;
#endif /* merge_units */
#define g_TextureMgr (*(void **)&g_TextureMgr) /* merge_units */


#if 0 /* merge_units */
extern u64_t_003A58E0 gAlphaBlendModes[];
#endif /* merge_units */
#define gAlphaBlendModes (*(u64_t_003A58E0 (*)[])&gAlphaBlendModes) /* merge_units */


extern char D_004BC640[];
#if 0 /* merge_units */
int cParticleSystem_GetEffectID(Lib* lib, char* name);
#endif /* merge_units */
namespace mu_func_003A58E0 { extern "C" int cParticleSystem_GetEffectID(Lib* lib, char* name); } /* merge_units */
#define cParticleSystem_GetEffectID mu_func_003A58E0::cParticleSystem_GetEffectID /* merge_units */


int cFileMan_Open(Res* r);
char* cFileMan_Read_void(Res* r);
void cFileMan_Close(Res* r);
#if 0 /* merge_units */
Def_003A58E0* cParticleSystem_Load_charP_charP_cParticleDefinitionP(Lib* lib, char* str, char* tex, Def_003A58E0* obj);
#endif /* merge_units */
namespace mu_func_003A58E0 { extern "C" Def_003A58E0* cParticleSystem_Load_charP_charP_cParticleDefinitionP(Lib* lib, char* str, char* tex, Def_003A58E0* obj); } /* merge_units */
#define cParticleSystem_Load_charP_charP_cParticleDefinitionP mu_func_003A58E0::cParticleSystem_Load_charP_charP_cParticleDefinitionP /* merge_units */




void cFileMan_ctor_charP_cFileManR(Res* r, char* name, Res* parent);
int cTexMan_AddTextureFromFile_cFileManR(void* mgr, Res* r);
void* cFileMan_dtor(void* r, short f);
#if 0 /* merge_units */
void std_list_cParticleDefinitionPtr_push_back(void* list, Def_003A58E0** v);
#endif /* merge_units */
struct ParticleListPos; /* merge_units */
ParticleListPos* std_list_cParticleDefinitionPtr_push_back(void* list, int* value); /* merge_units */
namespace mu_func_003A58E0 { extern "C" void std_list_cParticleDefinitionPtr_push_back(void* list, Def_003A58E0** v); } /* merge_units */
#define std_list_cParticleDefinitionPtr_push_back mu_func_003A58E0::std_list_cParticleDefinitionPtr_push_back /* merge_units */



#if 0 /* merge_units */
char* strncpy(void* d, const void* s, int n);
#endif /* merge_units */
namespace mu_func_003A58E0 { extern "C" char* strncpy(void* d, const void* s, int n); } /* merge_units */
#define strncpy mu_func_003A58E0::strncpy /* merge_units */




void Libc_Strcat(char* d, const char* s);
void cFileMan_ctor_void(Res* r);
void cFileMan_EncodeFilename_charP_cFileManR(Res* r, char* name, Res* parent);
bool cParticleSystem_Load_cFileManR(Lib* lib, Res* res);
}

/* Loads a .par particle definition (and, recursively, its sub-definitions): parse, bind the
 * texture, fill the GS register block (TEX0/ALPHA/...) and register it in the library. */
extern "C" bool cParticleSystem_Load_cFileManR(Lib* lib, Res* res)
{
    bool ok = true;
    if (cParticleSystem_GetEffectID(lib, res->name) == -1 && !(unsigned char)cFileMan_Open(res)) {
        char* data = cFileMan_Read_void(res);
        cFileMan_Close(res);
        if (data) {
            Def_003A58E0* def;
            char texName[0x8C];
            int k;
            def = cParticleSystem_Load_charP_charP_cParticleDefinitionP(lib, data, texName, 0);
            if (def) {
                Res tex;
                int i;
                if (!texName[0]) return 0;
                cFileMan_ctor_charP_cFileManR(&tex, texName, res);
                def->tex = cTexMan_AddTextureFromFile_cFileManR(g_TextureMgr, &tex);
                def->q80 = IV4(0, 0, 0, 0);
                def->q90 = V4_003A58E0(0.0f, 0.0f, 0.0f, 0.0f);
                def->tag = 0x1000000000000003UL;
                def->ad = 14;
                def->r0 = 0;
                def->r0id = 20;
                def->r1 = 0;
                def->r1id = 6;
                def->r2 = gAlphaBlendModes[def->blend];
                def->r2id = 66;
                def->qE0 = V4_003A58E0(0.0f, 0.0f, 0.0f, 0.0f);
                def->qF0 = V4_003A58E0(0.0f, 0.0f, 0.0f, 0.0f);
                def->x138 = 0x412412;
                for (i = 0; i < 12; i++) def->mode[i] = 2;
                if (def->tex < 0) {
                    ok = false;
                    cFileMan_dtor(&tex, -1);
                    return ok;
                }
                std_list_cParticleDefinitionPtr_push_back(lib->list, &def);
                cFileMan_dtor(&tex, -1);
            }
            for (k = 0; k < def->nSub; k++) {
                char name[0x20];
                Res sub;
                strncpy(name, def->subs[k], 16);
                name[16] = 0;
                Libc_Strcat(name, D_004BC640);
                cFileMan_ctor_void(&sub);
                cFileMan_EncodeFilename_charP_cFileManR(&sub, name, res);
                cParticleSystem_Load_cFileManR(lib, &sub);
                cFileMan_dtor(&sub, -1);
            }
        }
    }
    return ok;
}
#undef g_TextureMgr /* merge_units */
#undef gAlphaBlendModes /* merge_units */
#undef cParticleSystem_GetEffectID /* merge_units */
#undef cParticleSystem_Load_charP_charP_cParticleDefinitionP /* merge_units */
#undef std_list_cParticleDefinitionPtr_push_back /* merge_units */
#undef strncpy /* merge_units */
static inline void merge_flush_func_003A58E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A58E0 */

/* merge_units: begin func_003A5C20 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * List push_back helper.
 */


typedef struct ParticleListPos {
    void* node;
} ParticleListPos;

extern ParticleListPos* std_list_deleter_voidPtr_insert(ParticleListPos* result, void* list, ParticleListPos* pos, int* value);

/* push_back on a list whose sentinel node is at +4. */
ParticleListPos* std_list_cParticleDefinitionPtr_push_back(void* list, int* value) {
    ParticleListPos result;
    ParticleListPos end;

    end.node = (char*)list + 4;
    return std_list_deleter_voidPtr_insert(&result, list, &end, value);
}
static inline void merge_flush_func_003A5C20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A5C20 */

/* merge_units: begin func_003A5C50 */
#pragma push /* merge_units */
typedef struct Row {
    float v[3];
    float pad;
} Row;

typedef struct Wave {
    Row pos[4];
    Row per[4];
    float vel[2];
    float amp;
    char pad8C[8];
    float t;
} Wave;

float Libc_Sinf(float);

static inline float Sin(float x) { return Libc_Sinf(x); }
static inline float Osc(float amp, float a)
{
    float r = Sin(0.5f * a) * Sin(a);
    return r * amp;
}

static inline float Osc2(float amp, float per, float t) { float a = (3.1415927f * (2.0f * (float)t)) / per; float r = Sin(0.5f * a) * Sin(a); return r * amp; }

void cWind_NextFrame(Wave* w, float dt)
{
    int i;
    Wave* p;

    i = 0;
    p = w;
    do {
        p->pos[0].v[0] = Osc2(w->amp, p->per[0].v[0], w->t);
        p->pos[0].v[1] = Osc2(w->amp, p->per[0].v[1], w->t);
        p->pos[0].v[2] = Osc2(w->amp, p->per[0].v[2], w->t);
        i++;
        p = (Wave*)&p->pos[1];
    } while (i < 4);
    w->pos[0].v[0] += w->vel[0];
    w->pos[0].v[1] += w->vel[1];
    w->pos[0].v[2] *= 0.1f;
    w->t += dt;
}
static inline void merge_flush_func_003A5C50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A5C50 */

/* merge_units: begin func_003A5E20 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Vector-argument forwarder.
 */


#if 0 /* merge_units */
extern void cWind_GetTurbulence_float_float_float(int a0, int a1, float x, float y, float z);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct V_003A5E30; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct M_003A5E30; /* merge_units */
#pragma pop /* merge_units */
struct V_003A5E30 cWind_GetTurbulence_float_float_float(const struct M_003A5E30* m, float x, float y, float z); /* merge_units */





/* Unpacks the vector v and forwards to cWind_GetTurbulence_float_float_float. */
void cWind_GetTurbulence_cVectorR(int a0, int a1, float* v) { extern void cWind_GetTurbulence_float_float_float(int a0, int a1, float x, float y, float z); /* merge_units */
    float y = v[1];
    float z = v[2];
    float x = v[0];

    cWind_GetTurbulence_float_float_float(a0, a1, x, y, z);
}
static inline void merge_flush_func_003A5E20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A5E20 */

/* merge_units: begin func_003A5E30 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)
struct V_003A5E30 {
    float x, y, z, w;
    V_003A5E30() {}
    V_003A5E30(const V_003A5E30& o) { V_003A5E30* d = this; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(d), "r"(&o) : "memory"); }
    V_003A5E30& operator=(const V_003A5E30& o) { void* xx = this; /* dead on purpose: retail keeps this addiu */ __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); return *this; }
    V_003A5E30& operator+=(const V_003A5E30& o) { __asm__ volatile("lqc2 vf1, 0x0(%1); lqc2 vf2, 0x0(%2); vadd.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(%0)" : : "r"(this), "r"(this), "r"(&o) : "memory"); return *this; }
    V_003A5E30 operator*(float k) const { V_003A5E30 t; V_003A5E30* q = &t; __int128 tt = 0; const V_003A5E30* p = this; asm { .set noreorder; lqc2 vf1, 0x0(p); mfc1 tt, k; qmtc2.ni tt, vf2; vmulx.xyzw vf1, vf1, vf2x; sqc2 vf1, 0x0(q); .set reorder } return t; }
} __attribute__((aligned(16)));
struct M_003A5E30 { V_003A5E30 r[4]; };
extern "C" V_003A5E30 cWind_GetTurbulence_float_float_float(const M_003A5E30* m, float x, float y, float z)
{
    V_003A5E30 a;
    { V_003A5E30 t = m->r[1] * x; a = t; }
    a += m->r[2] * y;
    a += m->r[3] * z;
    return a;
}
static inline void merge_flush_func_003A5E30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A5E30 */

/* merge_units: begin func_003A5F20 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)

struct cVector_003A5F20 {
    float x, y, z, w;
    cVector_003A5F20() {}
    cVector_003A5F20(const cVector_003A5F20& source) { u_long128 reg; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(reg) : "r"(this), "r"(&source) : "memory"); }
    cVector_003A5F20& operator=(const cVector_003A5F20& source) { void* xx = this; cVector_003A5F20& refThis = *this; u_long128 reg; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(reg) : "r"(&refThis), "r"(&source) : "memory"); return refThis; }
    static void SubTo(cVector_003A5F20* a, const cVector_003A5F20* pv) {
        asm {
            lqc2 vf1, 0(a)
            lqc2 vf2, 0(pv)
            vsub.xyzw vf1, vf1, vf2
            sqc2 vf1, 0(a)
        }
    }
    cVector_003A5F20& operator-=(const cVector_003A5F20& vector) {
        SubTo(this, &vector);
        return *this;
    }
    unsigned char IsZeroXYZ() const {
        int k, fl;
        int r = 0;
        asm {
            .set noreorder
            lqc2 vf1, 0(this)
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
    cVector_003A5F20& Normalize(float& returnLength) {
        cVector_003A5F20& refThis = *this; u_long128 reg = 0; float* pl = &returnLength;
        asm {
            lqc2 vf1, 0(this)
            vmul.xyz vf2, vf1, vf1
            vmulax.w ACC, vf0, vf2x
            vmadday.w ACC, vf0, vf2y
            vmaddz.w vf3, vf0, vf2z
            vsqrt Q, vf3w
            vwaitq
            vaddq.x vf4, vf0, Q
            vdiv Q, vf0w, vf4x
            vwaitq
            vmulq.xyz vf1, vf1, Q
            sqc2 vf1, 0(this)
            qmfc2.ni reg, vf4
            sw reg, 0(pl)
        }
        
        return refThis;
    }
    cVector_003A5F20 GetNormalized(float& returnLength) const { return cVector_003A5F20(*this).Normalize(returnLength); }
    cVector_003A5F20 operator*(float scale) const {
        u_long128 t = 0;
        cVector_003A5F20 result;
        cVector_003A5F20* pr = &result;
        asm {
            .set noreorder
            lqc2 vf1, 0(this)
            mfc1 t, scale
            qmtc2.ni t, vf2
            vmulx.xyzw vf1, vf1, vf2x
            sqc2 vf1, 0(pr)
            .set reorder
        }
        return result;
    }
    cVector_003A5F20(float vx, float vy, float vz, float vw) { x = vx; y = vy; z = vz; w = vw; }
    cVector_003A5F20 operator+(const cVector_003A5F20& vector) const {
        cVector_003A5F20 result;
        cVector_003A5F20* pr = &result;
        const cVector_003A5F20* pv = &vector;
        asm {
            lqc2 vf1, 0(this)
            lqc2 vf2, 0(pv)
            vadd.xyzw vf1, vf1, vf2
            sqc2 vf1, 0(pr)
        }
        return result;
    }
} __attribute__((aligned(16)));
struct cRandomVector {
    int index;
    float seedList[259];
    cVector_003A5F20& Vector(int index) const { return *(cVector_003A5F20*)&seedList[index & 0xff]; }
};
#if 0 /* merge_units */
extern cRandomVector randomVector;
#endif /* merge_units */
#define randomVector (*(cRandomVector*)&randomVector) /* merge_units */


struct cWind {
    cVector_003A5F20 wind[4];
    cVector_003A5F20 periodRand[4];
    float minX, minY, max, period, periodMask, time;
    int frameLastUpdated;
};
extern "C" void cWind_Set(cWind* self, float minX, float minY, float maxVelocity, float period, float periodMask);
void cWind_Set(cWind* self, float minX, float minY, float maxVelocity, float period, float periodMask)
{
    int i;
    cVector_003A5F20 randVector;
    self->minX = 0.0244444441f * minX;
    self->minY = 0.0244444441f * minY;
    self->max = 0.0244444441f * maxVelocity;
    self->period = period;
    self->periodMask = periodMask;
    self->frameLastUpdated = -1;
    for (i = 0; i < 4; i++) {
        randVector = randomVector.Vector(++randomVector.index);
        randVector -= cVector_003A5F20(0.5f, 0.5f, 0.5f, 0.0f);
        self->periodRand[i] = cVector_003A5F20(period, period, period, 0.0f) + randVector * (2.0f * periodMask);
    }
    self->time = 0.0f;
}
#undef randomVector /* merge_units */
static inline void merge_flush_func_003A5F20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A5F20 */

/* merge_units: begin func_003A6070 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Trivial accessors.
 */


int cParticleBox_Done(void) {
    return 0;
}

int cParticleBox_Definition(ParticleObj* self) {
    return self->unk100;
}

int cParticleShatter_Definition(ParticleObj* self) {
    return self->unk120;
}
static inline void merge_flush_func_003A6070(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A6070 */

/* merge_units: begin func_003A60A0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor: restore the vtable chain, optionally delete. */
DEFINE_VTABLE_CHAIN_DTOR3(cParticleSpline_dtor, D_004DFB30, cParticleBase_vtable, cParticleListItem_cParticleBase_vtable)
static inline void merge_flush_func_003A60A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A60A0 */

/* merge_units: begin func_003A6110 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Trivial accessor.
 */


int cParticleSpline_Definition(ParticleObj* self) {
    return self->unk100;
}
static inline void merge_flush_func_003A6110(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A6110 */
