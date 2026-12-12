/*
 * SFOGame/Source/hotbox: 14 files, 00171B30-00171EA0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00171B30 */
#pragma push /* merge_units */
#include "region.h"

#include "types.h"

typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4;
V4* cVector_Transform_cMatrixR(V4* a, V4* b) {
    asm {
        lqc2 vf8, 0x0(a)
        lqc2 vf4, 0x0(b)
        lqc2 vf5, 0x10(b)
        lqc2 vf6, 0x20(b)
        lqc2 vf7, 0x30(b)
        vmulax.xyzw ACC, vf4, vf8x
        vmadday.xyzw ACC, vf5, vf8y
        vmaddaz.xyzw ACC, vf6, vf8z
        vmaddw.xyzw vf12, vf7, vf8w
        sqc2 vf12, 0x0(a)
    }
    return a;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00171B30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00171B30 */

/* merge_units: begin func_00171B60 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct F6HbEvt { char pad[0x24]; unsigned char kind; char pad2[0xB]; int arg; } F6HbEvt;
#if 0 /* merge_units */
extern "C" int* cMessage_Name(F6HbEvt*);
#endif /* merge_units */
extern "C" void* cMessage_Name(void*); /* merge_units */
#define cMessage_Name(a0) ((int *)cMessage_Name((void *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern "C" int D_004EE698;
#endif /* merge_units */
extern char D_004EE698 []; /* merge_units */
#define D_004EE698 (*(int*)&D_004EE698) /* merge_units */

struct F6Hb { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void Handle(int a); };
#if 0 /* merge_units */
extern "C" void cHotbox_HandleEnter(F6Hb*, int);
#endif /* merge_units */
struct cHotbox; /* merge_units */
struct SfGameObject; /* merge_units */
extern "C" void cHotbox_HandleEnter(cHotbox* arg0, SfGameObject* arg1); /* merge_units */
#define cHotbox_HandleEnter(a0, a1) (cHotbox_HandleEnter((cHotbox *)(a0), (SfGameObject *)(a1))) /* merge_units */

#if 0 /* merge_units */
extern "C" void cHotbox_HandleExit(F6Hb*, int);
#endif /* merge_units */
struct O171; /* merge_units */
struct E171; /* merge_units */
extern "C" void cHotbox_HandleExit(O171* o, E171* ev); /* merge_units */
#define cHotbox_HandleExit(a0, a1) (cHotbox_HandleExit((O171 *)(a0), (E171 *)(a1))) /* merge_units */

extern "C" int cHotbox_HandleMessage(F6Hb* self, F6HbEvt* e)
{
    int t = *cMessage_Name(e);
    if (t == D_004EE698) {
        switch (e->kind) {
        case 0:
            cHotbox_HandleEnter(self, e->arg);
            break;
        case 1:
            break;
        case 2:
            cHotbox_HandleExit(self, e->arg);
            break;
        case 3:
            self->Handle(e->arg);
            break;
        }
        return 1;
    }
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMessage_Name /* merge_units */
#undef D_004EE698 /* merge_units */
#undef cHotbox_HandleEnter /* merge_units */
#undef cHotbox_HandleExit /* merge_units */
static inline void merge_flush_func_00171B60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00171B60 */

/* merge_units: begin func_00171C40 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * cHotbox interaction volumes, cHotboxMsg and the script natives that use them.
 */

#include "hotbox_types.h"

extern int std_vector_pod_int_insert(PtrVec* v, int* pos, int n, int* value);
extern int std_vector_cGOBJPtr_push_back(PtrVec* v, int* value);

/* Appends value to the vector at +0x60. */
void cHotbox_AddTarget(cHotbox* self, int value) {
    std_vector_cGOBJPtr_push_back(&self->unk60, &value);
}

/* push_back on a pointer vector. */
int std_vector_cGOBJPtr_push_back(PtrVec* v, int* value) {
    return std_vector_pod_int_insert(v, v->data + v->count, 1, value);
}
static inline void merge_flush_func_00171C40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00171C40 */

/* merge_units: begin func_00171C90 */
#pragma push /* merge_units */
typedef struct Msg_1C90 { void* vt; char pad[0x1C]; unsigned char kind; char pad21[0x1F]; } Msg_1C90;
typedef struct Leaf_1C90 { char pad[0x68]; int f68; } Leaf_1C90;
typedef struct Item_1C90 { char pad[0x49]; unsigned char f49; char pad4A[0x4E]; PtrVec f98; } Item_1C90;
typedef struct Obj_1C90 { char pad[0x60]; PtrVec items; char pad6C[0x24]; int f90; int f94; } Obj_1C90;
#if 0 /* merge_units */
void cGOBJTriggerEventMsg_ctor(Msg_1C90* m, int type, int a, int b, Obj_1C90* src);
#endif /* merge_units */
void cGOBJTriggerEventMsg_ctor(void*, int, int, void*, int); /* merge_units */
#define cGOBJTriggerEventMsg_ctor(a0, a1, a2, a3, a4) (cGOBJTriggerEventMsg_ctor((void *)(a0), (a1), (a2), (void *)(a3), (int)(a4))) /* merge_units */

#if 0 /* merge_units */
int QueueMessage_cMessageR_cSystemP_int(Msg_1C90*, void*, int);
#endif /* merge_units */
int QueueMessage_cMessageR_cSystemP_int(void* msg, void* target, int immediate); /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) (QueueMessage_cMessageR_cSystemP_int((void *)(a0), (a1), (a2))) /* merge_units */

void* cMessage_dtor(void*, short);
int* cArray_cGameGOBJPtr_opIndex(PtrVec* v, int i);
#if 0 /* merge_units */
int cArray_cGameGOBJPtr_Size(PtrVec* v);
#endif /* merge_units */
int cArray_cGameGOBJPtr_Size(); /* merge_units */

#if 0 /* merge_units */
int** std_vector_pod_int_data(PtrVec* v);
#endif /* merge_units */
void * std_vector_pod_int_data(); /* merge_units */
#define std_vector_pod_int_data(...) ((int * *)std_vector_pod_int_data(__VA_ARGS__)) /* merge_units */

extern unsigned char D_005721C0;
extern unsigned char g_IsMultiplayer;
extern char D_004DAF10[];
#if REGION_KOR
/* Korean: the item array pointer is read through its address (the address is hoisted out of the loop). */
static inline int** DataP_1C90(PtrVec* v) { return (int**)&v->data; }
#define ITEM_1C90(self, i) ((*DataP_1C90(&(self)->items))[i])
#else
#undef ITEM_1C90 /* merge_units */
#define ITEM_1C90(self, i) ((self)->items.data[i])
#endif
static inline unsigned char IsLocal_1C90(void) { unsigned char v; if (g_IsMultiplayer) v = D_005721C0; else v = 1; return v; }
static inline Leaf_1C90* First_1C90(PtrVec* v) { return cArray_cGameGOBJPtr_Size(v) ? (Leaf_1C90*)*cArray_cGameGOBJPtr_opIndex(v, 0) : 0; }
#pragma push
#pragma opt_strength_reduction off
int cHotbox_HandleInteract(Obj_1C90* self, int arg)
{
    int i;
    switch (self->f90) {
    case 0x12:
    case 8:
    for (i = 0; i < self->items.count; i++) {
        Msg_1C90 m;
        cGOBJTriggerEventMsg_ctor(&m, 4, self->f94, arg, self);
        if (g_IsMultiplayer) {
            int owned = 0;
            if (self->f94 == -1 && ((Item_1C90*)ITEM_1C90(self, i))->f49 == 0xE) {
                Item_1C90* it = (Item_1C90*)(*std_vector_pod_int_data(&self->items))[i];
                if (First_1C90(&it->f98)) {
                    Item_1C90* it2 = (Item_1C90*)ITEM_1C90(self, i);
                    owned = First_1C90(&it2->f98)->f68 == 3;
                }
            }
            if (self->f90 == 0x12 || owned)
                m.kind = 1;
            else
                m.kind = IsLocal_1C90() ? 1 : 2;
        }
        QueueMessage_cMessageR_cSystemP_int(&m, (void*)ITEM_1C90(self, i), 0);
        m.vt = D_004DAF10;
        cMessage_dtor(&m, 0);
    }
    return 1;
    }
    return 0;
}
#pragma pop
#undef cGOBJTriggerEventMsg_ctor /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef std_vector_pod_int_data /* merge_units */
static inline void merge_flush_func_00171C90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00171C90 */

/* merge_units: begin func_00171EA0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


int* cArray_cGameGOBJPtr_opIndex(PtrVec* v, int i) {
    return v->data + i;
}

int cArray_cGameGOBJPtr_Size(char* self) {
    return *(int*)(self + 4);
}

void* std_vector_pod_int_data(char* self) {
    return self + 8;
}
static inline void merge_flush_func_00171EA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00171EA0 */

/* merge_units: begin func_00171ED0 */
#pragma push /* merge_units */
void* cLList_cEnvSettingsPtr_opIndex(char* obj, int n); /* gsynth: defined below */
#pragma cplusplus on
struct V171 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(); virtual int v21(); virtual int v22(); virtual int v23(); virtual int v24(); virtual int v25(); };
typedef struct MA171 { void* vt; char pad[0x18]; int f1c; unsigned char b20; char p21[3]; int f24; int f28; int f2c; } MA171;
typedef struct MB171 { void* vt; char pad[0x18]; int f1c; unsigned char b20; char p21[3]; int f24; int f28; int f2c; int f30; char p34[0xC]; } MB171;
typedef struct T171 { char pad[0x49]; unsigned char b49; } T171;
typedef struct E171 { char pad[0xC]; int fc; } E171;
typedef struct O171 { char pad[0x64]; int n; T171** items; char pad2[0x24]; int type; int f94; } O171;
extern "C" {
extern char g_cDisableMsgClass[];
extern void* const D_004E0860[];
#if 0 /* merge_units */
extern char D_004EE698[];
#endif /* merge_units */
#define D_004EE698 (*(char (*)[])&D_004EE698) /* merge_units */

extern char D_004D9940[];
extern char g_Game[];
#if 0 /* merge_units */
extern void* D_004FFBD4;
#endif /* merge_units */
extern char D_004FFBD4 []; /* merge_units */
#define D_004FFBD4 (*(void **)&D_004FFBD4) /* merge_units */

extern int cNetObj_GetOwner(int);
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(void*, char*);
#endif /* merge_units */
void cMessage_ctor_cMessageNameR(void* msg, void* type); /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) (cMessage_ctor_cMessageNameR((a0), (void *)(a1))) /* merge_units */



