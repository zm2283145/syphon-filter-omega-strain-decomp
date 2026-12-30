/*
 * Libs/SFOLib/Source/guiInterfaceDecorator: 14 files, 00416D10-00416F30
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin guiManager_416D10 */
#pragma push /* merge_units */
#include "types.h"

typedef struct E_416D10 { char name[0xC]; unsigned char kind; char pad[3]; int x; int y; } E_416D10;
typedef struct O_416D10 { char pad[0x24]; void* inst; char pad28[0x58]; E_416D10* cur; } O_416D10;

#if 0 /* merge_units */
extern E_416D10* GuiInterfaceDecorator_FindEvent(O_416D10* o, char* name);
#endif /* merge_units */
struct E_416E40; struct E_416E40 * GuiInterfaceDecorator_FindEvent(); /* merge_units */
#define GuiInterfaceDecorator_FindEvent(...) ((E_416D10 *)GuiInterfaceDecorator_FindEvent(__VA_ARGS__)) /* merge_units */


extern void cAnimator_SetFrame(void* i, float t);
extern void cAnimator_AnimateTo(void* i, float t);
extern void cAnimator_StartAnimation(void* i, float a, float b, int f);

int GuiInterfaceDecorator_StartAnimation(O_416D10* o, char* name)
{
    E_416D10* e;
    if (o->inst == 0) return 0;
    e = GuiInterfaceDecorator_FindEvent(o, name);
    if (e != 0) {
    switch (e->kind) {
    case 1:
        cAnimator_SetFrame(o->inst, e->x);
        cAnimator_AnimateTo(o->inst, e->y);
        break;
    case 2:
        cAnimator_SetFrame(o->inst, e->x);
        cAnimator_StartAnimation(o->inst, e->x, e->y, 1);
        break;
    case 3:
        cAnimator_SetFrame(o->inst, e->x);
        cAnimator_StartAnimation(o->inst, e->x, e->y, 0);
        break;
    }
    o->cur = e;
    return 1;
    }
    return 0;
}
#undef GuiInterfaceDecorator_FindEvent /* merge_units */
static inline void merge_flush_guiManager_416D10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end guiManager_416D10 */

/* merge_units: begin guiManager_416E40 */
#pragma push /* merge_units */
typedef struct E_416E40 { char name[0xC]; unsigned char kind; char pad[3]; int x; int y; } E_416E40;
typedef struct It_416E40 { E_416E40* p; } It_416E40;
typedef struct O_416E40 { char pad[0x70]; char v70[0x10]; E_416E40* cur; } O_416E40;

#if 0 /* merge_units */
extern void std_vector_GuiAnimationTrack_pointer2iterator(It_416E40* out, void* v, It_416E40* src);
#endif /* merge_units */
void std_vector_GuiAnimationTrack_pointer2iterator(); /* merge_units */

#if 0 /* merge_units */
extern E_416E40* std_vector_imp_GuiAnimationTrack_end(void* v);
#endif /* merge_units */
struct L4Elem18; struct L4Elem18 * std_vector_imp_GuiAnimationTrack_end(); /* merge_units */
#define std_vector_imp_GuiAnimationTrack_end(...) ((E_416E40 *)std_vector_imp_GuiAnimationTrack_end(__VA_ARGS__)) /* merge_units */

#if 0 /* merge_units */
extern E_416E40** std_vector_deleter_GuiAnimationTrack_data(void* v);
#endif /* merge_units */
void * std_vector_deleter_GuiAnimationTrack_data(); /* merge_units */
#define std_vector_deleter_GuiAnimationTrack_data(...) ((E_416E40 * *)std_vector_deleter_GuiAnimationTrack_data(__VA_ARGS__)) /* merge_units */

extern int std_basic_string_char_char_traits_char_compare_charP(E_416E40* s, char* c);

#pragma bool off
static inline int Ne_416E40(E_416E40* a, E_416E40* b) { return (a == b) ^ 1; }

E_416E40* GuiInterfaceDecorator_FindEvent(O_416E40* o, char* name)
{
    E_416E40* it;
    It_416E40 end;
    It_416E40 tmp;
    if (name == 0 || *name == 0) return o->cur;
    it = *std_vector_deleter_GuiAnimationTrack_data(o->v70);
    while ((tmp.p = std_vector_imp_GuiAnimationTrack_end(o->v70), std_vector_GuiAnimationTrack_pointer2iterator(&end, o->v70, &tmp), Ne_416E40(it, end.p))) {
        if (std_basic_string_char_char_traits_char_compare_charP(it, name) == 0) return it;
        it++;
    }
    return 0;
}
#pragma bool reset
#undef std_vector_imp_GuiAnimationTrack_end /* merge_units */
#undef std_vector_deleter_GuiAnimationTrack_data /* merge_units */
static inline void merge_flush_guiManager_416E40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end guiManager_416E40 */

