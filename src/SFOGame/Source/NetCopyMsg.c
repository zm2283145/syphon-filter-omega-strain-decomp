/*
 * SFOGame/Source/NetCopyMsg: 11 files, 002C5A70-002C5AC0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_002C5A70 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"
#include "loose02_types.h"

Word* cNpcTransfer_cStateID_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

/* Copies a 3x3 word matrix row by row. */
Mat3Words* cBitArray_256_ctor(Mat3Words* dst, Mat3Words* src) {
    int* s;
    int i;
    int* d;

    i = 0;
    d = dst->m;
    s = src->m;
    do {
        i += 3;
        d[0] = s[0];
        d[1] = s[1];
        d[2] = s[2];
        s += 3;
        d += 3;
    } while (i < 9);
    return dst;
}
static inline void merge_flush_func_002C5A70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C5A70 */

/* merge_units: begin func_002C5AC0 */
#pragma push /* merge_units */
typedef struct Save5AC0 { char d[0x2E0]; } Save5AC0;
extern void cNetworkTransferNpc_ctor_void(void* buf);
extern int NetRegisterMessageStart(void);
extern int cMessage_RegisterFields(void* f);
extern int NetMessageField(void* f, void* buf, int size, int count);
extern int NetRegisterMessage(void* t, int id, void* fn);
extern int cNetCopyMsg_m_uiMsgID;

#if 0 /* merge_units */
extern void cNetCopyMsg_CopyMsgCallback(void);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Src5B80; /* merge_units */
#pragma pop /* merge_units */
int cNetCopyMsg_CopyMsgCallback(int a, int b, int c, struct Src5B80* src); /* merge_units */
#define cNetCopyMsg_CopyMsgCallback(a0, a1, a2, a3) ((void)cNetCopyMsg_CopyMsgCallback((int)(a0), (int)(a1), (int)(a2), (void *)(a3))) /* merge_units */



unsigned char cNetCopyMsg_InitNet(void)
{
    struct { long long file; long long version; Save5AC0 buf; } L;
    int err;
    unsigned char ok;
    Save5AC0* p;
    ok = 0;
    p = &L.buf;
    cNetworkTransferNpc_ctor_void(p);
    err = NetRegisterMessageStart();
    if (err == 0 && cMessage_RegisterFields(&L.file) && err == 0 &&
        NetMessageField(&L.file, &L.version, 4, 1) == 0 &&
        NetMessageField(&L.file, p, 0x2E0, 1) == 0 &&
        NetRegisterMessage((char*)&cNetCopyMsg_m_uiMsgID, 2, cNetCopyMsg_CopyMsgCallback) == 0)
        ok = 1;
    return ok;
}
#undef cNetCopyMsg_CopyMsgCallback /* merge_units */
static inline void merge_flush_func_002C5AC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C5AC0 */

