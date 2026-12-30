/*
 * SFOGame/Source/human: 31 files, 001B97F0-001BC150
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


extern "C" char cNetMsg_vtable[];
extern "C" void* const D_004DA8B0[];

struct Msg_0020FEC0 : ClonedMessageBase {
    char b24;
};

#define CLONE_BODY(p, s) p->vtable = cNetMsg_vtable; p->vtable = ((char*)D_004DA8B0); p->b24 = s->b24;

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

extern unsigned char* cNetMsg_sBuffPtr; /* network write cursor */

static inline void write16(int v)
{
    short s = v;
    *cNetMsg_sBuffPtr++ = s;
    *cNetMsg_sBuffPtr++ = s >> 8;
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
extern "C" char cNetThrowStarMsg___vt[];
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
    p->vt = cNetMsg_vtable;
    p->vt = cNetThrowStarMsg___vt;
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
extern signed char* cNetMsg_sBuffPtr;
#endif /* merge_units */
#define cNetMsg_sBuffPtr (*(signed char **)&cNetMsg_sBuffPtr) /* merge_units */




extern int D_004EEEF0;
extern void cNetMsg_PutGOBJ(int);

/* Serialize: write the word argument, then one byte. */
void cNetMeleeAttackMsg_Pack(ArgMsg* msg) {
    cNetMsg_PutGOBJ(msg->arg0);
    *cNetMsg_sBuffPtr = msg->arg1;
    cNetMsg_sBuffPtr = cNetMsg_sBuffPtr + 1;
}

/* Message type id. */
int cNetMeleeAttackMsg_GetMsgId(void) {
    return D_004EEEF0;
}
#undef cNetMsg_sBuffPtr /* merge_units */
static inline void merge_flush_func_001B9BD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B9BD0 */

/* merge_units: begin func_001B9C30 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "net_msg_clone.h"
#define NMC_UB(off) (*(unsigned char*)((char*)p + (off)) = *(unsigned char*)((char*)self + (off)))
#define NMC_F(off) (*(float*)((char*)p + (off)) = *(float*)((char*)self + (off)))
DEFINE_NET_MSG_CLONE(cNetMeleeAttackMsg_Clone, 0x2C, D_0049D8D0, REGION_KSEL(REGION_SEL(0x3343, 0x3359), 0x336f), cNetMeleeAttackMsg___vt, NMC_W(0x24); NMC_B(0x28))
static inline void merge_flush_func_001B9C30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B9C30 */

/* merge_units: begin func_001B9D50 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" char nMSGLIB_cCharActionMsg_vtable[];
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
            p->vtable = (char*)nMSGLIB_cCharActionMsg_vtable;                                    \
            NMC_W(0x24); NMC_B(0x28);                                         \
            p->vtable = vtableSym;                                            \
            copy;                                                             \
        }                                                                     \
        return p;                                                             \
    }


extern "C" { char D_0049EDC8[] = "character.hh"; }
DEFINE_NET_MSG_CLONE1(cCharActionMsg_ObjectId_AnimName_Scalar_Bool_Clone, 0x70, D_0049EDC8, 0x356, nMSGLIB_cCharActionMsg_ObjectId_AnimName_Scalar_Bool_vtable, NMC_W(0x2C); QCopy_1B9D50((char*)p + 0x30, (char*)self + 0x30); NMC_F(0x60); NMC_UB(0x64))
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
DEFINE_NET_MSG_CLONE1(cSkaAnimEndedMessage_Clone, 0x38, D_0049EE00, 0xC8A, cSkaAnimEndedMessage_vtable, NMC_W(0x24); NMC_B(0x28); NMC_W(0x2C); NMC_UB(0x30); NMC_F(0x34))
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
DEFINE_VT8_CHAIN_DTOR(cHumanRespawnCB_dtor, D_004DA970, cCBData_vtable)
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
extern unsigned char cDME_m_bIsMultiplayer;
extern char cCBData_vtable[];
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
namespace mu_func_001BA130 { extern "C" void* cMemMan_Allocate(int, int, const char*, int); } /* merge_units */
#define cMemMan_Allocate mu_func_001BA130::cMemMan_Allocate /* merge_units */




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
    if (cDME_m_bIsMultiplayer && a->b14 && a->ghost)
        a->ghost->b34 = v;
}
static inline void InitEv(Ev_A130* e, Actor_A130* a, int time, unsigned char on)
{
    e->vt = cCBData_vtable;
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
extern signed char* cNetMsg_sBuffPtr;
#endif /* merge_units */
#define cNetMsg_sBuffPtr (*(signed char **)&cNetMsg_sBuffPtr) /* merge_units */



extern int D_004EF010;

/* Serialize: write the word argument, then two bytes. */
void cNetUpdateStatsMsg_Pack(ArgMsg* msg) {
    cNetMsg_PutGOBJ(msg->arg0);
    *cNetMsg_sBuffPtr = msg->arg1;
    cNetMsg_sBuffPtr = cNetMsg_sBuffPtr + 1;
    *cNetMsg_sBuffPtr = msg->arg2;
    cNetMsg_sBuffPtr = cNetMsg_sBuffPtr + 1;
}

/* Message type id. */
int cNetUpdateStatsMsg_v05(void) {
    return D_004EF010;
}
#undef cNetMsg_sBuffPtr /* merge_units */
static inline void merge_flush_func_001BA510(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001BA510 */

/* merge_units: begin func_001BA590 */
#pragma push /* merge_units */
#pragma cplusplus on
DEFINE_NET_MSG_CLONE_PV(cNetUpdateStatsMsg_Clone_void, 0x2C, D_0049D8D0, REGION_KSEL(REGION_SEL(0x4222, 0x4262), 0x4293), cNetUpdateStatsMsg___vt, NMC_W(0x24); NMC_B(0x28); NMC_B(0x29))
static inline void merge_flush_func_001BA590(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001BA590 */

/* merge_units: begin func_001BA6B0 */
#pragma push /* merge_units */
#define cNetMsg_sBuffPtr (*(signed char **)&cNetMsg_sBuffPtr) /* merge_units */
extern int D_004EF038;

/* Serialize: write the one-byte payload. */
void cNetForceHolsterMsg_Pack(FlagMsg* msg) {
    *cNetMsg_sBuffPtr = msg->value;
    cNetMsg_sBuffPtr = cNetMsg_sBuffPtr + 1;
}

/* Message type id. */
int cNetForceHolsterMsg_v05(void) {
    return D_004EF038;
}
#undef cNetMsg_sBuffPtr /* merge_units */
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
#define cNetMsg_sBuffPtr (*(signed char **)&cNetMsg_sBuffPtr) /* merge_units */
extern int D_004EEEA0;

/* Serialize: write the second byte, then the first. */
void cNetSetFlagMsg_v04(ByteMsg* msg) {
    *cNetMsg_sBuffPtr = msg->b1;
    cNetMsg_sBuffPtr = cNetMsg_sBuffPtr + 1;
    *cNetMsg_sBuffPtr = msg->b0;
    cNetMsg_sBuffPtr = cNetMsg_sBuffPtr + 1;
}

/* Message type id. */
int cNetSetFlagMsg_v05(void) {
    return D_004EEEA0;
}
#undef cNetMsg_sBuffPtr /* merge_units */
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
    *cNetMsg_sBuffPtr++ = self->type;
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

/* merge_units: begin func_001BB1D0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
#pragma opt_rotateloops off
#pragma opt_strength_reduction off
#pragma opt_common_subs on
#pragma opt_propagation off

static inline void RQ(void* d, const void* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%2)\n sq %0, 0x0(%1)" : "=&r"(t) : "r"(d), "r"(s) : "memory"); }
static inline void SQZ(void* d) { __asm__ volatile("sq $0, 0(%0)" : : "r"(d) : "memory"); }
static inline void RQ3(void* d, const void* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%1)\n sq %0, 0x0(%2)" : "=&r"(t) : "r"(s), "r"(d) : "memory"); }
static inline void RQ4(void* d, const void* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s)); __asm__ volatile("sq %0, 0x0(%1)" : : "r"(t), "r"(d) : "memory"); }
static inline void RQ2(void* d, const void* s) { const __int128* sp = (const __int128*)s; __int128* dp = (__int128*)d; *dp = *sp; }


struct V {
    float x, y, z, w;
    V() {}
    V(const V& o) { RQ(this, &o); }
    V& operator=(const V& o) { RQ(this, &o); return *this; }
    V operator+(const V& b) const { V r; const V* s = this; V* pr = &r; const V* pb = &b; asm { lqc2 vf1, 0x0(s); lqc2 vf2, 0x0(pb); vadd.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(pr) } return r; }
    V operator-(const V& b) const { V r; const V* s = this; const V* pb = &b; V* pr = &r; asm { lqc2 vf1, 0x0(s); lqc2 vf2, 0x0(pb); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(pr) } return r; }
    V& operator+=(const V& b) { V* d = this; V* s = this; const V* pb = &b; asm { lqc2 vf1, 0x0(s); lqc2 vf2, 0x0(pb); vadd.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(d) } return *this; }
} __attribute__((aligned(16)));
struct M44;
struct Q_001BB1D0 {
    float x, y, z, w;
    Q_001BB1D0() {}
    Q_001BB1D0(const Q_001BB1D0& o) { RQ2(this, &o); }
    inline Q_001BB1D0(const M44& m);
    inline Q_001BB1D0(const M44& m, short); /* tagged: evaluates this before &m (mode-4 site) */
} __attribute__((aligned(16)));
struct M34 { float m[3][4]; };
struct M44;
static inline void MtxToQuat(const void* m, void* out);
static inline void QuatToMtx(void* a_, const void* b);
extern "C" void cMatrix_GetRotation(M44* d, const M34* s);
struct M44 { float m[4][4]; const V& Row(int i) const { return *(const V*)m[i]; } M44() {} M44(const M34& s) { cMatrix_GetRotation(this, &s); } M44(const Q_001BB1D0& q) { QuatToMtx(this, &q); } } __attribute__((aligned(16)));

extern "C" { void cMessage_ctor_cMessageNameR(void* m, void* t); void QueueMessage_cMessageR_cSystemP_int(void* m, void* t, int f); void* cMessage_dtor(void* m, short f); }
extern char nMSGLIB_cCharActionMsg_mName[]; 
#if 0 /* merge_units */
extern char nMSGLIB_cCharActionMsg_vtable[];
#endif /* merge_units */
#define nMSGLIB_cCharActionMsg_vtable (*(char (*)[])&nMSGLIB_cCharActionMsg_vtable) /* merge_units */

#pragma define_section DROPDTOR ".dtors_drop" far_absolute RX
struct ActMsg {
    void* vtable; char pad4[0x1C]; unsigned char kind; char pad21[3]; int action; unsigned char on; char pad29[7];
    ActMsg(int a) { ActMsg* m = this; cMessage_ctor_cMessageNameR(m, nMSGLIB_cCharActionMsg_mName); m->vtable = nMSGLIB_cCharActionMsg_vtable; m->action = a; m->on = 0; kind = 1; }
    __declspec(weak) __declspec(DROPDTOR) ~ActMsg() { vtable = nMSGLIB_cCharActionMsg_vtable; cMessage_dtor(this, 0); }
} __attribute__((aligned(16)));
static inline void Send(const ActMsg& m, void* t) { QueueMessage_cMessageR_cSystemP_int((void*)&m, t, 1); }
struct Root { char pad0[0xB0]; void* parent; char padB4[0xD0 - 0xB4]; float weight; };
struct Comp {
    virtual void v0(); virtual void v1(); virtual void SetRotation(M44* m); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void Translate(const V& d);
};
struct MCtx { char pad0[0x28]; Comp* comp; };
struct Ctrl {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void OnTeleport(V* d); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual unsigned char Kind();
};
struct Hist { int key; float angle; };
struct Phys { char pad0[0x11]; unsigned char f11; char pad12[0x2F0 - 0x12]; V f2F0; V f300; V f310; V f320; V f330; };
extern "C" void cHuman_Land(void* a, int f);
static inline void PhysReset(Phys* p) { SQZ(&p->f330); SQZ(&p->f320); RQ(&p->f300, &p->f2F0); SQZ(&p->f310); }
struct Act {
    char pad0[0x58]; Ctrl* ctrl; char pad5C[0x2E50 - 0x5C];
    MCtx mc; char pad2E7C[0x3030 - 0x2E7C];
    char heading[0x58]; char hist[0x10]; int histIdx; char pad309C[4]; int f30A0; float f30A4; int f30A8; char pad30AC[0x3210 - 0x30AC]; int flags; char pad3214[0x3290 - 0x3214];
    Root* flor; Root* edge; Root* ladd; char pad329C[0x3310 - 0x329C];
    Phys* phys; char pad3314[0x34C0 - 0x3314];
    V f34C0;
};
struct Msg {
    char pad0[0x24]; unsigned char mode; char pad25[0x30 - 0x25];
    M34 m; V row3;
    V Trans() const { return row3; }
};

extern "C" {
extern signed char D_004E1D88;
extern int D_004E1D90;
extern int D_004E1D94;
extern int D_004E1D98;
extern int D_004E1D9C;
void* cSkaAnimAnchor_TreeNode_GetSkeletonTarget_WorldSpace(Root* r);
#if 0 /* merge_units */
void* cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(Root* r);
#endif /* merge_units */
void* cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(void*); /* merge_units */
namespace mu_func_001BB1D0 { extern "C" void* cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(Root* r); } /* merge_units */
#define cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace mu_func_001BB1D0::cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace /* merge_units */

V* cQuatVec_Translation(void* p);
#if 0 /* merge_units */
Q_001BB1D0* cQuatVec_Rotation(void* p);
#endif /* merge_units */
void* cQuatVec_Rotation(void*); /* merge_units */
namespace mu_func_001BB1D0 { extern "C" Q_001BB1D0* cQuatVec_Rotation(void* p); } /* merge_units */
#define cQuatVec_Rotation mu_func_001BB1D0::cQuatVec_Rotation /* merge_units */

V* cVector_ctor_cVectorR(V* d, const V* s);
V* cVector_Translate(V* a, const V* b);
void cSkaAnimAnchor_TreeNode_SetSkeletonTargetPosition_WorldSpace(Root* r, V* p);
void cSkaAnimAnchor_SetPosition(Root* r, V* p);
void cHumanCollisionRoutine_Move(void* p, const V* d);
void cSkeleton_UpdateBBox(MCtx* m);
void cSkeleton_UpdateCenterOfMass(MCtx* m);
float Libc_Atan2f(float y, float x);
Hist* cArray_cTargetZRotationStackSlot_opIndex(void* h, int i);
void cHumanMotionParams_UpdateTargetZRotation_AfterChangeInStack_AndSetNewTransitionDuration(void* h, float t);
Q_001BB1D0* cQuaternion_ctor_cQuaternionR(Q_001BB1D0* d, Q_001BB1D0* s);
Q_001BB1D0* cQuaternion_GetInverseUnitQuat(Q_001BB1D0* d, Q_001BB1D0* s);
Q_001BB1D0* cQuaternion_Rotate(Q_001BB1D0* a, const Q_001BB1D0* b);
#if 0 /* merge_units */
void cSkaAnimAnchor_TreeNode_SetSkeletonTargetRotation_WorldSpace(Root* r, Q_001BB1D0* q);
#endif /* merge_units */
struct R; /* merge_units */
struct V4; /* merge_units */
void cSkaAnimAnchor_TreeNode_SetSkeletonTargetRotation_WorldSpace(R* self, V4* q); /* merge_units */
namespace mu_func_001BB1D0 { extern "C" void cSkaAnimAnchor_TreeNode_SetSkeletonTargetRotation_WorldSpace(Root* r, Q_001BB1D0* q); } /* merge_units */
#define cSkaAnimAnchor_TreeNode_SetSkeletonTargetRotation_WorldSpace mu_func_001BB1D0::cSkaAnimAnchor_TreeNode_SetSkeletonTargetRotation_WorldSpace /* merge_units */

void cSkaAnimAnchor_SetRotation(Root* r, const Q_001BB1D0* q);
}

static inline void MtxToQuat(const void* m, void* out) {
    int f;
    int t;
    asm {
        .set noreorder
        lqc2 vf1, 0x0(m)
        lqc2 vf2, 0x10(m)
        lqc2 vf3, 0x20(m)
        vmulax.w ACC, vf0, vf1x
        vmadday.w ACC, vf0, vf2y
        vmaddz.w vf4, vf0, vf3z
        lui f, 0x3F00
        qmtc2.ni f, vf5
        vnop
        vnop
        vnop
        vnop
        cfc2.ni f, vi17
        andi f, f, 0x11
        bnel f, zero, L1
        nop
        vaddw.w vf4, vf4, vf0w
        vsuby.z vf6, vf2, vf3y
        vsubz.x vf7, vf3, vf1z
        vsubx.y vf8, vf1, vf2x
        vsqrt Q, vf4w
        vaddz.x vf9, vf0, vf6z
        vaddx.y vf9, vf0, vf7x
        vaddy.z vf9, vf0, vf8y
        vwaitq
        vmulq.w vf9, vf0, Q
        vdiv Q, vf0w, vf9w
        vmulx.xyzw vf9, vf9, vf5x
        vwaitq
        vmulq.xyz vf9, vf9, Q
        j done
        nop
    L1:
        vsubay.x ACC, vf1, vf2y
        vsubaz.y ACC, vf2, vf3z
        vsubax.z ACC, vf3, vf1x
        vmadd.xyz vf10, vf0, vf0
        vnop
        vnop
        vnop
        vnop
        vnop
        cfc2.ni f, vi17
        andi t, f, 0x80
        bnel t, zero, L3
        nop
        andi t, f, 0x20
        bnel t, zero, L4
        nop
    L2:
        vmulaz.w ACC, vf0, vf10z
        vmsubay.w ACC, vf0, vf2y
        vmaddw.w vf4, vf0, vf0w
        vsubx.y vf6, vf1, vf2x
        vaddx.z vf7, vf1, vf3x
        vaddz.y vf8, vf3, vf2z
        vsqrt Q, vf4w
        vmuly.w vf9, vf0, vf6y
        vaddz.x vf9, vf0, vf7z
        vaddy.y vf9, vf0, vf8y
        vwaitq
        vaddq.z vf9, vf0, Q
        vdiv Q, vf0w, vf9z
        vmulx.xyzw vf9, vf9, vf5x
        vwaitq
        vmulq.xyw vf9, vf9, Q
        j done
        nop
    L3:
        andi t, f, 0x40
        bnel t, zero, L2
        nop
        vmulay.w ACC, vf0, vf10y
        vmsubax.w ACC, vf0, vf1x
        vmaddw.w vf4, vf0, vf0w
        vaddz.y vf6, vf3, vf2z
        vsubz.x vf7, vf3, vf1z
        vaddy.x vf8, vf2, vf1y
        vsqrt Q, vf4w
        vaddy.z vf9, vf0, vf6y
        vmulx.w vf9, vf0, vf7x
        vaddx.x vf9, vf0, vf8x
        vwaitq
        vaddq.y vf9, vf0, Q
        vdiv Q, vf0w, vf9y
        vmulx.xyzw vf9, vf9, vf5x
        vwaitq
        vmulq.xzw vf9, vf9, Q
        j done
        nop
        nop
    L4:
        vmulax.w ACC, vf0, vf10x
        vmsubaz.w ACC, vf0, vf3z
        vmaddw.w vf4, vf0, vf0w
        vaddy.x vf6, vf2, vf1y
        vaddx.z vf7, vf1, vf3x
        vsuby.z vf8, vf2, vf3y
        vsqrt Q, vf4w
        vaddx.y vf9, vf0, vf6x
        vaddz.z vf9, vf0, vf7z
        vmulz.w vf9, vf0, vf8z
        vwaitq
        vaddq.x vf9, vf0, Q
        vdiv Q, vf0w, vf9x
        vmulx.xyzw vf9, vf9, vf5x
        vwaitq
        vmulq.yzw vf9, vf9, Q
    done:
        sqc2 vf9, 0x0(out)
        .set reorder
    }
}
static inline void QuatToMtx(void* a_, const void* b) {
    void* a = a_;
    __asm__ volatile("lqc2 vf1, 0x0(%1); vadd.xyzw vf2, vf1, vf1; vaddw.xyz vf3, vf0, vf0w; vmulx.w vf8, vf0, vf0x; vmulx.w vf9, vf0, vf0x; vmuly.xyzw vf5, vf1, vf2y; vmulz.xyzw vf6, vf1, vf2z; vmulx.xyzw vf4, vf1, vf2x; vmulx.w vf10, vf0, vf0x; vsubay.x ACC, vf3, vf5y; vmsubz.x vf8, vf3, vf6z; vsubw.x vf9, vf5, vf6w; vaddw.x vf10, vf6, vf5w; vaddw.y vf8, vf4, vf6w; vsubax.y ACC, vf3, vf4x; vmsubz.y vf9, vf3, vf6z; vsubw.y vf10, vf6, vf4w; vsubw.z vf8, vf4, vf5w; vaddw.z vf9, vf5, vf4w; vsubax.z ACC, vf3, vf4x; vmsuby.z vf10, vf3, vf5y; sqc2 vf0, 0x30(%0); sqc2 vf8, 0x0(%0); sqc2 vf9, 0x10(%0); sqc2 vf10, 0x20(%0)" : : "r"(a), "r"(b) : "memory");
}
inline Q_001BB1D0::Q_001BB1D0(const M44& m) { const M44* pm = &m; Q_001BB1D0* q = this; MtxToQuat(pm, q); }
inline Q_001BB1D0::Q_001BB1D0(const M44& m, short) { MtxToQuat(&m, this); }
static inline Q_001BB1D0 QMul(const Q_001BB1D0& q0, const Q_001BB1D0& p0) {
    Q_001BB1D0 r; Q_001BB1D0* pr = &r; const Q_001BB1D0* q = &q0; const Q_001BB1D0* p = &p0;
    __asm__ volatile("lqc2 vf1, 0x0(%1); lqc2 vf2, 0x0(%2); vmul.xyzw vf3, vf1, vf2; vopmula.xyz ACC, vf1, vf2; vmaddaw.xyz ACC, vf1, vf2w; vmaddaw.xyz ACC, vf2, vf1w; vopmsub.xyz vf4, vf2, vf1; vsubaz.w ACC, vf3, vf3z; vmsubay.w ACC, vf0, vf3y; vmsubx.w vf4, vf0, vf3x; sqc2 vf4, 0x0(%0)" : : "r"(pr), "r"(q), "r"(p) : "memory");
    return r;
}

static inline bool HasParent(Root* r) { return r->parent != 0; }
static inline bool Free(Root* r) { return !(HasParent(r) != 0); }
static inline bool Free2(Act* a) { bool r = false; if (Free(a->flor) && Free(a->edge)) r = true; return r; }
static inline bool AllFree(Act* a) { bool r = false; if (Free2(a) && Free(a->ladd)) r = true; return r; }
static inline const V& WorldPos(Root* r) { return *cQuatVec_Translation(cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(r)); }
static inline void MovePose(Root* r, const V& d) { V p; cVector_ctor_cVectorR(&p, cQuatVec_Translation(cSkaAnimAnchor_TreeNode_GetSkeletonTarget_WorldSpace(r))); cVector_Translate(&p, &d); cSkaAnimAnchor_TreeNode_SetSkeletonTargetPosition_WorldSpace(r, &p); }
static inline void MoveWorld(Root* r, const V& d) { V p; cVector_ctor_cVectorR(&p, cQuatVec_Translation(cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(r))); cVector_Translate(&p, &d); cSkaAnimAnchor_SetPosition(r, &p); }
static inline void RootTranslate(Root* r, const V& d) { MovePose(r, d); MoveWorld(r, d); }
static inline void MoveRoot(Root* r, const V& d) {
    RootTranslate(r, d);
}
static inline void Translate(Act* a, const V& d) { MCtx* mc = &a->mc; mc->comp->Translate(d); cSkeleton_UpdateBBox(mc); cSkeleton_UpdateCenterOfMass(mc); }
static inline float Atan2(float y, float x) { return Libc_Atan2f(y, x); }
static inline float HeadingOfT(const M44& m) {
    V r0; { V* dp=&r0; RQ(dp, m.m[0]); } __asm__ volatile("" : : "r"(&m));
    V r1(*(const V*)m.m[1]);
    float z1 = r1.z;
    if (r0.z < z1) return Atan2(r0.y, r0.x);
    else return Atan2(-r1.x, r1.y);
}
static inline float HeadingOf(const M44& m) {
    V r0(*(const V*)m.m[0]);
    V r1(*(const V*)m.m[1]);
    float z1 = r1.z;
    if (r0.z < z1) return Atan2(r0.y, r0.x);
    else return Atan2(-r1.x, r1.y);
}
static inline void SetPoseRot(Root* flor, const Q_001BB1D0* q) {
    Q_001BB1D0 pa; cQuaternion_ctor_cQuaternionR(&pa, cQuatVec_Rotation(cSkaAnimAnchor_TreeNode_GetSkeletonTarget_WorldSpace(flor)));
    Q_001BB1D0 pb; cQuaternion_GetInverseUnitQuat(&pb, cQuatVec_Rotation(cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(flor)));
    cQuaternion_Rotate(cQuaternion_Rotate(&pa, &pb), q);
    cSkaAnimAnchor_TreeNode_SetSkeletonTargetRotation_WorldSpace(flor, &pa);
}
static inline void SetRot(Root* flor, const Q_001BB1D0* q) { SetPoseRot(flor, q); cSkaAnimAnchor_SetRotation(flor, q); }
static inline void Rotate(Act* a, Root* flor, const Q_001BB1D0& q0) { const Q_001BB1D0* q = &q0;
    SetRot(flor, q);
    const Q_001BB1D0* pq = cQuatVec_Rotation(cSkaAnimAnchor_TreeNode_GetSkeletonTarget_WorldSpace(flor));
    MCtx* mc = &a->mc;
    M44 m(*pq);
    mc->comp->SetRotation(&m); cSkeleton_UpdateBBox(mc); cSkeleton_UpdateCenterOfMass(mc);
}
static inline void Lanes(void* p, const V& d) { cHumanCollisionRoutine_Move(p, &d); }
static inline Q_001BB1D0 WorldQ(Act* a, const Q_001BB1D0& q) { return QMul(*cQuatVec_Rotation(cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(a->flor)), q); }
static inline void SetAngle(void* h, int i, float v) { cArray_cTargetZRotationStackSlot_opIndex(h, i)->angle = v; }
static inline bool IsMove(int m) { return m == 0 || m == 2; }
static inline bool IsRot(int m) { return m == 1 || m == 2; }

/* translate through the skeleton context; mc as an inline parameter keeps a's colour, the named d/m copies keep mc in a register */
static inline void TrA(MCtx* mc, const V& d) { const V& dd = d; MCtx* m = mc; m->comp->Translate(dd); cSkeleton_UpdateBBox(m); cSkeleton_UpdateCenterOfMass(m); }
extern "C" int cHuman_HandleMoveMessage_cMoveMsgTemplateR(Act* a, Msg* msg) {
    if (!AllFree(a)) return 1;
    Root* flor = a->flor;
    Root* edge = a->edge;
    Root* ladd = a->ladd;
    if (D_004E1D88 == 0) {
        D_004E1D90 = 0;
        D_004E1D88 = 1;
        D_004E1D94 = 0;
        D_004E1D98 = 0;
        D_004E1D9C = 0;
    }
    V delta; { const void* s = &D_004E1D90; V* dp = &delta; RQ3(dp, s); }
    if (msg->mode == 3) {
        V target = WorldPos(flor) + msg->Trans();
        MoveRoot(flor, msg->Trans());
        MoveRoot(edge, msg->Trans());
        MoveRoot(ladd, msg->Trans());
        if (a->phys) Lanes(a->phys, msg->Trans());
        TrA(&a->mc, msg->Trans());
        a->f34C0 += msg->Trans();
        delta = msg->Trans();
    } else if (IsMove(msg->mode)) {
        V d = msg->Trans() - WorldPos(flor);
        MoveRoot(flor, d);
        MoveRoot(edge, d);
        MoveRoot(ladd, d);
        if (a->phys) Lanes(a->phys, d);
        Translate(a, d);
        a->f34C0 += d;
        delta = d;
    }
    if (flor->weight != 0.0f) {
        if (msg->mode == 4) {
            M44 m(QMul(*cQuatVec_Rotation(cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(a->flor)), Q_001BB1D0(M44(msg->m))));
            int i = a->histIdx; cArray_cTargetZRotationStackSlot_opIndex(a->hist, i)->angle = HeadingOf(m);
            cHumanMotionParams_UpdateTargetZRotation_AfterChangeInStack_AndSetNewTransitionDuration(a->heading, -1.0f);
            Rotate(a, flor, Q_001BB1D0(m, 0));
        } else if (IsRot(msg->mode)) {
            int i = a->histIdx; cArray_cTargetZRotationStackSlot_opIndex(a->hist, i)->angle = HeadingOfT(M44(msg->m));
            cHumanMotionParams_UpdateTargetZRotation_AfterChangeInStack_AndSetNewTransitionDuration(a->heading, -1.0f);
            Rotate(a, flor, Q_001BB1D0(M44(msg->m)));
        }
    }
    {
        Ctrl* c = a->ctrl;
        if (c && c->Kind() != 2 && c->Kind() != 4) c->OnTeleport(&delta);
    }
    /* dead copies of the <1> tail sends: they keep the message temporaries' frame slots (less-optimised mode) */
    if (0) Send(ActMsg(0x13), a);
    if (0) Send(ActMsg(0x24), a);
    return 1;
}
#undef nMSGLIB_cCharActionMsg_vtable /* merge_units */
#undef cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace /* merge_units */
#undef cQuatVec_Rotation /* merge_units */
#undef cSkaAnimAnchor_TreeNode_SetSkeletonTargetRotation_WorldSpace /* merge_units */
static inline void merge_flush_func_001BB1D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001BB1D0 */

/* merge_units: begin func_001BC150 */
#pragma push /* merge_units */
/* Store a 3x4 block into rows 1..3 of a 4x4 matrix (xyz first, then w). */
void cXform_SetRotationMatrix(Mtx44* dst, Mtx34* src) {
    dst->m[1][0] = src->m[0][0];
    dst->m[1][1] = src->m[0][1];
    dst->m[1][2] = src->m[0][2];
    dst->m[2][0] = src->m[1][0];
    dst->m[2][1] = src->m[1][1];
    dst->m[2][2] = src->m[1][2];
    dst->m[3][0] = src->m[2][0];
    dst->m[3][1] = src->m[2][1];
    dst->m[3][2] = src->m[2][2];
    dst->m[1][3] = src->m[0][3];
    dst->m[2][3] = src->m[1][3];
    dst->m[3][3] = src->m[2][3];
}
static inline void merge_flush_func_001BC150(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001BC150 */

/* merge_units: begin func_001BC1C0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
struct V4 {
    float x, y, z, w;
    V4() {}
    V4(const V4& o) { V4* pd = this; const V4* ps = &o; asm volatile { lq ps, 0(ps); sq ps, 0(pd) } }
    V4& operator=(const V4& o) { V4* pd = this; const V4* ps = &o; __int128 t; asm volatile { lq t, 0(ps); sq t, 0(pd) } return *this; }
} __attribute__((aligned(16)));
struct R { char pad[0x80]; V4 q; char pad90[0x12]; unsigned char dirty; char padA3[0xD]; void* parent; };
extern "C" {
void* cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(R*);
void* cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(void*);
#if 0 /* merge_units */
V4* cQuatVec_Rotation(void*);
#endif /* merge_units */
namespace mu_func_001BC1C0 { extern "C" V4* cQuatVec_Rotation(void*); } /* merge_units */
#define cQuatVec_Rotation mu_func_001BC1C0::cQuatVec_Rotation /* merge_units */

V4* cQuaternion_opAssign(V4*, V4*);
V4* cQuaternion_InvertUnitQuat(V4*);
}
static inline V4 QMul_001BC1C0(const V4& a, const V4& b)
{
    V4 r;
    __asm__ volatile("lqc2 $vf1, 0x0(%0); lqc2 $vf2, 0x0(%2); vmul.xyzw $vf3, $vf1, $vf2; vopmula.xyz $ACC, $vf1, $vf2; vmaddaw.xyz $ACC, $vf1, $vf2w; vmaddaw.xyz $ACC, $vf2, $vf1w; vopmsub.xyz $vf4, $vf2, $vf1; vsubaz.w $ACC, $vf3, $vf3z; vmsubay.w $ACC, $vf0, $vf3y; vmsubx.w $vf4, $vf0, $vf3x; sqc2 $vf4, 0x0(%1)" : : "r"(&a), "r"(&r), "r"(&b) : "memory");
    return r;
}
static inline void G1(void* d, const void* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
#pragma peephole off
#pragma opt_propagation off
extern "C" void cSkaAnimAnchor_TreeNode_SetSkeletonTargetRotation_WorldSpace(R* self, V4* q)
{
    V4 t;
    self->q = *q;
    if (self->parent) {
        cQuaternion_opAssign(&t, cQuatVec_Rotation(cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(self))));
        cQuaternion_InvertUnitQuat(&t);
        { V4* pt = &t; V4* pq = &self->q; *pq = QMul_001BC1C0(*pt, *pq); }
    }
    self->dirty = 1;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cQuatVec_Rotation /* merge_units */
static inline void merge_flush_func_001BC1C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001BC1C0 */

/* merge_units: begin func_001BC280 */
#pragma push /* merge_units */
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4_001BC280;
#pragma push
#pragma peephole off
#pragma opt_propagation off
#pragma opt_common_subs off
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_001BC280 { extern "C" /* merge_units */
V4_001BC280 cQuaternion_GetInverseUnitQuat(V4_001BC280 v) {
    V4_001BC280* p = &v;
    asm {
        
        lqc2 vf1, 0x0(p)
        vsub.xyz vf1, vf0, vf1
        sqc2 vf1, 0x0(p)
        
    }
    return *p;
}
} /* merge_units */
#pragma pop /* merge_units */
#define cQuaternion_GetInverseUnitQuat mu_func_001BC280::cQuaternion_GetInverseUnitQuat /* merge_units */

#pragma pop
/* merge_units: generate this block's code under its own pragmas */
#undef cQuaternion_GetInverseUnitQuat /* merge_units */
static inline void merge_flush_func_001BC280(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001BC280 */
