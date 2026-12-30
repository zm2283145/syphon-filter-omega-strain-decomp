/*
 * Libs/SFOLib/Source/NetActivateAndControlMsg: 6 files, 0042CA40-0042CE10
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0042CA40 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_base_dtor.h"

extern "C" {
extern "C" void cMessage_getSOBJClassId();
#if 0 /* merge_units */
extern "C" void cNetActivateAndControlMsg_Clone();
#endif /* merge_units */
struct MsgCloneObj; /* merge_units */
MsgCloneObj* cNetActivateAndControlMsg_Clone(MsgCloneObj* self); /* merge_units */
#define cNetActivateAndControlMsg_Clone(a0) ((void)cNetActivateAndControlMsg_Clone((MsgCloneObj *)(a0))) /* merge_units */


#if 0 /* merge_units */
extern "C" void cNetActivateAndControlMsg_Pack();
#endif /* merge_units */
int cNetActivateAndControlMsg_Pack(void* e, int a1, int* type, int a3, int a4, unsigned int sz, void* buf); /* merge_units */
#define cNetActivateAndControlMsg_Pack(a0, a1, a2, a3, a4, a5, a6) ((void)cNetActivateAndControlMsg_Pack((void *)(a0), (int)(a1), (int *)(a2), (int)(a3), (int)(a4), (unsigned int)(a5), (void *)(a6))) /* merge_units */


extern void * const nMSGLIB_cNetActivateAndControlMsg_vtable[];
void* cMessage_dtor(void* self, short deleteFlag);
}
/* Deleting destructor for cNetActivateAndControlMsg: runs the cMessage destructor, optionally frees. */
extern "C" VtableObject* cNetActivateAndControlMsg_dtor(VtableObject* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)((char*)nMSGLIB_cNetActivateAndControlMsg_vtable));
        cMessage_dtor(self, 0);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const nMSGLIB_cNetActivateAndControlMsg_vtable[8] = { (void*)0x0, (void*)0x0, (void*)cNetActivateAndControlMsg_dtor, (void*)cNetActivateAndControlMsg_Clone, (void*)cNetActivateAndControlMsg_Pack, (void*)cMessage_getSOBJClassId, (void*)0x0, (void*)0x0 };
#undef cNetActivateAndControlMsg_Clone /* merge_units */
#undef cNetActivateAndControlMsg_Pack /* merge_units */
static inline void merge_flush_func_0042CA40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0042CA40 */

/* merge_units: begin func_0042CAA0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "msg_clone.h"
struct V2CAA0 { union { struct { unsigned int a, b; char* c; } l; struct { unsigned char f : 1; unsigned char n : 7; char buf[11]; } s; } u; };
extern "C" char D_004DFD80[];
#if 0 /* merge_units */
extern "C" void* const nMSGLIB_cNetActivateAndControlMsg_vtable[];
#endif /* merge_units */
#define nMSGLIB_cNetActivateAndControlMsg_vtable (*(void * const (*)[])&nMSGLIB_cNetActivateAndControlMsg_vtable) /* merge_units */


/* Clones an activate-and-control message. */
MSG_CLONE_BEGIN(cNetActivateAndControlMsg_Clone, 0x30, "NetActivateAndControlMsg.hh", 0x1C)
    p->vt = D_004DFD80;
    F(int, 0x4) = S(int, 0x4);
    F(int, 0x8) = S(int, 0x8);
    F(int, 0xC) = S(int, 0xC);
    F(int, 0x10) = S(int, 0x10);
    F(int, 0x14) = S(int, 0x14);
    F(int, 0x18) = S(int, 0x18);
    F(int, 0x1C) = S(int, 0x1C);
    F(char, 0x20) = S(char, 0x20);
    p->vt = ((char*)nMSGLIB_cNetActivateAndControlMsg_vtable);
    F(V2CAA0, 0x24) = S(V2CAA0, 0x24);
MSG_CLONE_END
#undef nMSGLIB_cNetActivateAndControlMsg_vtable /* merge_units */
static inline void merge_flush_func_0042CAA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0042CAA0 */