/* merge_units: begin func_002C5B80 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vslot_pad.h"
class Ctl5B80 {
public:
    VPAD8(p) VPAD4(q) VPAD2(r) VPAD1(s)
    virtual int isActive();          /* slot 15 */
    VPAD16(t)
    virtual unsigned char kind();    /* slot 32 */
};
struct Obj5B80 { char pad[0x58]; Ctl5B80* ctl; };
struct Src5B80 { int a; int b; int id; };
struct Msg5B80 { void* vtable; char pad[0x2C]; char payload[0x2E0]; };
extern "C" {
extern unsigned char cDME_m_bInCallback;
extern unsigned char cDME_m_bNetSync;
extern char cNetCopyMsg_vtable[];
#if 0 /* merge_units */
void cNetCopyMsg_ctor(Msg5B80* m, Src5B80* src);
#endif /* merge_units */
struct Msg; /* merge_units */
struct Src; /* merge_units */
Msg* cNetCopyMsg_ctor(Msg* m, Src* s); /* merge_units */
#define cNetCopyMsg_ctor(a0, a1) ((void)cNetCopyMsg_ctor((Msg *)(a0), (Src *)(a1))) /* merge_units */


Obj5B80* nGobjManager_LookupGOBJ_cObjectIdR(int* id);
void cNetNPC_ConvertToNpc(Ctl5B80* c, void* payload);
void NetObjectMgr_RequestRemoveTransferTimer(int* id);
void* cMessage_dtor(void* self, short flags);
}
extern "C" int cNetCopyMsg_CopyMsgCallback(int a, int b, int c, Src5B80* src)
{
    if (!cDME_m_bInCallback)
        cDME_m_bInCallback = 1;
    if (cDME_m_bNetSync) {
        Msg5B80 m;
        int id[2];
        Obj5B80* o;
        id[0] = src->id;
        cNetCopyMsg_ctor(&m, src);
        o = nGobjManager_LookupGOBJ_cObjectIdR(id);
        if (o && o->ctl && o->ctl->isActive() && o->ctl->kind() == 2)
            cNetNPC_ConvertToNpc(o->ctl, m.payload);
        NetObjectMgr_RequestRemoveTransferTimer(id);
        m.vtable = cNetCopyMsg_vtable;
        cMessage_dtor(&m, 0);
    }
    cDME_m_bInCallback = 0;
    return 0x2F0;
}
#undef cNetCopyMsg_ctor /* merge_units */
static inline void merge_flush_func_002C5B80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C5B80 */

/* merge_units: begin func_002C5C80 */
#pragma push /* merge_units */
#include "message_pack.h"
typedef struct V4f_5C80 { float x, y, z, w; } V4f_5C80;
#define MP_F(p, off) (*(float*)((char*)(p) + (off)))
#pragma push
#pragma cplusplus on
struct Rec5F20;
#pragma pop
#if 0 /* merge_units */
extern struct Rec5F20* cNpcTransfer_opAssign(struct Rec5F20* d, struct Rec5F20* s);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Rec5F20; /* merge_units */
#pragma pop /* merge_units */
struct Rec5F20* cNpcTransfer_opAssign(struct Rec5F20* d, struct Rec5F20* s); /* merge_units */
#define cNpcTransfer_opAssign(a0, a1) (cNpcTransfer_opAssign((a0), (a1))) /* merge_units */


#if 0 /* merge_units */
extern void cAiTargetTransfer_opAssign(void* d, void* s);
#endif /* merge_units */
void* cAiTargetTransfer_opAssign(Rec22* dst, Rec22* src); /* merge_units */
#define cAiTargetTransfer_opAssign(a0, a1) ((void)cAiTargetTransfer_opAssign((void *)(a0), (void *)(a1))) /* merge_units */


#if 0 /* merge_units */
extern void cPathNavigatorTransfer_opAssign(void* d, void* s);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Rec64; /* merge_units */
#pragma pop /* merge_units */
void* cPathNavigatorTransfer_opAssign(struct Rec64* dst, struct Rec64* src); /* merge_units */
#define cPathNavigatorTransfer_opAssign(a0, a1) ((void)cPathNavigatorTransfer_opAssign((void *)(a0), (void *)(a1))) /* merge_units */


#if 0 /* merge_units */
extern void cPathTransfer_opAssign(void* d, void* s);
#endif /* merge_units */
void* cPathTransfer_opAssign(Rec1C* dst, Rec1C* src); /* merge_units */
#define cPathTransfer_opAssign(a0, a1) ((void)cPathTransfer_opAssign((void *)(a0), (void *)(a1))) /* merge_units */


#if 0 /* merge_units */
extern void cTargetAwareness_opAssign(void* d, void* s);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct S2C5D90; /* merge_units */
#pragma pop /* merge_units */
void* cTargetAwareness_opAssign(struct S2C5D90* d, struct S2C5D90* s); /* merge_units */
#define cTargetAwareness_opAssign(a0, a1) ((void)cTargetAwareness_opAssign((void *)(a0), (void *)(a1))) /* merge_units */


