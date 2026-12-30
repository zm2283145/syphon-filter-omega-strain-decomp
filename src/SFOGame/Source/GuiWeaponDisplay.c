/*
 * SFOGame/Source/GuiWeaponDisplay: 9 files, 004404E0-004411F0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin guiMLTextWidget_4404E0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_base_dtor.h"

extern "C" {
extern "C" void GuiWidget_onInput();
extern "C" void GuiWidget_FindPrevFocus();
extern "C" void GuiWidget_FindNextFocus();
extern "C" void GuiWidget_FindLastFocus();
extern "C" void GuiWidget_FindFirstFocus();
extern "C" void GuiWidget_onAction();
extern "C" void GuiWidget_onLoseFocus();
extern "C" void GuiWidget_onGainFocus();
extern "C" void GuiWidget_onSleep();
extern "C" void GuiWidget_onMessage();
extern "C" void GuiWidget_onWake();
extern "C" void GuiWidget_onDeactivate();
extern "C" void GuiWidget_onActivate();
extern "C" void GuiWidget_onRemove();
extern "C" void GuiWidget_Load();
#if 0 /* merge_units */
extern "C" void GuiWeaponDisplay_GetClassName();
#endif /* merge_units */
char* GuiWeaponDisplay_GetClassName(void); /* merge_units */
#define GuiWeaponDisplay_GetClassName() ((void)GuiWeaponDisplay_GetClassName()) /* merge_units */


#if 0 /* merge_units */
extern "C" void GuiWeaponDisplay_IsClass();
#endif /* merge_units */
int GuiWeaponDisplay_IsClass(void* self, const char* name); /* merge_units */
#define GuiWeaponDisplay_IsClass(a0, a1) ((void)GuiWeaponDisplay_IsClass((void *)(a0), (const char *)(a1))) /* merge_units */


#if 0 /* merge_units */
extern "C" void GuiWeaponDisplay_onRender();
#endif /* merge_units */
struct Ent; /* merge_units */
void GuiWeaponDisplay_onRender(Ent* e); /* merge_units */
#define GuiWeaponDisplay_onRender(a0) (GuiWeaponDisplay_onRender((Ent *)(a0))) /* merge_units */


#if 0 /* merge_units */
extern "C" void GuiWeaponDisplay_onAdvanceTime();
#endif /* merge_units */
struct WeaponDisplay; /* merge_units */
void GuiWeaponDisplay_onAdvanceTime(WeaponDisplay* self, float dt); /* merge_units */


#if 0 /* merge_units */
extern "C" void GuiWeaponDisplay_onAdd();
#endif /* merge_units */
struct Screen; /* merge_units */
void GuiWeaponDisplay_onAdd(Screen* self); /* merge_units */
#define GuiWeaponDisplay_onAdd(a0) (GuiWeaponDisplay_onAdd((Screen *)(a0))) /* merge_units */

extern void * const GuiWeaponDisplay_vtable[];
void* GuiWidget_dtor(void* self, short deleteFlag);
}
extern "C" VtableObject* GuiWeaponDisplay_dtor(VtableObject* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)GuiWeaponDisplay_vtable);
        GuiWidget_dtor(self, 0);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const GuiWeaponDisplay_vtable[24] = { (void*)0x0, (void*)0x0, (void*)GuiWeaponDisplay_dtor, (void*)GuiWeaponDisplay_onAdd, (void*)GuiWidget_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiWidget_onWake, (void*)GuiWidget_onSleep, (void*)GuiWidget_onGainFocus, (void*)GuiWidget_onLoseFocus, (void*)GuiWidget_onInput, (void*)GuiWeaponDisplay_onRender, (void*)GuiWidget_onAction, (void*)GuiWeaponDisplay_onAdvanceTime, (void*)GuiWidget_onMessage, (void*)GuiWidget_Load, (void*)GuiWidget_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiWeaponDisplay_GetClassName, (void*)GuiWeaponDisplay_IsClass, (void*)0x0 };
#undef GuiWeaponDisplay_GetClassName /* merge_units */
#undef GuiWeaponDisplay_IsClass /* merge_units */
#undef GuiWeaponDisplay_onRender /* merge_units */
#undef GuiWeaponDisplay_onAdd /* merge_units */
static inline void merge_flush_guiMLTextWidget_4404E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end guiMLTextWidget_4404E0 */

