/*
 * SFOGame/Source/GameGOBJ: 11 files, 0021ADD0-0021BD40
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0021ADD0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
#include "alloc_guard.h"
#include "fileman_entry.h"
extern "C" {
#include "net_local_id.h"
}
#pragma inline_depth(10)
#define V5(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3(); virtual void a##4();
#define V10(p) V5(p##x) V5(p##y)
struct V4_21ADD0 { float x, y, z, w; };
struct Mat_21ADD0 { V4_21ADD0 r[4]; };
struct Reader_21ADD0 { int version; int a, b; char* cur; };
struct Rel_21ADD0 { int a; int b; void** c; void*& at(int i) { return c[i]; } };
struct RelFlag_21ADD0 { Rel_21ADD0 rel; unsigned char flag; };
struct Name_21ADD0 { int a; int b; int c; };
struct Ld_21ADD0 { FileManEntry* a; FileManEntry* b; int c; int d; int e; };
struct GObj_21ADD0 {
    V10(a) V10(b) virtual void c0(); virtual void c1();
    virtual void SetActive(int on); /* +0x60 */
    V10(d) V10(e) V10(f) V10(g) virtual void h0(); virtual void h1(); virtual void h2();
    virtual void Link(GObj_21ADD0* o); /* +0x110 */
    int pad4[2];
    int idC;
    int id10;
    unsigned char b14;
    char pad15[3];
    Name_21ADD0* name18;
    char pad1C[0x13];
    unsigned char b2F;
    char pad30[0x19];
    unsigned char b49;
    char pad4A[6];
    void* xf50;
    char pad54[0xC];
    unsigned char b60;
    char pad61[3];
    struct VUM_21ADD0* vum;
    int kind;
    int f6C;
    int f70;
    RelFlag_21ADD0 r74;
    RelFlag_21ADD0 r84;
};
struct VUM_21ADD0 {
    V10(a) virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3();
    virtual void Load(int a); /* +0x40 */
    virtual void Load2(Ld_21ADD0* l); /* +0x44 */
    char pad4[0x68];
    GObj_21ADD0* owner;
};
extern "C" {
extern char g_GameGobjClassWord[];
extern void* const D_004DB4C0[];
extern char D_004A4638[];
extern char D_004A4640[];
extern char D_0049C088[];
extern char D_004A4550[];
extern char g_Game[];
void cGOBJ_ctor(GObj_21ADD0* o, int* id, int kind, void* info);
void std_vector_cGOBJPtr_ctor_void(Rel_21ADD0* r);
#if 0 /* merge_units */
void std_vector_cSafePtr_cGOBJ_ctor(Rel_21ADD0* r);
#endif /* merge_units */
Rel* std_vector_cSafePtr_cGOBJ_ctor(Rel* r); /* merge_units */
#define std_vector_cSafePtr_cGOBJ_ctor(a0) ((void)std_vector_cSafePtr_cGOBJ_ctor((Rel *)(a0))) /* merge_units */


int String_CompareNoCase(const char* a, const char* b);
char* strchr(const char* s, int c);
void Libc_Strcpy(char* d, const char* s);
int cFileMan_EncodeFilename_charP_cHogFileR_bool(void* h, const char* name, int arg, int opt);
void* cMemMan_Allocate(int heap, unsigned int size, char* file, int line);
void cScriptVars_initScriptlet(Name_21ADD0* n, char* s);
void cMatrix_SetAxes(Mat_21ADD0* m, V4_21ADD0* a, V4_21ADD0* b, V4_21ADD0* c);
void cMatrix_SetTranslation(Mat_21ADD0* m, V4_21ADD0* t);
void std_vector_pod_int_reserve(RelFlag_21ADD0* r, int n);
GObj_21ADD0* nGobjManager_LookupGOBJ_int_int(int region, int id);
unsigned char cFileMan_Open(void* e);
unsigned char cGameSystem_FindVUMGOBJ_charP_cVUMGOBJPP(void* m, char* name, int* out);
VUM_21ADD0* cVUM_GOBJ_ctor_cObjectIdR(void* p, int* a);
void cGameSystem_AddVUMGOBJ(void* m, VUM_21ADD0* v, char* name, int z);
void cFileMan_Close(void* e);
void cGOBJ_DestroyXform(GObj_21ADD0* o);
void cGOBJ_CreateXform(GObj_21ADD0* o, Mat_21ADD0* m, int z);
void cGOBJ_SetXformPointer(VUM_21ADD0* v, void* xf);
void cTerrain_AddActivation(GObj_21ADD0* found, GObj_21ADD0* o, int a, GObj_21ADD0* b);
void cNetObj_AddSystem(int id, int owner, GObj_21ADD0* o);
}
static inline int Read_21ADD0(Reader_21ADD0* r) { int v = *(int*)r->cur; r->cur += 4; return v; }
static inline void ReadInt_21ADD0(Reader_21ADD0* r, int* out) { *out = *(int*)r->cur; r->cur += 4; }
static inline float ReadF_21ADD0(Reader_21ADD0* r) { float v = *(float*)r->cur; r->cur += 4; return v; }
static inline void ReadV_21ADD0(Reader_21ADD0* r, V4_21ADD0* v, float w)
{
    float x = ReadF_21ADD0(r);
    float y = ReadF_21ADD0(r);
    float z = ReadF_21ADD0(r);
    v->x = x;
    v->w = w;
    v->y = y;
    v->z = z;
}
static inline void Align_21ADD0(Reader_21ADD0* r)
{
    int rem;
    char* ptr = r->cur;
    rem = (int)((unsigned long long)(unsigned int)ptr & 3);
    if (rem) r->cur = ptr + (4 - rem);
}
static inline void* New_21ADD0(int size, char* file, int line)
{
    AllocGuard g;
    return cMemMan_Allocate(0, size, file, line);
}
static inline int ObjId_21ADD0(void)
{
    int id;
    int ok = g_IsMultiplayer ? D_005721C0 : 1;
    if (ok) {
        id = NetLocalId();
    } else {
        int tmp;
        NetGetPeerToPeerHostClientIndex(D_005721A8, &tmp);
        id = tmp;
    }
    return id;
}
static inline Name_21ADD0* NewName_21ADD0(void)
{
    Name_21ADD0* p = (Name_21ADD0*)New_21ADD0(0xC, D_0049C088, 0x49);
    if (p) {
        p->a = 0;
        p->b = 0;
        p->c = -1;
    }
    return p;
}
static inline int IsAuth_21ADD0(void) { return g_IsMultiplayer ? D_005721C0 : 1; }
extern "C" GObj_21ADD0* cGameGOBJ_ctor(GObj_21ADD0* self, int arg, Reader_21ADD0* r, int kind)
{
    int got;
    int gid;
    FileManEntry e;
    int ia[256];
    int ib[256];
    V4_21ADD0 r0;
    V4_21ADD0 r1;
    V4_21ADD0 r2;
    V4_21ADD0 t;
    Mat_21ADD0 m;
    Ld_21ADD0 ld;
    int hi;
    int lo;
    char* s;
    char* s2;
    int n;
    int i;
    int j;
    gid = -1;
    cGOBJ_ctor(self, &gid, 0xF, g_GameGobjClassWord);
    *(void**)self = ((char*)D_004DB4C0);
    {
        RelFlag_21ADD0* rf = &self->r74;
        std_vector_cGOBJPtr_ctor_void(&rf->rel);
        rf->flag = 1;
    }
    {
        RelFlag_21ADD0* rf = &self->r84;
        std_vector_cSafePtr_cGOBJ_ctor(&rf->rel);
        rf->flag = 1;
    }
    cFileMan_ctor_void(&e);
    self->kind = kind;
    ReadInt_21ADD0(r, &hi);
    ReadInt_21ADD0(r, &lo);
    s = r->cur;
    while (*r->cur++) ;
    Align_21ADD0(r);
    self->b60 = String_CompareNoCase(D_004A4638, s) != 0;
    if (self->b60) {
        Libc_Strcpy(strchr(s, '.'), D_004A4640);
        cFileMan_EncodeFilename_charP_cHogFileR_bool(&e, s, arg, 1);
    } else {
        self->b49 = 0xE;
    }
    s2 = r->cur;
    while (*r->cur++) ;
    if (s2) {
        if (!self->name18) {
self->name18 = NewName_21ADD0();
        }
        cScriptVars_initScriptlet(self->name18, s2);
    }
    Align_21ADD0(r);
    ReadV_21ADD0(r, &t, 1.0f);
    ReadV_21ADD0(r, &r0, 0.0f);
    ReadV_21ADD0(r, &r1, 0.0f);
    ReadV_21ADD0(r, &r2, 0.0f);
    cMatrix_SetAxes(&m, &r0, &r1, &r2);
    cMatrix_SetTranslation(&m, &t);
    n = Read_21ADD0(r);
    for (i = 0; i < n; i++) {
        ReadInt_21ADD0(r, &ia[i]);
        ReadInt_21ADD0(r, &ib[i]);
    }
    ReadInt_21ADD0(r, &self->f70);
    std_vector_pod_int_reserve(&self->r74, self->f70);
    for (i = 0; i < self->f70; i++) {
        int a = Read_21ADD0(r);
        int b = Read_21ADD0(r);
        GObj_21ADD0* p = nGobjManager_LookupGOBJ_int_int(a, b);
        ((GObj_21ADD0**)self->r74.rel.c)[(unsigned)i] = p;
        if (p && p->b49 != 0xB && p->b49 != 0xA && p->b49 != 9)
            p->Link(self);
    }
    {
        int id = lo | (hi << 16);
        self->idC = id;
        self->id10 = id;
    }
    if (self->b60 && cFileMan_Open(&e) == 0) {
        unsigned char have;
        got = 0;
        have = cGameSystem_FindVUMGOBJ_charP_cVUMGOBJPP(g_Game, s, &got);
        {
            VUM_21ADD0* v = (VUM_21ADD0*)New_21ADD0(0x1F4, D_004A4550, 0xBC);
            if (v) {
                int z = 0;
                v = cVUM_GOBJ_ctor_cObjectIdR(v, &z);
            }
            self->vum = v;
        }
        self->vum->owner = self;
        if (!have)
            cGameSystem_AddVUMGOBJ(g_Game, self->vum, s, 0);
        ld.a = &e;
        ld.b = &e;
        ld.c = got;
        ld.d = 0;
        ld.e = 0;
        self->vum->Load(0);
        self->vum->Load2(&ld);
        self->b2F = 1;
        cFileMan_Close(&e);
    } else {
        self->b60 = 0;
        self->vum = 0;
    }
    cGOBJ_DestroyXform(self);
    cGOBJ_CreateXform(self, &m, 0);
    if (self->vum)
        cGOBJ_SetXformPointer(self->vum, self->xf50);
    self->SetActive(1);
    for (j = 0; j < n; j++) {
        if (ia[j] != -1 && ib[j] != -1) {
            GObj_21ADD0* f = nGobjManager_LookupGOBJ_int_int(ia[j], ib[j]);
            if (f)
                cTerrain_AddActivation(f, self, 1, f);
        }
    }
    self->f6C = 0;
    if (g_IsMultiplayer) {
        if (!IsAuth_21ADD0())
            self->b14 = 0;
        int id = self->id10;
        cNetObj_AddSystem(id, ObjId_21ADD0(), self);
    }
    cFileMan_dtor(&e, -1);
    return self;
}
#undef std_vector_cSafePtr_cGOBJ_ctor /* merge_units */
static inline void merge_flush_func_0021ADD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021ADD0 */

