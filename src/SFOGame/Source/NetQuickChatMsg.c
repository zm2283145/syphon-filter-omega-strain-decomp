/*
 * SFOGame/Source/NetQuickChatMsg: 6 files, 003239A0-00323D40
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003239A0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

extern int D_0052ACE0;

/* Message type id. */
int cNetQuickChatMsg_GetMsgId(void) {
    return D_0052ACE0;
}
static inline void merge_flush_func_003239A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003239A0 */

/* merge_units: begin func_003239B0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "net_msg_clone.h"

/* Clone a network message. */
extern "C" { char D_004B7CA0[] = "NetQuickChatMsg.hh"; }
DEFINE_NET_MSG_CLONE(cNetQuickChatMsg_Clone, 0x2C, D_004B7CA0, 0x18, cNetQuickChatMsg_vtable, NMC_W(0x24); NMC_W(0x28))
static inline void merge_flush_func_003239B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003239B0 */

/* merge_units: begin func_00323AD0 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
extern char* cNetMsg_sBuffPtr;
extern unsigned char cDME_m_bIsMultiplayer;
extern char gGameSystem[];
void cGameSystem_SetClientPlayerLocation(char* a, int b, int c);
void GuiQuickChat_HandleMessage(int a, int b, int c);
}
struct C_00323AD0 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual bool v19(); };
typedef struct O_00323AD0 { char pad[0xC]; unsigned int flags; char pad10[0x48]; C_00323AD0* c; } O_00323AD0;
typedef struct M_00323AD0 { char pad[0x24]; int a; int b; } M_00323AD0;
static inline short R16_00323AD0(void) { unsigned char lo = *cNetMsg_sBuffPtr++; unsigned char hi = *cNetMsg_sBuffPtr++; return lo + (hi << 8); }
static inline int R32_00323AD0(void) { unsigned short lo = R16_00323AD0(); return lo + ((unsigned short)R16_00323AD0() << 16); }
static inline int Idx_00323AD0(O_00323AD0* o) {
    if (cDME_m_bIsMultiplayer) {
        unsigned char r = 0;
        if (o->c && o->c->v19()) r = 1;
        if (r) return ((o->flags & 0x7F000000) >> 24) - 1;
        return -1;
    }
    return 0;
}
extern "C" void cNetQuickChatMsg_UnpackAndProcess(M_00323AD0* m, O_00323AD0* o) {
    m->a = R32_00323AD0();
    m->b = R32_00323AD0();
    if (o) {
        if (m->a == -1) {
            cGameSystem_SetClientPlayerLocation(gGameSystem, Idx_00323AD0(o), m->b);
            return;
        }
        GuiQuickChat_HandleMessage(m->a, Idx_00323AD0(o) + 1, m->b);
    }
}
static inline void merge_flush_func_00323AD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00323AD0 */

/* merge_units: begin func_00323D40 */
#pragma push /* merge_units */
static inline void write16(int v)
{
    short s = v;
    *cNetMsg_sBuffPtr++ = s;
    *cNetMsg_sBuffPtr++ = s >> 8;
}

static inline void write32(int v)
{
    write16((unsigned short)v);
    write16(v >> 16);
}

typedef struct cNetQuickChatMsg { char pad[0x1C]; int size; char pad2[4]; int a; int b; } cNetQuickChatMsg;

/* cNetQuickChatMsg virtual 4: writes two 32-bit values and sets the message size to 0x40. */
void cNetQuickChatMsg_Pack(cNetQuickChatMsg* self)
{
    write32(self->a);
    write32(self->b);
    self->size = 0x40;
}
static inline void merge_flush_func_00323D40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00323D40 */

/* merge_units: begin cNetQuickChatMsg_NetReceive */
#pragma push /* merge_units */
/* Stack message object: vtable followed by the base message data. */
typedef struct Msg {
    void* vtable;
    char data[0x2C];
} Msg;

extern char cNetQuickChatMsg_m_Name[];
extern char cNetQuickChatMsg_vtable[];        /* derived message vtable */
extern char cNetMsg_vtable[]; /* base message vtable */
extern void cMessage_ctor_cMessageNameR(Msg* msg, void* name);
#if 0 /* merge_units */
extern void cNetQuickChatMsg_UnpackAndProcess(Msg* msg, void* target);
#endif /* merge_units */
#define cNetQuickChatMsg_UnpackAndProcess(a0, a1) (cNetQuickChatMsg_UnpackAndProcess((void *)(a0), (void *)(a1))) /* merge_units */

extern void* cMessage_dtor(void* msg, short flags);

/* Builds a temporary message, sends it to target, then destroys it. */
void cNetQuickChatMsg_NetReceive(void* target) {
    Msg msg;
    cMessage_ctor_cMessageNameR(&msg, cNetQuickChatMsg_m_Name);
    msg.vtable = cNetQuickChatMsg_vtable;
    cNetQuickChatMsg_UnpackAndProcess(&msg, target);
    msg.vtable = cNetMsg_vtable;
    cMessage_dtor(&msg, 0);
}
#undef cNetQuickChatMsg_UnpackAndProcess /* merge_units */
static inline void merge_flush_cNetQuickChatMsg_NetReceive(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cNetQuickChatMsg_NetReceive */

/* merge_units: begin func_00323F00 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "msg_clone_inline28.h"

extern "C" { char D_004B7CE0[] = "NetRemoveHudObjectiveMsg.hh"; }
DEFINE_MSG_CLONE_INLINE28(cNetRemoveHudObjectiveMsg_Clone, 0x28, D_004B7CE0, 0x16, D_004DFD80, cNetRemoveHudObjectiveMsg_vtable)
static inline void merge_flush_func_00323F00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00323F00 */