/* merge_units: begin guiMLTextWidget_440540 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Not inside a known source-file range: after guiMLTextWidget.cc (ends 0x0043E330),
 * before SFOLobby_Mission.cc (starts 0x00442510).
 */

#include "types.h"


char* GuiWeaponDisplay_GetClassName(void) {
    return "GuiWeaponDisplay";
}
static inline void merge_flush_guiMLTextWidget_440540(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end guiMLTextWidget_440540 */

/* merge_units: begin func_00440550 */
#pragma push /* merge_units */
int D_004C0420 = 0x57697547;
extern int strcmp(const char*, const char*);

/* Returns whether strcmp(&D_004C0420) returned 0. */
int GuiWeaponDisplay_IsClass(void* self, const char* name) {
    return strcmp((const char*)&D_004C0420, name) == 0;
}
static inline void merge_flush_func_00440550(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00440550 */

/* merge_units: begin func_00440580 */
#pragma push /* merge_units */
/* GuiWeaponDisplay::onRender: draws the weapon model fitted into the widget's screen area
 * (object bbox at o+0x3E0 centred and scaled to the area, then gunList_GunRender).
 * N3 draft wd/c5.c finished by N5. Keys: the bbox-centre sum is a free AddX whose VU0 asm takes the
 * destination as "+r"(d) (so the return copy re-derives &r, scheduled after the scale set-up, like retail),
 * the op+ return copies are a tagged ctor whose MW asm uses the source pointer register itself as the
 * lq/sq data register (retail `lq v1,0(v1)`), and `c * -s` goes through MulH (GCC asm, d/p bound first).
 * All asm here is EE/VU0 lq/sq/lqc2/vmul/... that C cannot express. */
#pragma cplusplus on
#pragma inline_depth(10)
struct V4 {
    float x, y, z, w;
    V4() {}
    V4(int) { *(int*)&x = 0; *(int*)&y = 0; *(int*)&z = 0; *(int*)&w = 0; }
    V4(const V4& o) { void* d=this; __int128 t; __asm__ volatile("lq %1, 0(%2); sq %1, 0(%0)" : "+r"(d),"=&r"(t):"r"(&o):"memory"); }
    /* tagged return copy: the source pointer register doubles as the 128-bit lq/sq temp */
    V4(const V4& o, short) { const V4* ps = &o; __int128 t; asm volatile { lq ps, 0(ps); sq ps, 0(this) } }
    V4& operator=(const V4& o) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(this), "r"(&o) : "memory"); return *this; }
    V4 operator+(const V4& o) const {
        V4 r; V4* d = &r; const V4* p = this; const V4* q = &o;
        asm { lqc2 vf1, 0x0(p); lqc2 vf2, 0x0(q); vadd.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(d) }
        return V4(r, (short)0);
    }
    static void Sub(V4* d,const V4* p,const V4* q) { asm { lqc2 vf1,0(p); lqc2 vf2,0(q); vsub.xyzw vf1,vf1,vf2; sqc2 vf1,0(d) } }
    V4 operator-(const V4& o) const { V4 r; Sub(&r,this,&o); return r; }
    static void MulT(V4* d, const V4* p, float s) { __int128 t=0; asm volatile { .set noreorder; lqc2 vf1,0(p); mfc1 t,s; qmtc2.ni t,vf2; vmulx.xyzw vf1,vf1,vf2x; sqc2 vf1,0(d); .set reorder } }
    V4 operator*(float s) const { V4 r; const V4* p=this; MulT(&r,p,s); return r; }
    static void Neg(V4* d,const V4* p) { asm { lqc2 vf1,0(p); vmulax.xyzw ACC,vf0,vf0x; vmsubw.xyzw vf1,vf1,vf0w; sqc2 vf1,0(d) } }
    V4 operator-() const { V4 r; Neg(&r,this); return r; }
} __attribute__((aligned(16)));
static inline V4 operator*(float s,const V4& v) { return v * s; }
static inline V4 MulH(const V4& v, float s) { V4 r; V4* d=&r; const V4* p=&v; __int128 t=0; __asm__ volatile(".set noreorder; lqc2 $vf1, 0(%1); mfc1 %0, %3; qmtc2.ni %0, $vf2; vmulx.xyzw $vf1, $vf1, $vf2x; sqc2 $vf1, 0(%2); .set reorder" : "+r"(t): "r"(p),"r"(d),"f"(s):"memory"); return r; }
static inline V4 AddX(const V4& a, const V4& b) { V4 r; V4* d = &r; const V4* p = &a; const V4* q = &b; __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vadd.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : "+r"(d) : "r"(p), "r"(q) : "memory"); return V4(r, (short)0); }
#define M4MUL(o, a, b) __asm__ volatile( \
        "lqc2 $vf4, 0x0(%2); lqc2 $vf5, 0x10(%2); lqc2 $vf6, 0x20(%2); lqc2 $vf7, 0x30(%2);" \
        "lqc2 $vf8, 0x0(%1); lqc2 $vf9, 0x10(%1); lqc2 $vf10, 0x20(%1); lqc2 $vf11, 0x30(%1);" \
        "vmulax.xyzw $ACC, $vf4, $vf8x; vmadday.xyzw $ACC, $vf5, $vf8y; vmaddaz.xyzw $ACC, $vf6, $vf8z; vmaddw.xyzw $vf12, $vf7, $vf8w;" \
        "vmulax.xyzw $ACC, $vf4, $vf9x; vmadday.xyzw $ACC, $vf5, $vf9y; vmaddaz.xyzw $ACC, $vf6, $vf9z; vmaddw.xyzw $vf13, $vf7, $vf9w;" \
        "vmulax.xyzw $ACC, $vf4, $vf10x; vmadday.xyzw $ACC, $vf5, $vf10y; vmaddaz.xyzw $ACC, $vf6, $vf10z; vmaddw.xyzw $vf14, $vf7, $vf10w;" \
        "vmulax.xyzw $ACC, $vf4, $vf11x; vmadday.xyzw $ACC, $vf5, $vf11y; vmaddaz.xyzw $ACC, $vf6, $vf11z; vmaddw.xyzw $vf15, $vf7, $vf11w;" \
        "sqc2 $vf12, 0x0(%0); sqc2 $vf13, 0x10(%0); sqc2 $vf14, 0x20(%0); sqc2 $vf15, 0x30(%0)" \
        : : "r"(o), "r"(b), "r"(a) : "memory")