#define PACK_BODY(e, b) \
    MP_I(b, 0x8) = MP_I(e, 0x24); \
    cNpcTransfer_opAssign((struct Rec5F20*)((char*)(b) + 0x10), (struct Rec5F20*)((char*)(e) + 0x30)); \
    *(V4f_5C80*)((char*)(b) + 0x100) = *(V4f_5C80*)((char*)(e) + 0x120); \
    MP_F(b, 0x110) = MP_F(e, 0x130); \
    cAiTargetTransfer_opAssign((char*)(b) + 0x120, (char*)(e) + 0x140); \
    cPathNavigatorTransfer_opAssign((char*)(b) + 0x150, (char*)(e) + 0x170); \
    cPathTransfer_opAssign((char*)(b) + 0x1C0, (char*)(e) + 0x1E0); \
    MP_F(b, 0x1E0) = MP_F(e, 0x200); \
    cTargetAwareness_opAssign((char*)(b) + 0x1F0, (char*)(e) + 0x210); \
    cTargetAwareness_opAssign((char*)(b) + 0x230, (char*)(e) + 0x250); \
    cTargetAwareness_opAssign((char*)(b) + 0x270, (char*)(e) + 0x290); \
    cTargetAwareness_opAssign((char*)(b) + 0x2B0, (char*)(e) + 0x2D0);
DEFINE_MESSAGE_PACK(cNetCopyMsg_Pack, 0x2F0, cNetCopyMsg_m_uiMsgID, PACK_BODY)
#undef cNpcTransfer_opAssign /* merge_units */
#undef cAiTargetTransfer_opAssign /* merge_units */
#undef cPathNavigatorTransfer_opAssign /* merge_units */
#undef cPathTransfer_opAssign /* merge_units */
#undef cTargetAwareness_opAssign /* merge_units */
static inline void merge_flush_func_002C5C80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C5C80 */

/* merge_units: begin func_002C5D90 */
#pragma push /* merge_units */
#include "v4_asm_copy.h"
#include "vc_copy.h"
typedef struct V3_2C5D90 { float x, y, z; } V3_2C5D90;
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4_2C5D90;
typedef struct S2C5D90 {
    V3_2C5D90 a; char pC[4];
    V4_2C5D90 q;
    signed char c20; char p21[3];
    float f24, f28, f2C, f30, f34;
    unsigned char b38, b39, b3A, b3B, b3C;
} S2C5D90;
/* Member-wise copy (assignment operator). */
void* cTargetAwareness_opAssign(S2C5D90* d, S2C5D90* s)
{
    { float x = s->a.x; float y = s->a.y; d->a.x = x; d->a.y = y; d->a.z = s->a.z; }
    VCopyF(&d->q, &s->q);
    d->c20 = s->c20;
    d->f24 = s->f24; d->f28 = s->f28; d->f2C = s->f2C; d->f30 = s->f30; d->f34 = s->f34;
    d->b38 = s->b38; d->b39 = s->b39; d->b3A = s->b3A; d->b3B = s->b3B; d->b3C = s->b3C;
    return d;
}
static inline void merge_flush_func_002C5D90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C5D90 */

/* merge_units: begin func_002C5E20 */
#pragma push /* merge_units */
/* Rec1C copy (assignment). */
void* cPathTransfer_opAssign(Rec1C* dst, Rec1C* src) {
    Q q;
    int unk10;
    int unk14;
    int unk18;

    q = src->q;
    dst->q = q;
    unk10 = src->unk10;
    dst->unk10 = unk10;
    unk14 = src->unk14;
    dst->unk14 = unk14;
    unk18 = src->unk18;
    dst->unk18 = unk18;
    return dst;
}
static inline void merge_flush_func_002C5E20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C5E20 */

/* merge_units: begin func_002C5E50 */
#pragma push /* merge_units */
/* peephole off keeps the unfolded addiu+lq/sq 0(reg) quad copies */
#pragma peephole off