#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(void*, void*, int);
#endif /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) ((void)QueueMessage_cMessageR_cSystemP_int((a0), (a1), (a2))) /* merge_units */

extern void* cMessage_dtor(void*, short);
#if 0 /* merge_units */
extern int cLList_cEnvSettingsPtr_Empty(void*);
#endif /* merge_units */
int cLList_cEnvSettingsPtr_Empty(int* self); /* merge_units */
#define cLList_cEnvSettingsPtr_Empty(a0) (cLList_cEnvSettingsPtr_Empty((int *)(a0))) /* merge_units */



#if 0 /* merge_units */
extern int* cLList_cEnvSettingsPtr_opIndex(void*, int);
#endif /* merge_units */
void* cLList_cEnvSettingsPtr_opIndex(char* obj, int n); /* merge_units */
#define cLList_cEnvSettingsPtr_opIndex(a0, a1) ((int *)cLList_cEnvSettingsPtr_opIndex((char *)(a0), (a1))) /* merge_units */





extern void cEnvMan_SetCurrent(void*, int);
extern void cGameSystem_RemoveCamera(char*, T171*);
}
#if REGION_KOR
/* Korean: the element accessor takes the embedded array object and reads its data pointer through a reference; the address of the pointer is hoisted out of the loops. */
struct A171 { int x0; int count; T171** data; };
static inline T171**& Items171(A171* v) { return v->data; }
#define ITEMS171(o) Items171((A171*)&(o)->pad[0x60])
#else
#undef ITEMS171 /* merge_units */
#define ITEMS171(o) ((o)->items)
#endif
#define BCAST171(o, ev, mi, me) \
    if (((V171*)(o))->v25()) { \
        int i; \
        for (i = 0; i < (o)->n; i++) { \
            if (g_IsMultiplayer) { \
                int id = -1; \
                if (ev) id = cNetObj_GetOwner((ev)->fc); \
                cMessage_ctor_cMessageNameR(&mi, g_cDisableMsgClass); \
                mi.vt = ((char*)D_004E0860); \
                mi.f24 = id; \
                mi.f1c = 0x40; \
                mi.b20 = 2; \
                QueueMessage_cMessageR_cSystemP_int(&mi, ITEMS171(o)[i], 0); \
                mi.vt = ((char*)D_004E0860); \
                cMessage_dtor(&mi, 0); \
            } else { \
                cMessage_ctor_cMessageNameR(&me, g_cDisableMsgClass); \
                me.vt = ((char*)D_004E0860); \
                me.f24 = -1; \
                me.f1c = 0x40; \
                QueueMessage_cMessageR_cSystemP_int(&me, ITEMS171(o)[i], 0); \
                me.vt = ((char*)D_004E0860); \
                cMessage_dtor(&me, 0); \
            } \
        } \
    }