struct M4 {
    float f[4][4];
    V4& R(int i) { return *(V4*)f[i]; }
    M4() {}
    static void Copy(M4* d,const M4* s) { __int128 qa,qb; __asm__ volatile("lq %0,0(%3);lq %1,16(%3);sq %0,0(%2);lq %0,32(%3);sq %1,16(%2);lq %1,48(%3);sq %0,32(%2);sq %1,48(%2)":"=&r"(qa),"=&r"(qb):"r"(d),"r"(s):"memory"); }
    M4(const M4& o) { Copy(this,&o); }
    M4& operator=(const M4& o) { Copy(this,&o); return *this; }
    M4(float a, float b, float c, float d, float e, float f, float g, float h,
       float i, float j, float k, float l, float m, float n, float o, float p) {
        this->f[0][0] = a; this->f[0][1] = b; this->f[0][2] = c; this->f[0][3] = d;
        this->f[1][0] = e; this->f[1][1] = f; this->f[1][2] = g; this->f[1][3] = h;
        this->f[2][0] = i; this->f[2][1] = j; this->f[2][2] = k; this->f[2][3] = l;
        this->f[3][0] = m; this->f[3][1] = n; this->f[3][2] = o; this->f[3][3] = p;
    }
    void Identity() { int t; __asm__ volatile("sqc2 $vf0, 0x30(%1); qmfc2.ni %0, $vf0; pcpyud %0, %0, $zero; sq %0, 0x10(%1); pexcw %0, %0; sq %0, 0x20(%1); pcpyud %0, %0, $zero; sq %0, 0x0(%1)" : "=&r"(t) : "r"(this) : "memory"); }
    void SetRot(const M4& o) {
        f[0][0] = o.f[0][0]; f[0][1] = o.f[0][1]; f[0][2] = o.f[0][2];
        f[1][0] = o.f[1][0]; f[1][1] = o.f[1][1]; f[1][2] = o.f[1][2];
        f[2][0] = o.f[2][0]; f[2][1] = o.f[2][1]; f[2][2] = o.f[2][2];
        f[0][3] = o.f[0][3]; f[1][3] = o.f[1][3]; f[2][3] = o.f[2][3];
    }
    void Translate(const V4& v) {
        M4* p = this; const V4* q = &v;
        asm { lqc2 vf1, 0x30(p); lqc2 vf2, 0x0(q); vadd.xyz vf1, vf1, vf2; sqc2 vf1, 0x30(p) }
    }
    static void Multiply(M4* d,const M4* a,const M4* b) { M4MUL(d,a,b); }
    void Mul(const M4& o) { Multiply(this,this,&o); }
} __attribute__((aligned(16)));
struct Box {
    V4 mn, mx;
    bool IsEmpty() const { return mn.x > mx.x; }
    V4 Center() const { V4 r = AddX(mn, mx) * 0.5f; return r; }
    V4 Size() const { return IsEmpty() ? V4(0) : mx - mn; }
};
struct Obj { char pad[0x3E0]; Box box; char pad400[0x16]; unsigned char f416; char f417; };
struct Ent { char pad[0x34]; float x, y, w, h; char pad44[8]; Obj* obj; char pad50[4]; float f54; char pad58[8]; M4 m60; };
struct MStack { char pad[0xA80]; M4 m[1]; };
extern "C" {
extern MStack gXLib;
extern int D_00538C64;
extern char D_00538C68;
void GuiWidget_onRender(void);
void XLib_ClearZBuffer(void*);
void gunList_GunRender(Obj*, int, M4*, int);
}
static inline M4& Top() { return gXLib.m[D_00538C64]; }
static inline void Push() { gXLib.m[D_00538C64 + 1] = gXLib.m[D_00538C64]; D_00538C64++; }
static inline void Mult(const M4& m) { Top().Mul(m); D_00538C68 = 1; }
static inline void RA1(const Ent* e, float& w, float& h, V4& a) { const float* pw = &e->w; const float* ph = &e->h; const float* px = &e->x; const float* py = &e->y; w = *pw; h = *ph; a.x = *px; a.y = *py; }
static inline void RA2(const Ent* e, float& w, float& h, V4& a) { RA1(e, w, h, a); }
static inline float FMin(float a, float b) { float r = 0.0f; asm { min.s r, a, b } return r; }

