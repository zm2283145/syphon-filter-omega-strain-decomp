/*
 * SFOGame/Source/path
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00163F60 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#include "types.h"
#include "path_types.h"

#include "iter_return_copy.h"
/* Stores an iterator to the first element (at +4) into out. */
DEFINE_ITER_END(std_list_cPathSystemRequestPtr_end_void_2)
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00163F60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00163F60 */

/* merge_units: begin func_00163F90 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Word copy.
 */


Word* cConstLListIterator_cPathSystemRequestPtr_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00163F90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00163F90 */

/*
 * SFOGame/Source/path: 11 files, 00163FA0-00164180
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00163FA0 */
#pragma push /* merge_units */
#include "types.h"
#include "iter_return_copy.h"

/* Return the begin iterator. */
DEFINE_ITER_BEGIN(std_list_cPathSystemRequestPtr_begin_void_2)
static inline void merge_flush_func_00163FA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00163FA0 */

/* merge_units: begin func_00163FD0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
struct CxHpActor {char pad[0xC];int serial;};
struct CxHpReq { CxHpActor* actor;int serial;char pad8[6];unsigned char reported;};
struct CxHpLink {CxHpLink* next;CxHpLink* prev;CxHpReq* req;};
struct CxHpList {int count;void* unused;CxHpLink* head;};
struct CxHpManager {char pad[0x20];CxHpList queue;};
struct CxHpIt { CxHpLink* link;};
#if 0 /* merge_units */
extern "C" void std_list_cPathSystemRequestPtr_begin_void_2(CxHpIt*,CxHpList*);
#endif /* merge_units */
namespace mu_func_00163FD0 { extern "C" void std_list_cPathSystemRequestPtr_begin_void_2(CxHpIt*,CxHpList*); } /* merge_units */
#define std_list_cPathSystemRequestPtr_begin_void_2 mu_func_00163FD0::std_list_cPathSystemRequestPtr_begin_void_2 /* merge_units */




#if 0 /* merge_units */
extern "C" void cConstLListIterator_cPathSystemRequestPtr_ctor(CxHpIt*,CxHpIt*);
#endif /* merge_units */
namespace mu_func_00163FD0 { extern "C" void cConstLListIterator_cPathSystemRequestPtr_ctor(CxHpIt*,CxHpIt*); } /* merge_units */
#define cConstLListIterator_cPathSystemRequestPtr_ctor mu_func_00163FD0::cConstLListIterator_cPathSystemRequestPtr_ctor /* merge_units */

static inline CxHpActor* CxHp_Get(CxHpReq* req){bool isNull;bool ok;CxHpActor* actor;actor=req->actor;isNull=!actor;ok=true;if(!isNull)if(actor->serial!=req->serial)ok=false;return ok ? actor:0;}
static inline void CxHp_Conv(CxHpIt* out,CxHpList* l){CxHpIt it;std_list_cPathSystemRequestPtr_begin_void_2(&it,l);cConstLListIterator_cPathSystemRequestPtr_ctor(out,&it);}
static inline int PendingCopy(CxHpIt other){return (unsigned char)!other.link->req->reported;}
static inline int Pending0(CxHpList*l){CxHpIt temp;temp.link=l->head;return PendingCopy(temp);}
/* Nested iterator conversion preserves separate temporary lifetimes. */
static inline void Conv0(CxHpIt*out,CxHpList*l){CxHp_Conv(out,l);}
static inline void Conv1(CxHpIt*out,CxHpList*l){Conv0(out,l);}
extern "C" int cPathSystem_IsRequestBeingProcessed(CxHpManager* self,CxHpActor* actor){
    int result=0;
    if(self->queue.count>0){
        int* serial=&actor->serial;
        CxHpIt converted;
        Conv1(&converted,&self->queue);
        int id=CxHp_Get(converted.link->req)->serial;
        if(id==*serial){
            result=Pending0(&self->queue);
        }
    }
    return result;
}
/* merge_units: generate this block's code under its own pragmas */
#undef std_list_cPathSystemRequestPtr_begin_void_2 /* merge_units */
#undef cConstLListIterator_cPathSystemRequestPtr_ctor /* merge_units */
static inline void merge_flush_func_00163FD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00163FD0 */