typedef struct Rec64 {
    Q q0, q1, q2, q3;
    float f40, f44;
    int i48, i4C, i50, i54, i58, i5C;
    unsigned char b60;
} Rec64;

/* Rec64 copy (assignment). */
void* cPathNavigatorTransfer_opAssign(Rec64* dst, Rec64* src) {
    Q q0; Q q1; Q q2; Q q3;
    float f40, f44;
    int i48, i4C, i50, i54, i58, i5C;
    unsigned char b60;

    q0 = src->q0; dst->q0 = q0;
    q1 = src->q1; dst->q1 = q1;
    q2 = src->q2; dst->q2 = q2;
    q3 = src->q3; dst->q3 = q3;
    f40 = src->f40; dst->f40 = f40;
    f44 = src->f44; dst->f44 = f44;
    i48 = src->i48; dst->i48 = i48;
    i4C = src->i4C; dst->i4C = i4C;
    i50 = src->i50; dst->i50 = i50;
    i54 = src->i54; dst->i54 = i54;
    i58 = src->i58; dst->i58 = i58;
    i5C = src->i5C; dst->i5C = i5C;
    b60 = src->b60; dst->b60 = b60;
    return dst;
}
static inline void merge_flush_func_002C5E50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C5E50 */

/* merge_units: begin func_002C5EE0 */
#pragma push /* merge_units */
/* Rec22 copy (assignment). */
void* cAiTargetTransfer_opAssign(Rec22* dst, Rec22* src) {
    Q q;
    float unk10;
    float unk14;
    int unk18;
    int unk1C;
    unsigned char unk20;
    unsigned char unk21;

    q = src->q;
    dst->q = q;
    unk10 = src->unk10;
    dst->unk10 = unk10;
    unk14 = src->unk14;
    dst->unk14 = unk14;
    unk18 = src->unk18;
    dst->unk18 = unk18;
    unk1C = src->unk1C;
    dst->unk1C = unk1C;
    unk20 = src->unk20;
    dst->unk20 = unk20;
    unk21 = src->unk21;
    dst->unk21 = unk21;
    return dst;
}
static inline void merge_flush_func_002C5EE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C5EE0 */

/* merge_units: begin func_002C5F20 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on

struct V4Q_5F20 {
    float x, y, z, w;
    V4Q_5F20& operator=(const V4Q_5F20& o) { __int128 q; const V4Q_5F20* s = &o; asm volatile { lq q, 0(s)
 sq q, 0(this) } return *this; }
} __attribute__((aligned(16)));

struct Fl_5F20 {
    float v;
    Fl_5F20& operator=(const Fl_5F20& o) { float f; const Fl_5F20* s = &o; Fl_5F20* t = this; asm volatile { lwc1 f, 0(s)
 swc1 f, 0(t) } return *this; }
};

struct Rec5F20 {
    float f00;
    int f04;
    int f08;
    float f0C;
    float f10;
    float f14;
    float f18;
    float f1C;
    float f20;
    float f24;
    float f28;
    float f2C;
    float f30;
    float f34;
    float f38;
    int f3C;
    int f40;
    int f44;
    int f48;
    int f4C;
    int f50;
    int f54;
    float f58;
    int arr[9];
    int f80;
    int f84;
    int f88;
    int f8C;
    int f90;
    int f94;
    V4Q_5F20 qA0;
    Fl_5F20 fB0;
    int fB4;
    int fB8;
    int fBC;
    int fC0;
    int fC4;
    float fC8;
    int fCC;
    int fD0;
    int fD4;
    int fD8;
    signed char fDC;
    signed char fDD;
    signed char fDE;
    signed char fDF;
    signed char fE0;
    unsigned char fE1;
    float fE4;
};

extern "C" Rec5F20* cNpcTransfer_opAssign(Rec5F20* d, Rec5F20* s)
{
    int i;

    d->f00 = s->f00;
    d->f04 = s->f04;
    d->f08 = s->f08;
    d->f0C = s->f0C;
    d->f10 = s->f10;
    d->f14 = s->f14;
    d->f18 = s->f18;
    d->f1C = s->f1C;
    d->f20 = s->f20;
    d->f24 = s->f24;
    d->f28 = s->f28;
    d->f2C = s->f2C;
    d->f30 = s->f30;
    d->f34 = s->f34;
    d->f38 = s->f38;
    d->f3C = s->f3C;
    d->f40 = s->f40;
    d->f44 = s->f44;
    d->f48 = s->f48;
    d->f4C = s->f4C;
    d->f50 = s->f50;
    d->f54 = s->f54;
    d->f58 = s->f58;
    for (i = 0; i < 9; i++)
        d->arr[i] = s->arr[i];
    d->f80 = s->f80;
    d->f84 = s->f84;
    d->f88 = s->f88;
    d->f8C = s->f8C;
    d->f90 = s->f90;
    d->f94 = s->f94;
    d->qA0 = s->qA0;
    d->fB0 = s->fB0;
    d->fB4 = s->fB4;
    d->fB8 = s->fB8;
    d->fBC = s->fBC;
    d->fC0 = s->fC0;
    d->fC4 = s->fC4;
    d->fC8 = s->fC8;
    d->fCC = s->fCC;
    d->fD0 = s->fD0;
    d->fD4 = s->fD4;
    d->fD8 = s->fD8;
    d->fDC = s->fDC;
    d->fDD = s->fDD;
    d->fDE = s->fDE;
    d->fDF = s->fDF;
    d->fE0 = s->fE0;
    d->fE1 = s->fE1;
    d->fE4 = s->fE4;
    return d;
}

#pragma pop
static inline void merge_flush_func_002C5F20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C5F20 */

