/*
 * Libs/SFOLib/Source/character: 72 files, 003E3B20-003E6770
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003E3B20 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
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
#pragma dont_reuse_strings on /* merge_units */
#include "word_vector_erase.h"

/* Erase a range from a vector of 4-byte elements. */
DEFINE_WORD_VECTOR_ERASE(std_vector_imp_cObjectId_erase)
static inline void merge_flush_func_003E3B60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E3B60 */

/* merge_units: begin func_003E3C80 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "tree_insert_v8.h"

extern "C" { char D_004BDA80[] = "tree::insert length error\n"; }
DEFINE_TREE_INSERT_V8(std_tree_pair_int_value_compare_cAllocator_pair_insert_node_at_nodeP_bool_bool_pairR_2, TIValueII, D_004BDA80, D_004BDBD8, 0x5C, std_red_black_tree_1_balance_insert)
static inline void merge_flush_func_003E3C80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E3C80 */

/* merge_units: begin func_003E3DF0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on

extern "C" { char D_004BDBC8[] = "allocator.hh"; }
DEFINE_TREE_INSERT_V8(std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR_2, TIValueII, D_004BDA80, D_004BDBC8, 0x5C, std_red_black_tree_1_balance_insert)
static inline void merge_flush_func_003E3DF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E3DF0 */

/* merge_units: begin func_003E3F60 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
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
#pragma dont_reuse_strings on /* merge_units */
typedef struct T3F80 { int m0; void* m4; } T3F80;
#if 0 /* merge_units */
extern void std_tree_pair_int_value_compare_destroy_nodeP(T3F80* t, void* n);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct TreeFreeNode; /* merge_units */
#pragma pop /* merge_units */
void std_tree_pair_int_value_compare_destroy_nodeP(void* tree, struct TreeFreeNode* node); /* merge_units */



