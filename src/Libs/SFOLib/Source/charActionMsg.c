/*
 * Libs/SFOLib/Source/charActionMsg: 7 files, 003FEED0-003FF2C0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003FEED0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * globalization.cc
 */

#include "types.h"
#include "globalization_types.h"

/* Clear unk04. */
void std_vector_deleter_1_clear(LocTable* self) {
    self->unk04 = 0;
}
static inline void merge_flush_func_003FEED0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003FEED0 */

/* merge_units: begin func_003FEEE0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "clear_buffer_dtor.h"

/* Clear and free a vector, optionally delete. */
DEFINE_CLEAR_BUFFER_DTOR(std_vector_deleter_1_dtor, D_004BE520)
static inline void merge_flush_func_003FEEE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003FEEE0 */

/* merge_units: begin func_003FEFD0 */
#pragma push /* merge_units */
extern void std_vector_imp_1_dtor(void* self, short del);
#if 0 /* merge_units */
extern void operator_delete(void* p);
#endif /* merge_units */
#define operator_delete(a0) (operator_delete((a0))) /* merge_units */


void* cArray_1_dtor(void* self, short del)
{
    if (self) {
        if (self)
            std_vector_imp_1_dtor(self, 0);
        if (del > 0)
            operator_delete(self);
    }
    return self;
}
#undef operator_delete /* merge_units */
static inline void merge_flush_func_003FEFD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003FEFD0 */

/* merge_units: begin func_003FF030 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "message_clone.h"

extern "C" char nMSGLIB_cCharActionMsg_vtable[];

struct Msg_0021C830 : ClonedMessageBase {
    int a24;
    char b28;
};

#define CLONE_BODY(p, s) p->vtable = nMSGLIB_cCharActionMsg_vtable; p->a24 = s->a24; p->b28 = s->b28;

extern "C" { char D_004BE550[] = "charActionMsg.hh"; }
DEFINE_MESSAGE_CLONE(cCharActionMsg_Clone, Msg_0021C830, 0x2C, D_004BE550, 0x98, CLONE_BODY)
static inline void merge_flush_func_003FF030(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003FF030 */

/* merge_units: begin func_003FF140 */
#pragma push /* merge_units */
#pragma push
#pragma opt_propagation off
#pragma opt_common_subs off
typedef struct PkFF140 { int kind, id; unsigned char action, on; } PkFF140;
typedef struct MsgFF140 { void* vt; char p4[0x20]; int action; unsigned char on; char p29[3]; } MsgFF140;
extern unsigned char cDME_m_bInCallback; extern unsigned char cDME_m_bNetSync;
extern char nMSGLIB_cCharActionMsg_mName[]; 
#if 0 /* merge_units */
extern char nMSGLIB_cCharActionMsg_vtable[];
#endif /* merge_units */
#define nMSGLIB_cCharActionMsg_vtable ((char*)&nMSGLIB_cCharActionMsg_vtable) /* merge_units */

void cMessage_ctor_cMessageNameR_messagebaseR(MsgFF140*, void*, PkFF140*);
void** cNetObj_GetNetSystem(int);
void QueueMessage_cMessageR_cSystemP_int_int(MsgFF140*, void*, int, int);
void* cMessage_dtor(void*, short);
int cCharActionMsg_NetCharActionReq(int a, int b, int c, PkFF140* p0) {
    MsgFF140 msg;
    PkFF140* p;
    if (!cDME_m_bInCallback) cDME_m_bInCallback = 1;
    p = p0;
    if (cDME_m_bNetSync) {
        void** obj;
        cMessage_ctor_cMessageNameR_messagebaseR(&msg, nMSGLIB_cCharActionMsg_mName, p);
        msg.vt = nMSGLIB_cCharActionMsg_vtable;
        msg.action = p->action;
        msg.on = p->on;
        obj = cNetObj_GetNetSystem(p->id);
        if (obj) QueueMessage_cMessageR_cSystemP_int_int(&msg, *obj, 0, 0);
        msg.vt = nMSGLIB_cCharActionMsg_vtable;
        cMessage_dtor(&msg, 0);
    }
    cDME_m_bInCallback = 0;
    return 0xC;
}
#pragma pop
#undef nMSGLIB_cCharActionMsg_vtable /* merge_units */
static inline void merge_flush_func_003FF140(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003FF140 */

/* merge_units: begin globalization_3FF210 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
int NetRegisterMessageStart(...);
int NetMessageField(...);
int NetRegisterApplicationMessage(...);
int cMessage_RegisterFields(...);
#if 0 /* merge_units */
extern int D_0055D488;
#endif /* merge_units */
extern char D_0055D488 []; /* merge_units */
#define D_0055D488 (*(int*)&D_0055D488) /* merge_units */

extern char nMSGLIB_cCharActionMsg_m_uiMsgID;
#if 0 /* merge_units */
void cCharActionMsg_NetCharActionReq();
#endif /* merge_units */
#define cCharActionMsg_NetCharActionReq(a0, a1, a2, a3) ((void)cCharActionMsg_NetCharActionReq((int)(a0), (int)(a1), (int)(a2), (PkFF140 *)(a3))) /* merge_units */


}
extern "C" bool cCharActionMsg_InitNet(void) {
    struct { int a[2]; char b; char c; } sl;
    bool ok = 0;
    if (NetRegisterMessageStart() == 0) {
        bool r = 0;
        if (cMessage_RegisterFields(sl.a) != 0 && NetMessageField(sl.a, &sl.b, 1, 1) == 0 && NetMessageField(sl.a, &sl.c, 1, 1) == 0) {
            r = 1;
            D_0055D488 = 0;
        }
        if (r && NetRegisterApplicationMessage(&nMSGLIB_cCharActionMsg_m_uiMsgID, cCharActionMsg_NetCharActionReq) == 0) ok = 1;
    }
    return ok;
}
#undef D_0055D488 /* merge_units */
#undef cCharActionMsg_NetCharActionReq /* merge_units */
static inline void merge_flush_globalization_3FF210(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end globalization_3FF210 */

/* merge_units: begin globalization_3FF2C0 */
#pragma push /* merge_units */
typedef struct Reader { int words[2]; } Reader;
#if 0 /* merge_units */
extern unsigned int D_0055D488;
#endif /* merge_units */
#define D_0055D488 (*(unsigned int*)&D_0055D488) /* merge_units */

#if 0 /* merge_units */
extern int cMessage_RegisterFields(Reader* r);
#endif /* merge_units */
#define cMessage_RegisterFields(a0) (cMessage_RegisterFields((Reader *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern int NetMessageField(Reader* r, unsigned char* out, int size, int count);
#endif /* merge_units */
#define NetMessageField(a0, a1, a2, a3) (NetMessageField((Reader *)(a0), (unsigned char *)(a1), (int)(a2), (int)(a3))) /* merge_units */


/* Opens a reader and reads two bytes; on success clears D_0055D488 and returns 1. */
unsigned char cCharActionMsg_RegisterFields(void)
{
    unsigned char bytes[8]; /* header buffer; only the first two bytes are read here */
    Reader r;
    unsigned char ok = 0;
    if (cMessage_RegisterFields(&r) && NetMessageField(&r, &bytes[0], 1, 1) == 0 && NetMessageField(&r, &bytes[1], 1, 1) == 0) {
        ok = 1;
        D_0055D488 = 0;
    }
    return ok;
}
#undef D_0055D488 /* merge_units */
#undef cMessage_RegisterFields /* merge_units */
#undef NetMessageField /* merge_units */
static inline void merge_flush_globalization_3FF2C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end globalization_3FF2C0 */
