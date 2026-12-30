/*
 * SFOGame/Source/RestoreBody: 5 files, 0025DDE0-0025E100
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0025DDE0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "msg_clone.h"
struct V2CAA0 { union { struct { unsigned int a, b; char* c; } l; struct { unsigned char f : 1; unsigned char n : 7; char buf[11]; } s; } u; };
extern "C" char D_004DFD80[];
extern "C" char nMSGGAME_cRestoreBodyMsg_vtable[];
/* Clones a restore-body message. */
MSG_CLONE_BEGIN(cRestoreBodyMsg_Clone, 0x30, "RestoreBodyMsg.hh", 0x19)
    p->vt = D_004DFD80;
    F(int, 0x4) = S(int, 0x4);
    F(int, 0x8) = S(int, 0x8);
    F(int, 0xC) = S(int, 0xC);
    F(int, 0x10) = S(int, 0x10);
    F(int, 0x14) = S(int, 0x14);
    F(int, 0x18) = S(int, 0x18);
    F(int, 0x1C) = S(int, 0x1C);
    F(char, 0x20) = S(char, 0x20);
    p->vt = nMSGGAME_cRestoreBodyMsg_vtable;
    F(V2CAA0, 0x24) = S(V2CAA0, 0x24);
MSG_CLONE_END
static inline void merge_flush_func_0025DDE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0025DDE0 */

/* merge_units: begin func_0025DEF0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
#include "net_recv_guard.h"
typedef struct Node0025DEF0 { char pad[0x10]; void* val; } Node0025DEF0;
typedef struct Evt0025DEF0 { void* vt; char p4[0x28]; int f2C; char p30[0xC]; } Evt0025DEF0;
typedef struct Arg0025DEF0 { char q0[0x4]; int a4; int a8; } Arg0025DEF0;
extern "C" {
extern void cMessage_ctor_cMessageNameR(Evt0025DEF0* e, void* type);
extern void QueueMessage_cMessageR_cSystemP_int_int(Evt0025DEF0* e, void* obj, int a, int b);
extern void* cMessage_dtor(void* e, short f);
extern char cNetObj_m_MapOfNetObjs[];
extern void std_tree_pair_int_value_compare_find_intR(Node0025DEF0** out, void* map, int* key);
extern void std_map_int_netSystemField_end(void* out, void* map);
extern void cAssocArray_int_netSystemField_Iterator_ctor(Node0025DEF0** out, void* in);
#if 0 /* merge_units */
extern char nMSGGAME_cRestoreBodyMsg_vtable[];
#endif /* merge_units */
#define nMSGGAME_cRestoreBodyMsg_vtable ((char*)&nMSGGAME_cRestoreBodyMsg_vtable) /* merge_units */

extern char nMSGGAME_cRestoreBodyMsg_m_Name[];
extern unsigned char cDME_m_bNetSync;
}
/* Returns whether two tree nodes are the same. */
static inline int Eq0025DEF0(Node0025DEF0* a, Node0025DEF0* b) { return a == b; }
#pragma push
#pragma bool off
#pragma opt_propagation off
/* Network receive handler: rebuilds a restore-body message and queues it to the registered net system. */
extern "C" int cRestoreBodyMsg_RestoreBodyCallback(int a0, int a1, int a2, Arg0025DEF0* arg) {
    NetRecvGuard g;
    if (cDME_m_bNetSync) {
        Evt0025DEF0 e;
        int k[1];
        Node0025DEF0* end[1];
        Node0025DEF0* it[1];
        int tmp[1];
        Node0025DEF0* n;
        Arg0025DEF0* a = arg;
        cMessage_ctor_cMessageNameR(&e, nMSGGAME_cRestoreBodyMsg_m_Name);
        e.vt = nMSGGAME_cRestoreBodyMsg_vtable;
        e.f2C = a->a8;
        k[0] = a->a4;
        std_tree_pair_int_value_compare_find_intR(it, cNetObj_m_MapOfNetObjs, k);
        n = it[0];
        std_map_int_netSystemField_end(tmp, cNetObj_m_MapOfNetObjs);
        cAssocArray_int_netSystemField_Iterator_ctor(end, tmp);
        if (Eq0025DEF0(n, end[0]) ^ 1) QueueMessage_cMessageR_cSystemP_int_int(&e, n->val, 0, 0);
        e.vt = nMSGGAME_cRestoreBodyMsg_vtable;
        cMessage_dtor(&e, 0);
    }
    return 0xC;
}
#pragma pop
#undef nMSGGAME_cRestoreBodyMsg_vtable /* merge_units */
static inline void merge_flush_func_0025DEF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0025DEF0 */

