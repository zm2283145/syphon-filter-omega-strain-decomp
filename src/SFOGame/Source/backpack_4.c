/*
 * SFOGame/Source/backpack: 14 files, 00256D50-00257450
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00256D50 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * List / vector helpers.
 */

#include "types.h"

extern int std_list_deleter_voidPtr_insert(Iter* result, List* list, Iter* pos, int value);

/* push_back(value): inserts before the end sentinel at list+4. */
int std_list_CrateSavePtr_push_back(List* list, int value) {
    Iter it[2];   /* it[0] = end position, it[1] = returned iterator */
    it[0].p = (int*)&list->first;
    return std_list_deleter_voidPtr_insert(&it[1], list, &it[0], value);
}

int* std_vector_cBackpackPtr_opIndex(PtrVec* v, int i) {
    return v->data + i;
}
static inline void merge_flush_func_00256D50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00256D50 */

/* merge_units: begin func_00256D90 */
#pragma push /* merge_units */
#pragma cplusplus on

/* cBackpack_ResetCrates: copy every crate snapshot (cBackpack_SaveCratesInfo) back into
 * the backpack with the same id and give it a runtime hotbox if it has none. */

struct RT { char pad[0x94]; int id; };
struct Crate {
    char pad0[0xC];
    int id;
    char pad10[0x60 - 0x10];
    char pad60[4];
    char body[0x27C];
    int f2E0, f2E4, f2E8, f2EC;
    char pad2F0[0x2FC - 0x2F0];
    RT* rt;
};

struct Snapshot {
    int id;
    char body[0x27C];
    int f280, f284, f288, f28C;
};

struct CrateVec {
    int pad0;
    int count;
    Crate** items;
};

struct Raw { int p; };
struct SNode { SNode* prev; SNode* next; Snapshot* snap; };
extern "C" {
extern CrateVec* g_BackpackList;
extern char D_004F7F48[];
#if 0 /* merge_units */
Crate** std_vector_cBackpackPtr_opIndex(CrateVec* v, int i);
#endif /* merge_units */
#define std_vector_cBackpackPtr_opIndex(a0, a1) ((Crate * *)std_vector_cBackpackPtr_opIndex((PtrVec *)(a0), (a1))) /* merge_units */




void cBackpack_ResetCrates(void);
extern int g_HotboxTracker;
RT* cHotboxMan_CreateInteractBox(int tracker, Crate* c, int flag, int big);
Raw std_list_deleter_voidPtr_begin_void(void* list);
Raw std_list_CrateSavePtr_end(void* list);
void std_list_CrateSavePtr_generic_iterator_ctor(SNode** out, const Raw& r);
void cLListIterator_CrateSavePtr_ctor(SNode** out, const Raw& r);
}

/* byte/quadword copy macro (cLoader_AllocateAndFillAnimationBuffer.c's, without the nop after the alignment branch, as
 * retail has it here); volatile because retail recomputes the index scaling after the copy (a
 * non-volatile block lets MW keep i*4 in a saved register) */
