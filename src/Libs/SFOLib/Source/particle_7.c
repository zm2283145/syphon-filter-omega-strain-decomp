/*
 * Libs/SFOLib/Source/particle: 5 files, 003A43A0-003A5890
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003A43A0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
/* propagation off keeps the inlined copies' dead address computations; loops test at the bottom */
#pragma opt_propagation off
#pragma opt_rotateloops off

extern "C" {
long long strtod(char*, char**);
float SoftFloat_DoubleToFloat(long long);
char* strchr(const char*, int);
long strtoul(char*, char**, int);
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

#define RD() SoftFloat_DoubleToFloat(strtod(s, &s))
#define NL() s = strchr(s, '\n') + 1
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
#undef Libc_Strcpy /* merge_units */
#undef cParticleSystem_CopyEffectName /* merge_units */
static inline void merge_flush_func_003A43A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A43A0 */

/* merge_units: begin func_003A5550 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "alloc_guard.h"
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
extern int Libc_Tolower(int c);

static inline unsigned int Min_3A5550(unsigned int a, unsigned int b) { return a < b ? a : b; }

void cParticleSystem_CopyEffectName(char* out, const char* path, unsigned int n)
{ extern char *strncpy(void *, const void *, int); /* merge_units */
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
#pragma cplusplus on
#pragma opt_loop_invariants off
#pragma opt_propagation off

extern "C" {
void* cMemMan_Allocate(int, int, char*, int);
void* cVector_ctor_void(void*);
#if 0 /* merge_units */
int strtod(char*, char**);
#endif /* merge_units */
namespace mu_func_003A5630 { extern "C" int strtod(char*, char**); } /* merge_units */
#define strtod mu_func_003A5630::strtod /* merge_units */

#if 0 /* merge_units */
float SoftFloat_DoubleToFloat(int);
#endif /* merge_units */
namespace mu_func_003A5630 { extern "C" float SoftFloat_DoubleToFloat(int); } /* merge_units */
#define SoftFloat_DoubleToFloat mu_func_003A5630::SoftFloat_DoubleToFloat /* merge_units */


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

extern char D_004BC5D0[];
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
#undef strtod /* merge_units */
#undef SoftFloat_DoubleToFloat /* merge_units */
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
extern void* const D_004DFAA0[];
/* Constructor: sets vtable and empty bounds. */
BoundsObj* cParticleDefinition_ctor(BoundsObj* o)
{
    o->vt = ((char*)D_004DFAA0);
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

typedef unsigned long u64_t;
struct V4 {
    float x, y, z, w;
    V4(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    V4& operator=(const V4& o) { V4* pd = this; const V4* ps = &o; __int128 q; asm volatile { lq q, 0(ps); sq q, 0(pd) } return *this; }
} __attribute__((aligned(16)));
struct IV4 {
    int x, y, z, w;
    IV4(int a, int b, int c, int d) { x = a; y = b; z = c; w = d; }
    IV4& operator=(const IV4& o) { IV4* pd = this; const IV4* ps = &o; __int128 q; asm volatile { lq q, 0(ps); sq q, 0(pd) } return *this; }
} __attribute__((aligned(16)));
struct Res { char pad[4]; char name[0x9C]; };
struct Def {
    char pad0[0x38];
    int blend;              /* 0x38 */
    char pad3C[0x74 - 0x3C];
    int tex;                /* 0x74 */
    char pad78[0x80 - 0x78];
    IV4 q80;                /* 0x80 */
    V4 q90;                 /* 0x90 */
    u64_t tag;              /* 0xA0 */
    u64_t ad;               /* 0xA8 */
    u64_t r0;               /* 0xB0 */
    u64_t r0id;             /* 0xB8 */
    u64_t r1;               /* 0xC0 */
    u64_t r1id;             /* 0xC8 */
    u64_t r2;               /* 0xD0 */
    u64_t r2id;             /* 0xD8 */
    V4 qE0;                 /* 0xE0 */
    V4 qF0;                 /* 0xF0 */
    int mode[12];           /* 0x100 */
    char pad130[0x138 - 0x130];
    u64_t x138;             /* 0x138 */
    char pad140[0x180 - 0x140];
    int nSub;               /* 0x180 */
    char pad184[0x190 - 0x184];
    char subs[1][0xE0];     /* 0x190 */
};
struct Lib { char pad[4]; char list[4]; };

extern "C" {
extern void* g_TextureMgr;
extern u64_t D_0053B680[];
extern char D_004BC640[];
int cParticleSystem_GetEffectID(Lib* lib, char* name);
int cFileMan_Open(Res* r);
char* cFileMan_Read_void(Res* r);
void cFileMan_Close(Res* r);
#if 0 /* merge_units */
Def* cParticleSystem_Load_charP_charP_cParticleDefinitionP(Lib* lib, char* str, char* tex, Def* obj);
#endif /* merge_units */
namespace mu_func_003A58E0 { extern "C" Def* cParticleSystem_Load_charP_charP_cParticleDefinitionP(Lib* lib, char* str, char* tex, Def* obj); } /* merge_units */
#define cParticleSystem_Load_charP_charP_cParticleDefinitionP mu_func_003A58E0::cParticleSystem_Load_charP_charP_cParticleDefinitionP /* merge_units */

void cFileMan_ctor_charP_cFileManR(Res* r, char* name, Res* parent);
int cTexMan_AddTextureFromFile_cFileManR(void* mgr, Res* r);
void* cFileMan_dtor(void* r, short f);
void std_list_cParticleDefinitionPtr_push_back(void* list, Def** v);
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
            Def* def;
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
                def->q90 = V4(0.0f, 0.0f, 0.0f, 0.0f);
                def->tag = 0x1000000000000003UL;
                def->ad = 14;
                def->r0 = 0;
                def->r0id = 20;
                def->r1 = 0;
                def->r1id = 6;
                def->r2 = D_0053B680[def->blend];
                def->r2id = 66;
                def->qE0 = V4(0.0f, 0.0f, 0.0f, 0.0f);
                def->qF0 = V4(0.0f, 0.0f, 0.0f, 0.0f);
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
#undef cParticleSystem_Load_charP_charP_cParticleDefinitionP /* merge_units */
#undef strncpy /* merge_units */
static inline void merge_flush_func_003A58E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A58E0 */
