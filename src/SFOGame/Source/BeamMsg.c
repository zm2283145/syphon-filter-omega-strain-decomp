/*
 * SFOGame/Source/BeamMsg: 8 files, 00282620-00282910
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00282620 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "buf_holder_dtor.h"

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR_SHALLOW(std_vector_imp_void_cSystem_1_dtor)
static inline void merge_flush_func_00282620(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00282620 */

/* merge_units: begin func_00282710 */
#pragma push /* merge_units */
#include "types.h"

extern int D_00506218;

/* Constructs an empty vector. */
Rel* std_vector_void_cSystem_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}

/* Returns the cBeamMsg message id. */
int cBeamMsg_GetMsgId(void) {
    return D_00506218;
}
static inline void merge_flush_func_00282710(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00282710 */

/* merge_units: begin func_00282740 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "net_msg_clone.h"

/* Clone a network message. */
extern "C" { char D_004A93C0[] = "BeamMsg.hh"; }
/* Clones a beam message. */
DEFINE_NET_MSG_CLONE(cBeamMsg_Clone, 0x28, D_004A93C0, 0x19, cBeamMsg_vtable,
                     NMC_W(0x24))
static inline void merge_flush_func_00282740(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00282740 */

/* merge_units: begin func_00282850 */
#pragma push /* merge_units */
#include "loose01_types.h"

extern int cBeamMsg_SOBJ_classId;
extern int cGOBJ_SOBJ_toInt(void*);

/* Script accessor: returns the message's "who" object as a script value. */
int Script_cBeamMsg_Who(ScriptArg* args) {
    return cGOBJ_SOBJ_toInt(((PtrMsg*)args[0].p)->who);
}

/* Script object init; nothing to do. */
void cBeamMsg_SOBJ_init(void) {
}

/* Returns the cBeamMsg script class id. */
int cBeamMsg_getSOBJClassId(void) {
    return cBeamMsg_SOBJ_classId;
}
static inline void merge_flush_func_00282850(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00282850 */

/* merge_units: begin func_00282880 */
#pragma push /* merge_units */
typedef struct Ev_A080 { void* vt; char pad[0x1C]; unsigned char flag; char pad21[3]; char m24[0xC]; } Ev_A080;
extern char cBeamMsg_m_Name[];
extern char cBeamMsg_vtable[];
extern char cNetMsg_vtable[];
void cMessage_ctor_cMessageNameR(Ev_A080* e, void* type);
void cNetMsg_GetGOBJ(void* p);
void QueueMessage_cMessageR_cSystemP_int(Ev_A080* e, void* target, int a);
#if 0 /* merge_units */
void* cMessage_dtor(void* e, short f);
#endif /* merge_units */
void* cMessage_dtor(void* self, short deleteFlag); /* merge_units */
#define cMessage_dtor(a0, a1) ((void)cMessage_dtor((void *)(a0), (short)(a1))) /* merge_units */

/* Network receive handler: rebuilds a beam message from the stream and queues it to the target's system. */
void cBeamMsg_NetReceive(void* target)
{
    Ev_A080 e;
    cMessage_ctor_cMessageNameR(&e, cBeamMsg_m_Name);
    e.vt = cBeamMsg_vtable;
    cNetMsg_GetGOBJ(e.m24);
    e.flag = 1;
    if (target)
        QueueMessage_cMessageR_cSystemP_int(&e, target, 0);
    e.vt = cNetMsg_vtable;
    cMessage_dtor(&e, 0);
}
#undef cMessage_dtor /* merge_units */
static inline void merge_flush_func_00282880(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00282880 */

/* merge_units: begin func_00282900 */
#pragma push /* merge_units */
extern void cNetMsg_PutGOBJ(void*);

/* Writes the beam message's "who" object to the network stream. */
void cBeamMsg_Pack(PtrMsg* self) {
    cNetMsg_PutGOBJ(self->who);
}
static inline void merge_flush_func_00282900(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00282900 */

/* merge_units: begin func_00282910 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable2_base_dtor.h"

/* Two-level destructor: restore vtables, run base destructor, optionally delete. */
extern "C" {
extern "C" void cMessage_getSOBJClassId();
extern "C" void cNetUpdateTankMsg_Clone();
extern "C" void cNetUpdateTankMsg_Pack();
#if 0 /* merge_units */
extern "C" void cNetUpdateTankMsg_GetMsgId();
#endif /* merge_units */
int cNetUpdateTankMsg_GetMsgId(void); /* merge_units */
#define cNetUpdateTankMsg_GetMsgId() ((void)cNetUpdateTankMsg_GetMsgId()) /* merge_units */


extern "C" void cNetMsg_Pack();
extern void * const cNetUpdateTankMsg_vtable[];
void* cMessage_dtor(void* self, short deleteFlag);
}
/* Deleting destructor for cNetUpdateTankMsg: restores the vtables, runs the cMessage destructor, optionally frees. */
extern "C" Vtable2Object* cNetUpdateTankMsg_dtor(Vtable2Object* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)cNetUpdateTankMsg_vtable);
        if (self) {
            self->vtable = cNetMsg_vtable;
            cMessage_dtor(self, 0);
        }
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const cNetUpdateTankMsg_vtable[8] = { (void*)0x0, (void*)0x0, (void*)cNetUpdateTankMsg_dtor, (void*)cNetUpdateTankMsg_Clone, (void*)cNetMsg_Pack, (void*)cMessage_getSOBJClassId, (void*)cNetUpdateTankMsg_Pack, (void*)cNetUpdateTankMsg_GetMsgId };
#undef cNetUpdateTankMsg_GetMsgId /* merge_units */
static inline void merge_flush_func_00282910(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00282910 */

/* merge_units: begin func_00282980 */
#pragma push /* merge_units */
/*
 * cTank script class: script natives, type registration and turret helpers.
 */

#include "tank_types.h"

extern int D_00506268;

/* Message type id for cNetUpdateTankMsg. */
int cNetUpdateTankMsg_GetMsgId(void) {
    return D_00506268;
}
static inline void merge_flush_func_00282980(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00282980 */
