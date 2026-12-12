/*
 * Libs/SFOLib/Source/scriptManager: 24 files, 003D96C0-003DA110
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003D96C0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

void std_vector_deleter_EnumField_clear(Word* self) {
    self[1].value = 0;
}
static inline void merge_flush_func_003D96C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D96C0 */

/* merge_units: begin func_003D96D0 */
#pragma push /* merge_units */
#include "group_types.h"

extern int cSystem_SOBJ_toInt(int obj);                    /* object -> script value (identity) */
extern int cSystem_SOBJ_convert(void* value);                /* script value -> object (identity) */
extern cGroup* cGroup_SOBJ_convert(void* handle);        /* script handle -> cGroup (identity) */
extern int cGroup_Get(cGroup* group, int index);     /* bounds-checked member lookup */
extern int cGroup_Contains(cGroup* group, int obj);
extern int cGroup_Find_cSystemP(cGroup* group, int obj);
extern void cGroup_Print(cGroup* group);             /* debug print (empty in retail) */
extern void cGroup_Randomize(cGroup* group);            /* shuffles the members */
extern void Group_RemoveAll(cGroup* group);             /* removes every member */
extern void cGroup_Add(cGroup* group, int obj);  /* appends if not already present */
extern void cGroup_Remove(cGroup* group, void* obj);
extern void cGroup_AddDup(cGroup* group, int obj); /* appends even if already present */


/* Get(group, index): returns the member at index (0 when out of range). */
int Script_cGroup_Get(GroupScriptArg* args) {
    volatile int index = args[1].i; /* stack temporary in the original */

    return cSystem_SOBJ_toInt(cGroup_Get(cGroup_SOBJ_convert(args[0].p), index));
}

/* GetSize(group): number of members. */
int Script_cGroup_GetSize(GroupScriptArg* args) {
    volatile int size; /* the original goes through a stack temporary */

    size = cGroup_SOBJ_convert(args[0].p)->count;
    return size;
}
static inline void merge_flush_func_003D96D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D96D0 */

