/*
 * Libs/SFOLib/Source/character: 37 files, 003E3B20-003E4370
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003E3B20 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

void std_swap_vectordeleterR_vectordeleterR_42(PtrVec* a, PtrVec* b) {
    if (a != b) {
        int t;
        int* p;
        t = a->unk0;
        a->unk0 = b->unk0;
        b->unk0 = t;
        p = a->data;
        a->data = b->data;
        b->data = p;
        t = a->count;
        a->count = b->count;
        b->count = t;
    }
}
static inline void merge_flush_func_003E3B20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E3B20 */

/* merge_units: begin func_003E3B60 */
#pragma push /* merge_units */
#include "word_vector_erase.h"

/* Erase a range from a vector of 4-byte elements. */
DEFINE_WORD_VECTOR_ERASE(std_vector_imp_cObjectId_erase)
static inline void merge_flush_func_003E3B60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E3B60 */

/* merge_units: begin func_003E3C80 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "tree_insert_v8.h"

extern "C" { char D_004BDA80[] = "tree::insert length error\n"; }
DEFINE_TREE_INSERT_V8(std_tree_pair_int_value_compare_cAllocator_pair_insert_node_at_nodeP_bool_bool_pairR_2, TIValueII, D_004BDA80, D_004BDBD8, 0x5C, std_red_black_tree_1_balance_insert)
static inline void merge_flush_func_003E3C80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E3C80 */

/* merge_units: begin func_003E3DF0 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" { char D_004BDBC8[] = "allocator.hh"; }
DEFINE_TREE_INSERT_V8(std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR_2, TIValueII, D_004BDA80, D_004BDBC8, 0x5C, std_red_black_tree_1_balance_insert)
static inline void merge_flush_func_003E3DF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E3DF0 */

/* merge_units: begin func_003E3F60 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


Map* std_tree_pair_int_value_compare_ctor_valuecompareR_cAllocatorR(Map* m, unsigned char* cmp) {
    m->count = 0;
    m->head = 0;
    m->cmp = *cmp;
    m->hp = &m->head;
    return m;
}
static inline void merge_flush_func_003E3F60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E3F60 */

/* merge_units: begin func_003E3F80 */
#pragma push /* merge_units */
typedef struct T3F80 { int m0; void* m4; } T3F80;
#if 0 /* merge_units */
extern void std_tree_pair_int_value_compare_destroy_nodeP(T3F80* t, void* n);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct TreeFreeNode; /* merge_units */
#pragma pop /* merge_units */
void std_tree_pair_int_value_compare_destroy_nodeP(void* tree, struct TreeFreeNode* node); /* merge_units */
#define std_tree_pair_int_value_compare_destroy_nodeP(a0, a1) (std_tree_pair_int_value_compare_destroy_nodeP((void *)(a0), (void *)(a1))) /* merge_units */


extern void operator_delete(void* p);
T3F80* cAssocArray_int_SchedCallbackPtr_dtor(T3F80* t, short del)
{
    if (t) {
        if (t) {
            if (t) {
                if (t->m4)
                    std_tree_pair_int_value_compare_destroy_nodeP(t, t->m4);
            }
        }
        if (del > 0)
            operator_delete(t);
    }
    return t;
}
#undef std_tree_pair_int_value_compare_destroy_nodeP /* merge_units */
static inline void merge_flush_func_003E3F80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E3F80 */

/* merge_units: begin func_003E3FF0 */
#pragma push /* merge_units */
extern void std_vector_cGroupPtr_dtor(void* self, short del);
extern void std_vector_StringPtr_dtor(void* self, short del);
extern void std_list_SymbolTablePtr_dtor(void* self, short del);
extern void std_list_PopVar_dtor(void* self, short del);
void* cScriptInterpreter_dtor(void* self, short del)
{
    if (self) {
        void* a = (char*)self + 0x4E4C;
        void* b;
        void* c;
        if (a)
            std_vector_cGroupPtr_dtor(a, -1);
        b = (char*)self + 0x18;
        if (b)
            std_vector_StringPtr_dtor(b, -1);
        c = (char*)self + 0xC;
        if (c)
            std_list_SymbolTablePtr_dtor(c, 0);
        if (self)
            std_list_PopVar_dtor(self, 0);
        if (del > 0)
            operator_delete(self);
    }
    return self;
}
static inline void merge_flush_func_003E3FF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E3FF0 */

/* merge_units: begin func_003E4090 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "tree_node_free.h"
DEFINE_TREE_NODE_FREE(std_tree_pair_int_value_compare_destroy_nodeP, D_004BDBF8)
static inline void merge_flush_func_003E4090(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E4090 */

/* merge_units: begin func_003E4170 */
#pragma push /* merge_units */
#pragma cplusplus on
#define cMemMan_Allocate cMemMan_Allocate__mu_func_003E4170 /* merge_units */
#include "payload_message_clone_latevt_p.h"
#undef cMemMan_Allocate /* merge_units */
#define cMemMan_Allocate(a0, a1, a2, a3) (cMemMan_Allocate((a0), (unsigned int)(a1), (a2), (a3))) /* merge_units */