/* merge_units: begin func_0042CBB0 */
#pragma push /* merge_units */
#include "types.h"
extern int NetRegisterMessageStart(void);
extern int cMessage_RegisterFields(void* p);
extern int NetMessageField(void* a, void* b, int c, int d);
extern int NetRegisterMessage(void* t, int id, void* fn);
extern int nMSGLIB_cNetActivateAndControlMsg_m_uiMsgID;
extern int cNetActivateAndControlMsg_ActivateAndControlCallback(int, int, int, void*);
/* Registers the activate-and-control net message fields and its receive callback. */
unsigned char cNetActivateAndControlMsg_InitNet(void) {
    int a[2];
    int buf[2];
    int busy;
    unsigned char r = 0;
    busy = NetRegisterMessageStart();
    if (!busy && cMessage_RegisterFields(buf) && !busy && NetMessageField(buf, a, 4, 1) == 0 && NetRegisterMessage(&nMSGLIB_cNetActivateAndControlMsg_m_uiMsgID, 2, cNetActivateAndControlMsg_ActivateAndControlCallback) == 0) {
        r = 1;
    }
    return r;
}
static inline void merge_flush_func_0042CBB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0042CBB0 */

/* merge_units: begin func_0042CC40 */
#pragma push /* merge_units */
#include "message_pack.h"

#define PACK_PRE(e)
#define PACK_BODY(e, b) MP_I(b, 8) = MP_I(e, 0x2C);

/* Serializes an activate-and-control message into the network buffer. */
DEFINE_MESSAGE_PACK_PRE(cNetActivateAndControlMsg_Pack, 12, nMSGLIB_cNetActivateAndControlMsg_m_uiMsgID, PACK_PRE, PACK_BODY)
static inline void merge_flush_func_0042CC40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0042CC40 */

/* merge_units: begin func_0042CCC0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "net_recv_guard.h"
typedef struct Obj0042CCC0 { char pad[0xC]; int fC; } Obj0042CCC0;
typedef struct Ev2_0042CCC0 { void* vt; char p4[0x18]; int f1C; char p20[0xC]; int f2C; } Ev2_0042CCC0;
typedef struct Node0042CCC0 { char pad[0x10]; Obj0042CCC0* val; } Node0042CCC0;
typedef struct Evt0042CCC0 { void* vt; char p4[0x18]; int f1C; char p20[0xC]; int f2C; char p30[0xC]; } Evt0042CCC0;
typedef struct Arg0042CCC0 { char q0[0x4]; int a4; int a8; } Arg0042CCC0;
extern "C" {
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(Evt0042CCC0* e, void* type);
#endif /* merge_units */
int cMessage_ctor_cMessageNameR(char**, char*); /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) ((void)cMessage_ctor_cMessageNameR((char * *)(a0), (char *)(a1))) /* merge_units */

extern void QueueMessage_cMessageR_cSystemP_int_int(Evt0042CCC0* e, void* obj, int a, int b);
#if 0 /* merge_units */
extern void* cMessage_dtor(void* e, short f);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((a0), (a1))) /* merge_units */



extern char cNetObj_m_MapOfNetObjs[];
extern void std_tree_pair_int_value_compare_find_intR(Node0042CCC0** out, void* map, int* key);
extern void std_map_int_netSystemField_end(void* out, void* map);
extern void cAssocArray_int_netSystemField_Iterator_ctor(Node0042CCC0** out, void* in);


