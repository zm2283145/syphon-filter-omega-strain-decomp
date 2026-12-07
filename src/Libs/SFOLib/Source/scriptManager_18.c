/*
 * Libs/SFOLib/Source/scriptManager: 11 files, 003DFDA0-003E03D0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_003DFDA0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
#include "alloc_guard.h"
#pragma inline_depth(12)
#pragma opt_strength_reduction off
struct Param { int kind; };
struct Desc { char pad[0x10];Param**p; };
struct Ev { int x0,x4;void*vtable;char*args;int count;Desc*desc; };
extern "C" {
extern char D_004BD4C0[]; extern char D_004D9DE0[]; extern void* const D_004E00C0[];
void cMemMan_Deallocate(int,void*,char*,int);void operator_delete(void*);
}
static inline void Free(void*p,int line){AllocGuard g;cMemMan_Deallocate(0,p,D_004BD4C0,line);}
extern "C" Ev* SchedCallback_dtor(Ev*self,short flag){
 if(self){
 self->vtable=((char*)D_004E00C0);
 int i=0,off;
 if(0<self->count){off=0;do {
 if(self->desc->p[i]->kind==3){void*p=*(void**)(self->args+off);Free(p,0x6df);}
 ++i;off+=4;
 }while(i<self->count);}
 void*p=self->args;if(p)Free(p,0x6e3);
 if(self)self->vtable=D_004D9DE0;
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
void cScriptInterpreter_error(int a, int b, ...)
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
extern Vec3E0* D_00554F30;
#pragma opt_strength_reduction off
char* cScriptInterpreter_getEnumValString(void* script, int id, int value)
{
    Enum3E0* e;
    int i;
    int n;
    if (id < 10) return "ERROR: invalid enum Id";
    i = id - 10;
    e = D_00554F30->data[i];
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

                                  
int *cMemMan_Allocate(int, int, char *, int);                       
#if 0 /* merge_units */
int std_vector_StringPtr_push_back(char * , int **);
#endif /* merge_units */
int std_vector_StringPtr_push_back(); /* merge_units */
         
int cScriptBase_myStrdup(int);                               
#if 0 /* merge_units */
extern char D_004BD4C0;
#endif /* merge_units */
#define D_004BD4C0 (*(char*)&D_004BD4C0) /* merge_units */


extern unsigned char g_ProfileLockEnabled;
extern int g_ProfileLockDepth;

int cScriptInterpreter_allocString(char * arg0, int arg1) {
    int temp_s0;
    int *sp4C;
    int *temp_s2;

    if (g_ProfileLockEnabled != 0) {
        Alloc_Lock(9);
    }
    g_ProfileLockDepth += 1;
    temp_s2 = cMemMan_Allocate(0, 0xC, &D_004BD4C0, 0x66E);
    if (g_ProfileLockEnabled != 0) {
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
void cScriptBase_sm_printf(char*, int, int);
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
CeClass* cScriptBase_getClass(int t);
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
                    id = cScriptBase_getClass(id)->parent;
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
