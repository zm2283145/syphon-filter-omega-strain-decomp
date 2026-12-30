/*
 * SFOGame/Source/NetGeneratorCreate: 6 files, 002D0FE0-002D1430
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_002D0FE0 */
#pragma push /* merge_units */
#include "types.h"
/* Loads the saved settings block field by field, then registers the net message type. */
extern int NetRegisterMessageStart(void);
extern int cMessage_RegisterFields(void* f);
extern int NetMessageField(void* f, void* buf, int size, int count);
extern int NetRegisterMessage(void* t, int id, void* fn);
extern int nMSGGAME_cNetGeneratorCreateMsg_m_uiMsgID;

#if 0 /* merge_units */
extern void cNetGeneratorCreateMsg_GeneratorCreateCallback(void);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Arg2D11D0; /* merge_units */
#pragma pop /* merge_units */
int cNetGeneratorCreateMsg_GeneratorCreateCallback(int a0, int a1, int a2, struct Arg2D11D0* arg); /* merge_units */
#define cNetGeneratorCreateMsg_GeneratorCreateCallback(a0, a1, a2, a3) ((void)cNetGeneratorCreateMsg_GeneratorCreateCallback((int)(a0), (int)(a1), (int)(a2), (void *)(a3))) /* merge_units */


unsigned char cNetGeneratorCreateMsg_InitNet(void)
{
    struct { long long file; int a, b, c; float d[3]; float e[3]; int f, g; } L;
    int err; unsigned char ok = 0; err = NetRegisterMessageStart();
    if (err == 0 && cMessage_RegisterFields(&L.file) && err == 0 &&
        NetMessageField(&L.file, &L.a, 4, 1) == 0 &&
        NetMessageField(&L.file, &L.b, 4, 1) == 0 &&
        NetMessageField(&L.file, &L.c, 4, 1) == 0 &&
        NetMessageField(&L.file, L.d, 12, 3) == 0 &&
        NetMessageField(&L.file, L.e, 12, 3) == 0 &&
        NetMessageField(&L.file, &L.f, 4, 1) == 0 &&
        NetMessageField(&L.file, &L.g, 4, 1) == 0 &&
        NetRegisterMessage(&nMSGGAME_cNetGeneratorCreateMsg_m_uiMsgID, 2, cNetGeneratorCreateMsg_GeneratorCreateCallback) == 0)
        ok = 1;
    return ok;
}
#undef cNetGeneratorCreateMsg_GeneratorCreateCallback /* merge_units */
static inline void merge_flush_func_002D0FE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D0FE0 */