extern void operator_delete(void* p);
T3F80* cAssocArray_int_SchedCallbackPtr_dtor(T3F80* t, short del)
{ extern void std_tree_pair_int_value_compare_destroy_nodeP(T3F80* t, void* n); /* merge_units */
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
static inline void merge_flush_func_003E3F80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E3F80 */

/* merge_units: begin func_003E3FF0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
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
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "tree_node_free.h"
DEFINE_TREE_NODE_FREE(std_tree_pair_int_value_compare_destroy_nodeP, D_004BDBF8)
static inline void merge_flush_func_003E4090(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E4090 */

/* merge_units: begin func_003E4170 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#define cMemMan_Allocate cMemMan_Allocate__mu_func_003E4170 /* merge_units */
#include "payload_message_clone_latevt_p.h"
#undef cMemMan_Allocate /* merge_units */
#define cMemMan_Allocate(a0, a1, a2, a3) (cMemMan_Allocate((a0), (unsigned int)(a1), (a2), (a3))) /* merge_units */

extern "C" { char D_004BDDD8[] = "character.hh"; }
DEFINE_PAYLOAD_MESSAGE_CLONE_LATEVT_P(cCharActionMsg_InteractParams_Clone, 0x60, D_004BDDD8, 0x4D8, nMSGLIB_cCharActionMsg_InteractParams_vtable, cInteractParams_ctor_cInteractParamsR, cCharActionMsg_ctor_cCharActionMsgR)
#undef cMemMan_Allocate /* merge_units */
static inline void merge_flush_func_003E4170(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E4170 */

/* merge_units: begin func_003E4240 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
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
extern unsigned char cDME_m_bInCallback; extern unsigned char cDME_m_bNetSync;
extern char nMSGLIB_cCharActionMsg_InteractParams_vtable[]; extern char nMSGLIB_cCharActionMsg_vtable[];
struct Msg3E43D0; struct Msg3E43D0Src;
#if 0 /* merge_units */
struct Msg3E43D0* cCharActionMsg_ctor_netcharactionreqR(struct Msg3E43D0*, struct Msg3E43D0Src*);
#endif /* merge_units */
struct Msg3E43D0; struct Msg3E43D0 * cCharActionMsg_ctor_netcharactionreqR(); /* merge_units */

#if 0 /* merge_units */
V4_4240* cQuaternion_ctor_float_float_float_float(V4_4240*, float, float, float, float);
#endif /* merge_units */
Vec4* cQuaternion_ctor_float_float_float_float(Vec4* v, float x, float y, float z, float w); /* merge_units */


#if 0 /* merge_units */
V4_4240* cVector_ctor_float_float_float_float(V4_4240*, float, float, float, float);
#endif /* merge_units */
void* cVector_ctor_float_float_float_float(void*, float, float, float, float); /* merge_units */


Pl_4240* cQuatVec_ctor_cQuaternionR_cVectorR(Pl_4240*, V4_4240*, V4_4240*);
#if 0 /* merge_units */
Id_4240* cObjectId_ctor_uint(Id_4240*, int);
#endif /* merge_units */
void* cObjectId_ctor_uint(void*, int); /* merge_units */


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


void** cNetObj_GetNetSystem(int);
#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int_int(Msg_4240*, void*, int, int);
#endif /* merge_units */
void QueueMessage_cMessageR_cSystemP_int_int(void*, void*, int, int); /* merge_units */


void* cMessage_dtor(void*, short);

int cCharActionMsg_InteractParams_NetCharActionInteractParamsReq(int a, int b, int c, Src_4240* p0)
{ extern V4_4240* cQuaternion_ctor_float_float_float_float(V4_4240*, float, float, float, float); extern V4_4240* cVector_ctor_float_float_float_float(V4_4240*, float, float, float, float); extern Id_4240* cObjectId_ctor_uint(Id_4240*, int); extern void cInteractParams_ctor_int_cQuatVecR_cObjectIdR(void*, int, Pl_4240*, Id_4240*); extern void QueueMessage_cMessageR_cSystemP_int_int(Msg_4240*, void*, int, int); /* merge_units */
    Msg_4240 msg;
    Pl_4240 pl;
    V4_4240 rot;
    V4_4240 pos;
    Id_4240 idv;
    if (!cDME_m_bInCallback) cDME_m_bInCallback = 1;
    if (cDME_m_bNetSync) {
        Src_4240* p = p0;
        V4_4240* r;
        void** obj;
        Msg_4240* m = &msg;
        Pl_4240* pp;
        cCharActionMsg_ctor_netcharactionreqR((struct Msg3E43D0*)m, (struct Msg3E43D0Src*)p);
        r = cQuaternion_ctor_float_float_float_float(&rot, p->qx, p->qy, p->qz, p->qw);
        pp = cQuatVec_ctor_cQuaternionR_cVectorR(&pl, r, cVector_ctor_float_float_float_float(&pos, p->px, p->py, p->pz, 1.0f));
        cInteractParams_ctor_int_cQuatVecR_cObjectIdR(m->sub30, p->unkC, pp, cObjectId_ctor_uint(&idv, p->unk10));
        m->vt = nMSGLIB_cCharActionMsg_InteractParams_vtable;
        obj = cNetObj_GetNetSystem(p->id);
        if (obj) QueueMessage_cMessageR_cSystemP_int_int(m, *obj, 0, 0);
        msg.vt = nMSGLIB_cCharActionMsg_vtable;
        cMessage_dtor(&msg, 0);
    }
    cDME_m_bInCallback = 0;
    return 0x30;
}
static inline void merge_flush_func_003E4240(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E4240 */

/* merge_units: begin scriptManager_3E4370 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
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
#pragma dont_reuse_strings on /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose04_types.h"

extern char nMSGLIB_cCharActionMsg_mName[];         /* Msg3E43D0 type descriptor */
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
    cMessage_ctor_cMessageNameR_messagebaseR(self, nMSGLIB_cCharActionMsg_mName, src);
    self->vtable = nMSGLIB_cCharActionMsg_vtable;
    self->unk24 = src->unk08;
    self->unk28 = src->unk09;
    return self;
}
static inline void merge_flush_func_003E43B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E43B0 */

/* merge_units: begin cCharActionMsg_DestinationParams_NetCharActionDestinationParamsReq */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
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




#if 0 /* merge_units */
extern V4* cVector_ctor_float_float_float_float(V4* v, float x, float y, float z, float w);
#endif /* merge_units */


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




extern void** cNetObj_GetNetSystem(int id);

#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int_int(Msg* m, void* o, int a, int b);
#endif /* merge_units */




extern void* cMessage_dtor(void* m, short f);


#pragma opt_propagation off
#pragma opt_common_subs off
int cCharActionMsg_DestinationParams_NetCharActionDestinationParamsReq(int x, int y, int z, Pkt* p0)
{ extern V4* cPlane_ctor_float_float_float_float(V4* v, float x, float y, float z, float w); extern V4* cVector_ctor_float_float_float_float(V4* v, float x, float y, float z, float w); extern void cDestinationParams_ctor_cVectorR_cPlaneR_float_float(Sub* s, V4* a, V4* b, float c, float d, int e); extern void cObjectId_ctor_uint(Handle* h, int id); extern void cDestinationParams_SetSpeedOfMotion(Sub* s, float f); extern void QueueMessage_cMessageR_cSystemP_int_int(Msg* m, void* o, int a, int b); /* merge_units */
    if (!cDME_m_bInCallback) cDME_m_bInCallback = 1;
    if (cDME_m_bNetSync) {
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
        msg.vt = nMSGLIB_cCharActionMsg_vtable;
        cMessage_dtor(&msg, 0);
    }
    cDME_m_bInCallback = 0;
    return 0x28;
}
#undef cDestinationParams_GetDestinationPos /* merge_units */
static inline void merge_flush_cCharActionMsg_DestinationParams_NetCharActionDestinationParamsReq(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cCharActionMsg_DestinationParams_NetCharActionDestinationParamsReq */

/* merge_units: begin cDestinationParams_SetSpeedOfMotion */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
void cDestinationParams_SetSpeedOfMotion(char* self, float value) {
    *(float*)(self + 36) = value;
}
static inline void merge_flush_cDestinationParams_SetSpeedOfMotion(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cDestinationParams_SetSpeedOfMotion */

/* merge_units: begin cDestinationParams_SetPlane */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma peephole off
typedef struct S { char pad[0x10]; Vec4 v; } S;
/* Copies a vector into +0x10. */
void cDestinationParams_SetPlane(S* dst, Vec4* src) { dst->v = *src; }
static inline void merge_flush_cDestinationParams_SetPlane(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cDestinationParams_SetPlane */

/* merge_units: begin cDestinationParams_SetDestinationPos */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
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
#pragma dont_reuse_strings on /* merge_units */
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
#pragma dont_reuse_strings on /* merge_units */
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
#pragma dont_reuse_strings on /* merge_units */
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
#pragma dont_reuse_strings on /* merge_units */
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
#pragma dont_reuse_strings on /* merge_units */
/* Converts an unsigned fixed-point value with 15 fractional bits to float. */
float cCharActionMsg_DestinationParams_UnpackSpeedOfMotion(unsigned int value) {
    return (1.0f / 32768.0f) * (float)value;
}
static inline void merge_flush_func_003E48C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E48C0 */

/* merge_units: begin func_003E4900 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/* Converts a fixed-point value with 13 fractional bits to float. */
float cCharActionMsg_DestinationParams_UnpackDestinationRotZ(int value) {
    return (1.0f / 8192.0f) * (float)value;
}
static inline void merge_flush_func_003E4900(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E4900 */

/* merge_units: begin func_003E4920 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
Vec4* cPlane_ctor_float_float_float_float(Vec4* v, float x, float y, float z, float w) {
    v->x = x;
    v->y = y;
    v->z = z;
    v->w = w;
    return v;
}

/* Builds the message from explicit values. */
Msg3E43D0* cCharActionMsg_ctor_messagebaseR_int_eParamType(Msg3E43D0* self, void* arg, int a, int b) {
    cMessage_ctor_cMessageNameR_messagebaseR(self, nMSGLIB_cCharActionMsg_mName, arg);
    self->vtable = nMSGLIB_cCharActionMsg_vtable;
    self->unk24 = a;
    self->unk28 = b;
    return self;
}
static inline void merge_flush_func_003E4920(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E4920 */

/* merge_units: begin func_003E49B0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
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
namespace mu_func_003E49B0 { extern "C" void cMessage_ctor_cMessageNameR_messagebaseR(Msg_003E49B0*, void*, Packet*); } /* merge_units */
#define cMessage_ctor_cMessageNameR_messagebaseR mu_func_003E49B0::cMessage_ctor_cMessageNameR_messagebaseR /* merge_units */



 
#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int_int(Msg_003E49B0*, void*, int, int);
#endif /* merge_units */
namespace mu_func_003E49B0 { extern "C" void QueueMessage_cMessageR_cSystemP_int_int(Msg_003E49B0*, void*, int, int); } /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int_int mu_func_003E49B0::QueueMessage_cMessageR_cSystemP_int_int /* merge_units */




}
static inline V4_003E49B0* V4_Set(V4_003E49B0* v, float x, float y, float z, float w) { v->x = x; v->y = y; v->z = z; v->w = w; return v; }
/* GCC-style volatile lq/sq quad copy (c57da idiom): keeps the unfolded address registers */
static inline void V4_Copy(V4_003E49B0* d, V4_003E49B0* s) { __int128 q; __asm__ volatile("lq %0, 0(%2); sq %0, 0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }
static inline void Sub_Set(Sub_003E49B0* s, V4_003E49B0* v, float a, float b, bool f, V4_003E49B0* d) { V4_Copy(d, v); s->f40 = a; s->f44 = b; s->b48 = f ? 1 : 0; }
extern "C" int cCharActionMsg_MotionParams_NetCharActionMotionParamsReq(int a, int b, int c, Packet* p0) {
    Msg_003E49B0 msg; V4_003E49B0 v;
    if (!cDME_m_bInCallback) cDME_m_bInCallback = 1;
    if (cDME_m_bNetSync) {
        Packet* p = p0;
        void** obj;
        Msg_003E49B0* m = &msg;
        cMessage_ctor_cMessageNameR_messagebaseR(m, nMSGLIB_cCharActionMsg_mName, p);
        m->vt = nMSGLIB_cCharActionMsg_vtable;
        m->a24 = p->a8;
        m->a28 = p->a9;
        { bool fl = p->b24 != 0; Sub_003E49B0* ps = &m->sub; Sub_Set(&m->sub, V4_Set(&v, p->x, p->y, p->z, p->w), p->f1C, p->f20, fl, &ps->v); }
        m->vt = D_004E0120;
        obj = cNetObj_GetNetSystem(p->id);
        if (obj) QueueMessage_cMessageR_cSystemP_int_int(&msg, *obj, 0, 0);
        msg.vt = nMSGLIB_cCharActionMsg_vtable;
        cMessage_dtor(&msg, 0);
    }
    cDME_m_bInCallback = 0;
    return 0x28;
}
#undef cMessage_ctor_cMessageNameR_messagebaseR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int_int /* merge_units */
static inline void merge_flush_func_003E49B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E49B0 */

/* merge_units: begin func_003E4AF0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma opt_propagation off
#pragma opt_common_subs off
typedef struct Packet_003E4AF0{int kind,id;unsigned char action,on;char pad[2];int a,b;float time;unsigned char enabled;}Packet_003E4AF0;
typedef struct Msg_003E4AF0{void*vt;char p4[0x20];int action;unsigned char on;char p29[3];int a,b;float time;unsigned char enabled;char p39[3];}Msg_003E4AF0;extern char nMSGLIB_cCharActionMsg_ObjectId_Int_Scalar_Bool_vtable[];
#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR_messagebaseR(Msg_003E4AF0*,void*,Packet_003E4AF0*);
#endif /* merge_units */







#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int_int(Msg_003E4AF0*,void*,int,int);
#endif /* merge_units */








int cCharActionMsg_ObjectId_Int_Scalar_Bool_NetCharActionNetObjectIdIntScalarBoolReq(int a,int b,int c,Packet_003E4AF0*p0){ extern void cMessage_ctor_cMessageNameR_messagebaseR(Msg_003E4AF0*,void*,Packet_003E4AF0*); extern void QueueMessage_cMessageR_cSystemP_int_int(Msg_003E4AF0*,void*,int,int); /* merge_units */
 Msg_003E4AF0 msg;Packet_003E4AF0*p;
 if(!cDME_m_bInCallback)cDME_m_bInCallback=1;
 p=p0;if(cDME_m_bNetSync){void**obj;cMessage_ctor_cMessageNameR_messagebaseR(&msg,nMSGLIB_cCharActionMsg_mName,p);msg.vt=nMSGLIB_cCharActionMsg_vtable;msg.action=p->action;msg.on=p->on;msg.vt=nMSGLIB_cCharActionMsg_ObjectId_Int_Scalar_Bool_vtable;msg.a=p->a;msg.b=p->b;msg.time=p->time;msg.enabled=p->enabled;
 obj=cNetObj_GetNetSystem(p->id);if(obj)QueueMessage_cMessageR_cSystemP_int_int(&msg,*obj,0,0);
 msg.vt=nMSGLIB_cCharActionMsg_vtable;cMessage_dtor(&msg,0);}
 cDME_m_bInCallback=0;return 0x1C;
}
static inline void merge_flush_func_003E4AF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E4AF0 */

/* merge_units: begin func_003E4BE0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma opt_propagation off
#pragma opt_common_subs off
typedef struct Packet_003E4BE0{int kind,id;unsigned char action,on;char pad[2];int a,b;}Packet_003E4BE0;
typedef struct Msg_003E4BE0{void*vt;char p4[0x20];int action;unsigned char on;char p29[3];int a,b;char p34[4];}Msg_003E4BE0;extern char D_004E0180[];
#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR_messagebaseR(Msg_003E4BE0*,void*,Packet_003E4BE0*);
#endif /* merge_units */







#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int_int(Msg_003E4BE0*,void*,int,int);
#endif /* merge_units */








int cCharActionMsg_ObjectId_Int_NetCharActionNetObjectIdIntReq(int a,int b,int c,Packet_003E4BE0*p0){ extern void cMessage_ctor_cMessageNameR_messagebaseR(Msg_003E4BE0*,void*,Packet_003E4BE0*); extern void QueueMessage_cMessageR_cSystemP_int_int(Msg_003E4BE0*,void*,int,int); /* merge_units */
 Msg_003E4BE0 msg;Packet_003E4BE0*p;
 if(!cDME_m_bInCallback)cDME_m_bInCallback=1;
 p=p0;if(cDME_m_bNetSync){void**obj;cMessage_ctor_cMessageNameR_messagebaseR(&msg,nMSGLIB_cCharActionMsg_mName,p);msg.vt=nMSGLIB_cCharActionMsg_vtable;msg.action=p->action;msg.on=p->on;msg.vt=D_004E0180;msg.a=p->a;msg.b=p->b;
 obj=cNetObj_GetNetSystem(p->id);if(obj)QueueMessage_cMessageR_cSystemP_int_int(&msg,*obj,0,0);
 msg.vt=nMSGLIB_cCharActionMsg_vtable;cMessage_dtor(&msg,0);}
 cDME_m_bInCallback=0;return 0x14;
}
static inline void merge_flush_func_003E4BE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E4BE0 */

/* merge_units: begin func_003E4CC0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma opt_propagation off
#pragma opt_common_subs off
typedef struct Packet_003E4CC0{int kind,id;unsigned char action,on;char pad[2];int a,b;}Packet_003E4CC0;
typedef struct Msg_003E4CC0{void*vt;char p4[0x20];int action;unsigned char on;char p29[3];int a,b;char p34[4];}Msg_003E4CC0;extern char nMSGLIB_cCharActionMsg_ObjectId_vtable[];
#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR_messagebaseR(Msg_003E4CC0*,void*,Packet_003E4CC0*);
#endif /* merge_units */







#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int_int(Msg_003E4CC0*,void*,int,int);
#endif /* merge_units */








int cCharActionMsg_ObjectId_NetCharActionNetObjectIDReq(int a,int b,int c,Packet_003E4CC0*p0){ extern void cMessage_ctor_cMessageNameR_messagebaseR(Msg_003E4CC0*,void*,Packet_003E4CC0*); extern void QueueMessage_cMessageR_cSystemP_int_int(Msg_003E4CC0*,void*,int,int); /* merge_units */
 Msg_003E4CC0 msg;Packet_003E4CC0*p;
 if(!cDME_m_bInCallback)cDME_m_bInCallback=1;
 p=p0;if(cDME_m_bNetSync){void**obj;cMessage_ctor_cMessageNameR_messagebaseR(&msg,nMSGLIB_cCharActionMsg_mName,p);msg.vt=nMSGLIB_cCharActionMsg_vtable;msg.action=p->action;msg.on=p->on;msg.vt=nMSGLIB_cCharActionMsg_ObjectId_vtable;msg.a=p->a;
 obj=cNetObj_GetNetSystem(p->id);if(obj)QueueMessage_cMessageR_cSystemP_int_int(&msg,*obj,0,0);
 msg.vt=nMSGLIB_cCharActionMsg_vtable;cMessage_dtor(&msg,0);}
 cDME_m_bInCallback=0;return 0x10;
}
static inline void merge_flush_func_003E4CC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E4CC0 */

/* merge_units: begin func_003E4DA0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma opt_propagation off
#pragma opt_common_subs off
typedef struct V4Local{float x,y,z,w;}V4Local;
typedef struct Packet_003E4DA0{int kind,id;unsigned char action,on;char pad[2];V4Local vec;}Packet_003E4DA0;
typedef struct Msg_003E4DA0{void*vt;char p4[0x20];int action;unsigned char on;char p29[3];char p2c[4];V4Local vec;char p40[8];}Msg_003E4DA0;extern char nMSGLIB_cCharActionMsg_Vector_vtable[];
#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR_messagebaseR(Msg_003E4DA0*,void*,Packet_003E4DA0*);
#endif /* merge_units */







#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int_int(Msg_003E4DA0*,void*,int,int);
#endif /* merge_units */








static inline float GetX(Packet_003E4DA0*p){return p->vec.x;}
static inline void CopyV_003E4DA0(V4Local*d,V4Local*s){float y;float z;float w;float x;w=s->w;z=s->z;y=s->y;x=s->x;d->x=x;d->y=y;d->z=z;d->w=w;}
int cCharActionMsg_Vector_NetCharActionVectorReq(int a,int b,int c,Packet_003E4DA0*p0){ extern void cMessage_ctor_cMessageNameR_messagebaseR(Msg_003E4DA0*,void*,Packet_003E4DA0*); extern void QueueMessage_cMessageR_cSystemP_int_int(Msg_003E4DA0*,void*,int,int); /* merge_units */
 Msg_003E4DA0 msg;Packet_003E4DA0*p;
 if(!cDME_m_bInCallback)cDME_m_bInCallback=1;
 p=p0;if(cDME_m_bNetSync){void**obj;cMessage_ctor_cMessageNameR_messagebaseR(&msg,nMSGLIB_cCharActionMsg_mName,p);msg.vt=nMSGLIB_cCharActionMsg_vtable;msg.action=p->action;msg.on=p->on;msg.vt=nMSGLIB_cCharActionMsg_Vector_vtable;CopyV_003E4DA0(&msg.vec,&p->vec);
 obj=cNetObj_GetNetSystem(p->id);if(obj)QueueMessage_cMessageR_cSystemP_int_int(&msg,*obj,0,0);
 msg.vt=nMSGLIB_cCharActionMsg_vtable;cMessage_dtor(&msg,0);}
 cDME_m_bInCallback=0;return 0x1C;
}
static inline void merge_flush_func_003E4DA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E4DA0 */

/* merge_units: begin func_003E4E90 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma opt_propagation off
#pragma opt_common_subs off
typedef struct Packet_003E4E90{int kind,id;unsigned char action,on;char pad[2];float a;int b;}Packet_003E4E90;
typedef struct Msg_003E4E90{void*vt;char p4[0x20];int action;unsigned char on;char p29[3];float a;int b;char p34[4];}Msg_003E4E90;extern char nMSGLIB_cCharActionMsg_Scalar_vtable[];
#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR_messagebaseR(Msg_003E4E90*,void*,Packet_003E4E90*);
#endif /* merge_units */







#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int_int(Msg_003E4E90*,void*,int,int);
#endif /* merge_units */








int cCharActionMsg_Scalar_NetCharActionScalarReq(int a,int b,int c,Packet_003E4E90*p0){ extern void cMessage_ctor_cMessageNameR_messagebaseR(Msg_003E4E90*,void*,Packet_003E4E90*); extern void QueueMessage_cMessageR_cSystemP_int_int(Msg_003E4E90*,void*,int,int); /* merge_units */
 Msg_003E4E90 msg;Packet_003E4E90*p;
 if(!cDME_m_bInCallback)cDME_m_bInCallback=1;
 p=p0;if(cDME_m_bNetSync){void**obj;cMessage_ctor_cMessageNameR_messagebaseR(&msg,nMSGLIB_cCharActionMsg_mName,p);msg.vt=nMSGLIB_cCharActionMsg_vtable;msg.action=p->action;msg.on=p->on;msg.vt=nMSGLIB_cCharActionMsg_Scalar_vtable;msg.a=p->a;
 obj=cNetObj_GetNetSystem(p->id);if(obj)QueueMessage_cMessageR_cSystemP_int_int(&msg,*obj,0,0);
 msg.vt=nMSGLIB_cCharActionMsg_vtable;cMessage_dtor(&msg,0);}
 cDME_m_bInCallback=0;return 0x10;
}
static inline void merge_flush_func_003E4E90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E4E90 */

/* merge_units: begin func_003E4F70 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma opt_propagation off
#pragma opt_common_subs off
typedef struct Packet_003E4F70{int kind,id;unsigned char action,on;char pad[2];float a;int b;}Packet_003E4F70;
typedef struct Msg_003E4F70{void*vt;char p4[0x20];int action;unsigned char on;char p29[3];int a,b;char p34[4];}Msg_003E4F70;extern char D_004E01E0[];
#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR_messagebaseR(Msg_003E4F70*,void*,Packet_003E4F70*);
#endif /* merge_units */







#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int_int(Msg_003E4F70*,void*,int,int);
#endif /* merge_units */








int cCharActionMsg_Int_NetCharActionIntReq(int a,int b,int c,Packet_003E4F70*p0){ extern void cMessage_ctor_cMessageNameR_messagebaseR(Msg_003E4F70*,void*,Packet_003E4F70*); extern void QueueMessage_cMessageR_cSystemP_int_int(Msg_003E4F70*,void*,int,int); /* merge_units */
 Msg_003E4F70 msg;Packet_003E4F70*p;
 if(!cDME_m_bInCallback)cDME_m_bInCallback=1;
 p=p0;if(cDME_m_bNetSync){void**obj;cMessage_ctor_cMessageNameR_messagebaseR(&msg,nMSGLIB_cCharActionMsg_mName,p);msg.vt=nMSGLIB_cCharActionMsg_vtable;msg.action=p->action;msg.on=p->on;msg.vt=D_004E01E0;msg.a=(int)p->a;
 obj=cNetObj_GetNetSystem(p->id);if(obj)QueueMessage_cMessageR_cSystemP_int_int(&msg,*obj,0,0);
 msg.vt=nMSGLIB_cCharActionMsg_vtable;cMessage_dtor(&msg,0);}
 cDME_m_bInCallback=0;return 0x10;
}
static inline void merge_flush_func_003E4F70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E4F70 */

/* merge_units: begin func_003E5060 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#if 0 /* merge_units */
extern int NetRegisterMessageStart(void* reg);
#endif /* merge_units */
int NetRegisterMessageStart(...); /* merge_units */



extern int cMessage_RegisterFields(void* desc);
extern int cCharActionMsg_RegisterFields(void);
extern int NetMessageField(void* desc, void* field, int size, int count);
extern int NetRegisterApplicationMessage(void* t, void* fn);
extern int nMSGLIB_cCharActionMsg_InteractParams_m_uiMsgID;
#if 0 /* merge_units */
extern void cCharActionMsg_InteractParams_NetCharActionInteractParamsReq(void);
#endif /* merge_units */


unsigned char cCharActionMsg_InteractParams_InitNet(void* reg)
{ extern int NetRegisterMessageStart(void* reg); extern void cCharActionMsg_InteractParams_NetCharActionInteractParamsReq(void); /* merge_units */
    struct { long long file; char padC[4]; int fC; int f10; char f14[16]; char f24[12]; } L;
    unsigned char ok = 0;
    if (NetRegisterMessageStart(reg) == 0 && cCharActionMsg_RegisterFields() != 0
        && NetMessageField(&L.file, &L.fC, 4, 1) == 0
        && NetMessageField(&L.file, &L.f10, 4, 1) == 0
        && NetMessageField(&L.file, L.f14, 16, 1) == 0
        && NetMessageField(&L.file, L.f24, 12, 1) == 0
        && NetRegisterApplicationMessage(&nMSGLIB_cCharActionMsg_InteractParams_m_uiMsgID, cCharActionMsg_InteractParams_NetCharActionInteractParamsReq) == 0)
        ok = 1;
    return ok;
}
static inline void merge_flush_func_003E5060(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E5060 */

/* merge_units: begin func_003E5120 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#if 0 /* merge_units */
extern int D_0055A210;
#endif /* merge_units */
extern char D_0055A210 []; /* merge_units */
#define D_0055A210 (*(int*)&D_0055A210) /* merge_units */

#if 0 /* merge_units */
extern void cCharActionMsg_DestinationParams_NetCharActionDestinationParamsReq(void);
#endif /* merge_units */




unsigned char cCharActionMsg_DestinationParams_InitNet(void* reg)
{ extern int NetRegisterMessageStart(void* reg); extern void cCharActionMsg_DestinationParams_NetCharActionDestinationParamsReq(void); /* merge_units */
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
#undef D_0055A210 /* merge_units */
static inline void merge_flush_func_003E5120(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E5120 */

/* merge_units: begin func_003E51E0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
extern int NetRegisterApplicationMessage(void* type, void* factory);




extern int nMSGLIB_cCharActionMsg_MotionParams_m_uiMsgID;
#if 0 /* merge_units */
extern void cCharActionMsg_MotionParams_NetCharActionMotionParamsReq(void);
#endif /* merge_units */





unsigned char cCharActionMsg_MotionParams_InitNet(void* reg)
{ extern int NetRegisterMessageStart(void* reg); extern void cCharActionMsg_MotionParams_NetCharActionMotionParamsReq(void); /* merge_units */
    struct { long long file; int pad; char a[16]; int b; int c; char d; } L;
    unsigned char ok = 0;
    if (NetRegisterMessageStart(reg) == 0 && cCharActionMsg_RegisterFields() != 0
        && NetMessageField(&L.file, L.a, 0x10, 1) == 0
        && NetMessageField(&L.file, &L.b, 4, 1) == 0
        && NetMessageField(&L.file, &L.c, 4, 1) == 0
        && NetMessageField(&L.file, &L.d, 1, 1) == 0
        && NetRegisterApplicationMessage(&nMSGLIB_cCharActionMsg_MotionParams_m_uiMsgID, cCharActionMsg_MotionParams_NetCharActionMotionParamsReq) == 0)
        ok = 1;
    return ok;
}
static inline void merge_flush_func_003E51E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E51E0 */

/* merge_units: begin func_003E52A0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
extern int nMSGLIB_cCharActionMsg_ObjectId_Int_Scalar_Bool_m_uiMsgID;
#if 0 /* merge_units */
extern void cCharActionMsg_ObjectId_Int_Scalar_Bool_NetCharActionNetObjectIdIntScalarBoolReq(void);
#endif /* merge_units */





unsigned char cCharActionMsg_ObjectId_Int_Scalar_Bool_InitNet(void* reg)
{ extern int NetRegisterMessageStart(void* reg); extern void cCharActionMsg_ObjectId_Int_Scalar_Bool_NetCharActionNetObjectIdIntScalarBoolReq(void); /* merge_units */
    struct { long long file; char padC[4]; int fC; int f10; int f14; char f18; } L;
    unsigned char ok = 0;
    if (NetRegisterMessageStart(reg) == 0 && cCharActionMsg_RegisterFields() != 0
        && NetMessageField(&L.file, &L.fC, 4, 1) == 0
        && NetMessageField(&L.file, &L.f10, 4, 1) == 0
        && NetMessageField(&L.file, &L.f14, 4, 1) == 0
        && NetMessageField(&L.file, &L.f18, 1, 1) == 0
        && NetRegisterApplicationMessage(&nMSGLIB_cCharActionMsg_ObjectId_Int_Scalar_Bool_m_uiMsgID, cCharActionMsg_ObjectId_Int_Scalar_Bool_NetCharActionNetObjectIdIntScalarBoolReq) == 0)
        ok = 1;
    return ok;
}
static inline void merge_flush_func_003E52A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E52A0 */

/* merge_units: begin func_003E5360 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
extern int nMSGLIB_cCharActionMsg_ObjectId_Int_m_uiMsgID;
#if 0 /* merge_units */
extern void cCharActionMsg_ObjectId_Int_NetCharActionNetObjectIdIntReq(void);
#endif /* merge_units */





unsigned char cCharActionMsg_ObjectId_Int_InitNet(void* reg)
{ extern int NetRegisterMessageStart(void* reg); extern void cCharActionMsg_ObjectId_Int_NetCharActionNetObjectIdIntReq(void); /* merge_units */
    struct { long long file; char padC[4]; int fC; int f10; } L;
    unsigned char ok = 0;
    if (NetRegisterMessageStart(reg) == 0 && cCharActionMsg_RegisterFields() != 0
        && NetMessageField(&L.file, &L.fC, 4, 1) == 0
        && NetMessageField(&L.file, &L.f10, 4, 1) == 0
        && NetRegisterApplicationMessage(&nMSGLIB_cCharActionMsg_ObjectId_Int_m_uiMsgID, cCharActionMsg_ObjectId_Int_NetCharActionNetObjectIdIntReq) == 0)
        ok = 1;
    return ok;
}
static inline void merge_flush_func_003E5360(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E5360 */

/* merge_units: begin func_003E53F0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#if 0 /* merge_units */
extern int NetRegisterMessageStart(void);
#endif /* merge_units */



extern int NetMessageField(void* buf, void* end, int size, int count);


extern int NetRegisterApplicationMessage(void* obj, void* callback);


extern char nMSGLIB_cCharActionMsg_ObjectId_m_uiMsgID[];
#if 0 /* merge_units */
extern void cCharActionMsg_ObjectId_NetCharActionNetObjectIDReq();
#endif /* merge_units */




/* Runs the setup sequence; returns 1 only if every step succeeds. */
unsigned char cCharActionMsg_ObjectId_InitNet(void) { extern int NetRegisterMessageStart(void); extern void cCharActionMsg_ObjectId_NetCharActionNetObjectIDReq(); /* merge_units */
    unsigned char ok = 0;
    char buf[0xC];
    int err;
    if (!NetRegisterMessageStart() && cCharActionMsg_RegisterFields() && !(err = NetMessageField(buf, buf + 0xC, 4, 1)) && !err
        && !NetRegisterApplicationMessage(nMSGLIB_cCharActionMsg_ObjectId_m_uiMsgID, cCharActionMsg_ObjectId_NetCharActionNetObjectIDReq)) {
        ok = 1;
    }
    return ok;
}
static inline void merge_flush_func_003E53F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E53F0 */

/* merge_units: begin func_003E5470 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct Hdr { char pad[0xC]; int a; int b; int c; int d; } Hdr;
#if 0 /* merge_units */
extern char nMSGLIB_cCharActionMsg_Vector_m_uiMsgID[];
#endif /* merge_units */
extern int nMSGLIB_cCharActionMsg_Vector_m_uiMsgID; /* merge_units */
#define nMSGLIB_cCharActionMsg_Vector_m_uiMsgID (*(char (*)[])&nMSGLIB_cCharActionMsg_Vector_m_uiMsgID) /* merge_units */

#if 0 /* merge_units */
extern int NetMessageField(Hdr* h, void* dst, int size, int count);
#endif /* merge_units */




extern int NetRegisterApplicationMessage(void* table, void* fn);



#if 0 /* merge_units */
extern void cCharActionMsg_Vector_NetCharActionVectorReq(void);
#endif /* merge_units */



/* Reads four header words and registers the handler; returns 1 on success. */
unsigned char cCharActionMsg_Vector_InitNet(void)
{ extern int NetRegisterMessageStart(void); extern int NetMessageField(Hdr* h, void* dst, int size, int count); extern void cCharActionMsg_Vector_NetCharActionVectorReq(void); /* merge_units */
    Hdr h;
    unsigned char ok = 0;
    if (NetRegisterMessageStart() == 0 && cCharActionMsg_RegisterFields() != 0 &&
        NetMessageField(&h, &h.a, 4, 1) == 0 &&
        NetMessageField(&h, &h.b, 4, 1) == 0 &&
        NetMessageField(&h, &h.c, 4, 1) == 0 &&
        NetMessageField(&h, &h.d, 4, 1) == 0 &&
        NetRegisterApplicationMessage(nMSGLIB_cCharActionMsg_Vector_m_uiMsgID, cCharActionMsg_Vector_NetCharActionVectorReq) == 0)
        ok = 1;
    return ok;
}
#undef nMSGLIB_cCharActionMsg_Vector_m_uiMsgID /* merge_units */
static inline void merge_flush_func_003E5470(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E5470 */

/* merge_units: begin character_3E5530 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct Reader { int words[3]; } Reader;
extern char nMSGLIB_cCharActionMsg_Scalar_m_uiMsgID[];
#if 0 /* merge_units */
extern void cCharActionMsg_Scalar_NetCharActionScalarReq();
#endif /* merge_units */

#if 0 /* merge_units */
extern int NetRegisterMessageStart(void);
#endif /* merge_units */

#if 0 /* merge_units */
extern unsigned char cCharActionMsg_RegisterFields(void);
#endif /* merge_units */

#if 0 /* merge_units */
extern int NetMessageField(Reader* r, void* out, int size, int count);
#endif /* merge_units */



#if 0 /* merge_units */
extern int NetRegisterApplicationMessage(void* table, void (*cb)());
#endif /* merge_units */


/* Startup check chain; returns 1 when every step succeeds. */
unsigned char cCharActionMsg_Scalar_InitNet(void)
{ extern void cCharActionMsg_Scalar_NetCharActionScalarReq(); extern int NetRegisterMessageStart(void); extern unsigned char cCharActionMsg_RegisterFields(void); extern int NetMessageField(Reader* r, void* out, int size, int count); extern int NetRegisterApplicationMessage(void* table, void (*cb)()); /* merge_units */
    Reader r;
    int value;
    unsigned char ok = 0;
    if (NetRegisterMessageStart() == 0 && cCharActionMsg_RegisterFields() && NetMessageField(&r, &value, 4, 1) == 0
        && NetRegisterApplicationMessage(nMSGLIB_cCharActionMsg_Scalar_m_uiMsgID, cCharActionMsg_Scalar_NetCharActionScalarReq) == 0)
        ok = 1;
    return ok;
}
static inline void merge_flush_character_3E5530(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end character_3E5530 */

/* merge_units: begin func_003E55B0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#if 0 /* merge_units */
extern char nMSGLIB_cCharActionMsg_Int_m_uiMsgID[];
#endif /* merge_units */
extern int nMSGLIB_cCharActionMsg_Int_m_uiMsgID; /* merge_units */
#define nMSGLIB_cCharActionMsg_Int_m_uiMsgID (*(char (*)[])&nMSGLIB_cCharActionMsg_Int_m_uiMsgID) /* merge_units */

#if 0 /* merge_units */
extern void cCharActionMsg_Int_NetCharActionIntReq();
#endif /* merge_units */


/* Runs the setup sequence; returns 1 only if every step succeeds. */
unsigned char cCharActionMsg_Int_InitNet(void) { extern int NetRegisterMessageStart(void); extern void cCharActionMsg_Int_NetCharActionIntReq(); /* merge_units */
    unsigned char ok = 0;
    char buf[0xC];
    if (!NetRegisterMessageStart() && cCharActionMsg_RegisterFields() && !NetMessageField(buf, buf + 0xC, 4, 1)
        && !NetRegisterApplicationMessage(nMSGLIB_cCharActionMsg_Int_m_uiMsgID, cCharActionMsg_Int_NetCharActionIntReq)) {
        ok = 1;
    }
    return ok;
}
#undef nMSGLIB_cCharActionMsg_Int_m_uiMsgID /* merge_units */
static inline void merge_flush_func_003E55B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E55B0 */

/* merge_units: begin func_003E5630 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#include "message_pack.h"
#define MP_F(p, off) (*(float*)((char*)(p) + (off)))
#define Event_PackHeader cCharActionMsg_Pack
#define PACK_BODY(e, b) MP_I(b, 0xC) = MP_I(e, 0x30); MP_I(b, 0x10) = MP_I(e, 0x34); \
    MP_F(b, 0x14) = MP_F(e, 0x40); MP_F(b, 0x18) = MP_F(e, 0x44); MP_F(b, 0x1C) = MP_F(e, 0x48); \
    MP_F(b, 0x20) = MP_F(e, 0x4C); MP_F(b, 0x24) = MP_F(e, 0x50); MP_F(b, 0x28) = MP_F(e, 0x54); \
    MP_F(b, 0x2C) = MP_F(e, 0x58);
DEFINE_MESSAGE_PACK_NOTYPE(cCharActionMsg_InteractParams_Pack, 0x30, nMSGLIB_cCharActionMsg_InteractParams_m_uiMsgID, PACK_BODY)
static inline void merge_flush_func_003E5630(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E5630 */

/* merge_units: begin func_003E56F0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
extern "C" {
void cMemMan_Deallocate(int pool, void* p, char* file, int line);
}
class O3E56F0 { public: virtual void Destroy(int flags); };
#if 0 /* merge_units */
extern "C" O3E56F0* D_0055A228;
#endif /* merge_units */
extern char D_0055A228 []; /* merge_units */
#define D_0055A228 (*(O3E56F0 **)&D_0055A228) /* merge_units */

extern "C" void cCharActionMsg_DestinationParams_ClearPrevMsg(void)
{
    O3E56F0* p = D_0055A228;
    if (p) {
        {
            AllocGuard g;
            p->Destroy(-1);
            cMemMan_Deallocate(0, p, "character.cc", 0x37B);
        }
        D_0055A228 = 0;
    }
}
#undef D_0055A228 /* merge_units */
static inline void merge_flush_func_003E56F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E56F0 */

/* merge_units: begin func_003E57B0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/* nMSGLIB::cCharActionMsg_DestinationParams::Pack (retail 0x3E57B0, 1460 bytes), Libs/SFOLib character action messages.
 * Metrowerks CodeWarrior PS2 3.0b38, default flags (-O4,p). Writes the 40-byte destination packet (position, plane,
 * rotation, speed) when the destination differs from the last one sent; with a moving reference object the position and
 * plane are sent in that object's space and the plane x slot carries its object id.
 *
 * Build settings: `#pragma inline_bottom_up on`, `#pragma exceptions off` (the project's likely original settings).
 * No volatile reads, ordering barriers, optimisation pragmas or fixed registers.
 *
 * Code-shape devices (search DEVICE):
 *  - FloatToFixed(): the float->int conversion is the cvt.w.s/mfc1 asm statement of the accepted F2I helper
 *    (scene_4.c) with its dead `int r = 0`; the scale multiply sits inside the helper after that initialiser. The asm
 *    statement is what makes the compiler keep dead initialisers and separate base pointers in the packing blocks.
 *  - cVector copy constructor: a dead `refThis` pointer before the lq/sq asm copy, and cVector::operator*=: a dead
 *    matrix pointer before the VU0 asm (retail keeps one dead addiu for each).
 *  - FloatsDiffer(): reference parameters with a local copy of the right operand (load order and FP registers of the
 *    three coordinate compares).
 *  - Min(): the GCC-style min.s helper form of the accepted tremor.c (FP register choice in the inlined constructor).
 *  - the object id and the two packed plane shorts go through named unsigned locals read back as float (frame slots).
 * Linker aliases (config/extra.ld): the out-of-line cMatrix/cVector members, operator*(float, const cVector&), the
 * base cCharActionMsg::Pack and this class's vtable are referenced by their native mangled names.
 */
#pragma cplusplus on
#pragma RTTI off
#pragma inline_bottom_up on
#pragma exceptions off
struct cMatrix;
struct cVector {
    float x, y, z, w;
    cVector() {}
    cVector(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    cVector(const cVector& source) { cVector* refThis=this; /* DEVICE: dead pointer, kept by retail */
        unsigned __int128 reg;
        const cVector* sourcePtr=&source;
        cVector* destPtr=this;
        asm volatile { lq reg,0(sourcePtr); sq reg,0(destPtr) }
    }
    cVector& operator=(const cVector& source) { cVector* refThis=this;
        unsigned __int128 reg;
        const cVector* sourcePtr=&source;
        cVector* destPtr=this;
        asm volatile { lq reg,0(sourcePtr); sq reg,0(destPtr) }
    return *this; }
    cVector& operator*=(const cMatrix& m);
    cVector& Rotate(const cMatrix&);
    cVector& Translate(const cVector&);
} __attribute__((aligned(16)));
struct cPlane { cVector abcd; };
typedef char PlaneExtent[sizeof(cPlane)==16?1:-1];
struct cMatrix {
    float m[4][4];
    cMatrix() {}
    cMatrix(const cMatrix&);
    cMatrix& InvertRotTrans();
} __attribute__((aligned(16)));
inline cVector& cVector::operator*=(const cMatrix& m) {
    const cMatrix* srcM = &m; /* DEVICE: dead pointer, kept by retail */
    cVector* p = this;
    const cMatrix* q = &m;
    __asm__ volatile("lqc2 vf8, 0x0(%1); lqc2 vf4, 0x0(%2); lqc2 vf5, 0x10(%2); lqc2 vf6, 0x20(%2); lqc2 vf7, 0x30(%2); vmulax.xyzw ACC, vf4, vf8x; vmadday.xyzw ACC, vf5, vf8y; vmaddaz.xyzw ACC, vf6, vf8z; vmaddw.xyzw vf12, vf7, vf8w; sqc2 vf12, 0x0(%0)" : : "r"(p), "r"(this), "r"(q) : "memory");
    return *p;
}
struct cQuaternion; struct cXformNode; struct cMovement;
struct cXform {
virtual ~cXform();
virtual void SetMatrix(const cMatrix&);
virtual void SetRotationMatrix(const cMatrix&);
virtual void SetTranslation(const cVector&);
virtual void Transform(const cMatrix&);
virtual void Rotate(const cMatrix&);
virtual void Rotate(const cQuaternion&);
virtual void Translate(const cVector&);
virtual cMatrix& GetMatrix_ParentRelative() const;
virtual cMatrix GetRotationMatrix_ParentRelative() const;
virtual cVector GetTranslation_ParentRelative() const;
virtual void SetMatrix_ParentRelative(const cMatrix&);
virtual void SetRotationMatrix_ParentRelative(const cMatrix&);
virtual void SetTranslation_ParentRelative(const cVector&);
virtual cXformNode* GetNode() const;
virtual cXformNode* GetNode();
virtual void SetParent(cXform*, bool);
virtual void RemoveParent(bool);
virtual void AddChild(cXform*, bool);
virtual void RemoveChild(cXform*, bool);
virtual void UpdateTreeNode() const;
char pad04[0xC];
cMatrix localToWorldMatrix;
unsigned char needsUpdate;
cMatrix& GetMatrix() const { if(needsUpdate) UpdateTreeNode(); return const_cast<cMatrix&>(localToWorldMatrix); }
};
struct cObjectId { unsigned int mId; unsigned int GetEncodedValue() const { return mId; } };
struct cSystem { char pad00[0xC]; cObjectId mObjectId; char pad10[0x10]; cObjectId& GetObjectID() { return mObjectId; } };
struct cSystemContainer : cSystem { char mSystemList[0xC]; };
struct cGOBJ : cSystemContainer {
 char pad2C[0x50-0x2C]; cXform* mXform; cMovement* mMovement; char pad58[8];
 cXform* GetXform() { return mXform; }
 cXform* GetXform() const { return mXform; }
 cMovement* GetMovementInfo() const { return mMovement; }
};
namespace nCAS { struct cDestinationParams {
    cVector mDestinationPos;
    cPlane mPlane;
    float mDestinationRotZ;
    float mSpeedOfMotion;
    cGOBJ* mObjRef;
    cDestinationParams(const cVector& pos);
};
}
struct cMessageName { char* m_text; };
#if 0 /* merge_units */
extern "C" cMessageName nMSGLIB_cCharActionMsg_mName;
#endif /* merge_units */
extern char nMSGLIB_cCharActionMsg_mName []; /* merge_units */
#define nMSGLIB_cCharActionMsg_mName (*(cMessageName*)&nMSGLIB_cCharActionMsg_mName) /* merge_units */

#pragma push
#pragma enumsalwaysint off
struct cMessage {
    enum eDestinationType {
        eLOCAL=1, eSM=2, eREMOTE=4, eOWNER=8, eALL=5,
        eALLREGARDLESS=21, eDESTINATIONONLY=32
    };
    cMessage(const cMessageName&);
    virtual ~cMessage();
    virtual cMessage* Clone() const;
    virtual int Pack(int,unsigned int*,int,int,int,unsigned char*);
    virtual int getSOBJClassId() const;
    cMessageName& mName;
    int mValidatorID;
    int mSendTime;
    int mUseTime;
    int mNetObjectID;
    int mPriority;
    int mTransportFlags;
    eDestinationType mDestinationType;
};
#pragma pop
typedef char MessageNameExtent[sizeof(cMessageName)==4?1:-1];
typedef char MessageBaseExtent[sizeof(cMessage)==36?1:-1];
typedef char MessageDestinationEnumExtent[sizeof(cMessage::eDestinationType)==1?1:-1];
#pragma push
#pragma enumsalwaysint off
namespace nMSGLIB {
struct cCharActionMsg : cMessage {
    enum eParamType { PARAM_TYPE_None=0, PARAM_TYPE_Bool=1, PARAM_TYPE_Int=2, PARAM_TYPE_Scalar=3, PARAM_TYPE_Vector=4, PARAM_TYPE_ObjectId=5, PARAM_TYPE_ObjectId_Int=6, PARAM_TYPE_ObjectId_Int_Scalar_Bool=7, PARAM_TYPE_AnimName=8, PARAM_TYPE_ObjectId_AnimName=9, PARAM_TYPE_ObjectId_AnimName_Scalar_Bool=10, PARAM_TYPE_TargetInfo=11, PARAM_TYPE_MotionParams=12, PARAM_TYPE_DestinationParams=13, PARAM_TYPE_InteractParams=14, PARAM_TYPE_Count=15 };
    virtual ~cCharActionMsg();
    virtual cMessage* Clone() const;
    virtual int Pack(int,unsigned int*,int,int,int,unsigned char*);
    int mAction;
    eParamType mParamType;
    cCharActionMsg(int action,eParamType type) : cMessage(nMSGLIB_cCharActionMsg_mName),mAction(action),mParamType(type) {}
};
struct cCharActionMsg_DestinationParams : cCharActionMsg, nCAS::cDestinationParams {
    virtual ~cCharActionMsg_DestinationParams();
    virtual cMessage* Clone() const;
    virtual int Pack(int,unsigned int*,int,int,int,unsigned char*);
    cCharActionMsg_DestinationParams(const cVector& pos) : cCharActionMsg(0,PARAM_TYPE_DestinationParams),nCAS::cDestinationParams(pos) {}
    const cVector& Pos() const { const cVector* p=&mDestinationPos; return *p; }
    const cPlane& Plane() const { return mPlane; }
};
}
#pragma pop
typedef nMSGLIB::cCharActionMsg_DestinationParams Msg_003E57B0;
typedef nCAS::cDestinationParams Dest;
typedef char DestinationExtent[sizeof(Dest)==0x30?1:-1];
typedef char MessageExtent[sizeof(Msg_003E57B0)==0x60?1:-1];
typedef char ActionMessageExtent[sizeof(nMSGLIB::cCharActionMsg)==44?1:-1];
struct _messagebase {
    unsigned int nSendTime;
    unsigned int nNetObjectID;
};

struct _netcharactionreq_destinationparams : _messagebase {
    struct _destinationpos {
        float x, y, z;
    } _destinationpos;
    struct plane {
        float x, y, z, w;
    } plane;
    short DestinationRotZ;
    unsigned short SpeedOfMotion;
};

typedef _netcharactionreq_destinationparams Out;
typedef char WireHeaderExtent[sizeof(_messagebase) == 8 ? 1 : -1];
typedef char WirePacketExtent[sizeof(Out) == 40 ? 1 : -1];

inline void* operator new(unsigned int,void* p){return p;}
extern "C" {
extern char D_004BDD08[];
#if 0 /* merge_units */
extern Msg_003E57B0* D_0055A228;
#endif /* merge_units */
#define D_0055A228 (*(Msg_003E57B0 **)&D_0055A228) /* merge_units */


#if 0 /* merge_units */
extern unsigned int D_0055A210;
#endif /* merge_units */
#define D_0055A210 (*(unsigned int*)&D_0055A210) /* merge_units */

#if 0 /* merge_units */
void* cMemMan_Allocate(int pool, int size, const char* file, int line);
#endif /* merge_units */
namespace mu_func_003E57B0 { extern "C" void* cMemMan_Allocate(int pool, int size, const char* file, int line); } /* merge_units */
#define cMemMan_Allocate mu_func_003E57B0::cMemMan_Allocate /* merge_units */


cVector cVector_Copy_WSet0_2(const cPlane* plane);
#if 0 /* merge_units */
float cPlane_D(const cPlane* plane);
#endif /* merge_units */
struct Character; /* merge_units */
float cPlane_D(Character* self); /* merge_units */
namespace mu_func_003E57B0 { extern "C" float cPlane_D(const cPlane* plane); } /* merge_units */
#define cPlane_D mu_func_003E57B0::cPlane_D /* merge_units */

#if 0 /* merge_units */
void cPlane_Set_cVectorR_cVectorR(cPlane* plane, const cVector* point, const cVector* normal);
#endif /* merge_units */
void cPlane_Set_cVectorR_cVectorR(V4* out, const V4* n, const V4* p); /* merge_units */
namespace mu_func_003E57B0 { extern "C" void cPlane_Set_cVectorR_cVectorR(cPlane* plane, const cVector* point, const cVector* normal); } /* merge_units */
#define cPlane_Set_cVectorR_cVectorR mu_func_003E57B0::cPlane_Set_cVectorR_cVectorR /* merge_units */

cVector* cMatrix_GetTranslation(cMatrix* m);

}
static inline cMatrix Inverse(const cMatrix& m) { return cMatrix(m).InvertRotTrans(); }
static inline float Min(float a, float b) { float r = 0.0f; __asm__ ("min.s %0, %1, %2" : "=f"(r) : "f"(a), "f"(b)); return r; }
cVector operator*(float,const cVector&);
inline nCAS::cDestinationParams::cDestinationParams(const cVector& pos) {
    Dest* p = this;
    { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(p), "r"(&pos) : "memory"); }
    p->mPlane.abcd.x = 0.0f; p->mPlane.abcd.y = 0.0f; p->mPlane.abcd.z = 0.0f; p->mPlane.abcd.w = 0.0f;
    p->mDestinationRotZ = 0.0f;
    p->mSpeedOfMotion = Min(1.0f, 0.0f);
    p->mObjRef = 0;
}
static inline void* operator new(unsigned int size, const char* file, int line) {
    void* p;
    {
        AllocGuard g;
        p = cMemMan_Allocate(0, size, file, line);
    }
    return p;
}
static inline void TransformPlane(cPlane& plane, cMatrix& m) {
    cVector n = cVector_Copy_WSet0_2(&plane);
    n.Rotate(m);
    cVector pt = -cPlane_D(&plane) * n;
    pt.Translate(*cMatrix_GetTranslation(&m));
    cPlane_Set_cVectorR_cVectorR(&plane, &pt, &n);
}
static inline int FloatToFixed(float k, float f) { int r = 0; float s = k * f; float t; asm { cvt.w.s t, s; mfc1 r, t } return r; }
static inline short ToShort(float f) { return (short)FloatToFixed(16384.0f, f); }
static inline unsigned short ToUShort(float f) { return (unsigned short)FloatToFixed(32768.0f, f); }
static inline short ToShortR(float f) { return (short)FloatToFixed(8192.0f, f); }

static inline bool FloatsDiffer(const float& l, const float& r) { float rv = r; return l != rv; }

extern "C" int cCharActionMsg_DestinationParams_Pack(Msg_003E57B0* self, int InObjID, unsigned int* nOutMsgID, int nSendTime, int nUseTime, int nSizeOfBuffer, unsigned char* ucOutStream)
{
    int nSizeOfData = -1;
    if (!D_0055A228) {
        cVector tmpVector(0.0f, 0.0f, 0.0f, 0.0f);
        D_0055A228 = new (D_004BDD08, 0x2C5) Msg_003E57B0(tmpVector);
    }
    const cVector& a = D_0055A228->mDestinationPos;
    const cVector& b = self->mDestinationPos;
    if (FloatsDiffer(a.x, b.x) || FloatsDiffer(a.y, b.y) || FloatsDiffer(a.z, b.z)) {
        if ((unsigned int)nSizeOfBuffer >= 40 && ucOutStream) {
            Out* msg = new (ucOutStream) Out;
            self->nMSGLIB::cCharActionMsg::Pack(InObjID, 0, nSendTime, nUseTime, nSizeOfBuffer, ucOutStream);
            if (!self->mObjRef || !self->mObjRef->GetXform() || !self->mObjRef->GetMovementInfo()) {
                msg->_destinationpos.x = self->Pos().x;
                msg->_destinationpos.y = self->Pos().y;
                msg->_destinationpos.z = self->Pos().z;
                msg->plane.x = self->Plane().abcd.x;
                msg->plane.y = self->Plane().abcd.y;
                msg->plane.z = self->Plane().abcd.z;
                msg->plane.w = self->Plane().abcd.w;
                msg->SpeedOfMotion = ToUShort(self->mSpeedOfMotion);
            } else {
                cVector pos(self->mDestinationPos);
                pos.w = 1.0f;
                cPlane plane(self->mPlane);
                cXform* obj;
                obj = self->mObjRef->GetXform();
                {
                    cMatrix inv = Inverse(obj->GetMatrix());
                    pos *= inv;
                    TransformPlane(plane, inv);
                }
                msg->_destinationpos.x = pos.x;
                msg->_destinationpos.y = pos.y;
                msg->_destinationpos.z = pos.z;
                { unsigned int id = self->mObjRef->GetObjectID().GetEncodedValue(); msg->plane.x = *(float*)&id; }
                { short sx = ToShort(plane.abcd.x); short sy = ToShort(plane.abcd.y); unsigned int packed = (sx & 0xFFFF) | ((sy << 16) & 0xFFFF0000); msg->plane.y = *(float*)&packed; }
                msg->plane.z = plane.abcd.z;
                msg->plane.w = plane.abcd.w;
                msg->SpeedOfMotion = 0xFFFF;
            }
            msg->DestinationRotZ = ToShortR(self->mDestinationRotZ);
            if (nOutMsgID) {
                nSizeOfData = 40;
                *nOutMsgID = D_0055A210;
            }
            {
                Msg_003E57B0* prev = D_0055A228;
                {
                    AllocGuard g;
                    ((cMessage*)prev)->~cMessage();
                    cMemMan_Deallocate(0, prev, D_004BDD08, 0x363);
                }
            }
            D_0055A228 = (Msg_003E57B0*)self->Clone();
        }
    }
    return nSizeOfData;
}
#undef nMSGLIB_cCharActionMsg_mName /* merge_units */
#undef D_0055A228 /* merge_units */
#undef D_0055A210 /* merge_units */
#undef cMemMan_Allocate /* merge_units */
#undef cPlane_D /* merge_units */
#undef cPlane_Set_cVectorR_cVectorR /* merge_units */
static inline void merge_flush_func_003E57B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E57B0 */

/* merge_units: begin func_003E5D70 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop

typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V_5E40;
typedef struct T_5E40 { V_5E40 a; V_5E40 b; float c; float d; int e; } T_5E40;
T_5E40* cDestinationParams_ctor_cDestinationParamsR(T_5E40* d, const T_5E40* s); /* gsynth: defined below */
#pragma cplusplus on
extern "C" {
#if 0 /* merge_units */
void* cMemMan_Allocate(int pool, int size, char* file, int line);
#endif /* merge_units */
namespace mu_func_003E5D70 { extern "C" void* cMemMan_Allocate(int pool, int size, char* file, int line); } /* merge_units */
#define cMemMan_Allocate mu_func_003E5D70::cMemMan_Allocate /* merge_units */

#if 0 /* merge_units */
void cDestinationParams_ctor_cDestinationParamsR(void* dst, void* src);
#endif /* merge_units */
T_5E40* cDestinationParams_ctor_cDestinationParamsR(T_5E40* d, const T_5E40* s); /* merge_units */
namespace mu_func_003E5D70 { extern "C" void cDestinationParams_ctor_cDestinationParamsR(void* dst, void* src); } /* merge_units */
#define cDestinationParams_ctor_cDestinationParamsR mu_func_003E5D70::cDestinationParams_ctor_cDestinationParamsR /* merge_units */





#if 0 /* merge_units */
void cCharActionMsg_ctor_cCharActionMsgR(void* self, void* other);
#endif /* merge_units */
namespace mu_func_003E5D70 { extern "C" void cCharActionMsg_ctor_cCharActionMsgR(void* self, void* other); } /* merge_units */
#define cCharActionMsg_ctor_cCharActionMsgR mu_func_003E5D70::cCharActionMsg_ctor_cCharActionMsgR /* merge_units */

}
struct PM5D70 { void* vtable; char pad[8]; int wC; char pad2[0x20]; char payload[0x30]; };
extern "C" PM5D70* cCharActionMsg_DestinationParams_Clone(PM5D70* self)
{
    PM5D70* p;
    {
        AllocGuard guard;
        p = (PM5D70*)cMemMan_Allocate(0, 0x60, "character.hh", 0x40E);
    }
    if (p) {
        cCharActionMsg_ctor_cCharActionMsgR(p, self);
        cDestinationParams_ctor_cDestinationParamsR(p->payload, self->payload);
        p->vtable = D_004E0100;
    }
    p->wC = self->wC;
    return p;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Allocate /* merge_units */
#undef cDestinationParams_ctor_cDestinationParamsR /* merge_units */
#undef cCharActionMsg_ctor_cCharActionMsgR /* merge_units */
static inline void merge_flush_func_003E5D70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E5D70 */

/* merge_units: begin func_003E5E40 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
static inline V_5E40* VAsg_(V_5E40* d, const V_5E40* s) { *d = *s; return d; }
#pragma push
#pragma peephole off
#pragma opt_dead_assignments off
#pragma opt_propagation off
#pragma opt_common_subs off
T_5E40* cDestinationParams_ctor_cDestinationParamsR(T_5E40* d, const T_5E40* s) {
    void* r;
    r = VAsg_(&d->a, &s->a); r = VAsg_(&d->b, &s->b); d->c = s->c; d->d = s->d; d->e = s->e; r = d;
    return r;
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003E5E40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E5E40 */

/* merge_units: begin cPlane_Set_cVectorR_cVectorR */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/* GCC-style VU0 asm (operand form) lets MW schedule the p->x/y/z loads in retail order. */

static inline float Dot3_e_Set_cVectorR_cVectorR(const V4* a, const V4* b)
{
    int rv0;
    float ret;
    __asm__ volatile("lqc2 vf1, 0x0(%2); lqc2 vf2, 0x0(%3); vmul.xyzw vf3, vf1, vf2; mtsah zero, 0x6; vmulax.w ACC, vf0, vf3x; vmadday.w ACC, vf0, vf3y; vmaddz.w vf4, vf0, vf3z; qmfc2.ni %0, vf4; qfsrv %0, %0, %0; mtc1 %0, %1" : "=&r"(rv0), "=f"(ret) : "r"(a), "r"(b) : "memory");
    return ret;
}
static inline void MK(V4* t, float x, float y, float z, float w) { t->x = x; t->y = y; t->z = z; t->w = w; }
#pragma peephole off
#pragma opt_propagation off
void cPlane_Set_cVectorR_cVectorR(V4* out, const V4* n, const V4* p)
{
    V4 t;
    float d = Dot3_e_Set_cVectorR_cVectorR(p, n);
    MK(&t, p->x, p->y, p->z, -d);
    *out = t;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003E5E80(void) {}
#pragma pop /* merge_units */
/* merge_units: end cPlane_Set_cVectorR_cVectorR */

/* merge_units: begin cPlane_D */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "character_types.h"

float cPlane_D(Character* self) {
    return self->unk0C;
}
static inline void merge_flush_cPlane_D(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cPlane_D */

/* merge_units: begin cVector_Copy_WSet0_2 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#include "vc_copy.h"
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4_;
#pragma push
#pragma opt_common_subs off
#pragma opt_propagation off
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_cVector_Copy_WSet0_2 { extern "C" /* merge_units */
V4_ cVector_Copy_WSet0_2(const V4_* v) {
    V4_ t;
    float zf = 0.0f;
    V4_* d = &t;
    VCopyF(d, v);
    {
        V4_* e = &t;
        e->w = zf;
        return *e;
    }
}
} /* merge_units */
#pragma pop /* merge_units */
#define cVector_Copy_WSet0_2 mu_cVector_Copy_WSet0_2::cVector_Copy_WSet0_2 /* merge_units */

#pragma pop
#undef cVector_Copy_WSet0_2 /* merge_units */
static inline void merge_flush_cVector_Copy_WSet0_2(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cVector_Copy_WSet0_2 */

/* merge_units: begin character_3E5F20 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct Msg_cter_3E5F20 { char pad[0x30]; float v[6]; unsigned char state; } Msg_cter_3E5F20;
typedef struct Buf { char pad[0xC]; float v[6]; unsigned char isOne; } Buf;
#if 0 /* merge_units */
extern int cCharActionMsg_Pack(Msg_cter_3E5F20* m, int p1, int* type, int p3, int p4, unsigned int size, void* buf);
#endif /* merge_units */
int cCharActionMsg_Pack(void* e, int a1, int* type, int a3, int a4, unsigned int sz, void* buf); /* merge_units */


/* Serialises six floats and a state flag into buf; returns the size written (0x28) or -1. */
int cCharActionMsg_MotionParams_Pack(Msg_cter_3E5F20* m, int p1, int* type, int p3, int p4, unsigned int size, void* buf)
{ extern int cCharActionMsg_Pack(Msg_cter_3E5F20* m, int p1, int* type, int p3, int p4, unsigned int size, void* buf); /* merge_units */
    int result = -1;
    Buf* out;
    if (size >= 0x28 && (out = (Buf*)buf) != 0) {
        cCharActionMsg_Pack(m, p1, 0, p3, p4, size, buf);
        out->v[0] = m->v[0];
        out->v[1] = m->v[1];
        out->v[2] = m->v[2];
        out->v[3] = m->v[3];
        out->v[4] = m->v[4];
        out->v[5] = m->v[5];
        out->isOne = m->state == 1;
        if (type) {
            result = 0x28;
            *type = nMSGLIB_cCharActionMsg_MotionParams_m_uiMsgID;
        }
    }
    return result;
}
static inline void merge_flush_character_3E5F20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end character_3E5F20 */

/* merge_units: begin func_003E5FD0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#undef PACK_BODY /* merge_units */
#define PACK_BODY(e, b) MP_F(b, 0xC) = MP_F(e, 0x30); MP_F(b, 0x10) = MP_F(e, 0x34); MP_F(b, 0x14) = MP_F(e, 0x38); MP_F(b, 0x18) = MP_F(e, 0x3C);
DEFINE_MESSAGE_PACK_NOTYPE(cCharActionMsg_Vector_Pack, 28, nMSGLIB_cCharActionMsg_Vector_m_uiMsgID, PACK_BODY)
static inline void merge_flush_func_003E5FD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E5FD0 */

/* merge_units: begin func_003E6060 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#undef PACK_BODY /* merge_units */
#define PACK_BODY(e, b) MP_I(b, 0xC) = MP_I(e, 0x2C); MP_I(b, 0x10) = MP_I(e, 0x30); MP_F(b, 0x14) = MP_F(e, 0x34); MP_U(b, 0x18) = MP_U(e, 0x38);
DEFINE_MESSAGE_PACK_NOTYPE(cCharActionMsg_ObjectId_Int_Scalar_Bool_Pack, 28, nMSGLIB_cCharActionMsg_ObjectId_Int_Scalar_Bool_m_uiMsgID, PACK_BODY)
static inline void merge_flush_func_003E6060(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E6060 */

/* merge_units: begin func_003E60F0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#undef PACK_BODY
#define PACK_BODY(e, b) MP_I(b, 0xC) = MP_I(e, 0x2C); MP_I(b, 0x10) = MP_I(e, 0x30);
extern int cCharActionMsg_Pack(void* e, int a1, int* type, int a3, int a4, unsigned int sz, void* buf);

DEFINE_MESSAGE_PACK_NOTYPE(cCharActionMsg_ObjectId_Int_Pack, 20, nMSGLIB_cCharActionMsg_ObjectId_Int_m_uiMsgID, PACK_BODY)
static inline void merge_flush_func_003E60F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E60F0 */

/* merge_units: begin func_003E6170 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#if 0 /* merge_units */
extern int cCharActionMsg_Pack(int, int, int, int, int, int, int);
#endif /* merge_units */





int cCharActionMsg_ObjectId_Pack(int a0, int a1, int a2, int a3, int t0, int t1, int t2) { extern int cCharActionMsg_Pack(int, int, int, int, int, int, int); /* merge_units */
    int s0, s1, s2, s3, v0;
    int cond;

    v0 = (unsigned int)t1 < (unsigned int)16;
    s3 = a0;
    s2 = a2;
    s1 = t2;
    cond = v0 != 0;
    s0 = 0 + -1;
    if (cond) goto L003E61D0;
    cond = s1 == 0;
    a2 = 0;
    if (cond) goto L003E61D0;
    v0 = cCharActionMsg_Pack(a0, a1, a2, a3, t0, t1, t2);
    v0 = *(int*)((char*)s3 + 44);
    cond = s2 == 0;
    *(int*)((char*)s1 + 12) = v0;
    if (cond) goto L003E61D0;
    s0 = 0 + 16;
    v0 = *(int*)(char*)nMSGLIB_cCharActionMsg_ObjectId_m_uiMsgID;
    *(int*)(char*)s2 = v0;
L003E61D0:;
    v0 = s0;
    goto ret;
ret:
    return v0;
}
static inline void merge_flush_func_003E6170(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E6170 */

/* merge_units: begin func_003E61F0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#if 0 /* merge_units */
extern int cCharActionMsg_Pack(int, int, int, int, int, int, int);
#endif /* merge_units */





int cCharActionMsg_Scalar_Pack(int a0, int a1, int a2, int a3, int t0, int t1, int t2) { extern int cCharActionMsg_Pack(int, int, int, int, int, int, int); /* merge_units */
    int s0, s1, s2, s3, v0;
    float f0;
    int cond;

    v0 = (unsigned int)t1 < (unsigned int)16;
    s3 = a0;
    s2 = a2;
    s1 = t2;
    cond = v0 != 0;
    s0 = 0 + -1;
    if (cond) goto L003E6250;
    cond = s1 == 0;
    a2 = 0;
    if (cond) goto L003E6250;
    v0 = cCharActionMsg_Pack(a0, a1, a2, a3, t0, t1, t2);
    f0 = *(float*)((char*)s3 + 44);
    cond = s2 == 0;
    *(float*)((char*)s1 + 12) = f0;
    if (cond) goto L003E6250;
    s0 = 0 + 16;
    v0 = *(int*)(char*)nMSGLIB_cCharActionMsg_Scalar_m_uiMsgID;
    *(int*)(char*)s2 = v0;
L003E6250:;
    v0 = s0;
    goto ret;
ret:
    return v0;
}
static inline void merge_flush_func_003E61F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E61F0 */

/* merge_units: begin func_003E6270 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#undef PACK_BODY /* merge_units */
#define PACK_BODY(e, b) *(float*)(b + 0xC) = (float)MP_I(e, 0x2C);

DEFINE_MESSAGE_PACK_NOTYPE(cCharActionMsg_Int_Pack, 16, nMSGLIB_cCharActionMsg_Int_m_uiMsgID, PACK_BODY)
static inline void merge_flush_func_003E6270(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E6270 */

/* merge_units: begin func_003E62F0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


int cCharActionMsg_TargetInfo_Pack(void) {
    return -1;
}
static inline void merge_flush_func_003E62F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E62F0 */

/* merge_units: begin func_003E6300 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct Obj {char pad[0x30];struct Obj*target;} Obj;
typedef struct ActionMsg {void*vt;char pad[0x18];int kind;char flag;char p21[3];int action;char on;char p29[3];int count;} ActionMsg;extern int cGobjController_mSystemName;
#if 0 /* merge_units */
Obj*cSystem_SOBJ_convert(int);
#endif /* merge_units */
int cSystem_SOBJ_convert(int); /* merge_units */


#if 0 /* merge_units */
int*cSystem_GetName(Obj*);
#endif /* merge_units */
int* cSystem_GetName(...); /* merge_units */

#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR(ActionMsg*,void*);
#endif /* merge_units */
void cMessage_ctor_cMessageNameR(void*, void*); /* merge_units */
#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(ActionMsg*,Obj*,int);
#endif /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(void*, void*, int); /* merge_units */

int Script_StopPerformingAction(int*args){ extern Obj*cSystem_SOBJ_convert(int); extern int*cSystem_GetName(Obj*); extern void cMessage_ctor_cMessageNameR(ActionMsg*,void*); extern void QueueMessage_cMessageR_cSystemP_int(ActionMsg*,Obj*,int); /* merge_units */
 ActionMsg msg;Obj*obj=cSystem_SOBJ_convert(*args);
 int type=*cSystem_GetName(obj);if(type==cGobjController_mSystemName)obj=obj->target;
 cMessage_ctor_cMessageNameR(&msg,nMSGLIB_cCharActionMsg_mName);
 msg.action=0x28;msg.on=2;msg.vt=D_004E01E0;msg.count=1;msg.flag=8;msg.kind=0x40;
 QueueMessage_cMessageR_cSystemP_int(&msg,obj,0);msg.vt=nMSGLIB_cCharActionMsg_vtable;cMessage_dtor(&msg,0);return 0;
}
static inline void merge_flush_func_003E6300(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E6300 */

/* merge_units: begin func_003E63C0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
int cSystem_SOBJ_convert(int);
int cGOBJ_SOBJ_convert(int);
#if 0 /* merge_units */
void nCAS_PerformAction_WithObject_cSystemP_eAction_cGOBJP_charP_etc(int,signed char,int,float,int,int);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Pt2_Tgt; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Pt2_Hd; /* merge_units */
#pragma pop /* merge_units */
int nCAS_PerformAction_WithObject_cSystemP_eAction_cGOBJP_charP_etc(struct Pt2_Tgt* t, char cat, struct Pt2_Hd* h, const char* name, unsigned char flag, float val); /* merge_units */


int Script_PerformAction_WithObject_4(int*args){ extern void nCAS_PerformAction_WithObject_cSystemP_eAction_cGOBJP_charP_etc(int,signed char,int,float,int,int); /* merge_units */
 int on;volatile int action;int timeBits;signed char kind;float time;int obj;on=args[5]!=0;timeBits=args[4];action=args[3];kind=(signed char)args[1];
 time=*(float*)&timeBits;
 obj=cSystem_SOBJ_convert(args[0]);
 nCAS_PerformAction_WithObject_cSystemP_eAction_cGOBJP_charP_etc(obj,kind,cGOBJ_SOBJ_convert(args[2]),time,action,on);
 return 0;
}
static inline void merge_flush_func_003E63C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E63C0 */

/* merge_units: begin character_3E6450 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef union ScriptArg { int i; float f; void* p; signed char c; } ScriptArg;
#if 0 /* merge_units */
extern void* cSystem_SOBJ_convert(void* obj);
#endif /* merge_units */


#if 0 /* merge_units */
extern void* cGOBJ_SOBJ_convert(void* obj);
#endif /* merge_units */


#if 0 /* merge_units */
extern void nCAS_PerformAction_WithObject_cSystemP_eAction_cGOBJP_charP_etc(void* actor, int action, void* target, int extra, float value, int flag);
#endif /* merge_units */




/* Script native: makes args[0] perform action args[1] on object args[2] with args[3]/args[4]. */
int Script_PerformAction_WithObject_3(ScriptArg* args)
{ extern void* cSystem_SOBJ_convert(void* obj); extern void* cGOBJ_SOBJ_convert(void* obj); extern void nCAS_PerformAction_WithObject_cSystemP_eAction_cGOBJP_charP_etc(void* actor, int action, void* target, int extra, float value, int flag); /* merge_units */
    int p3[1];
    int p4[1];
    int action;
    void* actor;
    float value;
    p4[0] = args[4].i;
    p3[0] = args[3].i;
    action = args[1].c;
    value = *(float*)p4;
    actor = cSystem_SOBJ_convert(args[0].p);
    nCAS_PerformAction_WithObject_cSystemP_eAction_cGOBJP_charP_etc(actor, action, cGOBJ_SOBJ_convert(args[2].p), *(int*)p3, value, 0);
    return 0;
}
static inline void merge_flush_character_3E6450(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end character_3E6450 */

/* merge_units: begin func_003E64D0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Script natives for the PerformAction family.
 */


extern int cGOBJ_SOBJ_convert(int handle);

#if 0 /* merge_units */
extern int nCAS_PerformAction_WithObject_cSystemP_eAction_cGOBJP_charP_etc(int obj, int action, int target, int arg, int flags, float time);
#endif /* merge_units */

extern int cSystem_SOBJ_convert(int handle);

#if 0 /* merge_units */
extern int nCAS_PerformAction_WithObject_cSystemP_eAction_cGOBJP_float_etc(int obj, int action, int target, int arg, float time);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Pt2_Tgt; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Pt2_Hd; /* merge_units */
#pragma pop /* merge_units */
int nCAS_PerformAction_WithObject_cSystemP_eAction_cGOBJP_float_etc(struct Pt2_Tgt* t, char cat, struct Pt2_Hd* h, unsigned char flag, float val); /* merge_units */


/* PerformAction_WithObject(obj, action, target, arg). */
int Script_PerformAction_WithObject_2(L4ScriptArg* args) { extern int nCAS_PerformAction_WithObject_cSystemP_eAction_cGOBJP_charP_etc(int obj, int action, int target, int arg, int flags, float time); /* merge_units */
    volatile int arg = args[3].i; /* reloaded from the stack in the original */
    int action;
    int obj;

    action = args[1].c;
    obj = cSystem_SOBJ_convert(args[0].i);
    nCAS_PerformAction_WithObject_cSystemP_eAction_cGOBJP_charP_etc(obj, action, cGOBJ_SOBJ_convert(args[2].i), arg, 0, -1.0f);
    return 0;
}

/* PerformAction_WithObject(obj, action, target). */
int Script_PerformAction_WithObject(L4ScriptArg* args) { extern int nCAS_PerformAction_WithObject_cSystemP_eAction_cGOBJP_float_etc(int obj, int action, int target, int arg, float time); /* merge_units */
    int action;
    int obj;

    action = args[1].c;
    obj = cSystem_SOBJ_convert(args[0].i);
    nCAS_PerformAction_WithObject_cSystemP_eAction_cGOBJP_float_etc(obj, action, cGOBJ_SOBJ_convert(args[2].i), 0, -1.0f);
    return 0;
}
static inline void merge_flush_func_003E64D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E64D0 */

/* merge_units: begin func_003E65A0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma opt_propagation off

#if 0 /* merge_units */
extern void* cSystem_SOBJ_convert(void* object);
#endif /* merge_units */



#if 0 /* merge_units */
extern void nCAS_PerformAction_cSystemP_eAction_charP_float_etc(void* actor, signed char action, int target, int zero, float value);
#endif /* merge_units */
void nCAS_PerformAction_cSystemP_eAction_charP_float_etc(int a0, int a1, signed char* flag, int obj); /* merge_units */


/* Script native: makes the actor of args[0] perform action args[1] on args[2] with value args[3]; returns 0. */
int Script_PerformAction_3(ScriptArg* args)
{ extern void* cSystem_SOBJ_convert(void* object); extern void nCAS_PerformAction_cSystemP_eAction_charP_float_etc(void* actor, signed char action, int target, int zero, float value); /* merge_units */
    int target[1];
    int value[1];
    float v;
    value[0] = args[3].i;
    target[0] = args[2].i;
    v = *(float*)value;
    nCAS_PerformAction_cSystemP_eAction_charP_float_etc(cSystem_SOBJ_convert(args[0].p), args[1].c, *(int*)target, 0, v);
    return 0;
}
static inline void merge_flush_func_003E65A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E65A0 */

/* merge_units: begin func_003E6600 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct ActionArgs3 {
    void* obj;
    signed char action;
    char pad5[3];
    int param;
} ActionArgs3;

#if 0 /* merge_units */
extern void nCAS_PerformAction_cSystemP_eAction_charP_float_etc(void* actor, int action, int param, int extra, float time);
#endif /* merge_units */





/* Script native: PerformAction(obj, action, param). */
int Script_PerformAction_2(ActionArgs3* args) { extern void* cSystem_SOBJ_convert(void* object); extern void nCAS_PerformAction_cSystemP_eAction_charP_float_etc(void* actor, int action, int param, int extra, float time); /* merge_units */
    volatile int paramSlot = args->param;
    nCAS_PerformAction_cSystemP_eAction_charP_float_etc(cSystem_SOBJ_convert(args->obj), args->action, paramSlot, 0, -1.0f);
    return 0;
}
static inline void merge_flush_func_003E6600(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E6600 */

/* merge_units: begin func_003E6650 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct ActionArgs {
    void* obj;
    signed char action;
} ActionArgs;

#if 0 /* merge_units */
extern void nCAS_PerformAction_cSystemP_eAction(void* actor, int action);
#endif /* merge_units */
int nCAS_PerformAction_cSystemP_eAction(); /* merge_units */




/* Script native: PerformAction(obj, action). */
int Script_PerformAction(ActionArgs* args) { extern void* cSystem_SOBJ_convert(void* object); /* merge_units */
    nCAS_PerformAction_cSystemP_eAction(cSystem_SOBJ_convert(args->obj), args->action);
    return 0;
}
static inline void merge_flush_func_003E6650(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E6650 */

/* merge_units: begin nCAS_StopPerformingAction */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#if 0 /* merge_units */
Obj*cSystem_SOBJ_convert(int);
#endif /* merge_units */


void nCAS_StopPerformingAction(Obj*obj,unsigned char count){ extern int*cSystem_GetName(Obj*); extern void cMessage_ctor_cMessageNameR(ActionMsg*,void*); extern void QueueMessage_cMessageR_cSystemP_int(ActionMsg*,Obj*,int); /* merge_units */
 ActionMsg msg;
 int type=*cSystem_GetName(obj);if(type==cGobjController_mSystemName)obj=obj->target;
 cMessage_ctor_cMessageNameR(&msg,nMSGLIB_cCharActionMsg_mName);
 msg.count=count;msg.action=0x28;msg.on=2;msg.vt=D_004E01E0;msg.flag=8;msg.kind=0x40;
 QueueMessage_cMessageR_cSystemP_int(&msg,obj,0);msg.vt=nMSGLIB_cCharActionMsg_vtable;cMessage_dtor(&msg,0);
}
static inline void merge_flush_nCAS_StopPerformingAction(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end nCAS_StopPerformingAction */

/* merge_units: begin func_003E6750 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */




/* PerformAction without a target object. */
int nCAS_PerformAction_cSystemP_eAction(int obj, int action) { extern int nCAS_PerformAction_WithObject_cSystemP_eAction_cGOBJP_float_etc(int obj, int action, int target, int arg, float time); /* merge_units */
    return nCAS_PerformAction_WithObject_cSystemP_eAction_cGOBJP_float_etc(obj, action, 0, 0, -1.0f);
}
static inline void merge_flush_func_003E6750(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E6750 */

/* merge_units: begin character_3E6770 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#if 0 /* merge_units */
extern void nCAS_PerformAction_WithObject_cSystemP_eAction_cGOBJP_float_etc(int a0, int a1, int a2, int a3, int t0);
#endif /* merge_units */


#if 0 /* merge_units */
extern void nCAS_PerformAction_WithObject_cSystemP_eAction_cGOBJP_charP_etc(int a0, int a1, int a2, signed char* a3, int t0);
#endif /* merge_units */


void nCAS_PerformAction_cSystemP_eAction_charP_float_etc(int a0, int a1, signed char* flag, int obj) { extern void nCAS_PerformAction_WithObject_cSystemP_eAction_cGOBJP_float_etc(int a0, int a1, int a2, int a3, int t0); extern void nCAS_PerformAction_WithObject_cSystemP_eAction_cGOBJP_charP_etc(int a0, int a1, int a2, signed char* a3, int t0); /* merge_units */
    int cond;
    cond = *flag != 0;
    if (cond) goto L1;
    nCAS_PerformAction_WithObject_cSystemP_eAction_cGOBJP_float_etc(a0, a1, 0, obj, obj);
    goto L2;
L1:;
    nCAS_PerformAction_WithObject_cSystemP_eAction_cGOBJP_charP_etc(a0, 0x25, 0, flag, obj);
L2:;
}
static inline void merge_flush_character_3E6770(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end character_3E6770 */

/* merge_units: begin func_003E67C0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct Msg_3E67C0 { void* vt; char pad04[0x18]; int x1C; char pad20[4]; int cat; signed char kind; char pad29[3]; int id; int x30; float val; unsigned char flag; char pad39[3]; } Msg_3E67C0;
typedef struct Pt2_Tgt { char pad0[0x30]; void* owner; } Pt2_Tgt;
typedef struct Pt2_Hd { char pad0[0xC]; int id; } Pt2_Hd;
const float nCAS_PerformActionOnceThrough[2] = { -1.0f, 0.0f };
const float nCAS_PerformActionForever[2] = { -2.0f, 0.0f };
#if 0 /* merge_units */
extern int* cSystem_GetName(void);
#endif /* merge_units */

#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(Msg_3E67C0* m, void* type);
#endif /* merge_units */




#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(Msg_3E67C0* m, void* target, int x);
#endif /* merge_units */



int nCAS_PerformAction_WithObject_cSystemP_eAction_cGOBJP_float_etc(Pt2_Tgt* t, char cat, Pt2_Hd* h, unsigned char flag, float val) { extern int* cSystem_GetName(void); extern void cMessage_ctor_cMessageNameR(Msg_3E67C0* m, void* type); extern void QueueMessage_cMessageR_cSystemP_int(Msg_3E67C0* m, void* target, int x); /* merge_units */
    int tmp[1];
    int* idp;
    Msg_3E67C0 m;
    { int k = *cSystem_GetName(); if (k == cGobjController_mSystemName) t = (Pt2_Tgt*)t->owner; }
    if (val == (*(float*)nCAS_PerformActionOnceThrough)) val = -1.0f;
    else if (val == (*(float*)nCAS_PerformActionForever)) val = 3.4028235e38f;
    if (h) idp = &h->id;
    else { tmp[0] = -1; idp = tmp; }
    cMessage_ctor_cMessageNameR(&m, nMSGLIB_cCharActionMsg_mName);
    m.cat = cat;
    m.kind = 7;
    m.vt = nMSGLIB_cCharActionMsg_ObjectId_Int_Scalar_Bool_vtable;
    m.id = *idp;
    m.val = val;
    m.x30 = -1;
    m.x1C = 0x40;
    m.flag = flag;
    QueueMessage_cMessageR_cSystemP_int(&m, t, 0);
    m.vt = nMSGLIB_cCharActionMsg_vtable;
    cMessage_dtor(&m, 0);
}
static inline void merge_flush_func_003E67C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E67C0 */

/* merge_units: begin func_003E6910 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#include "canonical_key_copy.h"
typedef struct Str_3E6910 { unsigned int w[3]; } Str_3E6910;
typedef struct It_3E6910 { char* p; } It_3E6910;
typedef struct { char c[0x30]; } __attribute__((aligned(16))) Key_3E6910;
typedef struct Msg_3E6910 { void* vt; char pad04[0x18]; int x1C; unsigned char x20; char pad21[3]; int cat; signed char kind; char pad29[3]; int id; Key_3E6910 key; float val; unsigned char flag; } Msg_3E6910;
extern const float nCAS_PerformActionOnceThrough[2];
extern const float nCAS_PerformActionForever[2];
extern char nMSGLIB_cCharActionMsg_ObjectId_AnimName_Scalar_Bool_vtable[];
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(Msg_3E6910* m, void* type);
#endif /* merge_units */





#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(Msg_3E6910* m, void* target, int x);
#endif /* merge_units */





extern void std_basic_string_char_char_traits_char_ctor_charP(Str_3E6910* s, const char* c);
extern void std_basic_string_char_char_traits_char_assign_basicstringR(Str_3E6910* d, Str_3E6910* s);
extern void* String_Dtor(void* s, short f);
extern void std_basic_string_char_char_traits_char_begin(It_3E6910* out, Str_3E6910* s);
extern void std_basic_string_char_char_traits_char_end(It_3E6910* out, Str_3E6910* s);
extern int std_opNe_wrapiteratorR_wrapiteratorR(It_3E6910* a, It_3E6910* b);
extern char* std_wrap_iterator_basic_string_char_charPtr_opMul(It_3E6910* a);
extern void std_wrap_iterator_basic_string_char_charPtr_opInc(It_3E6910* a);
extern char* std_basic_string_char_char_traits_char_c_str(Str_3E6910* s);

static inline void KQ_Copy(void* dd, void* ss, int nn)
{
    int n = nn; void* d = dd; void* s = ss; __int128 q;
    asm {
        .set noreorder
    lp:
        lq q, 0(s)
        addiu d, d, 0x10
        addi n, n, -1
        addiu s, s, 0x10
        bgtz n, lp
        sq q, -0x10(d)
        .set reorder
    }
}
static inline Msg_3E6910* Msg_Init(Msg_3E6910* self, char cat, int* idp, Key_3E6910* key, float val, unsigned char flag)
{ extern void cMessage_ctor_cMessageNameR(Msg_3E6910* m, void* type); /* merge_units */
    cMessage_ctor_cMessageNameR(self, nMSGLIB_cCharActionMsg_mName);
    self->vt = nMSGLIB_cCharActionMsg_vtable;
    self->cat = cat;
    self->kind = 10;
    self->vt = nMSGLIB_cCharActionMsg_ObjectId_AnimName_Scalar_Bool_vtable;
    self->id = *idp;
    {
        int n = 3; void* s = key; void* d = &self->key; __int128 q;
        asm {
            .set noreorder
        lp:
            lq q, 0(s)
            addiu d, d, 0x10
            addi n, n, -1
            addiu s, s, 0x10
            bgtz n, lp
            sq q, -0x10(d)
            .set reorder
        }
    }
    self->val = val;
    self->flag = flag;
    return self;
}
static inline void Str_Ctor(Str_3E6910* self) { unsigned int i; for (i = 0; i < 3; i++) self->w[i] = 0; }
#pragma push
#pragma opt_common_subs off
#pragma opt_rotateloops off
#pragma opt_unroll_loops off
#pragma opt_strength_reduction off
#pragma opt_propagation off
int nCAS_PerformAction_WithObject_cSystemP_eAction_cGOBJP_charP_etc(Pt2_Tgt* t, char cat, Pt2_Hd* h, const char* name, unsigned char flag, float val)
{ extern int* cSystem_GetName(void); extern void QueueMessage_cMessageR_cSystemP_int(Msg_3E6910* m, void* target, int x); /* merge_units */
    Msg_3E6910* pm;
    int tmp[1];
    int* idp;
    Msg_3E6910 m;
    Key_3E6910 key;
    Str_3E6910 s;
    It_3E6910 it;
    It_3E6910 end;
    { int k = *cSystem_GetName(); if (k == cGobjController_mSystemName) t = (Pt2_Tgt*)t->owner; }
    if (val == (*(float*)nCAS_PerformActionOnceThrough)) val = -1.0f;
    else if (val == (*(float*)nCAS_PerformActionForever)) val = 3.4028235e38f;
    { Str_3E6910* ps = &s; Str_Ctor(ps); }
    if (*name) {
        Str_3E6910 t1;
        cat = 0x25;
        std_basic_string_char_char_traits_char_ctor_charP(&t1, name);
        std_basic_string_char_char_traits_char_assign_basicstringR(&s, &t1);
        String_Dtor(&t1, 0);
        std_basic_string_char_char_traits_char_begin(&it, &s);
        std_basic_string_char_char_traits_char_end(&end, &s);
        while (std_opNe_wrapiteratorR_wrapiteratorR(&it, &end)) {
            if (*std_wrap_iterator_basic_string_char_charPtr_opMul(&it) >= 'A' && *std_wrap_iterator_basic_string_char_charPtr_opMul(&it) <= 'Z') *std_wrap_iterator_basic_string_char_charPtr_opMul(&it) += 0x20;
            std_wrap_iterator_basic_string_char_charPtr_opInc(&it);
        }
    } else {
        Str_3E6910 t2;
        std_basic_string_char_char_traits_char_ctor_charP(&t2, name);
        std_basic_string_char_char_traits_char_assign_basicstringR(&s, &t2);
        String_Dtor(&t2, 0);
    }
    {
        char* c = std_basic_string_char_char_traits_char_c_str(&s);
        CANONICAL_KEY_INIT(key.c, c)
    }
    if (h) idp = &h->id;
    else { tmp[0] = -1; idp = tmp; }
    pm = &m; Msg_Init(pm, cat, idp, &key, val, flag);
    m.x20 = 1;
    m.x1C = 0x40;
    QueueMessage_cMessageR_cSystemP_int(&m, t, 0);
    m.vt = nMSGLIB_cCharActionMsg_vtable;
    cMessage_dtor(&m, 0);
    String_Dtor(&s, 0);
}
#pragma pop
static inline void merge_flush_func_003E6910(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E6910 */

/* merge_units: begin character_3E6C50 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "msg_clone.h"
static inline void CpSD(const void* s, void* d) { VCopyF(d, s); }
extern "C" char D_004DFD80[];
#if 0 /* merge_units */
extern "C" char nMSGLIB_cCharActionMsg_vtable[];
#endif /* merge_units */
#define nMSGLIB_cCharActionMsg_vtable (*(char (*)[])&nMSGLIB_cCharActionMsg_vtable) /* merge_units */




#if 0 /* merge_units */
extern "C" char D_004E0120[];
#endif /* merge_units */
#define D_004E0120 (*(char (*)[])&D_004E0120) /* merge_units */

MSG_CLONE_BEGIN(cCharActionMsg_MotionParams_Clone, 0x50, "character.hh", 0x3C8)
    p->vt = D_004DFD80;
    F(int, 0x4) = S(int, 0x4);
    F(int, 0x8) = S(int, 0x8);
    F(int, 0xC) = S(int, 0xC);
    F(int, 0x10) = S(int, 0x10);
    F(int, 0x14) = S(int, 0x14);
    F(int, 0x18) = S(int, 0x18);
    F(int, 0x1C) = S(int, 0x1C);
    F(char, 0x20) = S(char, 0x20);
    p->vt = nMSGLIB_cCharActionMsg_vtable;
    F(int, 0x24) = S(int, 0x24);
    F(char, 0x28) = S(char, 0x28);
    {
        char* d = (char*)p + 0x30;
        char* s = (char*)self + 0x30;
        CpSD(s, d);
    }
    F(float, 0x40) = S(float, 0x40);
    F(float, 0x44) = S(float, 0x44);
    F(char, 0x48) = S(char, 0x48);
    p->vt = D_004E0120;
MSG_CLONE_END
#undef nMSGLIB_cCharActionMsg_vtable /* merge_units */
#undef D_004E0120 /* merge_units */
static inline void merge_flush_character_3E6C50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end character_3E6C50 */

/* merge_units: begin character_3E6D90 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "v4_asm_copy.h"
static inline void CpSD_cter_3E6D90(const void* s, void* d) { V4Copy(d, s); }
#if 0 /* merge_units */
extern "C" char nMSGLIB_cCharActionMsg_Vector_vtable[];
#endif /* merge_units */
#define nMSGLIB_cCharActionMsg_Vector_vtable (*(char (*)[])&nMSGLIB_cCharActionMsg_Vector_vtable) /* merge_units */

#if 0 /* merge_units */
extern "C" char nMSGLIB_cCharActionMsg_vtable[];
#endif /* merge_units */
#define nMSGLIB_cCharActionMsg_vtable (*(char (*)[])&nMSGLIB_cCharActionMsg_vtable) /* merge_units */



MSG_CLONE_BEGIN(cCharActionMsg_Vector_Clone, 0x40, "character.hh", 0x239)
    p->vt = D_004DFD80;
    F(int, 0x4) = S(int, 0x4);
    F(int, 0x8) = S(int, 0x8);
    F(int, 0xC) = S(int, 0xC);
    F(int, 0x10) = S(int, 0x10);
    F(int, 0x14) = S(int, 0x14);
    F(int, 0x18) = S(int, 0x18);
    F(int, 0x1C) = S(int, 0x1C);
    F(char, 0x20) = S(char, 0x20);
    p->vt = nMSGLIB_cCharActionMsg_vtable;
    F(int, 0x24) = S(int, 0x24);
    F(char, 0x28) = S(char, 0x28);
    p->vt = nMSGLIB_cCharActionMsg_Vector_vtable;
    {
        char* d = (char*)p + 0x30;
        char* s = (char*)self + 0x30;
        CpSD_cter_3E6D90(s, d);
    }
MSG_CLONE_END
#undef nMSGLIB_cCharActionMsg_Vector_vtable /* merge_units */
#undef nMSGLIB_cCharActionMsg_vtable /* merge_units */
static inline void merge_flush_character_3E6D90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end character_3E6D90 */

/* merge_units: begin character_3E6EC0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on

#if 0 /* merge_units */
extern "C" char nMSGLIB_cCharActionMsg_ObjectId_Int_Scalar_Bool_vtable[];
#endif /* merge_units */
#define nMSGLIB_cCharActionMsg_ObjectId_Int_Scalar_Bool_vtable (*(char (*)[])&nMSGLIB_cCharActionMsg_ObjectId_Int_Scalar_Bool_vtable) /* merge_units */



#if 0 /* merge_units */
extern "C" char nMSGLIB_cCharActionMsg_vtable[];
#endif /* merge_units */
#define nMSGLIB_cCharActionMsg_vtable (*(char (*)[])&nMSGLIB_cCharActionMsg_vtable) /* merge_units */



MSG_CLONE_BEGIN(cCharActionMsg_ObjectId_Int_Scalar_Bool_Clone, 0x3C, "character.hh", 0x2D8)
    p->vt = D_004DFD80;
    F(int, 0x4) = S(int, 0x4);
    F(int, 0x8) = S(int, 0x8);
    F(int, 0xC) = S(int, 0xC);
    F(int, 0x10) = S(int, 0x10);
    F(int, 0x14) = S(int, 0x14);
    F(int, 0x18) = S(int, 0x18);
    F(int, 0x1C) = S(int, 0x1C);
    F(char, 0x20) = S(char, 0x20);
    p->vt = nMSGLIB_cCharActionMsg_vtable;
    F(int, 0x24) = S(int, 0x24);
    F(char, 0x28) = S(char, 0x28);
    p->vt = nMSGLIB_cCharActionMsg_ObjectId_Int_Scalar_Bool_vtable;
    F(int, 0x2C) = S(int, 0x2C);
    F(int, 0x30) = S(int, 0x30);
    F(float, 0x34) = S(float, 0x34);
    F(unsigned char, 0x38) = S(unsigned char, 0x38);
MSG_CLONE_END
#undef nMSGLIB_cCharActionMsg_ObjectId_Int_Scalar_Bool_vtable /* merge_units */
#undef nMSGLIB_cCharActionMsg_vtable /* merge_units */
static inline void merge_flush_character_3E6EC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end character_3E6EC0 */

/* merge_units: begin character_3E7000 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on

#if 0 /* merge_units */
extern "C" char D_004E0180[];
#endif /* merge_units */
#define D_004E0180 (*(char (*)[])&D_004E0180) /* merge_units */

#if 0 /* merge_units */
extern "C" char nMSGLIB_cCharActionMsg_vtable[];
#endif /* merge_units */
#define nMSGLIB_cCharActionMsg_vtable (*(char (*)[])&nMSGLIB_cCharActionMsg_vtable) /* merge_units */



MSG_CLONE_BEGIN(cCharActionMsg_ObjectId_Int_Clone, 0x34, "character.hh", 0x296)
    p->vt = D_004DFD80;
    F(int, 0x4) = S(int, 0x4);
    F(int, 0x8) = S(int, 0x8);
    F(int, 0xC) = S(int, 0xC);
    F(int, 0x10) = S(int, 0x10);
    F(int, 0x14) = S(int, 0x14);
    F(int, 0x18) = S(int, 0x18);
    F(int, 0x1C) = S(int, 0x1C);
    F(char, 0x20) = S(char, 0x20);
    p->vt = nMSGLIB_cCharActionMsg_vtable;
    F(int, 0x24) = S(int, 0x24);
    F(char, 0x28) = S(char, 0x28);
    p->vt = D_004E0180;
    F(int, 0x2C) = S(int, 0x2C);
    F(int, 0x30) = S(int, 0x30);
MSG_CLONE_END
#undef D_004E0180 /* merge_units */
#undef nMSGLIB_cCharActionMsg_vtable /* merge_units */
static inline void merge_flush_character_3E7000(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end character_3E7000 */

/* merge_units: begin character_3E7130 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#if 0 /* merge_units */
extern "C" char nMSGLIB_cCharActionMsg_ObjectId_vtable[];
#endif /* merge_units */
#define nMSGLIB_cCharActionMsg_ObjectId_vtable (*(char (*)[])&nMSGLIB_cCharActionMsg_ObjectId_vtable) /* merge_units */

#if 0 /* merge_units */
extern "C" char nMSGLIB_cCharActionMsg_vtable[];
#endif /* merge_units */
#define nMSGLIB_cCharActionMsg_vtable (*(char (*)[])&nMSGLIB_cCharActionMsg_vtable) /* merge_units */



MSG_CLONE_BEGIN(cCharActionMsg_ObjectId_Clone, 0x30, "character.hh", 0x267)
    p->vt = D_004DFD80;
    F(int, 0x4) = S(int, 0x4);
    F(int, 0x8) = S(int, 0x8);
    F(int, 0xC) = S(int, 0xC);
    F(int, 0x10) = S(int, 0x10);
    F(int, 0x14) = S(int, 0x14);
    F(int, 0x18) = S(int, 0x18);
    F(int, 0x1C) = S(int, 0x1C);
    F(char, 0x20) = S(char, 0x20);
    p->vt = nMSGLIB_cCharActionMsg_vtable;
    F(int, 0x24) = S(int, 0x24);
    F(char, 0x28) = S(char, 0x28);
    p->vt = nMSGLIB_cCharActionMsg_ObjectId_vtable;
    F(int, 0x2C) = S(int, 0x2C);
MSG_CLONE_END
#undef nMSGLIB_cCharActionMsg_ObjectId_vtable /* merge_units */
#undef nMSGLIB_cCharActionMsg_vtable /* merge_units */
static inline void merge_flush_character_3E7130(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end character_3E7130 */
