/*
 * SFOGame/Source/NetObjectiveMsg: 3 files, 002D74A0-002D7620
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_002D74A0 */
#pragma push /* merge_units */
#include "types.h"
typedef struct F6ObjNet { int h0; int h4; unsigned char b8; int iC; int i10; char name[16]; } F6ObjNet;
extern int NetRegisterMessageStart(void);
extern int cMessage_RegisterFields(F6ObjNet*);
extern int NetMessageField(F6ObjNet*, void*, int, int);
extern int NetRegisterMessage(void*, int, void*);
extern char nMSGGAME_cNetObjectiveMsg_m_uiMsgID[];
#if 0 /* merge_units */
extern void cNetObjectiveMsg_ObjectiveMsgCallback(void);
#endif /* merge_units */
int cNetObjectiveMsg_ObjectiveMsgCallback(); /* merge_units */

/* Registers the objective net message fields and its receive callback. */
unsigned char cNetObjectiveMsg_InitNet(void)
{
    F6ObjNet s;
    int err;
    unsigned char ok = 0;
    err = NetRegisterMessageStart();
    if (err == 0 && cMessage_RegisterFields(&s) && err == 0
        && NetMessageField(&s, &s.iC, 4, 1) == 0
        && NetMessageField(&s, &s.b8, 1, 1) == 0
        && NetMessageField(&s, &s.i10, 4, 1) == 0
        && NetMessageField(&s, s.name, 1, 16) == 0
        && NetRegisterMessage(nMSGGAME_cNetObjectiveMsg_m_uiMsgID, 2, cNetObjectiveMsg_ObjectiveMsgCallback) == 0) {
        ok = 1;
    }
    return ok;
}
static inline void merge_flush_func_002D74A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D74A0 */

/* merge_units: begin func_002D7580 */
#pragma push /* merge_units */
typedef struct ObjEvt_e1 { char pad[0x2C]; signed char type; char pad2d[3]; int id; int value; char name[0x10]; } ObjEvt_e1;
typedef struct ObjPkt_e1 { char pad[8]; signed char type; char pad9[3]; int id; int value; char name[0x10]; } ObjPkt_e1;
#if 0 /* merge_units */
extern int nMSGGAME_cNetObjectiveMsg_m_uiMsgID;
#endif /* merge_units */
#define nMSGGAME_cNetObjectiveMsg_m_uiMsgID (*(int*)&nMSGGAME_cNetObjectiveMsg_m_uiMsgID) /* merge_units */


extern int Event_PackHeader(ObjEvt_e1*, int, int*, int, int, unsigned int, char*);
extern char* strncpy(char*, const char*, unsigned int);
/* Serializes an objective message, including its text, into the network buffer. */
int cNetObjectiveMsg_Pack(ObjEvt_e1* self, int recv, int* outSize, int a3, int a4, unsigned int cap, char* buf)
{
    int ret = -1;
    ObjPkt_e1* p;
    if (cap >= 0x24 && buf != 0) {
        p = (ObjPkt_e1*)buf;
        Event_PackHeader(self, recv, outSize, a3, a4, cap, buf);
        p->id = self->id;
        p->type = self->type;
        p->value = self->value;
        strncpy(p->name, self->name, 0x10);
        if (outSize != 0) {
            ret = 0x24;
            *outSize = nMSGGAME_cNetObjectiveMsg_m_uiMsgID;
        }
    }
    return ret;
}
#undef nMSGGAME_cNetObjectiveMsg_m_uiMsgID /* merge_units */
static inline void merge_flush_func_002D7580(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D7580 */

/* merge_units: begin func_002D7620 */
#pragma push /* merge_units */
typedef struct F1Name2D7 { char s[16]; } F1Name2D7;
typedef struct F1Data2D7 { int a; int id; signed char c; char pad9[3]; int d; int e; F1Name2D7 name; } F1Data2D7;
typedef struct F1Msg2D7 { void* vt; char base[0x20]; int a; int id; signed char c; char pad2D[3]; int d; int e; F1Name2D7 name; } F1Msg2D7;
typedef struct F1Ent2D7 { void* queue; } F1Ent2D7;
extern unsigned char cDME_m_bInCallback;
extern unsigned char cDME_m_bNetSync;
extern char nMSGGAME_cNetObjectiveMsg_m_Name[];
extern char nMSGGAME_cNetObjectiveMsg_vtable[];
extern void cMessage_ctor_cMessageNameR(void* msg, void* name);
extern F1Ent2D7* cNetObj_GetNetSystem(int id);
extern void QueueMessage_cMessageR_cSystemP_int_int(void* msg, void* queue, int a, int b);
extern void* cMessage_dtor(void* msg, short flags);
/* Network receive handler: rebuilds an objective message from the packet and queues it to the target object's system. */
int cNetObjectiveMsg_ObjectiveMsgCallback(int a0, int a1, int a2, void* data)
{
    if (!cDME_m_bInCallback) cDME_m_bInCallback = 1;
    if (cDME_m_bNetSync) {
        F1Msg2D7 m;
        F1Ent2D7* e;
        F1Data2D7* d = (F1Data2D7*)data;
        cMessage_ctor_cMessageNameR(&m, nMSGGAME_cNetObjectiveMsg_m_Name);
        m.vt = nMSGGAME_cNetObjectiveMsg_vtable;
        m.a = d->a;
        m.id = d->id;
        m.c = d->c;
        m.d = d->d;
        m.e = d->e;
        m.name = d->name;
        e = cNetObj_GetNetSystem(d->id);
        if (e) QueueMessage_cMessageR_cSystemP_int_int(&m, e->queue, 0, 0);
        m.vt = nMSGGAME_cNetObjectiveMsg_vtable;
        cMessage_dtor(&m, 0);
    }
    cDME_m_bInCallback = 0;
    return 0x24;
}
static inline void merge_flush_func_002D7620(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D7620 */