/* merge_units: begin func_002C60F0 */
#pragma push /* merge_units */
typedef struct V4F { float x, y, z, w; } V4F;
typedef struct Payload {
    char s000[0xF0];
    V4F v0F0;
    float f100;
    char pad104[0xC];
    char s110[0x30];
    char s140[0x70];
    char s1B0[0x20];
    float f1D0;
    char pad1D4[0xC];
    char s1E0[4][0x40];
} Payload;

typedef struct Msg {
    void* vtable;
    char pad04[0x20];
    int x24;
    char pad28[8];
    Payload p;
} Msg;

typedef struct Src {
    char pad00[8];
    int x08;
    char pad0C[4];
    Payload p;
} Src;

extern char D_0051EE58[];
extern void cMessage_ctor_cMessageNameR(Msg* m, void* type);
extern void cNpcTransfer_ctor(void*);
extern void cAiTransfer_ctor(void*);
extern void cAiTargetTransfer_ctor(void*);
extern void cPathNavigatorTransfer_ctor(void*);
extern void cPathTransfer_ctor(void*);
extern void cObjectId_ctor_uint(void*, int);
extern void cTargetAwareness_ctor(void*);
#if 0 /* merge_units */
extern struct Rec5F20* cNpcTransfer_opAssign(struct Rec5F20* d, struct Rec5F20* s);
#endif /* merge_units */
#define cNpcTransfer_opAssign(a0, a1) ((struct Rec5F20 *)cNpcTransfer_opAssign((void *)(a0), (void *)(a1))) /* merge_units */



#if 0 /* merge_units */
extern void cAiTargetTransfer_opAssign(void*, void*);
#endif /* merge_units */
#define cAiTargetTransfer_opAssign(a0, a1) ((void)cAiTargetTransfer_opAssign((void *)(a0), (void *)(a1))) /* merge_units */



#if 0 /* merge_units */
extern void cPathNavigatorTransfer_opAssign(void*, void*);
#endif /* merge_units */
#define cPathNavigatorTransfer_opAssign(a0, a1) ((void)cPathNavigatorTransfer_opAssign((void *)(a0), (void *)(a1))) /* merge_units */



