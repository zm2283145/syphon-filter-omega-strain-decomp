/*
 * Libs/SFOLib/Source/DisableMsg: 11 files, 003FF330-003FF570
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003FF330 */
#pragma push /* merge_units */
#include "types.h"
#include "message_pack.h"

#define PACK_BODY(e, b) MP_U(b, 8) = MP_I(e, 0x24); MP_U(b, 9) = MP_U(e, 0x28);

/* Serializes a character action message into the network buffer. */
DEFINE_MESSAGE_PACK_NOTYPE(cCharActionMsg_Pack, 12, nMSGLIB_cCharActionMsg_m_uiMsgID, PACK_BODY)
static inline void merge_flush_func_003FF330(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003FF330 */

/* merge_units: begin func_003FF3B0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
extern "C" {
void* cMemMan_Allocate(int pool, int size, char* file, int line);
extern char D_004DFD80[];
extern char nMSGLIB_cDisableMsg_vtable[];
}
struct M1EEDC0 { void* vtable; int w4, w8, wC, w10, w14, w18, w1C; char b20; int w24; };
/* Clones a disable message. */
extern "C" M1EEDC0* cDisableMsg_Clone(M1EEDC0* self)
{
    M1EEDC0* p;
    {
        AllocGuard guard;
        p = (M1EEDC0*)cMemMan_Allocate(0, 0x28, "DisableMsg.hh", 0x21);
    }
    if (p) {
        p->vtable = D_004DFD80;
        p->w4 = self->w4;
        p->w8 = self->w8;
        p->wC = self->wC;
        p->w10 = self->w10;
        p->w14 = self->w14;
        p->w18 = self->w18;
        p->w1C = self->w1C;
        p->b20 = self->b20;
        p->vtable = nMSGLIB_cDisableMsg_vtable;
        p->w24 = self->w24;
    }
    return p;
}
static inline void merge_flush_func_003FF3B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003FF3B0 */

/* merge_units: begin func_003FF4B0 */
#pragma push /* merge_units */
/*
 * cDisableMsg script type registration and type-id slot.
 */


extern int nMSGLIB_cDisableMsg_SOBJ_classId;
extern int nMSGLIB_cDisableMsg_SOBJClassId;
extern int* cMessage_SOBJ_getClassId(void);
extern void cScriptBase_declareParent(int type, int baseType);

/* Script class init: declares cMessage as the parent class. */
void cDisableMsg_SOBJ_init(void) {
    int* base = cMessage_SOBJ_getClassId();
    cScriptBase_declareParent(nMSGLIB_cDisableMsg_SOBJClassId, *base);
}

/* Returns the cDisableMsg script class id. */
int cDisableMsg_getSOBJClassId(void) {
    return nMSGLIB_cDisableMsg_SOBJ_classId;
}
static inline void merge_flush_func_003FF4B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003FF4B0 */

/* merge_units: begin func_003FF4F0 */
#pragma push /* merge_units */
extern int NetRegisterMessageStart(void);
extern int cMessage_RegisterFields(void* p);
extern int NetMessageField(void* a, void* b, int c, int d);
extern int NetRegisterApplicationMessage(void* t, void* fn);
extern int nMSGLIB_cDisableMsg_m_uiMsgID;
#if 0 /* merge_units */
extern int cDisableMsg_DisableCallback();
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Pk003FF5D0; /* merge_units */
#pragma pop /* merge_units */
int cDisableMsg_DisableCallback(int a0, int a1, int a2, struct Pk003FF5D0* arg); /* merge_units */
#define cDisableMsg_DisableCallback(a0, a1, a2, a3) (cDisableMsg_DisableCallback((int)(a0), (int)(a1), (int)(a2), (void *)(a3))) /* merge_units */

/* Registers the disable net message fields and its receive callback. */
unsigned char cDisableMsg_InitNet(void) {
    int ok[2];
    int buf[2];
    unsigned char r = 0;
    if (NetRegisterMessageStart() == 0 && cMessage_RegisterFields(buf) != 0 && NetMessageField(buf, ok, 4, 1) == 0 &&
        NetRegisterApplicationMessage(&nMSGLIB_cDisableMsg_m_uiMsgID, cDisableMsg_DisableCallback) == 0) {
        r = 1;
    }
    return r;
}
#undef cDisableMsg_DisableCallback /* merge_units */
static inline void merge_flush_func_003FF4F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003FF4F0 */

/* merge_units: begin func_003FF570 */
#pragma push /* merge_units */
#include "loose04_types.h"

#if 0 /* merge_units */
extern int Event_PackHeader(void* msg, int a1, int* outType, int a3, int a4, int a5, L4EventBuf* buf);
#endif /* merge_units */
#define Event_PackHeader(a0, a1, a2, a3, a4, a5, a6) (Event_PackHeader((a0), (a1), (a2), (a3), (a4), (unsigned int)(a5), (void *)(a6))) /* merge_units */


/* Serializes a cDisableMsg: header plus one word, 12 bytes. */
int cDisableMsg_Pack(L4Msg24* msg, int a1, int* outType, int a3, int a4, int a5, L4EventBuf* buf) {
    Event_PackHeader(msg, a1, outType, a3, a4, a5, buf);
    buf->unk08 = msg->unk24;
    *outType = nMSGLIB_cDisableMsg_m_uiMsgID;
    return 12;
}
#undef Event_PackHeader /* merge_units */
static inline void merge_flush_func_003FF570(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003FF570 */

/* merge_units: begin func_003FF5D0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "net_recv_guard.h"
#include "vslot_pad.h"
struct Obj003FF5D0 { VPAD8(a) VPAD1(b) virtual void Set(int v); };
typedef struct Pk003FF5D0 { int kind; int id; int val; } Pk003FF5D0;
extern "C" {
extern unsigned char cDME_m_bNetSync;
Obj003FF5D0** cNetObj_GetNetSystem(int);
}
#pragma push
#pragma opt_propagation off
/* Network receive handler: applies the disabled value to the target object's system. */
extern "C" int cDisableMsg_DisableCallback(int a0, int a1, int a2, Pk003FF5D0* arg) {
    NetRecvGuard g;
    if (cDME_m_bNetSync) {
        Pk003FF5D0* p = arg;
        Obj003FF5D0** obj = cNetObj_GetNetSystem(p->id);
        if (obj) (*obj)->Set(p->val);
    }
    return 0xC;
}
#pragma pop
static inline void merge_flush_func_003FF5D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003FF5D0 */

/* merge_units: begin func_003FF650 */
#pragma push /* merge_units */
extern unsigned char cDME_m_bIsMultiplayer;
extern void cNetObj_SendMessage_int_cMessageR_int_int(void* a, void* b, int c, void* d);
/* Sends a disable message to the target in multiplayer games. */
void cDisableMsg_SendDisabled(void* a0, void* a1, void* a2)
{
    if (cDME_m_bIsMultiplayer)
        cNetObj_SendMessage_int_cMessageR_int_int(a1, a0, -1, a2);
}
static inline void merge_flush_func_003FF650(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003FF650 */

/* merge_units: begin func_003FF690 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
extern char nMSGLIB_cEnableMsg_vtable[];
}
/* Clones an enable message. */
extern "C" M1EEDC0* cEnableMsg_Clone(M1EEDC0* self)
{
    M1EEDC0* p;
    {
        AllocGuard guard;
        p = (M1EEDC0*)cMemMan_Allocate(0, 0x28, "EnableMsg.hh", 0x21);
    }
    if (p) {
        p->vtable = D_004DFD80;
        p->w4 = self->w4;
        p->w8 = self->w8;
        p->wC = self->wC;
        p->w10 = self->w10;
        p->w14 = self->w14;
        p->w18 = self->w18;
        p->w1C = self->w1C;
        p->b20 = self->b20;
        p->vtable = nMSGLIB_cEnableMsg_vtable;
        p->w24 = self->w24;
    }
    return p;
}
static inline void merge_flush_func_003FF690(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003FF690 */

/* merge_units: begin func_003FF790 */
#pragma push /* merge_units */
/*
 * cEnableMsg script type registration and type-id slot.
 */


extern int nMSGLIB_cEnableMsg_SOBJ_classId;
extern int nMSGLIB_cEnableMsg_SOBJClassId;

/* Script class init: declares cMessage as the parent class. */
void cEnableMsg_SOBJ_init(void) {
    int* base = cMessage_SOBJ_getClassId();
    cScriptBase_declareParent(nMSGLIB_cEnableMsg_SOBJClassId, *base);
}

/* Returns the cEnableMsg script class id. */
int cEnableMsg_getSOBJClassId(void) {
    return nMSGLIB_cEnableMsg_SOBJ_classId;
}
static inline void merge_flush_func_003FF790(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003FF790 */

/* merge_units: begin func_003FF7D0 */
#pragma push /* merge_units */
extern int nMSGLIB_cEnableMsg_m_uiMsgID;
extern int cEnableMsg_EnableCallback();
/* Registers the enable net message fields and its receive callback. */
unsigned char cEnableMsg_InitNet(void) {
    int ok[2];
    int buf[2];
    unsigned char r = 0;
    if (NetRegisterMessageStart() == 0 && cMessage_RegisterFields(buf) != 0 && NetMessageField(buf, ok, 4, 1) == 0 &&
        NetRegisterApplicationMessage(&nMSGLIB_cEnableMsg_m_uiMsgID, cEnableMsg_EnableCallback) == 0) {
        r = 1;
    }
    return r;
}
static inline void merge_flush_func_003FF7D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003FF7D0 */

/* merge_units: begin func_003FF850 */
#pragma push /* merge_units */
#define Event_PackHeader(a0, a1, a2, a3, a4, a5, a6) (Event_PackHeader((a0), (a1), (a2), (a3), (a4), (unsigned int)(a5), (void *)(a6))) /* merge_units */
/* Serializes a cEnableMsg: header plus one word, 12 bytes. */
int cEnableMsg_Pack(L4Msg24* msg, int a1, int* outType, int a3, int a4, int a5, L4EventBuf* buf) {
    Event_PackHeader(msg, a1, outType, a3, a4, a5, buf);
    buf->unk08 = msg->unk24;
    *outType = nMSGLIB_cEnableMsg_m_uiMsgID;
    return 12;
}
#undef Event_PackHeader /* merge_units */
static inline void merge_flush_func_003FF850(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003FF850 */