#pragma opt_strength_reduction off
extern "C" void cHotbox_HandleExit(O171* o, E171* ev) {
    MA171 m1i;
    MA171 m7i;
    MB171 m9;
    MA171 m1e;
    MA171 m7e;
    MB171 m8;
    int type = o->type;
    switch (type) {
    case 1:
        BCAST171(o, ev, m1i, m1e)
        break;
    case 7:
        BCAST171(o, ev, m7i, m7e)
        break;
    case 5: {
        void* g = D_004FFBD4;
        cEnvMan_SetCurrent(g, cLList_cEnvSettingsPtr_Empty(g) ? 0 : *cLList_cEnvSettingsPtr_opIndex(g, 0));
        break;
    }
    case 8: case 12: case 13: case 14: case 18: {
        int x = o->f94;
        cMessage_ctor_cMessageNameR(&m8, D_004EE698);
        m8.vt = D_004D9940;
        m8.f24 = 2;
        m8.f28 = type;
        m8.f2c = x;
        m8.f30 = (int)ev;
        QueueMessage_cMessageR_cSystemP_int(&m8, ev, 0);
        m8.vt = D_004D9940;
        cMessage_dtor(&m8, 0);
        break;
    }
    case 9: case 15: case 16: {
        int x = o->f94;
        cMessage_ctor_cMessageNameR(&m9, D_004EE698);
        m9.f30 = (int)ev;
        m9.vt = D_004D9940;
        m9.f28 = type;
        m9.f24 = 2;
        m9.f2c = x;
        m9.b20 = 8;
        m9.f1c = 0x40;
        QueueMessage_cMessageR_cSystemP_int(&m9, ev, 0);
        m9.vt = D_004D9940;
        cMessage_dtor(&m9, 0);
        break;
    }
    case 11:
        if (o->n && o->items[0]->b49 == 9) cGameSystem_RemoveCamera(g_Game, o->items[0]);
        break;
    case 0: case 2: case 3: case 4: case 6: case 10: case 17:
        break;
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_004EE698 /* merge_units */
#undef D_004FFBD4 /* merge_units */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cLList_cEnvSettingsPtr_Empty /* merge_units */
#undef cLList_cEnvSettingsPtr_opIndex /* merge_units */
static inline void merge_flush_func_00171ED0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00171ED0 */

/* merge_units: begin func_00172360 */
#pragma push /* merge_units */
typedef struct G7N2 { struct G7N2* prev; struct G7N2* next; } G7N2;
extern G7N2* details_compressed_pair_imp_cAllocator_node_node_base_1_second_void(void* p);
void* cLList_cEnvSettingsPtr_opIndex(char* obj, int n)
{
    G7N2* node = details_compressed_pair_imp_cAllocator_node_node_base_1_second_void(obj + 4)->next;
    if (n >= 0) {
        while (n > 0) { node = node->next; n--; }
    } else {
        while (n < 0) { node = node->prev; n++; }
    }
    return (char*)node + 8;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00172360(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00172360 */

/* merge_units: begin func_001723F0 */
#pragma push /* merge_units */
/* Returns whether the first word of the object is zero. */
int cLList_cEnvSettingsPtr_Empty(int* self)
{
    return self[0] == 0;
}
static inline void merge_flush_func_001723F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001723F0 */

/* merge_units: begin func_00172400 */
#pragma push /* merge_units */
#pragma push
#pragma opt_propagation off
#pragma opt_strength_reduction off
#pragma cplusplus on
#include "sfo_common_types.h"
#define QueueMessage_cMessageR_cSystemP_int QueueMessage_cMessageR_cSystemP_int__mu_func_00172400 /* merge_units */
#include "cmessage.h"
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) ((void)QueueMessage_cMessageR_cSystemP_int((a0), (a1), (a2))) /* merge_units */
struct EnableMsg { CMSG_HEADER; int player; } __attribute__((aligned(16)));
struct HotMsg { CMSG_HEADER; int action; unsigned int code; int value; void* who; } __attribute__((aligned(16)));
struct TeleportMsg { CMSG_HEADER; signed char mode; char pad25[0xB]; float matrix[16]; } __attribute__((aligned(16)));
#if REGION_PAL || REGION_KOR
/* PAL: the flag after the object became a byte followed by a 0x40-byte buffer. */
struct SimpleMsg { CMSG_HEADER; int object; unsigned char unknown; char pal29[0x40]; } __attribute__((aligned(16)));
#else
struct SimpleMsg { CMSG_HEADER; int object; int unknown; } __attribute__((aligned(16)));
#endif
extern "C" {
#if 0 /* merge_units */
void cEnvMan_SetCurrent(int,void*);
#endif /* merge_units */
#define cEnvMan_SetCurrent(a0, a1) (cEnvMan_SetCurrent((void *)(a0), (int)(a1))) /* merge_units */



void* cMatrix_GetUnit();
void cNode_GetLoc(void*,void*);
int cNetObj_GetOwner(int);
void cVector_Copy_WSet1(void*,void*);
void cGameSystem_PushCamera(void*,void*);
void cGOBJTriggerEventMsg_ctor(void*,int,int,void*,int);
void* cMatrix_ctor_cMatrixR_cVectorR(void*,void*,void*);
int* std_vector_cGOBJPtr_opIndex(PtrVec*,int);
extern char D_004D9360[]; extern char D_004DB8D0[]; extern void* const D_004E0880[]; 
#if 0 /* merge_units */
extern char D_004EE698[];
#endif /* merge_units */
#define D_004EE698 (*(char (*)[])&D_004EE698) /* merge_units */
extern char D_004F7930[]; extern char g_TeleportMsgClass[]; extern char g_cEnableMsgClass[];
#if 0 /* merge_units */
extern int D_004FFBD4;
#endif /* merge_units */
#define D_004FFBD4 (*(int*)&D_004FFBD4) /* merge_units */



extern void* g_LocalPlayer;
}
#if REGION_KOR
static inline int** HotboxDataPtr(PtrVec* v) { return &v->data; }
#define HOTBOX_TARGETS(v) (*HotboxDataPtr(&(v)))
#else
#define HOTBOX_TARGETS(v) ((v).data)
#endif
extern "C" void cHotbox_HandleEnter(cHotbox *arg0, SfGameObject *arg1) {
    EnableMsg sp2B0;
    Vec4 sp2A0;
    HotMsg sp260;
    HotMsg sp220;
    HotMsg sp1E0;
    HotMsg sp1A0;
    TeleportMsg sp130;
    HotMsg spF0;
    HotMsg spB0;
    SimpleMsg sp80;
    Vec4 sp70;
    TeleportMsg* tp;

    int temp_s0_2;
    int temp_s0_3;
    int temp_s0_4;
    int temp_s0_5;
    int temp_s0_6;
    int var_s1;
    int var_s1_2;
    int var_s5;
    int var_s4;
    unsigned int temp_s1;
    SfGameObject* temp_a1;
    void *temp_s1_2;
    void* temp_s0;

    temp_s1 = arg0->type;
    switch (temp_s1) {
    case 1:
    case 6:
        var_s5 = -1;
        if (arg1 != 0) {
            var_s5 = cNetObj_GetOwner(arg1->id);
        }
        var_s4 = 0;
        if (0 < arg0->unk60.count) {
            do {
                cMessage_ctor_cMessageNameR(&sp2B0, &g_cEnableMsgClass);
                sp2B0.vtable = ((char*)D_004E0880);
#if REGION_KOR
                /* Korean code hoists all three field addresses before the target vector. */
                int& player = sp2B0.player;
                int& flags = sp2B0.flags;
                CMSG_KIND_T& kind = sp2B0.kind;
                player = var_s5;
                flags = 0x40;
                kind = 1;
#else
                sp2B0.player = var_s5;
                sp2B0.flags = 0x40;
                sp2B0.kind = 1;
#endif
                QueueMessage_cMessageR_cSystemP_int(&sp2B0, (void*)HOTBOX_TARGETS(arg0->unk60)[var_s4], 0);
                sp2B0.vtable = ((char*)D_004E0880);
                cMessage_dtor(&sp2B0, 0);
                var_s4 += 1;
            } while (var_s4 < arg0->unk60.count);
            goto done;
        }
    default:
        goto done;
    case 2:
        temp_s1_2 = g_LocalPlayer;
        cNode_GetLoc(&sp2A0, (void*)*arg0->unk60.data);
        tp=&sp130;
        cMessage_ctor_cMessageNameR(tp, &g_TeleportMsgClass);
        sp130.mode = 0;
        sp130.vtable = D_004D9360;
        temp_s0 = cMatrix_GetUnit();
        cVector_Copy_WSet1(&sp70, &sp2A0);
        void* dest=(char*)tp+0x30;
        // Empty scheduling barrier: retain the destination address before call setup.
        asm { .set reorder }
        cMatrix_ctor_cMatrixR_cVectorR(dest,temp_s0,&sp70);
        QueueMessage_cMessageR_cSystemP_int(tp, temp_s1_2, 0);
        sp130.vtable = D_004D9360;
        cMessage_dtor(tp, 0);
        goto done;
    case 3:
        var_s1 = 0;
        if (0 < arg0->unk60.count) {
            do {
                cGOBJTriggerEventMsg_ctor(&spF0, 0, 0, arg0,0);
                QueueMessage_cMessageR_cSystemP_int(&spF0, (void*)HOTBOX_TARGETS(arg0->unk60)[var_s1], 0);
                spF0.vtable = D_004DAF10;
                cMessage_dtor(&spF0, 0);
                var_s1 += 1;
            } while (var_s1 < arg0->unk60.count);
            goto done;
        }
        break;
    case 4:
        var_s1_2 = 0;
        if (0 < arg0->unk60.count) {
            do {
                cGOBJTriggerEventMsg_ctor(&sp260, 1, *(int*)arg0->pad94, arg0,0);
                QueueMessage_cMessageR_cSystemP_int(&sp260, (void*)HOTBOX_TARGETS(arg0->unk60)[var_s1_2], 0);
                sp260.vtable = D_004DAF10;
                cMessage_dtor(&sp260, 0);
                var_s1_2 += 1;
            } while (var_s1_2 < arg0->unk60.count);
            goto done;
        }
        break;
    case 5:
        if (arg0->unk60.count > 0) {
            cEnvMan_SetCurrent(D_004FFBD4, (void*)*arg0->unk60.data);
            goto done;
        }
        break;
    case 8:
    case 12:
    case 14:
    case 18:
        temp_s0_2 = *(int*)arg0->pad94;
        cMessage_ctor_cMessageNameR(&spB0, &D_004EE698);
        spB0.vtable = D_004D9940;
        spB0.code = temp_s1;
        spB0.value = temp_s0_2;
        spB0.who = arg1;
        spB0.action = 0;
        QueueMessage_cMessageR_cSystemP_int(&spB0, arg1, 0);
        spB0.vtable = D_004D9940;
        cMessage_dtor(&spB0, 0);
        goto done;
    case 13:
        temp_s0_3 = *(int*)arg0->pad94;
        cMessage_ctor_cMessageNameR(&sp220, &D_004EE698);
        sp220.vtable = D_004D9940;
        sp220.code = temp_s1;
        sp220.value = temp_s0_3;
        sp220.kind = 5;
        sp220.flags = 0x40;
        sp220.who = arg1;
        sp220.action = 0;
        QueueMessage_cMessageR_cSystemP_int(&sp220, arg1, 0);
        sp220.vtable = D_004D9940;
        cMessage_dtor(&sp220, 0);
        goto done;
    case 10:
        if (arg0->unk60.count != 0) {
            temp_s0_4 = *std_vector_cGOBJPtr_opIndex(&arg0->unk60, 0);
            cMessage_ctor_cMessageNameR(&sp80, &D_004F7930);
            sp80.vtable = D_004DB8D0;
            sp80.object = temp_s0_4;
            sp80.unknown = 0;
            QueueMessage_cMessageR_cSystemP_int(&sp80, arg1, 0);
            sp80.vtable = D_004DB8D0;
            cMessage_dtor(&sp80, 0);
            goto done;
        }
        break;
    case 11:
        if (arg0->unk60.count != 0) {
            temp_a1 = (SfGameObject*)*arg0->unk60.data;
            if (temp_a1->classByte == 9) {
                cGameSystem_PushCamera(&g_Game, temp_a1);
                goto done;
            }
        }
        break;
    case 9:
        temp_s0_5 = *(int*)arg0->pad94;
        cMessage_ctor_cMessageNameR(&sp1E0, &D_004EE698);
        sp1E0.vtable = D_004D9940;
        sp1E0.code = temp_s1;
        sp1E0.value = temp_s0_5;
        sp1E0.kind = 8;
        sp1E0.flags = 0x40;
        sp1E0.who = arg1;
        sp1E0.action = 0;
        QueueMessage_cMessageR_cSystemP_int(&sp1E0, arg1, 0);
        sp1E0.vtable = D_004D9940;
        cMessage_dtor(&sp1E0, 0);
        goto done;
    case 15:
    case 16:
        temp_s0_6 = ((SfGameObject*)*arg0->unk60.data)->id;
        cMessage_ctor_cMessageNameR(&sp1A0, &D_004EE698);
        sp1A0.vtable = D_004D9940;
        sp1A0.code = temp_s1;
        sp1A0.value = temp_s0_6;
        sp1A0.kind = 8;
        sp1A0.flags = 0x40;
        sp1A0.who = arg1;
        sp1A0.action = 0;
        QueueMessage_cMessageR_cSystemP_int(&sp1A0, arg1, 0);
        sp1A0.vtable = D_004D9940;
        cMessage_dtor(&sp1A0, 0);
        break;
    }
done:
    return;
}
#undef HOTBOX_TARGETS

#pragma pop
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cEnvMan_SetCurrent /* merge_units */
#undef D_004EE698 /* merge_units */
#undef D_004FFBD4 /* merge_units */
static inline void merge_flush_func_00172400(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00172400 */

/* merge_units: begin func_00172930 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_base_dtor.h"

DEFINE_VTABLE_BASE_DTOR(cAddCheckpointMsg_dtor, D_004DB8D0, cMessage_dtor)
static inline void merge_flush_func_00172930(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00172930 */

/* merge_units: begin func_00172990 */
#pragma push /* merge_units */
int* std_vector_cGOBJPtr_opIndex(PtrVec* v, int i) {
    return v->data + i;
}

void cHotbox_Render(void) {
}
static inline void merge_flush_func_00172990(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00172990 */

/* merge_units: begin func_001729B0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vslot_pad.h"
class O_29B0 {
public:
    VPAD16(a) VPAD8(b) VPAD1(c)
    virtual int Handle();
    char pad[0x8C];
    int state;
};
struct Ev_29B0 { char pad[0x24]; unsigned char kind; };
extern "C" {
}
struct T_29B0 { int id; bool operator==(const T_29B0& o) const { return id == o.id; } };
extern "C" { extern T_29B0 g_TriggerMsgKey; 
#if 0 /* merge_units */
T_29B0* cMessage_Name(Ev_29B0* e);
#endif /* merge_units */
#define cMessage_Name(a0) ((T_29B0 *)cMessage_Name((void *)(a0))) /* merge_units */
}
extern "C" int cHotbox_IsDeliverable(O_29B0* self, Ev_29B0* e)
{
    int ok = g_IsMultiplayer ? D_005721C0 : 1;
    if (ok && self->state == 8 && *cMessage_Name(e) == g_TriggerMsgKey && e->kind == 4)
        return self->Handle();
    return 1;
}
#undef cMessage_Name /* merge_units */
static inline void merge_flush_func_001729B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001729B0 */

/* merge_units: begin func_00172A60 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "vtable_member_base_dtor.h"
#pragma pop

#pragma cplusplus on

/* Derived destructor: member, then base, optionally delete. */
extern "C" {
extern "C" void cGOBJ_ReceiveDamage();
extern "C" void cGOBJ_NextFrame();
extern "C" void cGOBJ_CriticalNextFrame();
extern "C" void cGOBJ_UpdateMotion();
extern "C" void cGOBJ_CriticalUpdateMotion();
extern "C" void cGOBJ_Die();
extern "C" void cHotbox_Intersects();
extern "C" void cGOBJ_IsEnabled();
extern "C" void cGOBJ_Activate();
extern "C" void cGOBJ_CreateXform();
extern "C" void cGOBJ_ScriptGetRealObj();
#if 0 /* merge_units */
extern "C" void cHotbox_HandleMessage();
#endif /* merge_units */
#define cHotbox_HandleMessage(a0, a1) ((void)cHotbox_HandleMessage((F6Hb *)(a0), (F6HbEvt *)(a1))) /* merge_units */

#if 0 /* merge_units */
extern "C" void cHotbox_HandleInteract();
#endif /* merge_units */
#define cHotbox_HandleInteract(a0, a1) ((void)cHotbox_HandleInteract((Obj_1C90 *)(a0), (int)(a1))) /* merge_units */

extern "C" void cSystem_ScriptGetObjectId();
extern "C" void cSystem_SendCreated();
extern "C" void cGOBJ_GetFloorPlane();
extern "C" void cGOBJ_GetMovementState_140E90();
extern "C" void cGOBJ_GetHealthState();
extern "C" void cGOBJ_IsGeneratorCreated();
extern "C" void cGOBJ_GetTargetPosition();
extern "C" void cGOBJ_GetLosPosition();
extern "C" void cGOBJ_HasHeadset();
extern "C" void cGOBJ_SetStatus();
extern "C" void cGOBJ_GetStatus();
extern "C" void cGOBJ_GetChildList_void();
extern "C" void cGOBJ_GetChildList_void_2();
extern "C" void cGOBJ_ScaleBBox();
extern "C" void cGOBJ_GetTargetPriority();
extern "C" void cGOBJ_GetMovementState();
extern "C" void cGOBJ_GetSubTargetAimAdjust();
extern "C" void cGOBJ_GetNumSubTargets();
extern "C" void cGOBJ_IsAimed();
extern "C" void cGOBJ_InitNetwork();
extern "C" void cGOBJ_CheckBullet();
extern "C" void cHotbox_Disable();
extern "C" void cHotbox_Enable();
extern "C" void cHotbox_getSOBJClassId();
extern "C" void cHotbox_ScriptHandleMessage();
#if 0 /* merge_units */
extern "C" void cHotbox_Render();
#endif /* merge_units */
#define cHotbox_Render() (cHotbox_Render()) /* merge_units */



#if 0 /* merge_units */
extern "C" void cHotbox_IsDeliverable();
#endif /* merge_units */
#define cHotbox_IsDeliverable(a0, a1) ((void)cHotbox_IsDeliverable((O_29B0 *)(a0), (Ev_29B0 *)(a1))) /* merge_units */



extern "C" void cHotbox_Init();
extern "C" void cHotbox_Load();
extern "C" void cHotbox_GetBBox();
extern "C" void cHotbox_NetEnable();
extern "C" void cHotbox_NetDisable();
extern "C" void cHotbox_NetActivate();
extern "C" void cHotbox_NetDeactivate();
extern "C" void cHotbox_IsNetworked();
extern "C" void cGOBJ_GetTransform_ForFloorTravel();
extern "C" void cGOBJ_GetCameraCollisionReferencePoint();
extern "C" void cGOBJ_GetTransform_ForCameraTracking();
extern "C" void cGOBJ_GetTransform_ForTeleporting();
extern "C" void cGOBJ_GetCenterOfMass();
extern "C" void cGOBJ_GetActivationPoint();
extern "C" void cGOBJ_v35();
extern "C" void cGOBJ_GetMatrix();
extern "C" void cGOBJ_SetTranslation_ResetPhysics();
extern "C" void cGOBJ_SetRotation_ResetPhysics();
extern "C" void cGOBJ_SetTransform_ResetPhysics();
extern "C" void cGOBJ_ApplyTranslation();
extern "C" void cGOBJ_ApplyLocalRotation();
extern "C" void cGOBJ_ApplyTransform();
extern "C" void cGOBJ_SetTranslation();
extern "C" void cGOBJ_SetRotation();
extern "C" void cGOBJ_SetTransform();
extern "C" void cGOBJ_Deactivate();
extern "C" void cGOBJ_ProcessMessage();
extern void * const D_004D9AC0[];
void* std_vector_cGOBJPtr_dtor(void* self, short deleteFlag);
void* cGOBJ_dtor(void* self, short deleteFlag);
}
extern "C" VtableMemberObject* cHotbox_dtor(VtableMemberObject* self,
                                    short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)((char*)D_004D9AC0));
        char* member = (char*)self + (0x60);
        if (member)
            std_vector_cGOBJPtr_dtor(member, -1);
        cGOBJ_dtor(self, 0);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const D_004D9AC0[72] = { (void*)0x0, (void*)0x0, (void*)cHotbox_dtor, (void*)cHotbox_HandleMessage, (void*)cSystem_ScriptGetObjectId, (void*)cGOBJ_ScriptGetRealObj, (void*)cHotbox_IsNetworked, (void*)cSystem_SendCreated, (void*)cHotbox_NetActivate, (void*)cHotbox_NetDeactivate, (void*)cHotbox_NetEnable, (void*)cHotbox_NetDisable, (void*)cHotbox_IsDeliverable, (void*)cHotbox_getSOBJClassId, (void*)cHotbox_ScriptHandleMessage, (void*)cGOBJ_ProcessMessage, (void*)cHotbox_Init, (void*)cHotbox_Load, (void*)cGOBJ_NextFrame, (void*)cGOBJ_CriticalNextFrame, (void*)cGOBJ_UpdateMotion, (void*)cGOBJ_CriticalUpdateMotion, (void*)cHotbox_Render, (void*)cGOBJ_Activate, (void*)cGOBJ_Deactivate, (void*)cHotbox_Enable, (void*)cHotbox_Disable, (void*)cGOBJ_IsEnabled, (void*)cGOBJ_HasHeadset, (void*)cGOBJ_SetStatus, (void*)cGOBJ_GetStatus, (void*)cGOBJ_IsGeneratorCreated, (void*)cGOBJ_GetChildList_void_2, (void*)cGOBJ_GetChildList_void, (void*)cHotbox_GetBBox, (void*)cGOBJ_ScaleBBox, (void*)cGOBJ_CreateXform, (void*)cGOBJ_SetTransform, (void*)cGOBJ_SetRotation, (void*)cGOBJ_SetTranslation, (void*)cGOBJ_ApplyTransform, (void*)cGOBJ_ApplyLocalRotation, (void*)cGOBJ_ApplyTranslation, (void*)cGOBJ_SetTransform_ResetPhysics, (void*)cGOBJ_SetRotation_ResetPhysics, (void*)cGOBJ_SetTranslation_ResetPhysics, (void*)cGOBJ_GetTargetPriority, (void*)cGOBJ_GetLosPosition, (void*)cGOBJ_GetTargetPosition, (void*)cGOBJ_GetMovementState, (void*)cGOBJ_GetMovementState_140E90, (void*)cGOBJ_GetSubTargetAimAdjust, (void*)cGOBJ_GetNumSubTargets, (void*)cGOBJ_IsAimed, (void*)cGOBJ_GetMatrix, (void*)cGOBJ_v35, (void*)cGOBJ_GetActivationPoint, (void*)cGOBJ_GetCenterOfMass, (void*)cGOBJ_GetTransform_ForTeleporting, (void*)cGOBJ_GetTransform_ForCameraTracking, (void*)cGOBJ_GetCameraCollisionReferencePoint, (void*)cGOBJ_GetTransform_ForFloorTravel, (void*)cGOBJ_GetFloorPlane, (void*)cGOBJ_InitNetwork, (void*)cGOBJ_ReceiveDamage, (void*)cGOBJ_CheckBullet, (void*)cGOBJ_GetHealthState, (void*)cGOBJ_Die, (void*)cHotbox_Intersects, (void*)cHotbox_HandleInteract, (void*)0x0, (void*)0x0 };
/* merge_units: generate this block's code under its own pragmas */
#undef cHotbox_HandleMessage /* merge_units */
#undef cHotbox_HandleInteract /* merge_units */
#undef cHotbox_Render /* merge_units */
#undef cHotbox_IsDeliverable /* merge_units */
static inline void merge_flush_func_00172A60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00172A60 */

/* merge_units: begin func_00172AE0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma exceptions off
struct V4_00172AE0 { float x, y, z, w; } __attribute__((aligned(16)));
struct Mtx { V4_00172AE0 r[4]; };
struct H_172AE0 { int v; };
struct Reader { int version; int a, b; char* cur; };
struct Msg_172AE0 { void* vt; char pad[0x18]; int f1c; unsigned char b20; char p21[3]; int f24; int f28; int f2c; };
struct Leaf_172AE0 { char pad[0x68]; int f68; PtrVec f6C; char pad78[0x118 - 0x78]; PtrVec f118; };
struct Item_172AE0 { char pad[0x49]; unsigned char f49; char pad4A[0x4E]; PtrVec f98; };
struct Items_172AE0 { int unk0; int count; Item_172AE0** data; unsigned char bC; };
struct Hotbox {
    VPAD16(a) VPAD4(b) VPAD2(c) virtual void Enable(int); VPAD8(d) VPAD2(e) VPAD1(f) virtual void SetMatrix(Mtx*, int);
    char p4[8]; H_172AE0 hC; H_172AE0 h10; unsigned char b14; char p15[0x2C - 0x15]; unsigned char b2C; char p2D[0x60 - 0x2D];
    Items_172AE0 items;
    V4_00172AE0 bmin;
    V4_00172AE0 bmax;
    int type;
    int f94;
    int f98;
    int f9C;
    int fA0;
};
extern "C" {
extern char D_004EE6B8[];

extern int D_00494178;
extern int D_005721A8;
void cGOBJ_ctor(Hotbox*, int*, int, void*);
void std_vector_cGOBJPtr_ctor_void(Items_172AE0*);
void cMatrix_SetAxes(Mtx* m, V4_00172AE0* a, V4_00172AE0* b, V4_00172AE0* c);
void cMatrix_SetTranslation(Mtx* m, V4_00172AE0* t);
int nGobjManager_LookupGOBJ_int_int(int, int);
void cTerrain_AddActivation(int, Hotbox*, int, int);
#if 0 /* merge_units */
void std_vector_cGOBJPtr_push_back(Items_172AE0*, int*);
#endif /* merge_units */
#define std_vector_cGOBJPtr_push_back(a0, a1) ((void)std_vector_cGOBJPtr_push_back((PtrVec *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR(void*, char*);
#endif /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) (cMessage_ctor_cMessageNameR((a0), (void *)(a1))) /* merge_units */


#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(void*, int, int);
#endif /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) ((void)QueueMessage_cMessageR_cSystemP_int((a0), (void *)(a1), (a2))) /* merge_units */

#if 0 /* merge_units */
int cArray_cGameGOBJPtr_Size(PtrVec* v);
#endif /* merge_units */
#define cArray_cGameGOBJPtr_Size(a0) (cArray_cGameGOBJPtr_Size((char *)(a0))) /* merge_units */


#if 0 /* merge_units */
Item_172AE0*** std_vector_pod_int_data(Items_172AE0* v);
#endif /* merge_units */
#define std_vector_pod_int_data(a0) ((Item_172AE0 * * *)std_vector_pod_int_data((char *)(a0))) /* merge_units */


int cArray_cHotboxPtr_PushBackActual(PtrVec* v, Hotbox** value);
int cNetObj_AddSystem(int, int, Hotbox*);
int NetGetMyClientIndex(int*, int);
int NetGetPeerToPeerHostClientIndex(int, int*);
}
static inline int Read(Reader* r) { int v = *(int*)r->cur; r->cur += 4; return v; }
static inline void ReadInt(Reader* r, int* out) { *out = *(int*)r->cur; r->cur += 4; }
static inline float ReadF(Reader* r) { float v = *(float*)r->cur; r->cur += 4; return v; }
static inline void ReadV(Reader* r, V4_00172AE0* v, float w)
{
    float x = ReadF(r);
    float y = ReadF(r);
    float z = ReadF(r);
    v->x = x; v->y = y; v->z = z; v->w = w;
}
static inline void QR(void* d, const void* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
static inline void GC1L(void* d, const void* s) { const void* ss = s; void* dd = d; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(dd), "r"(ss) : "memory"); }
static inline void Init(Msg_172AE0* pm) { cMessage_ctor_cMessageNameR(pm, g_cDisableMsgClass); pm->vt = ((char*)D_004E0860); pm->f24 = -1; pm->f1c = 0x40; }
static inline bool IsIdent(float* m) {
    return m[0] == 1.0f && m[1] == 0.0f && m[2] == 0.0f && m[3] == 0.0f &&
           m[4] == 0.0f && m[5] == 1.0f && m[6] == 0.0f && m[7] == 0.0f &&
           m[8] == 0.0f && m[9] == 0.0f && m[10] == 1.0f && m[11] == 0.0f &&
           m[12] == 0.0f && m[13] == 0.0f && m[14] == 0.0f && m[15] == 1.0f;
}
static inline Leaf_172AE0* First(PtrVec* v) { return cArray_cGameGOBJPtr_Size(v) ? (Leaf_172AE0*)*cArray_cGameGOBJPtr_opIndex(v, 0) : 0; }
static inline unsigned char IsLocal(void) { unsigned char v; if (g_IsMultiplayer) v = D_005721C0; else v = 1; return v; }
#pragma inline_depth(10)
static inline int LocalId() { int r=0;int a=D_005721A8;if(g_IsMultiplayer) { if(D_00494178==-1)NetGetMyClientIndex(&D_00494178,a);r=D_00494178; }else { /* Keep the default-id branch. */ asm { .set reorder } }return r; }
#pragma opt_strength_reduction off
#pragma opt_unroll_loops off
#pragma opt_rotateloops off
extern "C" Hotbox* cHotbox_ctor_cPopulationR_int(Hotbox* self, Reader* r, int type)
{
    int c;
    H_172AE0 id;
    int gid = -1;
    V4_00172AE0 vmin;
    V4_00172AE0 vmax;
    int regions[0x100];
    int ids[0x100];
    V4_00172AE0 r0, r1, r2, pos;
    Mtx m;
    V4_00172AE0 zero;
    Msg_172AE0 msg;
    int hi, lo, n, i, n2, j;
    int tmp;
    Msg_172AE0* pm;
    cGOBJ_ctor(self, &gid, 8, D_004EE6B8);
    *(void**)self = ((char*)D_004D9AC0);
    { Items_172AE0* it = &self->items; std_vector_cGOBJPtr_ctor_void(it); it->bC = 1; }
    self->bmin.x = 3.4028235e38f;
    self->bmin.y = 3.4028235e38f;
    self->bmin.z = 3.4028235e38f;
    self->bmin.w = 1.0f;
    self->bmax.x = -3.4028235e38f;
    self->bmax.y = -3.4028235e38f;
    self->bmax.z = -3.4028235e38f;
    self->bmax.w = 1.0f;
    self->f98 = 0;
    self->fA0 = 0;
    self->f9C = 10;
    hi = Read(r);
    lo = Read(r);
    n = Read(r);
    for (j = 0; j < n; j++) {
        ReadInt(r, &regions[j]);
        ReadInt(r, &ids[j]);
    }
    if (r->version < 0x36) type = Read(r);
    ReadInt(r, &self->f94);
    ReadV(r, &vmin, 1.0f);
    ReadV(r, &vmax, 1.0f);
    if (r->version >= 0x3D) {
        ReadV(r, &r0, 0.0f);
        ReadV(r, &r1, 0.0f);
        ReadV(r, &r2, 0.0f);
        ReadV(r, &pos, 1.0f);
        zero.x = 0.0f; zero.y = 0.0f; zero.z = 0.0f; zero.w = 1.0f;
        cMatrix_SetAxes(&m, &r0, &r1, &r2);
        cMatrix_SetTranslation(&m, &zero);
        if (!IsIdent(&m.r[0].x)) {
            cMatrix_SetAxes(&m, &r0, &r1, &r2);
            cMatrix_SetTranslation(&m, &pos);
            self->SetMatrix(&m, 0);
        }
    }
    self->type = type;
    GC1L(&self->bmin, &vmin);
    QR(&self->bmax, &vmax);
    n2 = Read(r);
    for (i = 0; i < n2; i += 2) {
        int a = Read(r);
        int b = Read(r);
        c = nGobjManager_LookupGOBJ_int_int(a, b);
        if (c) {
            std_vector_cGOBJPtr_push_back(&self->items, &c);
            if (self->type == 1 || self->type == 6 || self->type == 7) {
                pm = &msg;
                Init(pm);
                QueueMessage_cMessageR_cSystemP_int(&msg, c, 0);
                msg.vt = ((char*)D_004E0860);
                cMessage_dtor(&msg, 0);
            }
        }
    }
    id.v = lo | (hi << 16);
    self->hC = id;
    for (i = 0; i < n; i++) {
        if (regions[i] > 0) {
            int c2 = nGobjManager_LookupGOBJ_int_int(regions[i], ids[i]);
            if (c2) cTerrain_AddActivation(c2, self, 0, 0);
        } else if (regions[i] == -1 && ids[i] == -1) {
            self->b2C = 0;
        }
    }
    if (self->type == 8) {
        for (i = 0; i < self->items.count; i++) {
            if (self->items.data[i]->f49 == 0xE) {
                Item_172AE0* it = (*std_vector_pod_int_data(&self->items))[i];
                if (First(&it->f98)) {
                    Item_172AE0* it2 = self->items.data[i];
                    Leaf_172AE0* lf = First(&it2->f98);
                    if (lf->f68 == 3) {
                        Hotbox* s = self;
                        cArray_cHotboxPtr_PushBackActual(&lf->f118, &s);
                    }
                }
            }
        }
    }
    self->h10 = id;
    if (!IsLocal()) self->b14 = 0;
    if (g_IsMultiplayer) {
        int t = self->h10.v;
        int nid;
        if (IsLocal()) nid = LocalId(); else { NetGetPeerToPeerHostClientIndex(D_005721A8, &tmp); nid = tmp; }
        cNetObj_AddSystem(t, nid, self);
    }
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
#undef std_vector_cGOBJPtr_push_back /* merge_units */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cArray_cGameGOBJPtr_Size /* merge_units */
#undef std_vector_pod_int_data /* merge_units */
static inline void merge_flush_func_00172AE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00172AE0 */
