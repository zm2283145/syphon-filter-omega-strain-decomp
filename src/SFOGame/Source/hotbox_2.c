/*
 * SFOGame/Source/hotbox: 5 files, 00171EA0-001723F0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00171EA0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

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
typedef struct { void* vt; char pad[0x18]; int f1c; unsigned char b20; char p21[3]; int f24; int f28; int f2c; } MA171;
typedef struct { void* vt; char pad[0x18]; int f1c; unsigned char b20; char p21[3]; int f24; int f28; int f2c; int f30; char p34[0xC]; } MB171;
typedef struct { char pad[0x49]; unsigned char b49; } T171;
typedef struct { char pad[0xC]; int fc; } E171;
typedef struct { char pad[0x64]; int n; T171** items; char pad2[0x24]; int type; int f94; } O171;
extern "C" {
extern unsigned char g_IsMultiplayer;
extern char g_cDisableMsgClass[];
extern char D_004E0860[];
extern char D_004EE698[];
extern char D_004D9940[];
extern char g_Game[];
extern void* D_004FFBD4;
extern int cNetObj_GetOwner(int);
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(void*, char*);
#endif /* merge_units */
void cMessage_ctor_cMessageNameR(void* msg, void* type); /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) (cMessage_ctor_cMessageNameR((a0), (void *)(a1))) /* merge_units */

extern void QueueMessage_cMessageR_cSystemP_int(void*, void*, int);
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
#define BCAST171(o, ev, mi, me) \
    if (((V171*)(o))->v25()) { \
        int i; \
        for (i = 0; i < (o)->n; i++) { \
            if (g_IsMultiplayer) { \
                int id = -1; \
                if (ev) id = cNetObj_GetOwner((ev)->fc); \
                cMessage_ctor_cMessageNameR(&mi, g_cDisableMsgClass); \
                mi.vt = D_004E0860; \
                mi.f24 = id; \
                mi.f1c = 0x40; \
                mi.b20 = 2; \
                QueueMessage_cMessageR_cSystemP_int(&mi, (o)->items[i], 0); \
                mi.vt = D_004E0860; \
                cMessage_dtor(&mi, 0); \
            } else { \
                cMessage_ctor_cMessageNameR(&me, g_cDisableMsgClass); \
                me.vt = D_004E0860; \
                me.f24 = -1; \
                me.f1c = 0x40; \
                QueueMessage_cMessageR_cSystemP_int(&me, (o)->items[i], 0); \
                me.vt = D_004E0860; \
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
static inline void merge_flush_func_00171ED0(void) {}
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef cLList_cEnvSettingsPtr_Empty /* merge_units */
#undef cLList_cEnvSettingsPtr_opIndex /* merge_units */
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
static inline void merge_flush_func_00172360(void) {}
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
#include "hotbox_types.h"
#include "sfo_common_types.h"
#include "cmessage.h"
struct EnableMsg { CMSG_HEADER; int player; } __attribute__((aligned(16)));
struct HotMsg { CMSG_HEADER; int action; unsigned int code; int value; void* who; } __attribute__((aligned(16)));
struct TeleportMsg { CMSG_HEADER; signed char mode; char pad25[0xB]; float matrix[16]; } __attribute__((aligned(16)));
struct SimpleMsg { CMSG_HEADER; int object; int unknown; } __attribute__((aligned(16)));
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
extern char D_004D9360[],D_004D9940[],D_004DAF10[],D_004DB8D0[],D_004E0880[],D_004EE698[],D_004F7930[],g_Game[],g_TeleportMsgClass[],g_cEnableMsgClass[];
#if 0 /* merge_units */
extern int D_004FFBD4;
#endif /* merge_units */
#define D_004FFBD4 (*(int*)&D_004FFBD4) /* merge_units */

extern void* g_LocalPlayer;
}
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
                sp2B0.vtable = D_004E0880;
                sp2B0.player = var_s5;
                sp2B0.flags = 0x40;
                sp2B0.kind = 1;
                QueueMessage_cMessageR_cSystemP_int(&sp2B0, (void*)arg0->unk60.data[var_s4], 0);
                sp2B0.vtable = D_004E0880;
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
                QueueMessage_cMessageR_cSystemP_int(&spF0, (void*)arg0->unk60.data[var_s1], 0);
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
                QueueMessage_cMessageR_cSystemP_int(&sp260, (void*)arg0->unk60.data[var_s1_2], 0);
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

#pragma pop
#undef cEnvMan_SetCurrent /* merge_units */
#undef D_004FFBD4 /* merge_units */
static inline void merge_flush_func_00172400(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00172400 */