/* merge_units: begin std_vector_GuiAnimationTrack_pointer2iterator */
#pragma push /* merge_units */
#include "region.h"

/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose04_types.h"

void std_vector_GuiAnimationTrack_pointer2iterator(Iter* out, void* self, Iter* src) {
    out->p = src->p;
}

/* end() of the element vector. */
L4Elem18* std_vector_imp_GuiAnimationTrack_end(L4Elem18Vec* v) {
    return v->data + v->count;
}

void* std_vector_deleter_GuiAnimationTrack_data(char* self) {
    return self + 8;
}
static inline void merge_flush_std_vector_GuiAnimationTrack_pointer2iterator(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_GuiAnimationTrack_pointer2iterator */

/* merge_units: begin func_00416F70 */
#pragma push /* merge_units */
typedef struct Str_416F70 { int a, b, c; } Str_416F70;
typedef struct V4_416F70 { float x, y, z, w; } V4_416F70;
typedef struct E_416F70 { Str_416F70 name; unsigned char b; char pad[3]; int c; int d; } E_416F70;
typedef struct O_416F70 {
    char pad[8]; Str_416F70 s8; Str_416F70 s14; char pad20[8]; unsigned char b28; char pad29[7];
    char m30[0x40]; char v70[4]; int n74; E_416F70* v78;
} O_416F70;
void* Gui_Manager(void);
char* std_basic_string_char_char_traits_char_c_str(void* s);
void std_basic_string_char_char_traits_char_ctor_charP(Str_416F70* s, char* c);
void std_basic_string_char_char_traits_char_assign_basicstringR(Str_416F70* d, Str_416F70* s);
void* String_Dtor(void* s, short f);

void cMatrix_SetAxes(void* m, V4_416F70* a, V4_416F70* b, V4_416F70* c);
void cMatrix_SetTranslation(void* m, V4_416F70* t);
void cString_ctor_void(E_416F70* e);
#if 0 /* merge_units */
void std_vector_imp_GuiAnimationTrack_insert(void* v, E_416F70* pos, int n, E_416F70* e);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct V7C60; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct E7C60; /* merge_units */
#pragma pop /* merge_units */
void std_vector_imp_GuiAnimationTrack_insert(struct V7C60* v, struct E7C60* pos, unsigned int n, const struct E7C60* value); /* merge_units */
#define std_vector_imp_GuiAnimationTrack_insert(a0, a1, a2, a3) (std_vector_imp_GuiAnimationTrack_insert((void *)(a0), (void *)(a1), (unsigned int)(a2), (void *)(a3))) /* merge_units */



static inline float RdF_416F70(char** c) { float* p = (float*)*c; *c = (char*)(p + 1); return *p; }
static inline unsigned short Rd16_416F70(char** c) { unsigned short* p = (unsigned short*)*c; unsigned short v = *p; *c = (char*)(p + 1); return v; }
static inline void RdV_416F70(char** c, V4_416F70* v, float w)
{
    float x = RdF_416F70(c);
    float y = RdF_416F70(c);
    float z = RdF_416F70(c);
    v->x = x; v->y = y; v->z = z; v->w = w;
}

int GuiInterfaceDecorator_Load(O_416F70* o, char** cur)
{
    V4_416F70 a;
    V4_416F70 b;
    V4_416F70 c;
    V4_416F70 d;
    Str_416F70 t1;
    Str_416F70 t2;
    Str_416F70 t3;
    E_416F70 e;
    char* s;
    int i;
    unsigned short n;
    s = *cur;
    while (*(*cur)++ != 0);
    if (s == 0 || *s == 0) s = std_basic_string_char_char_traits_char_c_str((char*)Gui_Manager() + 0x2C);
    else o->b28 = 1;
    std_basic_string_char_char_traits_char_ctor_charP(&t1, s);
    std_basic_string_char_char_traits_char_assign_basicstringR(&o->s8, &t1);
    String_Dtor(&t1, 0);
    s = *cur;
    while (*(*cur)++ != 0);
    if (s != 0 && *s != 0) {
        std_basic_string_char_char_traits_char_ctor_charP(&t2, s);
        std_basic_string_char_char_traits_char_assign_basicstringR(&o->s14, &t2);
        String_Dtor(&t2, 0);
    }
    *cur = (char*)(((int)*cur + 3) & ~3);
    RdV_416F70(cur, &a, 0.0f);
    RdV_416F70(cur, &b, 0.0f);
    RdV_416F70(cur, &c, 0.0f);
    RdV_416F70(cur, &d, 1.0f);
    cMatrix_SetAxes(o->m30, &a, &b, &c);
    cMatrix_SetTranslation(o->m30, &d);
    n = Rd16_416F70(cur);
#if REGION_KOR
    i = 0;
    if (i < n) {
        unsigned char* pb = &e.b;
        int* pc = &e.c;
        int* pd = &e.d;
        E_416F70** pv = &o->v78;
        do {
            cString_ctor_void(&e);
            s = *cur;
            while (*(*cur)++ != 0);
            std_basic_string_char_char_traits_char_ctor_charP(&t3, s);
            std_basic_string_char_char_traits_char_assign_basicstringR(&e.name, &t3);
            String_Dtor(&t3, 0);
            *cur = (char*)(((int)*cur + 3) & ~3);
            *pb = Rd16_416F70(cur);
            *pc = Rd16_416F70(cur);
            *pd = Rd16_416F70(cur);
            std_vector_imp_GuiAnimationTrack_insert(o->v70, *pv + o->n74, 1, &e);
            String_Dtor(&e, 0);
        } while (++i < n);
    }
#else
    for (i = 0; i < n; i++) {
        cString_ctor_void(&e);
        s = *cur;
        while (*(*cur)++ != 0);
        std_basic_string_char_char_traits_char_ctor_charP(&t3, s);
        std_basic_string_char_char_traits_char_assign_basicstringR(&e.name, &t3);
        String_Dtor(&t3, 0);
        *cur = (char*)(((int)*cur + 3) & ~3);
        e.b = Rd16_416F70(cur);
        e.c = Rd16_416F70(cur);
        e.d = Rd16_416F70(cur);
        std_vector_imp_GuiAnimationTrack_insert(o->v70, o->v78 + o->n74, 1, &e);
        String_Dtor(&e, 0);
    }
#endif
    return 1;
}
#undef std_vector_imp_GuiAnimationTrack_insert /* merge_units */
static inline void merge_flush_func_00416F70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00416F70 */

/* merge_units: begin func_004172E0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "base_dtor_chain.h"

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(GuiAnimationTrack_dtor, String_Dtor)
static inline void merge_flush_func_004172E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004172E0 */

/* merge_units: begin func_00417340 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vslot_classes.h"

typedef struct Obj_417340 { char pad[4]; VSlots67* ctl; char p1[0x1C]; void* res; } Obj_417340;
extern "C" void cInterfaceElement_Activate(void*, int);
extern "C" void cInterfaceElement_Render(void*, int);

extern "C" void GuiInterfaceDecorator_onRender(Obj_417340* o)
{
    if (o->res) {
        cInterfaceElement_Activate(o->res, 1);
        cInterfaceElement_Render(o->res, 0);
        cInterfaceElement_Activate(o->res, 0);
    }
    o->ctl->slot10();
}
static inline void merge_flush_func_00417340(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00417340 */

/* merge_units: begin func_004173B0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vslot_pad.h"
#include "vc_copy.h"

typedef struct E_4173B0 { char name[0xC]; unsigned char kind; char pad[3]; int x; int y; } E_4173B0;
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4_4173B0;
struct Inst_4173B0 {
    VPAD1(p)
    virtual float Time();
    float t;
};
struct Base_4173B0 {
    VPAD8(p) VPAD4(q) VPAD1(r)
    virtual bool Handle(int a1, unsigned short msg, int p1, int p2);
    char pad4[0x3C - 4];
    float w;
    float h;
    float& W() { return w; }
    float& H() { return h; }
};
struct Self_4173B0 {
    char pad0[4];
    Base_4173B0* base;
    char pad8[0x24 - 8];
    Inst_4173B0* inst;
    char pad28[0x30 - 0x28];
    V4_4173B0 v30;
    char pad40[0x60 - 0x40];
    V4_4173B0 v60;
    char pad70[0x80 - 0x70];
    E_4173B0* cur;
};

extern "C" {
#if 0 /* merge_units */
E_4173B0* GuiInterfaceDecorator_FindEvent(Self_4173B0* o, char* name);
#endif /* merge_units */
#define GuiInterfaceDecorator_FindEvent(a0, a1) ((E_4173B0 *)GuiInterfaceDecorator_FindEvent((O_416E40 *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
int GuiInterfaceDecorator_StartAnimation(Self_4173B0* o, char* name);
#endif /* merge_units */
#define GuiInterfaceDecorator_StartAnimation(a0, a1) (GuiInterfaceDecorator_StartAnimation((O_416D10 *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
void cAnimator_NextFrame(Inst_4173B0* i, float t);
#endif /* merge_units */
void cAnimator_NextFrame(void*, float); /* merge_units */
#define cAnimator_NextFrame(a0, a1) (cAnimator_NextFrame((void *)(a0), (a1))) /* merge_units */



#if 0 /* merge_units */
void cAnimator_SetFrame(Inst_4173B0* i, float t);
#endif /* merge_units */
#define cAnimator_SetFrame(a0, a1) (cAnimator_SetFrame((void *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
void cAnimator_AnimateTo(Inst_4173B0* i, float t);
#endif /* merge_units */
#define cAnimator_AnimateTo(a0, a1) (cAnimator_AnimateTo((void *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
void cAnimator_StartAnimation(Inst_4173B0* i, float a, float b, int f);
#endif /* merge_units */
#define cAnimator_StartAnimation(a0, a1, a2, a3) (cAnimator_StartAnimation((void *)(a0), (a1), (a2), (a3))) /* merge_units */

#if 0 /* merge_units */
void cInterfaceElement_SetView(Inst_4173B0* i, V4_4173B0* v);
#endif /* merge_units */
void cInterfaceElement_SetView(void* i, void* p); /* merge_units */
#define cInterfaceElement_SetView(a0, a1) (cInterfaceElement_SetView((void *)(a0), (void *)(a1))) /* merge_units */



}

