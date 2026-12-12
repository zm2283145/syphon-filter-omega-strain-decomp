/*
 * Libs/SFOLib/Source/scriptManager: 29 files, 003E1A20-003E2510
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003E1A20 */
#pragma push /* merge_units */
#include "types.h"

extern unsigned char D_004938D0;
extern unsigned char g_IsMultiplayer;
extern unsigned char D_005721C0;
#if 0 /* merge_units */
extern void cScriptInterpreter_CallFunction(void*, char*, int);
#endif /* merge_units */
int cScriptInterpreter_CallFunction(void* self, char* name, int count, ...); /* merge_units */


static inline int ok3E1(void) { return g_IsMultiplayer ? D_005721C0 : 1; }
void cScriptInterpreter_StartLevel(void* s) {
    if (D_004938D0) {
        cScriptInterpreter_CallFunction(s, "init::ClientStartLevel", 0);
        if (!g_IsMultiplayer || ok3E1()) cScriptInterpreter_CallFunction(s, "init::StartLevel", 0);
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
extern "C" unsigned char D_004938D0;
#endif /* merge_units */
#define D_004938D0 (*(unsigned char*)&D_004938D0) /* merge_units */



extern "C" unsigned char cScriptInterpreter_callEvent_cSystemP_cMessageP_charP_int_etc(void* filter, int type, int arg, FiltScratchE6* scratch, int mode, int pass);

/* Runs both filter passes for an object; true if either accepted it. */
extern "C" unsigned char cScriptInterpreter_CallEvent(void* filter, FiltObjE6* obj, int arg)
{
    unsigned char result = 0;
    if (D_004938D0) {
        FiltScratchE6 scratch;
        result = cScriptInterpreter_callEvent_cSystemP_cMessageP_charP_int_etc(filter, obj->GetType(), arg, &scratch, 2, 0);
        if (cScriptInterpreter_callEvent_cSystemP_cMessageP_charP_int_etc(filter, obj->GetType(), arg, &scratch, 2, 1)) {
            result = 1;
        }
    }
    return result;
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_004938D0 /* merge_units */
static inline void merge_flush_func_003E1AA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E1AA0 */

/* merge_units: begin func_003E1B60 */
#pragma push /* merge_units */
int cScriptInterpreter_findFunc_charP_int(void*,char*,int);
#if 0 /* merge_units */
void cScriptBase_sm_printf(char*,char*,int);
#endif /* merge_units */
void cScriptBase_sm_printf(...); /* merge_units */
#define cScriptBase_sm_printf(a0, a1, a2) (cScriptBase_sm_printf((char *)(a0), (char *)(a1), (int)(a2))) /* merge_units */

int cScriptInterpreter_callFunction(void*,int,int*,int);
int cScriptInterpreter_CallFunction(void*self,char*name,int count,...){
 char*ap;int args[20];int fn,i;
 ap=(char*)__builtin_next_arg(count)-(__builtin_args_info(2)>=8?0:(8-__builtin_args_info(2))*8);
 fn=cScriptInterpreter_findFunc_charP_int(self,name,count);
 if(!fn){cScriptBase_sm_printf("error!  function %s with %d params not found!",name,count);return 0;}
 for(i=0;i<count;i++)args[i]=*(int*)((ap+=8)-8);
 return cScriptInterpreter_callFunction(self,fn,args,count);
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
struct Func { char* name; char pad[0x30]; unsigned char defined; char pad35[3]; int refs; };
struct It { Item** p; };
struct Ft { Func** p; };
extern "C" {
#if 0 /* merge_units */
void cScriptBase_sm_printf(char*,char*);
#endif /* merge_units */
#define cScriptBase_sm_printf(a0, a1) (cScriptBase_sm_printf((char *)(a0), (char *)(a1))) /* merge_units */

void std_vector_VarDefPtr_begin(It* out, void*);
void std_vector_VarDefPtr_end(It* out, void*);
It* cArray_VarDefPtr_Iterator_ctor(It*,const It*);
Ft std_vector_FuncDefPtr_begin(void*);
Ft std_vector_FuncDefPtr_end(void*);
void cArray_FuncDefPtr_Iterator_ctor(Ft*,const Ft*);
extern void* D_00554F18;
extern void* D_00554F20;
}
struct IE:It { IE(const It& i) { cArray_VarDefPtr_Iterator_ctor(this,&i); } };
struct FE:Ft { FE(const Ft& i) { cArray_FuncDefPtr_Iterator_ctor(this,&i); } };
static inline IE beginI() { It out; std_vector_VarDefPtr_begin(&out, D_00554F18); return IE(out); }
static inline IE endI() { It out; std_vector_VarDefPtr_end(&out, D_00554F18); return IE(out); }
static inline FE beginF() { return FE(std_vector_FuncDefPtr_begin(D_00554F20)); }
static inline FE endF() { return FE(std_vector_FuncDefPtr_end(D_00554F20)); }
static inline int neqI(const It& a,const It& b) { return (a.p == b.p)^1; }
static inline int neqF(const Ft& a,const Ft& b) { return (a.p == b.p)^1; }
static inline FE beginF0() { return beginF(); }
extern "C" int cScriptInterpreter_CheckAllReferences(int self) {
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
        if(p->refs>0 && !p->defined) { cScriptBase_sm_printf("func %s not defined",p->name); bad=1; }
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
extern void std_list_SymbolTablePtr_generic_iterator_ctor(N1F30** out, int* in);
extern void std_list_SymbolTablePtr_end(int* out, void* list);
extern void cLListIterator_SymbolTablePtr_ctor(N1F30** out, int* in);
extern void cScriptInterpreter_SymbolTable_executeInitCode(void* s);
void cScriptInterpreter_ExecuteInitCode(T1F30* self)
{
    N1F30* e;
    N1F30* it;
    int t1;
    int t2;
    N1F30* n;
    std_list_deleter_voidPtr_begin_void(&t1, &self->list);
    std_list_SymbolTablePtr_generic_iterator_ctor(&it, &t1);
    for (n = it; std_list_SymbolTablePtr_end(&t2, &self->list), cLListIterator_SymbolTablePtr_ctor(&e, &t2), n != e; n = n->next)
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
extern unsigned char D_004938D0;

int cScriptInterpreter_ExecClientScripts(int arg0) {
    int var_s0;

    var_s0 = 0;
    if ((D_004938D0 != 0) && (cScriptInterpreter_LoadScript(arg0, ((int*)"client"), 1) != 0)) {
        cScriptInterpreter_ExecuteInitCode(arg0);
        var_s0 = cScriptInterpreter_CallFunction((void*)arg0, ((char*)"client::Init"), 0) != 0;
        if (var_s0 == 0) {
            cScriptBase_sm_printf(((int*)"script client::Init() failed"));
        } else {
            var_s0 = cScriptInterpreter_CheckAllReferences(arg0) & 0xFF;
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
#define cScriptInterpreter_CheckAllReferences(a0) ((unsigned char)cScriptInterpreter_CheckAllReferences((int)(a0))) /* merge_units */



/* Runs the load steps in order; returns 1 only if every step succeeds. */
unsigned char cScriptInterpreter_ExecInitScript(void* self)
{
    unsigned char ok = 0;
    if (D_004938D0 && cScriptInterpreter_LoadScript(self, "init", 0) && cScriptInterpreter_LoadScript(self, "utils", 0)) {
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
void std_red_black_tree_1_increment(void*); /* merge_units */
#define std_red_black_tree_1_increment(a0) (std_red_black_tree_1_increment((void *)(a0))) /* merge_units */

void cArray_FuncDefPtr_dtor(void*, int);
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
void cScriptInterpreter_removeString(Mgr_E2150*, void*);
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
        cScriptInterpreter_removeString(m, Back_E2150(&m->strs));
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
extern "C" Registry* D_00554F28;
struct Self { char pad[0x4E88]; int contextA,contextB; };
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
extern "C" int cScriptInterpreter_Init(Self* self,int one,int two) {
 self->contextA=two; self->contextB=one;
 cScriptBase_SetGameSymsAdded();
 int count=D_00554F28->count;
 for(int i=0;i<count;i++) D_00554F28->data[i]->init(0);
 if(D_004938D0 || D_00559F18) {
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



int cMemMan_Allocate();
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

extern unsigned char g_ProfileLockEnabled;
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
    if (g_ProfileLockEnabled != 0) {
        Alloc_Lock(9);
    }
    g_ProfileLockDepth += 1;
    temp_s1_4 = cMemMan_Allocate(0, temp_s1_3, &D_004BD4C0, 0x34);
    if (g_ProfileLockEnabled != 0) {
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
extern char D_004938D0;
#endif /* merge_units */
#define D_004938D0 (*(char*)&D_004938D0) /* merge_units */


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
    D_004938D0 = value;
}
#undef D_004938D0 /* merge_units */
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
DEFINE_INT_TREE_FIND(std_tree_pair_int_value_compare_cAllocator_pair_find_intR)
static inline void merge_flush_func_003E2E60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E2E60 */

/* merge_units: begin func_003E2EE0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Find an int key in a tree; end() when absent. */
DEFINE_INT_TREE_FIND(std_tree_pair_int_value_compare_find_intR_2)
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
#define std_red_black_tree_1_increment(a0) (std_red_black_tree_1_increment((void *)(a0))) /* merge_units */
void std_red_black_tree_1_balance_erase(N_1BE870* n, N_1BE870* header);
#if 0 /* merge_units */
void cMemMan_Deallocate(int pool, void* p, char* file, int line);
#endif /* merge_units */
#define cMemMan_Deallocate(a0, a1, a2, a3) (cMemMan_Deallocate((a0), (a1), (a2), (a3))) /* merge_units */

}
extern "C" { char D_004BDBF8[] = "allocator.hh"; }
extern "C" void std_tree_pair_int_value_compare_erase_tree_2(T_1BE870* t, N_1BE870** it)
{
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
