/*
 * Libs/SFOLib/Source/scriptManager: 20 files, 003E1090-003E1A00
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003E1090 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

void std_vector_FuncDefPtr_end(Iter* out, PtrVec* v) {
    out->p = v->data + v->count;
}

Word* cArray_FuncDefPtr_Iterator_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

void std_vector_FuncDefPtr_begin(Iter* out, PtrVec* v) {
    out->p = v->data;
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

extern Tbl3E10D0* D_00554F18;
extern char D_004BD858[];
extern int sprintf(char*, const char*, ...);
extern int String_CompareNoCase(const char*, const char*);

Var3E10D0* cScriptInterpreter_findVar(void* self, char* name, int id)
{
    char buf[128];
    int i;
    Var3E10D0* v;
    int n;
    n = D_00554F18->count;
    sprintf(buf, D_004BD858, name);
    for (i = 0; i < n; i++) {
        v = D_00554F18->items[i];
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


char * cScriptInterpreter_findScriptObj();
unsigned int D_004938D0[2] = { 0x1, 0x0 };

int cScriptInterpreter_FindScriptObj(int arg0, int arg1, int *arg2, int *arg3) {
    char * var_s0;

    if ((*(unsigned char*)D_004938D0) != 0) {
        var_s0 = cScriptInterpreter_findScriptObj();
        if (var_s0 != NULL) {
            *arg2 = F_(var_s0, 0x38, int);
            *arg3 = F_(var_s0, 0x48, int);
        } else if (cScriptInterpreter_LoadScript(arg0, arg1, 0) != 0) {
            var_s0 = cScriptInterpreter_findScriptObj(arg0, arg1);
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
int cScriptBase_sm_printf(char *, int);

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
int Alloc_Lock(int);
int EnableIntc(int);
char * cMemMan_Allocate(int, int, char *, int);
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

extern char D_004BD4C0;
extern char D_004BD890;
extern unsigned char g_ProfileLockEnabled;
extern int g_ProfileLockDepth;

int cScriptInterpreter_LoadScript(char * arg0, int arg1, int arg2) { extern int cScriptInterpreter_SymbolTable_loadScript(char * , int, int); /* merge_units */
    char * sp5C;
    int temp_s0;
    unsigned char var_s2;
    char * temp_s2;

    var_s2 = 1;
    if (cScriptInterpreter_findContext((T12D0*)arg0, (char*)arg1) == 0) {
        temp_s0 = (int)cScriptInterpreter_scriptFileName((struct ScriptPathState*)arg0, (char*)arg1, &D_004BD890, arg2);
        if (g_ProfileLockEnabled != 0) {
            Alloc_Lock(9);
        }
        g_ProfileLockDepth += 1;
        temp_s2 = cMemMan_Allocate(0, 0x90, &D_004BD4C0, 0x144);
        if (g_ProfileLockEnabled != 0) {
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
