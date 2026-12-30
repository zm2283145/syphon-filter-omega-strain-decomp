/*
 * Libs/SFOLib/Source/message: 29 files, 003C8AD0-003CA3E0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003C8AD0 */
#pragma push /* merge_units */
#include "types.h"
typedef struct I4 { int a, b, c, d; } I4;
extern float D_005383A8;
extern char gXLib[];
extern char D_005390F0[];
extern int D_00542D9C;
extern int D_00542D2C;
extern int D_00542D48;
extern int gVU0Man;
extern int cVU0Man_uCodeStartEEAddrs[];
extern int cVU0Man_uCodeEndEEAddrs[];
extern void XLib_UpdateCompMat(void* p);
/* Uploads the single visibility test setup to VU memory. */
void cBBoxMan_InitSingleVisibilityTest(void)
{
    I4* vu = (I4*)0x11004000;
    I4 v;
    float f;
    int n = 4;
    v.a = 1;
    v.b = 0;
    v.d = 0;
    f = D_005383A8;
    v.c = *(int*)&f;
    vu->a = v.a;
    vu->b = v.b;
    vu->c = v.c;
    vu->d = v.d;
    XLib_UpdateCompMat(gXLib);
    {
void* s = D_005390F0; __int128 t; void* d = vu + 1;
        asm {
            .set noreorder
        lp:
            lq t, 0(s)
            addiu d, d, 0x10
            addi n, n, -1
            addiu s, s, 0x10
            bgtz n, lp
            sq t, -0x10(d)
            .set reorder
        }
    }
    D_00542D9C = 0;
    if (D_00542D2C != D_00542D48) {
        int i = D_00542D2C;
        int e = cVU0Man_uCodeEndEEAddrs[i];
        int st = cVU0Man_uCodeStartEEAddrs[i];
        *(unsigned int*)0x10008020 = (unsigned int)(e - st) >> 4;
        *(int*)0x10008010 = st;
        *(int*)0x10008000 = 0x101;
        asm __volatile__("sync");
        D_00542D48 = i;
    }
    {
        int m = gVU0Man;
        asm { ctc2.ni m, vi27 }
    }
}
static inline void merge_flush_func_003C8AD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C8AD0 */

/* merge_units: begin func_003C8BF0 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "trivial_dtor.h"

/* Deleting destructor with nothing to destroy. */
DEFINE_TRIVIAL_DTOR(cBBoxMan_dtor)
static inline void merge_flush_func_003C8BF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C8BF0 */

/* merge_units: begin func_003C8C40 */
#pragma push /* merge_units */
/*
 * Script type key accessors for Message (just before message.cc).
 */

#include "loose03_types.h"

extern int cMessage_SOBJ_classId;          /* Message script type key */

void cMessage_SOBJ_init(void) {
}

/* Returns a pointer to the cMessage script class id. */
int* cMessage_SOBJ_getClassId(void) {
    return &cMessage_SOBJ_classId;
}

/* Returns the cMessage script class id. */
int cMessage_getSOBJClassId(void) {
    return cMessage_SOBJ_classId;
}
static inline void merge_flush_func_003C8C40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C8C40 */

/* merge_units: begin func_003C8C70 */
#pragma push /* merge_units */
/* library prototypes shared by the blocks below (C linkage) */
#if 0 /* merge_units */
int cMemMan_Deallocate();
#endif /* merge_units */
void cMemMan_Deallocate(int pool, void* allocation, char* file, int line); /* merge_units */
#define cMemMan_Deallocate(a0, a1, a2, a3) (cMemMan_Deallocate((int)(a0), (void *)(a1), (char *)(a2), (int)(a3))) /* merge_units */



