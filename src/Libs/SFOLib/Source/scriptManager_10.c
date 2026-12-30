/*
 * Libs/SFOLib/Source/scriptManager: 83 files, 003DF350-003E3160
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_003DF350 */
#pragma push /* merge_units */
#include "types.h"
#include "scriptManager_types.h"

/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


extern int std_vector_pod_int_insert(PtrVec* v, int* pos, int n, int value);
extern OwnedVec* std_vector_imp_cObjectId_ctor(OwnedVec* v);

int* std_vector_StringPtr_opIndex(PtrVec* v, int i) {
    return v->data + i;
}

int* cArray_charPtr_opIndex(PtrVec* v, int i) {
    return v->data + i;
}

int* cArray_intPtr_opIndex_int_2(PtrVec* v, int i) {
    return v->data + i;
}

/* push_back: inserts one value at the end. */
int std_vector_cGroupPtr_push_back(PtrVec* v, int value) {
    return std_vector_pod_int_insert(v, v->data + v->count, 1, value);
}

OwnedVec* cArray_cObjectId_ctor(OwnedVec* v) {
    std_vector_imp_cObjectId_ctor(v);
    v->unk0C = 1;
    return v;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003DF350(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_003DF350 */

/* merge_units: begin func_003DF3D0 */
#pragma push /* merge_units */
/* Clears the three PtrVec words. */
OwnedVec* std_vector_imp_cObjectId_ctor(OwnedVec* v) {
    v->unk0 = 0;
    v->count = 0;
    v->data = 0;
    return v;
}

int* cArray_FuncDefPtr_opIndex(PtrVec* v, int i) {
    return v->data + i;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003DF3D0(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_003DF3D0 */

/* merge_units: begin func_003DF400 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
#pragma push
#pragma inline_depth(12)
#pragma opt_strength_reduction off
#pragma opt_propagation off
struct SchedObject { virtual void v0(); virtual void* clone(); };
struct Pt2_TInfo { char* name; char pad4[0x41]; unsigned char owned; char pad46[6]; unsigned char isObj; };
struct Param { int kind; };
struct Desc { char pad[0x10]; Param** params; };
struct Self { char pad[0x4EA0]; int owner; };
struct LevelOwner;
class D2_ScriptObj;
typedef struct F1SEv { int owner; unsigned char b4; unsigned char b5; char pad6[2]; void* vt; int* args; int count; int x14; int x18; int id; } F1SEv;
struct Pair { int key; F1SEv* value; };
extern "C" {
extern char D_004BD4C0[];
extern char sSchedList[];
extern int D_0055A100;
void* cMemMan_Allocate(int,int,char*,int);
int strlen(const char*);
char* Libc_Strcpy(void*, const void*);
void cScriptInterpreter_error(void*, const char*, ...);
Pt2_TInfo* cScriptBase_getClass(int);
int cScriptInterpreter_UseIdInsteadOfPointer(void*, LevelOwner*, void*);
int cScriptInterpreter_PackPtr(D2_ScriptObj*);
int String_CompareNoCase(const char*, const char*);
F1SEv* SchedCallback_ctor(F1SEv*,int,int,int*,int,int);
void nCallback_SetCallback(F1SEv*);
void std_tree_pair_int_value_compare_insert_one_pairR(void*,void*,Pair*);
}
static inline void* Alloc(int size,int line) { AllocGuard g;return cMemMan_Allocate(0,size,D_004BD4C0,line); }
extern "C" int cScriptInterpreter_Schedule(Self* self0,Desc* desc0,void** args,int count,float delay) {
 void** ptr;
 Self* self=self0; Desc* desc=desc0;
 int ret[2];
 Pair pair;
 int i=0;
#if REGION_KOR
 if(0<count) { Param*** pp; ptr=args; pp=&desc->params; do {
  int k=(*pp)[i]->kind;
#else
 if(0<count) { ptr=args; do {
  int k=desc->params[i]->kind;
#endif
  if(k==3) {
   char* str=(char*)*ptr;
   if(!str) {cScriptInterpreter_error(self,"string param(#%d) null in schedule call",i);return -1;}
   int len=strlen(str);
   char* copy=(char*)Alloc(len+1,0x76D);
   Libc_Strcpy(copy,str);*ptr=copy;
  } else if(k>=100) {
   Pt2_TInfo* type=cScriptBase_getClass(k);
   if(type) {
    if(type->isObj) { if(!cScriptInterpreter_UseIdInsteadOfPointer(self,(LevelOwner*)desc,type)) *ptr=(void*)cScriptInterpreter_PackPtr((D2_ScriptObj*)*ptr); }
    else if(type->owned) *ptr=((SchedObject*)*ptr)->clone();
    else if(String_CompareNoCase(type->name,"group")) {cScriptInterpreter_error(self,"can't schedule a function with that param type");return -1;}
   }
  }
 i++;ptr++;
 } while(i<count); }
 F1SEv* ev=(F1SEv*)Alloc(0x20,0x791);
 if(ev) ev=SchedCallback_ctor(ev,(int)(1000.0f*delay),(int)desc,(int*)args,count,self->owner);
 nCallback_SetCallback(ev);
 pair.key=D_0055A100;pair.value=ev;
 std_tree_pair_int_value_compare_insert_one_pairR(ret,sSchedList,&pair);
 ev->id=D_0055A100;
 return D_0055A100++;
}
#pragma pop
static inline void merge_flush_func_003DF400(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003DF400 */

/* merge_units: begin func_003DF710 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "types.h"
#include "alloc_guard.h"
/* cScriptInterpreter_callScheduledFunction */
typedef struct Pt2_ArgType { int type; } Pt2_ArgType;
typedef struct Pt2_Handler { char* name; char pad4[0xC]; Pt2_ArgType** argTypes; char pad14[4]; int script; int (*native)(int*, int); } Pt2_Handler;
typedef struct Pt2_Interp { char pad[0x4E68]; int cur; char pad4E6C[0x34]; int ctx; } Pt2_Interp;
struct Pt2_RObj { virtual void Destroy(int); };
extern "C" {
extern char D_004BD4C0[];
void cScriptInterpreter_error(void*, const char*, ...);
Pt2_TInfo* cScriptBase_getClass(int);
struct LevelOwner;
int cScriptInterpreter_UseIdInsteadOfPointer(void*, LevelOwner*, void*);
struct Pt2_SObj;
Pt2_SObj* cScriptInterpreter_getObjPtr(unsigned int);
int cScriptInterpreter_callFunction(Pt2_Interp*, Pt2_Handler*, int*, int);
void cMemMan_Deallocate(int, void*, char*, int);
}
static inline void Pt2_FreeObj(Pt2_RObj* o) {
    AllocGuard g;
    o->Destroy(-1);
    cMemMan_Deallocate(0, o, D_004BD4C0, 0x752);
}
#pragma opt_strength_reduction off
#if REGION_KOR
/* Korean: the element accessor takes the embedded array object and reads its data pointer through a reference; the address of the pointer is hoisted out of the loop. */
struct Pt2_ArgArr { int x0; int count; Pt2_ArgType** data; };
static inline Pt2_ArgType**& Pt2_ArgData(Pt2_ArgArr* v) { return v->data; }
#define PT2_ARGTYPES(h) Pt2_ArgData((Pt2_ArgArr*)((char*)(h) + 8))
#else
#define PT2_ARGTYPES(h) ((h)->argTypes)
#endif
extern "C" int cScriptInterpreter_callScheduledFunction(Pt2_Interp* in, Pt2_Handler* h, int* args, int n, int ctx) {
    int ret = 0;
    int j;
    int i;
    if (ctx >= 0 && ctx != in->ctx) {
        cScriptInterpreter_error(in, "ignoring scheduled %s call (scheduled before reload)", h->name);
    } else {
        i = 0;
        if (i < n) {
            int* a = args;
            do {
                int t = PT2_ARGTYPES(h)[i]->type;
                if (t >= 100) {
                    Pt2_TInfo* ti = cScriptBase_getClass(t);
                    if (ti && ti->isObj && !cScriptInterpreter_UseIdInsteadOfPointer(in, (LevelOwner*)h, ti)) *a = (int)cScriptInterpreter_getObjPtr(*a);
                }
                i++;
                a++;
            } while (i < n);
        }
        ret = cScriptInterpreter_callFunction(in, h, args, n);
        j = 0;
        if (j < n) {

            do {
                int t = PT2_ARGTYPES(h)[j]->type;
                if (t >= 100) {
                    Pt2_TInfo* ti = cScriptBase_getClass(t);
                    if (ti && ti->owned) Pt2_FreeObj((Pt2_RObj*)*args);
                }
                j++;
                args++;
            } while (j < n);
        }
    }
    return ret;
}
static inline void merge_flush_func_003DF710(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003DF710 */

/* merge_units: begin func_003DF920 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
extern char cCBData_vtable[];
struct Ev;
extern "C" Ev* SchedCallback_dtor(Ev*, short);
struct ScriptEvent;
extern "C" void SchedCallback_Call(ScriptEvent*);
extern "C" void cCBData_IsReferencing();
void * const D_004E00C0[8] = { (void*)0x0, (void*)0x0, (void*)SchedCallback_dtor, (void*)cCBData_IsReferencing, (void*)SchedCallback_Call, (void*)0x0, (void*)0x0, (void*)0x0 };
void* cMemMan_Allocate(int, int, char*, int);
void* memcpy(void*, const void*, unsigned int);
}
static inline void* f1_AllocSE(int size, char* file, int line)
{
    AllocGuard g;
    return cMemMan_Allocate(0, size, file, line);
}
extern "C" F1SEv* SchedCallback_ctor(F1SEv* self, int owner, int x14, int* args, int count, int x18)
{
    self->vt = cCBData_vtable;
    self->b4 = 1;
    self->owner = owner;
    self->b5 = 0;
    self->vt = ((char*)D_004E00C0);
    self->x14 = x14;
    self->count = count;
    self->x18 = x18;
    self->args = self->count ? (int*)f1_AllocSE(self->count * 4, D_004BD4C0, 0x729) : 0;
    memcpy(self->args, args, self->count * 4);
    return self;
}
static inline void merge_flush_func_003DF920(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003DF920 */

#include "scriptManager_types.h"

typedef struct ScheduleNode { char pad[0x10]; void* event; } ScheduleNode;
typedef struct ScheduleIterator { ScheduleNode* p; } ScheduleIterator;
extern char sSchedList[];
extern void std_tree_pair_int_value_compare_find_intR_2(ScheduleIterator* out, void* map, int* key);
void std_tree_pair_int_value_compare_begin_void(ScheduleIterator* out, Tree* t);
extern void std_map_int_SchedCallbackPtr_end(ScheduleIterator* out, void* map);
extern ScheduleIterator* cAssocArray_int_SchedCallbackPtr_Iterator_ctor(ScheduleIterator* dst, ScheduleIterator* src);
extern void nCallback_RemoveCallback(void* ev);
extern void std_red_black_tree_1_increment(ScheduleIterator* it);
extern void std_tree_pair_int_value_compare_erase_tree_2(void* map, ScheduleIterator* it);
/* merge_units: begin func_003DFA40 */
#pragma push /* merge_units */
typedef struct ScriptEvent {
    char pad00[0xC];
    int a;        /* 0x0C */
    int b;        /* 0x10 */
    int script;   /* 0x14 */
    int c;        /* 0x18 */
    int key;      /* 0x1C */
} ScriptEvent;

extern char gScriptInterpreter[];

/* Runs the event and removes it from the pending-event map. */
void SchedCallback_Call(ScriptEvent* ev) {
    ScheduleNode* it;
    ScheduleIterator end;
    ScheduleIterator found;
    ScheduleIterator eraseIt;
    ScheduleIterator endRaw;
    cScriptInterpreter_callScheduledFunction((struct Pt2_Interp*)gScriptInterpreter, (struct Pt2_Handler*)ev->script, (int*)ev->a, ev->b, ev->c);
    std_tree_pair_int_value_compare_find_intR_2(&found, sSchedList, &ev->key);
    it = found.p;
    std_map_int_SchedCallbackPtr_end(&endRaw, sSchedList);
    cAssocArray_int_SchedCallbackPtr_Iterator_ctor(&end, &endRaw);
    if ((it == end.p) ^ 1) {
        eraseIt.p = it;
        std_tree_pair_int_value_compare_erase_tree_2(sSchedList, &eraseIt);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003DFA40(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_003DFA40 */

/* merge_units: begin func_003DFAE0 */
#pragma push /* merge_units */
extern void Script_ClearSchedules_3DFB20(void);

ScheduleIterator* cAssocArray_int_SchedCallbackPtr_Iterator_ctor(ScheduleIterator* dst, ScheduleIterator* src) {
    dst->p = src->p;
    return dst;
}

void std_map_int_SchedCallbackPtr_end(ScheduleIterator* out, void* map) {
    out->p = (ScheduleNode*)&((Tree*)map)->header;
}

int Script_ClearSchedules(void) {
    Script_ClearSchedules_3DFB20();
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003DFAE0(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_003DFAE0 */

/* merge_units: begin func_003DFB20 */
#pragma push /* merge_units */
#pragma bool off
static inline int ScheduleIteratorsDiffer(ScheduleIterator* a, ScheduleIterator* b) { return (a->p == b->p) ^ 1; }
void Script_ClearSchedules_3DFB20(void) {
    ScheduleIterator it;
    ScheduleIterator end;
    ScheduleIterator b;
    ScheduleIterator tmp;
    ScheduleIterator e;
    std_tree_pair_int_value_compare_begin_void(&b, (Tree*)sSchedList);
    it.p = b.p;
    while (std_map_int_SchedCallbackPtr_end(&e, sSchedList), cAssocArray_int_SchedCallbackPtr_Iterator_ctor(&end, &e), ScheduleIteratorsDiffer(&it, &end)) {
        ScheduleNode* old;
        nCallback_RemoveCallback(it.p->event);
        old = it.p;
        std_red_black_tree_1_increment(&it);
        tmp.p = old;
        std_tree_pair_int_value_compare_erase_tree_2(sSchedList, &tmp);
    }
}
static inline void merge_flush_func_003DFB20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003DFB20 */

/* merge_units: begin func_003DFBF0 */
#pragma push /* merge_units */
void std_tree_pair_int_value_compare_begin_void(ScheduleIterator* out, Tree* t) {
    out->p = (ScheduleNode*)t->leftmost;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003DFBF0(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_003DFBF0 */

/* merge_units: begin func_003DFC00 */
#pragma push /* merge_units */
extern void Script_Reschedule_3DFC40(int target, float delay);

/* Script native: reschedules target args[0] after args[1] seconds. */
int Script_Reschedule(ScriptArg* args)
{
    volatile int target;
    volatile int delay;
    delay = args[1].i;
    target = args[0].i;
    Script_Reschedule_3DFC40(target, *(float*)&delay);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003DFC00(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_003DFC00 */

/* merge_units: begin func_003DFC40 */
#pragma push /* merge_units */
#pragma bool off

static inline int ScheduleNodesDiffer(ScheduleNode* a, ScheduleNode* b) { return (a == b) ^ 1; }

/* Reschedules a registered script timer to fire after the given seconds. */
void Script_Reschedule_3DFC40(int id, float seconds)
{
    ScheduleIterator cend;
    ScheduleIterator it;
    ScheduleIterator end;
    int key[1];
    ScheduleNode* node;
    key[0] = id;
    std_tree_pair_int_value_compare_find_intR_2(&it, sSchedList, key);
    node = it.p;
    std_map_int_SchedCallbackPtr_end(&end, sSchedList);
    cAssocArray_int_SchedCallbackPtr_Iterator_ctor(&cend, &end);
    if (ScheduleNodesDiffer(node, cend.p)) {
        *(int*)node->event = (int)(1000.0f * seconds);
    }
}
static inline void merge_flush_func_003DFC40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003DFC40 */

/* merge_units: begin func_003DFCE0 */
#pragma push /* merge_units */
extern void Script_Unschedule(int id);

/* Script native: Unschedule(args[0]). volatile mirrors the original stack temporary. */
int Script_UnscheduleThunk(ScriptArg* args) {
    volatile int id = args[0].i;
    Script_Unschedule(id);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003DFCE0(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_003DFCE0 */

/* merge_units: begin func_003DFD10 */
#pragma push /* merge_units */
/* Unschedule(id): removes a pending scheduled event. */
void Script_Unschedule(int id) {
    ScheduleNode* it;
    ScheduleIterator end;
    ScheduleIterator found;
    ScheduleIterator eraseIt;
    ScheduleIterator endRaw;
    int key;
    key = id;
    std_tree_pair_int_value_compare_find_intR_2(&found, sSchedList, &key);
    it = found.p;
    std_map_int_SchedCallbackPtr_end(&endRaw, sSchedList);
    cAssocArray_int_SchedCallbackPtr_Iterator_ctor(&end, &endRaw);
    if ((it == end.p) ^ 1) {
        nCallback_RemoveCallback(it->event);
        eraseIt.p = it;
        std_tree_pair_int_value_compare_erase_tree_2(sSchedList, &eraseIt);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003DFD10(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_003DFD10 */

/* merge_units: begin func_003DFDA0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
#include "alloc_guard.h"
#pragma inline_depth(12)
#pragma opt_strength_reduction off
struct Ev { int x0,x4;void*vtable;char*args;int count;Desc*desc; };
extern "C" {
extern char D_004BD4C0[]; extern char cCBData_vtable[]; extern void* const D_004E00C0[];
void cMemMan_Deallocate(int,void*,char*,int);void operator_delete(void*);
}
static inline void Free(void*p,int line){AllocGuard g;cMemMan_Deallocate(0,p,D_004BD4C0,line);}
extern "C" Ev* SchedCallback_dtor(Ev*self,short flag){
 if(self){
 self->vtable=((char*)D_004E00C0);
 int i=0,off;
 if(0<self->count){off=0;do {
 if(self->desc->params[i]->kind==3){void*p=*(void**)(self->args+off);Free(p,0x6df);}
 ++i;off+=4;
 }while(i<self->count);}
 void*p=self->args;if(p)Free(p,0x6e3);
 if(self)self->vtable=cCBData_vtable;
 if(flag>0)operator_delete(self);
 }
 return self;
}
static inline void merge_flush_func_003DFDA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003DFDA0 */

/* merge_units: begin func_003DFF80 */
#pragma push /* merge_units */
#include "scriptManager_types.h"

/* Script native placeholder for invalid argument lists; does nothing. */
void cScriptInterpreter_error(void* a, const char* b, ...)
{
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003DFF80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003DFF80 */

/* merge_units: begin func_003DFFB0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Script evaluation stack (ScriptManager+0x4E70, grows downwards).
 */

extern void cScriptInterpreter_pushInt(ScriptManager* self, int value);
extern int cScriptInterpreter_popInt(ScriptManager* self);

/* Pops a float. volatile mirrors the original stack temporary. */
float cScriptInterpreter_popFloat(ScriptManager* self) {
    volatile int bits = cScriptInterpreter_popInt(self);
    return *(float*)&bits;
}

/* Pops an int word. */
int cScriptInterpreter_popInt(ScriptManager* self) {
    return *self->sp++;
}

/* Pushes a float. volatile mirrors the original stack temporary. */
void cScriptInterpreter_pushFloat(ScriptManager* self, float value) {
    volatile float bits = value;
    cScriptInterpreter_pushInt(self, *(int*)&bits);
}

void cScriptInterpreter_pushInt(ScriptManager* self, int value) {
    self->sp = self->sp - 1;
    *self->sp = value;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003DFFB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003DFFB0 */

/* merge_units: begin func_003E0040 */
#pragma push /* merge_units */
typedef struct EnumMember3E0 { int value; char* name; int unk8; } EnumMember3E0;
typedef struct Enum3E0 { char pad00[0x8]; int count; EnumMember3E0* members; } Enum3E0;
typedef struct Vec3E0 { int pad0; int count; Enum3E0** data; } Vec3E0;
extern Vec3E0* ScriptPriv_cScriptBase_sEnums;
#pragma opt_strength_reduction off
char* cScriptInterpreter_getEnumValString(void* script, int id, int value)
{
    Enum3E0* e;
    int i;
    int n;
    if (id < 10) return "ERROR: invalid enum Id";
    i = id - 10;
    e = ScriptPriv_cScriptBase_sEnums->data[i];
    n = e->count;
    i = 0;
    if (i < n) do {
        if (value == e->members[i].value) return (*(EnumMember3E0* volatile*)&e->members)[i].name;
        i++;
    } while (i < n);
    return "ERROR: invalid value";
}
static inline void merge_flush_func_003E0040(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E0040 */

/* merge_units: begin func_003E00E0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
#if 0 /* merge_units */
int cMemMan_Deallocate();
#endif /* merge_units */

#pragma cplusplus on
typedef struct S3E00 { void* buf; } S3E00;
typedef struct M3E00 { char pad[0x18]; char vec[4]; int n; S3E00** items; } M3E00;
extern "C" {
extern void std_vector_pod_int_resize(char*, int, int*);
extern char D_004BD4C0[];
}
#pragma opt_strength_reduction off
extern "C" void cScriptInterpreter_removeString(M3E00* m, S3E00* s) {
    int z[1];
    void* buf = s->buf;
    int i, n;
#if REGION_KOR
    S3E00** e;
#endif
    if (buf) {
        AllocGuard g;
        cMemMan_Deallocate(0, buf, "scriptManager.hh", 0x90);
    }
    n = m->n - 1;
#if REGION_KOR
    i = 0;
    if (i <= n) {
        S3E00*** pi = &m->items;
        do {
            e = &(*pi)[i];
            if (*e == s) {
                *e = (*pi)[n];
                n--;
            }
        } while (++i <= n);
    }
#else
    for (i = 0; n >= i; i++) {
        if (m->items[i] == s) {
            m->items[i] = m->items[n];
            n--;
        }
    }
#endif
    z[0] = 0;
    std_vector_pod_int_resize(m->vec, n + 1, z);
    {
        AllocGuard g;
        cMemMan_Deallocate(0, s, D_004BD4C0, 0x683);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003E00E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E00E0 */

/* merge_units: begin func_003E0270 */
#pragma push /* merge_units */
typedef struct E0270 { void* key; } E0270;
typedef struct T0270 { char pad[0x1C]; int count; E0270** items; } T0270;
static inline int IsZ_0270(int v) { return (v != 0) ^ 1; }
#pragma opt_rotateloops off
#pragma opt_strength_reduction off
E0270* cScriptInterpreter_findString(T0270* t, void* key)
{
    int i;
    int n = t->count;
    E0270** items = t->items;
    for (i = 0; !IsZ_0270(((int*)items)[i]) && i < n; i++) {
        if (items[i]->key != key) continue;
        return ((volatile T0270*)t)->items[i];
    }
    return 0;
}
#pragma opt_rotateloops reset
#pragma opt_strength_reduction reset
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003E0270(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E0270 */

/* merge_units: begin func_003E02F0 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
#if 0 /* merge_units */
int Alloc_Lock(int);
#endif /* merge_units */
#define Alloc_Lock(a0) (Alloc_Lock((a0))) /* merge_units */


#if 0 /* merge_units */
int EnableIntc(int);
#endif /* merge_units */
#define EnableIntc(a0) (EnableIntc((a0))) /* merge_units */



#if 0 /* merge_units */
int std_vector_StringPtr_push_back(char * , int **);
#endif /* merge_units */
int std_vector_StringPtr_push_back(); /* merge_units */

int cScriptBase_myStrdup(int);
#if 0 /* merge_units */
extern char D_004BD4C0;
#endif /* merge_units */
#define D_004BD4C0 (*(char*)&D_004BD4C0) /* merge_units */

extern unsigned char cTimerDisable_m_bEnable;
extern int g_ProfileLockDepth;

int cScriptInterpreter_allocString(char * arg0, int arg1) {
    int temp_s0;
    int *sp4C;
    int *temp_s2;

    if (cTimerDisable_m_bEnable != 0) {
        Alloc_Lock(9);
    }
    g_ProfileLockDepth += 1;
    temp_s2 = (int*)cMemMan_Allocate(0, 0xC, &D_004BD4C0, 0x66E);
    if (cTimerDisable_m_bEnable != 0) {
        EnableIntc(9);
    }
    g_ProfileLockDepth -= 1;
    if (temp_s2 != NULL) {
        temp_s0 = F_(arg0, 0x4E7C, int);
        F_(temp_s2, 0x0, int) = cScriptBase_myStrdup(arg1);
        F_(temp_s2, 0x4, int) = 0;
        F_(temp_s2, 0x8, int) = temp_s0;
    }
    sp4C = temp_s2;
    std_vector_StringPtr_push_back(arg0 + 0x18, &sp4C);
    return *sp4C;
}
/* merge_units: generate this block's code under its own pragmas */
#undef Alloc_Lock /* merge_units */
#undef EnableIntc /* merge_units */
#undef D_004BD4C0 /* merge_units */
static inline void merge_flush_func_003E02F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E02F0 */

/* merge_units: begin func_003E03D0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

extern int std_vector_pod_int_insert(PtrVec* v, int* pos, int n, int value);

/* push_back: inserts one value at the end. */
int std_vector_StringPtr_push_back(PtrVec* v, int value) {
    return std_vector_pod_int_insert(v, v->data + v->count, 1, value);
}

void cScriptInterpreter_setInstructionPtr(ScriptManager* self, int value) {
    self->unk4E68 = value;
}
static inline void merge_flush_func_003E03D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E03D0 */

/* merge_units: begin func_003E0400 */
#pragma push /* merge_units */
#pragma cplusplus on
/* cScriptInterpreter_getObjPtr */
struct Pt2_ObjId { unsigned int v; int Hi() const { return (v & 0xFF0000) >> 16; } int Lo() const { return v & 0xFFFF; } };
struct Pt2_SObj { virtual void v0(); virtual void v1(); virtual void v2(); virtual Pt2_SObj* Resolve(); };
extern "C" {
Pt2_SObj* nGobjManager_LookupGOBJ_cObjectIdR(const Pt2_ObjId&);
void cScriptBase_sm_printf(char*, ...);
}
extern "C" Pt2_SObj* cScriptInterpreter_getObjPtr(unsigned int id) {
    Pt2_ObjId key;
    unsigned char direct;
    Pt2_SObj* o;
    direct = !((id & 0x80000000) != 0);
    key.v = id & 0x7FFFFFFF;
    o = nGobjManager_LookupGOBJ_cObjectIdR(key);
    if (!o) {
        if (key.Hi() || key.Lo()) cScriptBase_sm_printf("gobj (%d/%d) not found", key.Hi(), key.Lo());
    } else if (direct) {
        o = o->Resolve();
    }
    return o;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003E0400(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E0400 */

/* merge_units: begin func_003E04C0 */
#pragma push /* merge_units */
#pragma cplusplus on
class D2_ScriptObj {
public:
    virtual void v0();
    virtual void v1();
    virtual int* GetId();
    int f4;
    int f8;
    int fC;
};
struct D2_SObj : public D2_ScriptObj { };
extern "C" int cScriptInterpreter_PackPtr(D2_ScriptObj* obj) {
    int id = -1;
    if (obj != 0) {
        id = *obj->GetId();
        if (id == obj->fC) id |= 0x80000000;
    }
    return id;
}
#pragma cplusplus reset
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003E04C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E04C0 */

/* merge_units: begin func_003E0510 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vslot_pad.h"
/* cScriptInterpreter_callEvent_cSystemP_cMessageP_charP_int_etc: cScriptInterpreter::callEvent(cSystem*, const cMessage*, const char*, int, bool)
 * dispatch a message to matching event handlers (instance / instance-var / group / class) */
struct CeObjId { unsigned int id : 31; unsigned int hi : 1; };
struct CeSubScript { char pad0[0x64]; unsigned char mEnabled; };
struct CeVars { char pad0[0x8]; int type; };
struct CeSys {
    VPAD2(a) virtual CeObjId* GetObjectId(); virtual int v14(); VPAD4(b) VPAD2(c) VPAD1(d) virtual int GetRegType();
    char pad4[0x18 - 0x4]; CeVars* mScriptVars;
};
struct CeMsg { VPAD2(a) VPAD1(b) virtual int GetType(); };
struct CeFunc {
    char pad0[0x8]; char mParamVec[0x24 - 0x8];
    CeSubScript* mEnabler; int mInstanceId; CeObjId** mInstanceVar; void*** mGroup; int pad34; int mRefCnt;
    int pad3C; unsigned char mIsAlsoEvent;
};
struct CeArr { int pad0; int count; CeFunc** data; };
struct CeNode { char pad0[0x10]; CeArr* flist; };
struct CeIt { CeNode* n; };
struct CeClass { char pad0[0x40]; int parent; };
struct CeInterp { char pad0[0x4E5C]; void* mMessageHandlers; };
#pragma opt_strength_reduction off
extern "C" {
void std_tree_pair_int_value_compare_cAllocator_pair_find_intR(CeIt* out, void* tree, const int* key);
void std_map_int_cArray_FuncDefPtrPtr_cAllocator_pair_end(CeIt* out, void* tree);
void cAssocArray_int_cArray_FuncDefPtrPtr_Iterator_ctor(CeIt* out, CeIt* src);
int** cArray_intPtr_opIndex_int(void* arr, int i);
int cGroup_Contains(void* grp, CeSys* g);

void cScriptInterpreter_callEvent_FuncDefP_cSystemP_cMessageP(CeInterp* self, CeFunc* f, CeSys* g, CeMsg* msg);

unsigned char cScriptInterpreter_callEvent_cSystemP_cMessageP_charP_int_etc(CeInterp* self, CeSys* g, CeMsg* msg, const char* name, int arg, unsigned char doAlso)
{
    CeFunc* classEvent = 0;
    CeFunc* instEvent = 0;
    CeFunc* instVarEvent = 0;
    CeFunc* instGroupEvent = 0;
    int classDepth = 1000;
    CeObjId* idptr = g->GetObjectId();
    unsigned char instVarHasEnabler = 0;
    unsigned char instGroupHasEnabler = 0;
    unsigned char classHasEnabler = 0;
    unsigned char called = 0;
    int msgType = msg->GetType();
    int objid; if (idptr) objid = *(int*)idptr; else objid = -1;
    int regThisType = g->GetRegType();
    CeIt end, it, e0;
    std_tree_pair_int_value_compare_cAllocator_pair_find_intR(&it, self->mMessageHandlers, &msgType);
    CeNode* node = it.n;
    std_map_int_cArray_FuncDefPtrPtr_cAllocator_pair_end(&e0, self->mMessageHandlers);
    cAssocArray_int_cArray_FuncDefPtrPtr_Iterator_ctor(&end, &e0);
    if (node == end.n)
        return 0;
    {
        CeArr& flist = *node->flist;
        int n = flist.count;
        int i;
        for (i = 0; i < n; i++) {
            CeFunc* f = flist.data[i];
            if (!f->mRefCnt || f->mIsAlsoEvent != doAlso)
                continue;
            CeSubScript* enabler = f->mEnabler;
            unsigned char hasEnabler = enabler != 0;
            if (enabler == 0 || enabler->mEnabled) {
            if (f->mInstanceId >= 0) {
                if (objid >= 0 && objid == f->mInstanceId) {
                    if (doAlso) {
                        cScriptInterpreter_callEvent_FuncDefP_cSystemP_cMessageP(self, f, g, msg);
                        called = 1;
                    } else {
                        instEvent = f;
                        if (hasEnabler)
                            break;
                    }
                }
            } else if (f->mInstanceVar) {
                if (objid != -1 && objid == (**f->mInstanceVar).id) {
                    if (doAlso) {
                        cScriptInterpreter_callEvent_FuncDefP_cSystemP_cMessageP(self, f, g, msg);
                        called = 1;
                    } else if (!instVarEvent || hasEnabler > instVarHasEnabler) {
                        instVarEvent = f;
                        instVarHasEnabler = hasEnabler;
                    }
                }
            } else if (f->mGroup) {
                if (cGroup_Contains(**f->mGroup, g)) {
                    if (doAlso) {
                        cScriptInterpreter_callEvent_FuncDefP_cSystemP_cMessageP(self, f, g, msg);
                        called = 1;
                    } else if (!instGroupEvent || hasEnabler > instGroupHasEnabler) {
                        instGroupEvent = f;
                        instGroupHasEnabler = hasEnabler;
                    }
                }
            } else if (!instEvent && !instVarEvent && !instGroupEvent && (classDepth || !classEvent)) {
                int type = **cArray_intPtr_opIndex_int(f->mParamVec, 0);
                CeVars* vars = g->mScriptVars;
                int id = vars ? vars->type : -1;
                int depth;
                if (id < 0)
                    id = regThisType;
                for (depth = 0; id >= 0 && depth <= classDepth; depth++) {
                    if (type == id && (depth < classDepth || hasEnabler > classHasEnabler)) {
                        if (doAlso) {
                            cScriptInterpreter_callEvent_FuncDefP_cSystemP_cMessageP(self, f, g, msg);
                            called = 1;
                        } else {
                            classEvent = f;
                            classDepth = depth;
                            classHasEnabler = hasEnabler;
                        }
                        break;
                    }
                    id = ((CeClass*)cScriptBase_getClass(id))->parent;
                }
            }
            }
        }
    }
    if (!doAlso) {
        CeFunc* func = classEvent;
        if (instEvent) func = instEvent;
        if (instVarEvent) func = instVarEvent;
        if (instGroupEvent) func = instGroupEvent;
        if (func) {
            cScriptInterpreter_callEvent_FuncDefP_cSystemP_cMessageP(self, func, g, msg);
            called = 1;
        }
    }
    return called;
}
}
static inline void merge_flush_func_003E0510(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E0510 */

/* merge_units: begin func_003E09C0 */
#pragma push /* merge_units */
#include "types.h"
#pragma cplusplus on
class E7Obj {
public:
    virtual void v0();
    virtual void v1();
    virtual int* Get();
};
struct E7S3 { int a; };
struct E7S2 { E7S3* p; };
struct E7S1 { E7S3* p; };
struct E7Node { char pad[0x10]; E7S1* info; };
extern "C" {
void cScriptInterpreter_callEvent_FuncDefP_cSystemP_cMessageP(CeInterp* ctx_, CeFunc* n_, CeSys* obj_, CeMsg* val_) {
    E7Obj* obj = (E7Obj*)obj_;
    int val = (int)val_;
    void* ctx = ctx_;
    E7Node* n = (E7Node*)n_;
    int args[2];
    if (cScriptInterpreter_UseIdInsteadOfPointer(ctx, (LevelOwner*)n, cScriptBase_getClass(n->info->p->a))) {
        args[0] = *obj->Get();
    } else {
        args[0] = (int)obj;
    }
    args[1] = val;
    cScriptInterpreter_callFunction((Pt2_Interp*)ctx, (Pt2_Handler*)n, args, 2);
}
}
static inline void merge_flush_func_003E09C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E09C0 */

/* merge_units: begin func_003E0A70 */
#pragma push /* merge_units */
typedef struct LevelInfo {
    char pad[0x8C];
    int level;
} LevelInfo;

typedef struct LevelOwner {
    char pad[0x20];
    LevelInfo* info;
} LevelOwner;

extern int ClassDef_isController(void* arg);

/* Returns ClassDef_isController(arg) as a byte when the owner's level is at least 8, else 0. */
int cScriptInterpreter_UseIdInsteadOfPointer(void* self, LevelOwner* owner, void* arg) {
    int result = 0;
    LevelInfo* info = owner->info;
    if (info && info->level > 7) {
        result = (unsigned char)ClassDef_isController(arg);
    }
    return result;
}
static inline void merge_flush_func_003E0A70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E0A70 */

/* merge_units: begin func_003E0AB0 */
#pragma push /* merge_units */
/* cScriptInterpreter_callFunction */
extern char D_004BD510[];

extern int cScriptInterpreter_execute(Pt2_Interp*, Pt2_Handler*);

#pragma opt_strength_reduction off
int cScriptInterpreter_callFunction(Pt2_Interp* in, Pt2_Handler* h, int* args, int n) {
    int i;
    int* a;
    if (h->script) {
        for (i = 0; i < n; i++) cScriptInterpreter_pushInt((ScriptManager*)in, args[n - i - 1]);
        in->cur = h->script;
        return cScriptInterpreter_execute(in, h);
    }
    i = 0;
    if (i < n) {
        a = args;
        do {
            if (h->argTypes[i]->type >= 100 && *a < 1000) {
                cScriptInterpreter_error(in, D_004BD510, i, h->name);
                return 0;
            }
            i++;
            a++;
        } while (i < n);
    }
    return h->native(args, n);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003E0AB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E0AB0 */

/* merge_units: begin func_003E0BE0 */
#pragma push /* merge_units */
typedef struct T0BE0 { char pad[0x3C]; unsigned char m3C; } T0BE0;
#if 0 /* merge_units */
extern T0BE0* cScriptInterpreter_findCls(int a);
#endif /* merge_units */
int cScriptInterpreter_findCls(); /* merge_units */
#define cScriptInterpreter_findCls(...) ((T0BE0 *)cScriptInterpreter_findCls(__VA_ARGS__)) /* merge_units */

T0BE0* cScriptInterpreter_findScriptObj(int a, int name)
{
    T0BE0* p = cScriptInterpreter_findCls(a, name);
    if (p && p->m3C)
        return p;
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cScriptInterpreter_findCls /* merge_units */
static inline void merge_flush_func_003E0BE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E0BE0 */

/* merge_units: begin func_003E0C30 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on
int String_CompareNoCase(const char*, const char*);
#if 0 /* merge_units */
int **std_vector_ClassDefPtr_opIndex(char * , int);
#endif /* merge_units */
int * std_vector_ClassDefPtr_opIndex(); /* merge_units */
#define std_vector_ClassDefPtr_opIndex(...) ((int * *)std_vector_ClassDefPtr_opIndex(__VA_ARGS__)) /* merge_units */

extern char * ScriptPriv_cScriptBase_sClasses;

int cScriptInterpreter_findCls(int d0, int arg1) {
    int i;
    int n = F_(ScriptPriv_cScriptBase_sClasses, 0x4, int);
    for (i = 0; i < n; i++) {
        if (String_CompareNoCase((const char*)arg1, (const char*)**std_vector_ClassDefPtr_opIndex(ScriptPriv_cScriptBase_sClasses, i)) == 0) {
            return *(int *)((char *)F_(ScriptPriv_cScriptBase_sClasses, 0x8, int) + (i * 4));
        }
    }
    return 0;
}
#undef std_vector_ClassDefPtr_opIndex /* merge_units */
static inline void merge_flush_func_003E0C30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E0C30 */

/* merge_units: begin func_003E0CD0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

int* std_vector_ClassDefPtr_opIndex(PtrVec* v, int i) {
    return v->data + i;
}
static inline void merge_flush_func_003E0CD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E0CD0 */

/* merge_units: begin func_003E0CE0 */
#pragma push /* merge_units */
#pragma mpwc_relax on

int* std_vector_EnumDefPtr_opIndex(PtrVec*, int);

int cScriptInterpreter_findEnum(int d0, int arg1) {
    int i;
    int n = F_(ScriptPriv_cScriptBase_sEnums, 0x4, int);
    for (i = 0; i < n; i++) {
        if (String_CompareNoCase((const char*)arg1, *(const char**)*std_vector_EnumDefPtr_opIndex((PtrVec*)ScriptPriv_cScriptBase_sEnums, i)) == 0) {
            return *(int *)((char *)F_(ScriptPriv_cScriptBase_sEnums, 0x8, int) + (i * 4));
        }
    }
    return 0;
}
static inline void merge_flush_func_003E0CE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E0CE0 */
/* merge_units: begin func_003E0D80 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

int* std_vector_EnumDefPtr_opIndex(PtrVec* v, int i) {
    return v->data + i;
}
static inline void merge_flush_func_003E0D80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E0D80 */

/* merge_units: begin func_003E0D90 */
#pragma push /* merge_units */
typedef struct Vec_E0D90 { int x0; int count; struct Ent_E0D90** data; } Vec_E0D90;
typedef struct Ent_E0D90 {
    char* name; int x4; int x8; int count; int** arr; char p14[0x10];
    int x24; int x28; int x2C; int x30; int x34; int x38; int x3C; unsigned char x40;
} Ent_E0D90;
typedef struct Desc_E0D90 {
    char* name; int x4; int count; int xC; char p10[8]; unsigned char x18; char p19[3];
    int vals[20]; int x6C; int x70; int x74;
} Desc_E0D90;
extern Vec_E0D90* ScriptPriv_cScriptBase_sFuncs;
int String_CompareNoCase(const char*, const char*);
#pragma opt_strength_reduction off
#if REGION_KOR
/* Korean: the element accessor takes the embedded array object (x0, count, data) with an unsigned index; the address of its data pointer is hoisted out of the loop. */
typedef struct A_E0D90 { int x0; int count; void** data; } A_E0D90;
static inline void* AAt_E0D90(A_E0D90* a, unsigned int i) { return a->data[i]; }
#define ARR_E0D90(e, j) ((__typeof__((e)->arr[0]))AAt_E0D90((A_E0D90*)((char*)(e) + 8), j))
#else
#define ARR_E0D90(e, j) ((e)->arr[j])
#endif
Ent_E0D90* cScriptInterpreter_findFunc_FuncDefInitP(void* self, Desc_E0D90* d) {
    char* name = d->name;
    int count = d->count;
    int* vals = d->vals;
    int x6C = d->x6C;
    int x70 = d->x70;
    int xC = d->xC;
    int x74 = d->x74;
    int i;
    int n = ScriptPriv_cScriptBase_sFuncs->count;
    for (i = 0; i < n; i++) {
        Ent_E0D90* e = ScriptPriv_cScriptBase_sFuncs->data[i];
        if (e->x38 != 0 && e->x40 == d->x18 && count == e->count &&
            String_CompareNoCase(e->name, name) == 0 && x70 == e->x2C &&
            xC == e->x28 && x6C == e->x24 && x74 == e->x30) {
            unsigned char ok = 1;
            int j;
            int* p;
            for (j = 0, p = vals; j < count && ok; p++, j++) {
                if (*p != *ARR_E0D90(e, j)) ok = 0;
            }
            if (ok) return e;
        }
    }
    return 0;
}
#pragma opt_strength_reduction reset
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003E0D90(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_003E0D90 */

/* merge_units: begin func_003E0F50 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma push
#pragma bool off
#pragma inline_depth(12)
struct Func { char* name; char pad4[8]; int type; char pad10[0x24]; unsigned char defined; char pad35[3]; int body; };
struct Ft { Func** p; };
extern "C" {
void std_vector_FuncDefPtr_begin(Ft*, void*);
void std_vector_FuncDefPtr_end(Ft*, void*);
Ft* cArray_FuncDefPtr_Iterator_ctor(Ft*,const Ft*);
#if 0 /* merge_units */
extern void* ScriptPriv_cScriptBase_sFuncs;
#endif /* merge_units */
#define ScriptPriv_cScriptBase_sFuncs (*(void **)&ScriptPriv_cScriptBase_sFuncs) /* merge_units */

}
struct FE:Ft { FE(const Ft& i) { cArray_FuncDefPtr_Iterator_ctor(this,&i); } };
static inline FE beginF() { Ft out; std_vector_FuncDefPtr_begin(&out, ScriptPriv_cScriptBase_sFuncs); return FE(out); }
static inline FE endF() { Ft out; std_vector_FuncDefPtr_end(&out, ScriptPriv_cScriptBase_sFuncs); return FE(out); }
static inline int neqF(const Ft& a,const Ft& b) { return (a.p == b.p)^1; }
extern "C" Func* cScriptInterpreter_findFunc_charP_int(void* self, char* name, int type) {
    Ft f=beginF();
    while(neqF(f,endF())) {
        Func* p=*f.p;
        if(p->defined && p->body && type == p->type && !String_CompareNoCase(p->name, name)) return *f.p;
        f.p++;
    }
    return 0;
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003E0F50(void) {}
#undef ScriptPriv_cScriptBase_sFuncs /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E0F50 */

/* merge_units: begin func_003E1090 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

#pragma cplusplus on
extern "C" void std_vector_FuncDefPtr_end(Ft* out, void* data) {
    PtrVec* v = (PtrVec*)data;
    out->p = (Func**)(v->data + v->count);
}

extern "C" Ft* cArray_FuncDefPtr_Iterator_ctor(Ft* dst, const Ft* src) {
    dst->p = src->p;
    return dst;
}

extern "C" void std_vector_FuncDefPtr_begin(Ft* out, void* data) {
    out->p = (Func**)((PtrVec*)data)->data;
}
static inline void merge_flush_func_003E1090(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E1090 */

/* merge_units: begin func_003E10D0 */
#pragma push /* merge_units */
#pragma push
#pragma opt_strength_reduction off
typedef struct VInfo3E10D0 { int id; } VInfo3E10D0;
typedef struct Var3E10D0 { char* name; VInfo3E10D0* info; } Var3E10D0;
typedef struct Tbl3E10D0 { int x0; int count; Var3E10D0** items; } Tbl3E10D0;

extern Tbl3E10D0* ScriptPriv_cScriptBase_sVars;
extern char D_004BD858[];
extern int sprintf(char*, const char*, ...);
extern int String_CompareNoCase(const char*, const char*);

Var3E10D0* cScriptInterpreter_findVar(void* self, char* name, int id)
{
    char buf[128];
    int i;
    Var3E10D0* v;
    int n;
    n = ScriptPriv_cScriptBase_sVars->count;
    sprintf(buf, D_004BD858, name);
    for (i = 0; i < n; i++) {
        v = ScriptPriv_cScriptBase_sVars->items[i];
        if (id < 0 || id == v->info->id) {
            if (!String_CompareNoCase(v->name, name) || !String_CompareNoCase(v->name, buf)) {
                return v;
            }
        }
    }
    return 0;
}
#pragma pop
static inline void merge_flush_func_003E10D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E10D0 */

/* merge_units: begin func_003E11C0 */
#pragma push /* merge_units */
struct ScriptPathState { char pad[0x4E88]; int line; char* module; };
extern char D_00559FE0[];
char D_004BD868[] = "%s\\common\\%s";
char D_004BD878[] = "%s\\%s\\%s";
char D_004BD888[] __attribute__((aligned(8))) = "."; /* 8-aligned in the original data */


char*strrchr(const char*, int);
#if 0 /* merge_units */
int sprintf(char*, const char*, ...);
#endif /* merge_units */

char* Libc_Strcpy(void*, const void*);void Libc_Strcat(char*,char*);
char*cScriptInterpreter_scriptFileName(struct ScriptPathState*self,char*name,char*extension,int moduleOnly){
 char*last;
 last=strrchr(name,'\\');if(last)name=last+1;
 if(moduleOnly)sprintf(D_00559FE0,D_004BD868,self->module,name);
 else sprintf(D_00559FE0,D_004BD878,self->module,self->line,name);
 last=strrchr(D_00559FE0,'.');
 if(last)Libc_Strcpy(last+1,extension);
 else {Libc_Strcat(D_00559FE0,D_004BD888);Libc_Strcat(D_00559FE0,extension);}
 return D_00559FE0;
}
static inline void merge_flush_func_003E11C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E11C0 */

/* merge_units: begin func_003E12D0 */
#pragma push /* merge_units */
typedef struct S12D0 { char pad[0x80]; const char* path; } S12D0;
typedef struct N12D0 { int m0; struct N12D0* next; S12D0* data; } N12D0;
typedef struct T12D0 { char pad[0xC]; int list; } T12D0;
extern void std_list_deleter_voidPtr_begin_void(int* out, void* list);
Word* std_list_SymbolTablePtr_generic_iterator_ctor(Word* dst, Word* src);
void std_list_SymbolTablePtr_end(Iter* out, Tree* t);
Word* cLListIterator_SymbolTablePtr_ctor(Word* dst, Word* src);
extern char* stripPathAndExt(const char* p);
#if 0 /* merge_units */
extern void Libc_Strcpy(char* d, const char* s);
#endif /* merge_units */
#define Libc_Strcpy(a0, a1) (Libc_Strcpy((a0), (char *)(a1))) /* merge_units */


#if 0 /* merge_units */
extern int String_CompareNoCase(const char* a, const char* b);
#endif /* merge_units */
#define String_CompareNoCase(a0, a1) (String_CompareNoCase((char *)(a0), (char *)(a1))) /* merge_units */

S12D0* cScriptInterpreter_findContext(T12D0* self, const char* path)
{
    Word e;
    Word it;
    Word t1;
    Iter t2;
    char buf[256];
    S12D0* s;
    N12D0* n;
    Libc_Strcpy(buf, stripPathAndExt(path));
    std_list_deleter_voidPtr_begin_void(&t1.value, &self->list);
    std_list_SymbolTablePtr_generic_iterator_ctor(&it, &t1);
    for (n = (N12D0*)it.value; std_list_SymbolTablePtr_end(&t2, (Tree*)&self->list), cLListIterator_SymbolTablePtr_ctor(&e, (Word*)&t2), n != (N12D0*)e.value; n = n->next) {
        s = n->data;
        if (!String_CompareNoCase(stripPathAndExt(s->path), buf))
            return s;
    }
    return 0;
}
#undef Libc_Strcpy /* merge_units */
#undef String_CompareNoCase /* merge_units */
static inline void merge_flush_func_003E12D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E12D0 */

/* merge_units: begin func_003E13B0 */
#pragma push /* merge_units */
#include "types.h"
#include "scriptManager_types.h"

/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


Word* cLListIterator_SymbolTablePtr_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

void std_list_SymbolTablePtr_end(Iter* out, Tree* t) {
    out->p = &t->header;
}

Word* std_list_SymbolTablePtr_generic_iterator_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003E13B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E13B0 */

/* merge_units: begin func_003E13E0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void* cScriptInterpreter_SOBJ_convert(int handle);
#endif /* merge_units */
void * cScriptInterpreter_SOBJ_convert(); /* merge_units */

#if 0 /* merge_units */
extern int cScriptInterpreter_ReloadScript(void* mgr, int name);
#endif /* merge_units */
int cScriptInterpreter_ReloadScript(); /* merge_units */

/* Script: cScriptInterpreter.ReloadScript(name). */
int Script_cScriptInterpreter_ReloadScript(int* args)
{
    volatile int name = args[1];
    volatile int result; /* both staged through the stack */
    result = cScriptInterpreter_ReloadScript(cScriptInterpreter_SOBJ_convert(args[0]), name);
    return result;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003E13E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E13E0 */

/* merge_units: begin func_003E1420 */
#pragma push /* merge_units */
typedef struct LoadScriptArgs {
    int interp;
    int name;
    int flag;
} LoadScriptArgs;

#if 0 /* merge_units */
extern int cScriptInterpreter_SOBJ_convert(int handle);
#endif /* merge_units */
void * cScriptInterpreter_SOBJ_convert(); /* merge_units */
#define cScriptInterpreter_SOBJ_convert(...) ((int)cScriptInterpreter_SOBJ_convert(__VA_ARGS__)) /* merge_units */


#if 0 /* merge_units */
extern int cScriptInterpreter_LoadScript(int interp, int name, int flag);
#endif /* merge_units */
int cScriptInterpreter_LoadScript(); /* merge_units */


/* Script native: cScriptInterpreter.LoadScript(name, flag). */
int Script_cScriptInterpreter_LoadScript_2(LoadScriptArgs* args) {
    volatile int name;
    volatile int result;
    int flag = args->flag != 0;
    int interp;
    name = args->name;
    interp = cScriptInterpreter_SOBJ_convert(args->interp);
    result = cScriptInterpreter_LoadScript(interp, name, flag);
    return result;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cScriptInterpreter_SOBJ_convert /* merge_units */
static inline void merge_flush_func_003E1420(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E1420 */

/* merge_units: begin func_003E1470 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern int cScriptInterpreter_LoadScript(void* mgr, int name, int flags);
#endif /* merge_units */
int cScriptInterpreter_LoadScript(); /* merge_units */


/* Script: cScriptInterpreter.LoadScript(name). */
int Script_cScriptInterpreter_LoadScript(int* args)
{
    volatile int name = args[1];
    volatile int result; /* both staged through the stack */
    result = cScriptInterpreter_LoadScript(cScriptInterpreter_SOBJ_convert(args[0]), name, 0);
    return result;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003E1470(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E1470 */

/* merge_units: begin func_003E14B0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void* cScriptInterpreter_SOBJ_convert(void* p);
#endif /* merge_units */
void * cScriptInterpreter_SOBJ_convert(); /* merge_units */


extern int cScriptInterpreter_CheckAllReferences(void* p);

/* Script native: checks all references of the interpreter's script. */
unsigned char Script_cScriptInterp_CheckAllReferences(void** self)
{
    return cScriptInterpreter_CheckAllReferences(cScriptInterpreter_SOBJ_convert(*self));
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003E14B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E14B0 */

/* merge_units: begin func_003E14E0 */
#pragma push /* merge_units */
extern void cScriptInterpreter_ExecuteInitCode(void* interp);
extern void* cScriptInterpreter_SOBJ_convert(void* self);


/* Script native: runs the init code of interpreter args[0]. */
int Script_cScriptInterp_ExecuteInitCode(ScriptArg* args) {
    cScriptInterpreter_ExecuteInitCode(cScriptInterpreter_SOBJ_convert(args[0].p));
    return 0;
}

void cScriptInterpreter_SOBJ_init(void) {
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003E14E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E14E0 */

/* merge_units: begin func_003E1520 */
#pragma push /* merge_units */
extern char D_00559FA0[];

void* cScriptInterpreter_SOBJ_convert(void* self) {
    return self;
}

int cScriptInterpreter_SOBJ_getClassId(void) {
    return (int)D_00559FA0;
}
static inline void merge_flush_func_003E1520(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E1520 */

/* merge_units: begin func_003E1540 */
#pragma push /* merge_units */
/* library prototypes shared by the blocks below (C linkage) */
#include "SFOLobby_helpers.h"

extern char D_00559F20[];
extern char* strrchr(const char* s, int c);
extern char* strchr(const char* s, int c);
char* stripPathAndExt(const char* path)
{
    const char* s = strrchr(path, '\\');
    char* d;
    path = s ? s + 1 : path;
    Libc_Strcpy(D_00559F20, path);
    d = strchr(D_00559F20, '.');
    if (d)
        *d = 0;
    return D_00559F20;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003E1540(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E1540 */

/* merge_units: begin func_003E15B0 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on
#if 0 /* merge_units */
int cScriptInterpreter_LoadScript(int, int, int);
#endif /* merge_units */
int cScriptInterpreter_LoadScript(); /* merge_units */


unsigned char cScriptInterpreter_enabled[8] = { 1 };

int cScriptInterpreter_FindScriptObj(int arg0, int arg1, int *arg2, int *arg3) {
    char * var_s0;

    if ((*(unsigned char*)cScriptInterpreter_enabled) != 0) {
        var_s0 = (char*)cScriptInterpreter_findScriptObj(arg0, arg1);
        if (var_s0 != NULL) {
            *arg2 = F_(var_s0, 0x38, int);
            *arg3 = F_(var_s0, 0x48, int);
        } else if (cScriptInterpreter_LoadScript(arg0, arg1, 0) != 0) {
            var_s0 = (char*)cScriptInterpreter_findScriptObj(arg0, arg1);
            if (var_s0 != NULL) {
                *arg2 = F_(var_s0, 0x38, int);
                *arg3 = F_(var_s0, 0x48, int);
            }
        }
        return var_s0 != NULL;
    }
    return 1;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003E15B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E15B0 */

/* merge_units: begin func_003E1680 */
#pragma push /* merge_units */
#pragma mpwc_relax on
int cScriptInterpreter_SymbolTable_loadScript(int, int, int);

int cScriptInterpreter_ReloadScript(char * arg0, int arg1) {
    int temp_v0;
    int temp_v0_2;
    int var_s0;

    temp_v0 = (int)cScriptInterpreter_scriptFileName((struct ScriptPathState*)arg0, (char*)arg1, "so", 0);
    cScriptBase_sm_printf("reloading %s...", temp_v0);
    var_s0 = 0;
    temp_v0_2 = (int)cScriptInterpreter_findContext((T12D0*)arg0, (char*)temp_v0);
    if (temp_v0_2 != 0) {
        var_s0 = cScriptInterpreter_SymbolTable_loadScript(temp_v0_2, F_(arg0, 0x4E90, int), 0) & 0xFF;
    }
    if (var_s0 != 0) {
        F_(arg0, 0x4EA0, int) = (int) (F_(arg0, 0x4EA0, int) + 1);
    }
    return var_s0 & 0xFF;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003E1680(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E1680 */

/* merge_units: begin func_003E1720 */
#pragma push /* merge_units */
#pragma mpwc_relax on
#if 0 /* merge_units */
int cScriptInterpreter_SymbolTable_loadScript(char * , int, int);
#endif /* merge_units */



int cArray_charPtr_ctor(char * );
int cArray_intPtr_ctor(char * );
int cArray_int_ctor(char * );


#if 0 /* merge_units */
int std_list_SymbolTablePtr_push_back(char * , void **);
#endif /* merge_units */
ListPos * std_list_SymbolTablePtr_push_back(); /* merge_units */
#define std_list_SymbolTablePtr_push_back(...) ((int)std_list_SymbolTablePtr_push_back(__VA_ARGS__)) /* merge_units */

#if 0 /* merge_units */
int cArray_SubScriptPtr_ctor(char * );
#endif /* merge_units */
OwnedVec * cArray_SubScriptPtr_ctor(); /* merge_units */
#define cArray_SubScriptPtr_ctor(...) ((int)cArray_SubScriptPtr_ctor(__VA_ARGS__)) /* merge_units */

#if 0 /* merge_units */
int cArray_FuncDefPtr_ctor(char * );
#endif /* merge_units */
OwnedVec * cArray_FuncDefPtr_ctor(); /* merge_units */
#define cArray_FuncDefPtr_ctor(...) ((int)cArray_FuncDefPtr_ctor(__VA_ARGS__)) /* merge_units */

#if 0 /* merge_units */
int cArray_VarDefPtr_ctor(char * );
#endif /* merge_units */
OwnedVec * cArray_VarDefPtr_ctor(); /* merge_units */
#define cArray_VarDefPtr_ctor(...) ((int)cArray_VarDefPtr_ctor(__VA_ARGS__)) /* merge_units */

extern char D_004BD890;
extern unsigned char cTimerDisable_m_bEnable;
extern int g_ProfileLockDepth;

int cScriptInterpreter_LoadScript(char * arg0, int arg1, int arg2) { extern int cScriptInterpreter_SymbolTable_loadScript(char * , int, int); /* merge_units */
    char * sp5C;
    int temp_s0;
    unsigned char var_s2;
    char * temp_s2;

    var_s2 = 1;
    if (cScriptInterpreter_findContext((T12D0*)arg0, (char*)arg1) == 0) {
        temp_s0 = (int)cScriptInterpreter_scriptFileName((struct ScriptPathState*)arg0, (char*)arg1, &D_004BD890, arg2);
        if (cTimerDisable_m_bEnable != 0) {
            Alloc_Lock(9);
        }
        g_ProfileLockDepth += 1;
        temp_s2 = (char*)cMemMan_Allocate(0, 0x90, D_004BD4C0, 0x144);
        if (cTimerDisable_m_bEnable != 0) {
            EnableIntc(9);
        }
        g_ProfileLockDepth -= 1;
        if (temp_s2 != NULL) {
            cArray_VarDefPtr_ctor(temp_s2);
            cArray_FuncDefPtr_ctor(temp_s2 + 0x10);
            cArray_intPtr_ctor(temp_s2 + 0x20);
            cArray_int_ctor(temp_s2 + 0x30);
            cArray_int_ctor(temp_s2 + 0x40);
            cArray_SubScriptPtr_ctor(temp_s2 + 0x50);
            cArray_charPtr_ctor(temp_s2 + 0x60);
            cArray_charPtr_ctor(temp_s2 + 0x70);
            F_(temp_s2, 0x88, int) = 0;
            F_(temp_s2, 0x84, int) = 0;
        }
        sp5C = temp_s2;
        var_s2 = cScriptInterpreter_SymbolTable_loadScript(temp_s2, F_(arg0, 0x4E90, int), temp_s0);
        std_list_SymbolTablePtr_push_back(arg0 + 0xC, &sp5C);
        if (var_s2) cScriptBase_sm_printf("loaded %s...", temp_s0); else cScriptBase_sm_printf("couldn't load script %s...", temp_s0);
    }
    return var_s2;
}
/* merge_units: generate this block's code under its own pragmas */
#undef std_list_SymbolTablePtr_push_back /* merge_units */
#undef cArray_SubScriptPtr_ctor /* merge_units */
#undef cArray_FuncDefPtr_ctor /* merge_units */
#undef cArray_VarDefPtr_ctor /* merge_units */
static inline void merge_flush_func_003E1720(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E1720 */

/* merge_units: begin func_003E18A0 */
#pragma push /* merge_units */
extern void std_vector_imp_FuncDefPtr_1_dtor(void* self, short del);
extern void operator_delete(void* p);
void* cArray_FuncDefPtr_dtor(void* self, short del)
{
    if (self) {
        if (self)
            std_vector_imp_FuncDefPtr_1_dtor(self, 0);
        if (del > 0)
            operator_delete(self);
    }
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003E18A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E18A0 */

/* merge_units: begin func_003E1900 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


extern ListPos* std_list_deleter_voidPtr_insert(ListPos* result, void* list, ListPos* pos, int value);
extern OwnedVec* std_vector_imp_SubScriptPtr_1_ctor(OwnedVec* v);

/* push_back on a list whose sentinel node is at +4. */
ListPos* std_list_SymbolTablePtr_push_back(void* list, int value) {
    ListPos result;
    ListPos end;

    end.node = (char*)list + 4;
    return std_list_deleter_voidPtr_insert(&result, list, &end, value);
}

OwnedVec* cArray_SubScriptPtr_ctor(OwnedVec* v) {
    std_vector_imp_SubScriptPtr_1_ctor(v);
    v->unk0C = 1;
    return v;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003E1900(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E1900 */

/* merge_units: begin func_003E1960 */
#pragma push /* merge_units */
extern OwnedVec* std_vector_imp_FuncDefPtr_1_ctor(OwnedVec* v);

/* Clears the three PtrVec words. */
OwnedVec* std_vector_imp_SubScriptPtr_1_ctor(OwnedVec* v) {
    v->unk0 = 0;
    v->count = 0;
    v->data = 0;
    return v;
}

OwnedVec* cArray_FuncDefPtr_ctor(OwnedVec* v) {
    std_vector_imp_FuncDefPtr_1_ctor(v);
    v->unk0C = 1;
    return v;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003E1960(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E1960 */

/* merge_units: begin func_003E19B0 */
#pragma push /* merge_units */
extern OwnedVec* std_vector_imp_VarDefPtr_1_ctor(OwnedVec* v);

/* Clears the three PtrVec words. */
OwnedVec* std_vector_imp_FuncDefPtr_1_ctor(OwnedVec* v) {
    v->unk0 = 0;
    v->count = 0;
    v->data = 0;
    return v;
}

OwnedVec* cArray_VarDefPtr_ctor(OwnedVec* v) {
    std_vector_imp_VarDefPtr_1_ctor(v);
    v->unk0C = 1;
    return v;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003E19B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E19B0 */

/* merge_units: begin func_003E1A00 */
#pragma push /* merge_units */
/* Clears the three PtrVec words. */
OwnedVec* std_vector_imp_VarDefPtr_1_ctor(OwnedVec* v) {
    v->unk0 = 0;
    v->count = 0;
    v->data = 0;
    return v;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003E1A00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E1A00 */

/* merge_units: begin func_003E1A20 */
#pragma push /* merge_units */
#include "types.h"

extern unsigned char cDME_m_bIsMultiplayer;
extern unsigned char cDME_m_bIsHost;
#if 0 /* merge_units */
extern void cScriptInterpreter_CallFunction(void*, char*, int);
#endif /* merge_units */
int cScriptInterpreter_CallFunction(void* self, char* name, int count, ...); /* merge_units */


static inline int ok3E1(void) { return cDME_m_bIsMultiplayer ? cDME_m_bIsHost : 1; }
void cScriptInterpreter_StartLevel(void* s) {
    if (*(unsigned char*)cScriptInterpreter_enabled) {
        cScriptInterpreter_CallFunction(s, "init::ClientStartLevel", 0);
        if (!cDME_m_bIsMultiplayer || ok3E1()) cScriptInterpreter_CallFunction(s, "init::StartLevel", 0);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003E1A20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E1A20 */

/* merge_units: begin func_003E1AA0 */
#pragma push /* merge_units */
#pragma cplusplus on

class FiltObjE6 {
public:
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual int GetType();
};

typedef struct FiltScratchE6 { int w[16]; } FiltScratchE6;

#if 0 /* merge_units */
extern "C" unsigned char cScriptInterpreter_enabled;
#endif /* merge_units */
#define cScriptInterpreter_enabled (*(unsigned char*)&cScriptInterpreter_enabled) /* merge_units */




/* Runs both filter passes for an object; true if either accepted it. */
extern "C" unsigned char cScriptInterpreter_CallEvent(void* filter, FiltObjE6* obj, int arg)
{
    unsigned char result = 0;
    if (cScriptInterpreter_enabled) {
        FiltScratchE6 scratch;
        result = cScriptInterpreter_callEvent_cSystemP_cMessageP_charP_int_etc((CeInterp*)filter, (CeSys*)obj->GetType(), (CeMsg*)arg, (const char*)&scratch, 2, 0);
        if (cScriptInterpreter_callEvent_cSystemP_cMessageP_charP_int_etc((CeInterp*)filter, (CeSys*)obj->GetType(), (CeMsg*)arg, (const char*)&scratch, 2, 1)) {
            result = 1;
        }
    }
    return result;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cScriptInterpreter_enabled /* merge_units */
static inline void merge_flush_func_003E1AA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E1AA0 */

/* merge_units: begin func_003E1B60 */
#pragma push /* merge_units */
#if 0 /* merge_units */
void cScriptBase_sm_printf(char*,char*,int);
#endif /* merge_units */
#define cScriptBase_sm_printf(a0, a1, a2) (cScriptBase_sm_printf((char *)(a0), (char *)(a1), (int)(a2))) /* merge_units */

int cScriptInterpreter_CallFunction(void*self,char*name,int count,...){
 char*ap;int args[20];int fn,i;
 ap=(char*)__builtin_next_arg(count)-(__builtin_args_info(2)>=8?0:(8-__builtin_args_info(2))*8);
 fn=(int)cScriptInterpreter_findFunc_charP_int(self,name,count);
 if(!fn){cScriptBase_sm_printf("error!  function %s with %d params not found!",name,count);return 0;}
 for(i=0;i<count;i++)args[i]=*(int*)((ap+=8)-8);
 return cScriptInterpreter_callFunction((Pt2_Interp*)self,(Pt2_Handler*)fn,args,count);
}
#undef cScriptBase_sm_printf /* merge_units */
static inline void merge_flush_func_003E1B60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E1B60 */

/* merge_units: begin func_003E1CF0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma push
#pragma bool off
#pragma inline_depth(12)
struct Item { char* name; int x4; unsigned char defined; char pad[7]; int refs; };
struct It { Item** p; };
extern "C" {
#if 0 /* merge_units */
void cScriptBase_sm_printf(char*,char*);
#endif /* merge_units */
#define cScriptBase_sm_printf(a0, a1) (cScriptBase_sm_printf((char *)(a0), (char *)(a1))) /* merge_units */

void std_vector_VarDefPtr_begin(It* out, void*);
void std_vector_VarDefPtr_end(It* out, void*);
It* cArray_VarDefPtr_Iterator_ctor(It*,const It*);
}
struct IE:It { IE(const It& i) { cArray_VarDefPtr_Iterator_ctor(this,&i); } };
static inline IE beginI() { It out; std_vector_VarDefPtr_begin(&out, ScriptPriv_cScriptBase_sVars); return IE(out); }
static inline IE endI() { It out; std_vector_VarDefPtr_end(&out, ScriptPriv_cScriptBase_sVars); return IE(out); }
static inline int neqI(const It& a,const It& b) { return (a.p == b.p)^1; }
static inline FE beginF0() { return beginF(); }
extern "C" int cScriptInterpreter_CheckAllReferences(void* self) {
    unsigned char bad=0;
    It i=beginI();
    while(neqI(i,endI())) {
        Item* p=*i.p;
        if(p->refs>0 && !p->defined) { cScriptBase_sm_printf("var %s not defined",p->name); bad=1; }
        i.p++;
    }
    Ft f=beginF0();
    while(neqF(f,endF())) {
        Func* p=*f.p;
        if(p->body>0 && !p->defined) { cScriptBase_sm_printf("func %s not defined",p->name); bad=1; }
        f.p++;
    }
    return !bad;
}
#pragma pop
#undef cScriptBase_sm_printf /* merge_units */
static inline void merge_flush_func_003E1CF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E1CF0 */

#include "region.h"
/* merge_units: begin func_003E1EF0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

#pragma cplusplus on
extern "C" void std_vector_VarDefPtr_end(It* out, void* data) {
    PtrVec* v = (PtrVec*)data;
    out->p = (Item**)(v->data + v->count);
}

extern "C" It* cArray_VarDefPtr_Iterator_ctor(It* dst, const It* src) {
    dst->p = src->p;
    return dst;
}

extern "C" void std_vector_VarDefPtr_begin(It* out, void* data) {
    out->p = (Item**)((PtrVec*)data)->data;
}
static inline void merge_flush_func_003E1EF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E1EF0 */

/* merge_units: begin func_003E1F30 */
#pragma push /* merge_units */
typedef struct N1F30 { int m0; struct N1F30* next; void* data; } N1F30;
typedef struct T1F30 { char pad[0xC]; int list; } T1F30;
extern void std_list_deleter_voidPtr_begin_void(int* out, void* list);
extern void cScriptInterpreter_SymbolTable_executeInitCode(void* s);
void cScriptInterpreter_ExecuteInitCode(void* interp)
{
    T1F30* self = (T1F30*)interp;
    Word e;
    Word it;
    Word t1;
    Iter t2;
    N1F30* n;
    std_list_deleter_voidPtr_begin_void(&t1.value, &self->list);
    std_list_SymbolTablePtr_generic_iterator_ctor(&it, &t1);
    for (n = (N1F30*)it.value; std_list_SymbolTablePtr_end(&t2, (Tree*)&self->list), cLListIterator_SymbolTablePtr_ctor(&e, (Word*)&t2), n != (N1F30*)e.value; n = n->next)
        cScriptInterpreter_SymbolTable_executeInitCode(n->data);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003E1F30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E1F30 */

/* merge_units: begin func_003E1FD0 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on

int cScriptInterpreter_LoadScript();

#if 0 /* merge_units */
int cScriptInterpreter_ExecuteInitCode(int );
#endif /* merge_units */
#define cScriptInterpreter_ExecuteInitCode(a0) (cScriptInterpreter_ExecuteInitCode((void *)(a0))) /* merge_units */




int cScriptBase_SetGameSymsAdded();

int cScriptInterpreter_ExecClientScripts(int arg0) {
    int var_s0;

    var_s0 = 0;
    if ((*(unsigned char*)cScriptInterpreter_enabled != 0) && (cScriptInterpreter_LoadScript(arg0, ((int*)"client"), 1) != 0)) {
        cScriptInterpreter_ExecuteInitCode(arg0);
        var_s0 = cScriptInterpreter_CallFunction((void*)arg0, ((char*)"client::Init"), 0) != 0;
        if (var_s0 == 0) {
            cScriptBase_sm_printf(((int*)"script client::Init() failed"));
        } else {
            var_s0 = cScriptInterpreter_CheckAllReferences((void*)arg0) & 0xFF;
            if (var_s0 == 0) {
                cScriptBase_sm_printf(((int*)"client init reference check failed..."));
            }
        }
        cScriptBase_SetGameSymsAdded();
        F_(arg0, 0x4E60, int) = F_(arg0, 0xC, int);
        F_(arg0, 0x4E64, int) = F_(arg0, 0x28, int);
    }
    return var_s0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cScriptInterpreter_ExecuteInitCode /* merge_units */
static inline void merge_flush_func_003E1FD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E1FD0 */

/* merge_units: begin func_003E20A0 */
#pragma push /* merge_units */
#include "scriptManager_types.h"

#if 0 /* merge_units */
extern int cScriptInterpreter_LoadScript(void* self, const char* name, int a2);
#endif /* merge_units */


#if 0 /* merge_units */
extern void cScriptInterpreter_ExecuteInitCode(void* self);
#endif /* merge_units */
#define cScriptInterpreter_ExecuteInitCode(a0) (cScriptInterpreter_ExecuteInitCode((void *)(a0))) /* merge_units */


#if 0 /* merge_units */
extern int cScriptInterpreter_CallFunction(void* self, const char* name, int a2);
#endif /* merge_units */


#if 0 /* merge_units */
extern unsigned char cScriptInterpreter_CheckAllReferences(void* self);
#endif /* merge_units */
#define cScriptInterpreter_CheckAllReferences(a0) ((unsigned char)cScriptInterpreter_CheckAllReferences((void*)(a0))) /* merge_units */



/* Runs the load steps in order; returns 1 only if every step succeeds. */
unsigned char cScriptInterpreter_ExecInitScript(void* self)
{
    unsigned char ok = 0;
    if (cScriptInterpreter_enabled[0] && cScriptInterpreter_LoadScript(self, "init", 0) && cScriptInterpreter_LoadScript(self, "utils", 0)) {
        cScriptInterpreter_ExecuteInitCode(self);
        ok = cScriptInterpreter_CallFunction(self, "init::Init", 0) != 0;
        if (ok)
            ok = cScriptInterpreter_CheckAllReferences(self);
    }
    return ok;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cScriptInterpreter_ExecuteInitCode /* merge_units */
#undef cScriptInterpreter_CheckAllReferences /* merge_units */
static inline void merge_flush_func_003E20A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E20A0 */

/* merge_units: begin func_003E2140 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void cScriptInterpreter_SetHog(ScriptManager* self, int value) {
    self->unk4E90 = value;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003E2140(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E2140 */

/* merge_units: begin func_003E2150 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"

struct G_E2150;
struct Node_E2150 { char pad[0x10]; void* val; };
struct It_E2150 { Node_E2150* p; };
struct ANode_E2150 { int x0; int x4; void* val; };
struct Cmp_E2150 {};
struct Pred_E2150 { Cmp_E2150 cmp; void** pp; Pred_E2150(const Cmp_E2150& c, void** p) : cmp(c), pp(p) {} };
struct FA_E2150 { int n; int a[5000]; };
struct PV_E2150 { int x0; int count; void** data; };
struct Mgr_E2150 {
    int x0; int x4; int x8;
    int alCount; ANode_E2150* alHead; int x14;
    PV_E2150 strs; int x24;
    FA_E2150 fa;
    PV_E2150 objs;
    int pad4E58;
    void* map;
    int x4E60; int x4E64; int x4E68; int* x4E6C; int* x4E70; int x4E74; int x4E78; int x4E7C;
    int x4E80; int x4E84; int x4E88; int x4E8C; int x4E90; unsigned char b4E94; char pad4E95[3];
    int x4E98; int x4E9C; int x4EA0;
};
extern "C" {
extern char D_004BD4C0[];
extern int D_004938D8;
extern int D_004938E0;
void cMemMan_Deallocate(int, void*, char*, int);
void cTimerDisable_dtor(G_E2150* g, int f);
void cTimerDisable_ctor(G_E2150* g);
void Script_ClearSchedules_3DFB20(void);
#if 0 /* merge_units */
void std_tree_pair_int_value_compare_cAllocator_pair_begin_void(It_E2150*, void*);
#endif /* merge_units */
void std_tree_pair_int_value_compare_cAllocator_pair_begin_void(Iter* out, Tree* t); /* merge_units */
#define std_tree_pair_int_value_compare_cAllocator_pair_begin_void(a0, a1) (std_tree_pair_int_value_compare_cAllocator_pair_begin_void((Iter *)(a0), (Tree *)(a1))) /* merge_units */

#if 0 /* merge_units */
void std_tree_pair_int_value_compare_cAllocator_pair_end_void(It_E2150*, void*);
#endif /* merge_units */
void std_tree_pair_int_value_compare_cAllocator_pair_end_void(Iter* out, Tree* t); /* merge_units */
#define std_tree_pair_int_value_compare_cAllocator_pair_end_void(a0, a1) (std_tree_pair_int_value_compare_cAllocator_pair_end_void((Iter *)(a0), (Tree *)(a1))) /* merge_units */

#if 0 /* merge_units */
void std_red_black_tree_1_increment(It_E2150*);
#endif /* merge_units */
#define std_red_black_tree_1_increment(a0) (std_red_black_tree_1_increment((ScheduleIterator*)(a0))) /* merge_units */

#if 0 /* merge_units */
void cAssocArray_int_cArray_FuncDefPtrPtr_dtor(void*, int);
#endif /* merge_units */
struct T25C0; /* merge_units */
T25C0* cAssocArray_int_cArray_FuncDefPtrPtr_dtor(T25C0* t, short del); /* merge_units */
#define cAssocArray_int_cArray_FuncDefPtrPtr_dtor(a0, a1) ((void)cAssocArray_int_cArray_FuncDefPtrPtr_dtor((T25C0 *)(a0), (short)(a1))) /* merge_units */

void std_list_imp_voidPtr_remove_if(void*, Pred_E2150);
void cScriptInterpreter_SymbolTable_dtor(void*, int);
void nArray_InitSlots_intP_int_int_intR(int*, int, int, int*);
#if 0 /* merge_units */
void cArray_FixedCapacity_int_5000_ResizeActual(FA_E2150*, unsigned int, int*);
#endif /* merge_units */
struct FA_003E2520; /* merge_units */
void cArray_FixedCapacity_int_5000_ResizeActual(FA_003E2520* s, unsigned int n, int* v); /* merge_units */
#define cArray_FixedCapacity_int_5000_ResizeActual(a0, a1, a2) (cArray_FixedCapacity_int_5000_ResizeActual((FA_003E2520 *)(a0), (a1), (a2))) /* merge_units */

#if 0 /* merge_units */
void** std_vector_cGroupPtr_opIndex(PV_E2150*, int);
#endif /* merge_units */
int* std_vector_cGroupPtr_opIndex(PtrVec* v, int i); /* merge_units */
#define std_vector_cGroupPtr_opIndex(a0, a1) ((void * *)std_vector_cGroupPtr_opIndex((PtrVec *)(a0), (a1))) /* merge_units */

void* std_vector_deleter_cObjectId_dtor(void*, short);
#if 0 /* merge_units */
void std_vector_pod_int_reserve(PV_E2150*, int);
#endif /* merge_units */
int std_vector_pod_int_reserve(int, int); /* merge_units */
#define std_vector_pod_int_reserve(a0, a1) ((void)std_vector_pod_int_reserve((int)(a0), (a1))) /* merge_units */

void cScriptBase_FreeScriptSyms(void);
#if 0 /* merge_units */
void std_list_deleter_PopVar_erase(int*, Mgr_E2150*, int*, int*);
#endif /* merge_units */
void std_list_deleter_PopVar_erase(int*, void*, int*, int*); /* merge_units */
#define std_list_deleter_PopVar_erase(a0, a1, a2, a3) (std_list_deleter_PopVar_erase((a0), (void *)(a1), (a2), (a3))) /* merge_units */

}
struct G_E2150 { char c; G_E2150() { cTimerDisable_ctor(this); } __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~G_E2150() { cTimerDisable_dtor(this, -1); } };
static inline int PNe_E2150(Node_E2150* a, Node_E2150* b) { return (a == b) ^ 1; }
static inline bool ItEq_E2150(const It_E2150& a, const It_E2150& b) { return a.p == b.p; }
static inline bool ItNe_E2150(const It_E2150& a, const It_E2150& b) { return !ItEq_E2150(a, b); }
static inline Pred_E2150 MakePred_E2150(void** p) { Cmp_E2150 c; return Pred_E2150(c, p); }
static inline void D3_E2150(void* p) { if (p) std_vector_deleter_cObjectId_dtor(p, 0); }
static inline void D2_E2150(void* p) { if (p) D3_E2150(p); }
static inline void D1_E2150(void* p) { if (p) D2_E2150(p); }
static inline void D0_E2150(void* p) { if (p) D1_E2150(p); }
#if REGION_KOR
/* Korean: container accessors read the data/head pointer through a reference (the address is hoisted out of the loops). */
static inline void**& Data_E2150(PV_E2150* v) { return v->data; }
static inline void* Back_E2150(PV_E2150* v) { return Data_E2150(v)[v->count - 1]; }
struct L_E2150 { int n; ANode_E2150* head; ANode_E2150*& Head() { return head; } void* front() { return Head()->val; } };
#else
static inline void* Back_E2150(PV_E2150* v) { return v->data[v->count - 1]; }
#endif
static inline void DelL0_E2150(void* l) { G_E2150 g; cArray_FuncDefPtr_dtor(l, -1); cMemMan_Deallocate(0, l, D_004BD4C0, 0x7F); }
static inline void DelM0_E2150(void* mp) { G_E2150 g; cAssocArray_int_cArray_FuncDefPtrPtr_dtor(mp, -1); cMemMan_Deallocate(0, mp, D_004BD4C0, 0x81); }
static inline void DelL_E2150(void* l) { DelL0_E2150(l); }
static inline void DelM_E2150(void* l) { DelM0_E2150(l); }
static inline void DelO_E2150(void* p) { AllocGuard g; cScriptInterpreter_SymbolTable_dtor(p, -1); cMemMan_Deallocate(0, p, D_004BD4C0, 0x88); }
static inline void DelS_E2150(void* p) { AllocGuard g; if (p) { if (p) { if (p) { if (p) std_vector_deleter_cObjectId_dtor(p, 0); } } } cMemMan_Deallocate(0, p, D_004BD4C0, 0x92); }

static inline void ListClear_E2150(Mgr_E2150* m)
{
    int r;
    int first;
    int last;
    last = (int)&m->x4;
    first = m->x8;
    std_list_deleter_PopVar_erase(&r, m, &first, &last);
}

extern "C" void cScriptInterpreter_Reset(Mgr_E2150* m)
{
    It_E2150 it;
    void* o;
    int i;
    Script_ClearSchedules_3DFB20();
    {
        It_E2150 t1;
        std_tree_pair_int_value_compare_cAllocator_pair_begin_void(&t1, m->map);
        it = t1;
    }
    {
        It_E2150 end;
        {
            It_E2150 t2;
            std_tree_pair_int_value_compare_cAllocator_pair_end_void(&t2, m->map);
            end = t2;
        }
        while (PNe_E2150(it.p, end.p)) {
            DelL_E2150(it.p->val);
            std_red_black_tree_1_increment(&it);
        }
    }
    DelM_E2150(m->map);
    m->map = 0;
    while (m->alCount > m->x4E60) {
#if REGION_KOR
        o = ((L_E2150*)&m->alCount)->front();
#else
        o = m->alHead->val;
#endif
        std_list_imp_voidPtr_remove_if(&m->alCount, MakePred_E2150(&o));
        {
            void* p = o;
            AllocGuard g;
            cScriptInterpreter_SymbolTable_dtor(p, -1);
            cMemMan_Deallocate(0, p, D_004BD4C0, 0x88);
        }
    }
    {
        unsigned int n = m->x4E64;
        if (n < 5001) {
            nArray_InitSlots_intP_int_int_intR(m->fa.a, m->fa.n, n - 1, &D_004938D8);
            m->fa.n = n;
        } else {
            cArray_FixedCapacity_int_5000_ResizeActual(&m->fa, 5000, &D_004938E0);
        }
    }
    for (i = 0; i < m->objs.count; i++)
    {
        void* p = *std_vector_cGroupPtr_opIndex(&m->objs, i);
        AllocGuard g;
        if (p) { if (p) { if (p) { if (p) std_vector_deleter_cObjectId_dtor(p, 0); } } }
        cMemMan_Deallocate(0, p, D_004BD4C0, 0x92);
    }
    while (*(volatile int*)&m->strs.count > 0)
        cScriptInterpreter_removeString((M3E00*)m, (S3E00*)Back_E2150(&m->strs));
    std_vector_pod_int_reserve(&m->strs, 0x80);
    m->objs.count = 0;
    std_vector_pod_int_reserve(&m->objs, 0x100);
    m->x4E70 = m->x4E6C + m->x4E78;
    m->x4E7C = 0;
    m->x4E90 = 0;
    m->x4E98 = 0;
    m->b4E94 = 0;
    m->x4E9C = 0;
    m->x4EA0 = 0;
    m->x4E84 = 0;
    m->x4E80 = 0;
    cScriptBase_FreeScriptSyms();
    {
        int r;
        int first;
        int last;
        last = (int)&m->x4;
        first = m->x8;
        std_list_deleter_PopVar_erase(&r, m, &first, &last);
    }
}
#undef std_tree_pair_int_value_compare_cAllocator_pair_begin_void /* merge_units */
#undef std_tree_pair_int_value_compare_cAllocator_pair_end_void /* merge_units */
#undef std_red_black_tree_1_increment /* merge_units */
#undef cAssocArray_int_cArray_FuncDefPtrPtr_dtor /* merge_units */
#undef cArray_FixedCapacity_int_5000_ResizeActual /* merge_units */
#undef std_vector_cGroupPtr_opIndex /* merge_units */
#undef std_vector_pod_int_reserve /* merge_units */
#undef std_list_deleter_PopVar_erase /* merge_units */
static inline void merge_flush_func_003E2150(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E2150 */

/* merge_units: begin func_003E2510 */
#pragma push /* merge_units */
int* std_vector_cGroupPtr_opIndex(PtrVec* v, int i) {
    return v->data + i;
}
static inline void merge_flush_func_003E2510(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E2510 */

/* merge_units: begin func_003E2520 */
#pragma push /* merge_units */
typedef struct FA_003E2520 { int n; int a[5000]; } FA_003E2520;
static inline void fill_003E2520(FA_003E2520 *s, int n, int *v) {
    int i;
    for (i = s->n; i <= (int)(n - 1); i++) *(int *)((char *)s->a + (i << 2)) = *v;
    s->n = n;
}
void cArray_FixedCapacity_int_5000_ResizeActual(FA_003E2520 *s, unsigned int n, int *v) {
    if (n < 5001U) {
        fill_003E2520(s, n, v);
        return;
    }
    fill_003E2520(s, 5000, &D_004938E0);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003E2520(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E2520 */

/* merge_units: begin func_003E25C0 */
#pragma push /* merge_units */
typedef struct T25C0 { int m0; void* m4; } T25C0;
#if 0 /* merge_units */
extern void std_tree_pair_int_value_compare_cAllocator_pair_destroy_nodeP_2(T25C0* t, void* n);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct TreeFreeNode; /* merge_units */
#pragma pop /* merge_units */
void std_tree_pair_int_value_compare_cAllocator_pair_destroy_nodeP_2(void* tree, struct TreeFreeNode* node); /* merge_units */
#define std_tree_pair_int_value_compare_cAllocator_pair_destroy_nodeP_2(a0, a1) (std_tree_pair_int_value_compare_cAllocator_pair_destroy_nodeP_2((void *)(a0), (void *)(a1))) /* merge_units */


extern void operator_delete(void* p);
T25C0* cAssocArray_int_cArray_FuncDefPtrPtr_dtor(T25C0* t, short del)
{
    if (t) {
        if (t) {
            if (t) {
                if (t->m4)
                    std_tree_pair_int_value_compare_cAllocator_pair_destroy_nodeP_2(t, t->m4);
            }
        }
        if (del > 0)
            operator_delete(t);
    }
    return t;
}
/* merge_units: generate this block's code under its own pragmas */
#undef std_tree_pair_int_value_compare_cAllocator_pair_destroy_nodeP_2 /* merge_units */
static inline void merge_flush_func_003E25C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E25C0 */

/* merge_units: begin std_tree_pair_int_value_compare_cAllocator_pair_end_void */
#pragma push /* merge_units */
void std_tree_pair_int_value_compare_cAllocator_pair_end_void(Iter* out, Tree* t) {
    out->p = &t->header;
}

void std_tree_pair_int_value_compare_cAllocator_pair_begin_void(Iter* out, Tree* t) {
    out->p = t->leftmost;
}
static inline void merge_flush_std_tree_pair_int_value_compare_cAllocator_pair_end_void(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_tree_pair_int_value_compare_cAllocator_pair_end_void */

/* merge_units: begin func_003E2650 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma push
#pragma inline_depth(12)
#pragma bool off
#pragma opt_strength_reduction off
extern "C" {
extern unsigned char D_00559F18;
extern char D_004BDC18[];
extern char D_004BDC28[];
void cFileIO_dtor(void*,int);
void cFileMan_Close(void*);
void* cFileMan_dtor(void*, short);
void cFileMan_ctor_void(void*);
#if 0 /* merge_units */
void cScriptBase_sm_printf(const char*, ...);
#endif /* merge_units */

#if 0 /* merge_units */
void cScriptBase_SetGameSymsAdded();
#endif /* merge_units */
#define cScriptBase_SetGameSymsAdded() ((void)cScriptBase_SetGameSymsAdded()) /* merge_units */

void ScriptFileBuff_open(void*,char*,int);
void cScriptInterpreter_exportData(void*,void*);
}
struct TypeRec { char pad[0x34]; void (*init)(int); };
struct Registry { int n; int count; TypeRec** data; };
struct InitState { char pad[0x4E88]; int contextA,contextB; };
struct Stream {
 void* file; int size; char hog[0x9C]; void* owned; int a8,ac,b0,b4; unsigned char ready; char pad[3];
 Stream() { cFileMan_ctor_void(hog); file=0;size=0; }
 __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~Stream() {
  cFileMan_Close(hog);
  { void* p=file; if(p) { { AllocGuard g; cFileIO_dtor(p,-1); cMemMan_Deallocate(0,p,D_004BDC28,0x45); } file=0; } }
  size=0;
  { void* p=owned; if(p) { AllocGuard g; cMemMan_Deallocate(0,p,D_004BDC18,0x4B); } }
  a8=0;owned=0;ac=0;ready=0;
  cFileMan_dtor(hog,-1);
 }
};
extern "C" int cScriptInterpreter_Init(InitState* self,int one,int two) {
 self->contextA=two; self->contextB=one;
 cScriptBase_SetGameSymsAdded();
 int count=((Registry*)ScriptPriv_cScriptBase_sClasses)->count;
 for(int i=0;i<count;i++) ((Registry*)ScriptPriv_cScriptBase_sClasses)->data[i]->init(0);
 if(*(unsigned char*)cScriptInterpreter_enabled || D_00559F18) {
  if(D_00559F18) {
   char* name="release.sss"; Stream s;
   ScriptFileBuff_open(&s,name,1);
   if(s.ready) { cScriptInterpreter_exportData(self,&s);cScriptBase_sm_printf("symbols exported to %s",name); }
   else cScriptBase_sm_printf("couldn't export script symbols");
  }
 }
 return !D_00559F18;
}
#pragma pop
#undef cScriptBase_SetGameSymsAdded /* merge_units */
static inline void merge_flush_func_003E2650(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E2650 */

/* merge_units: begin func_003E28E0 */
#pragma push /* merge_units */
#pragma mpwc_relax on
/*fc*/
#if 0 /* merge_units */
int Alloc_Lock();
#endif /* merge_units */
#define Alloc_Lock(a0) (Alloc_Lock((int)(a0))) /* merge_units */



#if 0 /* merge_units */
int EnableIntc();
#endif /* merge_units */
#define EnableIntc(a0) (EnableIntc((int)(a0))) /* merge_units */



int std_list_deleter_voidPtr_ctor_void();
int cArrayCapacity_Int();
#if 0 /* merge_units */
int std_vector_cGroupPtr_reserve();
#endif /* merge_units */
int std_vector_cGroupPtr_reserve(); /* merge_units */


#if 0 /* merge_units */
int std_vector_cGroupPtr_ctor();
#endif /* merge_units */
Rel * std_vector_cGroupPtr_ctor(); /* merge_units */


#if 0 /* merge_units */
int std_vector_StringPtr_reserve();
#endif /* merge_units */
int std_vector_StringPtr_reserve(); /* merge_units */


#if 0 /* merge_units */
int std_vector_StringPtr_ctor();
#endif /* merge_units */
Rel * std_vector_StringPtr_ctor(); /* merge_units */


int std_list_deleter_PopVar_ctor();
#if 0 /* merge_units */
extern char D_004BD4C0;
#endif /* merge_units */
#define D_004BD4C0 (*(char*)&D_004BD4C0) /* merge_units */

extern unsigned char cTimerDisable_m_bEnable;
extern int g_ProfileLockDepth;

#pragma push
#pragma opt_common_subs off
char * cScriptInterpreter_ctor(char * arg0, int arg1) {
    struct { char pad40[8]; int f48; int f4C; } sl;
    int temp_s1_3;
    int temp_s1_4;
    char * temp_s1;
    char * temp_s1_2;

    std_list_deleter_PopVar_ctor();
    std_list_deleter_voidPtr_ctor_void(arg0 + 0xC);
    sl.f4C = 0x12C;
    temp_s1 = arg0 + 0x18;
    std_vector_StringPtr_ctor(temp_s1);
    std_vector_StringPtr_reserve(temp_s1, cArrayCapacity_Int(&sl.f4C));
    F_(temp_s1, 0xC, signed char) = 0;
    F_(arg0, 0x28, int) = 0;
    sl.f48 = 0x12C;
    temp_s1_2 = arg0 + 0x4E4C;
    std_vector_cGroupPtr_ctor(temp_s1_2);
    std_vector_cGroupPtr_reserve(temp_s1_2, cArrayCapacity_Int(&sl.f48));
    F_(temp_s1_2, 0xC, signed char) = 0;
    F_(arg0, 0x4E78, int) = arg1;
    temp_s1_3 = F_(arg0, 0x4E78, int) * 4;
    if (cTimerDisable_m_bEnable != 0) {
        Alloc_Lock(9);
    }
    g_ProfileLockDepth += 1;
    temp_s1_4 = (int)cMemMan_Allocate(0, temp_s1_3, &D_004BD4C0, 0x34);
    if (cTimerDisable_m_bEnable != 0) {
        EnableIntc(9);
    }
    g_ProfileLockDepth -= 1;
    F_(arg0, 0x4E6C, int) = temp_s1_4;
    F_(arg0, 0x4E7C, int) = 0;
    F_(arg0, 0x4E70, int) = (int) (F_(arg0, 0x4E6C, int) + (F_(arg0, 0x4E78, int) * 4));
    F_(arg0, 0x4E90, int) = 0;
    F_(arg0, 0x4E98, int) = 0;
    F_(arg0, 0x4E94, signed char) = 0;
    F_(arg0, 0x4E9C, int) = 0;
    F_(arg0, 0x4EA0, int) = 0;
    F_(arg0, 0x4E60, int) = 0;
    F_(arg0, 0x4E64, int) = 0;
    F_(arg0, 0x4E5C, int) = 0;
    return arg0;
}
#pragma pop
#undef Alloc_Lock /* merge_units */
#undef EnableIntc /* merge_units */
#undef D_004BD4C0 /* merge_units */
static inline void merge_flush_func_003E28E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E28E0 */

/* merge_units: begin func_003E2A40 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "buf_holder_dtor.h"

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR(std_vector_cGroupPtr_dtor)
static inline void merge_flush_func_003E2A40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E2A40 */

/* merge_units: begin func_003E2B30 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR(std_vector_StringPtr_dtor)
static inline void merge_flush_func_003E2B30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E2B30 */

/* merge_units: begin func_003E2C20 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "obj_list_dtor.h"

/* Destroy an object list: erase all nodes, optionally delete. */
DEFINE_OBJ_LIST_DTOR(std_list_SymbolTablePtr_dtor)
static inline void merge_flush_func_003E2C20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E2C20 */

/* merge_units: begin func_003E2CA0 */
#pragma push /* merge_units */
typedef struct T2CA0 { int m0; int m4; int m8; } T2CA0;
#if 0 /* merge_units */
extern void std_list_deleter_PopVar_erase(int* out, T2CA0* self, int* first, int* last);
#endif /* merge_units */
#define std_list_deleter_PopVar_erase(a0, a1, a2, a3) (std_list_deleter_PopVar_erase((a0), (void *)(a1), (a2), (a3))) /* merge_units */

T2CA0* std_list_PopVar_dtor(T2CA0* self, short del)
{
    if (self) {
        if (self) {
            if (self) {
                int r;
                int first;
                int last;
                last = (int)&self->m4;
                first = self->m8;
                std_list_deleter_PopVar_erase(&r, self, &first, &last);
            }
        }
        if (del > 0)
            operator_delete(self);
    }
    return self;
}
#undef std_list_deleter_PopVar_erase /* merge_units */
static inline void merge_flush_func_003E2CA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E2CA0 */

/* merge_units: begin func_003E2D20 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose04_types.h"

#if 0 /* merge_units */
extern char cScriptInterpreter_enabled;
#endif /* merge_units */
#define cScriptInterpreter_enabled (*(char*)&cScriptInterpreter_enabled) /* merge_units */


#if 0 /* merge_units */
extern char D_00559F18;
#endif /* merge_units */
#define D_00559F18 (*(char*)&D_00559F18) /* merge_units */


extern int std_vector_pod_int_reserve(int, int);

int std_vector_cGroupPtr_reserve(int a0, int a1) {
    return std_vector_pod_int_reserve(a0, a1);
}

Rel* std_vector_cGroupPtr_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}

int std_vector_StringPtr_reserve(int a0, int a1) {
    return std_vector_pod_int_reserve(a0, a1);
}

Rel* std_vector_StringPtr_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}

/* Byte flag setters. */
void cScriptInterpreter_SetGenerateSyms(int value) {
    D_00559F18 = value;
}

void cScriptInterpreter_SetEnabled(int value) {
    cScriptInterpreter_enabled = value;
}
#undef cScriptInterpreter_enabled /* merge_units */
#undef D_00559F18 /* merge_units */
static inline void merge_flush_func_003E2D20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E2D20 */

/* merge_units: begin std_tree_pair_int_value_compare_cAllocator_pair_find_or_insert_intR */
#pragma push /* merge_units */
#include "int_map_subscript.h"
/* map<int, int>::operator[] */
typedef struct P2DA0 { int key; int a; } P2DA0;
DEFINE_INT_MAP_SUBSCRIPT(std_tree_pair_int_value_compare_cAllocator_pair_find_or_insert_intR, P2DA0, std_tree_pair_int_value_compare_cAllocator_pair_insert_node_at_nodeP_bool_bool_pairR_2, v.a = 0)
static inline void merge_flush_std_tree_pair_int_value_compare_cAllocator_pair_find_or_insert_intR(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_tree_pair_int_value_compare_cAllocator_pair_find_or_insert_intR */

/* merge_units: begin func_003E2E60 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "int_tree_find.h"

/* Find an int key in a tree; end() when absent. */
extern "C" void std_tree_pair_int_value_compare_cAllocator_pair_find_intR(CeIt* out, void* data, const int* key) {
    IntTree* tree = (IntTree*)data;
    IntTreeNode* x = tree->root;
    IntTreeNode* y = (IntTreeNode*)&tree->root;
    while (x) {
        bool lt = x->key < *key;
        if (!lt) {
            y = x;
            x = x->left;
        } else x = x->right;
    }
    if (y == (IntTreeNode*)&tree->root || *key < y->key)
    {
        out->n = (CeNode*)&tree->root;
        return;
    }
    out->n = (CeNode*)y;
}
static inline void merge_flush_func_003E2E60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E2E60 */

/* merge_units: begin func_003E2EE0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Find an int key in a tree; end() when absent. */
extern "C" void std_tree_pair_int_value_compare_find_intR_2(ScheduleIterator* out, void* data, int* key) {
    IntTree* tree = (IntTree*)data;
    IntTreeNode* x = tree->root;
    IntTreeNode* y = (IntTreeNode*)&tree->root;
    while (x) {
        bool lt = x->key < *key;
        if (!lt) {
            y = x;
            x = x->left;
        } else x = x->right;
    }
    if (y == (IntTreeNode*)&tree->root || *key < y->key)
    {
        out->p = (ScheduleNode*)&tree->root;
        return;
    }
    out->p = (ScheduleNode*)y;
}
static inline void merge_flush_func_003E2EE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E2EE0 */

/* merge_units: begin func_003E2F60 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_resize.h"
DEFINE_RESIZE_ELEMENT(Elem12_2F60, 12)
#pragma opt_common_subs off
DEFINE_VECTOR_RESIZE(std_vector_imp_EnumField_resize, Elem12_2F60, std_vector_imp_EnumField_insert, std_vector_imp_EnumField_erase)
#pragma opt_common_subs reset
static inline void merge_flush_func_003E2F60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E2F60 */

/* merge_units: begin func_003E2FF0 */
#pragma push /* merge_units */
#pragma cplusplus on
DEFINE_RESIZE_ELEMENT(Elem4_2FF0, 4)
#pragma opt_common_subs off
DEFINE_VECTOR_RESIZE(std_vector_imp_cObjectId_resize, Elem4_2FF0, std_vector_imp_cObjectId_insert, std_vector_imp_cObjectId_erase)
#pragma opt_common_subs reset
static inline void merge_flush_func_003E2FF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E2FF0 */

/* merge_units: begin func_003E3060 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "tree_node_free.h"
extern "C" { char D_004BDC08[] = "allocator.hh"; }
DEFINE_TREE_NODE_FREE(std_tree_pair_int_value_compare_cAllocator_pair_destroy_nodeP_2, D_004BDC08)
static inline void merge_flush_func_003E3060(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E3060 */

/* merge_units: begin func_003E3140 */
#pragma push /* merge_units */
Map* std_tree_pair_int_value_compare_cAllocator_pair_ctor_valuecompareR_cAllocatorR_2(Map* m, unsigned char* cmp) {
    m->count = 0;
    m->head = 0;
    m->cmp = *cmp;
    m->hp = &m->head;
    return m;
}
static inline void merge_flush_func_003E3140(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E3140 */

/* merge_units: begin scriptManager_3E3160 */
#pragma push /* merge_units */
#pragma cplusplus on
struct N_1BE870;
struct T_1BE870 { int count; N_1BE870* header; int pad8; N_1BE870* leftmost; };
extern "C" {
#if 0 /* merge_units */
void std_red_black_tree_1_increment(N_1BE870** it);
#endif /* merge_units */
#define std_red_black_tree_1_increment(a0) (std_red_black_tree_1_increment((ScheduleIterator*)(a0))) /* merge_units */
void std_red_black_tree_1_balance_erase(N_1BE870* n, N_1BE870* header);
#if 0 /* merge_units */
void cMemMan_Deallocate(int pool, void* p, char* file, int line);
#endif /* merge_units */
#define cMemMan_Deallocate(a0, a1, a2, a3) (cMemMan_Deallocate((a0), (a1), (a2), (a3))) /* merge_units */

}
extern "C" { char D_004BDBF8[] = "allocator.hh"; }
extern "C" void std_tree_pair_int_value_compare_erase_tree_2(void* tree, ScheduleIterator* iter)
{
    T_1BE870* t = (T_1BE870*)tree;
    N_1BE870** it = (N_1BE870**)iter;
    N_1BE870* n = *it;
    N_1BE870** lm = &t->leftmost;
    if (n == t->leftmost) {
        std_red_black_tree_1_increment(it);
        *lm = *it;
    }
    std_red_black_tree_1_balance_erase(n, t->header);
    if (n) {
        AllocGuard guard;
        cMemMan_Deallocate(0, n, D_004BDBF8, 0x64);
    }
    t->count--;
}
#undef std_red_black_tree_1_increment /* merge_units */
#undef cMemMan_Deallocate /* merge_units */
static inline void merge_flush_scriptManager_3E3160(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end scriptManager_3E3160 */
