/*
 * SFOGame/Source/SwitchBodies: 3 files, 0025E220-0025E3E0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0025E220 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
#include "net_recv_guard.h"
typedef struct Node0025E220 { char pad[0x10]; void* val; } Node0025E220;
typedef struct Evt0025E220 { void* vt; char p4[0x28]; int f2C; int f30; char p34[0x8]; } Evt0025E220;
typedef struct Arg0025E220 { char q0[0x4]; int a4; int a8; int aC; } Arg0025E220;
extern "C" {
extern void cMessage_ctor_cMessageNameR(Evt0025E220* e, void* type);
extern void QueueMessage_cMessageR_cSystemP_int_int(Evt0025E220* e, void* obj, int a, int b);
extern void* cMessage_dtor(void* e, short f);
extern char cNetObj_m_MapOfNetObjs[];
extern void std_tree_pair_int_value_compare_find_intR(Node0025E220** out, void* map, int* key);
extern void std_map_int_netSystemField_end(void* out, void* map);
extern void cAssocArray_int_netSystemField_Iterator_ctor(Node0025E220** out, void* in);
extern char nMSGGAME_cSwitchBodiesMsg_vtable[];
extern char nMSGGAME_cSwitchBodiesMsg_m_Name[];
extern unsigned char cDME_m_bNetSync;
}
static inline int Eq0025E220(Node0025E220* a, Node0025E220* b) { return a == b; }
#pragma push
#pragma bool off
#pragma opt_propagation off
extern "C" int cSwitchBodiesMsg_SwitchBodiesCallback(int a0, int a1, int a2, Arg0025E220* arg) {
    NetRecvGuard g;
    if (cDME_m_bNetSync) {
        Evt0025E220 e;
        int k[1];
        Node0025E220* end[1];
        Node0025E220* it[1];
        int tmp[1];
        Node0025E220* n;
        Arg0025E220* a = arg;
        cMessage_ctor_cMessageNameR(&e, nMSGGAME_cSwitchBodiesMsg_m_Name);
        e.vt = nMSGGAME_cSwitchBodiesMsg_vtable;
        e.f2C = a->a8;
        e.f30 = a->aC;
        k[0] = a->a4;
        std_tree_pair_int_value_compare_find_intR(it, cNetObj_m_MapOfNetObjs, k);
        n = it[0];
        std_map_int_netSystemField_end(tmp, cNetObj_m_MapOfNetObjs);
        cAssocArray_int_netSystemField_Iterator_ctor(end, tmp);
        if (Eq0025E220(n, end[0]) ^ 1) QueueMessage_cMessageR_cSystemP_int_int(&e, n->val, 0, 0);
        e.vt = nMSGGAME_cSwitchBodiesMsg_vtable;
        cMessage_dtor(&e, 0);
    }
    return 0x10;
}
#pragma pop
static inline void merge_flush_func_0025E220(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0025E220 */

/* merge_units: begin func_0025E330 */
#pragma push /* merge_units */
extern int NetRegisterMessageStart(void);
extern int cMessage_RegisterFields(void* p);
extern int NetMessageField(void* a, void* b, int c, int d);
extern int NetRegisterMessage(void* t, int id, void* fn);
extern int nMSGGAME_cSwitchBodiesMsg_m_uiMsgID;
extern int cSwitchBodiesMsg_SwitchBodiesCallback();
unsigned char cSwitchBodiesMsg_InitNet(void) {
    int buf[2];
    int b[1];
    int a[1];
    int busy;
    unsigned char r = 0;
    busy = NetRegisterMessageStart();
    if (!busy && cMessage_RegisterFields(buf) && !busy && NetMessageField(buf, a, 4, 1) == 0 &&
        NetMessageField(buf, b, 4, 1) == 0 && NetRegisterMessage(&nMSGGAME_cSwitchBodiesMsg_m_uiMsgID, 2, cSwitchBodiesMsg_SwitchBodiesCallback) == 0) {
        r = 1;
    }
    return r;
}
static inline void merge_flush_func_0025E330(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0025E330 */

/* merge_units: begin func_0025E3E0 */
#pragma push /* merge_units */
typedef struct Msg { char pad[0x2C]; int a; int b; } Msg;
typedef struct Buf { int h0, h1; int a; int b; } Buf;
extern int Event_PackHeader(Msg* m, int p1, int* type, int p3, int p4, unsigned int size, void* buf);
/* Serialises the message's two fields into buf; returns the size written (16) or -1. */
int cSwitchBodiesMsg_Pack(Msg* m, int p1, int* type, int p3, int p4, unsigned int size, void* buf)
{
    int result = -1;
    Buf* out;
    if (size >= 16 && (out = (Buf*)buf) != 0) {
        Event_PackHeader(m, p1, type, p3, p4, size, buf);
        out->a = m->a;
        out->b = m->b;
        if (type) {
            result = 16;
            *type = nMSGGAME_cSwitchBodiesMsg_m_uiMsgID;
        }
    }
    return result;
}
static inline void merge_flush_func_0025E3E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0025E3E0 */