/* merge_units: begin std_vector_cSafePtr_cGOBJ_ctor */
#pragma push /* merge_units */
#include "gobj_types.h"

/*
 * Matched functions from GameGOBJ.cc (byte-identical with the retail executable).
 */


Rel* std_vector_cSafePtr_cGOBJ_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0021B770(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_cSafePtr_cGOBJ_ctor */

/* merge_units: begin func_0021B790 */
#pragma push /* merge_units */
typedef struct Gobj {
    char pad[0xC];
    int handle;
} Gobj;

typedef struct TriggerEventMsg {
    void* vtable;
    char pad[0x20];
    int event;      /* 0x24 */
    int param;      /* 0x28 */
    int other;      /* 0x2C */
    int source;     /* 0x30 */
} TriggerEventMsg;

extern int g_TriggerMsgKey;
extern int D_004DAF10;
extern void cMessage_ctor_cMessageNameR(TriggerEventMsg*, void*);

/* Constructor: cGOBJTriggerEventMsg(event, param, source, other). */
TriggerEventMsg* cGOBJTriggerEventMsg_ctor(TriggerEventMsg* m, int event, int param, Gobj* source, Gobj* other) {
    cMessage_ctor_cMessageNameR(m, &g_TriggerMsgKey);
    m->vtable = &D_004DAF10;
    m->event = event;
    m->param = param;
    m->source = source != 0 ? source->handle : 0;
    m->other = other != 0 ? other->handle : 0;
    return m;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0021B790(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021B790 */

/* merge_units: begin func_0021B830 */
#pragma push /* merge_units */
#include "vslot_pad.h"
#pragma push
#pragma cplusplus on
#include "message_clone.h"
#pragma pop

#pragma cplusplus on

extern "C" {
extern char D_004DAEB0[];
extern char D_004D9DE0[];
void operator_delete(void* allocation);
}

struct Obj0021B830 {
    int pad[2];
    void* vtable;
};

extern "C" Obj0021B830* cDamageCallback_dtor(Obj0021B830* self, short deleteFlag)
{
    if (self) {
        self->vtable = D_004DAEB0;
        if (self)
            self->vtable = D_004D9DE0;
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0021B830(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021B830 */

/* merge_units: begin func_0021B890 */
#pragma push /* merge_units */
#pragma cplusplus on
/* cDamageCallback_Call: deliver blast damage to the target through its damage vcall */
struct Pt1BdTarget {
    VPAD32(a) VPAD16(b) VPAD8(c) VPAD4(d) VPAD2(e)
    virtual void TakeDamage(float amount, Pt1BdTarget* source, int kind, int type, int a, int b, void* pos);
    char pad[0x8];
    int serial;
};
struct Pt1BdHandle { Pt1BdTarget* target; int serial; };
static inline Pt1BdTarget* Pt1Bd_Get(Pt1BdHandle* h)
{
    Pt1BdTarget* t = h->target;
    bool ok = !t || t->serial == h->serial;
    return ok ? t : 0;
}
static inline Pt1BdTarget* Pt1Bd_Get2(Pt1BdHandle* h)
{
    Pt1BdTarget* t = h->target;
    bool isNull = !t;
    bool ok = true;
    if (!isNull)
        if (t->serial != h->serial)
            ok = false;
    return ok ? t : 0;
}
struct Pt1BdEvent {
    char pad0[0xC];
    Pt1BdHandle target;
    int damage;
    Pt1BdHandle source;
    signed char type;
    char pad21[0xF];
    char pos[0x10];
};
extern "C" void cDamageCallback_Call(Pt1BdEvent* e)
{
    if (Pt1Bd_Get(&e->target)) {
        Pt1BdTarget* src = Pt1Bd_Get2(&e->source);
        Pt1Bd_Get(&e->target)->TakeDamage((float)e->damage, src, 1, e->type, 0, 0, e->pos);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0021B890(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021B890 */

/* merge_units: begin func_0021B970 */
#pragma push /* merge_units */
#pragma cplusplus on


extern "C" char D_004DAED0[];

struct Msg_0021B970 : ClonedMessageBase {
    int a24;
    int a28;
};

#define CLONE_BODY(p, s) p->vtable = D_004DAED0; p->a24 = s->a24; p->a28 = s->a28;

extern "C" {
char D_004A4A58[] = "gamegobj.hh";
}
DEFINE_MESSAGE_CLONE(cElevatorNotice_Clone, Msg_0021B970, 44, D_004A4A58, 49, CLONE_BODY)
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0021B970(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021B970 */

/* merge_units: begin func_0021BA80 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop

#pragma cplusplus on


extern "C" void* const D_004DAEF0[];

struct Msg_0021BA80 : ClonedMessageBase {
    int a24;
    unsigned char b28;
};

#undef CLONE_BODY /* merge_units */
#define CLONE_BODY(p, s) p->vtable = ((char*)D_004DAEF0); p->a24 = s->a24; p->b28 = s->b28;

extern "C" {
char D_004A4A28[] = "gamegobj.hh";
}
DEFINE_MESSAGE_CLONE(cNetLockElevatorMsg_Clone, Msg_0021BA80, 44, D_004A4A28, 163, CLONE_BODY)
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0021BA80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021BA80 */

/* merge_units: begin func_0021BB90 */
#pragma push /* merge_units */
#pragma cplusplus on

#if 0 /* merge_units */
extern "C" char D_004DAF10[];
#endif /* merge_units */
#define D_004DAF10 ((char*)&D_004DAF10) /* merge_units */


struct Msg_0021BB90 : ClonedMessageBase {
    int a24;
    int a28;
    int a2C;
    int a30;
};

#undef CLONE_BODY /* merge_units */
#define CLONE_BODY(p, s) p->vtable = D_004DAF10; p->a24 = s->a24; p->a28 = s->a28; p->a2C = s->a2C; p->a30 = s->a30;

extern "C" {
char D_004A4A38[] = "gamegobj.hh";
}
DEFINE_MESSAGE_CLONE(cGOBJTriggerEventMsg_Clone, Msg_0021BB90, 52, D_004A4A38, 112, CLONE_BODY)
/* merge_units: generate this block's code under its own pragmas */
#undef D_004DAF10 /* merge_units */
static inline void merge_flush_func_0021BB90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021BB90 */

/* merge_units: begin func_0021BCB0 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" {
#if 0 /* merge_units */
void* cFileMan_dtor(void* member, short flags);
#endif /* merge_units */
#define cFileMan_dtor(a0, a1) ((void)cFileMan_dtor((a0), (a1))) /* merge_units */

void* cGOBJ_dtor(void* self, short flags);
extern char D_004DAF30[];
}

struct SoundGobj0021BCB0 {
    void* vtable;
    char base[0x5C];
    char payload[0x48];
    char memberA[0x9C];
    char memberB[4];
};

extern "C" SoundGobj0021BCB0* cSoundGOBJ_dtor(SoundGobj0021BCB0* self, short deleteFlag)
{
    if (self) {
        self->vtable = D_004DAF30;
        if (self->payload) {
            cFileMan_dtor(self->memberB, -1);
            cFileMan_dtor(self->memberA, -1);
        }
        cGOBJ_dtor(self, 0);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cFileMan_dtor /* merge_units */
static inline void merge_flush_func_0021BCB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021BCB0 */

/* merge_units: begin func_0021BD40 */
#pragma push /* merge_units */
/*
 * Matched functions from GameGOBJ.cc (byte-identical with the retail executable).
 */


void cSoundGOBJ_Init(void) {
}

void cSoundGOBJ_Load(void) {
}

int cElevatorGOBJ_IsNetworked(void) {
    return 1;
}

/* Set / clear the cGOBJ byte at +0x2C (1 after construction). */
void cGameGOBJ_NetEnable(cGOBJ* self) {
    self->unk2C = 1;
}

void cGameGOBJ_NetDisable(cGOBJ* self) {
    self->unk2C = 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0021BD40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021BD40 */

/* merge_units: begin func_0021BD90 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

struct Target;

/* Virtual-call view of Target: only the slots used here are named (vtable offset in comments). */
struct Target {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B();
    virtual int MethodB8(); /* +0xB8 */
};

/* Owner of a target object, called only while enabled. */
typedef struct Holder {
    char pad[0x60];
    unsigned char enabled; /* +0x60 */
    char pad61[3];
    Target* target; /* +0x64 */
} Holder;

/* Returns the target's virtual +0xB8 result while enabled, else 0. */
extern "C" int cGameGOBJ_GetCollisionModel(Holder* self)
{
    if (!self->enabled)
        return 0;
    return self->target->MethodB8();
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0021BD90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021BD90 */
