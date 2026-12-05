/*
 * SFOGame/Source/weapon: 1 file, 001429D0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_001429D0 */
#pragma push /* merge_units */
#include "types.h"
typedef struct Msg_INV {
    void* vtable;
    char base[0x18];
    int x1C;
    unsigned char kind;
    char pad21[0xB];
    unsigned char op;
    char pad2D[7];
    char slot;
    char pad35[3];
    int value;
} Msg_INV;
typedef struct E_INV { int a; int b; int c; int d; } E_INV;
typedef struct INV { int pad; E_INV e[7]; char pad2[0x88 - 0x74]; void* owner; } INV;
extern char D_0052ACC8[];
extern void* const D_004DE610[];
extern unsigned char g_IsMultiplayer;
extern void cMessage_ctor_cMessageNameR(Msg_INV* msg, void* name);
extern void QueueMessage_cMessageR_cSystemP_int(Msg_INV* msg, void* target, int flags);
extern void* cMessage_dtor(void* msg, short flags);
extern int cWeapon_NeededAmmo(INV* self, unsigned char slot);
int cWeapon_PickupAmmo_eWpnSlot_int_bool(INV* self, unsigned char slot, int req, int quiet)
{
    int room = cWeapon_NeededAmmo(self, slot);
    int n = (req < room || quiet) ? req : room;
    self->e[slot].d += n;
    if (g_IsMultiplayer && !quiet) {
        Msg_INV msg;
        cMessage_ctor_cMessageNameR(&msg, D_0052ACC8);
        msg.vtable = ((char*)D_004DE610);
        msg.slot = slot;
        msg.value = req;
        msg.op = 4;
        msg.x1C = 0x40;
        msg.kind = 4;
        QueueMessage_cMessageR_cSystemP_int(&msg, self->owner, 0);
        msg.vtable = ((char*)D_004DE610);
        cMessage_dtor(&msg, 0);
    }
    return n;
}
static inline void merge_flush_func_001429D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001429D0 */
