/*
 * SFOGame/Source/ai: 10 files, 0016EF80-0016F260
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0016EF80 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Iterator copy.
 */

#include "types.h"

Word* cConstLListIterator_cTargetAwarenessPtr_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}
static inline void merge_flush_func_0016EF80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016EF80 */

/* merge_units: begin func_0016EF90 */
#pragma push /* merge_units */
#include "iter_return_copy.h"

/* Return the end iterator. */
DEFINE_ITER_END(std_list_cTargetAwarenessPtr_end_void_2)
static inline void merge_flush_func_0016EF90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016EF90 */

/* merge_units: begin func_0016EFC0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Iterator constructor.
 */


/* volatile mirrors the original stack temporary. */
Word* std_list_cTargetAwarenessPtr_generic_iterator_1_ctor(Word* self, int value) {
    volatile int tmp = value;
    self->value = tmp;
    return self;
}
static inline void merge_flush_func_0016EFC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016EFC0 */

/* merge_units: begin func_0016EFE0 */
#pragma push /* merge_units */
static inline void QCopy_EFE0(void* dst, void* src, int n0)
{
    int n = n0;
    int t;
    int m;
    asm {
        .set noreorder
        blez n, done
        andi m, src, 0xF
        andi t, dst, 0xF
        or m, m, t
        andi t, n, 0xF
        or m, m, t
        nop
        bgtz m, bytes
        nop
    quads:
        lq t, 0(src)
        addiu dst, dst, 0x10
        addi n, n, -0x10
        addiu src, src, 0x10
        bgtz n, quads
        sq t, -0x10(dst)
        b done
        nop
    bytes:
        lb t, 0(src)
        addiu dst, dst, 1
        addi n, n, -1
        addiu src, src, 1
        bgtz n, bytes
        sb t, -1(dst)
    done:
        .set reorder
    }
}
void cAiTransfer_Put(void* src, char* obj)
{
    if (obj)
        obj += 0x44;
    QCopy_EFE0(obj, src, 0x14);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0016EFE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016EFE0 */

/* merge_units: begin func_0016F060 */
#pragma push /* merge_units */
static inline void QCopy_F060(void* dst, void* src, int n0)
{
    int n = n0;
    int t;
    int m;
    asm {
        .set noreorder
        blez n, done
        andi m, src, 0xF
        andi t, dst, 0xF
        or m, m, t
        andi t, n, 0xF
        or m, m, t
        nop
        bgtz m, bytes
        nop
    quads:
        lq t, 0(src)
        addiu dst, dst, 0x10
        addi n, n, -0x10
        addiu src, src, 0x10
        bgtz n, quads
        sq t, -0x10(dst)
        b done
        nop
    bytes:
        lb t, 0(src)
        addiu dst, dst, 1
        addi n, n, -1
        addiu src, src, 1
        bgtz n, bytes
        sb t, -1(dst)
    done:
        .set reorder
    }
}
void cAiTransfer_Get(void* dst, char* obj)
{
    if (obj)
        obj += 0x44;
    QCopy_F060(dst, obj, 0x14);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0016F060(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016F060 */

/* merge_units: begin func_0016F0E0 */
#pragma push /* merge_units */
typedef struct E3AIMsgF0 {
    void* vtable;
    char base[0x1C];
    unsigned char kind;
    char pad[0xF];
} E3AIMsgF0;
typedef struct E3cAIF0 { char pad[0x30]; void* owner; char pad2[0x29]; unsigned char disabled; } E3cAIF0;
extern char g_ScriptAIDeactivatedMsgKey[];
#if 0 /* merge_units */
extern void cAIDeactivatedMsg_dtor();
#endif /* merge_units */
void* cAIDeactivatedMsg_dtor(void* self, short deleteFlag); /* merge_units */

extern void cAIDeactivatedMsg_v01();
extern void cAIDeactivatedMsg_Pack();
extern void cAIDeactivatedMsg_getSOBJClassId();
void * const D_004DCD10[8] = { (void*)0x0, (void*)0x0, (void*)cAIDeactivatedMsg_dtor, (void*)cAIDeactivatedMsg_v01, (void*)cAIDeactivatedMsg_Pack, (void*)cAIDeactivatedMsg_getSOBJClassId, (void*)0x0, (void*)0x0 };
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(E3AIMsgF0* msg, void* name);
#endif /* merge_units */
void cMessage_ctor_cMessageNameR(void*, void*); /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) (cMessage_ctor_cMessageNameR((void *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(E3AIMsgF0* msg, void* target, int flags);
#endif /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(void*, void*, int); /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) (QueueMessage_cMessageR_cSystemP_int((void *)(a0), (a1), (a2))) /* merge_units */

extern void* cMessage_dtor(void* msg, short flags);

/* cAI virtual slot 0x11: unless disabled, sends the AI-deactivated message to the owner. */
void cAI_Deactivate(E3cAIF0* self)
{
    if (!self->disabled) {
        E3AIMsgF0 msg;
        unsigned char* kind;
        cMessage_ctor_cMessageNameR(&msg, g_ScriptAIDeactivatedMsgKey);
        msg.vtable = ((char*)D_004DCD10);
        kind = &msg.kind;
        *kind = 2;
        *kind = 2;
        QueueMessage_cMessageR_cSystemP_int(&msg, self->owner, 0);
        msg.vtable = ((char*)D_004DCD10);
        cMessage_dtor(&msg, 0);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
static inline void merge_flush_func_0016F0E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016F0E0 */

/* merge_units: begin func_0016F160 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_base_dtor.h"

DEFINE_VTABLE_BASE_DTOR_PV(cAIDeactivatedMsg_dtor, D_004DCD10, cMessage_dtor)
static inline void merge_flush_func_0016F160(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016F160 */

/* merge_units: begin func_0016F1C0 */
#pragma push /* merge_units */
typedef struct AIMsg {
    void* vtable;
    char base[0x18];
    int size;
    unsigned char kind;
    char pad[3];
    void* target;
    char pad2[8];
} AIMsg;
typedef struct NetCtx { char pad[0x30]; void* target; } NetCtx;
typedef struct cAI { char pad[0x30]; void* owner; char pad2[0x28]; unsigned char disabled; } cAI;
extern NetCtx* g_LocalPlayer;
extern char g_ScriptAIActivatedMsgKey[];
#if 0 /* merge_units */
extern void cAIActivatedMsg_dtor();
#endif /* merge_units */
void* cAIActivatedMsg_dtor(void* self, short deleteFlag); /* merge_units */

extern void cAIActivatedMsg_Clone();
extern void cAIActivatedMsg_Pack();
extern void cAIActivatedMsg_getSOBJClassId();
void * const D_004DCD30[8] = { (void*)0x0, (void*)0x0, (void*)cAIActivatedMsg_dtor, (void*)cAIActivatedMsg_Clone, (void*)cAIActivatedMsg_Pack, (void*)cAIActivatedMsg_getSOBJClassId, (void*)0x0, (void*)0x0 };
extern char D_004DCD70[];
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(AIMsg* msg, void* name);
#endif /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) (cMessage_ctor_cMessageNameR((void *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(AIMsg* msg, void* target, int flags);
#endif /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) (QueueMessage_cMessageR_cSystemP_int((void *)(a0), (a1), (a2))) /* merge_units */



/* cAI virtual slot 0x10: unless disabled, sends a kind-2 message carrying the network target to the owner. */
void cAI_Activate(cAI* self)
{
    if (!self->disabled) {
        AIMsg msg;
        void* target = g_LocalPlayer->target;
        unsigned char* kind;
        cMessage_ctor_cMessageNameR(&msg, g_ScriptAIActivatedMsgKey);
        msg.target = target;
        kind = &msg.kind;
        *kind = 2;
        msg.vtable = ((char*)D_004DCD30);
        msg.size = 0x40;
        *kind = 2;
        QueueMessage_cMessageR_cSystemP_int(&msg, self->owner, 0);
        msg.vtable = D_004DCD70;
        cMessage_dtor(&msg, 0);
    }
}
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
static inline void merge_flush_func_0016F1C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016F1C0 */

/* merge_units: begin func_0016F260 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable2_base_dtor.h"

/* Two-level destructor: restore vtables, run base destructor, optionally delete. */
DEFINE_VTABLE2_BASE_DTOR_PV(cAIActivatedMsg_dtor, D_004DCD30, D_004DCD70, cMessage_dtor)
static inline void merge_flush_func_0016F260(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016F260 */

/* merge_units: begin func_0016F2D0 */
#pragma push /* merge_units */
typedef struct Ev_F2D0 { void* vt; char pad[0x20]; unsigned char on; char pad25[3]; int target; char pad2C[4]; } Ev_F2D0;
typedef struct S_F2D0 { char pad[0x50]; unsigned char pending; char pad51[7]; float timer; } S_F2D0;
extern char D_004EE550[];
extern char D_004D9340[];
extern char g_ScriptAITimeElapsedMsgKey[];
extern void Event_PackHeader();
extern void cAITimeElapsedMsg_dtor();
extern void cAITimeElapsedMsg_Clone();
extern void cAITimeElapsedMsg_getSOBJClassId();
void * const D_004DCC10[8] = { (void*)0x0, (void*)0x0, (void*)cAITimeElapsedMsg_dtor, (void*)cAITimeElapsedMsg_Clone, (void*)Event_PackHeader, (void*)cAITimeElapsedMsg_getSOBJClassId, (void*)0x0, (void*)0x0 };
#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR(Ev_F2D0* e, void* type);
#endif /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) (cMessage_ctor_cMessageNameR((void *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(Ev_F2D0* e, void* target, int a);
#endif /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) (QueueMessage_cMessageR_cSystemP_int((void *)(a0), (a1), (a2))) /* merge_units */

#if 0 /* merge_units */
void* cMessage_dtor(void* e, short f);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((a0), (a1))) /* merge_units */


void cAI_NextFrame(S_F2D0* self, float dt)
{
    Ev_F2D0 c;
    Ev_F2D0 a;
    Ev_F2D0 b;
    if (self->pending) {
        if (self->pending) {
            cMessage_ctor_cMessageNameR(&a, D_004EE550);
            a.vt = D_004D9340;
            a.on = 1;
            a.target = -1;
            cMessage_ctor_cMessageNameR(&b, D_004EE550);
            b.on = 0;
            b.vt = D_004D9340;
            b.target = -1;
            self->pending = 0;
            QueueMessage_cMessageR_cSystemP_int(&a, self, 1);
            QueueMessage_cMessageR_cSystemP_int(&b, self, 1);
            b.vt = D_004D9340;
            cMessage_dtor(&b, 0);
            a.vt = D_004D9340;
            cMessage_dtor(&a, 0);
        }
    }
    if (!(self->timer < 0.0f)) {
        self->timer -= dt;
        if (self->timer < 0.0f) {
            cMessage_ctor_cMessageNameR(&c, g_ScriptAITimeElapsedMsgKey);
            c.vt = ((char*)D_004DCC10);
            QueueMessage_cMessageR_cSystemP_int(&c, self, 0);
            c.vt = ((char*)D_004DCC10);
            cMessage_dtor(&c, 0);
        }
    }
}
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cMessage_dtor /* merge_units */
static inline void merge_flush_func_0016F2D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016F2D0 */