/* merge_units: begin func_002D1100 */
#pragma push /* merge_units */
#include "message_pack.h"
#define MP_F(p, off) (*(float*)((char*)(p) + (off)))
#define PACK_BODY(e, b) MP_I(b, 0x8) = MP_I(e, 0x50); MP_I(b, 0xC) = MP_I(e, 0x54); MP_I(b, 0x10) = MP_I(e, 0x58); MP_F(b, 0x14) = MP_F(e, 0x40); MP_F(b, 0x18) = MP_F(e, 0x44); MP_F(b, 0x1C) = MP_F(e, 0x48); MP_F(b, 0x20) = MP_F(e, 0x30); MP_F(b, 0x24) = MP_F(e, 0x34); MP_F(b, 0x28) = MP_F(e, 0x38); MP_I(b, 0x2C) = MP_I(e, 0x5C); MP_I(b, 0x30) = MP_I(e, 0x60);
DEFINE_MESSAGE_PACK(cNetGeneratorCreateMsg_Pack, 0x34, nMSGGAME_cNetGeneratorCreateMsg_m_uiMsgID, PACK_BODY)
static inline void merge_flush_func_002D1100(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D1100 */

/* merge_units: begin func_002D11D0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "net_recv_guard.h"
typedef struct Ent2D11D0 { int a; void* b; } Ent2D11D0;
typedef struct Evt2D11D0 { void* vt; char p4[0x74]; } Evt2D11D0;
typedef struct Arg2D11D0 { int kind; int id; } Arg2D11D0;
extern "C" {
#if 0 /* merge_units */
extern void cNetGeneratorCreateMsg_ctor(Evt2D11D0* e, Arg2D11D0* a);
#endif /* merge_units */
struct Evt2D1290; /* merge_units */
struct Src2D1290; /* merge_units */
Evt2D1290* cNetGeneratorCreateMsg_ctor(Evt2D1290* self, Src2D1290* s); /* merge_units */
#define cNetGeneratorCreateMsg_ctor(a0, a1) ((void)cNetGeneratorCreateMsg_ctor((Evt2D1290 *)(a0), (Src2D1290 *)(a1))) /* merge_units */


extern void QueueMessage_cMessageR_cSystemP_int_int(Evt2D11D0* e, void* obj, int a, int b);
extern void* cMessage_dtor(void* e, short f);
extern char cNetObj_m_MapOfNetObjs[];
extern void** cNetObj_GetNetSystem(int);
#if 0 /* merge_units */
extern Ent2D11D0* std_tree_pair_int_value_compare_find_or_insert(void* map, int* key);
#endif /* merge_units */
struct C3NrPair; /* merge_units */
struct C3NrMap; /* merge_units */
C3NrPair* std_tree_pair_int_value_compare_find_or_insert(C3NrMap* m, int* key); /* merge_units */
#define std_tree_pair_int_value_compare_find_or_insert(a0, a1) ((Ent2D11D0 *)std_tree_pair_int_value_compare_find_or_insert((C3NrMap *)(a0), (a1))) /* merge_units */


extern char nMSGGAME_cNetGeneratorCreateMsg_vtable[];
extern unsigned char cDME_m_bNetSync;
}
#pragma push
#pragma opt_propagation off
extern "C" int cNetGeneratorCreateMsg_GeneratorCreateCallback(int a0, int a1, int a2, Arg2D11D0* arg) {
    NetRecvGuard g;
    if (cDME_m_bNetSync) {
        Evt2D11D0 e;
        int k[1];
        Arg2D11D0* a = arg;
void* m = cNetObj_m_MapOfNetObjs;
        cNetGeneratorCreateMsg_ctor(&e, a);
        if (cNetObj_GetNetSystem(a->id)) {
            k[0] = a->id;
            QueueMessage_cMessageR_cSystemP_int_int(&e, std_tree_pair_int_value_compare_find_or_insert(m, k)->b, 0, 0);
        }
        e.vt = nMSGGAME_cNetGeneratorCreateMsg_vtable;
        cMessage_dtor(&e, 0);
    }
    return 0x34;
}
#pragma pop
#undef cNetGeneratorCreateMsg_ctor /* merge_units */
#undef std_tree_pair_int_value_compare_find_or_insert /* merge_units */
static inline void merge_flush_func_002D11D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D11D0 */