extern char nMSGLIB_cNetActivateAndControlMsg_m_Name[];
extern unsigned char cDME_m_bNetSync;
}
/* Returns whether two tree nodes are the same. */
static inline int Eq0042CCC0(Node0042CCC0* a, Node0042CCC0* b) { return a == b; }
#pragma push
#pragma bool off
#pragma opt_propagation off
/* Network receive handler: rebuilds an activate-and-control message and queues it to the registered net system. */
extern "C" int cNetActivateAndControlMsg_ActivateAndControlCallback(int a0, int a1, int a2, void* packet) {
    Arg0042CCC0* arg = (Arg0042CCC0*)packet;
    NetRecvGuard g;
    if (cDME_m_bNetSync) {
        Evt0042CCC0 e;
        int k[1];
        Node0042CCC0* end[1];
        Node0042CCC0* it[1];
        int tmp[1];
        Node0042CCC0* n;
        Arg0042CCC0* a = arg;
        cMessage_ctor_cMessageNameR(&e, nMSGLIB_cNetActivateAndControlMsg_m_Name);
        e.vt = ((char*)nMSGLIB_cNetActivateAndControlMsg_vtable);
        e.f2C = a->a8;
        k[0] = a->a4;
        std_tree_pair_int_value_compare_find_intR(it, cNetObj_m_MapOfNetObjs, k);
        n = it[0];
        std_map_int_netSystemField_end(tmp, cNetObj_m_MapOfNetObjs);
        cAssocArray_int_netSystemField_Iterator_ctor(end, tmp);
        if (Eq0042CCC0(n, end[0]) ^ 1) {
            Obj0042CCC0* o = n->val;
            if (o) {
                Ev2_0042CCC0 e2;
                int v = o->fC;
                cMessage_ctor_cMessageNameR((Evt0042CCC0*)&e2, nMSGLIB_cNetActivateAndControlMsg_m_Name);
                e2.vt = ((char*)nMSGLIB_cNetActivateAndControlMsg_vtable);
                e2.f1C = 0x40;
                e2.f2C = v;
                QueueMessage_cMessageR_cSystemP_int_int((Evt0042CCC0*)&e2, o, 0, 0);
                e2.vt = ((char*)nMSGLIB_cNetActivateAndControlMsg_vtable);
                cMessage_dtor((Evt0042CCC0*)&e2, 0);
            }
        }
        e.vt = ((char*)nMSGLIB_cNetActivateAndControlMsg_vtable);
        cMessage_dtor(&e, 0);
    }
    return 0xC;
}
#pragma pop
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef cMessage_dtor /* merge_units */
static inline void merge_flush_func_0042CCC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0042CCC0 */

/* merge_units: begin func_0042CE10 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
int cMessage_ctor_cMessageNameR(char **, char *);                       
int cNetObj_SendMessage_int_cMessageR_int_int(int, char **, int, int);                    
#if 0 /* merge_units */
void* cMessage_dtor(void*, short);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((a0), (a1))) /* merge_units */
                           
int NetObjectMgr_RemoveTransferTimer_42D300(int *);                             
extern void cMessage_getSOBJClassId();
extern void cNetTransferRecvMsg_dtor();
extern void cNetTransferRecvMsg_v01();
extern void cNetTransferRecvMsg_v02();
void * const D_004E1160[8] = { (void*)0x0, (void*)0x0, (void*)cNetTransferRecvMsg_dtor, (void*)cNetTransferRecvMsg_v01, (void*)cNetTransferRecvMsg_v02, (void*)cMessage_getSOBJClassId, (void*)0x0, (void*)0x0 };
extern unsigned char cDME_m_bIsHost;
extern unsigned char cDME_m_bIsMultiplayer;
extern char D_00583990;

void NetObjectMgr_RequestRemoveTransferTimer(int *arg0) {
    struct { char * f20[7]; int f3C; signed char f40[4]; int f44[3]; } sl;
    int var_v0;

    if (cDME_m_bIsMultiplayer != 0) {
        var_v0 = cDME_m_bIsHost;
    } else {
        var_v0 = 1;
    }
    if (var_v0 != 0) {
        NetObjectMgr_RemoveTransferTimer_42D300(arg0);
        return;
    }
    cMessage_ctor_cMessageNameR(sl.f20, &D_00583990);
    sl.f20[0] = &(*(char*)D_004E1160);
    sl.f44[0] = *arg0;
    sl.f3C = 0x40;
    sl.f40[0] = 2;
    cNetObj_SendMessage_int_cMessageR_int_int(0, sl.f20, 0, 0);
    sl.f20[0] = &(*(char*)D_004E1160);
    cMessage_dtor(sl.f20, 0);
}
#undef cMessage_dtor /* merge_units */
static inline void merge_flush_func_0042CE10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0042CE10 */
