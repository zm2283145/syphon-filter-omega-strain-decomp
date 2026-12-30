/*
 * SFOGame/Source/player_msg: 9 files, 0020FEB0-002103A0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0020FEB0 */
#pragma push /* merge_units */
#include "types.h"

extern int D_004F5418;

/* Returns the cAtmosphericEffectMsg message id. */
int cAtmosphericEffectMsg_GetMsgId(void) {
    return D_004F5418;
}
static inline void merge_flush_func_0020FEB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020FEB0 */

/* merge_units: begin func_0020FEC0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "message_clone.h"

extern "C" char cNetMsg_vtable[];
extern "C" char cAtmosphericEffectMsg_vtable[];

struct Msg_0020FEC0 : ClonedMessageBase {
    char b24;
};

#define CLONE_BODY(p, s) p->vtable = cNetMsg_vtable; p->vtable = cAtmosphericEffectMsg_vtable; p->b24 = s->b24;

extern "C" { char D_004A41A8[] = "player_msg.hh"; }
/* Clones an atmospheric effect message. */
DEFINE_MESSAGE_CLONE(cAtmosphericEffectMsg_Clone, Msg_0020FEC0, 40, D_004A41A8, 86, CLONE_BODY)
static inline void merge_flush_func_0020FEC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020FEC0 */

/* merge_units: begin func_0020FFD0 */
#pragma push /* merge_units */
extern unsigned char* cNetMsg_sBuffPtr;
/* Reads a little-endian 16-bit value from the network stream. */
static inline short R16_20FFD0(void) { unsigned char lo = *cNetMsg_sBuffPtr++; unsigned char hi = *cNetMsg_sBuffPtr++; return lo + (hi << 8); }
/* Reads a little-endian 32-bit value from the network stream. */
static inline int R32_20FFD0(void) { unsigned short lo = R16_20FFD0(); return lo + ((unsigned short)R16_20FFD0() << 16); }
typedef struct M_20FFD0 { void* vtable; char pad[0x20]; signed char b; } M_20FFD0;
extern char D_004F5410[];
#if 0 /* merge_units */
extern char cAtmosphericEffectMsg_vtable[];
#endif /* merge_units */
#define cAtmosphericEffectMsg_vtable ((char*)&cAtmosphericEffectMsg_vtable) /* merge_units */


#if 0 /* merge_units */
extern char cNetMsg_vtable[];
#endif /* merge_units */
#define cNetMsg_vtable ((char*)&cNetMsg_vtable) /* merge_units */


#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(M_20FFD0* m, void* type);
#endif /* merge_units */
void* cMessage_ctor_cMessageNameR(void*, void*); /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) ((void)cMessage_ctor_cMessageNameR((void *)(a0), (a1))) /* merge_units */


extern void SfxAtmosphericParticleEffect_eAtmosphericEffect(int b);
#if 0 /* merge_units */
extern void* cMessage_dtor(void* m, short flags);
#endif /* merge_units */
void* cMessage_dtor(void*, short); /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((void *)(a0), (a1))) /* merge_units */


/* Network receive handler: reads the effect id and starts that atmospheric particle effect. */
void cAtmosphericEffectMsg_NetReceive(void) {
    M_20FFD0 m;
    cMessage_ctor_cMessageNameR(&m, D_004F5410);
    m.vtable = cAtmosphericEffectMsg_vtable;
    m.b = R32_20FFD0();
    SfxAtmosphericParticleEffect_eAtmosphericEffect(m.b);
    m.vtable = cNetMsg_vtable;
    cMessage_dtor(&m, 0);
}
#undef cAtmosphericEffectMsg_vtable /* merge_units */
#undef cNetMsg_vtable /* merge_units */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef cMessage_dtor /* merge_units */
static inline void merge_flush_func_0020FFD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020FFD0 */

/* merge_units: begin func_002100C0 */
#pragma push /* merge_units */
#include "net_write_one_word.h"

typedef struct Atm002100C0 { char pad[0x24]; unsigned char value; } Atm002100C0;

/* Writes the atmospheric effect id to the network stream. */
void cAtmosphericEffectMsg_Pack(Atm002100C0* self)
{
    NetW1_write32(self->value);
}
static inline void merge_flush_func_002100C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002100C0 */

/* merge_units: begin func_00210170 */
#pragma push /* merge_units */
#include "loose01_types.h"

#if 0 /* merge_units */
extern void* cAtmosphericEffectMsg_vtable;
#endif /* merge_units */
#define cAtmosphericEffectMsg_vtable (*(void **)&cAtmosphericEffectMsg_vtable) /* merge_units */


#if 0 /* merge_units */
extern void* cNetMsg_vtable;
#endif /* merge_units */
#define cNetMsg_vtable (*(void **)&cNetMsg_vtable) /* merge_units */


#if 0 /* merge_units */
extern ByteEvent* cMessage_ctor_cMessageNameR(ByteEvent*, char*);
#endif /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) ((ByteEvent *)cMessage_ctor_cMessageNameR((void *)(a0), (void *)(a1))) /* merge_units */



