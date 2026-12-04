/*
 * SFOGame/Source/player: 2 files, 00175700-00175760
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00175700 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_base_dtor.h"

DEFINE_VTABLE_BASE_DTOR(cSwitchBodiesMsg_dtor, D_004DC7F0, cMessage_dtor)
static inline void merge_flush_func_00175700(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00175700 */

/* merge_units: begin func_00175760 */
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
extern char D_004DC7F0[];
extern int g_HumanActorClassKey;
extern void cMessage_ctor_cMessageNameR(Msg_SB* msg, void* name);
extern void QueueMessage_cMessageR_cSystemP_int(Msg_SB* msg, void* target, int flags);
#if 0 /* merge_units */
extern void* cMessage_dtor(void* msg, short flags);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) ((void)cMessage_dtor((void *)(a0), (short)(a1))) /* merge_units */

extern GObj_SB* cNPC_SOBJ_convert(void* o);
extern GObj_SB* cGOBJ_SOBJ_convert(void* o);extern GObj_SB* g_LocalPlayer;
int Script_SwitchBodies(void** args)
{
    GObj_SB* b;
    Plr_SB* a;
    Plr_SB* bp;
    b = cNPC_SOBJ_convert(args[0]);
    bp = b->ctl;
    a = g_LocalPlayer->ctl;
    if (a->kind == g_HumanActorClassKey && bp->kind == g_HumanActorClassKey) {
        Msg_SB msg;
        cMessage_ctor_cMessageNameR(&msg, D_004F80B8);
        msg.vtable = D_004DC7F0;
        msg.a = a->id;
        msg.b = b->ctl->id;
        msg.kind = 0x15;
        msg.x1C = 0x40;
        QueueMessage_cMessageR_cSystemP_int(&msg, a, 0);
        msg.vtable = D_004DC7F0;
        cMessage_dtor(&msg, 0);
    }
    return 0;
}
#undef cMessage_dtor /* merge_units */
static inline void merge_flush_func_00175760(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00175760 */
