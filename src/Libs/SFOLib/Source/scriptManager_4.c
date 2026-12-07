/*
 * Libs/SFOLib/Source/scriptManager: 7 files, 003E09C0-003E0CD0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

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
extern int cScriptBase_getClass(int x);
#if 0 /* merge_units */
extern int cScriptInterpreter_UseIdInsteadOfPointer(void* ctx, E7Node* n, int t);
#endif /* merge_units */
struct LevelOwner; /* merge_units */
int cScriptInterpreter_UseIdInsteadOfPointer(void* self, LevelOwner* owner, void* arg); /* merge_units */
#define cScriptInterpreter_UseIdInsteadOfPointer(a0, a1, a2) (cScriptInterpreter_UseIdInsteadOfPointer((a0), (LevelOwner *)(a1), (void *)(a2))) /* merge_units */


#if 0 /* merge_units */
extern void cScriptInterpreter_callFunction(void* ctx, E7Node* n, int* args, int count);
#endif /* merge_units */
struct Pt2_Interp; /* merge_units */
struct Pt2_Handler; /* merge_units */
int cScriptInterpreter_callFunction(Pt2_Interp* in, Pt2_Handler* h, int* args, int n); /* merge_units */
#define cScriptInterpreter_callFunction(a0, a1, a2, a3) ((void)cScriptInterpreter_callFunction((Pt2_Interp *)(a0), (Pt2_Handler *)(a1), (a2), (a3))) /* merge_units */


void cScriptInterpreter_callEvent_FuncDefP_cSystemP_cMessageP(void* ctx_, E7Node* n_, E7Obj* obj_, int val_) {
    E7Obj* obj = obj_;
    int val = val_;
    void* ctx = ctx_;
    E7Node* n = n_;
    int args[2];
    if (cScriptInterpreter_UseIdInsteadOfPointer(ctx, n, cScriptBase_getClass(n->info->p->a))) {
        args[0] = *obj->Get();
    } else {
        args[0] = (int)obj;
    }
    args[1] = val;
    cScriptInterpreter_callFunction(ctx, n, args, 2);
}
}
#undef cScriptInterpreter_UseIdInsteadOfPointer /* merge_units */
#undef cScriptInterpreter_callFunction /* merge_units */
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
typedef struct Pt2_ArgType { int type; } Pt2_ArgType;
typedef struct Pt2_Handler { char* name; char pad4[0xC]; Pt2_ArgType** argTypes; char pad14[4]; int script; int (*native)(int*, int); } Pt2_Handler;
typedef struct Pt2_Interp { char pad[0x4E68]; int cur; } Pt2_Interp;
extern char D_004BD510[];
extern void cScriptInterpreter_pushInt(Pt2_Interp*, int);
extern int cScriptInterpreter_execute(Pt2_Interp*, Pt2_Handler*);
extern void cScriptInterpreter_error(Pt2_Interp*, char*, int, char*);

#pragma opt_strength_reduction off
int cScriptInterpreter_callFunction(Pt2_Interp* in, Pt2_Handler* h, int* args, int n) {
    int i;
    int* a;
    if (h->script) {
        for (i = 0; i < n; i++) cScriptInterpreter_pushInt(in, args[n - i - 1]);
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

T0BE0* cScriptInterpreter_findScriptObj(int a)
{
    T0BE0* p = cScriptInterpreter_findCls(a);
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
int String_CompareNoCase(int, int);
#if 0 /* merge_units */
int **std_vector_ClassDefPtr_opIndex(char * , int);
#endif /* merge_units */
int * std_vector_ClassDefPtr_opIndex(); /* merge_units */
#define std_vector_ClassDefPtr_opIndex(...) ((int * *)std_vector_ClassDefPtr_opIndex(__VA_ARGS__)) /* merge_units */

extern char * D_00554F28;

int cScriptInterpreter_findCls(int d0, int arg1) {
    int i;
    int n = F_(D_00554F28, 0x4, int);
    for (i = 0; i < n; i++) {
        if (String_CompareNoCase(arg1, **std_vector_ClassDefPtr_opIndex(D_00554F28, i)) == 0) {
            return *(int *)((char *)F_(D_00554F28, 0x8, int) + (i * 4));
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

int **std_vector_EnumDefPtr_opIndex(char * , int);
extern char * D_00554F30;

int cScriptInterpreter_findEnum(int d0, int arg1) {
    int i;
    int n = F_(D_00554F30, 0x4, int);
    for (i = 0; i < n; i++) {
        if (String_CompareNoCase(arg1, **std_vector_EnumDefPtr_opIndex(D_00554F30, i)) == 0) {
            return *(int *)((char *)F_(D_00554F30, 0x8, int) + (i * 4));
        }
    }
    return 0;
}
static inline void merge_flush_func_003E0CE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E0CE0 */