/* merge_units: begin func_001640B0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct Tgt_40B0 { char pad[0xC]; int serial; } Tgt_40B0;
typedef struct S_40B0 { Tgt_40B0* t; int serial; int x8; char c; unsigned char d; unsigned char e; } S_40B0;
S_40B0* cPathSystemRequest_ctor(S_40B0* self, Tgt_40B0* t, char c)
{
    int none;
    int* p;
    self->serial = -2;
    self->t = 0;
    self->d = 1;
    self->e = 0;
    self->c = c;
    self->t = t;
    if (t)
        p = &t->serial;
    else {
        none = -1;
        p = &none;
    }
    self->serial = *p;
    if (t)
        self->x8 = t->serial;
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001640B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001640B0 */

/* merge_units: begin func_00164120 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * PathReceiver list insertion (push_back on listA).
 */


extern int std_list_deleter_voidPtr_insert(PathListLink** out, PathList* list, PathListLink** pos, int* value);
extern int std_list_cPathSystemRequestPtr_push_back(PathList* list, int* value);

/* Appends value to listA; always returns 1. */
int cPathSystem_Request(PathReceiver* self, int value) {
    volatile int tmp = value; /* original stack temporary */
    std_list_cPathSystemRequestPtr_push_back(&self->listA, (int*)&tmp);
    return 1;
}

