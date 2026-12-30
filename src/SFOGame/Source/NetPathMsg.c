/*
 * SFOGame/Source/NetPathMsg: 6 files, 002D78C0-002D79D0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_002D78C0 */
#pragma push /* merge_units */
#include "types.h"
/* Loads the saved id pair and position, then registers the net message type. */
typedef struct Vec2D78C0 { float x, y, z; } Vec2D78C0;
typedef struct Ids2D78C0 { int a, b; } Ids2D78C0;
extern int NetRegisterMessageStart(void);
extern int cMessage_RegisterFields(void* f);
extern int NetMessageField(void* f, void* buf, int size, int count);
extern int NetRegisterMessage(void* t, int id, void* fn);
extern int nMSGGAME_cNetPathMsg_m_uiMsgID;
extern int cNetPathMsg_PathCallback(int a0, int a1, int a2, void* packet);
/* Resets a pair of ids to -1. */
static inline void IInit2D78C0(Ids2D78C0* i) { i->a = -1; i->b = -1; }
/* Registers the path net message fields and its receive callback. */
unsigned char cNetPathMsg_InitNet(void)
{
    struct { long long file; Ids2D78C0 ids; int pad; Vec2D78C0 v; } L;
    int err;
    unsigned char ok;
    Vec2D78C0* p;
    ok = 0;
    p = &L.v;
    p->x = -1.0f; L.v.y = -1.0f; L.v.z = -1.0f;
#if REGION_KOR
    *(int*)((char*)&L + 12) = -1; *(int*)((char*)&L + 8) = -1;
#else
    IInit2D78C0((Ids2D78C0*)((char*)&L + 8));
#endif
    err = NetRegisterMessageStart();
    if (err == 0 && cMessage_RegisterFields(&L.file) && err == 0 &&
        NetMessageField(&L.file, p, 12, 1) == 0 &&
        NetMessageField(&L.file, &L.ids, 4, 2) == 0 &&
        NetRegisterMessage(&nMSGGAME_cNetPathMsg_m_uiMsgID, 2, cNetPathMsg_PathCallback) == 0)
        ok = 1;
    return ok;
}
static inline void merge_flush_func_002D78C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D78C0 */

/* merge_units: begin func_002D79A0 */
#pragma push /* merge_units */
#include "loose02_types.h"

/* Writes the object's position as a homogeneous vector (w = 1). */
void cNetPathMsg_GetDestination(PosObj38* self, Vec4* out) {
    float x;
    float y;
    float z;

    x = self->x;
    out->x = x;
    y = self->y;
    out->y = y;
    z = self->z;
    out->z = z;
    out->w = 1.0f;
}
static inline void merge_flush_func_002D79A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D79A0 */

/* merge_units: begin func_002D79D0 */
#pragma push /* merge_units */
#include "message_pack.h"
#define MP_F(p, off) (*(float*)((char*)(p) + (off)))
#define PACK_BODY(e, b) MP_I(b, 0x8) = MP_I(e, 0x2C); MP_I(b, 0xC) = MP_I(e, 0x30); MP_U(b, 0x10) = MP_U(e, 0x34); MP_F(b, 0x14) = MP_F(e, 0x38); MP_F(b, 0x18) = MP_F(e, 0x3C); MP_F(b, 0x1C) = MP_F(e, 0x40); MP_I(e, 0x1C) = 0x40;
/* Serializes a path message into the network buffer. */
DEFINE_MESSAGE_PACK(cNetPathMsg_Pack, 0x20, nMSGGAME_cNetPathMsg_m_uiMsgID, PACK_BODY)
static inline void merge_flush_func_002D79D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D79D0 */

