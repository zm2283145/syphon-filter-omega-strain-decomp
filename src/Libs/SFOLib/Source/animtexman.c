/*
 * Libs/SFOLib/Source/animtexman: 19 files, 003D1950-003D2600
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003D1950 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

void cCellAnimTexture_Reset(char* self) {
    *(int*)(self + 48) = 0;
}
static inline void merge_flush_func_003D1950(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D1950 */

/* merge_units: begin func_003D1960 */
#pragma push /* merge_units */
typedef struct Clip { char pad[0x22]; unsigned short count; } Clip;
typedef struct Anim { char pad[0x44]; Clip* clip; char pad48[4]; int frame; char pad50[0x10]; unsigned char b60, b61; } Anim;
typedef struct AnimTbl { char pad[8]; Anim** anims; } AnimTbl;
typedef struct Seq {
    int idx;
    char pad4[0x10];
    unsigned int range;
    int min;
    int max;
    int mode;
    float period;
    int value;
    int step;
    float timer;
} Seq;
#if 0 /* merge_units */
extern AnimTbl* g_TextureMgr;
#endif /* merge_units */
extern char g_TextureMgr []; /* merge_units */
#define g_TextureMgr (*(AnimTbl **)&g_TextureMgr) /* merge_units */


int Libc_Rand(void);
static inline float RandF() { return (float)Libc_Rand() / 2147483648.0f; }

void cCellAnimTexture_Update(Seq* s, float dt)
{
    Anim* a;
    int v;
    s->timer += dt;
    if (!(s->timer <= s->period)) {
        s->timer -= s->period;
        s->value += s->step;
        switch (s->mode) {
        case 0:
            if (s->value > s->max) {
                s->value = s->max;
                s->step = 0;
            }
            break;
        case 1:
            if (s->value < s->min) {
                s->value = s->min;
                s->step = 0;
            }
            break;
        case 2:
            if (s->value > s->max)
                s->value = s->min;
            break;
        case 3:
            if (s->value < s->min)
                s->value = s->max;
            break;
        case 4:
            if (s->value < s->min || s->value > s->max) {
                s->step = -s->step;
                s->value += s->step;
            }
            break;
        case 5:
            { int r = Libc_Rand(); s->value = (int)((float)s->range * ((float)r / 2147483648.0f)); }
            break;
        }
    }
    { int i = s->idx; v = s->value; a = g_TextureMgr->anims[i]; }
    if (v != a->frame && (unsigned int)v < a->clip->count) {
        a->b60 = 0;
        a->b61 = 0;
        a->frame = v;
    }
}
#undef g_TextureMgr /* merge_units */
static inline void merge_flush_func_003D1960(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D1960 */

/* merge_units: begin func_003D1B60 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct VT3D1B60 { int a, b, c; void (*fn)(void*); } VT3D1B60;
typedef struct A3D1B60 { int kind; float rate; } A3D1B60;
typedef struct E3D1B60 { char pad[0x44]; struct { char pad[0x22]; unsigned short count; }* info; } E3D1B60;
typedef struct M3D1B60 { int a, b; E3D1B60** list; } M3D1B60;
typedef struct S3D1B60 {
    int id; A3D1B60* a; int b; int c; VT3D1B60* vt;
    int count; int first; int last; int kind; float inv; int cur; int step;
} S3D1B60;
#if 0 /* merge_units */
extern VT3D1B60 cAnimTexture_vtable;
#endif /* merge_units */
extern char cAnimTexture_vtable []; /* merge_units */
#define cAnimTexture_vtable (*(VT3D1B60*)&cAnimTexture_vtable) /* merge_units */


extern VT3D1B60 cCellAnimTexture_vtable;
#if 0 /* merge_units */
extern M3D1B60* g_TextureMgr;
#endif /* merge_units */
#define g_TextureMgr (*(M3D1B60 **)&g_TextureMgr) /* merge_units */




class C3D1B60 { public: int id; void* a; int b; int c; virtual void s0(); virtual void s1(); };
extern "C" S3D1B60* cCellAnimTexture_ctor(S3D1B60* o, A3D1B60* a, int b, int c, int id) {
    o->vt = &cAnimTexture_vtable;
    o->id = id;
    o->a = a;
    o->b = b;
    o->c = c;
    o->vt = &cCellAnimTexture_vtable;
    o->kind = a->kind;
    o->inv = 1.0f / a->rate;
    o->count = g_TextureMgr->list[id]->info->count;
    o->first = 0;
    o->last = o->count - 1;
    switch (o->kind) {
    case 0: case 2: case 4:
        o->cur = o->first;
        o->step = 1;
        break;
    case 1: case 3:
        o->cur = o->last;
        o->step = -1;
        break;
    case 5:
    default:
        o->cur = o->first;
        o->step = 0;
        break;
    }
    ((C3D1B60*)o)->s1();
    return o;
}
#undef cAnimTexture_vtable /* merge_units */
#undef g_TextureMgr /* merge_units */
static inline void merge_flush_func_003D1B60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D1B60 */

/* merge_units: begin func_003D1C80 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)

/* 16-byte quad copy (lq/sq have no C equivalent). */
static inline void Q16(void* d, const void* s) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }

struct V {
    float x, y, z, w;
    V() {}
    V(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    /* The unused xx keeps retail's dead destination-address addiu. */
    V& operator=(const V& o) { void* xx = this; Q16(this, &o); return *this; }
} __attribute__((aligned(16)));
struct Mat { char pad[0x10]; V uv; };
struct Scroll { char pad[8]; Mat* a; Mat* b; char pad10[4]; float du; float dv; };

static inline void Wrap(V& v)
{
    if (v.x > 1.0f) v.x -= 1.0f;
    if (v.y > 1.0f) v.y -= 1.0f;
    if (v.x < -1.0f) v.x += 1.0f;
    if (v.y < -1.0f) v.y += 1.0f;
}

extern "C" void cScrollAnimTexture_Update(Scroll* s, float dt)
{
    float du = s->du * dt;
    float dv = s->dv * dt;
    Mat* a = s->a;
    Mat* b = s->b;
    a->uv = V(a->uv.x + du, a->uv.y + dv, 0.0f, 0.0f);
    b->uv = V(b->uv.x + du, b->uv.y + dv, 0.0f, 0.0f);
    Wrap(a->uv);
    Wrap(b->uv);
}
static inline void merge_flush_func_003D1C80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D1C80 */

/* merge_units: begin func_003D1E70 */
#pragma push /* merge_units */
#pragma peephole off

typedef struct Pair10 {
    char pad[0x10];
    int a;
    int b;
} Pair10;

typedef struct Link2 {
    char pad[8];
    Pair10* first;
    Pair10* second;
} Link2;

/* Clears the two words at +0x10/+0x14 of both linked objects. */
void cScrollAnimTexture_Reset(Link2* l) {
    Pair10* a = l->first;
    Pair10* b = l->second;
    a->a = 0;
    a->b = 0;
    b->a = 0;
    b->b = 0;
}
static inline void merge_flush_func_003D1E70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D1E70 */

/* merge_units: begin func_003D1E90 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

/* Plain data in front of the vtable pointer (vptr at +0x10). */
struct ObjBase {
    int unk0;    /* +0x00 */
    float* pos;  /* +0x04 */
    int unk8;    /* +0x08 */
    int unkC;    /* +0x0C */
};

struct Obj : ObjBase {
    virtual void v00();
    virtual void Init(); /* +0xC */
    float x; /* +0x14 */
    float y; /* +0x18 */
};

#if 0 /* merge_units */
extern char cAnimTexture_vtable[];
#endif /* merge_units */
#define cAnimTexture_vtable ((char*)&cAnimTexture_vtable) /* merge_units */



#if 0 /* merge_units */
extern "C" void cScrollAnimTexture_Update();
#endif /* merge_units */
namespace mu_func_003D1E90 { extern "C" void cScrollAnimTexture_Update(); } /* merge_units */
#define cScrollAnimTexture_Update mu_func_003D1E90::cScrollAnimTexture_Update /* merge_units */



#if 0 /* merge_units */
extern "C" void cScrollAnimTexture_Reset();
#endif /* merge_units */
namespace mu_func_003D1E90 { extern "C" void cScrollAnimTexture_Reset(); } /* merge_units */
#define cScrollAnimTexture_Reset mu_func_003D1E90::cScrollAnimTexture_Reset /* merge_units */



#if 0 /* merge_units */
extern "C" void cScrollAnimTexture_dtor();
#endif /* merge_units */
struct VC_003D2910; /* merge_units */
extern "C" VC_003D2910* cScrollAnimTexture_dtor(VC_003D2910* self, short deleteFlag); /* merge_units */
namespace mu_func_003D1E90 { extern "C" void cScrollAnimTexture_dtor(); } /* merge_units */
#define cScrollAnimTexture_dtor mu_func_003D1E90::cScrollAnimTexture_dtor /* merge_units */

void * const cScrollAnimTexture_vtable[6] = { (void*)0x0, (void*)0x0, (void*)cScrollAnimTexture_Update, (void*)cScrollAnimTexture_Reset, (void*)cScrollAnimTexture_dtor, (void*)0x0 };

/* Constructor: installs the base vtable cAnimTexture_vtable, stores the leading fields, installs vtable ((char*)cScrollAnimTexture_vtable), copies pos[0..1] and calls virtual +0xC. */
extern "C" Obj* cScrollAnimTexture_ctor(Obj* self, float* pos, int a2, int a3, int a0)
{
    *(void**)((char*)self + 0x10) = cAnimTexture_vtable;
    self->unk0 = a0;
    self->pos = pos;
    self->unk8 = a2;
    self->unkC = a3;
    *(void**)((char*)self + 0x10) = ((char*)cScrollAnimTexture_vtable);
    self->x = pos[0];
    self->y = pos[1];
    self->Init();
    return self;
}
#undef cAnimTexture_vtable /* merge_units */
#undef cScrollAnimTexture_Update /* merge_units */
#undef cScrollAnimTexture_Reset /* merge_units */
#undef cScrollAnimTexture_dtor /* merge_units */
static inline void merge_flush_func_003D1E90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D1E90 */

/* merge_units: begin func_003D1F00 */
#pragma push /* merge_units */
#define cAnimTexture_vtable ((char*)&cAnimTexture_vtable) /* merge_units */
typedef struct T1F00 { char pad[0x10]; void* vt; } T1F00;
extern void operator_delete(void* p);
T1F00* cAnimTexture_dtor(T1F00* self, short del)
{
    if (self) {
        self->vt = cAnimTexture_vtable;
        if (del > 0)
            operator_delete(self);
    }
    return self;
}
#undef cAnimTexture_vtable /* merge_units */
static inline void merge_flush_func_003D1F00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D1F00 */

/* merge_units: begin func_003D1F50 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on
#include "loose04_types.h"
int cTexMan_GetTexture(int, int);                        
int XLib_GetTexMan(char *);                             
int opNe_cConstLListIteratorR_cConstLListIteratorR_5(L4Iter* a, L4Iter* b);
void cLList_cAnimTexturePtr_End(Iter* out, Tree* t);
L4Iter* cConstLListIterator_cAnimTexturePtr_opInc(L4Iter* it);
void* cTexture_GetName(void* self);
int cAnimTexture_GetTextureId(Word* self);
int* cConstLListIterator_cAnimTexturePtr_opMul(L4Iter* it);
Word* cConstLListIterator_cAnimTexturePtr_ctor(Word* dst, Word* src);
void cLList_cAnimTexturePtr_Begin(Iter* out, PtrVec* v);
int strcmp(int, int);                                 
#if 0 /* merge_units */
extern char gXLib;
#endif /* merge_units */
extern char gXLib []; /* merge_units */
#define gXLib (*(char*)&gXLib) /* merge_units */


#if 0 /* merge_units */
extern char * g_TextureMgr;
#endif /* merge_units */
#define g_TextureMgr (*(char **)&g_TextureMgr) /* merge_units */




#pragma push
#pragma opt_common_subs off
void cAnimTexMan_SetTextureFrame(int arg0, int arg1, unsigned int arg2) {
    char * var_s0;
    int sp7C;
    int sp78;
    char * temp_s3;
    int sp74;
    char * temp_a0;
    int sp70;
    int temp_s2;

    var_s0 = NULL;
    cLList_cAnimTexturePtr_Begin((Iter*)&sp78, (PtrVec*)arg0);
    cConstLListIterator_cAnimTexturePtr_ctor((Word*)&sp7C, (Word*)&sp78);
    cLList_cAnimTexturePtr_End((Iter*)&sp70, (Tree*)arg0);
    if (opNe_cConstLListIteratorR_cConstLListIteratorR_5((L4Iter*)&sp7C, (L4Iter*)cConstLListIterator_cAnimTexturePtr_ctor((Word*)&sp74, (Word*)&sp70)) != 0) {
loop_2:
        temp_s3 = (char*)*cConstLListIterator_cAnimTexturePtr_opMul((L4Iter*)&sp7C);
        temp_s2 = XLib_GetTexMan(&gXLib);
        if (strcmp((int)cTexture_GetName((void*)cTexMan_GetTexture(temp_s2, cAnimTexture_GetTextureId((Word*)temp_s3))), arg1) == 0) {
            var_s0 = temp_s3;
        } else {
            cConstLListIterator_cAnimTexturePtr_opInc((L4Iter*)&sp7C);
            cLList_cAnimTexturePtr_End((Iter*)&sp70, (Tree*)arg0);
            if (opNe_cConstLListIteratorR_cConstLListIteratorR_5((L4Iter*)&sp7C, (L4Iter*)cConstLListIterator_cAnimTexturePtr_ctor((Word*)&sp74, (Word*)&sp70)) == 0) {

            } else {
                goto loop_2;
            }
        }
    }
    if ((var_s0 != NULL) && (arg2 < F_(var_s0, 0x14, unsigned int))) {
        temp_a0 = (char *)(*(int *)((char *)F_(g_TextureMgr, 0x8, int) + (F_(var_s0, 0x0, int) * 4)));
        if ((arg2 != F_(temp_a0, 0x4C, int)) && (arg2 < F_(F_(temp_a0, 0x44, char *), 0x22, unsigned short))) {
            F_(temp_a0, 0x60, signed char) = 0;
            F_(temp_a0, 0x61, signed char) = 0;
            F_(temp_a0, 0x4C, int) = arg2;
        }
        F_(var_s0, 0x28, int) = arg2;
    }
}
#pragma pop
#undef gXLib /* merge_units */
#undef g_TextureMgr /* merge_units */
static inline void merge_flush_func_003D1F50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D1F50 */

/* merge_units: begin func_003D20F0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Container/iterator helpers; original translation unit not identified yet.
 */


/* Iterator inequality. */
int opNe_cConstLListIteratorR_cConstLListIteratorR_5(L4Iter* a, L4Iter* b) {
    return a->node != b->node;
}

/* end(): iterator at the tree header. */
void cLList_cAnimTexturePtr_End(Iter* out, Tree* t) {
    out->p = &t->header;
}

/* Iterator increment. */
L4Iter* cConstLListIterator_cAnimTexturePtr_opInc(L4Iter* it) {
    it->node = it->node->next;
    return it;
}

void* cTexture_GetName(void* self) {
    return self;
}

int cAnimTexture_GetTextureId(Word* self) {
    return self->value;
}

/* Iterator dereference. */
int* cConstLListIterator_cAnimTexturePtr_opMul(L4Iter* it) {
    return &it->node->value;
}

Word* cConstLListIterator_cAnimTexturePtr_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

/* begin() of a PtrVec. */
void cLList_cAnimTexturePtr_Begin(Iter* out, PtrVec* v) {
    out->p = v->data;
}
static inline void merge_flush_func_003D20F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D20F0 */

/* merge_units: begin func_003D2190 */
#pragma push /* merge_units */
typedef struct Anim3D2190 { char p0[0x22]; unsigned short frames; } Anim3D2190;
typedef struct Tex3D2190 { char p0[0x44]; Anim3D2190* anim; char p48[4]; int frame; char p50[0x10]; signed char f60; signed char f61; } Tex3D2190;
typedef struct Ent3D2190 { int idx; char p4[0x10]; unsigned int count; char p18[0x10]; int cur; } Ent3D2190;
typedef struct Mgr3D2190 { char p0[8]; Tex3D2190** list; } Mgr3D2190;
extern int cTexMan_GetTexture(int, int);
extern int XLib_GetTexMan(char*);
#if 0 /* merge_units */
extern int opNe_cConstLListIteratorR_cConstLListIteratorR_5(int*, int);
#endif /* merge_units */



#if 0 /* merge_units */
extern void cLList_cAnimTexturePtr_End(int*, int);
#endif /* merge_units */



#if 0 /* merge_units */
extern void cConstLListIterator_cAnimTexturePtr_opInc(int*);
#endif /* merge_units */



#if 0 /* merge_units */
extern int cTexture_GetName(int);
#endif /* merge_units */



#if 0 /* merge_units */
extern int cAnimTexture_GetTextureId(Ent3D2190*);
#endif /* merge_units */



#if 0 /* merge_units */
extern Ent3D2190** cConstLListIterator_cAnimTexturePtr_opMul(int*);
#endif /* merge_units */



#if 0 /* merge_units */
extern int cConstLListIterator_cAnimTexturePtr_ctor(int*, int*);
#endif /* merge_units */



#if 0 /* merge_units */
extern void cLList_cAnimTexturePtr_Begin(int*, int);
#endif /* merge_units */



extern int strcmp(int, int);
#if 0 /* merge_units */
extern char gXLib[];
#endif /* merge_units */
#define gXLib ((char*)&gXLib) /* merge_units */


#if 0 /* merge_units */
extern Mgr3D2190* g_TextureMgr;
#endif /* merge_units */
#define g_TextureMgr (*(Mgr3D2190 **)&g_TextureMgr) /* merge_units */


#pragma push
#pragma opt_common_subs off
void cAnimTexMan_DecTextureFrame(int list, int name)
{ extern int opNe_cConstLListIteratorR_cConstLListIteratorR_5(int*, int); extern void cLList_cAnimTexturePtr_End(int*, int); extern void cConstLListIterator_cAnimTexturePtr_opInc(int*); extern int cTexture_GetName(int); extern int cAnimTexture_GetTextureId(Ent3D2190*); extern Ent3D2190** cConstLListIterator_cAnimTexturePtr_opMul(int*); extern int cConstLListIterator_cAnimTexturePtr_ctor(int*, int*); extern void cLList_cAnimTexturePtr_Begin(int*, int); /* merge_units */
    int it[1];
    int b[1];
    int e[1];
    int a[1];
    Ent3D2190* found;
    Ent3D2190* ent;
int db;
    unsigned int n;
    Tex3D2190* t;

    found = 0;
    cLList_cAnimTexturePtr_Begin(b, list);
    cConstLListIterator_cAnimTexturePtr_ctor(it, b);
    cLList_cAnimTexturePtr_End(a, list);
    while (opNe_cConstLListIteratorR_cConstLListIteratorR_5(it, cConstLListIterator_cAnimTexturePtr_ctor(e, a)) != 0) {
        ent = *cConstLListIterator_cAnimTexturePtr_opMul(it);
        db = XLib_GetTexMan(gXLib);
        if (strcmp(cTexture_GetName(cTexMan_GetTexture(db, cAnimTexture_GetTextureId(ent))), name) == 0) {
            found = ent;
            break;
        }
        cConstLListIterator_cAnimTexturePtr_opInc(it);
        cLList_cAnimTexturePtr_End(a, list);
    }
    if (found != 0) {
        n = found->cur - 1;
        if (n < found->count) {
            t = g_TextureMgr->list[found->idx];
            if (n != t->frame && n < t->anim->frames) {
                t->f60 = 0;
                t->f61 = 0;
                t->frame = n;
            }
            found->cur = n;
        }
    }
}
#pragma pop
#undef gXLib /* merge_units */
#undef g_TextureMgr /* merge_units */
static inline void merge_flush_func_003D2190(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D2190 */

/* merge_units: begin func_003D2320 */
#pragma push /* merge_units */
#define gXLib ((char*)&gXLib) /* merge_units */
typedef struct Anim3D2320 { char p0[0x22]; unsigned short frames; } Anim3D2320;
typedef struct Tex3D2320 { char p0[0x44]; Anim3D2320* anim; char p48[4]; int frame; char p50[0x10]; signed char f60; signed char f61; } Tex3D2320;
typedef struct Ent3D2320 { int idx; char p4[0x10]; unsigned int count; char p18[0x10]; int cur; } Ent3D2320;
typedef struct Mgr3D2320 { char p0[8]; Tex3D2320** list; } Mgr3D2320;
#if 0 /* merge_units */
extern int opNe_cConstLListIteratorR_cConstLListIteratorR_5(int*, int);
#endif /* merge_units */



#if 0 /* merge_units */
extern void cLList_cAnimTexturePtr_End(int*, int);
#endif /* merge_units */



#if 0 /* merge_units */
extern void cConstLListIterator_cAnimTexturePtr_opInc(int*);
#endif /* merge_units */



#if 0 /* merge_units */
extern int cTexture_GetName(int);
#endif /* merge_units */



#if 0 /* merge_units */
extern int cAnimTexture_GetTextureId(Ent3D2320*);
#endif /* merge_units */



#if 0 /* merge_units */
extern Ent3D2320** cConstLListIterator_cAnimTexturePtr_opMul(int*);
#endif /* merge_units */



#if 0 /* merge_units */
extern int cConstLListIterator_cAnimTexturePtr_ctor(int*, int*);
#endif /* merge_units */



#if 0 /* merge_units */
extern void cLList_cAnimTexturePtr_Begin(int*, int);
#endif /* merge_units */



#if 0 /* merge_units */
extern Mgr3D2320* g_TextureMgr;
#endif /* merge_units */
#define g_TextureMgr (*(Mgr3D2320 **)&g_TextureMgr) /* merge_units */



#pragma push
#pragma opt_common_subs off
void cAnimTexMan_IncTextureFrame(int list, int name)
{ extern int opNe_cConstLListIteratorR_cConstLListIteratorR_5(int*, int); extern void cLList_cAnimTexturePtr_End(int*, int); extern void cConstLListIterator_cAnimTexturePtr_opInc(int*); extern int cTexture_GetName(int); extern int cAnimTexture_GetTextureId(Ent3D2320*); extern Ent3D2320** cConstLListIterator_cAnimTexturePtr_opMul(int*); extern int cConstLListIterator_cAnimTexturePtr_ctor(int*, int*); extern void cLList_cAnimTexturePtr_Begin(int*, int); /* merge_units */
    int it[1];
    int b[1];
    int e[1];
    int a[1];
    Ent3D2320* found;
    Ent3D2320* ent;
int db;
    unsigned int n;
    Tex3D2320* t;

    found = 0;
    cLList_cAnimTexturePtr_Begin(b, list);
    cConstLListIterator_cAnimTexturePtr_ctor(it, b);
    cLList_cAnimTexturePtr_End(a, list);
    while (opNe_cConstLListIteratorR_cConstLListIteratorR_5(it, cConstLListIterator_cAnimTexturePtr_ctor(e, a)) != 0) {
        ent = *cConstLListIterator_cAnimTexturePtr_opMul(it);
        db = XLib_GetTexMan(gXLib);
        if (strcmp(cTexture_GetName(cTexMan_GetTexture(db, cAnimTexture_GetTextureId(ent))), name) == 0) {
            found = ent;
            break;
        }
        cConstLListIterator_cAnimTexturePtr_opInc(it);
        cLList_cAnimTexturePtr_End(a, list);
    }
    if (found != 0) {
        n = found->cur + 1;
        if (n < found->count) {
            t = g_TextureMgr->list[found->idx];
            if (n != t->frame && n < t->anim->frames) {
                t->f60 = 0;
                t->f61 = 0;
                t->frame = n;
            }
            found->cur = n;
        }
    }
}
#pragma pop
#undef gXLib /* merge_units */
#undef g_TextureMgr /* merge_units */
static inline void merge_flush_func_003D2320(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D2320 */

/* merge_units: begin func_003D24B0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Base_24B0 { char pad[0x10]; };
struct Obj_24B0 : Base_24B0 { virtual void Update(float); virtual void Reset(); };
struct Raw_24B0 { int p; };
struct S_24B0 { int a, b, c; unsigned char dirty; };
extern "C" {
Raw_24B0 std_list_deleter_voidPtr_begin_void(void*);
#if 0 /* merge_units */
Raw_24B0 std_list_cAnimTexturePtr_end(void*);
#endif /* merge_units */
void std_list_cAnimTexturePtr_end(Iter* out, Tree* t); /* merge_units */
namespace mu_func_003D24B0 { extern "C" Raw_24B0 std_list_cAnimTexturePtr_end(void*); } /* merge_units */
#define std_list_cAnimTexturePtr_end mu_func_003D24B0::std_list_cAnimTexturePtr_end /* merge_units */

#if 0 /* merge_units */
void std_list_cAnimTexturePtr_generic_iterator_ctor(char**, const Raw_24B0&);
#endif /* merge_units */
Word* std_list_cAnimTexturePtr_generic_iterator_ctor(Word* dst, Word* src); /* merge_units */
namespace mu_func_003D24B0 { extern "C" void std_list_cAnimTexturePtr_generic_iterator_ctor(char**, const Raw_24B0&); } /* merge_units */
#define std_list_cAnimTexturePtr_generic_iterator_ctor mu_func_003D24B0::std_list_cAnimTexturePtr_generic_iterator_ctor /* merge_units */

#if 0 /* merge_units */
void cLListIterator_cAnimTexturePtr_ctor_listR(char**, const Raw_24B0&);
#endif /* merge_units */
Word* cLListIterator_cAnimTexturePtr_ctor_listR(Word* dst, Word* src); /* merge_units */
namespace mu_func_003D24B0 { extern "C" void cLListIterator_cAnimTexturePtr_ctor_listR(char**, const Raw_24B0&); } /* merge_units */
#define cLListIterator_cAnimTexturePtr_ctor_listR mu_func_003D24B0::cLListIterator_cAnimTexturePtr_ctor_listR /* merge_units */

}
extern "C" void cAnimTexMan_NextFrame(S_24B0* self, float dt) {
    char* end1;
    char* end2;
    if (self->dirty) {
        char* it;
        char* n;
        std_list_cAnimTexturePtr_generic_iterator_ctor(&it, std_list_deleter_voidPtr_begin_void(self));
        n = it;
        while ((cLListIterator_cAnimTexturePtr_ctor_listR(&end1, std_list_cAnimTexturePtr_end(self)), n != end1)) {
            F_(n, 0x8, Obj_24B0*)->Reset();
            n = F_(n, 0x4, char*);
        }
        self->dirty = 0;
    }
    {
        char* it;
        char* n;
        std_list_cAnimTexturePtr_generic_iterator_ctor(&it, std_list_deleter_voidPtr_begin_void(self));
        n = it;
        while ((cLListIterator_cAnimTexturePtr_ctor_listR(&end2, std_list_cAnimTexturePtr_end(self)), n != end2)) {
            F_(n, 0x8, Obj_24B0*)->Update(dt);
            n = F_(n, 0x4, char*);
        }
    }
}
#undef std_list_cAnimTexturePtr_end /* merge_units */
#undef std_list_cAnimTexturePtr_generic_iterator_ctor /* merge_units */
#undef cLListIterator_cAnimTexturePtr_ctor_listR /* merge_units */
static inline void merge_flush_func_003D24B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D24B0 */

/* merge_units: begin func_003D2600 */
#pragma push /* merge_units */
Word* cLListIterator_cAnimTexturePtr_ctor_listR(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

void std_list_cAnimTexturePtr_end(Iter* out, Tree* t) {
    out->p = &t->header;
}

Word* std_list_cAnimTexturePtr_generic_iterator_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}
static inline void merge_flush_func_003D2600(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D2600 */

/* merge_units: begin func_003D2630 */
#pragma push /* merge_units */
#pragma mpwc_relax on
int std_list_deleter_voidPtr_erase_listdeleter(char *, int, char *);                     
int std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR(char *, int *);
Word* cLListIterator_cAnimTexturePtr_ctor_cLListIteratorR(Word* dst, Word* src);
int opNe_cLListIteratorR_cLListIteratorR_10(L4Iter* a, L4Iter* b);
L4Iter* cLListIterator_cAnimTexturePtr_opInc(L4Iter* it);
int* cLListIterator_cAnimTexturePtr_opMul(L4Iter* it);
float* cLListIterator_cAnimTexturePtr_opAssign(float* dst, float* src);
void* cLListIterator_cAnimTexturePtr_ctor_void(void* self);

void cAnimTexMan_Remove(int arg0, int arg1) {
    int sp4C;
    int sp48;
    int sp44;
    int sp40;
    int sp3C;
    int sp38;
    int sp34;

    cLListIterator_cAnimTexturePtr_ctor_void((void*)&sp3C);
    cLList_cAnimTexturePtr_Begin((Iter*)&sp38, (PtrVec*)arg0);
    cLListIterator_cAnimTexturePtr_opAssign((float*)&sp3C, (float*)&sp38);
    cLList_cAnimTexturePtr_End((Iter*)&sp34, (Tree*)arg0);
    while (opNe_cLListIteratorR_cLListIteratorR_10((L4Iter*)&sp3C, (L4Iter*)&sp34) != 0) {
        { int v = *cLListIterator_cAnimTexturePtr_opMul((L4Iter*)&sp3C); if (v == arg1) break; }
        cLListIterator_cAnimTexturePtr_opInc((L4Iter*)&sp3C);
        cLList_cAnimTexturePtr_End((Iter*)&sp34, (Tree*)arg0);
    }
    cLListIterator_cAnimTexturePtr_ctor_cLListIteratorR((Word*)&sp4C, (Word*)&sp3C);
    sp48 = sp4C;
    std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR(&sp40, &sp48);
    std_list_deleter_voidPtr_erase_listdeleter(&sp44, arg0, &sp40);
}
static inline void merge_flush_func_003D2630(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D2630 */

/* merge_units: begin func_003D2710 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Container/iterator helpers; original translation unit not identified yet.
 */


extern L4Iter* std_list_deleter_voidPtr_insert(L4Iter* out, Tree* t, L4Iter* pos, int* value);
L4Iter* std_list_cAnimTexturePtr_push_front(Tree* t, int* value);

Word* cLListIterator_cAnimTexturePtr_ctor_cLListIteratorR(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

/* Iterator inequality. */
int opNe_cLListIteratorR_cLListIteratorR_10(L4Iter* a, L4Iter* b) {
    return a->node != b->node;
}

/* Iterator increment. */
L4Iter* cLListIterator_cAnimTexturePtr_opInc(L4Iter* it) {
    it->node = it->node->next;
    return it;
}

/* Iterator dereference. */
int* cLListIterator_cAnimTexturePtr_opMul(L4Iter* it) {
    return &it->node->value;
}

float* cLListIterator_cAnimTexturePtr_opAssign(float* dst, float* src) {
    *dst = *src;
    return dst;
}

void* cLListIterator_cAnimTexturePtr_ctor_void(void* self) {
    return self;
}

/* Inserts a value (by copy). */
void cAnimTexMan_Add(Tree* t, int value) {
    int loc[1];

    loc[0] = value;
    std_list_cAnimTexturePtr_push_front(t, loc);
}

/* Inserts *value using the word at +8 of the container as the position hint. */
L4Iter* std_list_cAnimTexturePtr_push_front(Tree* t, int* value) {
    L4Iter it[2];

    it[0].node = (L4Node*)t->unk8;
    return std_list_deleter_voidPtr_insert(&it[1], t, &it[0], value);
}
static inline void merge_flush_func_003D2710(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D2710 */

/* merge_units: begin func_003D27E0 */
#pragma push /* merge_units */
typedef struct TC8E0 { char pad[0x10]; void* vt; } TC8E0;
extern void * const cAnimTexMan_vtable[];
#if 0 /* merge_units */
extern void std_list_cAnimTexturePtr_dtor(void* self, short del);
#endif /* merge_units */
void* std_list_cAnimTexturePtr_dtor(void* self, short deleteFlag); /* merge_units */

TC8E0* cAnimTexMan_dtor(TC8E0* self, short del)
{ extern void std_list_cAnimTexturePtr_dtor(void* self, short del); /* merge_units */
    if (self) {
        self->vt = ((char*)((char*)cAnimTexMan_vtable));
        if (self)
            std_list_cAnimTexturePtr_dtor(self, 0);
        if (del > 0)
            operator_delete(self);
    }
    return self;
}
void * const cAnimTexMan_vtable[3] = { (void*)0x0, (void*)0x0, (void*)cAnimTexMan_dtor };
static inline void merge_flush_func_003D27E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D27E0 */

/* merge_units: begin func_003D2850 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "obj_list_dtor.h"

/* Destroy an object list: erase all nodes, optionally delete. */
DEFINE_OBJ_LIST_DTOR(std_list_cAnimTexturePtr_dtor)
static inline void merge_flush_func_003D2850(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D2850 */

/* merge_units: begin func_003D28D0 */
#pragma push /* merge_units */
extern int std_list_deleter_voidPtr_ctor_void(L4ScalarCollection*);

Unk3D28D0* cAnimTexMan_ctor(Unk3D28D0* self) {
    self->vtable = ((char*)cAnimTexMan_vtable);
    std_list_deleter_voidPtr_ctor_void(&self->coll);
    self->unk0C = 0;
    return self;
}
static inline void merge_flush_func_003D28D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D28D0 */

/* merge_units: begin func_003D2910 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" void operator_delete(void* allocation);



extern "C" void* const cScrollAnimTexture_vtable[];
#if 0 /* merge_units */
extern "C" char cAnimTexture_vtable[];
#endif /* merge_units */
#define cAnimTexture_vtable ((char*)&cAnimTexture_vtable) /* merge_units */

struct VC_003D2910 { char pad[0x10]; void* vtable; };
extern "C" VC_003D2910* cScrollAnimTexture_dtor(VC_003D2910* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)cScrollAnimTexture_vtable);
        if (self)
            self->vtable = cAnimTexture_vtable;
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
#undef cAnimTexture_vtable /* merge_units */
static inline void merge_flush_func_003D2910(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D2910 */