/* merge_units: begin func_0025DFF0 */
#pragma push /* merge_units */
extern int NetRegisterMessageStart(void);
extern int cMessage_RegisterFields(void* p);
extern int NetMessageField(void* a, void* b, int c, int d);
extern int NetRegisterMessage(void* t, int id, void* fn);
extern int nMSGGAME_cRestoreBodyMsg_m_uiMsgID;
#if 0 /* merge_units */
extern int cRestoreBodyMsg_RestoreBodyCallback();
#endif /* merge_units */

/* Registers the restore-body net message fields and its receive callback. */
unsigned char cRestoreBodyMsg_InitNet(void) {
    int a[2];
    int buf[2];
    int busy;
    unsigned char r = 0;
    busy = NetRegisterMessageStart();
    if (!busy && cMessage_RegisterFields(buf) && !busy && NetMessageField(buf, a, 4, 1) == 0 && NetRegisterMessage(&nMSGGAME_cRestoreBodyMsg_m_uiMsgID, 2, cRestoreBodyMsg_RestoreBodyCallback) == 0) {
        r = 1;
    }
    return r;
}
static inline void merge_flush_func_0025DFF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0025DFF0 */

/* merge_units: begin func_0025E080 */
#pragma push /* merge_units */
#include "message_pack.h"

#define PACK_PRE(e)
#define PACK_BODY(e, b) MP_I(b, 8) = MP_I(e, 0x2C);

/* Serializes a restore-body message into the network buffer. */
DEFINE_MESSAGE_PACK_PRE(cRestoreBodyMsg_Pack, 12, nMSGGAME_cRestoreBodyMsg_m_uiMsgID, PACK_PRE, PACK_BODY)
static inline void merge_flush_func_0025E080(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0025E080 */

/* merge_units: begin func_0025E100 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
extern "C" {
#if 0 /* merge_units */
void* cMemMan_Allocate(int pool, int size, char* file, int line);
#endif /* merge_units */
#define cMemMan_Allocate(a0, a1, a2, a3) (cMemMan_Allocate((a0), (unsigned int)(a1), (a2), (a3))) /* merge_units */

#if 0 /* merge_units */
extern char D_004DFD80[];
#endif /* merge_units */
#define D_004DFD80 ((char*)&D_004DFD80) /* merge_units */

extern char nMSGGAME_cSwitchBodiesMsg_vtable[];
}
union V4_E100 { struct { float x, y, z, w; } f; struct { char c[16]; } s; };
struct Msg2530 { void* vtable; int a, b, c, d, e, f, g; char h; char p1[3]; V4_E100 v; };
/* Clones a switch-bodies message. */
extern "C" Msg2530* cSwitchBodiesMsg_Clone(Msg2530* src)
{
    Msg2530* p;
    {
        AllocGuard guard;
        p = (Msg2530*)cMemMan_Allocate(0, 0x34, "SwitchBodiesMsg.hh", 0x18);
    }
    if (p) {
        p->vtable = D_004DFD80;
        p->a = src->a;
        p->b = src->b;
        p->c = src->c;
        p->d = src->d;
        p->e = src->e;
        p->f = src->f;
        p->g = src->g;
        p->h = src->h;
        p->vtable = nMSGGAME_cSwitchBodiesMsg_vtable;
        p->v = src->v;
    }
    return p;
}
#undef cMemMan_Allocate /* merge_units */
#undef D_004DFD80 /* merge_units */
static inline void merge_flush_func_0025E100(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0025E100 */