/* merge_units: begin func_002D7A80 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "net_recv_guard.h"
typedef struct Node2D7A80 { char pad[0x10]; void* val; } Node2D7A80;
typedef struct V2D7A80 { float x, y, z; } V2D7A80;
typedef struct Evt2D7A80 { void* vt; char p4[0x28]; int f2C; int f30; unsigned char f34; char p35[3]; V2D7A80 v; } Evt2D7A80;
typedef struct Arg2D7A80 { int kind; int id; int f8; int fC; unsigned char b10; char p11[3]; V2D7A80 v; } Arg2D7A80;
extern "C" {
extern void cMessage_ctor_cMessageNameR_messagebaseR(Evt2D7A80* e, void* type, Arg2D7A80* a);
extern void QueueMessage_cMessageR_cSystemP_int_int(Evt2D7A80* e, void* obj, int a, int b);
extern void* cMessage_dtor(void* e, short f);
extern char cNetObj_m_MapOfNetObjs[];
extern void std_tree_pair_int_value_compare_find_intR(Node2D7A80** out, void* map, int* key);
extern void std_map_int_netSystemField_end(void* out, void* map);
extern void cAssocArray_int_netSystemField_Iterator_ctor(Node2D7A80** out, void* in);
extern char nMSGGAME_cNetPathMsg_vtable[];
extern char nMSGGAME_cNetPathMsg_mName[];
extern unsigned char cDME_m_bNetSync;
}
/* Returns whether two tree nodes are the same. */
static inline int Eq2D7A80(Node2D7A80* a, Node2D7A80* b) { return a == b; }
#pragma push
#pragma bool off
#pragma opt_propagation off
/* Network receive handler: rebuilds a path message and queues it to the registered net system. */
extern "C" int cNetPathMsg_PathCallback(int a0, int a1, int a2, void* packet) {
    Arg2D7A80* arg = (Arg2D7A80*)packet;
    NetRecvGuard g;
    if (cDME_m_bNetSync) {
        Evt2D7A80 e;
        int k[1];
        Node2D7A80* end[1];
        Node2D7A80* it[1];
        int tmp[1];
        Node2D7A80* n;
Arg2D7A80* a = arg;
void* m = cNetObj_m_MapOfNetObjs;
Evt2D7A80* p = &e;
        cMessage_ctor_cMessageNameR_messagebaseR(p, nMSGGAME_cNetPathMsg_mName, a);
        e.vt = nMSGGAME_cNetPathMsg_vtable;
        e.v.x = -1.0f;
        e.v.y = -1.0f;
        e.v.z = -1.0f;
        p->f2C = -1;
        p->f30 = -1;
        p->v.x = a->v.x;
        p->v.y = a->v.y;
        p->v.z = a->v.z;
        p->f34 = a->b10;
        p->f2C = a->f8;
        p->f30 = a->fC;
        k[0] = a->id;
        std_tree_pair_int_value_compare_find_intR(it, m, k);
        n = it[0];
        std_map_int_netSystemField_end(tmp, m);
        cAssocArray_int_netSystemField_Iterator_ctor(end, tmp);
        if (Eq2D7A80(n, end[0]) ^ 1) QueueMessage_cMessageR_cSystemP_int_int(&e, n->val, 0, 0);
        e.vt = nMSGGAME_cNetPathMsg_vtable;
        cMessage_dtor(&e, 0);
    }
    return 0x20;
}
#pragma pop
static inline void merge_flush_func_002D7A80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D7A80 */

/* merge_units: begin func_002D7BE0 */
#pragma push /* merge_units */
typedef struct S7BE0b { float x, y, z; int pad; int st; int p14[3]; int *list; int p24; int n; } S7BE0b;
typedef struct S7BE0a { char p0[0x2C]; int last; int first; char bool34; char p35[3]; float x, y, z; } S7BE0a;
extern void cNetObj_SendMessage_int_cMessageR_int_int(int, S7BE0a *, int, int);
/* Builds a path message for the given target and sends it over the network. */
void cNetPathMsg_SendPath(S7BE0a *m, int t, S7BE0b *s)
{
    if (s->n) {
        m->last = s->list[s->n - 1];
        m->first = s->list[0];
    } else {
        m->last = -1;
        m->first = -1;
    }
    m->x = s->x;
    m->y = s->y;
    m->z = s->z;
    m->bool34 = !(s->st >= 0);
    cNetObj_SendMessage_int_cMessageR_int_int(t, m, -1, -1);
}
static inline void merge_flush_func_002D7BE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D7BE0 */

/* merge_units: begin func_002D7C60 */
#pragma push /* merge_units */
/* Returns the controller type for a net player (4). */
int cNetPlayer_GetControllerType(void) {
    return 4;
}

/* Always reports that this is a player. */
int cNetPlayer_IsPlayer(void) {
    return 1;
}
static inline void merge_flush_func_002D7C60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D7C60 */