/* GCC-style volatile asm quad copies (lq/sq only): MW does not CSE across them, so the
   dead address local after the first copy and the repeated 2.0f / &base->w loads stay
   as in retail. GC1L declares its source local first to get retail's register order. */
static inline void GC1(void* d, const void* s) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }
static inline void GC1L(void* d, const void* s) { const void* ss = s; void* dd = d; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(dd), "r"(ss) : "memory"); }
static inline float Yv(E_4173B0* e) { return e->y; }
static inline float Tm(Inst_4173B0* i) { return i->t; }
#define KC_4173B0(n) ((n) + REGION_KSEL(0, 4))
extern "C" bool GuiInterfaceDecorator_onMessage(Self_4173B0* self, int a1, unsigned short msg, int p1, int p2)
{
#if REGION_KOR
    switch (msg) {
#else
    switch (msg - 4) {
#endif
    case KC_4173B0(11): {
        E_4173B0* e = self->cur;
        Inst_4173B0* inst;
        bool r;
        if (e == 0 || (inst = self->inst) == 0 || e->kind != 1 || Yv(e) == Tm(inst)) r = 1; else r = 0;
        return r;

    }
    case KC_4173B0(2):
        GuiInterfaceDecorator_StartAnimation(self, (char*)p1);
        return 0;
    case KC_4173B0(1):
        if (p1) *(Inst_4173B0**)p1 = self->inst;
        return 1;
    case KC_4173B0(3):
        if (p1 == 0 || 0.0f == *(float*)p1) return 1;
        if (self->inst) cAnimator_NextFrame(self->inst, *(float*)p1);
        return 0;
    case KC_4173B0(5):
        if (p1 && self->inst) *(float*)p1 = self->inst->t;
        return 1;
    case KC_4173B0(4):
        if (p1 && self->inst) *(float*)p1 = self->inst->Time();
        return 1;
    case KC_4173B0(0): {
        E_4173B0* e = GuiInterfaceDecorator_FindEvent(self, (char*)p1);
        if (e && p2) {
            *(E_4173B0**)p2 = e;
            return 1;
        }
        return 0;
    }
    case KC_4173B0(6):
    case KC_4173B0(7):
    case KC_4173B0(8):
    case KC_4173B0(9):
    case KC_4173B0(10): {
        if (self->inst == 0) break;
        switch (msg) {
        case 10:
            cAnimator_SetFrame(self->inst, p1);
        case 11:
            cAnimator_AnimateTo(self->inst, p1);
            break;
        case 12:
            cAnimator_SetFrame(self->inst, p1);
            cAnimator_AnimateTo(self->inst, p2);
            break;
        case 13:
            if (self->inst->t < p1 || self->inst->t > p2) { Inst_4173B0* volatile* pv = &self->inst; cAnimator_SetFrame(*pv, p1); }
            cAnimator_StartAnimation(self->inst, p1, p2, 0);
            break;
        case 14:
            if (self->inst->t < p1 || self->inst->t > p2) { Inst_4173B0* volatile* pv = &self->inst; cAnimator_SetFrame(*pv, p1); }
            cAnimator_StartAnimation(self->inst, p1, p2, 1);
            break;
        }
        self->cur = 0;
        return 0;
    }
    case KC_4173B0(14): {
        V4_4173B0 v;
        GC1L(&v, &self->v60);
        void* xx = &self->v60; /* dead on purpose */
        v.x = (float)p1 + self->base->W() / 2.0f;
        v.z = (float)p2 - self->base->H() / 2.0f;
        GC1(&self->v60, &v);
        if (self->inst) cInterfaceElement_SetView(self->inst, &self->v30);
        return 1;
    }
    }
    return self->base->Handle(a1, msg, p1, p2);
}
#undef GuiInterfaceDecorator_FindEvent /* merge_units */
#undef GuiInterfaceDecorator_StartAnimation /* merge_units */
#undef cAnimator_NextFrame /* merge_units */
#undef cAnimator_SetFrame /* merge_units */
#undef cAnimator_AnimateTo /* merge_units */
#undef cAnimator_StartAnimation /* merge_units */
#undef cInterfaceElement_SetView /* merge_units */
static inline void merge_flush_func_004173B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004173B0 */

/* merge_units: begin func_00417790 */
#pragma push /* merge_units */
#pragma cplusplus on

struct E_417790 { char name[0xC]; unsigned char kind; char pad[3]; int x; int y; };
struct I_417790 { int f0; float t; };
struct W_417790 {
    VPAD8(p) VPAD4(q)
    virtual void Update(float dt);
    char pad[0x10];
    unsigned short flags;
};
struct O_417790 {
    int f0;
    W_417790* w;
    char pad[0x1C];
    I_417790* inst;
    char pad28[0x58];
    E_417790* cur;
    bool Done();
};
#if 0 /* merge_units */
extern "C" void cAnimator_NextFrame(I_417790* i, float dt);
#endif /* merge_units */
#define cAnimator_NextFrame(a0, a1) (cAnimator_NextFrame((void *)(a0), (a1))) /* merge_units */





inline bool O_417790::Done()
{
    if (cur == 0 || inst == 0 || cur->kind != 1 || (float)cur->y == inst->t) return true;
    return false;
}

extern "C" void GuiInterfaceDecorator_onAdvanceTime(O_417790* o, float dt)
{
    if (o->inst) cAnimator_NextFrame(o->inst, dt);
    {
        unsigned short& f = o->w->flags;
        if ((f & 0x10) && (f & 8)) {
            if (o->Done()) f &= ~8;
        }
    }
    o->w->Update(dt);
}
#undef cAnimator_NextFrame /* merge_units */
static inline void merge_flush_func_00417790(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00417790 */

/* merge_units: begin func_00417870 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

struct WidgetChild {
    virtual void v00(); virtual void v01();
    virtual void Method10(); /* +0x10 */
};

typedef struct GuiWidget_00417870 {
    int unk0;
    WidgetChild* child; /* +0x04 */
    char pad08[0x20 - 8];
    int handle;  /* +0x20 */
    void* unk24; /* +0x24 */
} GuiWidget_00417870;

extern char gInterfaceManager[];
extern "C" void cInterfaceElement_Destroy(void* p);
extern "C" {
#if 0 /* merge_units */
void cInterfaceManager_RemoveInterface(void* mgr, int handle);
#endif /* merge_units */
int cInterfaceManager_RemoveInterface(void* mgr, int handle); /* merge_units */

}

/* Notifies the child (virtual +0x10); if a handle (+0x20) is held, releases it (cInterfaceElement_Destroy on +0x24, cInterfaceManager_RemoveInterface) and resets it to -1. */
extern "C" void GuiInterfaceDecorator_onRemove(GuiWidget_00417870* self)
{
    self->child->Method10();
    if (self->handle != -1) {
    if (self->unk24)
    cInterfaceElement_Destroy(self->unk24);
    cInterfaceManager_RemoveInterface(gInterfaceManager, self->handle);
    self->handle = -1;
    }
}
static inline void merge_flush_func_00417870(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00417870 */

/* merge_units: begin func_004178E0 */
#pragma push /* merge_units */
#pragma cplusplus on

struct Str_4178E0 { int w0; int len; char* data; };
struct PStr_4178E0 {
    signed char len;
    char text[0x80];
};
static inline void Cat_4178E0(PStr_4178E0* p, const char* s)
{
    char* d;
    const char* t;
    int n;
    t = s;
    n = p->len;
    d = &p->text[n];
    if (n < 0x7E) {
        while ((*d++ = *t++) != 0) {
            if (++n >= 0x7E) {
                n++;
                d[0] = '\n';
                d[1] = 0;
                break;
            }
        }
    }
    p->len = n;
}
struct W_4178E0 {
    VPAD1(p)
    virtual void Reset();
    Str_4178E0 name;
    char pad10[0xC];
    int f1C;
};
struct O_4178E0 {
    int f0;
    W_4178E0* w;
    Str_4178E0 file;
    Str_4178E0 text;
    int id;
    void* inst;
    char pad28[8];
    char f30[4];
};
extern "C" {
#if 0 /* merge_units */
char* std_basic_string_char_char_traits_char_c_str(Str_4178E0* s);
#endif /* merge_units */
#define std_basic_string_char_char_traits_char_c_str(a0) (std_basic_string_char_char_traits_char_c_str((void *)(a0))) /* merge_units */



int cString_Length(Str_4178E0* s);
int cInterfaceManager_AddInterface(void* db, char* name);
int* cInterfaceManager_GetInterface(void* db, int id);
void* cInterfaceModel_FindChild(int scene, char* name);
void* cInterfaceModel_CreateInstance(void* n);
#if 0 /* merge_units */
void cInterfaceElement_Activate(void* i, int a);
#endif /* merge_units */
#define cInterfaceElement_Activate(a0, a1) (cInterfaceElement_Activate((a0), (a1))) /* merge_units */




void cInterfaceElement_SetView(void* i, void* p);

extern char D_004BF070[];
}
static inline bool Empty_4178E0(Str_4178E0* s) { return cString_Length(s) == 0; }

extern "C" void GuiInterfaceDecorator_onAdd(O_4178E0* o)
{
    int* rec;
    o->w->Reset();
    o->id = cInterfaceManager_AddInterface(gInterfaceManager, std_basic_string_char_char_traits_char_c_str(&o->file));
    if (o->id == -1) return;
    rec = cInterfaceManager_GetInterface(gInterfaceManager, o->id);
    if (rec && *rec) {
        PStr_4178E0 buf;
        void* n;
        const char* s;
        Empty_4178E0(&o->text) ? (s = std_basic_string_char_char_traits_char_c_str(&o->w->name)) : (s = std_basic_string_char_char_traits_char_c_str(&o->text));
        {
            char* d = buf.text;
            int n = 0;
            while ((*d++ = *s++) != 0) {
                if (++n >= 0x7E) {
                    n++;
                    d[0] = '\n';
                    d[1] = 0;
                    break;
                }
            }
            buf.len = n;
        }
        if (o->w->f1C == 0) Cat_4178E0(&buf, D_004BF070);
        n = cInterfaceModel_FindChild(*rec, (char*)&buf + 1);
        if (n) {
            o->inst = cInterfaceModel_CreateInstance(n);
            cInterfaceElement_Activate(o->inst, 0);
            cInterfaceElement_SetView(o->inst, o->f30);
        }
    }
}
#undef std_basic_string_char_char_traits_char_c_str /* merge_units */
#undef cInterfaceElement_Activate /* merge_units */
static inline void merge_flush_func_004178E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004178E0 */

/* merge_units: begin func_00417AE0 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
/*fc*/
#if 0 /* merge_units */
void* String_Dtor(void* self, short deleteFlag);
#endif /* merge_units */
#define String_Dtor(a0, a1) (String_Dtor((a0), (a1))) /* merge_units */

                         
#if 0 /* merge_units */
int cInterfaceManager_RemoveInterface();
#endif /* merge_units */
#define cInterfaceManager_RemoveInterface(a0, a1) (cInterfaceManager_RemoveInterface((void *)(a0), (int)(a1))) /* merge_units */

                          
int GuiDecorator_dtor();                         
int std_vector_deleter_GuiAnimationTrack_dtor();                         
#if 0 /* merge_units */
int operator_delete();
#endif /* merge_units */
#define operator_delete(a0) (operator_delete((void *)(a0))) /* merge_units */

                          
extern void GuiInterfaceDecorator_onActivate();
extern void GuiInterfaceDecorator_onDeactivate();
extern void GuiInterfaceDecorator_onGainFocus();
extern void GuiInterfaceDecorator_onLoseFocus();
extern void GuiInterfaceDecorator_onSleep();
extern void GuiInterfaceDecorator_onWake();
#if 0 /* merge_units */
extern void GuiInterfaceDecorator_Load();
#endif /* merge_units */
#define GuiInterfaceDecorator_Load(a0, a1) ((void)GuiInterfaceDecorator_Load((void *)(a0), (char * *)(a1))) /* merge_units */


#if 0 /* merge_units */
extern void GuiInterfaceDecorator_onRender();
#endif /* merge_units */
#define GuiInterfaceDecorator_onRender(a0) (GuiInterfaceDecorator_onRender((void *)(a0))) /* merge_units */


#if 0 /* merge_units */
extern void GuiInterfaceDecorator_onMessage();
#endif /* merge_units */


#if 0 /* merge_units */
extern void GuiInterfaceDecorator_onAdvanceTime();
#endif /* merge_units */


#if 0 /* merge_units */
extern void GuiInterfaceDecorator_onRemove();
#endif /* merge_units */
#define GuiInterfaceDecorator_onRemove(a0) (GuiInterfaceDecorator_onRemove((void *)(a0))) /* merge_units */


#if 0 /* merge_units */
extern void GuiInterfaceDecorator_onAdd();
#endif /* merge_units */
#define GuiInterfaceDecorator_onAdd(a0) (GuiInterfaceDecorator_onAdd((void *)(a0))) /* merge_units */


extern void GuiDecorator_onInput();
extern void GuiDecorator_onAction();
extern void * const GuiInterfaceDecorator_vtable[];
#if 0 /* merge_units */
extern char gInterfaceManager;
#endif /* merge_units */
extern char gInterfaceManager []; /* merge_units */
#define gInterfaceManager (*(char*)&gInterfaceManager) /* merge_units */



char * GuiInterfaceDecorator_dtor(char * arg0, long long arg1) {
    int temp_a1;
    char * temp_a0;
    char * temp_a0_2;
    char * temp_a0_3;

    if (arg0 != NULL) {
        F_(arg0, 0x0, int) = (int)(&(*(char*)((char*)GuiInterfaceDecorator_vtable)));
        temp_a1 = F_(arg0, 0x20, int);
        if (temp_a1 != -1) {
            cInterfaceManager_RemoveInterface(&gInterfaceManager, temp_a1);
        }
        temp_a0 = arg0 + 0x70;
        if ((temp_a0 != NULL) && (temp_a0 != NULL) && (temp_a0 != NULL)) {
            std_vector_deleter_GuiAnimationTrack_dtor(temp_a0, 0);
        }
        temp_a0_2 = arg0 + 0x14;
        if (temp_a0_2 != NULL) {
            String_Dtor(temp_a0_2, 0);
        }
        temp_a0_3 = arg0 + 8;
        if (temp_a0_3 != NULL) {
            String_Dtor(temp_a0_3, 0);
        }
        GuiDecorator_dtor(arg0, 0);
        if (((long long) (arg1 << 0x30) >> 0x30) > 0) {
            operator_delete(arg0);
        }
    }
    return arg0;
}
void * const GuiInterfaceDecorator_vtable[20] = { (void*)0x0, (void*)0x0, (void*)GuiInterfaceDecorator_dtor, (void*)GuiInterfaceDecorator_onAdd, (void*)GuiInterfaceDecorator_onRemove, (void*)GuiInterfaceDecorator_onActivate, (void*)GuiInterfaceDecorator_onDeactivate, (void*)GuiInterfaceDecorator_onWake, (void*)GuiInterfaceDecorator_onSleep, (void*)GuiInterfaceDecorator_onGainFocus, (void*)GuiInterfaceDecorator_onLoseFocus, (void*)GuiDecorator_onInput, (void*)GuiInterfaceDecorator_onRender, (void*)GuiDecorator_onAction, (void*)GuiInterfaceDecorator_onAdvanceTime, (void*)GuiInterfaceDecorator_onMessage, (void*)GuiInterfaceDecorator_Load, (void*)0x0, (void*)0x0, (void*)0x0 };
#undef String_Dtor /* merge_units */
#undef cInterfaceManager_RemoveInterface /* merge_units */
#undef operator_delete /* merge_units */
#undef GuiInterfaceDecorator_Load /* merge_units */
#undef GuiInterfaceDecorator_onRender /* merge_units */
#undef GuiInterfaceDecorator_onRemove /* merge_units */
#undef GuiInterfaceDecorator_onAdd /* merge_units */
#undef gInterfaceManager /* merge_units */
static inline void merge_flush_func_00417AE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00417AE0 */

/* merge_units: begin func_00417BC0 */
#pragma push /* merge_units */
typedef struct SubState { char pad[0xC]; unsigned char enabled; char pad2[3]; } SubState;
typedef struct Widget {
    void* vtable;
    int unk4;
    int a, b, c, d, e, f;   /* 0x08..0x1C */
    int index;              /* 0x20 */
    int count;              /* 0x24 */
    unsigned char busy;     /* 0x28 */
    char pad29[0x47];
    SubState sub;           /* 0x70 */
    int last;               /* 0x80 */
} Widget;


extern void GuiDecorator_ctor(Widget* w);
#if 0 /* merge_units */
extern void std_vector_GuiAnimationTrack_ctor(SubState* s);
#endif /* merge_units */
Rel * std_vector_GuiAnimationTrack_ctor(); /* merge_units */



/* Constructor. */
Widget* GuiInterfaceDecorator_ctor(Widget* w)
{
    SubState* sub;
    GuiDecorator_ctor(w);
    sub = &w->sub;
    w->vtable = ((char*)GuiInterfaceDecorator_vtable);
    w->a = 0;
    w->b = 0;
    w->c = 0;
    w->d = 0;
    w->e = 0;
    w->f = 0;
    std_vector_GuiAnimationTrack_ctor(sub);
    sub->enabled = 1;
    w->count = 0;
    w->index = -1;
    w->busy = 0;
    w->last = 0;
    return w;
}
static inline void merge_flush_func_00417BC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00417BC0 */

/* merge_units: begin func_00417C40 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


Rel* std_vector_GuiAnimationTrack_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
static inline void merge_flush_func_00417C40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00417C40 */

/* merge_units: begin func_00417C60 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "tstr_types.h"

struct E7C60 { char s[0xC]; signed char c; int a; int b; };
struct V7C60 { unsigned int cap; unsigned int count; E7C60* data; };
extern "C" {
extern char D_004BF080[];
extern char D_004BF0B0[];
void std_basic_string_char_char_traits_char_ctor_basicstringR(void* d, const void* s);
E7C60* std_copy_backward_GuiAnimationTrack_copy_backward(E7C60* first, E7C60* last, E7C60* result);
void std_fill_n_GuiAnimationTrack_int_fill_n(E7C60* p, unsigned int n, const E7C60* v);
void std_swap_vectordeleterR_vectordeleterR_49(V7C60* a, V7C60* b);
#if 0 /* merge_units */
void std_vector_deleter_GuiAnimationTrack_dtor(V7C60* v, int f);
#endif /* merge_units */



}

static inline void construct(E7C60* p, const E7C60* s)
{
    if (p) {
        std_basic_string_char_char_traits_char_ctor_basicstringR(p, s);
        p->c = s->c;
        p->a = s->a;
        p->b = s->b;
    }
}

#define T E7C60
extern "C" void std_vector_imp_GuiAnimationTrack_insert(V7C60* v, T* pos, unsigned int n, const T* value)
{
    if (n == 0)
        return;
    if (n > 0x400000 || v->count > 0x400000 - n) {
        Libc_Fprintf(_impure_ptr->stream, D_004BF080);
        Libc_Abort();
    }
    if (v->count + n <= v->cap) {
        T* p; T* q; T* src; T* dst; T* end;
        end = v->data + v->count;
        unsigned int after = end - pos;
        if (after < n) {
            p = end;
            for (; after < n; n--) {
                construct(p, value);
                p++;
                v->count++;
            }
            for (q = pos; q < end; q++, p++) {
                construct(p, q);
                v->count++;
            }
        } else {
            src = end - n;
            dst = end;
            for (; src < end; src++, dst++) {
                construct(dst, src);
                v->count++;
            }
            if (end - (after - n) <= value && value < end)
                value += n;
            std_copy_backward_GuiAnimationTrack_copy_backward(pos, pos + (after - n), end);
        }
        std_fill_n_GuiAnimationTrack_int_fill_n(pos, n, value);
    } else {
        V7C60 tmp;
        T* dst;
        unsigned int newCap;
        T** tdata;
        T* src;
        unsigned int* tcount;
        T* srcEnd;
        unsigned int need;
        tcount = &tmp.count;
        tdata = &tmp.data;
        tmp.cap = 0;
        *tcount = 0;
        *tdata = 0;
        need = v->count + n;
        newCap = v->cap ? v->cap : 1;
        while (need > newCap) {
            if (newCap < 0x200000)
                newCap *= 2;
            else
                newCap = 0x400000;
        }
        *tdata = (T*)TStr_Alloc(newCap * sizeof(T), D_004BF0B0, 0x5C);
        tmp.cap = newCap;
        src = v->data;
        srcEnd = src + v->count;
        dst = *tdata;
        for (; src < pos; src++, dst++) {
            construct(dst, src);
            (*tcount)++;
        }
        for (; n; n--, dst++) {
            construct(dst, value);
            (*tcount)++;
        }
        for (; src < srcEnd; src++, dst++) {
            construct(dst, src);
            (*tcount)++;
        }
        std_swap_vectordeleterR_vectordeleterR_49(&tmp, v);
        std_vector_deleter_GuiAnimationTrack_dtor(&tmp, -1);
    }
}
static inline void merge_flush_func_00417C60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00417C60 */