/* merge_units: begin func_002D1290 */
#pragma push /* merge_units */
#pragma cplusplus on
struct V4 {
    float x, y, z, w;
    V4() {}
    V4& operator=(const V4& o) { V4* d = this; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(d), "r"(&o) : "memory"); return *this; }
};
struct P3 : V4 { P3(float a, float b, float c) { x = a; y = b; z = c; } };
struct P4 : V4 { P4(float a, float b, float c) { x = a; y = b; z = c; w = 1.0f; } };
struct Src2D1290 { char p0[8]; int a; int b; int c; float px, py, pz; float qx, qy, qz; int d; int e; };
struct Evt2D1290 { void* vt; char p4[0x2C]; V4 v30; V4 v40; int a50, a54, a58, a5C, a60; };
extern "C" {
extern char nMSGGAME_cNetGeneratorCreateMsg_m_Name[];
void cMessage_ctor_cMessageNameR(Evt2D1290* e, void* type);
Evt2D1290* cNetGeneratorCreateMsg_ctor(Evt2D1290* self, Src2D1290* s);
}
extern "C" Evt2D1290* cNetGeneratorCreateMsg_ctor(Evt2D1290* self, Src2D1290* s) {
    cMessage_ctor_cMessageNameR(self, nMSGGAME_cNetGeneratorCreateMsg_m_Name);
    self->vt = nMSGGAME_cNetGeneratorCreateMsg_vtable;
    self->a50 = s->a;
    self->a54 = s->b;
    self->a58 = s->c;
    self->v40 = P3(s->px, s->py, s->pz);
    self->v30 = P4(s->qx, s->qy, s->qz);
    self->a5C = s->d;
    self->a60 = s->e;
    return self;
}
static inline void merge_flush_func_002D1290(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D1290 */

/* merge_units: begin func_002D1360 */
#pragma push /* merge_units */
typedef struct C3NrPair { int key; int recv; int id; unsigned char flag; int a; int b; } C3NrPair;
typedef struct C3NrNode { struct C3NrNode* left; struct C3NrNode* right; int pad; C3NrPair v; } C3NrNode;
typedef struct C3NrMap { int pad; C3NrNode* root; } C3NrMap;
#if 0 /* merge_units */
extern C3NrNode* std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR(C3NrMap* m, C3NrNode* parent, unsigned char left, unsigned char leftmost, C3NrPair* v);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR_Node; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR_Tree; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct TIV_002D1430; /* merge_units */
#pragma pop /* merge_units */
struct std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR_Node* std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR(struct std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR_Tree* tree, struct std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR_Node* parent, unsigned char left, unsigned char first, const struct TIV_002D1430* src); /* merge_units */
#define std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR(a0, a1, a2, a3, a4) ((C3NrNode *)std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR((void *)(a0), (void *)(a1), (a2), (a3), (void *)(a4))) /* merge_units */

C3NrPair* std_tree_pair_int_value_compare_find_or_insert(C3NrMap* m, int* key)
{
    C3NrNode* cand = 0;
    C3NrNode* parent = (C3NrNode*)&m->root;
    C3NrNode* x = m->root;
    unsigned char left = 1;
    unsigned char leftmost = left;
    while (x != 0) {
        parent = x;
        if (*key < x->v.key) {
            x = x->left;
            left = 1;
        } else {
            cand = x;
            x = x->right;
            left = 0;
            leftmost = 0;
        }
    }
    if (cand == 0 || cand->v.key < *key) {
        C3NrPair p;
        p.key = *key;
        p.recv = 0;
        p.id = -1;
        p.flag = 0;
        p.a = 0;
        p.b = 0;
        return &std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR(m, parent, left, leftmost, &p)->v;
    }
    return &cand->v;
}
#undef std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR /* merge_units */
static inline void merge_flush_func_002D1360(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D1360 */

/* merge_units: begin func_002D1430 */
#pragma push /* merge_units */
#pragma cplusplus on
#ifndef TREE_INSERT_V8X_H
#define TREE_INSERT_V8X_H

/*
 * Red-black tree node insert for an 8-byte value (node: left, right,
 * parent|color, value at +0xC; tree: count, root, -, leftmost): count
 * overflow check, allocate the 0x14-byte node under the allocator guard,
 * placement-copy the value, link it under parent, bump the count and
 * rebalance (rebalanceFn). VT is TIValueFI (float, int) or TIValueII.
 * C++ only (#pragma cplusplus on before including).
 */
#include "tstr_types.h"

struct TIValueFI { float f; int i; };
struct TIValueII { int a; int b; };

#define DEFINE_TREE_INSERT_V8X(name, VT, errSym, allocFile, allocLine, rebalanceFn) \
    struct name##_Node { name##_Node* left; name##_Node* right; unsigned int parentAndColor; VT value; }; \
    struct name##_Tree { unsigned int count; name##_Node* root; int pad; name##_Node* leftmost; }; \
    extern "C" {                                                              \
    extern char errSym[];                                                     \
    extern char allocFile[];                                                  \
    void rebalanceFn(void* node, void* root);                                 \
    }                                                                         \
    extern "C" name##_Node* name(name##_Tree* tree, name##_Node* parent,      \
                                 unsigned char left, unsigned char first, const VT* src)          \
    {                                                                         \
        if (tree->count > 0xFFFFFFFFU - 1) {                                  \
            Libc_Fprintf(_impure_ptr->stream, errSym);                        \
            Libc_Abort();                                                  \
        }                                                                     \
        name##_Node* node = (name##_Node*)TStr_Alloc(sizeof(name##_Node), allocFile, (allocLine)); \
        VT* v = &node->value;                                                 \
        if (v)                                                                \
            *v = *src;                                                        \
        node->right = 0;                                                      \
        node->left = 0;                                                       \
        node->parentAndColor = (unsigned int)parent | (node->parentAndColor & 1); \
        if (left)                                                             \
            parent->left = node;                                              \
        else                                                                  \
            parent->right = node;                                             \
        tree->count++;                                                        \
        rebalanceFn(node, tree->root);                                        \
        if (first)                                                            \
            tree->leftmost = node;                                            \
        return node;                                                          \
    }

#endif /* TREE_INSERT_V8X_H */
struct TIV_002D1430 { int w0; int w1; int w2; unsigned char w3; int w4; int w5; };

extern "C" { char D_004AD4C0[] = "tree::insert length error\n"; }
DEFINE_TREE_INSERT_V8X(std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR, TIV_002D1430, D_004AD4C0, D_004AD508, 0x5C, std_red_black_tree_1_balance_insert)
static inline void merge_flush_func_002D1430(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D1430 */
