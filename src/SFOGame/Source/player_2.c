/*
 * SFOGame/Source/player: 2 files, 001755D0-00175630
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_001755D0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_base_dtor.h"

DEFINE_VTABLE_BASE_DTOR(cRestoreBodyMsg_dtor, D_004DC7D0, cMessage_dtor)
static inline void merge_flush_func_001755D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001755D0 */

/* merge_units: begin func_00175630 */
#pragma push /* merge_units */
#include "types.h"
typedef struct {
    void* vtable;
    char base[0x18];
    int x1C;
    unsigned char kind;
    char pad[0xB];
    int a;
    int b;
} Msg_SB;
typedef struct { char pad[0xC]; int id; char pad2[0x4C - 0x10]; int kind; } Plr_SB;
typedef struct { char pad[0xC]; int id; char pad2[0x30 - 0x10]; Plr_SB* ctl; } GObj_SB;
extern char D_004F80B8[];
extern void cMessage_getSOBJClassId();
extern void cSwitchBodiesMsg_dtor();
extern void cSwitchBodiesMsg_Clone();
extern void cSwitchBodiesMsg_Pack();
void * const D_004DC7F0[8] = { (void*)0x0, (void*)0x0, (void*)cSwitchBodiesMsg_dtor, (void*)cSwitchBodiesMsg_Clone, (void*)cSwitchBodiesMsg_Pack, (void*)cMessage_getSOBJClassId, (void*)0x0, (void*)0x0 };
extern int g_HumanActorClassKey;
extern void cMessage_ctor_cMessageNameR(Msg_SB* msg, void* name);
extern void QueueMessage_cMessageR_cSystemP_int(Msg_SB* msg, void* target, int flags);
#if 0 /* merge_units */
extern void* cMessage_dtor(void* msg, short flags);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) ((void)cMessage_dtor((void *)(a0), (short)(a1))) /* merge_units */

extern GObj_SB* cNPC_SOBJ_convert(void* o);
extern GObj_SB* cGOBJ_SOBJ_convert(void* o);int Script_SwitchBodies_2(void** args)
{
    Plr_SB* a;
    Plr_SB* bp;
    GObj_SB* b;
    b = cNPC_SOBJ_convert(args[1]);
    a = (Plr_SB*)cGOBJ_SOBJ_convert(args[0]);
    bp = b->ctl;
    if (a->kind == g_HumanActorClassKey && bp->kind == g_HumanActorClassKey) {
        Msg_SB msg;
        cMessage_ctor_cMessageNameR(&msg, D_004F80B8);
        msg.vtable = ((char*)D_004DC7F0);
        msg.a = a->id;
        msg.b = b->ctl->id;
        msg.kind = 0x15;
        msg.x1C = 0x40;
        QueueMessage_cMessageR_cSystemP_int(&msg, a, 0);
        msg.vtable = ((char*)D_004DC7F0);
        cMessage_dtor(&msg, 0);
    }
    return 0;
}
#undef cMessage_dtor /* merge_units */
static inline void merge_flush_func_00175630(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00175630 */