#pragma cplusplus on
#include "alloc_guard.h"
extern "C" {
extern char D_004BD118[];
extern int gQueueMessageList;
}
struct C8Obj { virtual void v0(int); int m4; int m8; };
typedef struct C8Node { struct C8Node* prev; struct C8Node* next; int key; C8Obj* data; } C8Node;
extern "C" {
extern struct C8Node D_005435C4;
extern C8Node* D_005435C8;
#if 0 /* merge_units */
void std_list_deleter_tQueuedMessage_erase(int* out, int* self, int* first, int* last);
#endif /* merge_units */
struct EraseFileNode; /* merge_units */
struct EraseFileList; /* merge_units */
void std_list_deleter_tQueuedMessage_erase(EraseFileNode** result, EraseFileList* list, EraseFileNode** first, EraseFileNode** last); /* merge_units */
#define std_list_deleter_tQueuedMessage_erase(a0, a1, a2, a3) (std_list_deleter_tQueuedMessage_erase((EraseFileNode * *)(a0), (EraseFileList *)(a1), (EraseFileNode * *)(a2), (EraseFileNode * *)(a3))) /* merge_units */


}
/* Destroys every pending queued message and clears the pending list. */
extern "C" void ClearMessages(void)
{
    C8Obj* obj;
    int i;
    int n = gQueueMessageList;
    for (i = 0; i < n; i++) {
        int k = i;
        C8Node* p = D_005435C8;
        if (k >= 0) {
            while (k > 0) { p = p->next; k--; }
        } else {
            while (k < 0) { p = p->prev; k++; }
        }
        obj = p->data;
        obj->m8 = 0;
        {
            AllocGuard g;
            obj->v0(-1);
            cMemMan_Deallocate(0, obj, D_004BD118, 0x1C2);
        }
    }
    {
        int r;
        int first;
        int last;
        last = (int)&D_005435C4;
        first = (int)D_005435C8;
        std_list_deleter_tQueuedMessage_erase(&r, &gQueueMessageList, &first, &last);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Deallocate /* merge_units */
#undef std_list_deleter_tQueuedMessage_erase /* merge_units */
static inline void merge_flush_func_003C8C70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C8C70 */

/* merge_units: begin func_003C8DE0 */
#pragma push /* merge_units */
#define cMemMan_Deallocate(a0, a1, a2, a3) (cMemMan_Deallocate((int)(a0), (void *)(a1), (char *)(a2), (int)(a3))) /* merge_units */
char* std_list_deleter_tQueuedMessage_generic_iterator_opMul(char** self);
typedef struct G6N3C { struct G6N3C* prev; struct G6N3C* next; } G6N3C;
void std_advance_listdeleterR_int(G6N3C** pp, int n);
void std_list_deleter_tQueuedMessage_begin(Iter* out, PtrVec* v);
#pragma cplusplus on
#define CMSG_NO_PROTOS
#include "cmessage.h"
struct MessageV { virtual void Destroy(int); virtual CMsg* Clone(); };
struct TargetV {
 virtual void v0(); virtual void Handle(CMsg*);
 virtual void v2(); virtual void v3(); virtual int IsNet();
 virtual void v5(); virtual void v6(); virtual void v7();
 virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
 virtual int Filter(CMsg*);
 unsigned int magic; int pad8; int id; int netid;
};
struct QEntry { int mode; CMsg* msg; TargetV* target; };
struct QNode { QNode* prev; QNode* next; QEntry entry; };
extern "C" {
#if 0 /* merge_units */
void std_list_deleter_tQueuedMessage_insert(void*,void*,void*,QEntry*);
#endif /* merge_units */
struct ListI8_003CA0E0Node; /* merge_units */
struct ListI8_003CA0E0; /* merge_units */
struct I8_003CA0E0Val; /* merge_units */
int std_list_deleter_tQueuedMessage_insert(ListI8_003CA0E0Node** result, ListI8_003CA0E0* list, ListI8_003CA0E0Node** pos, const I8_003CA0E0Val* value); /* merge_units */
#define std_list_deleter_tQueuedMessage_insert(a0, a1, a2, a3) ((void)std_list_deleter_tQueuedMessage_insert((ListI8_003CA0E0Node * *)(a0), (ListI8_003CA0E0 *)(a1), (ListI8_003CA0E0Node * *)(a2), (const I8_003CA0E0Val *)(a3))) /* merge_units */



extern int gDequeueMessageList;
#if 0 /* merge_units */
extern QNode D_005435C4;
#endif /* merge_units */
#define D_005435C4 (*(QNode*)&D_005435C4) /* merge_units */




extern QNode D_005435E4;
#if 0 /* merge_units */
extern QNode* D_005435C8;
#endif /* merge_units */
#define D_005435C8 (*(QNode **)&D_005435C8) /* merge_units */



extern QNode* D_005435E8;
extern unsigned char cDME_m_bIsHost;
extern unsigned char cDME_m_bIsMultiplayer;
#if 0 /* merge_units */
QEntry* std_list_deleter_tQueuedMessage_generic_iterator_opMul(QNode**);
#endif /* merge_units */
char* std_list_deleter_tQueuedMessage_generic_iterator_opMul(char** self); /* merge_units */
#define std_list_deleter_tQueuedMessage_generic_iterator_opMul(a0) ((QEntry *)std_list_deleter_tQueuedMessage_generic_iterator_opMul((char * *)(a0))) /* merge_units */




#if 0 /* merge_units */
void std_advance_listdeleterR_int(QNode**,int);
#endif /* merge_units */
void std_advance_listdeleterR_int(G6N3C** pp, int n); /* merge_units */
#define std_advance_listdeleterR_int(a0, a1) (std_advance_listdeleterR_int((G6N3C * *)(a0), (a1))) /* merge_units */




#if 0 /* merge_units */
void std_list_deleter_tQueuedMessage_begin(QNode**,int*);
#endif /* merge_units */
void std_list_deleter_tQueuedMessage_begin(Iter* out, PtrVec* v); /* merge_units */
#define std_list_deleter_tQueuedMessage_begin(a0, a1) (std_list_deleter_tQueuedMessage_begin((Iter *)(a0), (PtrVec *)(a1))) /* merge_units */




#if 0 /* merge_units */
void std_list_deleter_tQueuedMessage_erase(int*,int*,int*,int*);
#endif /* merge_units */
struct EraseFileNode; /* merge_units */
struct EraseFileList; /* merge_units */
#define std_list_deleter_tQueuedMessage_erase(a0, a1, a2, a3) (std_list_deleter_tQueuedMessage_erase((EraseFileNode * *)(a0), (EraseFileList *)(a1), (EraseFileNode * *)(a2), (EraseFileNode * *)(a3))) /* merge_units */




}
/* Returns the pending queue entry at index i. */
static inline QEntry* PendAt2(int i) { QNode* it; std_list_deleter_tQueuedMessage_begin(&it, &gQueueMessageList); std_advance_listdeleterR_int(&it, i); return std_list_deleter_tQueuedMessage_generic_iterator_opMul(&it); }
/* Returns the pending queue entry at index i. */
static inline QEntry* PendAt(int i) { return PendAt2(i); }
/* pos is assigned twice: the first assignment orders the hoisted &D_005435E4
   ahead of &e->target in the loop preheader, the second keeps its stack store
   after the target store (in the jal delay slot), as in retail. */
static inline void PushActive(QEntry* e, TargetV* dst) {
 int result; int pos;
 pos = (int)&D_005435E4;
 { TargetV** pt = &e->target; *pt = dst; }
 pos = (int)&D_005435E4;
 std_list_deleter_tQueuedMessage_insert(&result, &gDequeueMessageList, &pos, e);
}
/* Clears the pending message list. */
static inline void ClearPend() { int r; int first; int last; last = (int)&D_005435C4; first = (int)D_005435C8; std_list_deleter_tQueuedMessage_erase(&r, &gQueueMessageList, &first, &last); }
/* Clears the active message list. */
static inline void ClearActive() { int r; int first; int last; last = (int)&D_005435E4; first = (int)D_005435E8; std_list_deleter_tQueuedMessage_erase(&r, &gDequeueMessageList, &first, &last); }

/* Moves pending messages to the active list, then delivers each active message to its target and frees it. */
extern "C" int DequeueMessages(void) {
 int i;
 int n = gQueueMessageList;
 for (i = 0; i < n; i++) {
  int k = i; QNode* p = D_005435C8;
  if (k >= 0) { while (k > 0) { p = p->next; k--; } }
  else { while (k < 0) { p = p->prev; k++; } }
  CMsg* msg = p->entry.msg;
  CMsg* copy; TargetV* dst = PendAt(i)->target;
  copy = ((MessageV*)msg)->Clone();
  QEntry entry;
  entry.mode = PendAt(i)->mode;
  /* The two-use body-local pointer to a member of a local aggregate keeps MW
     from rotating this loop; it hoists &entry.msg / &entry.target into an
     out-of-line guarded preheader at the function end, as in retail. */
  { CMsg** pm = &entry.msg; CMsg** pm2 = pm; *pm2 = copy; }
  PushActive(&entry, dst);
  msg->magic = 0;
  { AllocGuard g; ((MessageV*)msg)->Destroy(-1); cMemMan_Deallocate(0, msg, D_004BD118, 0x183); }
 }
 ClearPend();
 int m = gDequeueMessageList;
 for (i = 0; i < m; i++) {
  int k = i; QNode* p = D_005435E8;
  if (k >= 0) { while (k > 0) { p = p->next; k--; } }
  else { while (k < 0) { p = p->prev; k++; } }
  TargetV* dst = p->entry.target;
  int k2 = i; QNode* q = D_005435E8;
  if (k2 >= 0) { while (k2 > 0) { q = q->next; k2--; } }
  else { while (k2 < 0) { q = q->prev; k2++; } }
  CMsg* msg = q->entry.msg;
  if (cDME_m_bIsMultiplayer) {
   if (msg->magic == 0xBEBAAFDE && dst && dst->magic == 0xBEBAAFDE) {
    int local = cDME_m_bIsMultiplayer ? cDME_m_bIsHost : 1;
    if (!local) dst->Handle(msg); else if (!dst->Filter(msg)) dst->Handle(msg);
   }
  } else if (dst->magic == 0xBEBAAFDE && !dst->Filter(msg)) dst->Handle(msg);
  msg->magic = 0;
  { AllocGuard g; ((MessageV*)msg)->Destroy(-1); cMemMan_Deallocate(0, msg, D_004BD118, 0x1AE); }
 }
 ClearActive();
 return 1;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Deallocate /* merge_units */
#undef std_list_deleter_tQueuedMessage_insert /* merge_units */
#undef D_005435C4 /* merge_units */
#undef D_005435C8 /* merge_units */
#undef std_list_deleter_tQueuedMessage_generic_iterator_opMul /* merge_units */
#undef std_advance_listdeleterR_int /* merge_units */
#undef std_list_deleter_tQueuedMessage_begin /* merge_units */
#undef std_list_deleter_tQueuedMessage_erase /* merge_units */
static inline void merge_flush_func_003C8DE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C8DE0 */

/* merge_units: begin func_003C92D0 */
#pragma push /* merge_units */
/* Returns the address 8 bytes into the object pointed to by *self. */
char* std_list_deleter_tQueuedMessage_generic_iterator_opMul(char** self) {
    return *self + 8;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003C92D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C92D0 */

/* merge_units: begin func_003C92E0 */
#pragma push /* merge_units */
/* Advances a list iterator n steps forwards or backwards. */
void std_advance_listdeleterR_int(G6N3C** pp, int n)
{
    if (n >= 0) {
        while (n > 0) { *pp = (*pp)->next; n--; }
    } else {
        while (n < 0) { *pp = (*pp)->prev; n++; }
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003C92E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C92E0 */

/* merge_units: begin func_003C9340 */
#pragma push /* merge_units */
/* begin(): iterator at the first element. */
void std_list_deleter_tQueuedMessage_begin(Iter* out, PtrVec* v) {
    out->p = v->data;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003C9340(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C9340 */

/* merge_units: begin func_003C9350 */
#pragma push /* merge_units */
#pragma cplusplus on
struct MsgQC {
    virtual void v00();
    virtual MsgQC* Clone();
    int pad4;
    int magic;
};
struct EntryQC { int mode; MsgQC* msg; MsgQC* orig; EntryQC(int md, MsgQC* m, MsgQC* o) { mode = md; msg = m; orig = o; } };
struct ObjQC { virtual void v00(); virtual void Handle(MsgQC* m); };
#if 0 /* merge_units */
extern "C" char gQueueMessageList[];
#endif /* merge_units */
#define gQueueMessageList ((char*)&gQueueMessageList) /* merge_units */




#if 0 /* merge_units */
extern "C" char D_005435C4[];
#endif /* merge_units */
#define D_005435C4 ((char*)&D_005435C4) /* merge_units */




extern "C" void printf(char* msg);
#if 0 /* merge_units */
extern "C" void std_list_deleter_tQueuedMessage_insert(void* res, void* map, void* key, EntryQC* e);
#endif /* merge_units */
struct ListI8_003CA0E0Node; /* merge_units */
struct ListI8_003CA0E0; /* merge_units */
struct I8_003CA0E0Val; /* merge_units */
#define std_list_deleter_tQueuedMessage_insert(a0, a1, a2, a3) ((void)std_list_deleter_tQueuedMessage_insert((ListI8_003CA0E0Node * *)(a0), (ListI8_003CA0E0 *)(a1), (ListI8_003CA0E0Node * *)(a2), (const I8_003CA0E0Val *)(a3))) /* merge_units */




/* Queues a clone of the message for the target, or handles it immediately in mode 1. */
extern "C" int QueueMessage_cMessageR_cSystemP_int_int(MsgQC* m, ObjQC* target, int mode)
{
    if (target) {
        if (mode != 1) {
            MsgQC* c = m->Clone();
            if (!c) {
                printf("Message Clone Failed (2)!\n");
                return 0;
            }
            {
                int res;
                char* key;
                c->magic = 0xBEBAAFDE;
                EntryQC e(mode, c, (MsgQC*)target);
                key = D_005435C4;
                std_list_deleter_tQueuedMessage_insert(&res, gQueueMessageList, &key, &e);
            }
        } else {
            target->Handle(m);
        }
    }
    return 1;
}
/* merge_units: generate this block's code under its own pragmas */
#undef gQueueMessageList /* merge_units */
#undef D_005435C4 /* merge_units */
#undef std_list_deleter_tQueuedMessage_insert /* merge_units */
static inline void merge_flush_func_003C9350(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C9350 */

/* merge_units: begin func_003C9420 */
#pragma push /* merge_units */
#define cMemMan_Deallocate(a0, a1, a2, a3) (cMemMan_Deallocate((int)(a0), (void *)(a1), (char *)(a2), (int)(a3))) /* merge_units */
#define std_list_deleter_tQueuedMessage_insert(a0, a1, a2, a3) ((void)std_list_deleter_tQueuedMessage_insert((ListI8_003CA0E0Node * *)(a0), (ListI8_003CA0E0 *)(a1), (ListI8_003CA0E0Node * *)(a2), (const I8_003CA0E0Val *)(a3))) /* merge_units */
#pragma cplusplus on

extern "C" {
#if 0 /* merge_units */
extern QNode D_005435C4;
#endif /* merge_units */
#define D_005435C4 (*(QNode*)&D_005435C4) /* merge_units */




#if 0 /* merge_units */
extern QNode* D_005435C8;
#endif /* merge_units */
#define D_005435C8 (*(QNode **)&D_005435C8) /* merge_units */




}
extern "C" {
int cNetObj_GetOwner(int); void cNetObj_SendMessage_int_cMessageR_int_int(int,CMsg*,int,int);
#if 0 /* merge_units */
void printf(char*);
#endif /* merge_units */
#define printf(a0) (printf((a0))) /* merge_units */



void NetGetMyClientIndex(int*,int);
extern int cDME_m_nClientIndex;
extern int cDME_m_nConnectionIndex;
extern unsigned char cDME_m_bNetSync;
extern char D_004BD150[];
}
/* Returns this machine's client index in multiplayer, else 0. */
static inline int CurrentPlayer(int id) {
 if(cDME_m_bIsMultiplayer) {if(cDME_m_nClientIndex==-1)NetGetMyClientIndex(&cDME_m_nClientIndex,id); return cDME_m_nClientIndex;}return 0;
}
/* Returns whether this machine is the network host (always true offline). */
static inline int LocalAuth(){return cDME_m_bIsMultiplayer?cDME_m_bIsHost:1;}
/* Appends a message and target to the pending queue. */
static inline void Enqueue(int mode,CMsg* msg,TargetV* obj) {
 int result; QNode* pos; QEntry e;
 e.mode=mode;e.msg=msg;e.target=obj;
 pos=&D_005435C4;
 std_list_deleter_tQueuedMessage_insert(&result,&gQueueMessageList,&pos,&e);
}
/* Queues a message for a target, sending it over the network as its flags require and keeping a local copy when this machine should handle it. */
extern "C" int QueueMessage_cMessageR_cSystemP_int(CMsg *arg0, TargetV *arg1, int arg2) {
    int temp_s0;
    int temp_s0_3;
    int temp_s6;
    int var_s0;
    bool var_s2;
    int var_s2_2;
    int var_v1;
    int var_v1_2;
    unsigned int temp_s0_2;
    unsigned int temp_s0_4;
    unsigned char temp_v1;
    unsigned char temp_v1_2;
    unsigned char temp_v1_3;
    int var_v0;
    int var_v0_2;
    CMsg *temp_v0;

    var_s2 = 0;
    if ((arg2 == 1) && (arg0->kind & 1)) {
        arg1->Handle(arg0);
        var_s2 = 1;
        if (cDME_m_bIsMultiplayer == 0) {
            return 1;
        }
    }
    temp_v0 = ((MessageV*)arg0)->Clone();
    if (temp_v0 == 0) {
        printf(D_004BD150);
        return 0;
    }
    temp_v0->magic = 0xBEBAAFDE;
    if (cDME_m_bIsMultiplayer != 0) {
        if (arg1 != 0) {
            if ((cDME_m_bNetSync != 0) && (arg1->IsNet() != 0)) {
                temp_v1 = arg0->kind;
                if (temp_v1 & 4) {
                    arg0->stampKind = arg2;
                    cNetObj_SendMessage_int_cMessageR_int_int(arg1->netid, temp_v0, -1, -1);
                } else if (temp_v1 & 8) {
                    temp_s6 = arg1->netid;
                    var_s0=CurrentPlayer(cDME_m_nConnectionIndex);
                    if (var_s0 != cNetObj_GetOwner(temp_s6)) {
                        arg0->stampKind = arg2;
                        temp_s0 = arg1->netid;
                        cNetObj_SendMessage_int_cMessageR_int_int(temp_s0, temp_v0, cNetObj_GetOwner(temp_s0), -1);
                    } else {
                        goto block_24;
                    }
                } else {
block_24:
                    temp_v1_2 = arg0->kind;
                    if (temp_v1_2 & 2) {
                        var_v0=LocalAuth();
                        if (var_v0 == 0) {
                            arg0->stampKind = arg2;
                            cNetObj_SendMessage_int_cMessageR_int_int(arg1->netid, temp_v0, -1, -1);
                        } else {
                            goto block_30;
                        }
                    } else {
block_30:
                        if (temp_v1_2 & 0x20) {
                            temp_s0_2 = (unsigned int) (arg1->id & 0x7F000000) >> 0x18;
                            var_v1=CurrentPlayer(cDME_m_nConnectionIndex);
                            if (var_v1 != (temp_s0_2 - 1)) {
                                arg0->stampKind = arg2;
                                cNetObj_SendMessage_int_cMessageR_int_int(arg1->netid, temp_v0, ((unsigned int) (arg1->id & 0x7F000000) >> 0x18) - 1, -1);
                            }
                        }
                    }
                }
            }
            if ((!var_s2) && (arg0->kind & 1)) {
                Enqueue(arg2,temp_v0,arg1);
            } else if (arg0->kind & 8) {
                temp_s0_3 = arg1->id;
                var_s2_2=CurrentPlayer(cDME_m_nConnectionIndex);
                if (var_s2_2 == cNetObj_GetOwner(temp_s0_3)) {
                    Enqueue(arg2,temp_v0,arg1);
                } else {
                    goto block_52;
                }
            } else {
block_52:
                temp_v1_3 = arg0->kind;
                if (temp_v1_3 & 2) {
                    var_v0_2=LocalAuth();
                    if (var_v0_2 != 0) {
                        Enqueue(arg2,temp_v0,arg1);
                    } else {
                        goto block_58;
                    }
                } else {
block_58:
                    if (temp_v1_3 & 0x20) {
                        temp_s0_4 = (unsigned int) (arg1->id & 0x7F000000) >> 0x18;
                        var_v1_2=CurrentPlayer(cDME_m_nConnectionIndex);
                        if (var_v1_2 == (temp_s0_4 - 1)) {
                            Enqueue(arg2,temp_v0,arg1);
                        } else {
                            goto block_67;
                        }
                    } else {
block_67:
                        temp_v0->magic = 0;
                        { AllocGuard guard;
                          ((MessageV*)temp_v0)->Destroy(-1);
                          cMemMan_Deallocate(0,temp_v0,D_004BD118,0x132);
                        }
                    }
                }
            }
        }
    } else {
        Enqueue(arg2,temp_v0,arg1);
    }
    return 1;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Deallocate /* merge_units */
#undef std_list_deleter_tQueuedMessage_insert /* merge_units */
#undef D_005435C4 /* merge_units */
#undef D_005435C8 /* merge_units */
#undef printf /* merge_units */
static inline void merge_flush_func_003C9420(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C9420 */

/* merge_units: begin func_003C99B0 */
#pragma push /* merge_units */
#define cMemMan_Deallocate(a0, a1, a2, a3) (cMemMan_Deallocate((int)(a0), (void *)(a1), (char *)(a2), (int)(a3))) /* merge_units */
#pragma cplusplus on
extern "C" {
extern unsigned char cTimerDisable_m_bEnable;
extern int g_ProfileLockDepth;
#if 0 /* merge_units */
int Alloc_Lock(int);
#endif /* merge_units */
#define Alloc_Lock(a0) (Alloc_Lock((a0))) /* merge_units */




#if 0 /* merge_units */
int EnableIntc(int);
#endif /* merge_units */
#define EnableIntc(a0) (EnableIntc((a0))) /* merge_units */




}
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
struct VC003C99B0 { virtual int v0(...); };
extern "C" {
#if 0 /* merge_units */
int std_list_deleter_QueuedMessage_generic_iterator_ctor(...);
#endif /* merge_units */
Word* std_list_deleter_QueuedMessage_generic_iterator_ctor(Word* self, int value); /* merge_units */
#define std_list_deleter_QueuedMessage_generic_iterator_ctor(a0, a1) ((int)std_list_deleter_QueuedMessage_generic_iterator_ctor((Word *)(a0), (int)(a1))) /* merge_units */


#if 0 /* merge_units */
int std_list_deleter_QueuedMessage_tail(...);
#endif /* merge_units */
void* std_list_deleter_QueuedMessage_tail(char* self); /* merge_units */
#define std_list_deleter_QueuedMessage_tail(a0) ((int)std_list_deleter_QueuedMessage_tail((char *)(a0))) /* merge_units */


#if 0 /* merge_units */
char *details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_14(...);
#endif /* merge_units */
void* details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_14(void* self); /* merge_units */
#define details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_14(a0) ((char *)details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_14((void *)(a0))) /* merge_units */


#if 0 /* merge_units */
int List_Erase_3C9FE0(...);
#endif /* merge_units */
struct EraseFileNode; /* merge_units */
struct EraseFileList; /* merge_units */
void List_Erase_3C9FE0(EraseFileNode** result, EraseFileList* list, EraseFileNode** pos); /* merge_units */
#define List_Erase_3C9FE0(a0, a1, a2) (List_Erase_3C9FE0((EraseFileNode * *)(a0), (EraseFileList *)(a1), (EraseFileNode * *)(a2))) /* merge_units */


#if 0 /* merge_units */
extern char D_004BD118;
#endif /* merge_units */
#define D_004BD118 (*(char*)&D_004BD118) /* merge_units */




#if 0 /* merge_units */
extern char gQueueMessageList;
#endif /* merge_units */
#define gQueueMessageList (*(char*)&gQueueMessageList) /* merge_units */




#if 0 /* merge_units */
extern char D_005435C4;
#endif /* merge_units */
#define D_005435C4 (*(char*)&D_005435C4) /* merge_units */




}
typedef struct Pr3C { int first; void **second; } Pr3C;
#pragma push
#pragma inline_depth(10)
#pragma opt_common_subs off

typedef struct SL3C { int r; char *n; int ret[2]; } SL3C;
/* Returns the end iterator of the pending queue. */
static inline int ite0(SL3C *s) { std_list_deleter_QueuedMessage_generic_iterator_ctor(&s->r, std_list_deleter_QueuedMessage_tail(&gQueueMessageList)); return s->r; }
static inline void er1(char *n);
/* Erases a node from the pending queue. */
static inline void er0(SL3C *s, char *n) { s->n = n; List_Erase_3C9FE0(s->ret, &gQueueMessageList, &s->n); }
/* Removes and frees the first pending message with the given name. */
extern "C" int MsgQueue_EraseFirstPending(int *arg0) {
    char *var_s0;
    char *temp_a0;
    void **temp_s1;
    Pr3C *pr;
    SL3C sl;

    var_s0 = (char *)(F_(details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_14(&D_005435C4), 0x4, int));
    while (var_s0 != (char *)ite0(&sl)) {
        temp_a0 = (char *)(F_(var_s0, 0xC, int));
        if ((temp_a0 != NULL) && (*(int *)F_(temp_a0, 0x4, int) == *arg0)) {
            pr = (Pr3C *)(var_s0 + 8);
            if (temp_a0 != NULL) {
                F_(temp_a0, 0x8, int) = 0;
                temp_s1 = pr->second;
                if (cTimerDisable_m_bEnable != 0) Alloc_Lock(9); g_ProfileLockDepth += 1; ((VC003C99B0 *)(temp_s1))->v0(-1); cMemMan_Deallocate(0, temp_s1, &D_004BD118, 0xCF); if (cTimerDisable_m_bEnable != 0) EnableIntc(9); g_ProfileLockDepth -= 1;
            }
            er0(&sl, var_s0);
            return 1;
        }
        var_s0 = (char *)(F_(var_s0, 0x4, int));
    }
    return 0;
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Deallocate /* merge_units */
#undef Alloc_Lock /* merge_units */
#undef EnableIntc /* merge_units */
#undef std_list_deleter_QueuedMessage_generic_iterator_ctor /* merge_units */
#undef std_list_deleter_QueuedMessage_tail /* merge_units */
#undef details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_14 /* merge_units */
#undef List_Erase_3C9FE0 /* merge_units */
#undef D_004BD118 /* merge_units */
#undef gQueueMessageList /* merge_units */
#undef D_005435C4 /* merge_units */
static inline void merge_flush_func_003C99B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C99B0 */

/* merge_units: begin message_3C9B20 */
#pragma push /* merge_units */
#include "loose04_types.h"

/* Constructs a list iterator. */
Word* std_list_deleter_QueuedMessage_generic_iterator_ctor(Word* self, int value) {
    self->value = value;
    return self;
}

/* Returns the end node of the list. */
void* std_list_deleter_QueuedMessage_tail(char* self) {
    return self + 4;
}

/* Returns the first member of the compressed pair. */
void* details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_14(void* self) {
    return self;
}
static inline void merge_flush_message_3C9B20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end message_3C9B20 */

/* merge_units: begin func_003C9B50 */
#pragma push /* merge_units */
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on
#if 0 /* merge_units */
int std_list_deleter_QueuedMessage_generic_iterator_ctor(int *, int);
#endif /* merge_units */
#define std_list_deleter_QueuedMessage_generic_iterator_ctor(a0, a1) ((int)std_list_deleter_QueuedMessage_generic_iterator_ctor((void *)(a0), (a1))) /* merge_units */


                        
#if 0 /* merge_units */
int std_list_deleter_QueuedMessage_tail(char *);
#endif /* merge_units */
#define std_list_deleter_QueuedMessage_tail(a0) ((int)std_list_deleter_QueuedMessage_tail((a0))) /* merge_units */


                             
#if 0 /* merge_units */
char * details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_14();
#endif /* merge_units */
#define details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_14(a0) ((char *)details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_14((void *)(a0))) /* merge_units */


                           
#if 0 /* merge_units */
extern char gQueueMessageList;
#endif /* merge_units */
#define gQueueMessageList (*(char*)&gQueueMessageList) /* merge_units */


#if 0 /* merge_units */
extern char D_005435C4;
#endif /* merge_units */
#define D_005435C4 (*(char*)&D_005435C4) /* merge_units */



/* Counts the pending messages with the given name. */
int MsgQueue_CountPending(int *arg0) {
    int sp4C;
    int var_s1;
    char * temp_v0;
    char * var_s0;

    var_s1 = 0;
    var_s0 = (char *)(F_(details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_14(&D_005435C4), 0x4, int));
    std_list_deleter_QueuedMessage_generic_iterator_ctor(&sp4C, std_list_deleter_QueuedMessage_tail(&gQueueMessageList));
    if ((int)(var_s0) != (int)(sp4C)) {
        do {
            temp_v0 = (char *)(F_(var_s0, 0xC, int));
            if ((temp_v0 != NULL) && (*(int *)F_(temp_v0, 0x4, int) == *arg0)) {
                var_s1 += 1;
            }
            var_s0 = (char *)(F_(var_s0, 0x4, int));
            std_list_deleter_QueuedMessage_generic_iterator_ctor(&sp4C, std_list_deleter_QueuedMessage_tail(&gQueueMessageList));
        } while ((int)(var_s0) != (int)(sp4C));
    }
    return var_s1;
}
#undef std_list_deleter_QueuedMessage_generic_iterator_ctor /* merge_units */
#undef std_list_deleter_QueuedMessage_tail /* merge_units */
#undef details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_14 /* merge_units */
#undef gQueueMessageList /* merge_units */
#undef D_005435C4 /* merge_units */
static inline void merge_flush_func_003C9B50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C9B50 */

/* merge_units: begin MsgQueue_GetPendingSize */
#pragma push /* merge_units */
/* Returns the number of pending messages. */
int MsgQueue_GetPendingSize(void) {
    return gQueueMessageList;
}

/* Returns the message's name. */
int cMessage_Name(Word* self) {
    return self[1].value;
}
static inline void merge_flush_MsgQueue_GetPendingSize(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end MsgQueue_GetPendingSize */

/* merge_units: begin func_003C9C30 */
#pragma push /* merge_units */
extern int NetMessageField(void* hdr, void* dst, int size, int count);
/* Registers the cMessage base net message fields. */
unsigned char cMessage_RegisterFields(char* s) {
    unsigned char ok = 0;
    if (NetMessageField(s, s, 4, 1) != 0) goto out;
    if (NetMessageField(s, s + 4, 4, 1) != 0) goto out;
    ok = 1;
out:
    return ok;
}
static inline void merge_flush_func_003C9C30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C9C30 */

/* merge_units: begin func_003C9CA0 */
#pragma push /* merge_units */
typedef struct HdrBitsEP { unsigned int type : 2; unsigned int time : 30; } HdrBitsEP;
typedef union HdrEP { HdrBitsEP b; unsigned int raw; } HdrEP;
typedef struct PacketEP { unsigned int hdr; int data; } PacketEP;
typedef struct EventEP { char pad[0x18]; int type; } EventEP;
extern unsigned int cDME_GetTime(int a);
/* Writes an event packet header with its type and timestamp. */
int Event_PackHeader(EventEP* e, int data, int a2, int a3, int a4, unsigned int size, void* buf)
{
    HdrEP h;
    if (size >= 8 && buf) {
        PacketEP* out = (PacketEP*)buf;
        if (e->type < 4) {
            h.b.type = e->type;
        } else {
            h.b.type = 3;
        }
        h.b.time = cDME_GetTime(0);
        out->hdr = h.raw;
        out->data = data;
    }
    return -1;
}
static inline void merge_flush_func_003C9CA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C9CA0 */

/* merge_units: begin func_003C9D60 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void operator_delete(void*);
#endif /* merge_units */
#define operator_delete(a0) (operator_delete((a0))) /* merge_units */


extern int D_004DFD80;
typedef struct cMessageD4 { void* vt; } cMessageD4;
/* Deleting destructor for cMessage: resets the vtable, optionally frees. */
cMessageD4* cMessage_dtor(cMessageD4* p, short flag)
{
    if (p) {
        p->vt = &D_004DFD80;
        if (flag > 0) operator_delete(p);
    }
    return p;
}
#undef operator_delete /* merge_units */
static inline void merge_flush_func_003C9D60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C9D60 */

/* merge_units: begin func_003C9DB0 */
#pragma push /* merge_units */
typedef struct MsgStamp { unsigned int kind : 2; unsigned int time : 30; } MsgStamp;
typedef struct MsgInfo { MsgStamp stamp; int target; } MsgInfo;
typedef struct cMessage {
    void* vtable;
    int sender;
    char pad8[4];
    unsigned int time;
    char pad10[4];
    int target;
    unsigned int kind;
    int unk1C;
    unsigned char type;
} cMessage;

#if 0 /* merge_units */
extern char D_004DFD80[];
#endif /* merge_units */
#define D_004DFD80 ((char*)&D_004DFD80) /* merge_units */




extern void cDME_AddToAvgLatency(unsigned int dt);

/* cMessage constructor (type 5). */
cMessage* cMessage_ctor_cMessageNameR_messagebaseR(cMessage* self, int sender, MsgInfo* info)
{
    MsgStamp stamp;
    self->vtable = D_004DFD80;
    self->sender = sender;
    self->target = info->target;
    self->unk1C = 0;
    self->type = 5;
    *(int*)&stamp = *(int*)&info->stamp;
    self->time = stamp.time;
    self->kind = stamp.kind;
    cDME_AddToAvgLatency(cDME_GetTime(0) - self->time);
    return self;
}
#undef D_004DFD80 /* merge_units */
static inline void merge_flush_func_003C9DB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C9DB0 */

/* merge_units: begin func_003C9E30 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern char D_004DFD80[];
#endif /* merge_units */
#define D_004DFD80 ((char*)&D_004DFD80) /* merge_units */




#if 0 /* merge_units */
extern char cDME_m_bIsMultiplayer[];
#endif /* merge_units */
#define cDME_m_bIsMultiplayer ((char*)&cDME_m_bIsMultiplayer) /* merge_units */


#if 0 /* merge_units */
extern char cDME_m_bNetSync[];
#endif /* merge_units */
#define cDME_m_bNetSync ((char*)&cDME_m_bNetSync) /* merge_units */


#if 0 /* merge_units */
extern int cDME_GetTime(int);
#endif /* merge_units */
#define cDME_GetTime(a0) ((int)cDME_GetTime((a0))) /* merge_units */





/* Constructs a message with the given name, timestamping it when networked. */
int cMessage_ctor_cMessageNameR(int a0, int a1) {
    int s0, v0, v1;
    int cond;

    v1 = (int)D_004DFD80;
    v0 = 0 + 5;
    *(int*)(char*)a0 = v1;
    *(int*)((char*)a0 + 4) = a1;
    *(int*)((char*)a0 + 24) = 0;
    *(int*)((char*)a0 + 28) = 0;
    *(char*)((char*)a0 + 32) = v0;
    v0 = *(unsigned char*)(char*)cDME_m_bIsMultiplayer;
    cond = v0 == 0;
    s0 = a0;
    if (cond) goto L003C9E88;
    v0 = *(unsigned char*)(char*)cDME_m_bNetSync;
    cond = v0 == 0;
    a0 = 0;
    if (cond) goto L003C9E88;
    v0 = cDME_GetTime(a0);
    *(int*)((char*)s0 + 12) = v0;
L003C9E88:;
    v0 = s0;
    goto ret;
ret:
    return v0;
}
#undef D_004DFD80 /* merge_units */
#undef cDME_m_bIsMultiplayer /* merge_units */
#undef cDME_m_bNetSync /* merge_units */
#undef cDME_GetTime /* merge_units */
static inline void merge_flush_func_003C9E30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C9E30 */

/* merge_units: begin func_003C9EA0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "object_list_erase_file.h"

extern "C" { char D_004BD198[] = "allocator.hh"; }
/* Erases a range from the queued message list. */
DEFINE_OBJECT_LIST_ERASE_RANGE_FILE(std_list_deleter_tQueuedMessage_erase, D_004BD198)
static inline void merge_flush_func_003C9EA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C9EA0 */

/* merge_units: begin func_003C9FE0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Erases one node from the queued message list. */
DEFINE_OBJECT_LIST_ERASE_ONE_FILE(List_Erase_3C9FE0, D_004BD198)
static inline void merge_flush_func_003C9FE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C9FE0 */

/* merge_units: begin message_3CA0E0 */
#pragma push /* merge_units */
#pragma cplusplus on
#ifndef LIB_003CA0E0
#define LIB_003CA0E0

/*
 * Doubly-linked list insert of one int value before *pos (identical
 * template clones, one per translation unit): allocate a 12-byte node
 * under the allocator guard, hold it in a node holder while the value is
 * copied, link it in, bump the count. C++ only (#pragma cplusplus on).
 */

extern "C" {
extern char D_004BD198[];
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line);
void cMemMan_Deallocate(int pool, void* allocation, char* file, int line);
}

struct I8_003CA0E0Val { int w0; int w1; int w2; };
struct ListI8_003CA0E0Node {
    ListI8_003CA0E0Node* prev;
    ListI8_003CA0E0Node* next;
    I8_003CA0E0Val value;
};

struct ListI8_003CA0E0 {
    int count;
    int alloc;
};

struct ListI8_003CA0E0Flag {
    char c;
    ListI8_003CA0E0Flag() { c = 0; }
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~ListI8_003CA0E0Flag() {}
};

struct ListI8_003CA0E0Holder;
#if 0 /* merge_units */
extern "C" void details_compressed_pair_imp_cAllocator_node_compressed_pair_number_second_void_9(ListI8_003CA0E0Holder* holder);
#endif /* merge_units */
extern "C" void* details_compressed_pair_imp_cAllocator_node_compressed_pair_number_second_void_9(char* self); /* merge_units */
#define details_compressed_pair_imp_cAllocator_node_compressed_pair_number_second_void_9(a0) ((void)details_compressed_pair_imp_cAllocator_node_compressed_pair_number_second_void_9((char *)(a0))) /* merge_units */




struct ListI8_003CA0E0Holder {
    int* alloc;
    ListI8_003CA0E0Node* node;
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~ListI8_003CA0E0Holder()
    {
        if (node) {
            details_compressed_pair_imp_cAllocator_node_compressed_pair_number_second_void_9(this);
            ListI8_003CA0E0Node* p = node;
            if (p) {
                AllocGuard guard;
                cMemMan_Deallocate(0, p, D_004BD198, 0x64);
            }
        }
    }
};

#define DEFINE_LIST_INSERT_BEFORE8(name)                                       \
    extern "C" int name(ListI8_003CA0E0Node** result, ListI8_003CA0E0* list,                  \
                        ListI8_003CA0E0Node** pos, const I8_003CA0E0Val* value)                  \
    {                                                                         \
        ListI8_003CA0E0Node* n;                                                       \
        int* alloc = &list->alloc;                                            \
        ListI8_003CA0E0Flag flag;                                                  \
        {                                                                     \
            AllocGuard guard;                                                 \
            n = (ListI8_003CA0E0Node*)cMemMan_Allocate(0, 20, "allocator.hh", 0x5C);            \
        }                                                                     \
        ListI8_003CA0E0Holder h;                                                     \
        h.alloc = alloc;                                                      \
        h.node = n;                                                           \
        I8_003CA0E0Val* v = &h.node->value;                                              \
        if (v)                                                                \
            *v = *value;                                                      \
        ListI8_003CA0E0Node* p;                                                       \
        ListI8_003CA0E0Node* m = h.node;                                              \
        h.node = 0;                                                           \
        p = *pos;                                                             \
        p->prev->next = m;                                                    \
        m->prev = p->prev;                                                    \
        p->prev = m;                                                          \
        m->next = p;                                                          \
        list->count++;                                                        \
        *result = m;                                                          \
        return 0;                                                             \
    }

#endif /* LIB_003CA0E0 */
DEFINE_LIST_INSERT_BEFORE8(std_list_deleter_tQueuedMessage_insert)
#undef details_compressed_pair_imp_cAllocator_node_compressed_pair_number_second_void_9 /* merge_units */
static inline void merge_flush_message_3CA0E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end message_3CA0E0 */

/* merge_units: begin func_003CA2B0 */
#pragma push /* merge_units */
/* Returns the second member of the compressed pair. */
void* details_compressed_pair_imp_cAllocator_node_compressed_pair_number_second_void_9(char* self) {
    return self + 4;
}

/* Constructs an empty int-keyed tree with the given comparator. */
Map* std_tree_pair_int_value_compare_cAllocator_pair_ctor_valuecompareR_cAllocatorR(Map* m, unsigned char* cmp) {
    m->count = 0;
    m->head = 0;
    m->cmp = *cmp;
    m->hp = &m->head;
    return m;
}

/* Constructs an empty queued message list. */
List* std_list_deleter_tQueuedMessage_ctor(List* l) {
    l->count = 0;
    l->first = l->last = &l->first;
    return l;
}
static inline void merge_flush_func_003CA2B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CA2B0 */

/* merge_units: begin func_003CA300 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void std_list_deleter_tQueuedMessage_dtor(void* self, short del);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct TA3F0; /* merge_units */
#pragma pop /* merge_units */
struct TA3F0* std_list_deleter_tQueuedMessage_dtor(struct TA3F0* self, short del); /* merge_units */
#define std_list_deleter_tQueuedMessage_dtor(a0, a1) ((void)std_list_deleter_tQueuedMessage_dtor((void *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern void operator_delete(void* p);
#endif /* merge_units */
#define operator_delete(a0) (operator_delete((a0))) /* merge_units */


/* Deleting destructor for the queued message list. */
void* std_list_tQueuedMessage_dtor(void* self, short del)
{
    if (self) {
        if (self)
            std_list_deleter_tQueuedMessage_dtor(self, 0);
        if (del > 0)
            operator_delete(self);
    }
    return self;
}
#undef std_list_deleter_tQueuedMessage_dtor /* merge_units */
#undef operator_delete /* merge_units */
static inline void merge_flush_func_003CA300(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CA300 */

/* merge_units: begin func_003CA360 */
#pragma push /* merge_units */
#define operator_delete(a0) (operator_delete((a0))) /* merge_units */
#if 0 /* merge_units */
extern void std_list_deleter_tQueuedMessage_begin(int* out, void* self);
#endif /* merge_units */
#define std_list_deleter_tQueuedMessage_begin(a0, a1) (std_list_deleter_tQueuedMessage_begin((void *)(a0), (void *)(a1))) /* merge_units */


#if 0 /* merge_units */
extern void std_list_deleter_tQueuedMessage_end(int* out, void* self);
#endif /* merge_units */
void std_list_deleter_tQueuedMessage_end(); /* merge_units */

#if 0 /* merge_units */
extern void std_list_deleter_tQueuedMessage_erase(int* out, void* self, int* first, int* last);
#endif /* merge_units */
#define std_list_deleter_tQueuedMessage_erase(a0, a1, a2, a3) (std_list_deleter_tQueuedMessage_erase((void *)(a0), (void *)(a1), (void *)(a2), (void *)(a3))) /* merge_units */


/* Deleting destructor for the queued message list: erases all nodes, optionally frees. */
void* std_list_imp_tQueuedMessage_dtor(void* self, short del)
{
    if (self) {
        if (self) {
            int r;
            int first;
            int last;
            std_list_deleter_tQueuedMessage_begin(&first, self);
            std_list_deleter_tQueuedMessage_end(&last, self);
            std_list_deleter_tQueuedMessage_erase(&r, self, &first, &last);
        }
        if (del > 0)
            operator_delete(self);
    }
    return self;
}
#undef operator_delete /* merge_units */
#undef std_list_deleter_tQueuedMessage_begin /* merge_units */
#undef std_list_deleter_tQueuedMessage_erase /* merge_units */
static inline void merge_flush_func_003CA360(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CA360 */

/* merge_units: begin func_003CA3E0 */
#pragma push /* merge_units */
/* Returns the end iterator of the queued message list. */
void std_list_deleter_tQueuedMessage_end(Iter* out, Tree* t) {
    out->p = &t->header;
}
static inline void merge_flush_func_003CA3E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CA3E0 */

/* merge_units: begin func_003CA3F0 */
#pragma push /* merge_units */
typedef struct TA3F0 { int m0; int m4; int m8; } TA3F0;
#if 0 /* merge_units */
extern void std_list_deleter_tQueuedMessage_erase(int* out, TA3F0* self, int* first, int* last);
#endif /* merge_units */
#define std_list_deleter_tQueuedMessage_erase(a0, a1, a2, a3) (std_list_deleter_tQueuedMessage_erase((void *)(a0), (void *)(a1), (void *)(a2), (void *)(a3))) /* merge_units */

#if 0 /* merge_units */
extern void operator_delete(void* p);
#endif /* merge_units */
#define operator_delete(a0) (operator_delete((a0))) /* merge_units */

/* Deleting destructor for the queued message list: erases all nodes, optionally frees. */
TA3F0* std_list_deleter_tQueuedMessage_dtor(TA3F0* self, short del)
{
    if (self) {
        int r;
        int first;
        int last;
        last = (int)&self->m4;
        first = self->m8;
        std_list_deleter_tQueuedMessage_erase(&r, self, &first, &last);
        if (del > 0)
            operator_delete(self);
    }
    return self;
}
#undef std_list_deleter_tQueuedMessage_erase /* merge_units */
#undef operator_delete /* merge_units */
static inline void merge_flush_func_003CA3F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CA3F0 */

/* merge_units: begin func_003CA460 */
#pragma push /* merge_units */
#define operator_delete(a0) (operator_delete((a0))) /* merge_units */
typedef struct TB5C0 { int m0; void* m4; } TB5C0;
extern void std_tree_pair_int_value_compare_cAllocator_pair_destroy_nodeP(TB5C0* t, void* n);
/* Deleting destructor for the queued message assoc array: destroys its nodes, optionally frees. */
TB5C0* cAssocArray_int_cLList_tQueuedMessage_dtor(TB5C0* t, short del)
{
    if (t) {
        if (t) {
            if (t) {
                if (t->m4)
                    std_tree_pair_int_value_compare_cAllocator_pair_destroy_nodeP(t, t->m4);
            }
        }
        if (del > 0)
            operator_delete(t);
    }
    return t;
}
#undef operator_delete /* merge_units */
static inline void merge_flush_func_003CA460(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CA460 */

/* merge_units: begin func_003CA4D0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "base_dtor_chain.h"

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(cLList_tQueuedMessage_dtor, std_list_imp_tQueuedMessage_dtor)
static inline void merge_flush_func_003CA4D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003CA4D0 */