extern "C" { char D_004BDDD8[] = "character.hh"; }
DEFINE_PAYLOAD_MESSAGE_CLONE_LATEVT_P(cCharActionMsg_InteractParams_Clone, 0x60, D_004BDDD8, 0x4D8, D_004E00E0, cInteractParams_ctor_cInteractParamsR, cCharActionMsg_ctor_cCharActionMsgR)
#undef cMemMan_Allocate /* merge_units */
static inline void merge_flush_func_003E4170(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E4170 */

/* merge_units: begin func_003E4240 */
#pragma push /* merge_units */
#pragma opt_propagation off
typedef struct V4_4240 { float x, y, z, w; } V4_4240;
typedef struct Pl_4240 { char pad[0x20]; } Pl_4240;
typedef struct Id_4240 { int a, b; } Id_4240;
typedef struct Src_4240 {
    int kind;
    int id;
    char pad08[4];
    int unkC;
    int unk10;
    float qx, qy, qz, qw;
    float px, py, pz;
} Src_4240;
typedef struct Msg_4240 {
    void* vt;
    char pad04[0x2C];
    char sub30[0x38];
} Msg_4240;
extern unsigned char D_005723C8; extern unsigned char D_005721D0;
extern char D_004E00E0[]; extern char D_004E0840[];
struct Msg3E43D0; struct Msg3E43D0Src;
struct Msg3E43D0* cCharActionMsg_ctor_netcharactionreqR(struct Msg3E43D0*, struct Msg3E43D0Src*);
#if 0 /* merge_units */
V4_4240* cQuaternion_ctor_float_float_float_float(V4_4240*, float, float, float, float);
#endif /* merge_units */
Vec4* cQuaternion_ctor_float_float_float_float(Vec4* v, float x, float y, float z, float w); /* merge_units */
#define cQuaternion_ctor_float_float_float_float(a0, a1, a2, a3, a4) ((V4_4240 *)cQuaternion_ctor_float_float_float_float((void *)(a0), (a1), (a2), (a3), (a4))) /* merge_units */

#if 0 /* merge_units */
V4_4240* cVector_ctor_float_float_float_float(V4_4240*, float, float, float, float);
#endif /* merge_units */
void* cVector_ctor_float_float_float_float(void*, float, float, float, float); /* merge_units */
#define cVector_ctor_float_float_float_float(a0, a1, a2, a3, a4) ((V4_4240 *)cVector_ctor_float_float_float_float((void *)(a0), (a1), (a2), (a3), (a4))) /* merge_units */

Pl_4240* cQuatVec_ctor_cQuaternionR_cVectorR(Pl_4240*, V4_4240*, V4_4240*);
#if 0 /* merge_units */
Id_4240* cObjectId_ctor_uint(Id_4240*, int);
#endif /* merge_units */
void* cObjectId_ctor_uint(void*, int); /* merge_units */
#define cObjectId_ctor_uint(a0, a1) ((Id_4240 *)cObjectId_ctor_uint((void *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
void cInteractParams_ctor_int_cQuatVecR_cObjectIdR(void*, int, Pl_4240*, Id_4240*);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct T70; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct V; /* merge_units */
#pragma pop /* merge_units */
struct T70* cInteractParams_ctor_int_cQuatVecR_cObjectIdR(struct T70* t, int a, const struct V* q, const int* p); /* merge_units */
#define cInteractParams_ctor_int_cQuatVecR_cObjectIdR(a0, a1, a2, a3) ((void)cInteractParams_ctor_int_cQuatVecR_cObjectIdR((void *)(a0), (a1), (void *)(a2), (const int *)(a3))) /* merge_units */

void** cNetObj_GetNetSystem(int);
#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int_int(Msg_4240*, void*, int, int);
#endif /* merge_units */
void QueueMessage_cMessageR_cSystemP_int_int(void*, void*, int, int); /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int_int(a0, a1, a2, a3) (QueueMessage_cMessageR_cSystemP_int_int((void *)(a0), (a1), (a2), (a3))) /* merge_units */

void* cMessage_dtor(void*, short);

int cCharActionMsg_InteractParams_NetCharActionInteractParamsReq(int a, int b, int c, Src_4240* p0)
{
    Msg_4240 msg;
    Pl_4240 pl;
    V4_4240 rot;
    V4_4240 pos;
    Id_4240 idv;
    if (!D_005723C8) D_005723C8 = 1;
    if (D_005721D0) {
        Src_4240* p = p0;
        V4_4240* r;
        void** obj;
        Msg_4240* m = &msg;
        Pl_4240* pp;
        cCharActionMsg_ctor_netcharactionreqR((struct Msg3E43D0*)m, (struct Msg3E43D0Src*)p);
        r = cQuaternion_ctor_float_float_float_float(&rot, p->qx, p->qy, p->qz, p->qw);
        pp = cQuatVec_ctor_cQuaternionR_cVectorR(&pl, r, cVector_ctor_float_float_float_float(&pos, p->px, p->py, p->pz, 1.0f));
        cInteractParams_ctor_int_cQuatVecR_cObjectIdR(m->sub30, p->unkC, pp, cObjectId_ctor_uint(&idv, p->unk10));
        m->vt = D_004E00E0;
        obj = cNetObj_GetNetSystem(p->id);
        if (obj) QueueMessage_cMessageR_cSystemP_int_int(m, *obj, 0, 0);
        msg.vt = D_004E0840;
        cMessage_dtor(&msg, 0);
    }
    D_005723C8 = 0;
    return 0x30;
}
#undef cQuaternion_ctor_float_float_float_float /* merge_units */
#undef cVector_ctor_float_float_float_float /* merge_units */
#undef cObjectId_ctor_uint /* merge_units */
#undef cInteractParams_ctor_int_cQuatVecR_cObjectIdR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int_int /* merge_units */
static inline void merge_flush_func_003E4240(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E4240 */

/* merge_units: begin scriptManager_3E4370 */
#pragma push /* merge_units */
#pragma cplusplus on
struct V { float x, y, z, w; V& operator=(const V& o) { __int128 t; const V* s = &o; asm volatile { lq t, 0(s)
 sq t, 0(this) } return *this; } } __attribute__((aligned(16)));
struct T70 { int a; int b; char pad[8]; V c; V d; };
extern "C" T70* cInteractParams_ctor_int_cQuatVecR_cObjectIdR(T70* t, int a, const V* q, const int* p);
T70* cInteractParams_ctor_int_cQuatVecR_cObjectIdR(T70* t, int a, const V* q, const int* p) {
    t->a = a;
    t->b = *p;
    t->c = q[0];
    t->d = q[1];
    void* xx = &t->d; /* dead on purpose: retail keeps this addiu */
    return t;
}
static inline void merge_flush_scriptManager_3E4370(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end scriptManager_3E4370 */

/* merge_units: begin func_003E43B0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose04_types.h"

extern char g_ActorActionMsgClass[];         /* Msg3E43D0 type descriptor */
extern void* cMessage_ctor_cMessageNameR_messagebaseR(void* self, void* type, void* arg);

Vec4* cQuaternion_ctor_float_float_float_float(Vec4* v, float x, float y, float z, float w) {
    v->x = x;
    v->y = y;
    v->z = z;
    v->w = w;
    return v;
}

/* Builds the message from a source record. */
Msg3E43D0* cCharActionMsg_ctor_netcharactionreqR(Msg3E43D0* self, Msg3E43D0Src* src) {
    cMessage_ctor_cMessageNameR_messagebaseR(self, g_ActorActionMsgClass, src);
    self->vtable = D_004E0840;
    self->unk24 = src->unk08;
    self->unk28 = src->unk09;
    return self;
}
static inline void merge_flush_func_003E43B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E43B0 */

/* merge_units: begin cCharActionMsg_DestinationParams_NetCharActionDestinationParamsReq */
#pragma push /* merge_units */
/* Net packet handler (returns the packet size 0x28): builds an actor-action message
 * (class via cCharActionMsg_ctor_messagebaseR_int_eParamType, kind 13) with a target sub-record and queues a clone to the
 * object found by cNetObj_GetNetSystem. For u26 == 0xFFFF the direction is decoded from two
 * 2.14 fixed values and optionally transformed by the referenced object's camera node. */

typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4;
typedef struct Sub { V4 a; V4 b; float c; float d; int e; } Sub;
typedef struct Msg { void* vt; char p4[0x2C]; Sub sub; } Msg;
typedef struct Pkt {
    int kind, id;
    float x, y, z;
    union { struct { float x, y, z, w; } f; struct { int obj; short px, py; float pz, pw; } i; } q;
    short h24;
    unsigned short u26;
} Pkt;
/* object id handle built by cObjectId_ctor_uint; 8 bytes gives retail's slot at sp+296 */
typedef struct Handle { int v; int pad; } Handle;
extern char D_004E0100[]; 
#if 0 /* merge_units */
extern void cCharActionMsg_ctor_messagebaseR_int_eParamType(Msg* m, Pkt* p, int a, int b);
#endif /* merge_units */
Msg3E43D0 * cCharActionMsg_ctor_messagebaseR_int_eParamType(); /* merge_units */



#if 0 /* merge_units */
extern V4* cPlane_ctor_float_float_float_float(V4* v, float x, float y, float z, float w);
#endif /* merge_units */
Vec4* cPlane_ctor_float_float_float_float(Vec4* v, float x, float y, float z, float w); /* merge_units */
#define cPlane_ctor_float_float_float_float(a0, a1, a2, a3, a4) ((V4 *)cPlane_ctor_float_float_float_float((void *)(a0), (a1), (a2), (a3), (a4))) /* merge_units */



#if 0 /* merge_units */
extern V4* cVector_ctor_float_float_float_float(V4* v, float x, float y, float z, float w);
#endif /* merge_units */
#define cVector_ctor_float_float_float_float(a0, a1, a2, a3, a4) ((V4 *)cVector_ctor_float_float_float_float((void *)(a0), (a1), (a2), (a3), (a4))) /* merge_units */

#if 0 /* merge_units */
extern float cCharActionMsg_DestinationParams_UnpackDestinationRotZ(int v);
#endif /* merge_units */
float cCharActionMsg_DestinationParams_UnpackDestinationRotZ(); /* merge_units */



#if 0 /* merge_units */
extern float cCharActionMsg_DestinationParams_UnpackSpeedOfMotion(unsigned int v);
#endif /* merge_units */
float cCharActionMsg_DestinationParams_UnpackSpeedOfMotion(); /* merge_units */



#if 0 /* merge_units */
extern float Fixed14ToFloat(int v);
#endif /* merge_units */
float Fixed14ToFloat(); /* merge_units */



#if 0 /* merge_units */
extern void cDestinationParams_ctor_cVectorR_cPlaneR_float_float(Sub* s, V4* a, V4* b, float c, float d, int e);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct T80; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct V_003E4880; /* merge_units */
#pragma pop /* merge_units */
struct T80* cDestinationParams_ctor_cVectorR_cPlaneR_float_float(struct T80* t, const struct V_003E4880* a, const struct V_003E4880* b, float c, float d, int e); /* merge_units */
#define cDestinationParams_ctor_cVectorR_cPlaneR_float_float(a0, a1, a2, a3, a4, a5) ((void)cDestinationParams_ctor_cVectorR_cPlaneR_float_float((void *)(a0), (void *)(a1), (void *)(a2), (a3), (a4), (a5))) /* merge_units */



extern void cPlane_dtor(V4* v, int flag);
extern void cVector_Normalize_void(V4* v);
extern float* cVector_X_void_2(V4* v);
extern float* cVector_Y_void_2(V4* v);
extern float* cVector_Z_void_2(V4* v);
#if 0 /* merge_units */
extern Sub* cDestinationParams_GetDestinationPos(Sub* s);
#endif /* merge_units */
void * cDestinationParams_GetDestinationPos(); /* merge_units */
#define cDestinationParams_GetDestinationPos(...) ((Sub *)cDestinationParams_GetDestinationPos(__VA_ARGS__)) /* merge_units */



extern void cVector_ctor_cVectorR(V4* d, Sub* s);
#if 0 /* merge_units */
extern void cPlane_ctor_cPlaneR(V4* d, V4* s);
#endif /* merge_units */
Vec4 * cPlane_ctor_cPlaneR(); /* merge_units */



extern int cObjectId_Invalid_3E4830(void);
#if 0 /* merge_units */
extern void cObjectId_ctor_uint(Handle* h, int id);
#endif /* merge_units */
#define cObjectId_ctor_uint(a0, a1) ((void)cObjectId_ctor_uint((void *)(a0), (a1))) /* merge_units */

extern void* nGobjManager_LookupGOBJ_cObjectIdR(Handle* h);
extern void* cGOBJ_GetXform_void(void* o);
extern void* cXform_GetMatrix(void* n);
extern void cVector_Transform_cMatrixR(V4* v, void* m);
#if 0 /* merge_units */
extern void cPlane_Transform_cMatrixR(V4* v, void* m);
#endif /* merge_units */
V4 * cPlane_Transform_cMatrixR(); /* merge_units */



#if 0 /* merge_units */
extern void cDestinationParams_SetObjRef(Sub* s, void* o);
#endif /* merge_units */
void cDestinationParams_SetObjRef(); /* merge_units */



#if 0 /* merge_units */
extern void cDestinationParams_SetDestinationPos(Sub* s, V4* v);
#endif /* merge_units */
void cDestinationParams_SetDestinationPos(); /* merge_units */



#if 0 /* merge_units */
extern void cDestinationParams_SetPlane(Sub* s, V4* v);
#endif /* merge_units */
void cDestinationParams_SetPlane(); /* merge_units */



#if 0 /* merge_units */
extern void cDestinationParams_SetSpeedOfMotion(Sub* s, float f);
#endif /* merge_units */
void cDestinationParams_SetSpeedOfMotion(char* self, float value); /* merge_units */
#define cDestinationParams_SetSpeedOfMotion(a0, a1) (cDestinationParams_SetSpeedOfMotion((char *)(a0), (a1))) /* merge_units */



#if 0 /* merge_units */
extern void** cNetObj_GetNetSystem(int id);
#endif /* merge_units */
#define cNetObj_GetNetSystem(a0) (cNetObj_GetNetSystem((a0))) /* merge_units */

#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int_int(Msg* m, void* o, int a, int b);
#endif /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int_int(a0, a1, a2, a3) (QueueMessage_cMessageR_cSystemP_int_int((void *)(a0), (a1), (a2), (a3))) /* merge_units */



#if 0 /* merge_units */
extern void* cMessage_dtor(void* m, short f);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((a0), (a1))) /* merge_units */


#pragma opt_propagation off
#pragma opt_common_subs off
int cCharActionMsg_DestinationParams_NetCharActionDestinationParamsReq(int x, int y, int z, Pkt* p0)
{
    if (!D_005723C8) D_005723C8 = 1;
    if (D_005721D0) {
        Pkt* p = p0;
        Msg msg;
        V4 d;
        V4 e;
        V4 g;
        V4 h;
        V4 b;
        V4 a;
        Msg* m = &msg;
        V4* pb;
        float c;
        void** obj;
        cCharActionMsg_ctor_messagebaseR_int_eParamType(m, p, 0, 13);
        cPlane_ctor_float_float_float_float(&a, p->q.f.x, p->q.f.y, p->q.f.z, p->q.f.w);
        pb = cVector_ctor_float_float_float_float(&b, p->x, p->y, p->z, 1.0f);
        c = cCharActionMsg_DestinationParams_UnpackDestinationRotZ(p->h24);
        cDestinationParams_ctor_cVectorR_cPlaneR_float_float(&m->sub, pb, &a, c, cCharActionMsg_DestinationParams_UnpackSpeedOfMotion(p->u26), 0);
        cPlane_dtor(&a, -1);
        m->vt = D_004E0100;
        if (p->u26 == 0xFFFF) {
            int w = *(int*)&p->q.i.px;
            float fx = Fixed14ToFloat((short)w);
            float* rx;
            float* ry;
            int id;
            cVector_ctor_float_float_float_float(&d, fx, Fixed14ToFloat((short)(w >> 16)), p->q.i.pz, 0.0f);
            cVector_Normalize_void(&d);
            rx = cVector_X_void_2(&d);
            ry = cVector_Y_void_2(&d);
            cPlane_ctor_float_float_float_float(&e, *rx, *ry, *cVector_Z_void_2(&d), p->q.i.pw);
            cVector_ctor_cVectorR(&g, cDestinationParams_GetDestinationPos(&m->sub));
            cPlane_ctor_cPlaneR(&h, &e);
            id = p->q.i.obj;
            if (id != cObjectId_Invalid_3E4830()) {
                Handle hd;
                void* o;
                cObjectId_ctor_uint(&hd, id);
                o = nGobjManager_LookupGOBJ_cObjectIdR(&hd);
                if (o) {
                    void* n = cGOBJ_GetXform_void(o);
                    if (n) {
                        void* m = cXform_GetMatrix(n);
                        cVector_Transform_cMatrixR(&g, m);
                        cPlane_Transform_cMatrixR(&h, m);
                    }
                    cDestinationParams_SetObjRef(&m->sub, o);
                }
            }
            cDestinationParams_SetDestinationPos(&m->sub, &g);
            cDestinationParams_SetPlane(&m->sub, &h);
            cDestinationParams_SetSpeedOfMotion(&m->sub, 1.0f);
            cPlane_dtor(&h, -1);
            cPlane_dtor(&e, -1);
        }
        obj = cNetObj_GetNetSystem(p->id);
        if (obj) QueueMessage_cMessageR_cSystemP_int_int(&msg, *obj, 0, 0);
        msg.vt = D_004E0840;
        cMessage_dtor(&msg, 0);
    }
    D_005723C8 = 0;
    return 0x28;
}
#undef cPlane_ctor_float_float_float_float /* merge_units */
#undef cVector_ctor_float_float_float_float /* merge_units */
#undef cDestinationParams_ctor_cVectorR_cPlaneR_float_float /* merge_units */
#undef cDestinationParams_GetDestinationPos /* merge_units */
#undef cObjectId_ctor_uint /* merge_units */
#undef cDestinationParams_SetSpeedOfMotion /* merge_units */
#undef cNetObj_GetNetSystem /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int_int /* merge_units */
#undef cMessage_dtor /* merge_units */
static inline void merge_flush_cCharActionMsg_DestinationParams_NetCharActionDestinationParamsReq(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cCharActionMsg_DestinationParams_NetCharActionDestinationParamsReq */

/* merge_units: begin cDestinationParams_SetSpeedOfMotion */
#pragma push /* merge_units */
void cDestinationParams_SetSpeedOfMotion(char* self, float value) {
    *(float*)(self + 36) = value;
}
static inline void merge_flush_cDestinationParams_SetSpeedOfMotion(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cDestinationParams_SetSpeedOfMotion */

/* merge_units: begin cDestinationParams_SetPlane */
#pragma push /* merge_units */
#pragma peephole off
typedef struct S { char pad[0x10]; Vec4 v; } S;
/* Copies a vector into +0x10. */
void cDestinationParams_SetPlane(S* dst, Vec4* src) { dst->v = *src; }
static inline void merge_flush_cDestinationParams_SetPlane(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cDestinationParams_SetPlane */

/* merge_units: begin cDestinationParams_SetDestinationPos */
#pragma push /* merge_units */
/* Quadword copy. */
void cDestinationParams_SetDestinationPos(Q* dst, Q* src) {
    Q tmp;

    tmp = *src;
    *dst = tmp;
}

void cDestinationParams_SetObjRef(char* self, int value) {
    *(int*)(self + 40) = value;
}
static inline void merge_flush_cDestinationParams_SetDestinationPos(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cDestinationParams_SetDestinationPos */

/* merge_units: begin cPlane_Transform_cMatrixR */
#pragma push /* merge_units */
typedef struct M4 { V4 r[4]; } M4;
#pragma push
#pragma peephole off
#pragma opt_common_subs off
static inline float Dot3(V4* a, V4* b) {
    int t;
    float r = 0.0f;
    asm {
        lqc2 vf1, 0x0(a)
        lqc2 vf2, 0x0(b)
        vmul.xyzw vf3, vf1, vf2
        mtsah zero, 6
        vmulax.w ACC, vf0, vf3x
        vmadday.w ACC, vf0, vf3y
        vmaddz.w vf4, vf0, vf3z
        qmfc2.ni t, vf4
        qfsrv t, t, t
        mtc1 t, r
    }
    return r;
}
static inline void RotMul(V4* d, M4* m, V4* s) {
    asm {
        lqc2 vf8, 0x0(s)
        lqc2 vf4, 0x0(m)
        lqc2 vf5, 0x10(m)
        lqc2 vf6, 0x20(m)
        vmulax.xyz ACC, vf4, vf8x
        vmadday.xyz ACC, vf5, vf8y
        vmaddz.xyz vf8, vf6, vf8z
        sqc2 vf8, 0x0(d)
    }
}
static inline void Scale(V4* d, V4* s, float f) {
    __int128 t = 0;
    asm { .set noreorder; lqc2 vf1, 0x0(s); mfc1 t, f; qmtc2.ni t, vf2; vmulx.xyzw vf1, vf1, vf2x; sqc2 vf1, 0x0(d); .set reorder }
}
static inline void Add3(V4* d, V4* a, V4* b) {
    asm { lqc2 vf1, 0x0(a); lqc2 vf2, 0x0(b); vadd.xyz vf1, vf1, vf2; sqc2 vf1, 0x0(d) }
}
static inline void CopyV(V4* d, V4* s) { *d = *s; }
static inline V4* Tr(M4* m) { return &m->r[3]; }
static inline void CpV(V4* d, V4* s) { *d = *s; }
static inline void Set4(V4* v, float w, float x, float y, float z) { v->w = w; v->x = x; v->y = y; v->z = z; }
static inline void Cp(void* d, const void* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(d), "r"(s) : "memory"); }
V4* cPlane_Transform_cMatrixR(V4* p, M4* m)
{
    V4 n;
    V4 pt;
    V4 r;
    V4 s;
    V4 t;
    float x, y, z;
    float d;
    { V4* b; V4* a; void* xx; V4* tp; V4* cn; V4* td; __int128 q0;
    td = &t; xx = &n; tp = &t; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=r"(q0) : "r"(p), "r"(td) : "memory");
    tp->w = 0.0f; cn = &n; Cp(cn, tp);
    a = &n; b = &n; RotMul(b, m, a); }
{ V4* q; V4* x; V4* d; __int128 t; q = &s; Scale(q, &n, -p->w); __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(q)); d = &pt; q = &m->r[3]; *(__int128*)d = t; x = &pt; x = &pt; Add3(x, x, q); }


    { V4* a = &n; V4* b = &pt; int t; d = 0.0f;
      asm {
        lqc2 vf1, 0x0(a)
        lqc2 vf2, 0x0(b)
        vmul.xyzw vf3, vf1, vf2
        mtsah zero, 6
        vmulax.w ACC, vf0, vf3x
        vmadday.w ACC, vf0, vf3y
        vmaddz.w vf4, vf0, vf3z
        qmfc2.ni t, vf4
        qfsrv t, t, t
        mtc1 t, d

      }
    }
    { float w; w = d; z = n.z; y = n.y; x = n.x; w = -w; Set4(&r, w, x, y, z); }
    *p = r;
    return p;
}
#pragma pop
static inline void merge_flush_cPlane_Transform_cMatrixR(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cPlane_Transform_cMatrixR */

/* merge_units: begin func_003E4830 */
#pragma push /* merge_units */
int cObjectId_Invalid_3E4830(void) {
    return -1;
}

Vec4* cPlane_ctor_cPlaneR(Vec4* d, Vec4* s) {
    *d = *s;
    return d;
}

void* cDestinationParams_GetDestinationPos(void* self) {
    return self;
}
static inline void merge_flush_func_003E4830(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E4830 */

/* merge_units: begin func_003E4860 */
#pragma push /* merge_units */
/* Convert a 2.14 fixed-point integer to float. */
float Fixed14ToFloat(int value)
{
    return (1.0f / 16384.0f) * (float)value;
}
static inline void merge_flush_func_003E4860(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E4860 */

/* merge_units: begin func_003E4880 */
#pragma push /* merge_units */
#pragma cplusplus on
static inline float fmin_(float a, float b) { float r = 0.0f; asm { min.s r, a, b } return r; }
struct V_003E4880 { float x, y, z, w; V_003E4880& operator=(const V_003E4880& o) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(this), "r"(&o) : "memory"); void* xx = this; /* dead on purpose: retail keeps this addiu */ return *this; } } __attribute__((aligned(16)));
struct T80 { V_003E4880 a; V_003E4880 b; float c; float d; int e; };
extern "C" T80* cDestinationParams_ctor_cVectorR_cPlaneR_float_float(T80* t, const V_003E4880* a, const V_003E4880* b, float c, float d, int e);
T80* cDestinationParams_ctor_cVectorR_cPlaneR_float_float(T80* t, const V_003E4880* a, const V_003E4880* b, float c, float d, int e) {
    t->a = *a;
    t->b = *b;
    t->c = c;
    t->d = fmin_(1.0f, d);
    t->e = e;
    return t;
}
static inline void merge_flush_func_003E4880(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E4880 */

/* merge_units: begin func_003E48C0 */
#pragma push /* merge_units */
/* Converts an unsigned fixed-point value with 15 fractional bits to float. */
float cCharActionMsg_DestinationParams_UnpackSpeedOfMotion(unsigned int value) {
    return (1.0f / 32768.0f) * (float)value;
}
static inline void merge_flush_func_003E48C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E48C0 */

/* merge_units: begin func_003E4900 */
#pragma push /* merge_units */
/* Converts a fixed-point value with 13 fractional bits to float. */
float cCharActionMsg_DestinationParams_UnpackDestinationRotZ(int value) {
    return (1.0f / 8192.0f) * (float)value;
}
static inline void merge_flush_func_003E4900(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E4900 */

/* merge_units: begin func_003E4920 */
#pragma push /* merge_units */
Vec4* cPlane_ctor_float_float_float_float(Vec4* v, float x, float y, float z, float w) {
    v->x = x;
    v->y = y;
    v->z = z;
    v->w = w;
    return v;
}

/* Builds the message from explicit values. */
Msg3E43D0* cCharActionMsg_ctor_messagebaseR_int_eParamType(Msg3E43D0* self, void* arg, int a, int b) {
    cMessage_ctor_cMessageNameR_messagebaseR(self, g_ActorActionMsgClass, arg);
    self->vtable = D_004E0840;
    self->unk24 = a;
    self->unk28 = b;
    return self;
}
static inline void merge_flush_func_003E4920(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E4920 */

/* merge_units: begin func_003E49B0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma opt_propagation off
#pragma opt_common_subs off
#pragma opt_rebuildconditionals off
typedef struct V4_003E49B0 { float x, y, z, w; } __attribute__((aligned(16))) V4_003E49B0;
typedef struct Sub_003E49B0 { V4_003E49B0 v; float f40, f44; unsigned char b48; char p49[7]; } Sub_003E49B0;
typedef struct Packet { int kind, id; unsigned char a8, a9; char pad[2]; float x, y, z, w; float f1C, f20; unsigned char b24; } Packet;
typedef struct Msg_003E49B0 { void* vt; char p4[0x20]; int a24; unsigned char a28; char p29[7]; Sub_003E49B0 sub; char p50[0x10]; } Msg_003E49B0;extern char D_004E0120[];
extern "C" {
#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR_messagebaseR(Msg_003E49B0*, void*, Packet*);
#endif /* merge_units */
#define cMessage_ctor_cMessageNameR_messagebaseR(a0, a1, a2) ((void)cMessage_ctor_cMessageNameR_messagebaseR((void *)(a0), (a1), (void *)(a2))) /* merge_units */


 
#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int_int(Msg_003E49B0*, void*, int, int);
#endif /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int_int(a0, a1, a2, a3) (QueueMessage_cMessageR_cSystemP_int_int((void *)(a0), (a1), (a2), (a3))) /* merge_units */



}
static inline V4_003E49B0* V4_Set(V4_003E49B0* v, float x, float y, float z, float w) { v->x = x; v->y = y; v->z = z; v->w = w; return v; }
/* GCC-style volatile lq/sq quad copy (c57da idiom): keeps the unfolded address registers */
static inline void V4_Copy(V4_003E49B0* d, V4_003E49B0* s) { __int128 q; __asm__ volatile("lq %0, 0(%2); sq %0, 0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }
static inline void Sub_Set(Sub_003E49B0* s, V4_003E49B0* v, float a, float b, bool f, V4_003E49B0* d) { V4_Copy(d, v); s->f40 = a; s->f44 = b; s->b48 = f ? 1 : 0; }
extern "C" int cCharActionMsg_MotionParams_NetCharActionMotionParamsReq(int a, int b, int c, Packet* p0) {
    Msg_003E49B0 msg; V4_003E49B0 v;
    if (!D_005723C8) D_005723C8 = 1;
    if (D_005721D0) {
        Packet* p = p0;
        void** obj;
        Msg_003E49B0* m = &msg;
        cMessage_ctor_cMessageNameR_messagebaseR(m, g_ActorActionMsgClass, p);
        m->vt = D_004E0840;
        m->a24 = p->a8;
        m->a28 = p->a9;
        { bool fl = p->b24 != 0; Sub_003E49B0* ps = &m->sub; Sub_Set(&m->sub, V4_Set(&v, p->x, p->y, p->z, p->w), p->f1C, p->f20, fl, &ps->v); }
        m->vt = D_004E0120;
        obj = cNetObj_GetNetSystem(p->id);
        if (obj) QueueMessage_cMessageR_cSystemP_int_int(&msg, *obj, 0, 0);
        msg.vt = D_004E0840;
        cMessage_dtor(&msg, 0);
    }
    D_005723C8 = 0;
    return 0x28;
}
#undef cMessage_ctor_cMessageNameR_messagebaseR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int_int /* merge_units */
static inline void merge_flush_func_003E49B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E49B0 */

/* merge_units: begin func_003E4AF0 */
#pragma push /* merge_units */
#pragma opt_propagation off
#pragma opt_common_subs off
typedef struct Packet_003E4AF0{int kind,id;unsigned char action,on;char pad[2];int a,b;float time;unsigned char enabled;}Packet_003E4AF0;
typedef struct Msg_003E4AF0{void*vt;char p4[0x20];int action;unsigned char on;char p29[3];int a,b;float time;unsigned char enabled;char p39[3];}Msg_003E4AF0;extern char D_004E0160[];
#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR_messagebaseR(Msg_003E4AF0*,void*,Packet_003E4AF0*);
#endif /* merge_units */
#define cMessage_ctor_cMessageNameR_messagebaseR(a0, a1, a2) ((void)cMessage_ctor_cMessageNameR_messagebaseR((void *)(a0), (a1), (void *)(a2))) /* merge_units */






#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int_int(Msg_003E4AF0*,void*,int,int);
#endif /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int_int(a0, a1, a2, a3) (QueueMessage_cMessageR_cSystemP_int_int((void *)(a0), (a1), (a2), (a3))) /* merge_units */







int cCharActionMsg_ObjectId_Int_Scalar_Bool_NetCharActionNetObjectIdIntScalarBoolReq(int a,int b,int c,Packet_003E4AF0*p0){
 Msg_003E4AF0 msg;Packet_003E4AF0*p;
 if(!D_005723C8)D_005723C8=1;
 p=p0;if(D_005721D0){void**obj;cMessage_ctor_cMessageNameR_messagebaseR(&msg,g_ActorActionMsgClass,p);msg.vt=D_004E0840;msg.action=p->action;msg.on=p->on;msg.vt=D_004E0160;msg.a=p->a;msg.b=p->b;msg.time=p->time;msg.enabled=p->enabled;
 obj=cNetObj_GetNetSystem(p->id);if(obj)QueueMessage_cMessageR_cSystemP_int_int(&msg,*obj,0,0);
 msg.vt=D_004E0840;cMessage_dtor(&msg,0);}
 D_005723C8=0;return 0x1C;
}
#undef cMessage_ctor_cMessageNameR_messagebaseR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int_int /* merge_units */
static inline void merge_flush_func_003E4AF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E4AF0 */

/* merge_units: begin func_003E4BE0 */
#pragma push /* merge_units */
#pragma opt_propagation off
#pragma opt_common_subs off
typedef struct Packet_003E4BE0{int kind,id;unsigned char action,on;char pad[2];int a,b;}Packet_003E4BE0;
typedef struct Msg_003E4BE0{void*vt;char p4[0x20];int action;unsigned char on;char p29[3];int a,b;char p34[4];}Msg_003E4BE0;extern char D_004E0180[];
#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR_messagebaseR(Msg_003E4BE0*,void*,Packet_003E4BE0*);
#endif /* merge_units */
#define cMessage_ctor_cMessageNameR_messagebaseR(a0, a1, a2) ((void)cMessage_ctor_cMessageNameR_messagebaseR((void *)(a0), (a1), (void *)(a2))) /* merge_units */






#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int_int(Msg_003E4BE0*,void*,int,int);
#endif /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int_int(a0, a1, a2, a3) (QueueMessage_cMessageR_cSystemP_int_int((void *)(a0), (a1), (a2), (a3))) /* merge_units */







int cCharActionMsg_ObjectId_Int_NetCharActionNetObjectIdIntReq(int a,int b,int c,Packet_003E4BE0*p0){
 Msg_003E4BE0 msg;Packet_003E4BE0*p;
 if(!D_005723C8)D_005723C8=1;
 p=p0;if(D_005721D0){void**obj;cMessage_ctor_cMessageNameR_messagebaseR(&msg,g_ActorActionMsgClass,p);msg.vt=D_004E0840;msg.action=p->action;msg.on=p->on;msg.vt=D_004E0180;msg.a=p->a;msg.b=p->b;
 obj=cNetObj_GetNetSystem(p->id);if(obj)QueueMessage_cMessageR_cSystemP_int_int(&msg,*obj,0,0);
 msg.vt=D_004E0840;cMessage_dtor(&msg,0);}
 D_005723C8=0;return 0x14;
}
#undef cMessage_ctor_cMessageNameR_messagebaseR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int_int /* merge_units */
static inline void merge_flush_func_003E4BE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E4BE0 */

/* merge_units: begin func_003E4CC0 */
#pragma push /* merge_units */
#pragma opt_propagation off
#pragma opt_common_subs off
typedef struct Packet_003E4CC0{int kind,id;unsigned char action,on;char pad[2];int a,b;}Packet_003E4CC0;
typedef struct Msg_003E4CC0{void*vt;char p4[0x20];int action;unsigned char on;char p29[3];int a,b;char p34[4];}Msg_003E4CC0;extern char D_004E01A0[];
#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR_messagebaseR(Msg_003E4CC0*,void*,Packet_003E4CC0*);
#endif /* merge_units */
#define cMessage_ctor_cMessageNameR_messagebaseR(a0, a1, a2) ((void)cMessage_ctor_cMessageNameR_messagebaseR((void *)(a0), (a1), (void *)(a2))) /* merge_units */






#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int_int(Msg_003E4CC0*,void*,int,int);
#endif /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int_int(a0, a1, a2, a3) (QueueMessage_cMessageR_cSystemP_int_int((void *)(a0), (a1), (a2), (a3))) /* merge_units */







int cCharActionMsg_ObjectId_NetCharActionNetObjectIDReq(int a,int b,int c,Packet_003E4CC0*p0){
 Msg_003E4CC0 msg;Packet_003E4CC0*p;
 if(!D_005723C8)D_005723C8=1;
 p=p0;if(D_005721D0){void**obj;cMessage_ctor_cMessageNameR_messagebaseR(&msg,g_ActorActionMsgClass,p);msg.vt=D_004E0840;msg.action=p->action;msg.on=p->on;msg.vt=D_004E01A0;msg.a=p->a;
 obj=cNetObj_GetNetSystem(p->id);if(obj)QueueMessage_cMessageR_cSystemP_int_int(&msg,*obj,0,0);
 msg.vt=D_004E0840;cMessage_dtor(&msg,0);}
 D_005723C8=0;return 0x10;
}
#undef cMessage_ctor_cMessageNameR_messagebaseR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int_int /* merge_units */
static inline void merge_flush_func_003E4CC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E4CC0 */

/* merge_units: begin func_003E4DA0 */
#pragma push /* merge_units */
#pragma opt_propagation off
#pragma opt_common_subs off
typedef struct V4Local{float x,y,z,w;}V4Local;
typedef struct Packet_003E4DA0{int kind,id;unsigned char action,on;char pad[2];V4Local vec;}Packet_003E4DA0;
typedef struct Msg_003E4DA0{void*vt;char p4[0x20];int action;unsigned char on;char p29[3];char p2c[4];V4Local vec;char p40[8];}Msg_003E4DA0;extern char D_004E0140[];
#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR_messagebaseR(Msg_003E4DA0*,void*,Packet_003E4DA0*);
#endif /* merge_units */
#define cMessage_ctor_cMessageNameR_messagebaseR(a0, a1, a2) ((void)cMessage_ctor_cMessageNameR_messagebaseR((void *)(a0), (a1), (void *)(a2))) /* merge_units */






#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int_int(Msg_003E4DA0*,void*,int,int);
#endif /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int_int(a0, a1, a2, a3) (QueueMessage_cMessageR_cSystemP_int_int((void *)(a0), (a1), (a2), (a3))) /* merge_units */







static inline float GetX(Packet_003E4DA0*p){return p->vec.x;}
static inline void CopyV_003E4DA0(V4Local*d,V4Local*s){float y;float z;float w;float x;w=s->w;z=s->z;y=s->y;x=s->x;d->x=x;d->y=y;d->z=z;d->w=w;}
int cCharActionMsg_Vector_NetCharActionVectorReq(int a,int b,int c,Packet_003E4DA0*p0){
 Msg_003E4DA0 msg;Packet_003E4DA0*p;
 if(!D_005723C8)D_005723C8=1;
 p=p0;if(D_005721D0){void**obj;cMessage_ctor_cMessageNameR_messagebaseR(&msg,g_ActorActionMsgClass,p);msg.vt=D_004E0840;msg.action=p->action;msg.on=p->on;msg.vt=D_004E0140;CopyV_003E4DA0(&msg.vec,&p->vec);
 obj=cNetObj_GetNetSystem(p->id);if(obj)QueueMessage_cMessageR_cSystemP_int_int(&msg,*obj,0,0);
 msg.vt=D_004E0840;cMessage_dtor(&msg,0);}
 D_005723C8=0;return 0x1C;
}
#undef cMessage_ctor_cMessageNameR_messagebaseR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int_int /* merge_units */
static inline void merge_flush_func_003E4DA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E4DA0 */

/* merge_units: begin func_003E4E90 */
#pragma push /* merge_units */
#pragma opt_propagation off
#pragma opt_common_subs off
typedef struct Packet_003E4E90{int kind,id;unsigned char action,on;char pad[2];float a;int b;}Packet_003E4E90;
typedef struct Msg_003E4E90{void*vt;char p4[0x20];int action;unsigned char on;char p29[3];float a;int b;char p34[4];}Msg_003E4E90;extern char D_004E01C0[];
#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR_messagebaseR(Msg_003E4E90*,void*,Packet_003E4E90*);
#endif /* merge_units */
#define cMessage_ctor_cMessageNameR_messagebaseR(a0, a1, a2) ((void)cMessage_ctor_cMessageNameR_messagebaseR((void *)(a0), (a1), (void *)(a2))) /* merge_units */






#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int_int(Msg_003E4E90*,void*,int,int);
#endif /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int_int(a0, a1, a2, a3) (QueueMessage_cMessageR_cSystemP_int_int((void *)(a0), (a1), (a2), (a3))) /* merge_units */







int cCharActionMsg_Scalar_NetCharActionScalarReq(int a,int b,int c,Packet_003E4E90*p0){
 Msg_003E4E90 msg;Packet_003E4E90*p;
 if(!D_005723C8)D_005723C8=1;
 p=p0;if(D_005721D0){void**obj;cMessage_ctor_cMessageNameR_messagebaseR(&msg,g_ActorActionMsgClass,p);msg.vt=D_004E0840;msg.action=p->action;msg.on=p->on;msg.vt=D_004E01C0;msg.a=p->a;
 obj=cNetObj_GetNetSystem(p->id);if(obj)QueueMessage_cMessageR_cSystemP_int_int(&msg,*obj,0,0);
 msg.vt=D_004E0840;cMessage_dtor(&msg,0);}
 D_005723C8=0;return 0x10;
}
#undef cMessage_ctor_cMessageNameR_messagebaseR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int_int /* merge_units */
static inline void merge_flush_func_003E4E90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E4E90 */

/* merge_units: begin func_003E4F70 */
#pragma push /* merge_units */
#pragma opt_propagation off
#pragma opt_common_subs off
typedef struct Packet_003E4F70{int kind,id;unsigned char action,on;char pad[2];float a;int b;}Packet_003E4F70;
typedef struct Msg_003E4F70{void*vt;char p4[0x20];int action;unsigned char on;char p29[3];int a,b;char p34[4];}Msg_003E4F70;extern char D_004E01E0[];
#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR_messagebaseR(Msg_003E4F70*,void*,Packet_003E4F70*);
#endif /* merge_units */
#define cMessage_ctor_cMessageNameR_messagebaseR(a0, a1, a2) ((void)cMessage_ctor_cMessageNameR_messagebaseR((void *)(a0), (a1), (void *)(a2))) /* merge_units */






#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int_int(Msg_003E4F70*,void*,int,int);
#endif /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int_int(a0, a1, a2, a3) (QueueMessage_cMessageR_cSystemP_int_int((void *)(a0), (a1), (a2), (a3))) /* merge_units */







int cCharActionMsg_Int_NetCharActionIntReq(int a,int b,int c,Packet_003E4F70*p0){
 Msg_003E4F70 msg;Packet_003E4F70*p;
 if(!D_005723C8)D_005723C8=1;
 p=p0;if(D_005721D0){void**obj;cMessage_ctor_cMessageNameR_messagebaseR(&msg,g_ActorActionMsgClass,p);msg.vt=D_004E0840;msg.action=p->action;msg.on=p->on;msg.vt=D_004E01E0;msg.a=(int)p->a;
 obj=cNetObj_GetNetSystem(p->id);if(obj)QueueMessage_cMessageR_cSystemP_int_int(&msg,*obj,0,0);
 msg.vt=D_004E0840;cMessage_dtor(&msg,0);}
 D_005723C8=0;return 0x10;
}
#undef cMessage_ctor_cMessageNameR_messagebaseR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int_int /* merge_units */
static inline void merge_flush_func_003E4F70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E4F70 */

/* merge_units: begin func_003E5060 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern int NetRegisterMessageStart(void* reg);
#endif /* merge_units */
int NetRegisterMessageStart(...); /* merge_units */
#define NetRegisterMessageStart(a0) (NetRegisterMessageStart((void *)(a0))) /* merge_units */


extern int cMessage_RegisterFields(void* desc);
extern int cCharActionMsg_RegisterFields(void);
extern int NetMessageField(void* desc, void* field, int size, int count);
extern int NetRegisterApplicationMessage(void* t, void* fn);
extern int D_0055A218;
#if 0 /* merge_units */
extern void cCharActionMsg_InteractParams_NetCharActionInteractParamsReq(void);
#endif /* merge_units */
#define cCharActionMsg_InteractParams_NetCharActionInteractParamsReq(a0, a1, a2, a3) ((void)cCharActionMsg_InteractParams_NetCharActionInteractParamsReq((int)(a0), (int)(a1), (int)(a2), (void *)(a3))) /* merge_units */

unsigned char cCharActionMsg_InteractParams_InitNet(void* reg)
{
    struct { long long file; char padC[4]; int fC; int f10; char f14[16]; char f24[12]; } L;
    unsigned char ok = 0;
    if (NetRegisterMessageStart(reg) == 0 && cCharActionMsg_RegisterFields() != 0
        && NetMessageField(&L.file, &L.fC, 4, 1) == 0
        && NetMessageField(&L.file, &L.f10, 4, 1) == 0
        && NetMessageField(&L.file, L.f14, 16, 1) == 0
        && NetMessageField(&L.file, L.f24, 12, 1) == 0
        && NetRegisterApplicationMessage(&D_0055A218, cCharActionMsg_InteractParams_NetCharActionInteractParamsReq) == 0)
        ok = 1;
    return ok;
}
#undef NetRegisterMessageStart /* merge_units */
#undef cCharActionMsg_InteractParams_NetCharActionInteractParamsReq /* merge_units */
static inline void merge_flush_func_003E5060(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E5060 */

/* merge_units: begin func_003E5120 */
#pragma push /* merge_units */
#define NetRegisterMessageStart(a0) (NetRegisterMessageStart((void *)(a0))) /* merge_units */
extern int D_0055A210;
#if 0 /* merge_units */
extern void cCharActionMsg_DestinationParams_NetCharActionDestinationParamsReq(void);
#endif /* merge_units */
#define cCharActionMsg_DestinationParams_NetCharActionDestinationParamsReq(a0, a1, a2, a3) ((void)cCharActionMsg_DestinationParams_NetCharActionDestinationParamsReq((int)(a0), (int)(a1), (int)(a2), (void *)(a3))) /* merge_units */



unsigned char cCharActionMsg_DestinationParams_InitNet(void* reg)
{
    struct { long long file; char f8[12]; char f14[16]; short f24; short f26; } L;
    unsigned char ok = 0;
    if (NetRegisterMessageStart(reg) == 0 && cCharActionMsg_RegisterFields() != 0
        && NetMessageField(&L.file, L.f8, 12, 1) == 0
        && NetMessageField(&L.file, L.f14, 16, 1) == 0
        && NetMessageField(&L.file, &L.f24, 2, 1) == 0
        && NetMessageField(&L.file, &L.f26, 2, 1) == 0
        && NetRegisterApplicationMessage(&D_0055A210, cCharActionMsg_DestinationParams_NetCharActionDestinationParamsReq) == 0)
        ok = 1;
    return ok;
}
#undef NetRegisterMessageStart /* merge_units */
#undef cCharActionMsg_DestinationParams_NetCharActionDestinationParamsReq /* merge_units */
static inline void merge_flush_func_003E5120(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E5120 */

/* merge_units: begin func_003E51E0 */
#pragma push /* merge_units */
#define NetRegisterMessageStart(a0) (NetRegisterMessageStart((void *)(a0))) /* merge_units */
#if 0 /* merge_units */
extern int NetRegisterApplicationMessage(void* type, void* factory);
#endif /* merge_units */
#define NetRegisterApplicationMessage(a0, a1) (NetRegisterApplicationMessage((a0), (a1))) /* merge_units */




extern int D_0055A208;
#if 0 /* merge_units */
extern void cCharActionMsg_MotionParams_NetCharActionMotionParamsReq(void);
#endif /* merge_units */
#define cCharActionMsg_MotionParams_NetCharActionMotionParamsReq(a0, a1, a2, a3) ((void)cCharActionMsg_MotionParams_NetCharActionMotionParamsReq((int)(a0), (int)(a1), (int)(a2), (void *)(a3))) /* merge_units */




unsigned char cCharActionMsg_MotionParams_InitNet(void* reg)
{
    struct { long long file; int pad; char a[16]; int b; int c; char d; } L;
    unsigned char ok = 0;
    if (NetRegisterMessageStart(reg) == 0 && cCharActionMsg_RegisterFields() != 0
        && NetMessageField(&L.file, L.a, 0x10, 1) == 0
        && NetMessageField(&L.file, &L.b, 4, 1) == 0
        && NetMessageField(&L.file, &L.c, 4, 1) == 0
        && NetMessageField(&L.file, &L.d, 1, 1) == 0
        && NetRegisterApplicationMessage(&D_0055A208, cCharActionMsg_MotionParams_NetCharActionMotionParamsReq) == 0)
        ok = 1;
    return ok;
}
#undef NetRegisterMessageStart /* merge_units */
#undef NetRegisterApplicationMessage /* merge_units */
#undef cCharActionMsg_MotionParams_NetCharActionMotionParamsReq /* merge_units */
static inline void merge_flush_func_003E51E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E51E0 */

/* merge_units: begin func_003E52A0 */
#pragma push /* merge_units */
#define NetRegisterMessageStart(a0) (NetRegisterMessageStart((void *)(a0))) /* merge_units */
#define NetRegisterApplicationMessage(a0, a1) (NetRegisterApplicationMessage((a0), (a1))) /* merge_units */
extern int D_0055A200;
#if 0 /* merge_units */
extern void cCharActionMsg_ObjectId_Int_Scalar_Bool_NetCharActionNetObjectIdIntScalarBoolReq(void);
#endif /* merge_units */
#define cCharActionMsg_ObjectId_Int_Scalar_Bool_NetCharActionNetObjectIdIntScalarBoolReq(a0, a1, a2, a3) ((void)cCharActionMsg_ObjectId_Int_Scalar_Bool_NetCharActionNetObjectIdIntScalarBoolReq((int)(a0), (int)(a1), (int)(a2), (void *)(a3))) /* merge_units */




unsigned char cCharActionMsg_ObjectId_Int_Scalar_Bool_InitNet(void* reg)
{
    struct { long long file; char padC[4]; int fC; int f10; int f14; char f18; } L;
    unsigned char ok = 0;
    if (NetRegisterMessageStart(reg) == 0 && cCharActionMsg_RegisterFields() != 0
        && NetMessageField(&L.file, &L.fC, 4, 1) == 0
        && NetMessageField(&L.file, &L.f10, 4, 1) == 0
        && NetMessageField(&L.file, &L.f14, 4, 1) == 0
        && NetMessageField(&L.file, &L.f18, 1, 1) == 0
        && NetRegisterApplicationMessage(&D_0055A200, cCharActionMsg_ObjectId_Int_Scalar_Bool_NetCharActionNetObjectIdIntScalarBoolReq) == 0)
        ok = 1;
    return ok;
}
#undef NetRegisterMessageStart /* merge_units */
#undef NetRegisterApplicationMessage /* merge_units */
#undef cCharActionMsg_ObjectId_Int_Scalar_Bool_NetCharActionNetObjectIdIntScalarBoolReq /* merge_units */
static inline void merge_flush_func_003E52A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E52A0 */

/* merge_units: begin func_003E5360 */
#pragma push /* merge_units */
#define NetRegisterMessageStart(a0) (NetRegisterMessageStart((void *)(a0))) /* merge_units */
#define NetRegisterApplicationMessage(a0, a1) (NetRegisterApplicationMessage((a0), (a1))) /* merge_units */
extern int D_0055A1F8;
#if 0 /* merge_units */
extern void cCharActionMsg_ObjectId_Int_NetCharActionNetObjectIdIntReq(void);
#endif /* merge_units */
#define cCharActionMsg_ObjectId_Int_NetCharActionNetObjectIdIntReq(a0, a1, a2, a3) ((void)cCharActionMsg_ObjectId_Int_NetCharActionNetObjectIdIntReq((int)(a0), (int)(a1), (int)(a2), (void *)(a3))) /* merge_units */




unsigned char cCharActionMsg_ObjectId_Int_InitNet(void* reg)
{
    struct { long long file; char padC[4]; int fC; int f10; } L;
    unsigned char ok = 0;
    if (NetRegisterMessageStart(reg) == 0 && cCharActionMsg_RegisterFields() != 0
        && NetMessageField(&L.file, &L.fC, 4, 1) == 0
        && NetMessageField(&L.file, &L.f10, 4, 1) == 0
        && NetRegisterApplicationMessage(&D_0055A1F8, cCharActionMsg_ObjectId_Int_NetCharActionNetObjectIdIntReq) == 0)
        ok = 1;
    return ok;
}
#undef NetRegisterMessageStart /* merge_units */
#undef NetRegisterApplicationMessage /* merge_units */
#undef cCharActionMsg_ObjectId_Int_NetCharActionNetObjectIdIntReq /* merge_units */
static inline void merge_flush_func_003E5360(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E5360 */

/* merge_units: begin func_003E53F0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern int NetRegisterMessageStart(void);
#endif /* merge_units */


#if 0 /* merge_units */
extern int NetMessageField(void* buf, void* end, int size, int count);
#endif /* merge_units */
#define NetMessageField(a0, a1, a2, a3) (NetMessageField((a0), (a1), (a2), (a3))) /* merge_units */


#if 0 /* merge_units */
extern int NetRegisterApplicationMessage(void* obj, void* callback);
#endif /* merge_units */
#define NetRegisterApplicationMessage(a0, a1) (NetRegisterApplicationMessage((a0), (a1))) /* merge_units */


extern char D_0055A1F0[];
#if 0 /* merge_units */
extern void cCharActionMsg_ObjectId_NetCharActionNetObjectIDReq();
#endif /* merge_units */
#define cCharActionMsg_ObjectId_NetCharActionNetObjectIDReq(a0, a1, a2, a3) ((void)cCharActionMsg_ObjectId_NetCharActionNetObjectIDReq((int)(a0), (int)(a1), (int)(a2), (void *)(a3))) /* merge_units */



/* Runs the setup sequence; returns 1 only if every step succeeds. */
unsigned char cCharActionMsg_ObjectId_InitNet(void) {
    unsigned char ok = 0;
    char buf[0xC];
    int err;
    if (!NetRegisterMessageStart() && cCharActionMsg_RegisterFields() && !(err = NetMessageField(buf, buf + 0xC, 4, 1)) && !err
        && !NetRegisterApplicationMessage(D_0055A1F0, cCharActionMsg_ObjectId_NetCharActionNetObjectIDReq)) {
        ok = 1;
    }
    return ok;
}
#undef NetMessageField /* merge_units */
#undef NetRegisterApplicationMessage /* merge_units */
#undef cCharActionMsg_ObjectId_NetCharActionNetObjectIDReq /* merge_units */
static inline void merge_flush_func_003E53F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E53F0 */

/* merge_units: begin func_003E5470 */
#pragma push /* merge_units */
typedef struct Hdr { char pad[0xC]; int a; int b; int c; int d; } Hdr;
extern char D_0055A1E8[];
#if 0 /* merge_units */
extern int NetMessageField(Hdr* h, void* dst, int size, int count);
#endif /* merge_units */
#define NetMessageField(a0, a1, a2, a3) (NetMessageField((void *)(a0), (a1), (a2), (a3))) /* merge_units */



#if 0 /* merge_units */
extern int NetRegisterApplicationMessage(void* table, void* fn);
#endif /* merge_units */
#define NetRegisterApplicationMessage(a0, a1) (NetRegisterApplicationMessage((a0), (a1))) /* merge_units */



#if 0 /* merge_units */
extern void cCharActionMsg_Vector_NetCharActionVectorReq(void);
#endif /* merge_units */
#define cCharActionMsg_Vector_NetCharActionVectorReq(a0, a1, a2, a3) ((void)cCharActionMsg_Vector_NetCharActionVectorReq((int)(a0), (int)(a1), (int)(a2), (void *)(a3))) /* merge_units */


/* Reads four header words and registers the handler; returns 1 on success. */
unsigned char cCharActionMsg_Vector_InitNet(void)
{
    Hdr h;
    unsigned char ok = 0;
    if (NetRegisterMessageStart() == 0 && cCharActionMsg_RegisterFields() != 0 &&
        NetMessageField(&h, &h.a, 4, 1) == 0 &&
        NetMessageField(&h, &h.b, 4, 1) == 0 &&
        NetMessageField(&h, &h.c, 4, 1) == 0 &&
        NetMessageField(&h, &h.d, 4, 1) == 0 &&
        NetRegisterApplicationMessage(D_0055A1E8, cCharActionMsg_Vector_NetCharActionVectorReq) == 0)
        ok = 1;
    return ok;
}
#undef NetMessageField /* merge_units */
#undef NetRegisterApplicationMessage /* merge_units */
#undef cCharActionMsg_Vector_NetCharActionVectorReq /* merge_units */
static inline void merge_flush_func_003E5470(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E5470 */
