/*
 * SFOGame/Source/gameSound: 17 files, 001C7340-001C7550
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_001C7340 */
#pragma push /* merge_units */
#include "types.h"
typedef struct Msg_7340 { void* vt; char pad[0x20]; int id; int arg; char pad2c[4]; } Msg_7340;
#if 0 /* merge_units */
int cMessage_ctor_cMessageNameR(Msg_7340*, void*);
#endif /* merge_units */
int cMessage_ctor_cMessageNameR(void*, void*); /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) (cMessage_ctor_cMessageNameR((void *)(a0), (a1))) /* merge_units */


#if 0 /* merge_units */
int cNetMsg_GetInt(int*);
#endif /* merge_units */
void cNetMsg_GetInt(); /* merge_units */


void* cMessage_dtor(void*, short);

void* nGlobalization_GetStringTag(int);
int Voice_PlayQuip(void*, int, int);
extern char D_004DCF10[];
extern char D_004DAC70[];
extern char D_004F2D00[];

/* net message handler: read quip id and argument, play the quip if it resolves */
void cPlayQuipMsg_NetReceive(void)
{
    Msg_7340 m;
    void* p;
    cMessage_ctor_cMessageNameR(&m, D_004F2D00);
    m.vt = D_004DAC70;
    cNetMsg_GetInt(&m.id);
    cNetMsg_GetInt(&m.arg);
    p = (m.id != -1) ? nGlobalization_GetStringTag(m.id) : 0;
    if (p) Voice_PlayQuip(p, m.arg, 1);
    m.vt = D_004DCF10;
    cMessage_dtor(&m, 0);
}
#undef cMessage_ctor_cMessageNameR /* merge_units */
static inline void merge_flush_func_001C7340(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C7340 */

/* merge_units: begin func_001C73F0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable2_base_dtor.h"

/* Two-level destructor: restore vtables, run base destructor, optionally delete. */
DEFINE_VTABLE2_BASE_DTOR(cStopAllQuipsMsg_dtor_2, D_004DAC70, D_004DCF10, cMessage_dtor)
static inline void merge_flush_func_001C73F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C73F0 */

/* merge_units: begin func_001C7460 */
#pragma push /* merge_units */
extern unsigned char* D_005061D0; /* stream cursor */

static inline unsigned char ReadU8(void)
{
    return *D_005061D0++;
}

static inline short ReadS16(void)
{
    unsigned char lo = ReadU8();
    unsigned char hi = ReadU8();
    return lo + (hi << 8);
}

/* Reads a little-endian 32-bit value (two 16-bit halves) from the stream into *out. */
void cNetMsg_GetInt(int* out)
{
    unsigned short lo = ReadS16();
    unsigned short hi = ReadS16();
    *out = lo + (hi << 16);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001C7460(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C7460 */

/* merge_units: begin func_001C7500 */
#pragma push /* merge_units */
typedef struct Event001C7500 { void* vtable; char pad[0x2C]; } Event001C7500;
extern char D_004F2CE8[];
extern void cMessage_getSOBJClassId();
#if 0 /* merge_units */
extern void cPlayQuipMsg_dtor_2();
#endif /* merge_units */
void* cPlayQuipMsg_dtor_2(void* self, short deleteFlag); /* merge_units */

extern void cPlayQuipMsg_Clone();
extern void cStopAllQuipsMsg_v04();
extern void cStopAllQuipsMsg_v05();
extern void cNetMsg_Pack();
void * const D_004DAC50[8] = { (void*)0x0, (void*)0x0, (void*)cPlayQuipMsg_dtor_2, (void*)cPlayQuipMsg_Clone, (void*)cNetMsg_Pack, (void*)cMessage_getSOBJClassId, (void*)cStopAllQuipsMsg_v04, (void*)cStopAllQuipsMsg_v05 };
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(Event001C7500* ev, void* desc);
#endif /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) ((void)cMessage_ctor_cMessageNameR((void *)(a0), (a1))) /* merge_units */


extern void nGameSound_StopAllQuips(int a);
#if 0 /* merge_units */
extern void* cMessage_dtor(void* ev, short flags);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((a0), (a1))) /* merge_units */


/* Build a temporary event, run nGameSound_StopAllQuips(1) and destroy the event. */
void cStopAllQuipsMsg_NetReceive(void)
{
    Event001C7500 ev;
    cMessage_ctor_cMessageNameR(&ev, D_004F2CE8);
    ev.vtable = ((char*)D_004DAC50);
    nGameSound_StopAllQuips(1);
    ev.vtable = D_004DCF10;
    cMessage_dtor(&ev, 0);
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef cMessage_dtor /* merge_units */
static inline void merge_flush_func_001C7500(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C7500 */

/* merge_units: begin func_001C7550 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Two-level destructor: restore vtables, run base destructor, optionally delete. */
DEFINE_VTABLE2_BASE_DTOR_PV(cPlayQuipMsg_dtor_2, D_004DAC50, D_004DCF10, cMessage_dtor)
static inline void merge_flush_func_001C7550(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C7550 */

/* merge_units: begin func_001C75C0 */
#pragma push /* merge_units */
/* cGameSound_AddToPlaylist: find a free voice slot (stopping finished streamed
 * voices on the way), initialise it from the request and mark it in use. */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
/* lq/sq: 128-bit quadword moves have no C equivalent (asm). */
struct V {
    float x, y, z, w;
    V() {}
    V(const V& o) { V* pd = this; const V* ps = &o; __int128 q; asm volatile { lq q, 0(ps); sq q, 0(pd) } }
    V& operator=(const V& o) { V* pd = this; const V* ps = &o; __int128 q; asm volatile { lq q, 0(ps); sq q, 0(pd) } return *this; }
} __attribute__((aligned(16)));
struct Q16 { __int128 q; };
struct Obj { char p0[0xC]; int serial; char p10[0x49 - 0x10]; unsigned char b49; char p4A[0x2DC8 - 0x4A]; int x2DC8; };
struct Ref { Obj* obj; int serial; };
struct Inst {
    int kind; char p4[0xC]; Q16 v10; Ref ref; char p28[8]; V pos; int busy; unsigned char used; char p45[0xE4 - 0x45];
    char stream[0x178 - 0xE4]; unsigned char b178; char p179[7]; int x180; short x184; unsigned char b186; char p187[0x190 - 0x187];
};
struct Req {
    int kind; char p4[0xC]; Q16 v10; Ref ref; char p28[8]; V pos; char p40[0x180 - 0x40]; int x180; char p184[2]; unsigned char b186;
};
struct Slot { int f0; int f4; char p8[0xC]; unsigned char b14; char p15[0xB]; Inst in; };
struct SoundMgr { char p0[0x30]; Slot slots[50]; };
extern "C" {
void* GetFileStreamMan(void);
void cFileStreamMan_StreamRequestFlush_cFileManR_eStreamMode(void* ld, void* s, int f);
Obj* cSafePtr_cGOBJ_opCast_cGOBJPtr(Ref* r);
Inst* cGameSound_AddToPlaylist(SoundMgr* self, Req* req, unsigned char flag);
}
static inline bool Eq(int a, int b) { return a == b; }
/* weak reference: object if its serial still matches, else 0 */
static inline Obj* Get(Ref* r)
{
    unsigned char v = !r->obj || Eq(r->obj->serial, r->serial);
    return v ? r->obj : 0;
}
/* header copy: the quadword is loaded before the kind store (retail order) */
static inline void SetHdr(Inst* d, Req* r) { int k; __int128 t = r->v10.q; k = r->kind; d->kind = k; d->v10.q = t; }
static inline const int& IdOf(Obj* p) { if (p) return p->serial; int m = -1; return m; }

Inst* cGameSound_AddToPlaylist(SoundMgr* self, Req* req, unsigned char flag)
{
    int found = -1;
    Inst* s = 0;
    int i;
    for (i = 0; i < 50; i++) {
        Inst* p = &self->slots[i].in;
        if (p->kind == 4 && !p->used && !p->busy && p->b178) {
            Obj* o = Get(&p->ref);
            if (o && o->b49 == 2)
                o->x2DC8 = 0;
            { void* st = p->stream; cFileStreamMan_StreamRequestFlush_cFileManR_eStreamMode(GetFileStreamMan(), st, 1); }
        }
        if (!p->busy && !p->used) {
            found = i;
            break;
        }
    }
    if (found != -1) {
        s = &self->slots[found].in;
        if (Get(&req->ref)) {
            int x = req->x180;
            Obj* o = cSafePtr_cGOBJ_opCast_cGOBJPtr(&req->ref);
            SetHdr(s, req);
            s->ref.obj = o;
            s->ref.serial = IdOf(o);
            s->pos.x = 0.0f;
            s->pos.y = 0.0f;
            s->pos.z = 0.0f;
            s->used = flag;
            s->x184 = -1;
            s->x180 = x;
        } else {
            V t = req->pos;
            int x = req->x180;
            SetHdr(s, req);
            s->ref.obj = 0;
            s->ref.serial = IdOf(0);
            s->pos = t;
            s->used = flag;
            s->x184 = -1;
            s->x180 = x;
        }
        s->b186 = req->b186;
        s->x184 = found;
        self->slots[found].f0 = 0;
        self->slots[found].f4 = 0;
        self->slots[found].b14 = 1;
    }
    return s;
}
static inline void merge_flush_func_001C75C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C75C0 */

/* merge_units: begin func_001C78E0 */
#pragma push /* merge_units */
/* cGameSound_CalcVolPan: volume (0..1024, by distance between the slot's
 * near/far range from the local player) and pan angle (degrees, relative to
 * the camera heading) of a voice positioned at its object or fixed point. */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
/* lq/sq: 128-bit quadword moves have no C equivalent (asm). */
struct V_001C78E0 {
    float x, y, z, w;
    V_001C78E0() {}
    V_001C78E0(const V_001C78E0& o) { const V_001C78E0* ps = &o; __int128 q; asm volatile { lq q, 0(ps); sq q, 0(this) } }
    V_001C78E0& operator=(const V_001C78E0& o) { V_001C78E0* pd = this; const V_001C78E0* ps = &o; __int128 q; asm volatile { lq q, 0(ps); sq q, 0(pd) } return *this; }
} __attribute__((aligned(16)));
class XNode {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void Update();
    char p4[0x40 - 4]; V_001C78E0 pos; unsigned char dirty;
};
struct Obj_001C78E0 { char p0[0xC]; int serial; char p10[0x2C - 0x10]; unsigned char b2C; unsigned char b2D; unsigned char b2E; char p2F[0x50 - 0x2F]; XNode* node; char p54[0x64 - 0x54]; float heading; };
struct Holder { char p0[0x30]; Obj_001C78E0* obj; };
struct Ref_001C78E0 { Obj_001C78E0* obj; int serial; };
struct Inst_001C78E0 {
    int kind; char p4[0xC]; Q16 v10; Ref_001C78E0 ref; char p28[8]; V_001C78E0 pos; int busy; unsigned char used; char p45[0xE4 - 0x45];
    char stream[0x178 - 0xE4]; unsigned char b178; char p179[7]; int x180; short x184; unsigned char b186; char p187[0x190 - 0x187];
};
struct Req_001C78E0 {
    int kind; char p4[0xC]; Q16 v10; Ref_001C78E0 ref; char p28[8]; V_001C78E0 pos; char p40[0x180 - 0x40]; int x180; char p184[2]; unsigned char b186;
};
struct Slot_001C78E0 { int f0; int f4; char p8[0xC]; unsigned char b14; char p15[0xB]; Inst_001C78E0 in; };
struct SoundMgr_001C78E0 { char p0[0x30]; Slot_001C78E0 slots[50]; };
extern "C" {
extern Holder* g_LocalPlayer;
extern char g_CameraObject[];
Obj_001C78E0** cLList_cCAMERA_GOBJPtr_Front(void* l);
float Libc_Atan2f(float y, float x);
void cGameSound_CalcVolPan(SoundMgr_001C78E0* self, Inst_001C78E0* in, int* vol, int* pan);
}
/* weak reference: object if its serial still matches, else 0 */
static inline Obj_001C78E0* Get_001C78E0(Ref_001C78E0* r)
{
    unsigned char v = !r->obj || Eq(r->obj->serial, r->serial);
    return v ? r->obj : 0;
}
static inline bool Not(unsigned char b) { return !b; }
static inline const V_001C78E0& WorldPos(Obj_001C78E0* o) { XNode* n = o->node; if (n->dirty) n->Update(); return n->pos; }
/* VU0 vector ops (COP2) */
static inline V_001C78E0 operator-(const V_001C78E0& a, const V_001C78E0& b) { V_001C78E0 r; V_001C78E0* pr = &r; const V_001C78E0* pa = &a; const V_001C78E0* pb = &b; asm { lqc2 vf1, 0(pa); lqc2 vf2, 0(pb); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0(pr) } return r; }
static inline V_001C78E0 operator-(const V_001C78E0& a) { V_001C78E0 r; V_001C78E0* pr = &r; const V_001C78E0* pa = &a; asm { lqc2 vf1, 0(pa); vmulax.xyzw ACC, vf0, vf0x; vmsubw.xyzw vf1, vf1, vf0w; sqc2 vf1, 0(pr) } return r; }
static inline float Deg(float r) { return 57.295776f * r; }
static inline float Atan2(float x, float y) { return Libc_Atan2f(x, y); }
static inline float Length(const V_001C78E0& v)
{
    float r = 0.0f;
    int t;
    const V_001C78E0* p = &v;
    asm {
        lqc2 vf1, 0x0(p)
        vmul.xyz vf2, vf1, vf1
        vmulax.w ACC, vf0, vf2x
        vmadday.w ACC, vf0, vf2y
        vmaddz.w vf3, vf0, vf2z
        vsqrt Q, vf3w
        vwaitq
        vaddq.x vf4, vf0, Q
        qmfc2.ni t, vf4
        mtc1 t, r
    }
    return r;
}

void cGameSound_CalcVolPan(SoundMgr_001C78E0* self, Inst_001C78E0* in, int* vol, int* pan)
{
    Obj_001C78E0* o = Get_001C78E0(&in->ref);
    V_001C78E0 pos = in->pos;
    if (!o) {
        if (pos.x == 0.0f && pos.y == 0.0f && pos.z == 0.0f) {
            *vol = 1024;
            *pan = -1;
            return;
        }
    } else {
        bool audible = false;
        bool on = false;
        if (o->b2D && o->b2C)
            on = true;
        if (on && Not(o->b2E))
            audible = true;
        if (!audible) {
            *vol = 0;
            *pan = 0;
            return;
        }
    }
    {
        Obj_001C78E0* pl = g_LocalPlayer ? g_LocalPlayer->obj : 0;
        if (o)
            pos = WorldPos(o);
        V_001C78E0 rel = pl ? WorldPos(pl) - pos : -pos;
        if (pl) {
            int d = (int)Length(rel);
            int fr = 200;
            int nr = 5;
            int a = self->slots[in->x184].f0;
            int b = self->slots[in->x184].f4;
            if (a)
                nr = a;
            if (b)
                fr = b;
            if (d <= nr) {
                *vol = 1024;
            } else {
                int v = ((fr - d) << 10) / fr;
                *vol = 0 > v ? 0 : v;
            }
        } else {
            *vol = 1024;
        }
        if (*cLList_cCAMERA_GOBJPtr_Front(g_CameraObject)) {
            V_001C78E0 cp = WorldPos(*cLList_cCAMERA_GOBJPtr_Front(g_CameraObject));
            rel = pos - cp;
        }
        {
            float a = Atan2(rel.x, rel.y);
            a -= *cLList_cCAMERA_GOBJPtr_Front(g_CameraObject) ? (*cLList_cCAMERA_GOBJPtr_Front(g_CameraObject))->heading : 0.0f;
            *pan = (int)(a < 0.0f ? 360.0f + Deg(a) : Deg(a));
        }
    }
}
static inline void merge_flush_func_001C78E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C78E0 */

/* merge_units: begin func_001C7D80 */
#pragma push /* merge_units */
/* library prototypes shared by the blocks below (C linkage) */
int sprintf(void *, const void *, ...);

typedef struct G3S_001C7D80 { int type; char pad[0x3C]; void* ptr; unsigned char flag; } G3S_001C7D80;
typedef struct G3E_001C7D80 { char pad[0x50]; G3S_001C7D80 s; char pad2[0x1B0 - 0x50 - sizeof(G3S_001C7D80)]; } G3E_001C7D80;
extern void snd_StopSound(void* p);
extern void snd_FlushSoundCommands(void);
void SoundMgr_StopMusic(G3E_001C7D80* arg) {
    int i;
    G3S_001C7D80* s;
    G3E_001C7D80* e = arg;
    for (i = 0; i < 50; i++, e++) {
        s = &e->s;
        if (s->type == 5) {
            if (s->ptr) {
                snd_StopSound(s->ptr);
                s->ptr = 0;
            }
            s->flag = 0;
        }
    }
    snd_FlushSoundCommands();
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001C7D80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C7D80 */

/* merge_units: begin func_001C7E00 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"

struct SndEv_7E00 { int time; unsigned char b4; unsigned char b5; char pad6[2]; void* vt; unsigned char on; };
struct Slot_7E00 {
    int type; char pad4[0x3C]; int handle; unsigned char state; char pad45[0x1B0 - 0x45 - 0x50];
    bool NotFree() { return (state == 0) ^ 1; }
    bool NotStopping() { return !(state == 1 || state == 3); }
    unsigned char IsActive() {
        unsigned char r = 0;
        if (NotFree())
            if (NotStopping())
                r = 1;
        return r;
    }
};
struct Ent_7E00 { char pad0[0x50]; Slot_7E00 sub; };
struct Self_7E00 { char pad0[0x20]; unsigned char on; };
extern "C" {
extern char D_0049F4A0[];
extern char D_004D9DE0[];
extern void * const D_004DAC30[];
void* cMemMan_Allocate(int, int, char*, int);
#if 0 /* merge_units */
void nCallback_SetCallback(SndEv_7E00*);
#endif /* merge_units */
void nCallback_SetCallback(void*); /* merge_units */
#define nCallback_SetCallback(a0) (nCallback_SetCallback((void *)(a0))) /* merge_units */



void snd_AutoVol(int, int, int, int);
void snd_ContinueAllSoundsInGroup(int);
void snd_PauseAllSoundsInGroup(int);
}

extern "C" void cGameSound_PauseMusic(Self_7E00* self, int on)
{
    Slot_7E00* found = 0;
    int i;
    for (i = 0; i < 50; i++) {
        Slot_7E00* s = &((Ent_7E00*)self)[i].sub;
        if (((Ent_7E00*)self)[i].sub.type == 5) {
            if (s->IsActive()) {
                found = s;
                break;
            }
        }
    }
    if (on && !self->on) {
        if (found) {
            SndEv_7E00* e;
            snd_AutoVol(found->handle, 0, 0x1F4, 2);
            {
                AllocGuard g;
                e = (SndEv_7E00*)cMemMan_Allocate(0, 0x10, D_0049F4A0, REGION_KSEL(REGION_SEL(0x591, 0x597), 0x597));
            }
            if (e) {
                e->vt = D_004D9DE0;
                e->b4 = 0;
                e->time = 0xFA0;
                e->b5 = 0;
                e->vt = (void*)D_004DAC30;
                e->on = 1;
            }
            nCallback_SetCallback(e);
        } else {
            snd_PauseAllSoundsInGroup(2);
        }
        self->on = 1;
    }
    if (!on && self->on) {
        if (found) {
            SndEv_7E00* e;
            snd_AutoVol(found->handle, 0x400, 0x1F4, 2);
            {
                AllocGuard g;
                e = (SndEv_7E00*)cMemMan_Allocate(0, 0x10, D_0049F4A0, REGION_KSEL(REGION_SEL(0x5A2, 0x5a8), 0x5a8));
            }
            if (e) {
                e->vt = D_004D9DE0;
                e->b4 = 0;
                e->time = 0xFA0;
                e->b5 = 0;
                e->vt = (void*)D_004DAC30;
                e->on = 0;
            }
            nCallback_SetCallback(e);
        } else {
            snd_ContinueAllSoundsInGroup(2);
        }
        self->on = 0;
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef nCallback_SetCallback /* merge_units */
static inline void merge_flush_func_001C7E00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C7E00 */

/* merge_units: begin func_001C80B0 */
#pragma push /* merge_units */
typedef struct S1C80B0 { char pad[0xC]; unsigned char on; } S1C80B0;
extern void snd_PauseAllSoundsInGroup(int);
extern void snd_ContinueAllSoundsInGroup(int);
void cPauseMusicCB_Call(S1C80B0* s) { if (s->on) snd_PauseAllSoundsInGroup(2); else snd_ContinueAllSoundsInGroup(2); }
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001C80B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C80B0 */

/* merge_units: begin func_001C80F0 */
#pragma push /* merge_units */
#pragma cplusplus on

struct WeakT_80F0 { char pad0[0xC]; int serial; };
struct Slot_80F0 {
    int type; char pad4[0xC]; char name[0x10]; WeakT_80F0* obj; int serial; char pad28[0x18]; int handle; unsigned char state; char pad45[0x1B0 - 0x45 - 0x50];
    WeakT_80F0* Get() {
        bool isNull;
        bool ok;
        WeakT_80F0* t;
        t = obj;
        isNull = !t;
        ok = true;
        if (!isNull)
            if (t->serial != serial)
                ok = false;
        return ok ? t : 0;
    }
    bool Used() { return state != 0; }
    bool Stopping() { return state == 1 || state == 3; }
};
struct Ent_80F0 { char pad0[0x50]; Slot_80F0 sub; };
struct Self_80F0;
extern "C" {
extern char D_0049F4B0[];
extern char D_0049F4F0[];
int String_CompareNoCase(const char*, const char*);
#if 0 /* merge_units */
void cGameSound_StopVAG(Self_80F0*, signed char, int, int);
#endif /* merge_units */
struct Ent_83A0; /* merge_units */
struct Slot_83A0; /* merge_units */
void cGameSound_StopVAG(Ent_83A0* self, signed char type, Slot_83A0* next, unsigned char mode); /* merge_units */
#define cGameSound_StopVAG(a0, a1, a2, a3) (cGameSound_StopVAG((Ent_83A0 *)(a0), (a1), (Slot_83A0 *)(a2), (unsigned char)(a3))) /* merge_units */



}

extern "C" void cGameSound_StopSound(Self_80F0* self, Slot_80F0* d)
{
    int matched;
    int mode;
    int done;
    int found;
    Slot_80F0* s;
    int i;
    if (d->type == 5) {
        cGameSound_StopVAG(self, d->type, 0, 0);
        return;
    }
    if (d->type == 4) {
        cGameSound_StopVAG(self, d->type, 0, 1);
        return;
    }
    matched = 0;
    mode = 0;
    done = 0;
    found = 0;
    if (d->Get())
        mode = 1;
    while (!done) {
        for (i = 0; i < 50; i++) {
            s = &((Ent_80F0*)self)[i].sub;
            if (s->Used() || s->Stopping()) {
                if (d->type == s->type && String_CompareNoCase(d->name, s->name) == 0) {
                    WeakT_80F0* a = s->Get();
                    WeakT_80F0* b = d->Get();
                    found = 1;
                    if (mode && a && a == b) {
                        matched = 1;
                        break;
                    }
                    if (!mode && !a) {
                        matched = 1;
                        break;
                    }
                    if (mode == -1) {
                        matched = 1;
                        break;
                    }
                }
            }
        }
        if (!found)
            done = 1;
        else if (matched) {
            s->state = 0;
            done = 1;
        } else if (mode == -1)
            sprintf(D_0049F4B0, D_0049F4F0, d->name);
        else if (mode == 0)
            mode = -1;
        else if (mode == 1)
            mode = 0;
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cGameSound_StopVAG /* merge_units */
static inline void merge_flush_func_001C80F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C80F0 */

/* merge_units: begin func_001C83A0 */
#pragma push /* merge_units */
#pragma cplusplus on
/* cGameSound_StopVAG: fades out the playing music slot(s) of a type and
 * queues a fade event that starts `next` when done (transition record 0 at
 * D_004F2CD0). Shape follows cGameSound_PauseMusic (gameSound_1C7D80.c). */

struct Slot_83A0 {
    int type; char pad4[0xC]; char name[0x30]; int handle; unsigned char state; char pad45[0x1B0 - 0x45 - 0x50];
};
struct Ent_83A0 { char pad0[0x50]; Slot_83A0 sub; };
struct Trans_83A0 { Slot_83A0* from; Slot_83A0* to; unsigned char active; };
struct SndEv_83A0 { int time; unsigned char b4; unsigned char b5; char pad6[2]; void* vt; Trans_83A0* rec; };
extern "C" {
extern unsigned char D_0048A330;
extern Trans_83A0 D_004F2CD0[2];
extern void * const D_004DAC90[];
#if 0 /* merge_units */
void nCallback_SetCallback(SndEv_83A0*);
#endif /* merge_units */
#define nCallback_SetCallback(a0) (nCallback_SetCallback((void *)(a0))) /* merge_units */



#if 0 /* merge_units */
int String_CompareNoCase(const char*, const char*);
#endif /* merge_units */
#define String_CompareNoCase(a0, a1) (String_CompareNoCase((char *)(a0), (char *)(a1))) /* merge_units */



}

extern "C" void cGameSound_StopVAG(Ent_83A0* self, signed char type, Slot_83A0* next, unsigned char mode)
{
    Slot_83A0* pending;
    Trans_83A0* rec;
    bool started;
    int i;
    if (D_0048A330) {
        D_004F2CD0[0].active = 0;
        D_004F2CD0[0].from = 0;
        D_004F2CD0[0].to = 0;
        D_004F2CD0[1].active = 0;
        D_004F2CD0[1].from = 0;
        D_004F2CD0[1].to = 0;
        D_0048A330 = 0;
    }
    started = false;
    pending = next;
    rec = &D_004F2CD0[0];
    if (D_004F2CD0[0].active && next) {
        rec->to = next;
        return;
    }
    for (i = 0; i < 50; i++) {
        Slot_83A0* s = &self[i].sub;
        if (type != self[i].sub.type)
            continue;
        if (!(next == 0 || (next != 0 && String_CompareNoCase(s->name, next->name))))
            continue;
        if (!s->state)
            continue;
        if (mode == 1) {
            if (s->type == 5 && s->handle) {
                SndEv_83A0* e;
                snd_AutoVol(s->handle, 0, 0x1E0, 2);
                rec->from = s;
                rec->to = 0;
                {
                    AllocGuard g;
                    e = (SndEv_83A0*)cMemMan_Allocate(0, 0x10, D_0049F4A0, REGION_KSEL(REGION_SEL(0x4C4, 0x4ca), 0x4ca));
                }
                if (e) {
                    e->vt = D_004D9DE0;
                    e->b4 = 0;
                    e->time = 0x7D0;
                    e->b5 = 0;
                    e->vt = (void*)D_004DAC90;
                    e->rec = rec;
                    e->rec->active = 1;
                }
                nCallback_SetCallback(e);
            } else {
                s->state = 0;
            }
        } else {
            if (s->handle) {
                SndEv_83A0* e;
                snd_AutoVol(s->handle, 0, 0x1E0, 2);
                rec->from = s;
                rec->to = pending;
                {
                    AllocGuard g;
                    e = (SndEv_83A0*)cMemMan_Allocate(0, 0x10, D_0049F4A0, REGION_KSEL(REGION_SEL(0x4DA, 0x4e0), 0x4e0));
                }
                if (e) {
                    e->vt = D_004D9DE0;
                    e->b4 = 0;
                    e->time = 0x7D0;
                    e->b5 = 0;
                    e->vt = (void*)D_004DAC90;
                    e->rec = rec;
                    e->rec->active = 1;
                }
                nCallback_SetCallback(e);
                started = true;
                pending = 0;
            } else {
                s->state = 0;
            }
        }
    }
    if (!started && pending)
        next->state = 2;
}
#undef nCallback_SetCallback /* merge_units */
#undef String_CompareNoCase /* merge_units */
static inline void merge_flush_func_001C83A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C83A0 */

/* merge_units: begin func_001C86F0 */
#pragma push /* merge_units */
typedef struct E1C86F0 { int type; char pad[0x40]; unsigned char state; } E1C86F0;
typedef struct P1C86F0 { E1C86F0* a; E1C86F0* b; unsigned char active; } P1C86F0;
typedef struct S1C86F0 { char pad[0xC]; P1C86F0* pair; } S1C86F0;
void cStopVagCB_Call(S1C86F0* s)
{
    E1C86F0* a = s->pair->a;
    E1C86F0* b = s->pair->b;
    if (a && a->state)
        a->state = 0;
    if (b && b->state) {
        if (b->type == 5 || b->type == 4)
            b->state = 2;
    }
    s->pair->a = 0;
    s->pair->b = 0;
    s->pair->active = 0;
}
static inline void merge_flush_func_001C86F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C86F0 */

/* merge_units: begin func_001C8770 */
#pragma push /* merge_units */
/* cGameSound_PlaySound (gameSound.cc; prototype cGameSound::PlaySound(const cSndFx&) at early 0x1BED90). */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)

typedef __int128 u_long128;
struct cHogFile;
struct cSystem;
struct cGOBJ { char p0[0xC]; int serial; char p10[0x49 - 0x10]; unsigned char type; };
struct cSafePtr { cGOBJ* obj; int serial; };
struct cFSHandle { int a; int b; int c; unsigned char d; };
struct cFileMan {
    unsigned int mEncodeFlags;
    char mFname[128];
    short mFileIndex;
    int sh_a; int sh_b; int sh_c; unsigned char sh_d;
    union { cHogFile* mHogFile; void* mFileIO; };
    cHogFile* Hog() const { return mHogFile; }
};
static inline cHogFile* GH(const cFileMan& f) { return f.mHogFile; }
struct cSndFx {
    int mBankID;
    char p4[0xC];
    u_long128 mSndID;
    cSafePtr mRefGobj;
    char p28[8];
    float mSrcLoc[4];
    unsigned int m989Handle;
    unsigned char mHandle;
    char p45[3];
    cFileMan mSndFile;
    cFileMan mLipFile;
    int mPriority;
    short mPlayListIndex;
    char p186[0x190 - 0x186];
};
struct cGameSoundSlot { char p0[0x20]; cSndFx fx; };
struct cBankArr { int data[6]; int& operator[](int i) { return data[i]; } };
struct cGameSound {
    char p0[0x30];
    cGameSoundSlot slots[50];
    cBankArr mBankHandles;
    cHogFile* mHogA;
    cHogFile* mHogB;
};
struct cMessageX { void* vt; char p4[0x1C]; unsigned char immediate; char p21[0xF]; cSndFx fx; };

extern "C" {
extern unsigned char g_GameState;
extern char g_Game[];
extern char D_004F53C8[];
extern char D_004DAE10[], D_004DAE30[];
extern char D_0049F520[], D_0049F528[];
#if 0 /* merge_units */
cSndFx* cGameSound_AddToPlaylist(cGameSound* self, const cSndFx* fx, unsigned char flag);
#endif /* merge_units */
#define cGameSound_AddToPlaylist(a0, a1, a2) ((cSndFx *)cGameSound_AddToPlaylist((SoundMgr *)(a0), (Req *)(a1), (a2))) /* merge_units */


#if 0 /* merge_units */
void cGameSound_StopVAG(cGameSound* self, int bank, cSndFx* fx, int f);
#endif /* merge_units */
#define cGameSound_StopVAG(a0, a1, a2, a3) (cGameSound_StopVAG((Ent_83A0 *)(a0), (signed char)(a1), (Slot_83A0 *)(a2), (unsigned char)(a3))) /* merge_units */


int MsgQueue_GetPendingSize(void);
int MsgQueue_CountPending(void* q);
void MsgQueue_EraseFirstPending(void* q);
void SoundMsg_WrapAction(cMessageX* m, const cSndFx* fx);
void EffectMsg_WrapRequest(cMessageX* m, const cSndFx* fx);
void QueueMessage_cMessageR_cSystemP_int(void* m, void* to, int immediate);
void* cFileMan_dtor(void* f, short flags);
#if 0 /* merge_units */
void* cMessage_dtor(void* m, short flags);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((a0), (a1))) /* merge_units */


void cFileMan_ctor_void(cFileMan* f);
#if 0 /* merge_units */
int sprintf(char* d, const char* f, ...);
#endif /* merge_units */


void cFileMan_EncodeFilename_charP_cHogFileR_bool(cFileMan* f, char* name, cHogFile* h, int b);
#if 0 /* merge_units */
int cHogFile_GetBlockIndex(cHogFile* h, char* name, int b);
#endif /* merge_units */
int cHogFile_GetBlockIndex(void*, char*, int); /* merge_units */
#define cHogFile_GetBlockIndex(a0, a1, a2) (cHogFile_GetBlockIndex((void *)(a0), (a1), (a2))) /* merge_units */


void cFileStreamMan_StreamRequest(void* m, cFileMan* f, void* cb, cSndFx* user, int a, int b, int c);
#if 0 /* merge_units */
void SoundMgr_OnLpdLoaded(void);
#endif /* merge_units */
struct State44; /* merge_units */
void SoundMgr_OnLpdLoaded(void* unused, State44* obj); /* merge_units */
#define SoundMgr_OnLpdLoaded(a0, a1) (SoundMgr_OnLpdLoaded((void *)(a0), (State44 *)(a1))) /* merge_units */


void SoundMgr_OnStreamReply(void);
void triggerSndCB(void);
int snd_GetSoundUserData_CB(int bank, long long b, int c, u_long128 id, void* e, void* cb, unsigned long long user);
int snd_PlaySoundByNameVolPanPMPB_CB(int bank, long long b, u_long128 id, int vol, int pan, short f1, short f2, void* cb, unsigned long long user);
#if 0 /* merge_units */
void cGameSound_CalcVolPan(cGameSound* self, cSndFx* fx, int* vol, int* pan);
#endif /* merge_units */
#define cGameSound_CalcVolPan(a0, a1, a2, a3) (cGameSound_CalcVolPan((SoundMgr_001C78E0 *)(a0), (Inst_001C78E0 *)(a1), (a2), (a3))) /* merge_units */


}

struct cPlaySoundMsg : cMessageX {
    cPlaySoundMsg(const cSndFx& f) { SoundMsg_WrapAction(this, &f); }
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~cPlaySoundMsg() { vt = D_004DAE10; cFileMan_dtor(&fx.mLipFile, -1); cFileMan_dtor(&fx.mSndFile, -1); cMessage_dtor(this, 0); }
};
struct cEffectMsg : cMessageX {
    cEffectMsg(const cSndFx& f) { EffectMsg_WrapRequest(this, &f); }
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~cEffectMsg() { vt = D_004DAE30; cFileMan_dtor(&fx.mLipFile, -1); cFileMan_dtor(&fx.mSndFile, -1); cMessage_dtor(this, 0); }
};
struct cFileManL : cFileMan {
    cFileManL() { cFileMan_ctor_void(this); }
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~cFileManL() { cFileMan_dtor(this, -1); }
};
static inline cGOBJ* Get_001C8770(const cSafePtr* r)
{
    unsigned char v = !r->obj || Eq(r->obj->serial, r->serial);
    return v ? r->obj : 0;
}

extern "C" void cGameSound_PlaySound(cGameSound* self, const cSndFx& sndFx)
{
    unsigned char vagFlag;
    unsigned char lipsFlag;
    int bank;
    u_long128 sndID;
    cGOBJ* gobj;
    cSndFx* plSndFx;
    int vol;
    int pan;
    int checkPriFlag;
    int i;
    bank = sndFx.mBankID;
    sndID = sndFx.mSndID;
    {
        unsigned char v = !sndFx.mRefGobj.obj || Eq(sndFx.mRefGobj.obj->serial, sndFx.mRefGobj.serial);
        gobj = v ? sndFx.mRefGobj.obj : 0;
    }
    vol = 0x400;
    pan = -1;
    if (bank < 0 || bank >= 6)
        return;
    if (bank == 5) {
        plSndFx = cGameSound_AddToPlaylist(self, &sndFx, 1);
        if (plSndFx)
            cGameSound_StopVAG(self, 5, plSndFx, 0);
    } else if (bank == 4) {
        if (!self->mHogA && !self->mHogB)
            return;
        checkPriFlag = 1;
        /* sl walks the playlist rows starting at self (fx at +0x30 slots +0x20 = +0x50), the
           strength-reduced pointer of the original's mSndFxPlaylist[i].sndFx: a named iteration
           pointer is coloured after fx (retail a2/a1), and starting it at self keeps the +0x50 folded. */
        char* sl;
        for (i = 0, sl = (char*)self; i < 50; i++, sl += sizeof(cGameSoundSlot)) {
            cSndFx* fx = (cSndFx*)(sl + 0x50);
            if (fx->mBankID == 4 && fx->mHandle) {
                if (sndFx.mPriority < fx->mPriority)
                    checkPriFlag = 0;
                else if (fx->mPriority == sndFx.mPriority)
                    checkPriFlag = -1;
                break;
            }
        }
        if (checkPriFlag == 0)
            return;
        if (checkPriFlag < 0) {
            if (MsgQueue_GetPendingSize() >= 4 && MsgQueue_CountPending(D_004F53C8) >= 4)
                MsgQueue_EraseFirstPending(D_004F53C8);
            {
                cPlaySoundMsg msg(sndFx);
                msg.immediate = 1;
                QueueMessage_cMessageR_cSystemP_int(&msg, g_Game, 0);
            }
        } else {
            char vagName[64];
            char lipName[64];
            vagFlag = 0;
            lipsFlag = 0;
            cFileManL lipFile;
            sprintf(vagName, D_0049F520, &sndFx.mSndID);
            sprintf(lipName, D_0049F528, &sndFx.mSndID);
            {
                cFileManL vagFile;
                cFileMan_EncodeFilename_charP_cHogFileR_bool(&vagFile, vagName, self->mHogA, 1);
                if (!(self->mHogA && (!self->mHogA || cHogFile_GetBlockIndex(vagFile.mHogFile, vagName, 1) != -1))) {
                    if (self->mHogB) {
                        cFileMan_EncodeFilename_charP_cHogFileR_bool(&vagFile, vagName, self->mHogB, 1);
                        if (cHogFile_GetBlockIndex(vagFile.mHogFile, vagName, 1) != -1)
                            vagFlag = 1;
                    }
                } else {
                    vagFlag = 1;
                }
                if (vagFlag) {
                    cGameSound_StopVAG(self, 4, 0, 0);
                    plSndFx = cGameSound_AddToPlaylist(self, &sndFx, 1);
                    if (plSndFx) {
                        plSndFx->mSndFile = vagFile;
                        plSndFx->mLipFile = lipFile;
                        if (gobj && gobj->type == 2) {
                            if (cHogFile_GetBlockIndex(GH(vagFile), lipName, 1) != -1) {
                                cFileMan_EncodeFilename_charP_cHogFileR_bool(&lipFile, lipName, GH(vagFile), 1);
                                plSndFx->mLipFile = lipFile;
                                lipsFlag = 1;
                            }
                        }
                        if (lipsFlag) {
                            cFileStreamMan_StreamRequest(GetFileStreamMan(), &plSndFx->mLipFile, (void*)SoundMgr_OnLpdLoaded, plSndFx, 0, 0, 1);
                            plSndFx->mHandle = 3;
                        } else {
                            plSndFx->mHandle = 2;
                        }
                    }
                }
            }
        }
    } else if (g_GameState == 0xF || bank == 3 || g_GameState == 2) {
        plSndFx = cGameSound_AddToPlaylist(self, &sndFx, 1);
        if (plSndFx) {
            unsigned long long user = (unsigned int)plSndFx;
            int* handle = &self->mBankHandles[bank];
            snd_GetSoundUserData_CB(*handle, 0, -1, sndID, &self->slots[plSndFx->mPlayListIndex], (void*)triggerSndCB, user);
            cGameSound_CalcVolPan(self, plSndFx, &vol, &pan);
            snd_PlaySoundByNameVolPanPMPB_CB(*handle, 0, sndID, vol, pan, 0, 0, (void*)SoundMgr_OnStreamReply, user);
        }
    } else {
        cEffectMsg msg(sndFx);
        msg.immediate = 1;
        QueueMessage_cMessageR_cSystemP_int(&msg, g_Game, 0);
    }
}
#undef cGameSound_AddToPlaylist /* merge_units */
#undef cGameSound_StopVAG /* merge_units */
#undef cMessage_dtor /* merge_units */
#undef cHogFile_GetBlockIndex /* merge_units */
#undef SoundMgr_OnLpdLoaded /* merge_units */
#undef cGameSound_CalcVolPan /* merge_units */
static inline void merge_flush_func_001C8770(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C8770 */

/* merge_units: begin func_001C8E10 */
#pragma push /* merge_units */
#pragma cplusplus on

struct Arc_8E10 { char pad0[0x84]; int f84; char pad88[0xC0]; char* f148; };
struct FME_8E10 {
    int flags;
    char name[128];
    short h84;
    int a88;
    int a8C;
    int a90;
    unsigned char b94;
    Arc_8E10* a98;
};
#include "vslot_pad.h"
struct VB_8E10 { VPAD32(a) VPAD32(b) virtual unsigned char State(); };
struct Voice_8E10 : VB_8E10 {
    char pad4[0x8];
    int serial;
    char pad10[0x39];
    unsigned char b49;
    char pad4A[0x16];
    char x60[0x2D68];
    int x2DC8;
};
struct Req_8E10 {
    int type;
    char pad4[0xC];
    char name[0x10];
    Voice_8E10* voice;
    int voiceId;
    char pad28[0x18];
    int x40;
    unsigned char state;
    char pad45[3];
    FME_8E10 a;
    FME_8E10 b;
    int x180;
    short x184;
    unsigned char x186;
    char pad187[9];
};
struct Ent_8E10 { char pad0[0x14]; unsigned char x14; char pad15[0xB]; Req_8E10 sub; };
struct Self_8E10 {
    char pad0[0x20];
    unsigned char x20;
    char pad21[0xF];
    Ent_8E10 ent[50];
    char pad5490[0x20];
    Arc_8E10* hog;
};

extern "C" {
extern char D_0049F530[];
extern char D_0049F538[];
extern char D_0049F548[];
extern char g_LevelDirName[];
extern int g_Hud;
#if 0 /* merge_units */
int sprintf(char*, const char*, ...);
#endif /* merge_units */


int strlen(const char*);
#if 0 /* merge_units */
int String_CompareNoCase(const char*, const char*);
#endif /* merge_units */
#define String_CompareNoCase(a0, a1) (String_CompareNoCase((char *)(a0), (char *)(a1))) /* merge_units */


void Libc_Strcpy(char*, const char*);
#if 0 /* merge_units */
int cHogFile_GetBlockIndex(Arc_8E10*, char*, int);
#endif /* merge_units */
#define cHogFile_GetBlockIndex(a0, a1, a2) (cHogFile_GetBlockIndex((void *)(a0), (a1), (a2))) /* merge_units */


int cHogFile_GetBlockOffset(Arc_8E10*, int);
#if 0 /* merge_units */
void cGameSound_CalcVolPan(Self_8E10*, Req_8E10*, int*, int*);
#endif /* merge_units */
#define cGameSound_CalcVolPan(a0, a1, a2, a3) (cGameSound_CalcVolPan((SoundMgr_001C78E0 *)(a0), (Inst_001C78E0 *)(a1), (a2), (a3))) /* merge_units */


void snd_StopAllSoundsInGroup(int);
int snd_GetMasterVolume(int);
#if 0 /* merge_units */
void snd_StopSound(int);
#endif /* merge_units */
#define snd_StopSound(a0) (snd_StopSound((void *)(a0))) /* merge_units */


void snd_FlushSoundCommands(void);
void HudObject_Subtitle(int, char*, int, int);
int cFileMan_Read_void(FME_8E10*);
void cMan_LipSyncPlay(void*, int, int);
int snd_PlayVAGStreamByLocEx_CB(int, int, int, int, int, int, int, int, int, long long, void (*)(void), unsigned long long);
int snd_SetSoundParams_CB(int, int, int, int, int, int, void (*)(void), unsigned long long);
}

static inline int Off(Arc_8E10* a, int idx) { return *(int*)(a->f148 + 0x10) + cHogFile_GetBlockOffset(a, idx); }
static inline bool IsIdle(Req_8E10* r) { return r->state == 0; }
static inline bool IsDone(Req_8E10* r) { return r->state == 1 || r->state == 3; }
static inline bool IsActive(Req_8E10* r) { return !IsIdle(r) && !IsDone(r); }
static inline int FSec(FME_8E10* f) { Arc_8E10* a = f->a98; int s = Off(a, cHogFile_GetBlockIndex(a, f->name, 0)) / 2048; const int b = a->f84; return b + s; }
static inline void Release(Req_8E10* r) { if (!r->state && r->x40) { snd_StopSound(r->x40); r->x40 = 0; } }
static inline void Release2(Req_8E10* r) { if (r->x40) { snd_StopSound(r->x40); r->x40 = 0; } }
static inline bool IsLoading(Req_8E10* r) { return r->state == 2 || r->state == 4; }
static inline Voice_8E10* GetVoice(Req_8E10* r)
{
    Voice_8E10* t = r->voice;
    bool isNull = !t;
    bool ok = true;
    if (!isNull)
        if (t->serial != r->voiceId)
            ok = false;
    return ok ? t : 0;
}

static inline Voice_8E10* GetVoice2(Req_8E10* r)
{
    bool ok = true;
    Voice_8E10* t = r->voice;
    bool isNull = !t;
    if (!isNull)
        if (t->serial != r->voiceId)
            ok = false;
    return ok ? t : 0;
}
extern "C" void cGameSound_NextFrame(Self_8E10* self)
{
    int vol;
    int pan;
    char buf[0x40];
    char tmp[0x10];
    int i;
    for (i = 0; i < 50; i++) {
        Req_8E10* r = &self->ent[i].sub;
        if (r->type == 5) {
            if (IsLoading(r) && self->hog && !self->x20) {
                if (String_CompareNoCase(r->name, D_0049F530) == 0) {
                    sprintf(buf, D_0049F538, g_LevelDirName);
                    if (cHogFile_GetBlockIndex(self->hog, buf, 0) == -1) {
                        Libc_Strcpy(tmp, g_LevelDirName);
                        tmp[strlen(tmp) - 1] = 0;
                        sprintf(buf, D_0049F538, tmp);
                    }
                } else {
                    sprintf(buf, D_0049F548, r->name);
                }
                if (cHogFile_GetBlockIndex(self->hog, buf, 0) != -1) {
                    snd_StopAllSoundsInGroup(2);
                    int s = Off(self->hog, cHogFile_GetBlockIndex(self->hog, buf, 0)) / 2048; const int b = self->hog->f84; int sec = b + s;
                    snd_PlayVAGStreamByLocEx_CB(sec, 0, 0, 0, 0x400, -1, 1, 0, 0, self->ent[i].x14 ? 4 : 0, SoundMgr_OnStreamReply, (unsigned int)r);
                    r->state = 1;
                }
            }
        } else if (IsActive(r)) {
            Voice_8E10* v = GetVoice(r);
            cGameSound_CalcVolPan(self, r, &vol, &pan);
            if (r->type == 4) {
                if (IsLoading(r) && (!v || (v && v->State() != 3))) {
                    snd_StopAllSoundsInGroup(4);
                    snd_StopAllSoundsInGroup(0x4000);
                    int sec = FSec(&r->a);
                    if (snd_GetMasterVolume(2)) {
                        if (!v)
                            snd_PlayVAGStreamByLocEx_CB(sec, 0, 0, 0, vol, pan, 2, 0, 0, 0, SoundMgr_OnStreamReply, (unsigned int)r);
                        else
                            snd_PlayVAGStreamByLocEx_CB(sec, 0, 0, 0, vol, pan, 0xE, 0, 0, 0, SoundMgr_OnStreamReply, (unsigned int)r);
                    }
                    if (r->x186 && g_Hud)
                        HudObject_Subtitle(g_Hud, r->name, 0, 0);
                    if (r->state == 4 && v && r->b.b94 && v->b49 == 2)
                        cMan_LipSyncPlay(v->x60, cFileMan_Read_void(&r->b), 0);
                    r->state = 1;
                }
                if (r->state == 6 && v && v->State() == 3)
                    r->state = 0;
            }
            if (r->state == 6 && r->x40) {
                if (r->type == 4 && !r->b.b94) {
                    Voice_8E10* v2 = GetVoice2(r);
                    if (v2 && v2->b49 == 2)
                        v2->x2DC8 = 0;
                }
                snd_SetSoundParams_CB(r->x40, 5, vol, pan, 0, 0, SoundMgr_OnStreamReply, (unsigned int)r);
                r->state = 1;
            }
        }
    }
    for (int j = 0; j < 50; j++) {
        Req_8E10* r = &self->ent[j].sub;
        if (!r->state && r->x40) {
            snd_StopSound(r->x40);
            r->x40 = 0;
        }
    }
    snd_FlushSoundCommands();
}
#undef String_CompareNoCase /* merge_units */
#undef cHogFile_GetBlockIndex /* merge_units */
#undef cGameSound_CalcVolPan /* merge_units */
#undef snd_StopSound /* merge_units */
static inline void merge_flush_func_001C8E10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C8E10 */

/* merge_units: begin func_001C93F0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void triggerSndCB(void) {
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001C93F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C93F0 */

/* merge_units: begin func_001C9400 */
#pragma push /* merge_units */
typedef struct State44 {
    char pad000[0x44];
    unsigned char state; /* 0x44 */
    char pad045[0x133];
    unsigned char ready; /* 0x178 */
} State44;

/* Advances state 3 to 4 once the ready flag is set. */
void SoundMgr_OnLpdLoaded(void* unused, State44* obj) {
    if (obj->state == 3 && obj->ready) {
        obj->state = 4;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001C9400(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C9400 */
