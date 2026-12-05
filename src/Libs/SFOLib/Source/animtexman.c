/*
 * Libs/SFOLib/Source/animtexman: 8 files, 003D1950-003D1E90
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
extern AnimTbl* g_TextureMgr;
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
extern VT3D1B60 D_004E0080;
extern VT3D1B60 D_004E0060;
#if 0 /* merge_units */
extern M3D1B60* g_TextureMgr;
#endif /* merge_units */
#define g_TextureMgr (*(M3D1B60 **)&g_TextureMgr) /* merge_units */


class C3D1B60 { public: int id; void* a; int b; int c; virtual void s0(); virtual void s1(); };
extern "C" S3D1B60* cCellAnimTexture_ctor(S3D1B60* o, A3D1B60* a, int b, int c, int id) {
    o->vt = &D_004E0080;
    o->id = id;
    o->a = a;
    o->b = b;
    o->c = c;
    o->vt = &D_004E0060;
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
extern char D_004E0080[];
#endif /* merge_units */
#define D_004E0080 ((char*)&D_004E0080) /* merge_units */

#if 0 /* merge_units */
extern "C" void cScrollAnimTexture_Update();
#endif /* merge_units */

#if 0 /* merge_units */
extern "C" void cScrollAnimTexture_Reset();
#endif /* merge_units */
#define cScrollAnimTexture_Reset(a0) (cScrollAnimTexture_Reset((Link2 *)(a0))) /* merge_units */

extern "C" void cScrollAnimTexture_dtor();
void * const D_004E0090[6] = { (void*)0x0, (void*)0x0, (void*)cScrollAnimTexture_Update, (void*)cScrollAnimTexture_Reset, (void*)cScrollAnimTexture_dtor, (void*)0x0 };

/* Constructor: installs the base vtable D_004E0080, stores the leading fields, installs vtable ((char*)D_004E0090), copies pos[0..1] and calls virtual +0xC. */
extern "C" Obj* cScrollAnimTexture_ctor(Obj* self, float* pos, int a2, int a3, int a0)
{
    *(void**)((char*)self + 0x10) = D_004E0080;
    self->unk0 = a0;
    self->pos = pos;
    self->unk8 = a2;
    self->unkC = a3;
    *(void**)((char*)self + 0x10) = ((char*)D_004E0090);
    self->x = pos[0];
    self->y = pos[1];
    self->Init();
    return self;
}
#undef D_004E0080 /* merge_units */
#undef cScrollAnimTexture_Reset /* merge_units */
static inline void merge_flush_func_003D1E90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D1E90 */

/* merge_units: begin func_003D1F00 */
#pragma push /* merge_units */
#define D_004E0080 ((char*)&D_004E0080) /* merge_units */
typedef struct T1F00 { char pad[0x10]; void* vt; } T1F00;
extern void operator_delete(void* p);
T1F00* cAnimTexture_dtor(T1F00* self, short del)
{
    if (self) {
        self->vt = D_004E0080;
        if (del > 0)
            operator_delete(self);
    }
    return self;
}
#undef D_004E0080 /* merge_units */
static inline void merge_flush_func_003D1F00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D1F00 */

/* merge_units: begin func_003D1F50 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on
int cTexMan_GetTexture(int, int);                        
int XLib_GetTexMan(char *);                             
int opNe_cConstLListIteratorR_cConstLListIteratorR_5(char *, int);                        
int cLList_cAnimTexturePtr_End(char *, int);                          
int cConstLListIterator_cAnimTexturePtr_opInc(char *);                               
int cTexture_GetName(int);                             
int cAnimTexture_GetTextureId(char * );                          
void **cConstLListIterator_cAnimTexturePtr_opMul(char *);                          
int cConstLListIterator_cAnimTexturePtr_ctor(char *, char *);                        
int cLList_cAnimTexturePtr_Begin(char *, int);                          
int strcmp(int, int);                                 
extern char g_Video;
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
    cLList_cAnimTexturePtr_Begin(&sp78, arg0);
    cConstLListIterator_cAnimTexturePtr_ctor(&sp7C, &sp78);
    cLList_cAnimTexturePtr_End(&sp70, arg0);
    if (opNe_cConstLListIteratorR_cConstLListIteratorR_5(&sp7C, cConstLListIterator_cAnimTexturePtr_ctor(&sp74, &sp70)) != 0) {
loop_2:
        temp_s3 = *cConstLListIterator_cAnimTexturePtr_opMul(&sp7C);
        temp_s2 = XLib_GetTexMan(&g_Video);
        if (strcmp(cTexture_GetName(cTexMan_GetTexture(temp_s2, cAnimTexture_GetTextureId(temp_s3))), arg1) == 0) {
            var_s0 = temp_s3;
        } else {
            cConstLListIterator_cAnimTexturePtr_opInc(&sp7C);
            cLList_cAnimTexturePtr_End(&sp70, arg0);
            if (opNe_cConstLListIteratorR_cConstLListIteratorR_5(&sp7C, cConstLListIterator_cAnimTexturePtr_ctor(&sp74, &sp70)) == 0) {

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
#undef g_TextureMgr /* merge_units */
static inline void merge_flush_func_003D1F50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D1F50 */