/* Base vtable cNetMsg_vtable is set first, then the derived one. */
ByteEvent* cAtmosphericEffectMsg_ctor(ByteEvent* self, int value) {
    cMessage_ctor_cMessageNameR(self, D_004F5410);
    self->vtable = &cNetMsg_vtable;
    self->vtable = &cAtmosphericEffectMsg_vtable;
    self->value = value;
    return self;
}
#undef cAtmosphericEffectMsg_vtable /* merge_units */
#undef cNetMsg_vtable /* merge_units */
#undef cMessage_ctor_cMessageNameR /* merge_units */
static inline void merge_flush_func_00210170(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00210170 */

/* merge_units: begin func_002101D0 */
#pragma push /* merge_units */
/* Reads a little-endian 16-bit value from the network stream. */
static inline short R16_002101D0(void) { unsigned char lo = *cNetMsg_sBuffPtr++; unsigned char hi = *cNetMsg_sBuffPtr++; return lo + (hi << 8); }
/* Reads a little-endian 32-bit value from the network stream. */
static inline int R32_002101D0(void) { unsigned short lo = R16_002101D0(); return lo + ((unsigned short)R16_002101D0() << 16); }
/* Reads a float from the network stream. */
static inline float RF_002101D0(void) { int i = R32_002101D0(); return *(float*)&i; }
/* Reads a byte from the network stream. */
static inline char R8_002101D0(void) { return *cNetMsg_sBuffPtr++; }
typedef struct M_002101D0 { void* vtable; char pad[0x1C]; unsigned char one; char p21[3]; int f; } M_002101D0;
extern char cMaxActiveNpcCountMsg_m_Name[];
extern char cMaxActiveNpcCountMsg_vtable[];
#if 0 /* merge_units */
extern char cNetMsg_vtable[];
#endif /* merge_units */
#define cNetMsg_vtable ((char*)&cNetMsg_vtable) /* merge_units */



#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(M_002101D0* m, void* type);
#endif /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) ((void)cMessage_ctor_cMessageNameR((void *)(a0), (a1))) /* merge_units */



extern void QueueMessage_cMessageR_cSystemP_int(M_002101D0* m, void* target, int flags);
#if 0 /* merge_units */
extern void* cMessage_dtor(void* m, short flags);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((void *)(a0), (a1))) /* merge_units */


/* Network receive handler: reads the maximum active NPC count and queues the message to the target. */
void cMaxActiveNpcCountMsg_NetReceive(void* target) {
    M_002101D0 m;
    cMessage_ctor_cMessageNameR(&m, cMaxActiveNpcCountMsg_m_Name);
    m.vtable = cMaxActiveNpcCountMsg_vtable;
    m.f = R32_002101D0();
    m.one = 1;
    if (target) QueueMessage_cMessageR_cSystemP_int(&m, target, 0);
    m.vtable = cNetMsg_vtable;
    cMessage_dtor(&m, 0);
}
#undef cNetMsg_vtable /* merge_units */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef cMessage_dtor /* merge_units */
static inline void merge_flush_func_002101D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002101D0 */

/* merge_units: begin func_002102E0 */
#pragma push /* merge_units */
/* Serialize the 32-bit message field. */
DEFINE_NET_WRITE_ONE_WORD(cMaxActiveNpcCountMsg_Pack)
static inline void merge_flush_func_002102E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002102E0 */

/* merge_units: begin func_00210390 */
#pragma push /* merge_units */
extern int D_004F5400;

/* Returns the cMaxActiveNpcCountMsg message id. */
int cMaxActiveNpcCountMsg_GetMsgId(void) {
    return D_004F5400;
}
static inline void merge_flush_func_00210390(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00210390 */

/* merge_units: begin GameGOBJ_2103A0 */
#pragma push /* merge_units */
#pragma cplusplus on

#if 0 /* merge_units */
extern "C" char cMaxActiveNpcCountMsg_vtable[];
#endif /* merge_units */
#define cMaxActiveNpcCountMsg_vtable ((char*)&cMaxActiveNpcCountMsg_vtable) /* merge_units */


struct Msg_002103A0 : ClonedMessageBase {
    int a24;
};

#undef CLONE_BODY /* merge_units */
#define CLONE_BODY(p, s) p->vtable = cNetMsg_vtable; p->vtable = cMaxActiveNpcCountMsg_vtable; p->a24 = s->a24;

extern "C" { char D_004A41B8[] = "player_msg.hh"; }
/* Clones a max-active-NPC-count message. */
DEFINE_MESSAGE_CLONE(cMaxActiveNpcCountMsg_Clone, Msg_002103A0, 40, D_004A41B8, 59, CLONE_BODY)
#undef cMaxActiveNpcCountMsg_vtable /* merge_units */
static inline void merge_flush_GameGOBJ_2103A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GameGOBJ_2103A0 */