/* push_back: insert before the sentinel. */
int std_list_cPathSystemRequestPtr_push_back(PathList* list, int* value) {
    PathListLink* result;
    PathListLink* end = &list->head;
    return std_list_deleter_voidPtr_insert(&result, list, &end, value);
}
static inline void merge_flush_func_00164120(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00164120 */

/* merge_units: begin func_00164180 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#include "region.h"
typedef struct CxRequest { char pad[0xC]; unsigned char kind; } CxRequest;
typedef struct CxQueueNode { char pad[8]; CxRequest* request; } CxQueueNode;
typedef struct CxRouter { char pad[0x20]; int count; int unk24; CxQueueNode* first; } CxRouter;
extern int* cMessage_Name(void*);
extern int cSystem_HandleMessage(CxRouter*, void*);
extern void cPathSystem_NextFrame(CxRouter*);
extern void cPathRequest_UpdateLOSResult(CxRequest*, void*);
extern void cNodeRequest_UpdateLOSResult(CxRequest*, void*);
extern int D_004ED9B8;
#if 0 /* merge_units */
extern unsigned char D_004ED9D0;
#endif /* merge_units */
extern char D_004ED9D0 []; /* merge_units */
#define D_004ED9D0 (*(unsigned char*)&D_004ED9D0) /* merge_units */


extern int g_LosResultMsgClass;
extern int D_005436B0;

unsigned char cPathSystem_HandleMessage(CxRouter* self, char* event) {
    unsigned char handled=1;
    int type=*cMessage_Name(event);
    if(type==D_005436B0) {
        cPathSystem_NextFrame(self);
    } else {
        type=*cMessage_Name(event);
        if(type!=D_004ED9B8) {
            type=*cMessage_Name(event);
            if(type==g_LosResultMsgClass) {
                if(D_004ED9D0==2) {
                    D_004ED9D0=0;
                } else if(self->count>0) {
                    CxRequest* request=self->first->request;
                    D_004ED9D0=0;
                    if(request->kind==1) cPathRequest_UpdateLOSResult(request,event+0x30);
                    else cNodeRequest_UpdateLOSResult(request,event+0x30);
                }
            } else handled=cSystem_HandleMessage(self,event);
        }
    }
    return handled;
}
#undef D_004ED9D0 /* merge_units */
static inline void merge_flush_func_00164180(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00164180 */

/* merge_units: begin func_001642B0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * PathReceiver list insertion (push_back on listB).
 */




void cPathSystem_FreeRequest(PathReceiver* self, int value) {
    volatile int tmp = value; /* original stack temporary */
    std_list_cPathSystemRequestPtr_push_back(&self->listB, (int*)&tmp);
}
static inline void merge_flush_func_001642B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001642B0 */

/* merge_units: begin func_001642E0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma push
#pragma cplusplus on
#include "alloc_guard.h"
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
int cMemMan_Deallocate();

extern int std_list_deleter_voidPtr_erase_listdeleter(int, int, int);

int cPathSystem_GetRequest(int a0) {
    int loc[2];
    int a1, a2, s0, v0;
    int cond;

    v0 = *(int*)((char*)a0 + 44);
    cond = v0 <= 0;
    s0 = 0;
    if (cond) goto L00164318;
    v0 = *(int*)((char*)a0 + 52);
    a1 = a0 + 44;
    a2 = (int)loc;
    s0 = *(int*)((char*)v0 + 8);
    a0 = (int)((char*)loc + 4);
    *(int*)(char*)loc = v0;
    v0 = std_list_deleter_voidPtr_erase_listdeleter(a0, a1, a2);
L00164318:;
    v0 = s0;
    goto ret;
ret:
    return v0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001642E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001642E0 */

/* merge_units: begin func_00164330 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#pragma opt_propagation off
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on


extern "C" {
int std_list_deleter_voidPtr_erase_listdeleter_listdeleter(...);
int cPathSystem_ClearRequests(...);
int std_vector_deleter_cBox_dtor(...);
#if 0 /* merge_units */
extern int D_0049C1B8;
#endif /* merge_units */
extern char D_0049C1B8 []; /* merge_units */
#define D_0049C1B8 (*(int*)&D_0049C1B8) /* merge_units */


extern int D_004EE118;
extern unsigned char g_ProfileLockEnabled;
}
static inline int Identity(int p){return p;}
#define DECLS int sp48; int sp44; int sp40;
static inline void clr0(char *arg0) { int sp48; int sp44; int sp40; sp40 = (int)arg0 + 0x30; sp44 = F_(arg0, 0x34, int); std_list_deleter_voidPtr_erase_listdeleter_listdeleter(&sp48, arg0 + 0x2C, &sp44, &sp40); }
static inline void fr0(int p) { AllocGuard g; cMemMan_Deallocate(0, p, &D_0049C1B8, 0x41); }
extern "C" void cPathSystem_Clear(char *arg0) {
    int temp_s0;
    int temp_s1;

    cPathSystem_ClearRequests(arg0, 0);
    temp_s1 = F_(arg0, 0x38, int);
    {
        AllocGuard g;
    cMemMan_Deallocate(0, temp_s1, &D_0049C1B8, 0x41);
    }
    { int sp48; int sp44; int sp40; sp40 = Identity((int)(arg0 + 0x30)); sp44 = F_(arg0, 0x34, int); std_list_deleter_voidPtr_erase_listdeleter_listdeleter(&sp48, arg0 + 0x2C, &sp44, &sp40); }
    temp_s0 = D_004EE118;
    if (temp_s0 != 0) {
        {
            AllocGuard g;
        if ((temp_s0 != 0) && (temp_s0 != 0) && (temp_s0 != 0)) {
            std_vector_deleter_cBox_dtor(temp_s0, 0);
        }
        cMemMan_Deallocate(0, temp_s0, &D_0049C1B8, 0xB2E);
        }
        D_004EE118 = 0;
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_0049C1B8 /* merge_units */
static inline void merge_flush_func_00164330(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00164330 */

/* merge_units: begin func_001644B0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#pragma opt_loop_invariants off
#pragma opt_propagation off
extern "C" {
#if 0 /* merge_units */
char *cMemMan_Allocate(int, unsigned int, char *, int);
#endif /* merge_units */
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line); /* merge_units */
namespace mu_func_001644B0 { extern "C" char *cMemMan_Allocate(int, unsigned int, char *, int); } /* merge_units */
#define cMemMan_Allocate mu_func_001644B0::cMemMan_Allocate /* merge_units */




#if 0 /* merge_units */
int std_list_deleter_voidPtr_erase_listdeleter_listdeleter(int *, char *, int *, char **);
#endif /* merge_units */
namespace mu_func_001644B0 { extern "C" int std_list_deleter_voidPtr_erase_listdeleter_listdeleter(int *, char *, int *, char **); } /* merge_units */
#define std_list_deleter_voidPtr_erase_listdeleter_listdeleter mu_func_001644B0::std_list_deleter_voidPtr_erase_listdeleter_listdeleter /* merge_units */



#if 0 /* merge_units */
int std_list_cPathSystemRequestPtr_push_back(char *, char **, int *);
#endif /* merge_units */
namespace mu_func_001644B0 { extern "C" int std_list_cPathSystemRequestPtr_push_back(char *, char **, int *); } /* merge_units */
#define std_list_cPathSystemRequestPtr_push_back mu_func_001644B0::std_list_cPathSystemRequestPtr_push_back /* merge_units */



#if 0 /* merge_units */
extern char D_0049C1B8;
#endif /* merge_units */
#define D_0049C1B8 (*(char*)&D_0049C1B8) /* merge_units */



extern int D_004EA798;
extern int g_NpcRegionTable;
extern int D_004ED9C4;
extern int D_004ED9C8;
extern int D_004ED9CC;
#if 0 /* merge_units */
extern signed char D_004ED9D0;
#endif /* merge_units */
#define D_004ED9D0 (*(signed char*)&D_004ED9D0) /* merge_units */



}
static inline void clr16(char *arg0) { int r; int f; char *l; l = arg0 + 0x30; f = F_(arg0, 0x34, int); std_list_deleter_voidPtr_erase_listdeleter_listdeleter(&r, arg0 + 0x2C, &f, &l); }
struct Id{volatile int value;Id(int v):value(v){}};
static inline int* Identity_001644B0(int*p){return p;}
static inline int* set16(char *t, int *pv) { F_(t, 0x4, int) = *pv; return pv;}
static inline void push16(char *arg0, char **pp, char *t) { std_list_cPathSystemRequestPtr_push_back(arg0 + 0x2C, pp, set16(t, Identity_001644B0((int*)&Id(-1)))); }
#pragma push
#pragma opt_propagation off
extern "C" void cPathSystem_Init(char *arg0) {
    char *sp6C;
    int var_s2;
    char *temp_v1;
    char *temp_s1;
    char *var_s0;

    clr16(arg0);
    {
        AllocGuard g;
        temp_s1 = cMemMan_Allocate(0, 0x6100, &D_0049C1B8, 0x28);
    }
    var_s2 = 0;
    var_s0 = arg0;
    F_(arg0, 0x38, int) = (int)(temp_s1);
    sp6C = (char *)(F_(arg0, 0x38, int));
    do {
        F_(var_s0, 0x3C, int) = (int)(sp6C);
        temp_v1 = (char *)(F_(var_s0, 0x3C, int));
        F_(temp_v1, 0x0, int) = 0;
        push16(arg0, &sp6C, temp_v1);
        var_s2 += 1;
        var_s0 += 4;
        sp6C += 0x610;
    } while (var_s2 < 0x10);
    D_004ED9D0 = 0;
#if REGION_KOR
    D_004ED9CC = -1;
    D_004ED9C8 = -1;
    D_004ED9C4 = -1;
    g_NpcRegionTable = -1;
#else
    g_NpcRegionTable = -1;
    D_004ED9C4 = -1;
    D_004ED9C8 = -1;
    D_004ED9CC = -1;
#endif
    D_004EA798 = 0;
}
#pragma pop
#undef cMemMan_Allocate /* merge_units */
#undef std_list_deleter_voidPtr_erase_listdeleter_listdeleter /* merge_units */
#undef std_list_cPathSystemRequestPtr_push_back /* merge_units */
#undef D_0049C1B8 /* merge_units */
#undef D_004ED9D0 /* merge_units */
static inline void merge_flush_func_001644B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001644B0 */

/* merge_units: begin func_00164620 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * PathReceiver constructor.
 */



extern void* const D_004D96C0[]; /* PathReceiver vtable */
extern char g_NpcRouteMgr[]; /* receiver registration data */
extern void* cSystem_ctor(void* self, void* info);
extern PathList* std_list_deleter_voidPtr_ctor_void(PathList* list);

PathReceiver* cPathSystem_ctor(PathReceiver* self) {
    cSystem_ctor(self, g_NpcRouteMgr);
    self->vtable = ((char*)D_004D96C0);
    std_list_deleter_voidPtr_ctor_void(&self->listA);
    std_list_deleter_voidPtr_ctor_void(&self->listB);
    return self;
}
static inline void merge_flush_func_00164620(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00164620 */

/* merge_units: begin func_00164670 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "msg_clone.h"
extern "C" void* const D_004D9760[];
extern "C" char D_004DFD80[];
MSG_CLONE_BEGIN(cPathMessage_Clone, 0x30, "path.hh", 0x34)
    p->vt = D_004DFD80;
    F(int, 0x4) = S(int, 0x4);
    F(int, 0x8) = S(int, 0x8);
    F(int, 0xC) = S(int, 0xC);
    F(int, 0x10) = S(int, 0x10);
    F(int, 0x14) = S(int, 0x14);
    F(int, 0x18) = S(int, 0x18);
    F(int, 0x1C) = S(int, 0x1C);
    F(char, 0x20) = S(char, 0x20);
    p->vt = ((char*)D_004D9760);
    F(char, 0x24) = S(char, 0x24);
    F(int, 0x28) = S(int, 0x28);
    F(int, 0x2C) = S(int, 0x2C);
MSG_CLONE_END
static inline void merge_flush_func_00164670(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00164670 */