#if 0 /* merge_units */
extern void cPathTransfer_opAssign(void*, void*);
#endif /* merge_units */
#define cPathTransfer_opAssign(a0, a1) ((void)cPathTransfer_opAssign((void *)(a0), (void *)(a1))) /* merge_units */



#if 0 /* merge_units */
extern void cTargetAwareness_opAssign(void*, void*);
#endif /* merge_units */
#define cTargetAwareness_opAssign(a0, a1) ((void)cTargetAwareness_opAssign((void *)(a0), (void *)(a1))) /* merge_units */




Msg* cNetCopyMsg_ctor(Msg* m, Src* s) {
    char* p;
    char* q;
    cMessage_ctor_cMessageNameR(m, D_0051EE58);
    p = (char*)&m->p;
    m->vtable = cNetCopyMsg_vtable;
    cNpcTransfer_ctor(p);
    cAiTransfer_ctor(p + 0xF0);
    cAiTargetTransfer_ctor(p + 0x110);
    cPathNavigatorTransfer_ctor(p + 0x140);
    cPathTransfer_ctor(p + 0x1B0);
    cObjectId_ctor_uint(p + 0x1D0, -1);
    q = p + 0x1E0;
    do {
        cTargetAwareness_ctor(q);
        q += 0x40;
    } while (q != p + 0x2E0);
    m->x24 = s->x08;
    cNpcTransfer_opAssign((struct Rec5F20*)m->p.s000, (struct Rec5F20*)s->p.s000);
    m->p.v0F0 = s->p.v0F0;
    m->p.f100 = s->p.f100;
    cAiTargetTransfer_opAssign(m->p.s110, s->p.s110);
    cPathNavigatorTransfer_opAssign(m->p.s140, s->p.s140);
    cPathTransfer_opAssign(m->p.s1B0, s->p.s1B0);
    m->p.f1D0 = s->p.f1D0;
    cTargetAwareness_opAssign(m->p.s1E0[0], s->p.s1E0[0]);
    cTargetAwareness_opAssign(m->p.s1E0[1], s->p.s1E0[1]);
    cTargetAwareness_opAssign(m->p.s1E0[2], s->p.s1E0[2]);
    cTargetAwareness_opAssign(m->p.s1E0[3], s->p.s1E0[3]);
    return m;
}
#undef cNpcTransfer_opAssign /* merge_units */
#undef cAiTargetTransfer_opAssign /* merge_units */
#undef cPathNavigatorTransfer_opAssign /* merge_units */
#undef cPathTransfer_opAssign /* merge_units */
#undef cTargetAwareness_opAssign /* merge_units */
static inline void merge_flush_func_002C60F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C60F0 */

/* merge_units: begin func_002C6240 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
extern "C" {
void* cMemMan_Allocate(int pool, int size, char* file, int line);
extern char D_004DFD80[];
extern char D_004DE130[];
}
union V4_E100 { struct { float x, y, z, w; } f; struct { char c[16]; } s; };
union V2_6250 { struct { float x, y; } f; struct { char c[8]; } s; };
struct Msg2530 { void* vtable; int a, b, c, d, e, f, g; char h; char p1[3]; int i0; int i1; float x, y, z; int i2; int i3; };
extern "C" Msg2530* cNetCreateBlastMsg_Clone(Msg2530* src)
{
    Msg2530* p;
    {
        AllocGuard guard;
        p = (Msg2530*)cMemMan_Allocate(0, 0x40, "NetCreateBlastMsg.hh", 0x24);
    }
    if (p) {
        p->vtable = D_004DFD80;
        p->a = src->a;
        p->b = src->b;
        p->c = src->c;
        p->d = src->d;
        p->e = src->e;
        p->f = src->f;
        p->g = src->g;
        p->h = src->h;
        p->vtable = D_004DE130;
        p->i0 = src->i0;
        p->i1 = src->i1;
        p->x = src->x;
        p->y = src->y;
        p->z = src->z;
        p->i2 = src->i2;
        p->i3 = src->i3;
    }
    return p;
}
static inline void merge_flush_func_002C6240(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C6240 */
