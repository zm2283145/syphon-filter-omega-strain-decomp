/*
 * main/message: 2 files, 00326AF0-00326B80
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00326AF0 */
#pragma push /* merge_units */
#include "types.h"
typedef struct Msg00326AF0 { void* vtable; char pad4[0x18]; int flags; char pad20[4]; unsigned char enable; char pad25[0xB]; } Msg00326AF0;
extern char D_0052AF10[];
extern char D_004DE6F0[];
extern char D_004DCF10[];
extern void* cGOBJ_SOBJ_convert(int handle);
extern void cMessage_ctor_cMessageNameR(Msg00326AF0* ev, void* desc);
extern void QueueMessage_cMessageR_cSystemP_int(Msg00326AF0* ev, void* target, int flags);
extern void* cMessage_dtor(void* ev, short flags);
/* Script: EnableSuperJump(obj, enable). */
int Script_EnableSuperJump_2(int* args)
{
    Msg00326AF0 ev;
    unsigned char enable = args[1] != 0;
    void* obj = cGOBJ_SOBJ_convert(args[0]);
    cMessage_ctor_cMessageNameR(&ev, D_0052AF10);
    ev.vtable = D_004DE6F0;
    ev.flags = 0x40;
    ev.enable = enable;
    QueueMessage_cMessageR_cSystemP_int(&ev, obj, 0);
    ev.vtable = D_004DCF10;
    cMessage_dtor(&ev, 0);
    return 0;
}
#pragma pop /* merge_units */
/* merge_units: end func_00326AF0 */

/* merge_units: begin func_00326B80 */
#pragma push /* merge_units */
/* Script message object (vtable, base data, parameters). */
typedef struct Msg {
    void* vtable;
    char base[0x18];
    int size;
    char pad[4];
    unsigned char enable;
    char pad2[0xB];
} Msg;

typedef struct ScriptArgs1 {
    int target;
} ScriptArgs1;

#if 0 /* merge_units */
extern int cGOBJ_SOBJ_convert(int handle);
#endif /* merge_units */
#define cGOBJ_SOBJ_convert(a0) ((int)cGOBJ_SOBJ_convert((a0))) /* merge_units */

#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(Msg* msg, void* name);
#endif /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) (cMessage_ctor_cMessageNameR((Msg00326AF0 *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(Msg* msg, int target, int flags);
#endif /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) (QueueMessage_cMessageR_cSystemP_int((Msg00326AF0 *)(a0), (void *)(a1), (a2))) /* merge_units */

#if 0 /* merge_units */
extern void* cMessage_dtor(void* msg, short flags);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((Msg00326AF0 *)(a0), (a1))) /* merge_units */


/* Script native: EnableSuperJump(target) - sends an enable message to the target. */
int Script_EnableSuperJump(ScriptArgs1* args) {
    Msg msg;
    int target = cGOBJ_SOBJ_convert(args->target);
    cMessage_ctor_cMessageNameR(&msg, D_0052AF10);
    msg.vtable = D_004DE6F0;
    msg.enable = 1;
    msg.size = 0x40;
    QueueMessage_cMessageR_cSystemP_int(&msg, target, 0);
    msg.vtable = D_004DCF10;
    cMessage_dtor(&msg, 0);
    return 0;
}
#undef cGOBJ_SOBJ_convert /* merge_units */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cMessage_dtor /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00326B80 */