extern "C" void GuiWeaponDisplay_onRender(Ent* e)
{
    GuiWidget_onRender();
    Obj* o = e->obj;
    if (o != 0 && o->f417 == 0 && 1.0f != e->f54 && o->box.mn.x <= o->box.mx.x) {
        const Box& box = o->box;
        XLib_ClearZBuffer(&gXLib);
        V4 c = box.Center();
        c.w = 1.0f;
        float w, h;
        Push();
        M4 m; M4* mp = &m; M4::Copy(mp, &Top());
        V4 b, a;
        RA2(e, w, h, a);
        const V4* r3 = &m.R(3);
        b.x = a.x + w;
        b.y = a.y - h;
        V4 t = *r3;
        a.z = t.z + 200.0f;
        b.z = 200.0f + t.z;
        a.w = 0.0f;
        b.w = 0.0f;
        const V4& sz=box.Size();
        const V4* psz=&sz;
        float sx = w / psz->x;
        float sy = h / psz->y;
        float s = FMin(sx, sy);
        const V4& rc=0.5f*(a+b);
        m.SetRot(M4(1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, -1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f));
        m.Translate(rc);
        m.Translate(MulH(c, -s));
        Top() = m;
        M4 tr;
        D_00538C68 = 1;
        Mult(M4(s, 0.0f, 0.0f, 0.0f, 0.0f, s, 0.0f, 0.0f, 0.0f, 0.0f, s, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f));
        tr.Identity();
        tr.R(3) = c;
        Mult(tr);
        tr.R(3) = -c;
        Mult(tr);
        tr.R(3) = c;
        M4 r; { M4* rp = &r; const M4* sp = &tr; M4::Copy(rp, sp); }
        r.Mul(e->m60);
        tr.R(3) = -c;
        r.Mul(tr);
        int trans = 0x80;
        if(0.0f != e->f54) trans = (int)(64.0f * (1.0f - e->f54));
        e->obj->f416 = trans;
        gunList_GunRender(e->obj, 2, &r, 1);
        D_00538C64--;
        D_00538C68 = 1;
    }
}
static inline void merge_flush_func_00440580(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00440580 */

/* merge_units: begin func_00440EE0 */
#pragma push /* merge_units */
/* VU0 identity-matrix store (vf0/qmfc2/pexcw): no C equivalent; gcc-style asm as in GuiWeaponDisplay_ctor.c. */
static inline void VU0_UnitMatrix(void* p) { int t; __asm__ volatile("sqc2 $vf0, 0x30(%1); qmfc2.ni %0, $vf0; pcpyud %0, %0, $zero; sq %0, 0x10(%1); pexcw %0, %0; sq %0, 0x20(%1); pcpyud %0, %0, $zero; sq %0, 0x0(%1)" : "=&r"(t) : "r"(p) : "memory"); }

typedef struct Mtx { float m[4][4]; } __attribute__((aligned(16))) Mtx;

typedef struct WeaponDisplay {
    char pad0[0x50];
    float angle;       /* +0x50 */
    char pad54[0xC];
    Mtx mtx;           /* +0x60 */
    char padA0[4];
    unsigned char active; /* +0xA4 */
} WeaponDisplay;

extern float kRotateVec;
extern float D_004C0394;
extern float D_004C0398;

void GuiWidget_onAdvanceTime(void* self, float dt);
float Libc_Fmodf(float a, float b);
void* cMatrix_ctor_void(Mtx* m);
void cMatrix_SetWithAxisAngle(Mtx* m, float x, float y, float z, float a);
void cMatrix_Rotate(Mtx* d, Mtx* s);

void GuiWeaponDisplay_onAdvanceTime(WeaponDisplay* self, float dt)
{
    Mtx rot;
    float a;
    const float kPi = 3.1415927f;
    GuiWidget_onAdvanceTime(self, dt);
    if (self->active) {
        self->active = 1;
        VU0_UnitMatrix(&self->mtx);
        self->angle += dt;
        self->angle = Libc_Fmodf(self->angle, 120.0f);
        a = 3.0f * self->angle;
        a = kPi * (a / 180.0f); /* const local for kPi gives retail constant-load order */
        { Mtx* m = &self->mtx; VU0_UnitMatrix(m); }
        cMatrix_ctor_void(&rot);
        cMatrix_SetWithAxisAngle(&rot, kRotateVec, D_004C0394, D_004C0398, a);
        cMatrix_Rotate(&self->mtx, &rot);
    }
}
static inline void merge_flush_func_00440EE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00440EE0 */

/* merge_units: begin func_00441000 */
#pragma push /* merge_units */
typedef struct W441000 { char p[0x48]; int id; int val; char p50[0x50]; void* label; } W441000;
extern void GuiTextWidget_SetText(void* label, const char* text, int f);
extern char D_004C03B8[];
void GuiWeaponDisplay_SetItem(W441000* w, int id, int val, const char* text)
{
    if (w->id != id) {
        w->id = id;
        w->val = val;
        if (w->label) {
            GuiTextWidget_SetText(w->label, text ? text : D_004C03B8, 0);
        }
    }
}
static inline void merge_flush_func_00441000(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00441000 */

/* merge_units: begin func_00441060 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma opt_common_subs off
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))

extern "C" {
char* cWeaponDB_GetEntry(int, int);
void cWeaponDB_LoadWeapon(int, int, int);
char* nGlobalization_GetString_charP(char*);
#if 0 /* merge_units */
void GuiTextWidget_SetText(int, char*, int);
#endif /* merge_units */
#define GuiTextWidget_SetText(a0, a1, a2) (GuiTextWidget_SetText((void *)(a0), (const char *)(a1), (a2))) /* merge_units */




extern int g_WeaponDatabase;
}

static inline void SetIcon(char* self, char* w) {
    int v;
    if (F_(w, 0xF0, unsigned char) == 7 && (v = F_(w, 0x11C, int)) != 0) F_(self, 0x4C, int) = v;
    else F_(self, 0x4C, int) = F_(w, 0x13C, int);
}

extern "C" void GuiWeaponDisplay_SetWeapon(char* self, int id) {
    char* w;
    char* t;
    int cur;

    if (F_(self, 0x48, int) == id) return;
    F_(self, 0x48, int) = id;
    F_(self, 0x4C, int) = 0;
    cur = F_(self, 0x48, int);
    if (cur != -1) {
        w = cWeaponDB_GetEntry(g_WeaponDatabase, cur);
        SetIcon(self, w);
        if (F_(self, 0x4C, int) == 0) {
            cWeaponDB_LoadWeapon(g_WeaponDatabase, F_(self, 0x48, int), 0);
            SetIcon(self, w);
        }
        if (F_(self, 0xA0, int) != 0) {
            t = nGlobalization_GetString_charP(w + 0x80);
            GuiTextWidget_SetText(F_(self, 0xA0, int), t ? t : w + 0x80, 0);
        }
    } else {
        int lbl = F_(self, 0xA0, int);
        if (lbl != 0) GuiTextWidget_SetText(lbl, D_004C03B8, 0);
    }
}
#undef GuiTextWidget_SetText /* merge_units */
static inline void merge_flush_func_00441060(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00441060 */

/* merge_units: begin func_00441180 */
#pragma push /* merge_units */
#pragma push
#pragma optimize_for_size on
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

struct Widget {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13();
    virtual int IsA(void* type); /* +0x58 */
};

extern "C" char D_004C03A0[];
static void * const dat_004976C8[2] = { (void*)D_004C03A0, (void*)0x0 };
extern char D_004A7520[];
extern "C" void GuiWidget_onAdd(void* self);
extern "C" Widget* GuiWidget_FindChild_charP(void* self, int id);
typedef struct Screen { char pad[0xA0]; Widget* child; /* +0xA0 */ } Screen;

/* GuiWidget_onAdd, then caches the (*(int*)dat_004976C8) child at +0xA0 if it is of type D_004A7520 (virtual +0x58), else 0. */
extern "C" void GuiWeaponDisplay_onAdd(Screen* self)
{
    Widget* child;
    GuiWidget_onAdd(self);
    child = GuiWidget_FindChild_charP(self, (*(int*)dat_004976C8));
    if (!child || !child->IsA(D_004A7520))
    child = 0;
    self->child = child;
}
#pragma pop
static inline void merge_flush_func_00441180(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00441180 */

/* merge_units: begin func_004411F0 */
#pragma push /* merge_units */
#pragma peephole off
#pragma cplusplus on
/* VU0 identity-matrix store (vf0/qmfc2/pexcw): no C equivalent. gcc-style asm
   (not asm{}) so the trailing stores schedule like retail. */
static inline void UnitMtx(void* p) { int t; __asm__ volatile("sqc2 $vf0, 0x30(%1); qmfc2.ni %0, $vf0; pcpyud %0, %0, $zero; sq %0, 0x10(%1); pexcw %0, %0; sq %0, 0x20(%1); pcpyud %0, %0, $zero; sq %0, 0x0(%1)" : "=&r"(t) : "r"(p) : "memory"); }

typedef struct { float m[4][4]; } __attribute__((aligned(16))) Mtx_004411F0;

typedef struct Obj4411F0 {
    void* vtable;
    char pad04[0x44];
    int unk48;
    int unk4C;
    int unk50;
    float unk54;
    char pad58[0x8];
    Mtx_004411F0 mtx;
    int unkA0;
    unsigned char unkA4;
} Obj4411F0;

extern "C" {
void GuiWidget_ctor(void*);
}
extern "C" Obj4411F0* GuiWeaponDisplay_ctor(Obj4411F0* self) {
    GuiWidget_ctor(self);
    self->vtable = (void*)GuiWeaponDisplay_vtable;
    self->unk48 = -1;
    self->unk4C = 0;
    self->unk50 = 0;
    UnitMtx(&self->mtx);
    self->unkA0 = 0;
    self->unk54 = 0.0f;
    self->unkA4 = 1;
    return self;
}
static inline void merge_flush_func_004411F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004411F0 */
