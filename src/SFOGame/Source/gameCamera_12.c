/*
 * SFOGame/Source/gameCamera: 11 files, 00184390-00184A80
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00184390 */
#pragma push /* merge_units */
#include "types.h"
typedef struct Msg { void* vtable; char pad[0x20]; unsigned char kind; char pad2[0xB]; char data[0x40]; } Msg;
extern char nMSGLIB_cMoveMsg_Template_mName[];
extern char nMSGLIB_cMoveMsg_Template_vtable[];
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(Msg* m, void* type);
#endif /* merge_units */
void cMessage_ctor_cMessageNameR(void*, void*); /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) (cMessage_ctor_cMessageNameR((void *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern int cMoveMsg_Template_HasDeltaPosition(Msg* m);
#endif /* merge_units */
int cMoveMsg_Template_HasDeltaPosition(); /* merge_units */

extern void* cMatrix_GetTranslation(void* obj);
#if 0 /* merge_units */
extern void cVector_Copy_WSet0(Vec4* out, void* v);
#endif /* merge_units */
void cVector_Copy_WSet0(void*, void*); /* merge_units */
#define cVector_Copy_WSet0(a0, a1) (cVector_Copy_WSet0((void *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern void cVector_Copy_WSet1(Vec4* out, void* v);
#endif /* merge_units */
void cVector_Copy_WSet1(void*, void*); /* merge_units */
#define cVector_Copy_WSet1(a0, a1) (cVector_Copy_WSet1((void *)(a0), (a1))) /* merge_units */

extern void cMatrix_ctor_cMatrixR_cVectorR(void* data, void* obj, Vec4* v);
#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(Msg* m, void* target, int immediate);
#endif /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(void*, void*, int); /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) (QueueMessage_cMessageR_cSystemP_int((void *)(a0), (a1), (a2))) /* merge_units */

extern void* cMessage_dtor(void* m, short flags);
/* Sends a kind-2 message describing obj's position to target. */
void cHuman_SetTransform(void* target, void* obj)
{
    Vec4 b;
    Vec4 a;
    Msg msg;
    Msg* m = &msg;
    Vec4* v;
    cMessage_ctor_cMessageNameR(m, nMSGLIB_cMoveMsg_Template_mName);
    msg.vtable = nMSGLIB_cMoveMsg_Template_vtable;
    msg.kind = 2;
    if (cMoveMsg_Template_HasDeltaPosition(m)) {
        cVector_Copy_WSet0(&a, cMatrix_GetTranslation(obj));
        v = &a;
    } else {
        cVector_Copy_WSet1(&b, cMatrix_GetTranslation(obj));
        v = &b;
    }
    cMatrix_ctor_cMatrixR_cVectorR(m->data, obj, v);
    QueueMessage_cMessageR_cSystemP_int(&msg, target, 1);
    msg.vtable = nMSGLIB_cMoveMsg_Template_vtable;
    cMessage_dtor(&msg, 0);
}
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef cVector_Copy_WSet0 /* merge_units */
#undef cVector_Copy_WSet1 /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
static inline void merge_flush_func_00184390(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00184390 */

/* merge_units: begin func_00184470 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose00_types.h"

/* True when the type byte at +0x24 is 3. */
int cMoveMsg_Template_HasDeltaPosition(Unk00184470* self) {
    return self->type == 3;
}
static inline void merge_flush_func_00184470(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00184470 */

/* merge_units: begin func_00184480 */
#pragma push /* merge_units */
typedef struct PosMsg {
    void* vtable;
    char base[0x20];
    unsigned char flag;
    char pad[0xB];
    char xform[0x40];
} PosMsg;
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(PosMsg* msg, void* name);
#endif /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) (cMessage_ctor_cMessageNameR((void *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern int cMoveMsg_Template_HasDeltaPosition(PosMsg* msg);
#endif /* merge_units */
#define cMoveMsg_Template_HasDeltaPosition(a0) (cMoveMsg_Template_HasDeltaPosition((void *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern Vec4* cMatrix_GetTranslation(void* xform);
#endif /* merge_units */
#define cMatrix_GetTranslation(a0) ((Vec4 *)cMatrix_GetTranslation((a0))) /* merge_units */

#if 0 /* merge_units */
extern void cVector_Copy_WSet0(Vec4* out, Vec4* v);
#endif /* merge_units */
#define cVector_Copy_WSet0(a0, a1) (cVector_Copy_WSet0((void *)(a0), (void *)(a1))) /* merge_units */

#if 0 /* merge_units */
extern void cVector_Copy_WSet1(Vec4* out, Vec4* v);
#endif /* merge_units */
#define cVector_Copy_WSet1(a0, a1) (cVector_Copy_WSet1((void *)(a0), (void *)(a1))) /* merge_units */

#if 0 /* merge_units */
extern void cMatrix_ctor_cMatrixR_cVectorR(void* dst, void* basis, Vec4* pos);
#endif /* merge_units */
#define cMatrix_ctor_cMatrixR_cVectorR(a0, a1, a2) (cMatrix_ctor_cMatrixR_cVectorR((a0), (a1), (a2))) /* merge_units */

#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(PosMsg* msg, void* target, int flags);
#endif /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) (QueueMessage_cMessageR_cSystemP_int((void *)(a0), (a1), (a2))) /* merge_units */

#if 0 /* merge_units */
extern void* cMessage_dtor(void* msg, short flags);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((a0), (a1))) /* merge_units */


/* Sends target a transform message built from xform (translation as a direction or a point). */
void cHuman_SetRotation(void* target, void* xform)
{
    Vec4 point;
    Vec4 dir;
    PosMsg msg;
    PosMsg* m = &msg;
    Vec4* pos;
    cMessage_ctor_cMessageNameR(m, nMSGLIB_cMoveMsg_Template_mName);
    m->vtable = nMSGLIB_cMoveMsg_Template_vtable;
    m->flag = 1;
    if (cMoveMsg_Template_HasDeltaPosition(m)) {
        cVector_Copy_WSet0(&dir, cMatrix_GetTranslation(xform));
        pos = &dir;
    } else {
        cVector_Copy_WSet1(&point, cMatrix_GetTranslation(xform));
        pos = &point;
    }
    cMatrix_ctor_cMatrixR_cVectorR(m->xform, xform, pos);
    QueueMessage_cMessageR_cSystemP_int(&msg, target, 1);
    msg.vtable = nMSGLIB_cMoveMsg_Template_vtable;
    cMessage_dtor(&msg, 0);
}
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef cMoveMsg_Template_HasDeltaPosition /* merge_units */
#undef cMatrix_GetTranslation /* merge_units */
#undef cVector_Copy_WSet0 /* merge_units */
#undef cVector_Copy_WSet1 /* merge_units */
#undef cMatrix_ctor_cMatrixR_cVectorR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cMessage_dtor /* merge_units */
static inline void merge_flush_func_00184480(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00184480 */

/* merge_units: begin func_00184560 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(Msg* m, void* type);
#endif /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) (cMessage_ctor_cMessageNameR((void *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern int cMoveMsg_Template_HasDeltaPosition(Msg* m);
#endif /* merge_units */
#define cMoveMsg_Template_HasDeltaPosition(a0) (cMoveMsg_Template_HasDeltaPosition((void *)(a0))) /* merge_units */

extern void* cMatrix_GetUnit(void);
#if 0 /* merge_units */
extern void cVector_Copy_WSet0(Vec4* out, void* v);
#endif /* merge_units */
#define cVector_Copy_WSet0(a0, a1) (cVector_Copy_WSet0((void *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern void cVector_Copy_WSet1(Vec4* out, void* v);
#endif /* merge_units */
#define cVector_Copy_WSet1(a0, a1) (cVector_Copy_WSet1((void *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(Msg* m, void* target, int immediate);
#endif /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) (QueueMessage_cMessageR_cSystemP_int((void *)(a0), (a1), (a2))) /* merge_units */

/* Sends a kind-0 message with a position to target. */
void cHuman_SetTranslation(void* target, void* pos)
{
    Vec4 b;
    Vec4 a;
    Msg msg;
    Vec4* v;
    Msg* m = &msg;
    cMessage_ctor_cMessageNameR(m, nMSGLIB_cMoveMsg_Template_mName);
    msg.vtable = nMSGLIB_cMoveMsg_Template_vtable;
    msg.kind = 0;
    if (cMoveMsg_Template_HasDeltaPosition(m)) {
        cVector_Copy_WSet0(&a, pos);
        v = &a;
    } else {
        cVector_Copy_WSet1(&b, pos);
        v = &b;
    }
    cMatrix_ctor_cMatrixR_cVectorR(m->data, cMatrix_GetUnit(), v);
    QueueMessage_cMessageR_cSystemP_int(&msg, target, 1);
    msg.vtable = nMSGLIB_cMoveMsg_Template_vtable;
    cMessage_dtor(&msg, 0);
}
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef cMoveMsg_Template_HasDeltaPosition /* merge_units */
#undef cVector_Copy_WSet0 /* merge_units */
#undef cVector_Copy_WSet1 /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
static inline void merge_flush_func_00184560(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00184560 */

/* merge_units: begin func_00184630 */
#pragma push /* merge_units */
void cHuman_ApplyTransform(void) {
}
static inline void merge_flush_func_00184630(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00184630 */

/* merge_units: begin func_00184640 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(Msg* m, void* type);
#endif /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) (cMessage_ctor_cMessageNameR((void *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern int cMoveMsg_Template_HasDeltaPosition(Msg* m);
#endif /* merge_units */
#define cMoveMsg_Template_HasDeltaPosition(a0) (cMoveMsg_Template_HasDeltaPosition((void *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern void cVector_Copy_WSet0(Vec4* out, void* v);
#endif /* merge_units */
#define cVector_Copy_WSet0(a0, a1) (cVector_Copy_WSet0((void *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern void cVector_Copy_WSet1(Vec4* out, void* v);
#endif /* merge_units */
#define cVector_Copy_WSet1(a0, a1) (cVector_Copy_WSet1((void *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(Msg* m, void* target, int immediate);
#endif /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) (QueueMessage_cMessageR_cSystemP_int((void *)(a0), (a1), (a2))) /* merge_units */

/* Sends a kind-2 message describing obj's position to target. */
void cHuman_ApplyLocalRotation(void* target, void* obj)
{
    Vec4 b;
    Vec4 a;
    Msg msg;
    Msg* m = &msg;
    Vec4* v;
    cMessage_ctor_cMessageNameR(m, nMSGLIB_cMoveMsg_Template_mName);
    msg.vtable = nMSGLIB_cMoveMsg_Template_vtable;
    msg.kind = 4;
    if (cMoveMsg_Template_HasDeltaPosition(m)) {
        cVector_Copy_WSet0(&a, cMatrix_GetTranslation(obj));
        v = &a;
    } else {
        cVector_Copy_WSet1(&b, cMatrix_GetTranslation(obj));
        v = &b;
    }
    cMatrix_ctor_cMatrixR_cVectorR(m->data, obj, v);
    QueueMessage_cMessageR_cSystemP_int(&msg, target, 1);
    msg.vtable = nMSGLIB_cMoveMsg_Template_vtable;
    cMessage_dtor(&msg, 0);
}
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef cMoveMsg_Template_HasDeltaPosition /* merge_units */
#undef cVector_Copy_WSet0 /* merge_units */
#undef cVector_Copy_WSet1 /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
static inline void merge_flush_func_00184640(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00184640 */

/* merge_units: begin func_00184720 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(Msg* m, void* type);
#endif /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) (cMessage_ctor_cMessageNameR((void *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern int cMoveMsg_Template_HasDeltaPosition(Msg* m);
#endif /* merge_units */
#define cMoveMsg_Template_HasDeltaPosition(a0) (cMoveMsg_Template_HasDeltaPosition((void *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern void cVector_Copy_WSet0(Vec4* out, void* v);
#endif /* merge_units */
#define cVector_Copy_WSet0(a0, a1) (cVector_Copy_WSet0((void *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern void cVector_Copy_WSet1(Vec4* out, void* v);
#endif /* merge_units */
#define cVector_Copy_WSet1(a0, a1) (cVector_Copy_WSet1((void *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(Msg* m, void* target, int immediate);
#endif /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) (QueueMessage_cMessageR_cSystemP_int((void *)(a0), (a1), (a2))) /* merge_units */

/* Sends a kind-3 message with a position to target. */
void cHuman_ApplyTranslation(void* target, void* pos)
{
    Vec4 b;
    Vec4 a;
    Msg msg;
    Vec4* v;
    Msg* m = &msg;
    cMessage_ctor_cMessageNameR(m, nMSGLIB_cMoveMsg_Template_mName);
    msg.vtable = nMSGLIB_cMoveMsg_Template_vtable;
    msg.kind = 3;
    if (cMoveMsg_Template_HasDeltaPosition(m)) {
        cVector_Copy_WSet0(&a, pos);
        v = &a;
    } else {
        cVector_Copy_WSet1(&b, pos);
        v = &b;
    }
    cMatrix_ctor_cMatrixR_cVectorR(m->data, cMatrix_GetUnit(), v);
    QueueMessage_cMessageR_cSystemP_int(&msg, target, 1);
    msg.vtable = nMSGLIB_cMoveMsg_Template_vtable;
    cMessage_dtor(&msg, 0);
}
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef cMoveMsg_Template_HasDeltaPosition /* merge_units */
#undef cVector_Copy_WSet0 /* merge_units */
#undef cVector_Copy_WSet1 /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
static inline void merge_flush_func_00184720(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00184720 */

/* merge_units: begin func_001847F0 */
#pragma push /* merge_units */
extern char nMSGLIB_cMoveMsg_Template_1_mName[];
extern char nMSGLIB_cMoveMsg_Template_1_vtable[];
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(Msg* m, void* type);
#endif /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) (cMessage_ctor_cMessageNameR((void *)(a0), (a1))) /* merge_units */

extern int cMoveMsg_Template_1_HasDeltaPosition(Msg* m);
#if 0 /* merge_units */
extern void cVector_Copy_WSet0(Vec4* out, void* v);
#endif /* merge_units */
#define cVector_Copy_WSet0(a0, a1) (cVector_Copy_WSet0((void *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern void cVector_Copy_WSet1(Vec4* out, void* v);
#endif /* merge_units */
#define cVector_Copy_WSet1(a0, a1) (cVector_Copy_WSet1((void *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(Msg* m, void* target, int immediate);
#endif /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) (QueueMessage_cMessageR_cSystemP_int((void *)(a0), (a1), (a2))) /* merge_units */

/* Sends a kind-2 message describing obj's position to target. */
void cHuman_SetTransform_ResetPhysics(void* target, void* obj)
{
    Vec4 b;
    Vec4 a;
    Msg msg;
    Msg* m = &msg;
    Vec4* v;
    cMessage_ctor_cMessageNameR(m, nMSGLIB_cMoveMsg_Template_1_mName);
    msg.vtable = nMSGLIB_cMoveMsg_Template_1_vtable;
    msg.kind = 2;
    if (cMoveMsg_Template_1_HasDeltaPosition(m)) {
        cVector_Copy_WSet0(&a, cMatrix_GetTranslation(obj));
        v = &a;
    } else {
        cVector_Copy_WSet1(&b, cMatrix_GetTranslation(obj));
        v = &b;
    }
    cMatrix_ctor_cMatrixR_cVectorR(m->data, obj, v);
    QueueMessage_cMessageR_cSystemP_int(&msg, target, 1);
    msg.vtable = nMSGLIB_cMoveMsg_Template_1_vtable;
    cMessage_dtor(&msg, 0);
}
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef cVector_Copy_WSet0 /* merge_units */
#undef cVector_Copy_WSet1 /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
static inline void merge_flush_func_001847F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001847F0 */

/* merge_units: begin func_001848D0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(Msg* m, void* type);
#endif /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) (cMessage_ctor_cMessageNameR((void *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern void cVector_Copy_WSet0(Vec4* out, void* v);
#endif /* merge_units */
#define cVector_Copy_WSet0(a0, a1) (cVector_Copy_WSet0((void *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern void cVector_Copy_WSet1(Vec4* out, void* v);
#endif /* merge_units */
#define cVector_Copy_WSet1(a0, a1) (cVector_Copy_WSet1((void *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(Msg* m, void* target, int immediate);
#endif /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) (QueueMessage_cMessageR_cSystemP_int((void *)(a0), (a1), (a2))) /* merge_units */

/* Sends a kind-1 message describing obj's position to target. */
void cHuman_SetRotation_ResetPhysics(void* target, void* obj)
{
    Vec4 b;
    Vec4 a;
    Msg msg;
    Msg* m = &msg;
    Vec4* v;
    cMessage_ctor_cMessageNameR(m, nMSGLIB_cMoveMsg_Template_1_mName);
    msg.vtable = nMSGLIB_cMoveMsg_Template_1_vtable;
    msg.kind = 1;
    if (cMoveMsg_Template_1_HasDeltaPosition(m)) {
        cVector_Copy_WSet0(&a, cMatrix_GetTranslation(obj));
        v = &a;
    } else {
        cVector_Copy_WSet1(&b, cMatrix_GetTranslation(obj));
        v = &b;
    }
    cMatrix_ctor_cMatrixR_cVectorR(m->data, obj, v);
    QueueMessage_cMessageR_cSystemP_int(&msg, target, 1);
    msg.vtable = nMSGLIB_cMoveMsg_Template_1_vtable;
    cMessage_dtor(&msg, 0);
}
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef cVector_Copy_WSet0 /* merge_units */
#undef cVector_Copy_WSet1 /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
static inline void merge_flush_func_001848D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001848D0 */

/* merge_units: begin func_001849B0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(Msg* m, void* type);
#endif /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) (cMessage_ctor_cMessageNameR((void *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern void cVector_Copy_WSet0(Vec4* out, void* v);
#endif /* merge_units */
#define cVector_Copy_WSet0(a0, a1) (cVector_Copy_WSet0((void *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern void cVector_Copy_WSet1(Vec4* out, void* v);
#endif /* merge_units */
#define cVector_Copy_WSet1(a0, a1) (cVector_Copy_WSet1((void *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(Msg* m, void* target, int immediate);
#endif /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) (QueueMessage_cMessageR_cSystemP_int((void *)(a0), (a1), (a2))) /* merge_units */

/* Sends a kind-0 message with a position to target. */
void cHuman_SetTranslation_ResetPhysics(void* target, void* pos)
{
    Vec4 b;
    Vec4 a;
    Msg msg;
    Vec4* v;
    Msg* m = &msg;
    cMessage_ctor_cMessageNameR(m, nMSGLIB_cMoveMsg_Template_1_mName);
    msg.vtable = nMSGLIB_cMoveMsg_Template_1_vtable;
    msg.kind = 0;
    if (cMoveMsg_Template_1_HasDeltaPosition(m)) {
        cVector_Copy_WSet0(&a, pos);
        v = &a;
    } else {
        cVector_Copy_WSet1(&b, pos);
        v = &b;
    }
    cMatrix_ctor_cMatrixR_cVectorR(m->data, cMatrix_GetUnit(), v);
    QueueMessage_cMessageR_cSystemP_int(&msg, target, 1);
    msg.vtable = nMSGLIB_cMoveMsg_Template_1_vtable;
    cMessage_dtor(&msg, 0);
}
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef cVector_Copy_WSet0 /* merge_units */
#undef cVector_Copy_WSet1 /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
static inline void merge_flush_func_001849B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001849B0 */

/* merge_units: begin func_00184A80 */
#pragma push /* merge_units */
typedef struct Mtx40 {
    float m[16];
} __attribute__((aligned(16))) Mtx40;

typedef struct RootP {
    char pad0000[0x3290];
    void* root; /* 0x3290 */
} RootP;

extern void* cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(void* root);
extern void* cQuatVec_Rotation(void* placement);
extern void* cMatrix_ctor_cQuaternionR(Mtx40* out, void* quat);
extern void* cQuatVec_Translation(void* placement);
extern void cMatrix_Set_cMatrixR_cVectorR(void* out, void* basis, void* pos);

/* Builds the world matrix of obj's root placement into out. */
void cHuman_GetTransform_ForTeleporting(void* out, RootP* obj) {
    Mtx40 rot;
    void* placement = cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(obj->root);
    void* basis = cMatrix_ctor_cQuaternionR(&rot, cQuatVec_Rotation(placement));
    cMatrix_Set_cMatrixR_cVectorR(out, basis, cQuatVec_Translation(placement));
}
static inline void merge_flush_func_00184A80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00184A80 */