/* merge_units: begin func_003D9740 */
#pragma push /* merge_units */
/* Contains(group, obj): nonzero when obj is a member. */
int Script_cGroup_Contains(GroupScriptArg* args)
{
    cGroup* group = cGroup_SOBJ_convert(args[0].p);
    return (unsigned char)cGroup_Contains(group, cSystem_SOBJ_convert(args[1].p));
}
static inline void merge_flush_func_003D9740(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D9740 */

/* merge_units: begin func_003D9790 */
#pragma push /* merge_units */
/* Find(group, obj): looks obj up in the group. */
int Script_cGroup_Find(GroupScriptArg* args) {
    cGroup* group = cGroup_SOBJ_convert(args[0].p);
    volatile int found = cGroup_Find_cSystemP(group, cSystem_SOBJ_convert(args[1].p));
    return found;
}
static inline void merge_flush_func_003D9790(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D9790 */

/* merge_units: begin func_003D97E0 */
#pragma push /* merge_units */
/* Print(group) */
int Script_cGroup_Print(GroupScriptArg* args)
{
    cGroup_Print(cGroup_SOBJ_convert(args[0].p));
    return 0;
}
static inline void merge_flush_func_003D97E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D97E0 */

/* merge_units: begin func_003D9810 */
#pragma push /* merge_units */
/* Randomize(group) */
int Script_cGroup_Randomize(GroupScriptArg* args) {
    cGroup_Randomize(cGroup_SOBJ_convert(args[0].p));
    return 0;
}
static inline void merge_flush_func_003D9810(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D9810 */

/* merge_units: begin func_003D9840 */
#pragma push /* merge_units */
/* RemoveAll(group) */
int Script_cGroup_RemoveAll(GroupScriptArg* args) {
    Group_RemoveAll(cGroup_SOBJ_convert(args[0].p));
    return 0;
}
static inline void merge_flush_func_003D9840(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D9840 */

/* merge_units: begin func_003D9870 */
#pragma push /* merge_units */
/* Remove(group, obj) */
int Script_cGroup_Remove(GroupScriptArg* args) {
    cGroup* group = cGroup_SOBJ_convert(args[0].p);
    cGroup_Remove(group, (void*)cSystem_SOBJ_convert(args[1].p));
    return 0;
}

/* AddDup(group, obj): appends without the duplicate check. */
int Script_cGroup_AddDup(GroupScriptArg* args) {
    cGroup* group = cGroup_SOBJ_convert(args[0].p);
    cGroup_AddDup(group, cSystem_SOBJ_convert(args[1].p));
    return 0;
}

/* Add(group, obj) */
int Script_cGroup_Add(GroupScriptArg* args) {
    cGroup* group = cGroup_SOBJ_convert(args[0].p);
    cGroup_Add(group, cSystem_SOBJ_convert(args[1].p));
    return 0;
}
static inline void merge_flush_func_003D9870(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D9870 */

#include "region.h"
/* merge_units: begin func_003D9960 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

extern char D_0055A120[];

void cGroup_SOBJ_init(void) {
}

cGroup* cGroup_SOBJ_convert(void* self) {
    return self;
}

int cGroup_SOBJ_getClassId(void) {
    return (int)D_0055A120;
}
static inline void merge_flush_func_003D9960(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D9960 */

/* merge_units: begin func_003D9990 */
#pragma push /* merge_units */
extern void cScriptBase_sm_printf(char*);
extern int cScriptInterpreter_getObjPtr(int);
int cGroup_Get(cGroup* g, int i) {
    if (i < 0 || !(i < g->count)) {
        cScriptBase_sm_printf("group index out of range");
        return 0;
    }
    return cScriptInterpreter_getObjPtr(g->members[i]);
}
static inline void merge_flush_func_003D9990(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D9990 */

/* merge_units: begin func_003D99F0 */
#pragma push /* merge_units */
void cGroup_Print(cGroup* g) {
}
static inline void merge_flush_func_003D99F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D99F0 */

/* merge_units: begin func_003D9A00 */
#pragma push /* merge_units */
#pragma opt_strength_reduction off
int Libc_Rand(void);
static inline float RandF(){return (float)Libc_Rand()/2147483648.0f;}
void cGroup_Randomize(cGroup*g0){
 int count;cGroup*g=g0;int i=0;
 if(0<g->count)do{
 int n,value;count=*(volatile int*)&g->count;
 n=(int)((float)count*RandF());
 value=g->members[i];g->members[i]=g->members[n];g->members[n]=value;
 i++;
 }while(i<g->count);
}
static inline void merge_flush_func_003D9A00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D9A00 */

/* merge_units: begin func_003D9AC0 */
#pragma push /* merge_units */
#include "loose04_types.h"

extern void std_vector_deleter_cObjectId_clear(void*);

void Group_RemoveAll(cGroup* self) {
    std_vector_deleter_cObjectId_clear(self);
}
static inline void merge_flush_func_003D9AC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D9AC0 */

/* merge_units: begin func_003D9AD0 */
#pragma push /* merge_units */
/* cGroup_Remove */
extern int cScriptInterpreter_PackPtr(void*);
extern void std_vector_imp_cObjectId_resize(cGroup*, int, int*);

#pragma opt_strength_reduction off
void cGroup_Remove(cGroup* g, void* obj) {
    int id = cScriptInterpreter_PackPtr((void*)obj);
    int n = g->count;
    int i;
    for (i = 0; i < n; i++) {
        if ((void*)g->members[i] == (void*)id) {
            int j;
            int fill[1];
            for (j = i + 1; j < n; j++) {
                int k = j - 1;
                g->members[k] = g->members[j];
            }
            fill[0] = -1;
            std_vector_imp_cObjectId_resize(g, n - 1, fill);
            return;
        }
    }
    cScriptBase_sm_printf("warning: obj to remove is not in group");
}
static inline void merge_flush_func_003D9AD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D9AD0 */

/* merge_units: begin func_003D9BA0 */
#pragma push /* merge_units */
typedef struct PtrVector { int unk0; int count; void** data; } PtrVector;
#if 0 /* merge_units */
extern void* cScriptInterpreter_PackPtr(void* object);
#endif /* merge_units */
#define cScriptInterpreter_PackPtr(a0) ((void *)cScriptInterpreter_PackPtr((a0))) /* merge_units */



extern void std_vector_imp_cObjectId_insert(PtrVector* vec, void** pos, int n, void** value);

/* Appends a duplicate handle of object to the group's pointer vector. */
void cGroup_AddDup(cGroup* g, int obj)
{
    PtrVector* group = (PtrVector*)g;
    void* object = (void*)obj;
    void* dup = cScriptInterpreter_PackPtr(object);
    std_vector_imp_cObjectId_insert(group, group->data + group->count, 1, &dup);
}
#undef cScriptInterpreter_PackPtr /* merge_units */
static inline void merge_flush_func_003D9BA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D9BA0 */

/* merge_units: begin func_003D9BF0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern int cGroup_Contains(void* g, void* o);
#endif /* merge_units */


#if 0 /* merge_units */
extern void cScriptBase_sm_printf(char* msg);
#endif /* merge_units */
#define cScriptBase_sm_printf(a0) (cScriptBase_sm_printf((a0))) /* merge_units */



#if 0 /* merge_units */
extern void cGroup_AddDup(void* g, void* o);
#endif /* merge_units */
#define cGroup_AddDup(a0, a1) (cGroup_AddDup((void *)(a0), (a1))) /* merge_units */



void cGroup_Add(cGroup* g, int o)
{
    if (cGroup_Contains(g, o)) {
        cScriptBase_sm_printf("warning: obj already part of group (not added).");
    } else {
        cGroup_AddDup(g, o);
    }
}
#undef cScriptBase_sm_printf /* merge_units */
#undef cGroup_AddDup /* merge_units */
static inline void merge_flush_func_003D9BF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D9BF0 */

/* merge_units: begin group_3D9C50 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern int cGroup_Find_cSystemP(void);
#endif /* merge_units */


/* Script native: returns whether cGroup_Find_cSystemP result is not -1. */
int cGroup_Contains(cGroup* group, int obj) {
    return cGroup_Find_cSystemP(group, obj) != -1;
}
static inline void merge_flush_group_3D9C50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end group_3D9C50 */

/* merge_units: begin group_3D9C80 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern int cScriptInterpreter_PackPtr(int obj);
#endif /* merge_units */
#define cScriptInterpreter_PackPtr(a0) (cScriptInterpreter_PackPtr((void *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern int cGroup_Find_cObjectIdR(void* self, int* id);
#endif /* merge_units */
int cGroup_Find_cObjectIdR(cGroup*, int*);




/* Converts obj to its script id and passes it by address to cGroup_Find_cObjectIdR. */
int cGroup_Find_cSystemP(cGroup* self, int obj) {
    int loc[1];

    loc[0] = cScriptInterpreter_PackPtr(obj);
    return cGroup_Find_cObjectIdR(self, loc);
}
#undef cScriptInterpreter_PackPtr /* merge_units */
static inline void merge_flush_group_3D9C80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end group_3D9C80 */

/* merge_units: begin group_3D9CC0 */
#pragma push /* merge_units */
#pragma opt_strength_reduction off
int cGroup_Find_cObjectIdR(cGroup*g,int*value){int count=g->count;int i=0;if(0<count){int*items=g->members;int needle=*value;do{int current=items[i];if(current==needle)return i;i++;}while(i<count);}return -1;}
static inline void merge_flush_group_3D9CC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end group_3D9CC0 */

/* merge_units: begin func_003D9D20 */
#pragma push /* merge_units */
#include "scriptManager_types.h"

extern ScriptManager D_00555070;
extern int strlen(const void* obj);
#if 0 /* merge_units */
extern void cScriptVars_extend(ScriptBound* self, int binding);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Arr_3D9DA0; /* merge_units */
#pragma pop /* merge_units */
void cScriptVars_extend(struct Arr_3D9DA0* a, int n); /* merge_units */
#define cScriptVars_extend(a0, a1) (cScriptVars_extend((void *)(a0), (a1))) /* merge_units */


extern int cScriptInterpreter_FindScriptObj(ScriptManager* manager, void* obj, int* key, int* out);

/* Address of slot i in a word table. */
int* cScriptVars_getExtVar(int** table, int i) {
    return *table + i;
}

/* Looks up obj's script binding in the script manager (D_00555070) and hands it to cScriptVars_extend. */
void cScriptVars_initScriptlet(ScriptBound* self, void* obj) {
    int binding;

    if (obj != 0 && strlen(obj) != 0) {
        binding = 0;
        cScriptInterpreter_FindScriptObj(&D_00555070, obj, &self->key, &binding);
        cScriptVars_extend(self, binding);
    }
}
#undef cScriptVars_extend /* merge_units */
static inline void merge_flush_func_003D9D20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D9D20 */

/* merge_units: begin func_003D9DA0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "alloc_guard.h"
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
int cMemMan_Deallocate();

#pragma cplusplus on

extern "C" {
extern char D_004BD4C0[];
void* cMemMan_Allocate(int pool, int size, char* file, int line);
}

static inline void MemClear_3D9(void* d0, int n0) { int n = n0; void* dst = d0;
    asm {
        .set noreorder
        blez n, done
        nop
        andi $a0, dst, 0xF
        andi $v1, n, 0xF
        or $a0, $a0, $v1
        nop
        bgtz $a0, bytes
        srl $v1, n, 4
        nop
        blez $v1, bytes
        nop
        nop
    quads:
        addi $v1, $v1, -1
        sq $zero, 0(dst)
        bgtz $v1, quads
        addiu dst, dst, 0x10
        b done
        nop
    bytes:
        addi n, n, -1
        sb $zero, 0(dst)
        bgtz n, bytes
        addiu dst, dst, 1
    done:
        .set reorder
    }
}

struct Arr_3D9DA0 { int* data; int count; };

#pragma opt_common_subs off
#pragma opt_propagation off
extern "C" void cScriptVars_extend(Arr_3D9DA0* a, int n)
{
    int* old = a->data;
    if (old) {
        AllocGuard g;
        cMemMan_Deallocate(0, old, D_004BD4C0, 0xD54);
    }
    a->count = n;
    if (n) {
        int* p;
        {
            AllocGuard g;
            p = (int*)cMemMan_Allocate(0, n * 4, D_004BD4C0, 0xD58);
        }
        a->data = p;
        MemClear_3D9(a->data, n * 4);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003D9DA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D9DA0 */

/* merge_units: begin func_003D9F40 */
#pragma push /* merge_units */
typedef struct O9F40 { char pad[0x58]; void* m58; } O9F40;
typedef struct T9F40 { char pad[0x4E50]; int count; void** groups; } T9F40;
#if 0 /* merge_units */
extern int cGroup_Find_cSystemP(void* g, void* o);
#endif /* merge_units */
#define cGroup_Find_cSystemP(a0, a1) (cGroup_Find_cSystemP((a0), (int)(a1))) /* merge_units */


#if 0 /* merge_units */
extern void cGroup_Remove(void* g, void* o);
#endif /* merge_units */
#define cGroup_Remove(a0, a1) (cGroup_Remove((cGroup *)(a0), (a1))) /* merge_units */

#pragma opt_strength_reduction off
void cScriptInterpreter_RemoveFromAllGroups(T9F40* self, O9F40* o)
{
    void* sub = o->m58;
    int i;
#if REGION_KOR
    i = 0;
    if (0 < self->count) {
        void* g;
        void*** pp = &self->groups;
        do {
            g = (*pp)[i];
            if (cGroup_Find_cSystemP(g, o) != -1)
                cGroup_Remove(g, o);
            if (sub && cGroup_Find_cSystemP(g, sub) != -1)
                cGroup_Remove(g, sub);
            i++;
        } while (i < self->count);
    }
#else
    for (i = 0; i < self->count; i++) {
        void* g = self->groups[i];
        if (cGroup_Find_cSystemP(g, o) != -1)
            cGroup_Remove(g, o);
        if (sub && cGroup_Find_cSystemP(g, sub) != -1)
            cGroup_Remove(g, sub);
    }
#endif
}
#pragma opt_strength_reduction reset
/* merge_units: generate this block's code under its own pragmas */
#undef cGroup_Find_cSystemP /* merge_units */
#undef cGroup_Remove /* merge_units */
static inline void merge_flush_func_003D9F40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D9F40 */

/* merge_units: begin func_003DA010 */
#pragma push /* merge_units */
typedef struct SrvCtx { int x0; int* args; char pad[0x44]; } SrvCtx;
typedef struct SrvVar { char pad[0x14]; void* init; unsigned char pending; char pad19[3]; void* owner; } SrvVar;
typedef struct SrvScript { int x0; int count; SrvVar** vars; } SrvScript;
#if 0 /* merge_units */
extern char D_00555070[];
#endif /* merge_units */
#define D_00555070 ((char*)&D_00555070) /* merge_units */


extern void FuncDef_ctor_charP_voidP_intP(SrvCtx*, void*, SrvScript*, void*);
extern void cScriptInterpreter_setInstructionPtr(void*, void*);
extern void cScriptInterpreter_execute(void*, SrvCtx*);
extern void FuncDef_dtor(SrvCtx*, int);
#pragma opt_strength_reduction off
void cScriptInterpreter_SymbolTable_executeInitCode(SrvScript* s)
{
    int n = s->count;
    int i;
    for (i = 0; i < n; i++) {
        SrvVar* v = s->vars[i];
        if (v && v->pending && v->owner == s) {
            void* init;
            init = v->init;
            v->pending = 0;
            if (init) {
                SrvCtx ctx;
                int arg[1];
                FuncDef_ctor_charP_voidP_intP(&ctx, "bogusfoobar", s, init);
                arg[0] = 4;
                ctx.args = arg;
                cScriptInterpreter_setInstructionPtr(D_00555070, init);
                cScriptInterpreter_execute(D_00555070, &ctx);
                FuncDef_dtor(&ctx, -1);
            }
        }
    }
}
#pragma opt_strength_reduction reset
/* merge_units: generate this block's code under its own pragmas */
#undef D_00555070 /* merge_units */
static inline void merge_flush_func_003DA010(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003DA010 */

/* merge_units: begin func_003DA110 */
#pragma push /* merge_units */
/* cScriptInterpreter_SymbolTable_loadScript 003DA110 draft (mw38, C++). cdiff: 1329 '**' lines of ~1992; prelude+early return match modulo frame (0x360 vs 0x390), slti v0 vs at; mid-body register allocation swaps (s0/s1/s2, fp vs stack temp). */
#pragma cplusplus on
#pragma inline_depth(12)
typedef unsigned char u8;

extern "C" {
extern char D_004BDC18[];
extern char D_004BDC28[];
extern char D_004BDC68[];
extern int D_004938F0;
extern int D_004938F8;
#if 0 /* merge_units */
void* cMemMan_Allocate(int heap, int size, char* file, int line);
#endif /* merge_units */
#define cMemMan_Allocate(a0, a1, a2, a3) (cMemMan_Allocate((a0), (a1), (a2), (a3))) /* merge_units */



#if 0 /* merge_units */
void cMemMan_Deallocate(int heap, void* p, char* file, int line);
#endif /* merge_units */



char* cScriptBase_myStrdup(char* s);
void Libc_Strcpy(char* d, void* s);
int String_CompareNoCase(const char* a, const char* b);
void* memcpy(void* d, const void* s, unsigned int n);
void cFileMan_ctor_void(void* h);
void cFileMan_Close(void* h);
void* cFileMan_dtor(void* h, short f);
void cFileIO_dtor(void* p, int f);
int* cFileMan_Read_void(void* h);
int cFileMan_GetSize(void* h);
void std_vector_pod_int_resize(void* v, int n, void* const& fill);
void** cArray_VarDefPtr_opIndex(void* s, int id);
void std_vector_SubScriptPtr_push_back(void* v, void* p);
void** std_vector_SubScriptPtr_opIndex(void* v, int i);
void** std_vector_intPtr_opIndex(void* v, int i);
void std_vector_charPtr_push_back_charPR(void* v, void* p);
struct TypeRec* cScriptBase_getClass(int id);
int cScriptInterpreter_SymbolTable_remapType(void* s, int t);
void* SubScript_ctor(void* p, int id, char* name);
void cScriptInterpreter_SymbolTable_addClass(void* s, char* name, u8 b, char* name2, int n, char** strs, int* ints, int idx);
void cScriptInterpreter_SymbolTable_addEnum(void* s, char* name, int idx, void* recs, int n);
void cScriptInterpreter_SymbolTable_addFunc(void* s, void* rec, int idx);
void cScriptInterpreter_SymbolTable_addVar(void* s, char* name, int a, int* p, int* arr, u8 reload, int idx);
}

struct Vec { int cap; int count; void** data; int pad; void*& operator[](unsigned int i) { return data[i]; } };

struct TypeRec { int x0; Vec fields; char pad14[0x28]; u8 x3C; };

struct SubScript { char pad[0x60]; int id; char pad64[4]; char* name; };

struct ScriptRec {
    char* name;      /* 0x00 */
    int x4;
    int count;       /* 0x08 */
    int xC;
    int pad10;
    int x14;
    u8 x18;
    u8 x19;
    char pad1A[2];
    int arr[20];     /* 0x1C */
    SubScript* sub;  /* 0x6C */
    void* x70;
    void* x74;
    int* x78;
};

struct Script_003DA110 {
    Vec v00;
    Vec v10;
    Vec v20;
    Vec v30;
    Vec v40;
    Vec v50;
    Vec v60;
    Vec v70;
    char* name;      /* 0x80 */
    int* x84;
    int* x88;
    int version;     /* 0x8C */
};

static inline void* New_3DA110(int size, char* f, int line) { AllocGuard g; return cMemMan_Allocate(0, size, f, line); }
static inline void Del_3DA110(void* p, char* f, int line) { if (p) { AllocGuard g; cMemMan_Deallocate(0, p, f, line); } }
static inline void DelG_3DA110(int* p, char* f, int line) { AllocGuard g; cFileIO_dtor(p, -1); cMemMan_Deallocate(0, p, f, line); }
static inline void DelU_3DA110(void* p, char* f, int line) { AllocGuard g; cMemMan_Deallocate(0, p, f, line); }

struct ScriptFile {
    int* file;
    int size;
    char hog[0x9C];
    void* buf;
    int* cur;
    int* data;
    int b0;
    int len;
    u8 ok;

    ScriptFile(char* name, int sz) { cFileMan_ctor_void(hog); file = 0; size = sz; Open(name, 0); }
    void Open(char* name, int mode);
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~ScriptFile() {
        cFileMan_Close(hog);
        if (file) {
            DelG_3DA110(file, D_004BDC28, 0x45);
            file = 0;
        }
        size = 0;
        Del_3DA110(buf, D_004BDC18, 0x4B);
        cur = 0;
        buf = 0;
        data = 0;
        ok = 0;
        cFileMan_dtor(hog, -1);
    }
    int ReadInt() { int* p = cur; cur = p + 1; return *p; }
    bool ReadBool() { return ReadInt() != 0; }
    bool ReadBool2() { int v = ReadInt(); return v != 0; }
    u8 ReadU8() { return ReadInt() != 0; }
    char* ReadString() {
        int n = ReadInt();
        char* s = n ? (char*)New_3DA110(n, D_004BDC68, 0xF9) : 0;
        if (s) {
            Libc_Strcpy(s, cur);
            cur += (unsigned)(n + 3) >> 2;
        }
        return s;
    }
};

extern "C" void ScriptFileBuff_open(ScriptFile* s, char* name, int mode);
inline void ScriptFile::Open(char* name, int mode) { ScriptFileBuff_open(this, name, mode); }

static inline TypeRec* GetType(void* p) { return cScriptBase_getClass((int)p); }

extern "C" u8 cScriptInterpreter_SymbolTable_loadScript(Script_003DA110* s, int size, char* name)
{
    u8 reload = 0;
    u8 result;
    int i;

    if (name) {
        s->name = cScriptBase_myStrdup(name);
    } else {
        int n;
        reload = 1;
        n = s->v10.count;
        i = 0;
        if (0 < n) do {
            char* v = (char*)s->v10[i];
            if (v && *(Script_003DA110**)(v + 0x20) == s) {
                *(u8*)(v + 0x34) = 0;
                *(Script_003DA110**)(v + 0x20) = 0;
            }
        } while (++i < n);
    }
    {
        ScriptFile sf(s->name, size);
        ScriptFile* f = &sf;
        result = 0;
        if (sf.ok) {
            int n, nTypes;
            u8* flags;
            int* oldGlobals;
            int nSubs, nGlobals, nRecs;
            result = 1;
            f->data = cFileMan_Read_void(f->hog);
            f->len = cFileMan_GetSize(f->hog);
            f->cur = f->data;
            f->buf = 0;
            s->version = f->ReadInt();
            if (s->version > 9) {
                return 0;
            }

            n = f->ReadInt();
            Del_3DA110(s->x84, D_004BD4C0, 0xBD8);
            s->x84 = n ? (int*)New_3DA110(n * 4, D_004BD4C0, 0xBDA) : 0;
            memcpy(s->x84, f->cur, n * sizeof(int));
            f->cur += n;

            int n1 = f->ReadInt();
            std_vector_pod_int_resize(&s->v60, n1, (void*)0);
            { int i = 0; if (0 < n1) do {
                char* str = f->ReadString();
                s->v60[i] = str;
            } while (++i < n1); }

            n = s->v20.count;
            i = 0; if (0 < n) do {
                if (s->v20[i]) {
                    DelU_3DA110(*std_vector_intPtr_opIndex(&s->v20, i), D_004BD4C0, 0xBED);
                }
            } while (++i < n);

            nTypes = f->ReadInt();
            std_vector_pod_int_resize(&s->v30, nTypes, *(void**)&D_004938F0);
            std_vector_pod_int_resize(&s->v20, nTypes, (void*)0);
            flags = nTypes ? (u8*)New_3DA110(nTypes, D_004BD4C0, 0xBF3) : 0;
            i = 0; if (0 < nTypes) do {
                char* tname = f->ReadString();
                u8 b = f->ReadU8();
                char* tname2;
                int cnt, j;
                char** strs;
                int* ints;
                flags[i] = b;
                tname2 = f->ReadString();
                cnt = f->ReadInt();
                strs = cnt ? (char**)New_3DA110(cnt * 4, D_004BD4C0, 0xBFE) : 0;
                ints = cnt ? (int*)New_3DA110(cnt * 4, D_004BD4C0, 0xBFF) : 0;
                j = 0; if (0 < cnt) do {
                    strs[j] = f->ReadString();
                    ints[j] = f->ReadInt();
                } while (++j < cnt);
                cScriptInterpreter_SymbolTable_addClass(s, tname, b, tname2, cnt, strs, ints, i);
                j = 0; if (0 < cnt) do {
                    DelU_3DA110(strs[j], D_004BD4C0, 0xC0A);
                } while (++j < cnt);
                Del_3DA110(strs, D_004BD4C0, 0xC0D);
                Del_3DA110(ints, D_004BD4C0, 0xC10);
                Del_3DA110(tname2, D_004BD4C0, 0xC13);
                DelU_3DA110(tname, D_004BD4C0, 0xC15);
            } while (++i < nTypes);

            n = f->ReadInt();
            std_vector_pod_int_resize(&s->v40, n, *(void**)&D_004938F8);
            i = 0; if (0 < n) do {
                char* fname = f->ReadString();
                if (f->ReadInt() == 0) {
                    int cnt = f->ReadInt();
                    int j;
                    int* recs = cnt ? (int*)New_3DA110(cnt * 12, D_004BD4C0, 0xC24) : 0;
                                        j = 0; if (0 < cnt) do {
                        char* str = f->ReadString();
                        recs[j * 3 + 1] = (int)str;
                        std_vector_charPtr_push_back_charPR(&s->v70, &str);
                        recs[j * 3] = f->ReadInt();
                    } while (++j < cnt);
                    cScriptInterpreter_SymbolTable_addEnum(s, fname, i, recs, cnt);
                    DelU_3DA110(recs, D_004BD4C0, 0xC2E);
                } else {
                    cScriptInterpreter_SymbolTable_addEnum(s, fname, i, 0, 0);
                }
                DelU_3DA110(fname, D_004BD4C0, 0xC33);
            } while (++i < n);

            i = 0; if (0 < nTypes) do {
                TypeRec* rec = GetType(s->v30[i]);
                if (!flags[i] && rec->x3C) {
                    int cnt = rec->fields.count;
                    int j;
                    j = 0; if (0 < cnt) do {
                        int& t = ((int*)rec->fields[j])[2];
                        t = cScriptInterpreter_SymbolTable_remapType(s, t);
                    } while (++j < cnt);
                }
            } while (++i < nTypes);
            DelU_3DA110(flags, D_004BD4C0, 0xC46);

            nSubs = f->ReadInt();
            i = 0; if (0 < nSubs) do {
                int id = f->ReadInt();
                char* sname = f->ReadString();
                SubScript* sub = 0;
                if (reload) {
                    int cnt = s->v50.count;
                    int j;
                    for (j = 0; !sub && j < cnt; j++) {
                        if (String_CompareNoCase((*(SubScript**)std_vector_SubScriptPtr_opIndex(&s->v50, j))->name, sname) == 0) {
                            sub = (SubScript*)s->v50[j];
                            sub->id = id;
                            DelU_3DA110(sname, D_004BD4C0, 0xC5B);
                        }
                    }
                }
                if (!sub) {
                    void* p = New_3DA110(0x6C, D_004BD4C0, 0xC61);
                    if (p) p = SubScript_ctor(p, id, sname);
                    sub = (SubScript*)p;
                    std_vector_SubScriptPtr_push_back(&s->v50, &sub);
                }
            } while (++i < nSubs);

            n = s->v00.count;
            i = 0; if (0 < n) do {
                char* v = (char*)s->v00[i];
                if (v) (*(int*)(v + 0x10))--;
            } while (++i < n);

            nGlobals = f->ReadInt();
            oldGlobals = s->x88;
            std_vector_pod_int_resize(&s->v00, nGlobals, (void*)0);
            s->x88 = nGlobals ? (int*)New_3DA110(nGlobals * 4, D_004BD4C0, 0xC71) : 0;
            i = 0; if (0 < nGlobals) do {
                char* gname = f->ReadString();
                int a = f->ReadInt();
                u8 isNull; isNull = f->ReadU8();
                int idx = f->ReadInt();
                int cnt = f->ReadInt();
                int* arr = 0;
                if (cnt) {
                    arr = (int*)New_3DA110(cnt * sizeof(int), D_004BD4C0, 0xC80);
                    memcpy(arr, f->cur, cnt * sizeof(int));
                    f->cur += cnt;
                }
                cScriptInterpreter_SymbolTable_addVar(s, gname, a, isNull ? 0 : &s->x88[idx], arr, reload, i);
                DelU_3DA110(gname, D_004BD4C0, 0xC85);
            } while (++i < nGlobals);
            Del_3DA110(oldGlobals, D_004BD4C0, 0xC8A);

            { int i = 0; if (0 < nSubs) do {
                void** p = cArray_VarDefPtr_opIndex(s, ((SubScript*)s->v50[i])->id);
                **(void***)((char*)*p + 0xC) = s->v50[i];
            } while (++i < nSubs); }

            n = s->v10.count;
            i = 0; if (0 < n) do {
                char* v = (char*)s->v10[i];
                if (v) (*(int*)(v + 0x38))--;
            } while (++i < n);

            nRecs = f->ReadInt();
            std_vector_pod_int_resize(&s->v10, nRecs, (void*)0);
            i = 0; if (0 < nRecs) do {
                ScriptRec rec;
                u8 isNull;
                int idx, subId, a, b, j;
                rec.name = f->ReadString();
                rec.x4 = f->ReadInt();
                isNull = f->ReadU8();
                f->ReadInt();
                rec.x14 = s->version > 1 ? f->ReadInt() : 0;
                idx = f->ReadInt();
                subId = f->ReadInt();
                rec.xC = f->ReadInt();
                a = f->ReadInt();
                b = s->version > 1 ? f->ReadInt() : -1;
                rec.x18 = s->version > 4 ? f->ReadInt() != 0 : false;
                rec.x19 = s->version >= 9 ? f->ReadInt() != 0 : true;
                rec.sub = 0;
                if (subId >= 0) {
                    for (j = s->v50.count - 1; j >= 0; j--) {
                        if (subId == ((SubScript*)s->v50[j])->id) {
                            rec.sub = (SubScript*)s->v50[j];
                            break;
                        }
                    }
                }
                rec.count = f->ReadInt();
                { int cnt = rec.count;
                memcpy(rec.arr, f->cur, cnt * sizeof(int));
                f->cur += cnt; }
                rec.x70 = 0;
                rec.x74 = 0;
                if (a > -1) {
                    rec.x70 = (char*)s->v00[a] + 0xC;
                } else if (b > -1) {
                    rec.x74 = (char*)s->v00[b] + 0xC;
                }
                rec.x78 = isNull ? 0 : &s->x84[idx];
                if (rec.count < 2 || !rec.x78) rec.x19 = 0;
                cScriptInterpreter_SymbolTable_addFunc(s, &rec, i);
                DelU_3DA110(rec.name, D_004BD4C0, 0xCDF);
            } while (++i < nRecs);
        }
    }
    return result;
}
#undef cMemMan_Allocate /* merge_units */
static inline void merge_flush_func_003DA110(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003DA110 */