static inline void MemCopy(void* dst, void* src, int n)
{
    int t;
    int m;
    asm volatile {
        .set noreorder
        blez n, done
        andi m, src, 0xF
        andi t, dst, 0xF
        or m, m, t
        andi t, n, 0xF
        or m, m, t
        nop
        bgtz m, bytes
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

struct SIt {
    SNode* p;
    SIt() {}
    SIt(const SIt& o) { p = o.p; }
    SIt& operator=(const SIt& o) { p = o.p; return *this; }
};

void cBackpack_ResetCrates(void)
{
    CrateVec* list = g_BackpackList;
    SIt it;
    SIt old;
    SNode* end;
    SNode* b;
    SIt r;
    SIt t;
    int i;
    std_list_CrateSavePtr_generic_iterator_ctor(&b, std_list_deleter_voidPtr_begin_void(D_004F7F48));
    it.p = b;
    while ((cLListIterator_CrateSavePtr_ctor(&end, std_list_CrateSavePtr_end(D_004F7F48)), it.p != end)) {
        for (i = 0; i < list->count; i++) {
            Crate* c = *std_vector_cBackpackPtr_opIndex(list, i);
            Snapshot* s = it.p->snap;
            if (s->id == c->id) {
                { int v = it.p->snap->f280; list->items[i]->f2E0 = v; }
                { int v = it.p->snap->f284; list->items[i]->f2E4 = v; }
                { int v = it.p->snap->f288; list->items[i]->f2E8 = v; }
                { int v = it.p->snap->f28C; list->items[i]->f2EC = v; }
                MemCopy((*std_vector_cBackpackPtr_opIndex(list, i))->body, it.p->snap->body, sizeof(it.p->snap->body));
                if (!list->items[i]->rt) {
                    Crate* k = *std_vector_cBackpackPtr_opIndex(list, i);
                    if (!k->rt) {
                        RT* q;
                        int id;
                        k->rt = cHotboxMan_CreateInteractBox(g_HotboxTracker, k, 0, 1);
                        id = k->id;
                        q = k->rt;
                        q->id = id;
                    }
                }
            }
        }
        /* it++ (post-increment, result kept): t = it, advance, r = t, old = r */
        t = it;
        it.p = it.p->next;
        r = t;
        old = r;
    }
}
#undef std_vector_cBackpackPtr_opIndex /* merge_units */
static inline void merge_flush_func_00256D90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00256D90 */

/* merge_units: begin func_00256FD0 */
#pragma push /* merge_units */
typedef struct G3En_00256FD0 { int id; int a[4]; int b[4]; int pad; } G3En_00256FD0;
typedef struct G3El_00256FD0 { G3En_00256FD0 e[5]; int pad2; int cc; unsigned char d0; } G3El_00256FD0;
typedef struct G3S_00256FD0 { int pad; G3El_00256FD0 el[3]; int x280[4]; } G3S_00256FD0;
void cBackpack_InitCrate(G3S_00256FD0* s) {
    int j, i, k;
    for (i = 0; i < 4; i++) s->x280[i] = 0;
    for (j = 0; j < 3; j++) {
        s->el[j].cc = 0;
        s->el[j].d0 = 0;
        for (i = 0; i < 5; i++) {
            for (k = 0; k < 4; k++) {
                s->el[j].e[i].a[k] = 0;
                s->el[j].e[i].b[k] = 0;
            }
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00256FD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00256FD0 */

/* merge_units: begin cBackpack_ClearOwnerIdAll */
#pragma push /* merge_units */
#pragma opt_strength_reduction off
typedef struct G3E_00257040 { char pad[0x2F3]; unsigned char b2F3; char pad2[0x308 - 0x2F4]; int x308; } G3E_00257040;
typedef struct G3L_00257040 { int pad; int count; G3E_00257040** items; } G3L_00257040;
extern unsigned char g_IsMultiplayer;
#if 0 /* merge_units */
extern G3L_00257040* g_BackpackList;
#endif /* merge_units */
#define g_BackpackList (*(G3L_00257040 **)&g_BackpackList) /* merge_units */




void cBackpack_ClearOwnerIdAll(int x) {
    if (g_IsMultiplayer) {
        G3L_00257040* l = g_BackpackList;
        int i;
        for (i = 0; i < l->count; i++) {
            G3E_00257040* e = l->items[i];
            if (!e->b2F3) {
                int* p = &e->x308;
                if (x == *p) *p = 0;
            }
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef g_BackpackList /* merge_units */
static inline void merge_flush_cBackpack_ClearOwnerIdAll(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cBackpack_ClearOwnerIdAll */

/* merge_units: begin func_002570C0 */
#pragma push /* merge_units */
#pragma opt_strength_reduction off
#pragma opt_loop_invariants off
typedef struct BackpackEntry{char pad[0x60];unsigned char active;}BackpackEntry;
typedef struct BackpackRegistry{int capacity,count;BackpackEntry**items;}BackpackRegistry;
#if 0 /* merge_units */
extern BackpackRegistry*g_BackpackList;
#endif /* merge_units */
#define g_BackpackList (*(BackpackRegistry **)&g_BackpackList) /* merge_units */





void cBackpack_Remove(BackpackEntry*);void ResetInteractBoxes(void);
static inline int Identity(int n){return n;}
void cBackpack_RemoveAll(void){BackpackRegistry*list=g_BackpackList;int i;for(i=0;i<list->count;i++){int offset=i<<2;int base=(int)list->items;BackpackEntry*p=*(BackpackEntry**)(base+offset);if(!p->active){i--;cBackpack_Remove(p);}}cBackpack_ResetCrates();ResetInteractBoxes();}
/* merge_units: generate this block's code under its own pragmas */
#undef g_BackpackList /* merge_units */
static inline void merge_flush_func_002570C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002570C0 */

/* merge_units: begin func_00257150 */
#pragma push /* merge_units */
#pragma opt_strength_reduction off
#pragma opt_loop_invariants off
typedef struct BackpackRegistry_00257150{int capacity,count;void**items;}BackpackRegistry_00257150;
#if 0 /* merge_units */
extern BackpackRegistry_00257150*g_BackpackList;
#endif /* merge_units */
#define g_BackpackList (*(BackpackRegistry_00257150 **)&g_BackpackList) /* merge_units */



extern int D_004F7F70;extern char D_004A7B50[];
void nGobjManager_RemoveGOBJ(void*);void cSystem_ActualScheduleDelete(void*,float);
#if 0 /* merge_units */
void cArray_cBackpackPtr_dtor(BackpackRegistry_00257150*,int);
#endif /* merge_units */
void* cArray_cBackpackPtr_dtor(void* self, short deleteFlag); /* merge_units */
#define cArray_cBackpackPtr_dtor(a0, a1) ((void)cArray_cBackpackPtr_dtor((void *)(a0), (short)(a1))) /* merge_units */



void cTimerDisable_ctor(int*);void cTimerDisable_dtor(int*,int);void cMemMan_Deallocate(int,void*,char*,int);
void cBackpack_Reset(void){
 BackpackRegistry_00257150*list=g_BackpackList;int i;int guard;
 for(i=0;i<list->count;i++){int off=i*4;nGobjManager_RemoveGOBJ(*(void**)((char*)list->items+off));cSystem_ActualScheduleDelete(*(void**)((char*)list->items+off),0.1f);}
 list=g_BackpackList;cTimerDisable_ctor(&guard);cArray_cBackpackPtr_dtor(list,-1);cMemMan_Deallocate(0,list,D_004A7B50,0x18A);cTimerDisable_dtor(&guard,-1);g_BackpackList=0;D_004F7F70=0;
}
#undef g_BackpackList /* merge_units */
#undef cArray_cBackpackPtr_dtor /* merge_units */
static inline void merge_flush_func_00257150(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00257150 */

/* merge_units: begin func_00257230 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "base_dtor_chain.h"

DEFINE_BASE_DTOR_CHAIN(cArray_cBackpackPtr_dtor, std_vector_imp_cBackpackPtr_1_dtor)
static inline void merge_flush_func_00257230(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00257230 */

/* merge_units: begin func_00257290 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "buf_holder_dtor.h"
#pragma pop

#pragma cplusplus on

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR_SHALLOW(std_vector_imp_cBackpackPtr_1_dtor)
static inline void merge_flush_func_00257290(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00257290 */

/* merge_units: begin func_00257380 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#if 0 /* merge_units */
int Alloc_Lock(int);
#endif /* merge_units */
#define Alloc_Lock(a0) (Alloc_Lock((a0))) /* merge_units */


                                    
#if 0 /* merge_units */
int EnableIntc(int);
#endif /* merge_units */
#define EnableIntc(a0) (EnableIntc((a0))) /* merge_units */


                                  
int cMemMan_Allocate(int, int, int *, int);                      
int cArrayCapacity_Int(int *);                           
#if 0 /* merge_units */
int std_vector_cBackpackPtr_reserve(int , int);
#endif /* merge_units */
int std_vector_cBackpackPtr_reserve(); /* merge_units */
                       
#if 0 /* merge_units */
int std_vector_cBackpackPtr_ctor(int );
#endif /* merge_units */
Rel * std_vector_cBackpackPtr_ctor(); /* merge_units */
                            
#if 0 /* merge_units */
extern int D_004A7B50;
#endif /* merge_units */
#define D_004A7B50 (*(int*)&D_004A7B50) /* merge_units */


#if 0 /* merge_units */
extern int g_BackpackList;
#endif /* merge_units */
#define g_BackpackList (*(int*)&g_BackpackList) /* merge_units */


extern unsigned char g_ProfileLockEnabled;
extern int g_ProfileLockDepth;

void cBackpack_InitLevel(void) {
    int sp2C;
    int temp_s0;

    if (g_ProfileLockEnabled != 0) {
        Alloc_Lock(9);
    }
    g_ProfileLockDepth += 1;
    temp_s0 = cMemMan_Allocate(0, 0x10, &D_004A7B50, 0x17D);
    if (g_ProfileLockEnabled != 0) {
        EnableIntc(9);
    }
    g_ProfileLockDepth -= 1;
    if (temp_s0 != NULL) {
        sp2C = 0x14;
        std_vector_cBackpackPtr_ctor(temp_s0);
        std_vector_cBackpackPtr_reserve(temp_s0, cArrayCapacity_Int(&sp2C));
        F_(temp_s0, 0xC, signed char) = 1;
    }
    g_BackpackList = temp_s0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef Alloc_Lock /* merge_units */
#undef EnableIntc /* merge_units */
#undef D_004A7B50 /* merge_units */
#undef g_BackpackList /* merge_units */
static inline void merge_flush_func_00257380(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00257380 */

/* merge_units: begin func_00257450 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


extern int std_vector_pod_int_reserve(int, int);

int std_vector_cBackpackPtr_reserve(int a0, int a1) {
    return std_vector_pod_int_reserve(a0, a1);
}

Rel* std_vector_cBackpackPtr_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
static inline void merge_flush_func_00257450(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00257450 */

/* merge_units: begin func_00257480 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(10)
#include "alloc_guard.h"
extern "C" {
#include "net_local_id.h"
}

struct Backpack {
    char pad0[0xC];
    int id;              /* 0x0C */
    int netid;           /* 0x10 */
    unsigned char active; /* 0x14 */
};

extern "C" {
#if 0 /* merge_units */
extern int g_BackpackList;
#endif /* merge_units */
#define g_BackpackList (*(int*)&g_BackpackList) /* merge_units */

#if 0 /* merge_units */
void* cMemMan_Allocate(int heap, int size, char* file, int line);
#endif /* merge_units */
#define cMemMan_Allocate(a0, a1, a2, a3) ((void *)cMemMan_Allocate((a0), (a1), (int *)(a2), (a3))) /* merge_units */

Backpack* cBackpack_ctor(void* p, int rec);
#if 0 /* merge_units */
void std_vector_cBackpackPtr_push_back(int list, Backpack** bp);
#endif /* merge_units */
int std_vector_cBackpackPtr_push_back(PtrVec* v, int value); /* merge_units */
#define std_vector_cBackpackPtr_push_back(a0, a1) ((void)std_vector_cBackpackPtr_push_back((PtrVec *)(a0), (int)(a1))) /* merge_units */


void cNetObj_AddSystem(int a, int b, void* c);
}

static inline void* New_00257480(int size, int line)
{
    AllocGuard g;
    return cMemMan_Allocate(0, size, D_004A7B50, line);
}

extern "C" Backpack* cBackpack_NewBackpack_cPopulationR(int rec)
{
    Backpack* bp;
    void* p = New_00257480(0x318, 0x16F);
    if (p) p = cBackpack_ctor(p, rec);
    bp = (Backpack*)p;
    std_vector_cBackpackPtr_push_back(g_BackpackList, &bp);
    if (g_IsMultiplayer) {
        Backpack* b = bp;
        b->netid = b->id;
        if (!(g_IsMultiplayer ? D_005721C0 : 1)) b->active = 0;
        int nid = b->netid;
        cNetObj_AddSystem(nid, NetObjId(), b);
    }
    return bp;
}
#undef g_BackpackList /* merge_units */
#undef cMemMan_Allocate /* merge_units */
#undef std_vector_cBackpackPtr_push_back /* merge_units */
static inline void merge_flush_func_00257480(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00257480 */

/* merge_units: begin func_00257620 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Pointer vector helper.
 */


extern int std_vector_pod_int_insert(PtrVec* v, int* pos, int n, int value);

/* push_back(value) */
int std_vector_cBackpackPtr_push_back(PtrVec* v, int value) {
    return std_vector_pod_int_insert(v, v->data + v->count, 1, value);
}
static inline void merge_flush_func_00257620(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00257620 */

/* merge_units: begin func_00257640 */
#pragma push /* merge_units */
#define g_BackpackList (*(int*)&g_BackpackList) /* merge_units */
#pragma cplusplus on
#include "vslot_pad.h"
#include "vu0_ops.h"
extern "C" {
extern int D_00494178;
extern int D_005721A8;
#if 0 /* merge_units */
extern bool D_005721C0;
#endif /* merge_units */
#define D_005721C0 (*(bool*)&D_005721C0) /* merge_units */


#if 0 /* merge_units */
extern bool g_IsMultiplayer;
#endif /* merge_units */
#define g_IsMultiplayer (*(bool*)&g_IsMultiplayer) /* merge_units */


int NetGetMyClientIndex(int*,int);
int NetGetPeerToPeerHostClientIndex(int,int*);
}
#pragma push
#pragma inline_depth(12)
#pragma opt_common_subs off
#pragma opt_propagation off
static inline int LocalId() { int r=0;int a=D_005721A8;if(g_IsMultiplayer) { if(D_00494178==-1)NetGetMyClientIndex(&D_00494178,a);r=D_00494178; }else { /* Keep the default-id branch. */ asm { .set reorder } }return r; }
static inline int KnownLocal(bool online) { int r=0;int a=D_005721A8;if(online) { if(D_00494178==-1)NetGetMyClientIndex(&D_00494178,a);r=D_00494178; }else { /* Keep the default-id branch. */ asm { .set reorder } }return r; }
static inline bool Hosting() {bool r;if(g_IsMultiplayer)r=D_005721C0;else {r=1; /* Preserve the offline branch. */ asm { .set reorder }}return r;}
static inline int OwnerId() {int id;if(Hosting())id=LocalId();else{int tmp;NetGetPeerToPeerHostClientIndex(D_005721A8,&tmp);id=tmp;}return id;}
struct Mat { __int128 q[4]; Mat() {} };
struct Backpack_00257640 {
 VPAD32(a) VPAD2(b) virtual void attach(void*,int);
 char pad4[8];int id,netid;unsigned char active;char pad15[0x1A];unsigned char flag2f;char pad30[0x30];unsigned char flag60;char pad61[0x28F];unsigned char dropped;char pad2f1[0xF];int x300,x304,owner,x30c;float timer;int x314;
};
extern "C" {
#if 0 /* merge_units */
extern float D_004F7F70;
#endif /* merge_units */
#define D_004F7F70 (*(float*)&D_004F7F70) /* merge_units */

extern "C" void cGOBJ_ReceiveDamage();
extern "C" void cGOBJ_CriticalNextFrame();
extern "C" void cGOBJ_UpdateMotion();
extern "C" void cGOBJ_CriticalUpdateMotion();
extern "C" void cGOBJ_Die();
extern "C" void cGOBJ_Disable();
extern "C" void cGOBJ_IsEnabled();
extern "C" void cGOBJ_Enable();
extern "C" void cGOBJ_Activate();
extern "C" void cGOBJ_CreateXform();
extern "C" void cGOBJ_ScriptGetRealObj();
extern "C" void cBackpack_dtor();
extern "C" void cBackpack_HandleMessage();
extern "C" void cBackpack_getSOBJClassId();
extern "C" void cBackpack_ScriptHandleMessage();
extern "C" void cBackpack_v10();
extern "C" void cBackpack_Render();
extern "C" void cBackpack_GetBBox();
extern "C" void cBackpack_ApplyTranslation();
extern "C" void cSystem_ScriptGetObjectId();
extern "C" void cSystem_SendCreated();
extern "C" void cSystem_NetEnable();
extern "C" void cSystem_NetDisable();
extern "C" void cSystem_IsDeliverable();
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
extern "C" void cGOBJ_IsNetworked();
extern "C" void cGOBJ_CheckBullet();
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
extern "C" void cGOBJ_ApplyLocalRotation();
extern "C" void cGOBJ_ApplyTransform();
extern "C" void cGOBJ_SetTranslation();
extern "C" void cGOBJ_SetRotation();
extern "C" void cGOBJ_SetTransform();
extern "C" void cGOBJ_Deactivate();
extern "C" void cGOBJ_NetDeactivate();
extern "C" void cGOBJ_NetActivate();
extern "C" void cGOBJ_Load();
extern "C" void cGOBJ_Init();
extern "C" void cGOBJ_ProcessMessage();
void * const D_004DC350[68] = { (void*)0x0, (void*)0x0, (void*)cBackpack_dtor, (void*)cBackpack_HandleMessage, (void*)cSystem_ScriptGetObjectId, (void*)cGOBJ_ScriptGetRealObj, (void*)cGOBJ_IsNetworked, (void*)cSystem_SendCreated, (void*)cGOBJ_NetActivate, (void*)cGOBJ_NetDeactivate, (void*)cSystem_NetEnable, (void*)cSystem_NetDisable, (void*)cSystem_IsDeliverable, (void*)cBackpack_getSOBJClassId, (void*)cBackpack_ScriptHandleMessage, (void*)cGOBJ_ProcessMessage, (void*)cGOBJ_Init, (void*)cGOBJ_Load, (void*)cBackpack_v10, (void*)cGOBJ_CriticalNextFrame, (void*)cGOBJ_UpdateMotion, (void*)cGOBJ_CriticalUpdateMotion, (void*)cBackpack_Render, (void*)cGOBJ_Activate, (void*)cGOBJ_Deactivate, (void*)cGOBJ_Enable, (void*)cGOBJ_Disable, (void*)cGOBJ_IsEnabled, (void*)cGOBJ_HasHeadset, (void*)cGOBJ_SetStatus, (void*)cGOBJ_GetStatus, (void*)cGOBJ_IsGeneratorCreated, (void*)cGOBJ_GetChildList_void_2, (void*)cGOBJ_GetChildList_void, (void*)cBackpack_GetBBox, (void*)cGOBJ_ScaleBBox, (void*)cGOBJ_CreateXform, (void*)cGOBJ_SetTransform, (void*)cGOBJ_SetRotation, (void*)cGOBJ_SetTranslation, (void*)cGOBJ_ApplyTransform, (void*)cGOBJ_ApplyLocalRotation, (void*)cBackpack_ApplyTranslation, (void*)cGOBJ_SetTransform_ResetPhysics, (void*)cGOBJ_SetRotation_ResetPhysics, (void*)cGOBJ_SetTranslation_ResetPhysics, (void*)cGOBJ_GetTargetPriority, (void*)cGOBJ_GetLosPosition, (void*)cGOBJ_GetTargetPosition, (void*)cGOBJ_GetMovementState, (void*)cGOBJ_GetMovementState_140E90, (void*)cGOBJ_GetSubTargetAimAdjust, (void*)cGOBJ_GetNumSubTargets, (void*)cGOBJ_IsAimed, (void*)cGOBJ_GetMatrix, (void*)cGOBJ_v35, (void*)cGOBJ_GetActivationPoint, (void*)cGOBJ_GetCenterOfMass, (void*)cGOBJ_GetTransform_ForTeleporting, (void*)cGOBJ_GetTransform_ForCameraTracking, (void*)cGOBJ_GetCameraCollisionReferencePoint, (void*)cGOBJ_GetTransform_ForFloorTravel, (void*)cGOBJ_GetFloorPlane, (void*)cGOBJ_InitNetwork, (void*)cGOBJ_ReceiveDamage, (void*)cGOBJ_CheckBullet, (void*)cGOBJ_GetHealthState, (void*)cGOBJ_Die };
extern char g_IdentityMatrix[];
#if 0 /* merge_units */
void* cMemMan_Allocate(int,int,char*,int);
#endif /* merge_units */
#define cMemMan_Allocate(a0, a1, a2, a3) ((void *)cMemMan_Allocate((a0), (a1), (int *)(a2), (a3))) /* merge_units */


void cBackpack_GarbageCollect();
void nGobjManager_GetNextId(int*,int);
void cGOBJ_ctor(void*,int*,int,int*);
void cBackpack_Clear(Backpack_00257640*,int);
#if 0 /* merge_units */
void std_vector_cBackpackPtr_push_back(int,Backpack_00257640**);
#endif /* merge_units */
#define std_vector_cBackpackPtr_push_back(a0, a1) ((void)std_vector_cBackpackPtr_push_back((PtrVec *)(a0), (int)(a1))) /* merge_units */



Mat cHuman_FigurePickupLoc(void*);
void cBackpack_SetBodyLoc(Backpack_00257640*,Mat*,int);
void cBackpack_SetBody(Backpack_00257640*,void*);
#if 0 /* merge_units */
void cNetObj_AddSystem(int,int,Backpack_00257640*);
#endif /* merge_units */
#define cNetObj_AddSystem(a0, a1, a2) (cNetObj_AddSystem((a0), (a1), (void *)(a2))) /* merge_units */


}
static inline void* AllocBack() { AllocGuard g;return cMemMan_Allocate(0,0x318,D_004A7B50,0x157); }
static inline void ConstructBack(Backpack_00257640* obj,int* id) {
 int localId; int z=0;
 if(id) { /* Keep the selected-id branch and its delay slot. */ asm { .set reorder } } else {
  int tmp;
  nGobjManager_GetNextId(&tmp,0xF5);
  tmp|=(LocalId()+1)<<24;
  localId=tmp;id=&localId;
 }
 cGOBJ_ctor(obj,id,3,&z);
 *(void**)obj=((char*)D_004DC350);
 obj->x304=-2;obj->x300=0;obj->flag2f=1;
 cBackpack_Clear(obj,0);
 obj->attach(g_IdentityMatrix,0);
 obj->dropped=1;obj->flag60=0;obj->timer=D_004F7F70;
}

static inline void Bind(Backpack_00257640* obj) {
 obj->netid=obj->id;
 if(!Hosting()) obj->active=0;
 int id=obj->netid;
 int owner=OwnerId();cNetObj_AddSystem(id,owner,obj);
}
extern "C" Backpack_00257640* cBackpack_NewBackpack_cHumanP_bool_cObjectIdP(void* actor,int carry,int* id) {
 Backpack_00257640* result=0;
 int registry=g_BackpackList;
 cBackpack_GarbageCollect();
 Backpack_00257640* obj=(Backpack_00257640*)AllocBack();
 if(obj) ConstructBack(obj,id);
 result=obj;std_vector_cBackpackPtr_push_back(registry,&result);
 if(actor) {Mat m=cHuman_FigurePickupLoc(actor);cBackpack_SetBodyLoc(result,&m,1);}
 else {Mat m;VU0_UnitMatrix(&m);cBackpack_SetBodyLoc(result,&m,1);}
 if(carry) { /* Preserve the carry branch before clearing the owner. */ asm { .set reorder } } else actor=0;
 cBackpack_SetBody(result,actor);
 { bool online=g_IsMultiplayer;if(online) {result->owner=KnownLocal(online);Bind(result);} }
 return result;
}
#pragma pop
#undef g_BackpackList /* merge_units */
#undef D_005721C0 /* merge_units */
#undef g_IsMultiplayer /* merge_units */
#undef D_004F7F70 /* merge_units */
#undef cMemMan_Allocate /* merge_units */
#undef std_vector_cBackpackPtr_push_back /* merge_units */
#undef cNetObj_AddSystem /* merge_units */
static inline void merge_flush_func_00257640(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00257640 */

/* merge_units: begin func_002579E0 */
#pragma push /* merge_units */
typedef struct Obj002579E0 { char pad[0x2FC]; int effect; char pad300[0x14]; int unk314; } Obj002579E0;
#if 0 /* merge_units */
extern void* g_HotboxTracker;
#endif /* merge_units */
#define g_HotboxTracker (*(void **)&g_HotboxTracker) /* merge_units */

extern void cHotboxMan_RemoveHotbox(void* mgr, int effect);
#if 0 /* merge_units */
extern void nGobjManager_RemoveGOBJ(int effect);
#endif /* merge_units */
#define nGobjManager_RemoveGOBJ(a0) (nGobjManager_RemoveGOBJ((void *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern void cSystem_ActualScheduleDelete(int effect, float time);
#endif /* merge_units */
#define cSystem_ActualScheduleDelete(a0, a1) (cSystem_ActualScheduleDelete((void *)(a0), (a1))) /* merge_units */

/* Stop and release the attached effect. */
void cBackpack_FadeOut(Obj002579E0* obj)
{
    obj->unk314 = 0;
    if (obj->effect) {
        cHotboxMan_RemoveHotbox(g_HotboxTracker, obj->effect);
        nGobjManager_RemoveGOBJ(obj->effect);
        cSystem_ActualScheduleDelete(obj->effect, 0.1f);
        obj->effect = 0;
    }
}
#undef g_HotboxTracker /* merge_units */
#undef nGobjManager_RemoveGOBJ /* merge_units */
#undef cSystem_ActualScheduleDelete /* merge_units */
static inline void merge_flush_func_002579E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002579E0 */
