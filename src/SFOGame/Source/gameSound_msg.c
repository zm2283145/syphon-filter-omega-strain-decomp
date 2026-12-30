/*
 * SFOGame/Source/gameSound_msg: 25 files, 0020E660-0020F540
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0020E660 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
#include "alloc_guard.h"
extern "C" {
void* cMemMan_Allocate(int pool, int size, char* file, int line);
void cMessage_ctor_cMessageR(void* self, void* src);
#if 0 /* merge_units */
void cSndFx_ctor_cSndFxR(void* dst, void* src);
#endif /* merge_units */
struct Outer; /* merge_units */
Outer* cSndFx_ctor_cSndFxR(Outer* d, const Outer* s); /* merge_units */
#define cSndFx_ctor_cSndFxR(a0, a1) ((void)cSndFx_ctor_cSndFxR((Outer *)(a0), (const Outer *)(a1))) /* merge_units */


extern char nMSGGAME_cStopSoundMsg_vtable[];
}
struct Msg0E660 { void* vtable; char pad[0x2C]; char payload[0x190]; unsigned char b1C0; };
extern "C" Msg0E660* cStopSoundMsg_Clone(Msg0E660* src)
{
    Msg0E660* p;
    {
        AllocGuard guard;
        p = (Msg0E660*)cMemMan_Allocate(0, 0x1D0, "gameSound_msg.hh", 0x7E);
    }
    if (p) {
        cMessage_ctor_cMessageR(p, src);
        p->vtable = nMSGGAME_cStopSoundMsg_vtable;
        cSndFx_ctor_cSndFxR(p->payload, src->payload);
        p->b1C0 = src->b1C0;
    }
    return p;
}
#undef cSndFx_ctor_cSndFxR /* merge_units */
static inline void merge_flush_func_0020E660(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020E660 */

/* merge_units: begin func_0020E730 */
#pragma push /* merge_units */
#pragma cplusplus on
static inline void GQ(void* d, const void* s) { __int128 q; __asm__ volatile("lq %0, 0(%1)" : "=r"(q) : "r"(s)); *(__int128*)d = q; }
struct V4 { int x, y, z, w; } __attribute__((aligned(16)));
struct V4b {
    __int128 q;
    V4b& operator=(const V4b& o) { V4b* t = this; GQ(t, &o); return *this; }
};
struct I32 { int v; I32& operator=(const I32& o) { v = o.v; return *this; } };
/* Head's implicit op= is non-trivial (I32), so MW copies name[] with its own 2x-unrolled byte loop. */
struct Head { I32 m0; signed char name[0x80]; };
struct Sub : Head {
    short m84;
    int m88;
    int m8C;
    int m90;
    unsigned char m94;
    int m98;
    Sub& operator=(const Sub& o) {
        Sub* t = this;
        t->Head::operator=(o);
        t->m84 = o.m84;
        t->m88 = o.m88;
        t->m8C = o.m8C;
        t->m90 = o.m90;
        t->m94 = o.m94;
        t->m98 = o.m98;
        return *this;
    }
};
struct Outer {
    int m0;
    V4 m10;
    int m20;
    int m24;
    V4b m30;
    int m40;
    signed char m44;
    Sub s48;
    Sub sE4;
    int m180;
    short m184;
    unsigned char m186;
};
#pragma inline_depth(8)
extern "C" Outer* cSndFx_ctor_cSndFxR(Outer* d, const Outer* s)
{
    *d = *s;
    return d;
}
static inline void merge_flush_func_0020E730(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020E730 */

/* merge_units: begin func_0020E860 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose01_types.h"

extern void* nMSGGAME_cPauseMusicMsg_vtable;
extern char D_004F53E8[];
extern void cMessage_ctor_cMessageNameR(void* msg, void* type); /* as in cmessage.h */

ByteEvent* cPauseMusicMsg_ctor(ByteEvent* self, int value) {
    cMessage_ctor_cMessageNameR(self, D_004F53E8);
    self->vtable = &nMSGGAME_cPauseMusicMsg_vtable;
    self->value = value;
    return self;
}
static inline void merge_flush_func_0020E860(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020E860 */

/* merge_units: begin func_0020E8B0 */
#pragma push /* merge_units */
#include "queue_two_member_msg.h"

struct SoundEvent;
struct Src_EAB0;
extern struct SoundEvent* cStopSoundMsg_ctor_netStopSoundMsgR(struct SoundEvent* ev, struct Src_EAB0* src);
DEFINE_QUEUE_TWO_MEMBER_MSG(cStopSoundMsg_NetStopSoundMsgCallback, 0x1E0, cStopSoundMsg_ctor_netStopSoundMsgR, nMSGGAME_cStopSoundMsg_vtable)
static inline void merge_flush_func_0020E8B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020E8B0 */

/* merge_units: begin func_0020E950 */
#pragma push /* merge_units */
#include "net_register_type.h"

typedef struct Proto_0020E950 { int a; int pad; int b[4]; int c; char d; } Proto_0020E950;
extern int D_004F53E0;
#if 0 /* merge_units */
extern void cStopSoundMsg_NetStopSoundMsgCallback(void);
#endif /* merge_units */
#define cStopSoundMsg_NetStopSoundMsgCallback(a0, a1, a2, a3) ((void)cStopSoundMsg_NetStopSoundMsgCallback((int)(a0), (int)(a1), (int)(a2), (void *)(a3))) /* merge_units */



NETREG_BEGIN(cStopSoundMsg_InitNet, Proto_0020E950)
NETREG_FIELD(a, 4, 1)
NETREG_FIELD(b, 0x10, 1)
NETREG_FIELD(c, 4, 1)
NETREG_FIELD(d, 1, 1)
NETREG_END((void*)&D_004F53E0, cStopSoundMsg_NetStopSoundMsgCallback)
#undef cStopSoundMsg_NetStopSoundMsgCallback /* merge_units */
static inline void merge_flush_func_0020E950(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020E950 */

/* merge_units: begin func_0020EA20 */
#pragma push /* merge_units */
#include "message_pack.h"

#define PACK_BODY(e, b) MP_I(b, 8) = MP_I(e, 0x30); *(__int128*)(b + 0x10) = *(__int128*)((char*)e + 0x40); MP_I(b, 0x20) = MP_I(e, 0x1B0); MP_U(b, 0x24) = MP_U(e, 0x1C0);

DEFINE_MESSAGE_PACK(cStopSoundMsg_Pack, 48, D_004F53E0, PACK_BODY)
static inline void merge_flush_func_0020EA20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020EA20 */

/* merge_units: begin func_0020EAB0 */
#pragma push /* merge_units */
#define SOUND_EVENT_NO_PROTOS
#include "sound_event.h"
typedef struct Voice_F190 { char pad[0xC]; int id; } Voice_F190;
extern char D_004F53D8[];
typedef struct Src_F190 { int type; int pad[3]; __int128 name; int x20; int pad24[0x57]; int x180; short x184; unsigned char x186; } Src_F190;
static inline void Req_Init(SoundRequest* p, int type, __int128 name, Voice_F190* voice, int x180) {
    int tmp; int* r;
    p->type = type;
    *(__int128*)p->name = name;
    p->voice = voice;
    if (voice) r = &voice->id; else { tmp = -1; r = &tmp; }
    p->voiceId = *r;
    p->x30 = 0; p->x34 = 0; p->x38 = 0;
    p->x184 = -1;
    p->x180 = x180;
}
static inline void Req_Default(SoundRequest* p) {
    p->voiceId = -2;
    p->voice = 0;
    cFileMan_ctor_void(&p->a);
    cFileMan_ctor_void(&p->b);
    Req_Init(p, -1, -1, 0, 0);
    p->x186 = 0;
}
typedef struct Src_EAB0 { int pad0[2]; int type; int pad[1]; __int128 name; int x20; unsigned char x24; } Src_EAB0;
struct SoundEvent* cStopSoundMsg_ctor_netStopSoundMsgR(struct SoundEvent* ev, struct Src_EAB0* src) {
    SoundRequest* p;
    cMessage_ctor_cMessageNameR(ev, D_004F53D8);
    ev->vtable = nMSGGAME_cStopSoundMsg_vtable;
    p = &ev->req;
    p->voiceId = -2;
    p->voice = 0;
    cFileMan_ctor_void(&p->a);
    cFileMan_ctor_void(&p->b);
    Req_Init(p, -1, -1, 0, 0);
    p->x186 = 0;
    ev->pad1C0[0] = src->x24;
    Req_Init(&ev->req, src->type, src->name, 0, src->x20);
    return ev;
}
static inline void merge_flush_func_0020EAB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020EAB0 */

/* merge_units: begin func_0020EBA0 */
#pragma push /* merge_units */
typedef struct Src_EBA0 { int type; int pad[3]; __int128 name; } Src_EBA0;
SoundEvent* cStopSoundMsg_ctor_cSndFxR_cGOBJP(SoundEvent* ev, Src_EBA0* src, Voice_F190* voice) {
    SoundRequest* p;
    cMessage_ctor_cMessageNameR(ev, D_004F53D8);
    ev->vtable = nMSGGAME_cStopSoundMsg_vtable;
    p = &ev->req;
    p->voiceId = -2;
    p->voice = 0;
    cFileMan_ctor_void(&p->a);
    cFileMan_ctor_void(&p->b);
    Req_Init(p, -1, -1, 0, 0);
    p->x186 = 0;
    ev->pad1C0[0] = 0;
    Req_Init(&ev->req, src->type, src->name, voice, 0);
    return ev;
}
static inline void merge_flush_func_0020EBA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020EBA0 */

/* merge_units: begin func_0020ECB0 */
#pragma push /* merge_units */
typedef struct Voice_ECB0 { char pad[0xC]; int id; } Voice_ECB0;
typedef struct Act_ECB0 { int type; int pad[3]; __int128 name; int ref[2]; } Act_ECB0;
typedef struct SoundEv_ECB0 {
    CMSG_HEADER;
    char pad24[0xC];
    SoundRequest req;
    unsigned char evflags;
} SoundEv_ECB0;
#if 0 /* merge_units */
extern Voice_ECB0* cSafePtr_cGOBJ_opCast_cGOBJPtr(void* ref);
#endif /* merge_units */
void* cSafePtr_cGOBJ_opCast_cGOBJPtr(void*); /* merge_units */
#define cSafePtr_cGOBJ_opCast_cGOBJPtr(a0) ((Voice_ECB0 *)cSafePtr_cGOBJ_opCast_cGOBJPtr((a0))) /* merge_units */

static inline void Req_Init_0020ECB0(SoundRequest* p, int type, __int128 name, Voice_ECB0* voice, int x180) {
    int tmp; int* r;
    p->type = type;
    *(__int128*)p->name = name;
    p->voice = voice;
    if (voice) r = &voice->id; else { tmp = -1; r = &tmp; }
    p->voiceId = *r;
    p->x30 = 0; p->x34 = 0; p->x38 = 0;
    p->x184 = -1;
    p->x180 = x180;
}
SoundEv_ECB0* cStopSoundMsg_ctor_cSndFxR_bool(SoundEv_ECB0* ev, Act_ECB0* act, unsigned char flags) {
    SoundRequest* p;
    cMessage_ctor_cMessageNameR(ev, D_004F53D8);
    ev->vtable = nMSGGAME_cStopSoundMsg_vtable;
    p = &ev->req;
    p->voiceId = -2;
    p->voice = 0;
    cFileMan_ctor_void(&p->a);
    cFileMan_ctor_void(&p->b);
    Req_Init_0020ECB0(p, -1, -1, 0, 0);
    p->x186 = 0;
    ev->evflags = flags;
    Req_Init_0020ECB0(&ev->req, act->type, act->name, cSafePtr_cGOBJ_opCast_cGOBJPtr(act->ref), 0);
    return ev;
}
#undef cSafePtr_cGOBJ_opCast_cGOBJPtr /* merge_units */
static inline void merge_flush_func_0020ECB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020ECB0 */

/* merge_units: begin func_0020EDD0 */
#pragma push /* merge_units */
struct SoundEvent;
struct Preset_F060;
extern struct SoundEvent* cPlaySoundMsg_ctor_cSndFxR_cVectorR_2(struct SoundEvent* ev, struct Preset_F060* pr);
DEFINE_QUEUE_TWO_MEMBER_MSG(cPlaySoundMsg_NetPlaySoundMsgCallback, 0x1D0, cPlaySoundMsg_ctor_cSndFxR_cVectorR_2, nMSGGAME_cPlaySoundMsg_vtable)
static inline void merge_flush_func_0020EDD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020EDD0 */

/* merge_units: begin func_0020EE70 */
#pragma push /* merge_units */
typedef struct Desc0020EE70 { int a; int b; } Desc0020EE70;
typedef struct Proto0020EE70 { int a; int pad[1]; int b[4]; int c; int d; char e; } Proto0020EE70;
extern int NetRegisterMessageStart(void* reg);
#if 0 /* merge_units */
extern int cMessage_RegisterFields(void* d);
#endif /* merge_units */
#define cMessage_RegisterFields(a0) (cMessage_RegisterFields((a0))) /* merge_units */

#if 0 /* merge_units */
extern int NetMessageField(void* d, void* field, int size, int count);
#endif /* merge_units */
#define NetMessageField(a0, a1, a2, a3) (NetMessageField((a0), (a1), (a2), (a3))) /* merge_units */

extern int NetRegisterMessage(void* type, int version, void* factory);
extern char D_004F53D0[];
#if 0 /* merge_units */
extern void cPlaySoundMsg_NetPlaySoundMsgCallback(void);
#endif /* merge_units */
#define cPlaySoundMsg_NetPlaySoundMsgCallback(a0, a1, a2, a3) ((void)cPlaySoundMsg_NetPlaySoundMsgCallback((int)(a0), (int)(a1), (int)(a2), (void *)(a3))) /* merge_units */

unsigned char cPlaySoundMsg_InitNet_void(void* reg)
{
    struct { long long file; Proto0020EE70 p; } L;
    unsigned char ok = 0;
    if (NetRegisterMessageStart(reg) == 0 && cMessage_RegisterFields(&L.file) != 0 &&
        NetMessageField(&L.file, &L.p.a, 4, 1) == 0 &&
        NetMessageField(&L.file, &L.p.b, 0x10, 1) == 0 &&
        NetMessageField(&L.file, &L.p.c, 4, 1) == 0 &&
        NetMessageField(&L.file, &L.p.d, 4, 1) == 0 &&
        NetMessageField(&L.file, &L.p.e, 1, 1) == 0 &&
        NetRegisterMessage(D_004F53D0, 2, cPlaySoundMsg_NetPlaySoundMsgCallback) == 0)
        ok = 1;
    return ok;
}
#undef cMessage_RegisterFields /* merge_units */
#undef NetMessageField /* merge_units */
#undef cPlaySoundMsg_NetPlaySoundMsgCallback /* merge_units */
static inline void merge_flush_func_0020EE70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020EE70 */

/* merge_units: begin cPlaySoundMsg_Pack */
#pragma push /* merge_units */
#pragma cplusplus on
struct Voice_EF50 { char pad[0xC]; int id; };
struct Handle_EF50 {
    Voice_EF50* p; int id;
    inline bool Valid() { return !p || p->id == id; }
    inline Voice_EF50* Get() { return Valid() ? p : 0; }
};
struct Ev_EF50 {
    char hdr[0x30]; int type; int pad34[3]; __int128 name; Handle_EF50 voice;
    char pad58[0x1B0 - 0x58]; int x180; short x184; unsigned char x186;
};
struct Out_EF50 { int pad[2]; int type; int pad0c; __int128 name; int x180; int id; unsigned char x186; };
extern "C" {
#if 0 /* merge_units */
extern int D_004F53D0;
#endif /* merge_units */
extern char D_004F53D0 []; /* merge_units */
#define D_004F53D0 (*(int*)&D_004F53D0) /* merge_units */



#if 0 /* merge_units */
void Event_PackHeader(Ev_EF50* e, int a1, int* type, int a3, int a4, unsigned int size, void* buf);
#endif /* merge_units */
#define Event_PackHeader(a0, a1, a2, a3, a4, a5, a6) (Event_PackHeader((void *)(a0), (a1), (a2), (a3), (a4), (a5), (a6))) /* merge_units */

}
extern "C" int cPlaySoundMsg_Pack(Ev_EF50* e, int a1, int* type, int a3, int a4, unsigned int size, void* buf) {
    int r = -1;
    if (size >= 0x30 && buf) {
        Out_EF50* o = (Out_EF50*)buf;
        Event_PackHeader(e, a1, type, a3, a4, size, buf);
        o->type = e->type;
        o->name = e->name;
        o->x180 = e->x180;
        o->x186 = e->x186;
        if (e->voice.Get()) o->id = e->voice.Get()->id; else o->id = 0;
        if (type) {
            r = 0x30;
            *type = D_004F53D0;
        }
    }
    return r;
}
#undef D_004F53D0 /* merge_units */
#undef Event_PackHeader /* merge_units */
static inline void merge_flush_cPlaySoundMsg_Pack(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cPlaySoundMsg_Pack */

/* merge_units: begin cPlaySoundMsg_ctor_cSndFxR_cVectorR_2 */
#pragma push /* merge_units */
extern char D_004F53C8[];
extern char nMSGGAME_cPlaySoundMsg_vtable[];
typedef struct Preset_F060 { int pad[2]; int type; int pad0c; __int128 name; int x180; int id; unsigned char x186; } Preset_F060;
extern Voice_F190* nGobjManager_LookupGOBJ_cObjectIdR(int* id);
struct SoundEvent* cPlaySoundMsg_ctor_cSndFxR_cVectorR_2(struct SoundEvent* ev, struct Preset_F060* pr) {
    SoundRequest* p;
    Voice_F190* voice;
    int id;
    cMessage_ctor_cMessageNameR(ev, D_004F53C8);
    ev->vtable = nMSGGAME_cPlaySoundMsg_vtable;
    p = &ev->req;
    p->voiceId = -2;
    p->voice = 0;
    cFileMan_ctor_void(&p->a);
    cFileMan_ctor_void(&p->b);
    Req_Init(p, -1, -1, 0, 0);
    p->x186 = 0;
    voice = 0;
    if (pr->id) { id = pr->id; voice = nGobjManager_LookupGOBJ_cObjectIdR(&id); }
    Req_Init(&ev->req, pr->type, pr->name, voice, pr->x180);
    ev->req.x186 = pr->x186;
    return ev;
}
static inline void merge_flush_cPlaySoundMsg_ctor_cSndFxR_cVectorR_2(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cPlaySoundMsg_ctor_cSndFxR_cVectorR_2 */

/* merge_units: begin func_0020F190 */
#pragma push /* merge_units */
SoundEvent* cPlaySoundMsg_ctor_netPlaySoundMsgR(SoundEvent* ev, Src_F190* src, Voice_F190* voice) {
    SoundRequest* p;
    cMessage_ctor_cMessageNameR(ev, D_004F53C8);
    ev->vtable = nMSGGAME_cPlaySoundMsg_vtable;
    p = &ev->req;
    p->voiceId = -2;
    p->voice = 0;
    cFileMan_ctor_void(&p->a);
    cFileMan_ctor_void(&p->b);
    Req_Init(p, -1, -1, 0, 0);
    p->x186 = 0;
    Req_Init(&ev->req, src->type, src->name, voice, src->x180);
    ev->req.x186 = src->x186;
    return ev;
}
static inline void merge_flush_func_0020F190(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020F190 */

/* merge_units: begin func_0020F2A0 */
#pragma push /* merge_units */
#pragma opt_propagation off
#pragma cplusplus on
#pragma opt_foldconstants off

struct Vec_F2A0 {
    int v[4];
    Vec_F2A0(const Vec_F2A0& o) { Vec_F2A0* d = this; const Vec_F2A0* s = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s) : "memory"); __asm__ volatile("sq %0, 0x0(%1)" : : "r"(t), "r"(d) : "memory"); }
    Vec_F2A0& operator=(const Vec_F2A0& o) { Vec_F2A0* d = this; const Vec_F2A0* s = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(d), "r"(s) : "memory"); return *this; }
} __attribute__((aligned(16)));
typedef struct Src_F2A0 {
    int type; int pad[3]; __int128 name; Voice_F190* voice; int voiceId; int pad28[2];
    Vec_F2A0 pos; char pad40[0x140]; int x180; short x184; unsigned char x186;
} Src_F2A0;
extern "C" {
#if 0 /* merge_units */
extern Voice_F190* cSafePtr_cGOBJ_opCast_cGOBJPtr(void* ref);
#endif /* merge_units */
#define cSafePtr_cGOBJ_opCast_cGOBJPtr(a0) ((Voice_F190 *)cSafePtr_cGOBJ_opCast_cGOBJPtr((a0))) /* merge_units */

}
static inline void Req_InitPos(SoundRequest* p, int type, __int128 name, Voice_F190* voice, Vec_F2A0 pos, int x180) {
    int tmp; int* r;
    p->type = type;
    *(__int128*)p->name = name;
    p->voice = voice;
    if (voice) r = &voice->id; else { tmp = -1; r = &tmp; }
    p->voiceId = *r;
    *(Vec_F2A0*)&p->x30 = pos;
    p->x184 = -1;
    p->x180 = x180;
}
static inline bool IEq(int a, int b) { return a == b; }
static inline bool HValid(Src_F2A0* h) { Voice_F190* t = h->voice; bool ok = true; if (((t != 0) ^ 1) == 0) if (IEq(t->id, h->voiceId) == false) ok = false; return ok; }
static inline Voice_F190* HGet(Src_F2A0* h) { return HValid(h) ? h->voice : 0; }
extern "C" SoundEventP* SoundMsg_WrapAction(SoundEventP* ev, Src_F2A0* src) {
    SoundRequest* p;
    cMessage_ctor_cMessageNameR(ev, D_004F53C8);
    ev->vtable = nMSGGAME_cPlaySoundMsg_vtable;
    p = &ev->req;
    p->voiceId = -2;
    p->voice = 0;
    cFileMan_ctor_void(&p->a);
    cFileMan_ctor_void(&p->b);
    Req_Init(p, -1, -1, 0, 0);
    p->x186 = 0;
    if (HGet(src))
        Req_Init(&ev->req, src->type, src->name, cSafePtr_cGOBJ_opCast_cGOBJPtr(&src->voice), src->x180);
    else
        Req_InitPos(&ev->req, src->type, src->name, 0, src->pos, src->x180);
    ev->req.x186 = src->x186;
    return ev;
}
#undef cSafePtr_cGOBJ_opCast_cGOBJPtr /* merge_units */
static inline void merge_flush_func_0020F2A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020F2A0 */

/* merge_units: begin func_0020F4A0 */
#pragma push /* merge_units */
struct SoundEvent;
struct Preset_F730;
extern struct SoundEvent* cPlaySoundMsg_ctor_cSndFxR_cVectorR(struct SoundEvent* ev, struct Preset_F730* pr);
DEFINE_QUEUE_TWO_MEMBER_MSG(SoundPosRequest_NetReceive, 0x1D0, cPlaySoundMsg_ctor_cSndFxR_cVectorR, D_004DAE30)
static inline void merge_flush_func_0020F4A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020F4A0 */

/* merge_units: begin func_0020F540 */
#pragma push /* merge_units */
typedef struct Proto_0020F540 { int a; int pad; int b[4]; int c; int d; char e; } Proto_0020F540;
extern char D_004F53C0[];
#if 0 /* merge_units */
extern void SoundPosRequest_NetReceive(void);
#endif /* merge_units */
#define SoundPosRequest_NetReceive(a0, a1, a2, a3) ((void)SoundPosRequest_NetReceive((int)(a0), (int)(a1), (int)(a2), (void *)(a3))) /* merge_units */


NETREG_BEGIN(SoundPosRequest_NetRegister, Proto_0020F540)
NETREG_FIELD(a, 4, 1)
NETREG_FIELD(b, 0x10, 1)
NETREG_FIELD(c, 4, 1)
NETREG_FIELD(d, 4, 1)
NETREG_FIELD(e, 1, 1)
NETREG_END(D_004F53C0, SoundPosRequest_NetReceive)
#undef SoundPosRequest_NetReceive /* merge_units */
static inline void merge_flush_func_0020F540(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020F540 */

/* merge_units: begin func_0020F620 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" {
#if 0 /* merge_units */
extern int D_004F53C0;
#endif /* merge_units */
extern char D_004F53C0 []; /* merge_units */
#define D_004F53C0 (*(int*)&D_004F53C0) /* merge_units */





#if 0 /* merge_units */
void Event_PackHeader(Ev_EF50* e, int a1, int* type, int a3, int a4, unsigned int size, void* buf);
#endif /* merge_units */
#define Event_PackHeader(a0, a1, a2, a3, a4, a5, a6) (Event_PackHeader((void *)(a0), (a1), (a2), (a3), (a4), (a5), (a6))) /* merge_units */

}
extern "C" int SoundPosRequest_Serialize(Ev_EF50* e, int a1, int* type, int a3, int a4, unsigned int size, void* buf) {
    int r = -1;
    if (size >= 0x30 && buf) {
        Out_EF50* o = (Out_EF50*)buf;
        Event_PackHeader(e, a1, type, a3, a4, size, buf);
        o->type = e->type;
        o->name = e->name;
        o->x180 = e->x180;
        o->x186 = e->x186;
        if (e->voice.Get()) o->id = e->voice.Get()->id; else o->id = 0;
        if (type) {
            r = 0x30;
            *type = D_004F53C0;
        }
    }
    return r;
}
#undef D_004F53C0 /* merge_units */
#undef Event_PackHeader /* merge_units */
static inline void merge_flush_func_0020F620(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020F620 */

/* merge_units: begin func_0020F730 */
#pragma push /* merge_units */
extern char g_PlaySndMsgClass[];
extern char D_004DAE30[];
typedef struct Preset_F730 { int pad[2]; int type; int pad0c; __int128 name; int x180; int id; unsigned char x186; } Preset_F730;
struct SoundEvent* cPlaySoundMsg_ctor_cSndFxR_cVectorR(struct SoundEvent* ev, struct Preset_F730* pr) {
    SoundRequest* p;
    Voice_F190* voice;
    int id;
    cMessage_ctor_cMessageNameR(ev, g_PlaySndMsgClass);
    ev->vtable = D_004DAE30;
    p = &ev->req;
    p->voiceId = -2;
    p->voice = 0;
    cFileMan_ctor_void(&p->a);
    cFileMan_ctor_void(&p->b);
    Req_Init(p, -1, -1, 0, 0);
    p->x186 = 0;
    voice = 0;
    if (pr->id) { id = pr->id; voice = nGobjManager_LookupGOBJ_cObjectIdR(&id); }
    Req_Init(&ev->req, pr->type, pr->name, voice, pr->x180);
    ev->req.x186 = pr->x186;
    return ev;
}
static inline void merge_flush_func_0020F730(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020F730 */

/* merge_units: begin func_0020F860 */
#pragma push /* merge_units */
#pragma opt_propagation off
#pragma cplusplus on
#pragma opt_foldconstants off

extern "C" {
#if 0 /* merge_units */
extern Voice_F190* cSafePtr_cGOBJ_opCast_cGOBJPtr(void* ref);
#endif /* merge_units */
#define cSafePtr_cGOBJ_opCast_cGOBJPtr(a0) ((Voice_F190 *)cSafePtr_cGOBJ_opCast_cGOBJPtr((a0))) /* merge_units */

}
static inline void Req_InitPos_0020F860(SoundRequest* p, int type, __int128 name, Voice_F190* voice, const Vec_F2A0& pos, int x180) {
    int tmp; int* r;
    p->type = type;
    *(__int128*)p->name = name;
    p->voice = voice;
    if (voice) r = &voice->id; else { tmp = -1; r = &tmp; }
    p->voiceId = *r;
    *(Vec_F2A0*)&p->x30 = pos;
    p->x184 = -1;
    p->x180 = x180;
}
static inline unsigned char GetX186(Src_F2A0* s) { return s->x186; }
static inline void SetX186(SoundRequest* p, unsigned char v) { p->x186 = v; }
extern "C" SoundEventP* cPlaySoundMsg_ctor_cSndFxR_cGOBJP(SoundEventP* ev, Src_F2A0* src, Vec_F2A0* pos) {
    SoundRequest* p;
    cMessage_ctor_cMessageNameR(ev, g_PlaySndMsgClass);
    ev->vtable = D_004DAE30;
    p = &ev->req;
    p->voiceId = -2;
    p->voice = 0;
    cFileMan_ctor_void(&p->a);
    cFileMan_ctor_void(&p->b);
    Req_Init(p, -1, -1, 0, 0);
    p->x186 = 0;
    Req_InitPos_0020F860(&ev->req, src->type, src->name, 0, *pos, src->x180);
    SetX186(&ev->req, GetX186(src));
    return ev;
}
#undef cSafePtr_cGOBJ_opCast_cGOBJPtr /* merge_units */
static inline void merge_flush_func_0020F860(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020F860 */

/* merge_units: begin func_0020F990 */
#pragma push /* merge_units */
SoundEvent* cPlaySoundMsg_ctor_cSndFxR(SoundEvent* ev, Src_F190* src, Voice_F190* voice) {
    SoundRequest* p;
    cMessage_ctor_cMessageNameR(ev, g_PlaySndMsgClass);
    ev->vtable = D_004DAE30;
    p = &ev->req;
    p->voiceId = -2;
    p->voice = 0;
    cFileMan_ctor_void(&p->a);
    cFileMan_ctor_void(&p->b);
    Req_Init(p, -1, -1, 0, 0);
    p->x186 = 0;
    Req_Init(&ev->req, src->type, src->name, voice, src->x180);
    ev->req.x186 = src->x186;
    return ev;
}
static inline void merge_flush_func_0020F990(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020F990 */

/* merge_units: begin func_0020FAA0 */
#pragma push /* merge_units */
#define cSafePtr_cGOBJ_opCast_cGOBJPtr(a0) ((Voice_F190 *)cSafePtr_cGOBJ_opCast_cGOBJPtr((a0))) /* merge_units */
#pragma opt_propagation off
#pragma cplusplus on
#pragma opt_foldconstants off

extern "C" {
}
static inline void Req_InitPos_0020FAA0(SoundRequest* p, int type, __int128 name, Voice_F190* voice, Vec_F2A0 pos, int x180) {
    int tmp; int* r;
    p->type = type;
    *(__int128*)p->name = name;
    p->voice = voice;
    if (voice) r = &voice->id; else { tmp = -1; r = &tmp; }
    p->voiceId = *r;
    *(Vec_F2A0*)&p->x30 = pos;
    p->x184 = -1;
    p->x180 = x180;
}
extern "C" SoundEventP* EffectMsg_WrapRequest(SoundEventP* ev, Src_F2A0* src) {
    SoundRequest* p;
    cMessage_ctor_cMessageNameR(ev, g_PlaySndMsgClass);
    ev->vtable = D_004DAE30;
    p = &ev->req;
    p->voiceId = -2;
    p->voice = 0;
    cFileMan_ctor_void(&p->a);
    cFileMan_ctor_void(&p->b);
    Req_Init(p, -1, -1, 0, 0);
    p->x186 = 0;
    if (HGet(src))
        Req_Init(&ev->req, src->type, src->name, cSafePtr_cGOBJ_opCast_cGOBJPtr(&src->voice), src->x180);
    else
        Req_InitPos_0020FAA0(&ev->req, src->type, src->name, 0, src->pos, src->x180);
    ev->req.x186 = src->x186;
    return ev;
}
#undef cSafePtr_cGOBJ_opCast_cGOBJPtr /* merge_units */
static inline void merge_flush_func_0020FAA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020FAA0 */

/* merge_units: begin cPlaySoundMsg_Clone */
#pragma push /* merge_units */
#pragma cplusplus on
#include "payload_message_clone.h"

struct Outer;
extern "C" Outer* cSndFx_ctor_cSndFxR(Outer* d, const Outer* s);
extern "C" { char D_004A4100[] = "gameSound_msg.hh"; }
DEFINE_PAYLOAD_MESSAGE_CLONE_TYPED(cPlaySoundMsg_Clone, 0x1C0, D_004A4100, 0x57, nMSGGAME_cPlaySoundMsg_vtable, cSndFx_ctor_cSndFxR, Outer)
static inline void merge_flush_cPlaySoundMsg_Clone(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cPlaySoundMsg_Clone */

/* merge_units: begin GameGOBJ_20FD70 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" { char D_004A4120[] = "gameSound_msg.hh"; }
DEFINE_PAYLOAD_MESSAGE_CLONE_TYPED(SoundPosRequest_Clone, 0x1C0, D_004A4120, 0x2F, D_004DAE30, cSndFx_ctor_cSndFxR, Outer)
static inline void merge_flush_GameGOBJ_20FD70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GameGOBJ_20FD70 */

/* merge_units: begin GameGOBJ_20FE40 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable2_base_dtor.h"

extern "C" {
extern "C" void cMessage_getSOBJClassId();
extern "C" void cAtmosphericEffectMsg_Clone();
extern "C" void cAtmosphericEffectMsg_Pack();
extern "C" void cAtmosphericEffectMsg_GetMsgId();
extern "C" void cNetMsg_Pack();
extern void * const cAtmosphericEffectMsg_vtable[];
extern char cNetMsg_vtable[];
void* cMessage_dtor(void* self, short deleteFlag);

}
extern "C" Vtable2Object* cAtmosphericEffectMsg_dtor(Vtable2Object* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)cAtmosphericEffectMsg_vtable);
        if (self) {
            self->vtable = cNetMsg_vtable;
            cMessage_dtor(self, 0);
        }
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const cAtmosphericEffectMsg_vtable[8] = { (void*)0x0, (void*)0x0, (void*)cAtmosphericEffectMsg_dtor, (void*)cAtmosphericEffectMsg_Clone, (void*)cNetMsg_Pack, (void*)cMessage_getSOBJClassId, (void*)cAtmosphericEffectMsg_Pack, (void*)cAtmosphericEffectMsg_GetMsgId };
static inline void merge_flush_GameGOBJ_20FE40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GameGOBJ_20FE40 */
