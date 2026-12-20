/*
 * SFOGame/Source/human: 27 files, 001B97F0-001BAB20
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_001B97F0 */
#pragma push /* merge_units */
#include "region.h"

#include "types.h"
#pragma push
#pragma cplusplus on
#include "message_clone.h"
#pragma pop
#include "net_write_two_words.h"

#pragma cplusplus on


extern "C" char D_004DCF10[];
extern "C" void* const D_004DA8B0[];

struct Msg_0020FEC0 : ClonedMessageBase {
    char b24;
};

#define CLONE_BODY(p, s) p->vtable = D_004DCF10; p->vtable = ((char*)D_004DA8B0); p->b24 = s->b24;

extern "C" {
char D_0049EDA8[] = "human.cc";
}
DEFINE_MESSAGE_CLONE(cEquipGogglesMsg_Clone, Msg_0020FEC0, 0x28, D_0049EDA8, REGION_KSEL(REGION_SEL(0x2F89, 0x2f9f), 0x2fb5), CLONE_BODY)
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001B97F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B97F0 */

/* merge_units: begin func_001B9900 */
#pragma push /* merge_units */
typedef struct TS_1B9900 { char pad[0x24]; int a; char pad28[8]; float x, y, z; } TS_1B9900;
extern void cNetMsg_PutFloat(float f);
void cNetThrowStarMsg_Pack(TS_1B9900* self)
{
    NetW2_write32(self->a);
    cNetMsg_PutFloat(self->x);
    cNetMsg_PutFloat(self->y);
    cNetMsg_PutFloat(self->z);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001B9900(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B9900 */

/* merge_units: begin func_001B99E0 */
#pragma push /* merge_units */
#include "human_types.h"

extern unsigned char* D_005061D0; /* network write cursor */

static inline void write16(int v)
{
    short s = v;
    *D_005061D0++ = s;
    *D_005061D0++ = s >> 8;
}

/* Writes a float to the network stream as its 32-bit pattern, little-endian. */
void cNetMsg_PutFloat(float f)
{
    int bits = *(int*)&f;
    write16((unsigned short)bits);
    write16(bits >> 16);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001B99E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B99E0 */

/* merge_units: begin func_001B9AA0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


extern int D_004EEED8;

/* Message type id. */
int cNetThrowStarMsg_GetMsgId(void) {
    return D_004EEED8;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001B9AA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B9AA0 */

/* merge_units: begin func_001B9AB0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "msg_clone.h"
#include "vc_copy.h"
extern "C" char D_0049D8D0[];
extern "C" char D_004DFD80[];
extern "C" char D_004DA8D0[];
MSG_CLONE_BEGIN(cNetThrowStarMsg_Clone, 0x40, D_0049D8D0, REGION_KSEL(REGION_SEL(0x331C, 0x3332), 0x3348))
    p->vt = D_004DFD80;
    F(int, 0x4) = S(int, 0x4);
    F(int, 0x8) = S(int, 0x8);
    F(int, 0xC) = S(int, 0xC);
    F(int, 0x10) = S(int, 0x10);
    F(int, 0x14) = S(int, 0x14);
    F(int, 0x18) = S(int, 0x18);
    F(int, 0x1C) = S(int, 0x1C);
    F(char, 0x20) = S(char, 0x20);
    p->vt = D_004DCF10;
    p->vt = D_004DA8D0;
    F(int, 0x24) = S(int, 0x24);
    {
        char* d = (char*)p + 0x30;
        char* s = (char*)self + 0x30;
        VCopyF(d, s);
    }
MSG_CLONE_END
static inline void merge_flush_func_001B9AB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B9AB0 */

/* merge_units: begin func_001B9BD0 */
#pragma push /* merge_units */
/* Network stream cursor shared by message serializers. */
#if 0 /* merge_units */
extern signed char* D_005061D0;
#endif /* merge_units */
#define D_005061D0 (*(signed char **)&D_005061D0) /* merge_units */



extern int D_004EEEF0;
extern void cNetMsg_PutGOBJ(int);

/* Serialize: write the word argument, then one byte. */
void cNetMeleeAttackMsg_Pack(ArgMsg* msg) {
    cNetMsg_PutGOBJ(msg->arg0);
    *D_005061D0 = msg->arg1;
    D_005061D0 = D_005061D0 + 1;
}

/* Message type id. */
int cNetMeleeAttackMsg_GetMsgId(void) {
    return D_004EEEF0;
}
#undef D_005061D0 /* merge_units */
static inline void merge_flush_func_001B9BD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B9BD0 */

/* merge_units: begin func_001B9C30 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "net_msg_clone.h"
#define NMC_UB(off) (*(unsigned char*)((char*)p + (off)) = *(unsigned char*)((char*)self + (off)))
#define NMC_F(off) (*(float*)((char*)p + (off)) = *(float*)((char*)self + (off)))
DEFINE_NET_MSG_CLONE(cNetMeleeAttackMsg_Clone, 0x2C, D_0049D8D0, REGION_KSEL(REGION_SEL(0x3343, 0x3359), 0x336f), D_004DA8F0, NMC_W(0x24); NMC_B(0x28))
static inline void merge_flush_func_001B9C30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B9C30 */

/* merge_units: begin func_001B9D50 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" char D_004E0840[];
static inline void QCopy_1B9D50(void* d0, void* s0) { int n = 3; void* s = s0; void* d = d0;
    asm {
        .set noreorder
    lp:
        lq $v0, 0(s)
        addiu d, d, 0x10
        addi n, n, -1
        addiu s, s, 0x10
        bgtz n, lp
        sq $v0, -0x10(d)
        .set reorder
    }
}
#define DEFINE_NET_MSG_CLONE1(name, size, fileSym, line, vtableSym, copy)      \
    extern "C" { extern char fileSym[]; extern char vtableSym[]; }            \
    extern "C" NetMsgHeader* name(NetMsgHeader* self)                         \
    {                                                                         \
        NetMsgHeader* p;                                                      \
        {                                                                     \
            AllocGuard guard;                                                 \
            p = (NetMsgHeader*)cMemMan_Allocate(0, (size), fileSym, (line));         \
        }                                                                     \
        if (p) {                                                              \
            p->vtable = D_004DFD80;                                           \
            p->w4 = self->w4;                                                 \
            p->w8 = self->w8;                                                 \
            p->wC = self->wC;                                                 \
            p->w10 = self->w10;                                               \
            p->w14 = self->w14;                                               \
            p->w18 = self->w18;                                               \
            p->w1C = self->w1C;                                               \
            p->b20 = self->b20;                                               \
            p->vtable = (char*)D_004E0840;                                    \
            NMC_W(0x24); NMC_B(0x28);                                         \
            p->vtable = vtableSym;                                            \
            copy;                                                             \
        }                                                                     \
        return p;                                                             \
    }


extern "C" { char D_0049EDC8[] = "character.hh"; }
DEFINE_NET_MSG_CLONE1(cCharActionMsg_ObjectId_AnimName_Scalar_Bool_Clone, 0x70, D_0049EDC8, 0x356, D_004DA910, NMC_W(0x2C); QCopy_1B9D50((char*)p + 0x30, (char*)self + 0x30); NMC_F(0x60); NMC_UB(0x64))
static inline void merge_flush_func_001B9D50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B9D50 */

/* merge_units: begin func_001B9EA0 */
#pragma push /* merge_units */
#pragma cplusplus on

#undef DEFINE_NET_MSG_CLONE1 /* merge_units */
#define DEFINE_NET_MSG_CLONE1(name, size, fileSym, line, vtableSym, copy)      \
    extern "C" { extern char fileSym[]; extern char vtableSym[]; }            \
    extern "C" NetMsgHeader* name(NetMsgHeader* self)                         \
    {                                                                         \
        NetMsgHeader* p;                                                      \
        {                                                                     \
            AllocGuard guard;                                                 \
            p = (NetMsgHeader*)cMemMan_Allocate(0, (size), fileSym, (line));         \
        }                                                                     \
        if (p) {                                                              \
            p->vtable = D_004DFD80;                                           \
            p->w4 = self->w4;                                                 \
            p->w8 = self->w8;                                                 \
            p->wC = self->wC;                                                 \
            p->w10 = self->w10;                                               \
            p->w14 = self->w14;                                               \
            p->w18 = self->w18;                                               \
            p->w1C = self->w1C;                                               \
            p->b20 = self->b20;                                               \
            p->vtable = vtableSym;                                            \
            copy;                                                             \
        }                                                                     \
        return p;                                                             \
    }
extern "C" { char D_0049EE00[] = "ska.hh"; }
DEFINE_NET_MSG_CLONE1(cSkaAnimEndedMessage_Clone, 0x38, D_0049EE00, 0xC8A, D_004DA930, NMC_W(0x24); NMC_B(0x28); NMC_W(0x2C); NMC_UB(0x30); NMC_F(0x34))
static inline void merge_flush_func_001B9EA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B9EA0 */

/* merge_units: begin func_001B9FC0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop
#pragma push
#pragma cplusplus on
#include "vt8_chain_dtor.h"
#pragma pop

#pragma cplusplus on
#define DEFINE_NET_MSG_CLONE1_001B9FC0(name, size, fileSym, line, vtableSym, copy)      \
    extern "C" { extern char fileSym[]; extern char vtableSym[]; }            \
    extern "C" NetMsgHeader* name(NetMsgHeader* self)                         \
    {                                                                         \
        NetMsgHeader* p;                                                      \
        {                                                                     \
            AllocGuard guard;                                                 \
            p = (NetMsgHeader*)cMemMan_Allocate(0, (size), fileSym, (line));         \
        }                                                                     \
        if (p) {                                                              \
            p->vtable = D_004DFD80;                                           \
            p->w4 = self->w4;                                                 \
            p->w8 = self->w8;                                                 \
            p->wC = self->wC;                                                 \
            p->w10 = self->w10;                                               \
            p->w14 = self->w14;                                               \
            p->w18 = self->w18;                                               \
            p->w1C = self->w1C;                                               \
            p->b20 = self->b20;                                               \
            p->vtable = vtableSym;                                            \
            copy;                                                             \
        }                                                                     \
        return p;                                                             \
    }
extern "C" {
char D_0049EDE0[] = "charEventMsg.hh";
}
DEFINE_NET_MSG_CLONE1_001B9FC0(cCharEventMsg_Clone, 0x30, D_0049EDE0, 0x4D, D_004DA950, NMC_W(0x24); NMC_W(0x28); NMC_W(0x2C))
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001B9FC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B9FC0 */

/* merge_units: begin func_001BA0D0 */
#pragma push /* merge_units */
#pragma cplusplus on
DEFINE_VT8_CHAIN_DTOR(cHumanRespawnCB_dtor, D_004DA970, D_004D9DE0)
static inline void merge_flush_func_001BA0D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001BA0D0 */

/* merge_units: begin func_001BA130 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
/* Actor_FireRespawnTimer: in game state 15, starts (or, while the screen
 * fader is idle, cancels) the respawn fade for the actor and queues the
 * timed respawn event (vtable D_004DA970). Event allocation as in
 * cGameSound_PauseMusic. */
struct Ghost_A130 { char pad0[0x34]; unsigned char b34; };
struct Actor_A130 {
    char pad0[0x14];
    unsigned char b14;
    char pad15[0x3269 - 0x15];
    unsigned char b3269;
    char pad326A[0x33A4 - 0x326A];
    unsigned char b33A4;
    char pad33A5[0x3584 - 0x33A5];
    Ghost_A130* ghost;
};
struct Self_A130 { char pad0[0xC]; Actor_A130* actor; unsigned char started; };
struct Zone_A130 { char pad0[8]; void* zone; };
struct Fader_A130 { int pad0; float level; };
struct Player_A130 { char pad0[0x30]; int zoneId; };
struct Ev_A130 { int time; unsigned char b4; unsigned char b5; char pad6[2]; void* vt; Actor_A130* actor; unsigned char on; };
extern "C" {
extern unsigned char g_GameState;
extern Player_A130* g_LocalPlayer;
extern Fader_A130* g_Fader;
extern void* g_VisionFxMan;
extern unsigned char g_IsMultiplayer;
extern char D_004D9DE0[];
#if 0 /* merge_units */
extern void * const D_004DA970[];
#endif /* merge_units */
#define D_004DA970 (*(void * const (*)[])&D_004DA970) /* merge_units */



void* GetSceneManager(void);
Zone_A130* cSceneManager_GetSceneBelongingTo(void* a, int id);
int nActivation_IsActivationLoaded(void* z);
void cScreenFader_StartFade(Fader_A130* f, float t, int on);
void ScreenFx_Start(void* s, unsigned char active, float x, float y, float z, float w);
void Actor_Ignite(Actor_A130* a, unsigned char on, void* obj, unsigned char a3, int quiet, float f);
#if 0 /* merge_units */
void* cMemMan_Allocate(int, int, const char*, int);
#endif /* merge_units */
#define cMemMan_Allocate(a0, a1, a2, a3) (cMemMan_Allocate((a0), (unsigned int)(a1), (char *)(a2), (a3))) /* merge_units */



void nCallback_SetCallback(Ev_A130*);
void Actor_FireRespawnTimer(Self_A130* self);
#if REGION_PAL || REGION_KOR
extern void* D_pal_004F1BFC;
void func_pal_0012EF90(void* t, unsigned char on, int ms);
#endif
char D_0049ED68[] = "human.cc";
char D_0049ED78[] = "human.cc";
char D_0049ED88[] = "human.cc";
}

static inline void SetRespawning(Actor_A130* a, unsigned char v)
{
    a->b33A4 = v;
    if (g_IsMultiplayer && a->b14 && a->ghost)
        a->ghost->b34 = v;
}
static inline void InitEv(Ev_A130* e, Actor_A130* a, int time, unsigned char on)
{
    e->vt = D_004D9DE0;
    e->b4 = 1;
    e->time = time;
    e->b5 = 0;
    e->vt = (void*)D_004DA970;
    e->actor = a;
    e->on = on;
}

extern "C" void Actor_FireRespawnTimer(Self_A130* self)
{
    Zone_A130* z;
    if (g_GameState != 15)
        return;
    z = cSceneManager_GetSceneBelongingTo(GetSceneManager(), g_LocalPlayer->zoneId);
    if (!self->started) {
        if (nActivation_IsActivationLoaded(z->zone)) {
            Ev_A130* e;
            cScreenFader_StartFade(g_Fader, 1.0f, 1);
            ScreenFx_Start(g_VisionFxMan, 1, 0.0f, 0.0f, 0.0f, 0.0f);
            SetRespawning(self->actor, 1);
            Actor_Ignite(self->actor, 0, 0, 0, 0, -1.0f);
            self->actor->b3269 = 0;
            {
                AllocGuard g;
                e = (Ev_A130*)cMemMan_Allocate(0, 0x14, D_0049ED88, REGION_KSEL(REGION_SEL(0x3DC3, 0x3E00), 0x3E16));
            }
            if (e)
                InitEv(e, self->actor, 3000, 1);
            nCallback_SetCallback(e);
#if REGION_PAL || REGION_KOR
            func_pal_0012EF90(D_pal_004F1BFC, 0, 1000);
#endif
        } else {
            Ev_A130* e;
            {
                AllocGuard g;
                e = (Ev_A130*)cMemMan_Allocate(0, 0x14, D_0049ED78, REGION_KSEL(REGION_SEL(0x3DC7, 0x3E07), 0x3E1D));
            }
            if (e)
                InitEv(e, self->actor, 1000, 0);
            nCallback_SetCallback(e);
            SetRespawning(self->actor, 1);
        }
    } else if (self->started) {
        if (g_Fader->level == 0.0f) {
            SetRespawning(self->actor, 0);
        } else {
            Ev_A130* e;
            {
                AllocGuard g;
                e = (Ev_A130*)cMemMan_Allocate(0, 0x14, D_0049ED68, REGION_KSEL(REGION_SEL(0x3DD2, 0x3E11), 0x3E27));
            }
            if (e)
                InitEv(e, self->actor, 1000, 1);
            nCallback_SetCallback(e);
        }
    }
}
#undef D_004DA970 /* merge_units */
#undef cMemMan_Allocate /* merge_units */
static inline void merge_flush_func_001BA130(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001BA130 */

/* merge_units: begin func_001BA510 */
#pragma push /* merge_units */
/* Network stream cursor shared by message serializers. */
#if 0 /* merge_units */
extern signed char* D_005061D0;
#endif /* merge_units */
#define D_005061D0 (*(signed char **)&D_005061D0) /* merge_units */


extern int D_004EF010;

/* Serialize: write the word argument, then two bytes. */
void cNetUpdateStatsMsg_Pack(ArgMsg* msg) {
    cNetMsg_PutGOBJ(msg->arg0);
    *D_005061D0 = msg->arg1;
    D_005061D0 = D_005061D0 + 1;
    *D_005061D0 = msg->arg2;
    D_005061D0 = D_005061D0 + 1;
}

/* Message type id. */
int cNetUpdateStatsMsg_v05(void) {
    return D_004EF010;
}
#undef D_005061D0 /* merge_units */
static inline void merge_flush_func_001BA510(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001BA510 */

/* merge_units: begin func_001BA590 */
#pragma push /* merge_units */
#pragma cplusplus on
DEFINE_NET_MSG_CLONE_PV(cNetUpdateStatsMsg_Clone_void, 0x2C, D_0049D8D0, REGION_KSEL(REGION_SEL(0x4222, 0x4262), 0x4293), D_004DA990, NMC_W(0x24); NMC_B(0x28); NMC_B(0x29))
static inline void merge_flush_func_001BA590(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001BA590 */

/* merge_units: begin func_001BA6B0 */
#pragma push /* merge_units */
#define D_005061D0 (*(signed char **)&D_005061D0) /* merge_units */
extern int D_004EF038;

/* Serialize: write the one-byte payload. */
void cNetForceHolsterMsg_Pack(FlagMsg* msg) {
    *D_005061D0 = msg->value;
    D_005061D0 = D_005061D0 + 1;
}

/* Message type id. */
int cNetForceHolsterMsg_v05(void) {
    return D_004EF038;
}
#undef D_005061D0 /* merge_units */
static inline void merge_flush_func_001BA6B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001BA6B0 */

/* merge_units: begin func_001BA6F0 */
#pragma push /* merge_units */
#pragma cplusplus on
DEFINE_NET_MSG_CLONE(cNetForceHolsterMsg_Clone, 0x28, D_0049D8D0, REGION_KSEL(REGION_SEL(0x4532, 0x4572), 0x45ba), D_004DA9B0, NMC_UB(0x24))
static inline void merge_flush_func_001BA6F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001BA6F0 */

/* merge_units: begin func_001BA800 */
#pragma push /* merge_units */
#define D_005061D0 (*(signed char **)&D_005061D0) /* merge_units */
extern int D_004EEEA0;

/* Serialize: write the second byte, then the first. */
void cNetSetFlagMsg_v04(ByteMsg* msg) {
    *D_005061D0 = msg->b1;
    D_005061D0 = D_005061D0 + 1;
    *D_005061D0 = msg->b0;
    D_005061D0 = D_005061D0 + 1;
}

/* Message type id. */
int cNetSetFlagMsg_v05(void) {
    return D_004EEEA0;
}
#undef D_005061D0 /* merge_units */
static inline void merge_flush_func_001BA800(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001BA800 */

/* merge_units: begin func_001BA860 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" { char D_0049ED98[] = "human.cc"; }
DEFINE_NET_MSG_CLONE(cNetUpdateStatsMsg_Clone_void_2, 0x28, D_0049ED98, REGION_KSEL(REGION_SEL(0x2FCE, 0x2fe4), 0x2ffa), D_004DA9D0, NMC_B(0x24); NMC_B(0x25))
static inline void merge_flush_func_001BA860(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001BA860 */

/* merge_units: begin func_001BA980 */
#pragma push /* merge_units */
static inline void write32(int v)
{
    write16((unsigned short)v);
    write16(v >> 16);
}


typedef struct cNetShockMsg { char pad[0x24]; unsigned char type; char pad25[3]; float x; float y; } cNetShockMsg;

/* cNetShockMsg virtual 4: writes the type byte and two floats (raw bits) little-endian. */
void cNetShockMsg_Pack(cNetShockMsg* self)
{
    float x;
    float y;
    *D_005061D0++ = self->type;
    x = self->x;
    write32(*(int*)&x);
    y = self->y;
    write32(*(int*)&y);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001BA980(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001BA980 */

/* merge_units: begin func_001BAB10 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


extern int D_004EF080;

/* Message type id. */
int cNetShockMsg_v05(void) {
    return D_004EF080;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001BAB10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001BAB10 */

/* merge_units: begin func_001BAB20 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop

#pragma cplusplus on
DEFINE_NET_MSG_CLONE_PV(cNetShockMsg_Clone, 0x30, D_0049D8D0, REGION_KSEL(REGION_SEL(0x45BB, 0x45fb), 0x4643), D_004DA9F0, NMC_UB(0x24); NMC_F(0x28); NMC_F(0x2C))
static inline void merge_flush_func_001BAB20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001BAB20 */

/* merge_units: begin func_001BAC40 */
#pragma push /* merge_units */
typedef struct D2_PtrVec { int f0; unsigned int count; int* data; } D2_PtrVec;
typedef struct D2_PtrVecI { int f0; int count; int* data; } D2_PtrVecI;
extern int std_vector_pod_int_insert(D2_PtrVec* v, int* pos, int n, int value);
extern void std_vector_pod_int_erase(D2_PtrVec* v, int* first, int* last);
#pragma opt_common_subs off
void std_vector_pod_int_resize(D2_PtrVec* v, unsigned int n, int value) {
    unsigned int c = v->count;
    if (c < n) {
        std_vector_pod_int_insert(v, v->data + v->count, n - c, value);
    } else if (n < c) {
        int* d = v->data;
        std_vector_pod_int_erase(v, d + n, d + v->count);
    }
}
#pragma opt_common_subs reset
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001BAC40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001BAC40 */

/* merge_units: begin func_001BACB0 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct C3TcNode { struct C3TcNode* left; struct C3TcNode* right; int pad[2]; char name[0x30]; } C3TcNode;
typedef struct C3TcTree { int pad; C3TcNode* root; } C3TcTree;
extern "C" int Libc_Memcmp(const char* a, const char* b, int n);
static inline bool C3TcLess(const char* a, const char* b)
{
    return !(a[0] == 0 && b[0] == 0) && Libc_Memcmp(a, b, 0x30) < 0;
}
extern "C" void std_tree_pair_cString16N_value_compare_cAllocator_pair_find_cString16NR(C3TcNode** out, C3TcTree* t, const char* name)
{
    C3TcNode* x = t->root;
    C3TcNode* y = (C3TcNode*)&t->root;
    while (x != 0) {
        if (!C3TcLess(x->name, name)) {
            y = x;
            x = x->left;
        } else {
            x = x->right;
        }
    }
    if (y == (C3TcNode*)&t->root || C3TcLess(name, y->name)) {
        *out = (C3TcNode*)&t->root;
    } else {
        *out = y;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001BACB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001BACB0 */

/* merge_units: begin func_001BADD0 */
#pragma push /* merge_units */
typedef struct C4Node1BA { struct C4Node1BA* left; struct C4Node1BA* right; int pad[2]; char name[0x20]; } C4Node1BA;
typedef struct C4Tree1BA { int pad; C4Node1BA header; } C4Tree1BA;
extern int Libc_Memcmp(const char* a, const char* b, int n);
static inline int c4less(const char* a, const char* b) {
    return !(a[0] == 0 && b[0] == 0) && Libc_Memcmp(a, b, 0x20) < 0;
}
void std_tree_pair_cString16N_value_compare_cAllocator_pair_find_cString16NR_2(C4Node1BA** out, C4Tree1BA* t, const char* key) {
    C4Node1BA* x = t->header.left;
    C4Node1BA* y = &t->header;
    while (x) {
        if (!c4less(x->name, key)) {
            y = x;
            x = x->left;
        } else {
            x = x->right;
        }
    }
    if (y == &t->header || c4less(key, y->name)) {
        *out = &t->header;
    } else {
        *out = y;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001BADD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001BADD0 */

/* merge_units: begin func_001BAEF0 */
#pragma push /* merge_units */
/* headers shared by the blocks below */
#pragma push
#pragma cplusplus on
#include "vector_init_range.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "int_tree_find.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "tree_find.h"
#pragma pop
#pragma cplusplus on

struct VRElem20 { float a; float b; unsigned char c; int d; int e; };
extern "C" {
char D_0049E960[] = "vector length error\n";
}
DEFINE_VECTOR_INIT_RANGE(std_vector_imp_cTimedEvent_init, VRElem20, 0x4CCCCC, D_0049E960, D_0049ED58, 0x5C)
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001BAEF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001BAEF0 */

/* merge_units: begin func_001BB080 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Find an int key in a tree; end() when absent. */
DEFINE_INT_TREE_FIND(std_tree_pair_int_value_compare_find_intR)
static inline void merge_flush_func_001BB080(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001BB080 */

/* merge_units: begin func_001BB100 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Find a key in a tree; end() when absent. */
DEFINE_TREE_FIND(std_tree_pair_cString_value_compare_find_cStringR_2, std_basic_string_char_char_traits_char_compare_basicstringR)
static inline void merge_flush_func_001BB100(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001BB100 */
