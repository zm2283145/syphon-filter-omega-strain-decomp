/*
 * Libs/SFOLib/Source/scriptManager: 18 files, 003DC030-003DDFC0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003DC030 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"
#include "scriptManager_types.h"

extern int std_vector_pod_int_insert(PtrVec* v, int* pos, int n, int value);

int* cArray_VarDefPtr_opIndex(PtrVec* v, int i) {
    return v->data + i;
}

/* push_back: inserts one value at the end. */
int std_vector_SubScriptPtr_push_back(PtrVec* v, int value) {
    return std_vector_pod_int_insert(v, v->data + v->count, 1, value);
}

int* std_vector_SubScriptPtr_opIndex(PtrVec* v, int i) {
    return v->data + i;
}

int* std_vector_intPtr_opIndex(PtrVec* v, int i) {
    return v->data + i;
}
static inline void merge_flush_func_003DC030(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003DC030 */

/* merge_units: begin func_003DC080 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
extern "C" {
extern char D_004BDC18[];
extern char D_004BDC28[];
char D_004BDC38[] = "scriptFile.hh";
char D_004BDC48[] = "scriptFile.hh";
char D_004BDC58[] = "scriptFile.hh";
void* cMemMan_Allocate(int heap, int size, char* file, int line);
void cMemMan_Deallocate(int heap, void* p, char* file, int line);
void cFileIO_dtor(void* p, int flag);
int* cFileIO_ctor_charP_int(void* p, char* name, int mode);
void cFileMan_Close(void* h);
int cFileMan_Open(void* h);
void cFileMan_EncodeFilename_charP_cFileIOP_bool(void* h, char* name, int* f, int a);
void cFileMan_EncodeFilename_charP_cHogFileR_bool(void* h, char* name, int size, int a);
char* strrchr(const char* s, int c);
}
struct S_003DC080 { int* file; int size; char hog[0xA4 - 8]; void* pA4; int a8; int ac; int b0; int b4; unsigned char b8; };
static inline void* New_003DC080(int size, char* f, int line) { AllocGuard g; return cMemMan_Allocate(0, size, f, line); }
static inline void DelF_003DC080(int* p, char* f, int line) { if (p) { AllocGuard g; cFileIO_dtor(p, -1); cMemMan_Deallocate(0, p, f, line); } }
static inline void DelG_003DC080(int* p, char* f, int line) { AllocGuard g; cFileIO_dtor(p, -1); cMemMan_Deallocate(0, p, f, line); }
static inline void Del_003DC080(void* p, char* f, int line) { if (p) { AllocGuard g; cMemMan_Deallocate(0, p, f, line); } }
extern "C" void ScriptFileBuff_open(S_003DC080* s, char* name, int mode)
{
    int* f;
    s->pA4 = 0;
    s->a8 = 0;
    s->ac = 0;
    s->b4 = 0;
    s->b0 = 0;
    if (s->file) {
        cFileMan_Close(s->hog);
        if (s->file) {
            DelG_003DC080(s->file, D_004BDC28, 0x45);
            s->file = 0;
        }
        s->size = 0;
        Del_003DC080(s->pA4, D_004BDC18, 0x4B);
        s->a8 = 0;
        s->pA4 = 0;
        s->ac = 0;
        s->b8 = 0;
    }
    if (mode == 0) {
        if (s->size == 0) {
            f = (int*)New_003DC080(0xC8, D_004BDC58, 0x6E);
            if (f) f = cFileIO_ctor_charP_int(f, name, 1);
            s->file = f;
            if (*s->file >= 0) {
                cFileMan_EncodeFilename_charP_cFileIOP_bool(s->hog, name, s->file, 0);
            } else {
                DelG_003DC080(s->file, D_004BDC48, 0x74);
                s->file = 0;
            }
        }
        if (!s->file && s->size) {
            char* p = strrchr(name, '\\');
            name = p ? p + 1 : name;
            cFileMan_EncodeFilename_charP_cHogFileR_bool(s->hog, name, s->size, 0);
            s->b8 = (unsigned char)cFileMan_Open(s->hog) == 0;
            return;
        }
    } else if (mode == 1) {
        f = (int*)New_003DC080(0xC8, D_004BDC38, 0x84);
        if (f) f = cFileIO_ctor_charP_int(f, name, 0x202);
        s->file = f;
    } else {
        s->file = 0;
    }
    s->b8 = s->file != 0;
}
static inline void merge_flush_func_003DC080(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003DC080 */

/* merge_units: begin func_003DC470 */
#pragma push /* merge_units */
int* cArray_EnumDefPtr_opIndex(PtrVec* v, int i); /* gsynth: defined below */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


extern PtrVec* D_00554F30;  /* global enum table (ScriptEnum* entries, ids start at 10) */
#if 0 /* merge_units */
extern ScriptEnum** cArray_EnumDefPtr_opIndex(PtrVec* v, int i);
#endif /* merge_units */
#define cArray_EnumDefPtr_opIndex(a0, a1) ((ScriptEnum * *)cArray_EnumDefPtr_opIndex((a0), (a1))) /* merge_units */


extern int cScriptInterpreter_SymbolTable_remapEnum(Script* script, int localId);

/* First word of member 'index' of the script-local enum 'localId'. */
int cScriptInterpreter_SymbolTable_remapEnumVal(Script* script, int localId, int index) {
    int id = cScriptInterpreter_SymbolTable_remapEnum(script, localId);
    ScriptEnum* e = *cArray_EnumDefPtr_opIndex(D_00554F30, id - 10);
    return e->members[index].unk0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003DC470(void) {}
#undef cArray_EnumDefPtr_opIndex /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003DC470 */

/* merge_units: begin func_003DC4C0 */
#pragma push /* merge_units */
int* cArray_EnumDefPtr_opIndex(PtrVec* v, int i) {
    return v->data + i;
}

/* Maps a script-local enum id (>= 10) to the global enum id. */
int cScriptInterpreter_SymbolTable_remapEnum(Script* script, int localId) {
    int i = localId - 10;

    return script->enumMap[i];
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003DC4C0(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_003DC4C0 */

/* merge_units: begin func_003DC4F0 */
#pragma push /* merge_units */
typedef struct ScrDC4F0 { int x0[0x38/4]; int* x38; int x3C[3]; int* x48; } ScrDC4F0;
int cScriptInterpreter_SymbolTable_remapType(ScrDC4F0* s, int t) {
    if (t >= 100) { t -= 100; t = s->x38[t]; }
    else if (t >= 10) { t -= 10; t = s->x48[t]; }
    return t;
}
static inline void merge_flush_func_003DC4F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003DC4F0 */

/* merge_units: begin func_003DC540 */
#pragma push /* merge_units */
extern ScriptManager D_00555070;
#pragma cplusplus on
struct Def_CF70; struct E_CF70;
extern "C" struct Def_CF70* cScriptInterpreter_considerEnum(int, char*, struct E_CF70*, int);
#pragma cplusplus off

/* Resolves an enum through the script manager and stores its global id in script->enumMap[slot]. */
ScriptEnumEntry* cScriptInterpreter_SymbolTable_addEnum(Script* script, int a1, int slot, int a3, int t0) {
    ScriptEnumEntry* entry = (ScriptEnumEntry*)cScriptInterpreter_considerEnum((int)&D_00555070, (char*)a1, (struct E_CF70*)a3, t0);
    script->enumMap[slot] = entry->id;
    return entry;
}
static inline void merge_flush_func_003DC540(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003DC540 */

#include "region.h"
/* merge_units: begin func_003DC5A0 */
#pragma push /* merge_units */
#include "types.h"
#pragma push
#pragma cplusplus on
#include "alloc_guard.h"
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
#if 0 /* merge_units */
int cMemMan_Deallocate();
#endif /* merge_units */
void cMemMan_Deallocate(int pool, void* allocation, char* file, int line); /* merge_units */
#define cMemMan_Deallocate(a0, a1, a2, a3) (cMemMan_Deallocate((int)(a0), (void *)(a1), (char *)(a2), (int)(a3))) /* merge_units */


#pragma cplusplus on
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on


extern "C" {
int ClassDef_findField(...);
struct Scr3DD;
Scr3DD* cScriptInterpreter_considerClass(int, char*, int, char*, int, int, int);
extern char D_004BD4C0[];
extern unsigned char g_ProfileLockEnabled;
}
extern "C" void cScriptInterpreter_SymbolTable_addClass(int arg0, int arg1, int arg2, int arg3, int arg4, int arg5, int arg6, int arg7) {
int *var_s4;
int temp_s3;
int var_s2;
int *var_s1;
int temp_s5;
    int *var_s0;
    int temp_a1;
    int temp_v0;

    temp_s5 = arg4;
    var_s4 = (int *)(arg5);
    temp_s3 = (int)cScriptInterpreter_considerClass((int)&D_00555070, (char*)arg1, arg2, (char*)arg3, arg4, arg5, arg6);
    if (temp_s5 != 0) {
        {
            AllocGuard g;
        var_s1 = (int*)cMemMan_Allocate(0, temp_s5 * 4, (char*)&D_004BD4C0, 0xB76);
        }
    } else {
        var_s1 = NULL;
    }
    for (var_s2 = 0; var_s2 < temp_s5; var_s2++) {
        temp_v0 = ClassDef_findField(temp_s3, var_s4[var_s2]);
        if (temp_v0 != NULL) {
            var_s1[var_s2] = F_(temp_v0, 0x4, int);
        } else if (arg2 != 0) {
            var_s1[var_s2] = 0;
        }
    }
    temp_a1 = arg7 * 4;
    *(int *)((char *)F_(arg0, 0x28, int) + temp_a1) = (int)(var_s1);
    *(int *)((char *)F_(arg0, 0x38, int) + temp_a1) = F_(temp_s3, 0x38, int);
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Deallocate /* merge_units */
static inline void merge_flush_func_003DC5A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003DC5A0 */

/* merge_units: begin func_003DC720 */
#pragma push /* merge_units */
typedef struct F1Ctx3DC { char pad0[0x18]; int* defs; } F1Ctx3DC;
typedef struct F1Def3DC { int pad0; int type; int count; char pad0C[0x10]; int args[23]; int linked; } F1Def3DC;
#if 0 /* merge_units */
extern char D_00555070[];
#endif /* merge_units */
#define D_00555070 ((char*)&D_00555070) /* merge_units */


#if 0 /* merge_units */
extern int cScriptInterpreter_SymbolTable_remapType(F1Ctx3DC* ctx, int type);
#endif /* merge_units */
#define cScriptInterpreter_SymbolTable_remapType(a0, a1) (cScriptInterpreter_SymbolTable_remapType((ScrDC4F0 *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern int cScriptInterpreter_considerFunc(void* tab, F1Def3DC* def, F1Ctx3DC* ctx);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Scr_D2D0; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Mgr_D2D0; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Def_D2D0; /* merge_units */
#pragma pop /* merge_units */
struct Scr_D2D0* cScriptInterpreter_considerFunc(struct Mgr_D2D0* tab, struct Def_D2D0* def, void* ctx); /* merge_units */
#define cScriptInterpreter_considerFunc(a0, a1, a2) ((int)cScriptInterpreter_considerFunc((void *)(a0), (void *)(a1), (void *)(a2))) /* merge_units */

int cScriptInterpreter_SymbolTable_addFunc(F1Ctx3DC* ctx, F1Def3DC* def, int idx)
{
    int i;
    int r;
    def->type = cScriptInterpreter_SymbolTable_remapType(ctx, def->type);
    for (i = 0; i < def->count; i++) {
        def->args[i] = cScriptInterpreter_SymbolTable_remapType(ctx, def->args[i]);
    }
    r = 0;
    if (def->type >= 0) {
        r = cScriptInterpreter_considerFunc(D_00555070, def, def->linked ? ctx : 0);
    }
    ctx->defs[idx] = r;
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_00555070 /* merge_units */
#undef cScriptInterpreter_SymbolTable_remapType /* merge_units */
#undef cScriptInterpreter_considerFunc /* merge_units */
static inline void merge_flush_func_003DC720(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003DC720 */

/* merge_units: begin func_003DC7F0 */
#pragma push /* merge_units */
typedef struct Ctx3DC7 { char pad0[0x8]; int* defs; } Ctx3DC7;
#if 0 /* merge_units */
extern char D_00555070[];
#endif /* merge_units */
#define D_00555070 ((char*)&D_00555070) /* merge_units */


#if 0 /* merge_units */
extern int cScriptInterpreter_SymbolTable_remapType(Ctx3DC7* ctx, int type);
#endif /* merge_units */
#define cScriptInterpreter_SymbolTable_remapType(a0, a1) (cScriptInterpreter_SymbolTable_remapType((ScrDC4F0 *)(a0), (a1))) /* merge_units */


#pragma cplusplus on
struct Var3DD790; struct Mgr3DD790;
extern "C" Var3DD790* cScriptInterpreter_considerVar(Mgr3DD790*, char*, int, int*, int, int, int);
#pragma cplusplus off
void cScriptInterpreter_SymbolTable_addVar(Ctx3DC7* ctx, int a, int type, int b, int c, int d, int idx)
{
    int r;
    int t = cScriptInterpreter_SymbolTable_remapType(ctx, type);
    r = 0;
    if (t >= 0) {
        r = (int)cScriptInterpreter_considerVar((struct Mgr3DD790*)D_00555070, (char*)a, t, (int*)b, c, (int)ctx, d);
    }
    ctx->defs[idx] = r;
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_00555070 /* merge_units */
#undef cScriptInterpreter_SymbolTable_remapType /* merge_units */
static inline void merge_flush_func_003DC7F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003DC7F0 */

/* merge_units: begin func_003DC8A0 */
#pragma push /* merge_units */
#define cMemMan_Deallocate(a0, a1, a2, a3) (cMemMan_Deallocate((int)(a0), (void *)(a1), (char *)(a2), (int)(a3))) /* merge_units */
#pragma cplusplus on

struct VObj_3DC8A0 { virtual void dtor(int f); };
typedef struct RefA_3DC8A0 { char pad[0x10]; int refs; } RefA_3DC8A0;
typedef struct RefB_3DC8A0 { char pad[0x38]; int refs; } RefB_3DC8A0;
typedef struct Vec_3DC8A0 { int pad0; int count; void** data; int padC; } Vec_3DC8A0;
typedef struct Self_3DC8A0 {
    Vec_3DC8A0 v0; Vec_3DC8A0 v10; Vec_3DC8A0 v20; Vec_3DC8A0 v30;
    Vec_3DC8A0 v40; Vec_3DC8A0 v50; Vec_3DC8A0 v60; Vec_3DC8A0 v70;
    void* p80; void* p84; void* p88;
} Self_3DC8A0;
extern "C" {
#if 0 /* merge_units */
extern char D_004BD4C0[];
#endif /* merge_units */
#define D_004BD4C0 ((char*)&D_004BD4C0) /* merge_units */


void* std_vector_imp_dtor_13A040(void* p, short f);
void std_vector_charPtr_dtor_void(void* p, int f);
void** std_vector_charPtr_opIndex_uint(void* v, int i);
void* std_vector_intPtr_dtor(void* p, short f);
void std_vector_VarDefPtr_dtor(void* p, int f);
void std_vector_FuncDefPtr_dtor(void* p, int f);
#if 0 /* merge_units */
void std_vector_SubScriptPtr_dtor(void* p, int f);
#endif /* merge_units */
void* std_vector_SubScriptPtr_dtor(void* self, short deleteFlag); /* merge_units */
#define std_vector_SubScriptPtr_dtor(a0, a1) ((void)std_vector_SubScriptPtr_dtor((a0), (short)(a1))) /* merge_units */

void operator_delete(void* p);
}
static inline void Free_3DC8A0(void* p, int line) { AllocGuard g; cMemMan_Deallocate(0, p, D_004BD4C0, line); }
static inline void FreeV_3DC8A0(VObj_3DC8A0* o, int line) { AllocGuard g; o->dtor(-1); cMemMan_Deallocate(0, o, D_004BD4C0, line); }

#pragma opt_strength_reduction off
extern "C" Self_3DC8A0* cScriptInterpreter_SymbolTable_dtor(Self_3DC8A0* self, short f)
{
    if (self) {
        Free_3DC8A0(self->p80, 0xB29);
        if (self->p84) Free_3DC8A0(self->p84, 0xB2C);
        if (self->p88) Free_3DC8A0(self->p88, 0xB2F);
        {
            int n = self->v60.count; int i;
            for (i = 0; i < n; i++) Free_3DC8A0(*std_vector_charPtr_opIndex_uint(&self->v60, i), 0xB35);
            self->v60.count = 0;
        }
        {
#if REGION_KOR
            void*** pd; int i; int n = self->v20.count;
            i = 0;
            if (0 < n) {
                pd = &self->v20.data;
                do {
                    if ((*pd)[i]) Free_3DC8A0((void*)*std_vector_intPtr_opIndex((PtrVec*)&self->v20, i), 0xB3D);
                } while (++i < n);
            }
#else
            int i; int n = self->v20.count;
            for (i = 0; i < n; i++)
                if (self->v20.data[i]) Free_3DC8A0((void*)*std_vector_intPtr_opIndex((PtrVec*)&self->v20, i), 0xB3D);
#endif
        }
        {
            int n = self->v0.count; int i;
            for (i = 0; i < n; i++) {
                RefA_3DC8A0* r = (RefA_3DC8A0*)self->v0.data[i];
                if (r) r->refs--;
            }
        }
        {
#if REGION_KOR
            void*** pd; int n = self->v10.count; int i;
            i = 0;
            if (0 < n) {
                pd = &self->v10.data;
                do {
                    RefB_3DC8A0* r = (RefB_3DC8A0*)(*pd)[i];
                    if (r) r->refs--;
                } while (++i < n);
            }
#else
            int n = self->v10.count; int i;
            for (i = 0; i < n; i++) {
                RefB_3DC8A0* r = (RefB_3DC8A0*)self->v10.data[i];
                if (r) r->refs--;
            }
#endif
        }
        {
            VObj_3DC8A0* o; int n = self->v50.count; int i;
            for (i = 0; i < n; i++) { o = (VObj_3DC8A0*)*std_vector_SubScriptPtr_opIndex((PtrVec*)&self->v50, i); FreeV_3DC8A0(o, 0xB4B); }
        }
        {
            int n = self->v70.count; int i;
            for (i = 0; i < n; i++) Free_3DC8A0(*std_vector_charPtr_opIndex_uint(&self->v70, i), 0xB4F);
        }
        if (&self->v70) std_vector_charPtr_dtor_void(&self->v70, -1);
        if (&self->v60) std_vector_charPtr_dtor_void(&self->v60, -1);
        if (&self->v50) std_vector_SubScriptPtr_dtor(&self->v50, -1);
        if (&self->v40) std_vector_imp_dtor_13A040(&self->v40, -1);
        if (&self->v30) std_vector_imp_dtor_13A040(&self->v30, -1);
        if (&self->v20) std_vector_intPtr_dtor(&self->v20, -1);
        if (&self->v10) std_vector_FuncDefPtr_dtor(&self->v10, -1);
        if (self) std_vector_VarDefPtr_dtor(self, -1);
        if (f > 0) operator_delete(self);
    }
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Deallocate /* merge_units */
#undef D_004BD4C0 /* merge_units */
#undef std_vector_SubScriptPtr_dtor /* merge_units */
static inline void merge_flush_func_003DC8A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003DC8A0 */

/* merge_units: begin func_003DCE80 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "buf_holder_dtor.h"
#pragma pop
#pragma push
#pragma cplusplus on
#pragma pop

#pragma cplusplus on

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR(std_vector_SubScriptPtr_dtor)
static inline void merge_flush_func_003DCE80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003DCE80 */

/* merge_units: begin func_003DCF70 */
#pragma push /* merge_units */
#pragma cplusplus on
struct E_CF70 { int a, b, c; };
struct V_CF70 {
    int x0; int x4; E_CF70* data; int xC;
    E_CF70& operator[](unsigned int i) { return data[i]; }
    void init(int n, const E_CF70& e);
    void resize(int n, const E_CF70& e);
};
struct Def_CF70 { char* name; V_CF70 v; int id; };
struct Mgr_CF70 { int pad0; int count; };
extern "C" {
#if 0 /* merge_units */
extern char D_004BD4C0[];
#endif /* merge_units */
#define D_004BD4C0 ((char*)&D_004BD4C0) /* merge_units */

#if 0 /* merge_units */
void* cMemMan_Allocate(int pool, int size, char* file, int line);
#endif /* merge_units */
#define cMemMan_Allocate(a0, a1, a2, a3) ((void *)cMemMan_Allocate((int)(a0), (int)(a1), (char *)(a2), (int)(a3))) /* merge_units */

char* cScriptBase_myStrdup(char*);
Def_CF70* cScriptInterpreter_findEnum(int, char*);
void cArray_EnumField_ctor(V_CF70*, int, const E_CF70&);
void std_vector_imp_EnumField_resize(V_CF70*, int, const E_CF70&);
void std_vector_EnumDefPtr_push_back(Mgr_CF70*, Def_CF70**);
}
inline void V_CF70::init(int n, const E_CF70& e) { cArray_EnumField_ctor(this, n, e); }
inline void V_CF70::resize(int n, const E_CF70& e) { std_vector_imp_EnumField_resize(this, n, e); }
static inline Def_CF70* NewDef_CF70(char* name, int count, int id)
{
    Def_CF70* n;
    {
        AllocGuard g;
        n = (Def_CF70*)cMemMan_Allocate(0, 0x18, D_004BD4C0, 0xB12);
    }
    if (n) {
        char* nm = cScriptBase_myStrdup(name);
        n->v.init(count, E_CF70());
        n->name = nm;
        n->id = id;
    }
    return n;
}
extern "C" Def_CF70* cScriptInterpreter_considerEnum(int ctx, char* name, E_CF70* data, int count)
{
    int i;
    Def_CF70* d = cScriptInterpreter_findEnum(ctx, name);
    if (!d) {
        d = NewDef_CF70(name, count, D_00554F30->count + 10);
        std_vector_EnumDefPtr_push_back((Mgr_CF70*)D_00554F30, &d);
    } else if (!d->v.x4 && count) {
        d->v.resize(count, E_CF70());
    }
    for (i = 0; i < count; i++)
        d->v[i] = data[i];
    return d;
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_004BD4C0 /* merge_units */
#undef cMemMan_Allocate /* merge_units */
static inline void merge_flush_func_003DCF70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003DCF70 */

/* merge_units: begin func_003DD2D0 */
#pragma push /* merge_units */
#define D_004BD4C0 ((char*)&D_004BD4C0) /* merge_units */
#pragma cplusplus on

struct Def_D2D0 {
    char* name; int id; int count; int xC; int pad10; int x14;
    unsigned char b18; unsigned char b19; char pad1A[2];
    int args[20]; int x6C; int x70; int x74; int x78;
};
struct PVec_D2D0 { int x0; int x4; int** data; };
struct Scr_D2D0 {
    int x0; int* idp; PVec_D2D0 vec; int pad14; int x18; int pad1C; void* ctx;
    int x24; int x28; int x2C; int x30; unsigned char b34; char pad35[3];
    int refs; int x3C; unsigned char b40; unsigned char b41;
};
struct Lst_D2D0 { char pad[0xC]; unsigned char bC; };
struct Node_D2D0 { char pad[0x10]; void* list; };
struct RIt_D2D0 { Node_D2D0* p; RIt_D2D0() {} RIt_D2D0(const RIt_D2D0& o) : p(o.p) {} };
inline void* operator new(unsigned int, void* p) { return p; }
union U4_D2D0 { int i; float f; };
struct It_D2D0 { Node_D2D0* p; It_D2D0() {} It_D2D0(const RIt_D2D0& r) : p(r.p) {} __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~It_D2D0() {} It_D2D0& operator=(const It_D2D0& o) { *(U4_D2D0*)this = *(const U4_D2D0*)&o; return *this; } It_D2D0& operator=(const RIt_D2D0& r) { p = r.p; return *this; } };
struct CIt_D2D0 { Node_D2D0* p; };
struct Map_D2D0 { int x0; int x4; int x8; int xC; };
struct Mgr_D2D0 { char pad[0x28]; int count; int arr[5000]; char pad2[0x4E5C - 0x2C - 20000]; Map_D2D0* map; };
struct Cmp_D2D0 { int x; Cmp_D2D0() {} };
struct Al_D2D0 { int x; Al_D2D0() {} };

extern "C" {
extern void* D_00554F20;
#if 0 /* merge_units */
void* cMemMan_Allocate(int, int, char*, int);
#endif /* merge_units */
#define cMemMan_Allocate(a0, a1, a2, a3) ((void *)cMemMan_Allocate((int)(a0), (int)(a1), (char *)(a2), (int)(a3))) /* merge_units */


Scr_D2D0* cScriptInterpreter_findFunc_FuncDefInitP(Mgr_D2D0*, Def_D2D0*);
Scr_D2D0* FuncDef_ctor_charP_voidP_intP(Scr_D2D0*, char*, void*, int);
void std_vector_pod_int_resize(PVec_D2D0*, int, int*);
void std_vector_FuncDefPtr_push_back(void*, Scr_D2D0**);
int** cArray_intPtr_opIndex_int(PVec_D2D0*, int);
void std_tree_pair_int_value_compare_cAllocator_pair_ctor_valuecompareR_cAllocatorR_2(Map_D2D0*, const Cmp_D2D0&, const Al_D2D0&);
RIt_D2D0 std_tree_pair_int_value_compare_cAllocator_pair_find_intR(Map_D2D0*, int*);
void std_map_int_cArray_FuncDefPtrPtr_cAllocator_pair_end(RIt_D2D0*, Map_D2D0*);
CIt_D2D0* cAssocArray_int_cArray_FuncDefPtrPtr_Iterator_ctor(CIt_D2D0*, RIt_D2D0*);
char* std_tree_pair_int_value_compare_cAllocator_pair_find_or_insert_intR(Map_D2D0*, int*);
void std_vector_FuncDefPtr_ctor(Lst_D2D0*);
}

static inline void End_D2D0(CIt_D2D0* e, Map_D2D0* m) { RIt_D2D0 it; std_map_int_cArray_FuncDefPtrPtr_cAllocator_pair_end(&it, m); cAssocArray_int_cArray_FuncDefPtrPtr_Iterator_ctor(e, &it); }
static inline int* Tab_Push(Mgr_D2D0* tab, int v)
{
    if ((unsigned int)tab->count < 5000) {
        tab->arr[tab->count] = v;
        tab->count++;
    }
    return (int*)&tab->count + tab->count;
}

extern "C" Scr_D2D0* cScriptInterpreter_considerFunc(Mgr_D2D0* tab, Def_D2D0* def, void* ctx)
{
    Scr_D2D0* s;
    int key;
    It_D2D0 it;
    int z;
    CIt_D2D0 e;
    It_D2D0 t2;
    s = cScriptInterpreter_findFunc_FuncDefInitP(tab, def);
    if (s) {
        if (!s->ctx && ctx) {
            s->ctx = ctx;
            s->b34 = 1;
            s->x18 = def->x78;
            s->x24 = def->x6C;
            s->x28 = def->xC;
            s->x2C = def->x70;
            s->x30 = def->x74;
            s->x3C = def->x14;
            s->b40 = def->b18;
            s->b41 = def->b19;
        }
    } else {
        Scr_D2D0* n;
        int i;
        {
            AllocGuard g;
            n = (Scr_D2D0*)cMemMan_Allocate(0, 0x44, D_004BD4C0, 0xAE4);
        }
        if (n)
            n = FuncDef_ctor_charP_voidP_intP(n, def->name, ctx, def->x78);
        s = n;
        n->x24 = def->x6C;
        s->x28 = def->xC;
        s->x2C = def->x70;
        s->x30 = def->x74;
        s->idp = Tab_Push(tab, def->id);
        s->x3C = def->x14;
        s->b40 = def->b18;
        s->b41 = def->b19;
        z = 0;
        std_vector_pod_int_resize(&s->vec, def->count, &z);
        for (i = 0; i < def->count; i++) {
            int** p = &s->vec.data[(unsigned int)i];
            *p = Tab_Push(tab, def->args[i]);
        }
        std_vector_FuncDefPtr_push_back(D_00554F20, &s);
        if (s->b41) {
            key = **cArray_intPtr_opIndex_int(&s->vec, 1);
            if (!tab->map) {
                Map_D2D0* m;
                {
                    AllocGuard g;
                    m = (Map_D2D0*)cMemMan_Allocate(0, 0x10, D_004BD4C0, 0xAF9);
                }
                if (m) {
                    std_tree_pair_int_value_compare_cAllocator_pair_ctor_valuecompareR_cAllocatorR_2(m, Cmp_D2D0(), Al_D2D0());
                }
                tab->map = m;
            }
            {
                RIt_D2D0 r1 = std_tree_pair_int_value_compare_cAllocator_pair_find_intR(tab->map, &key);
                it = r1;
                End_D2D0(&e, tab->map);
                if (it.p == e.p) {
                    Lst_D2D0* l;
                    Lst_D2D0** slot = (Lst_D2D0**)(std_tree_pair_int_value_compare_cAllocator_pair_find_or_insert_intR(tab->map, &key) + 4);
                    {
                        AllocGuard g;
                        l = (Lst_D2D0*)cMemMan_Allocate(0, 0x10, D_004BD4C0, 0xAFF);
                    }
                    if (l) {
                        std_vector_FuncDefPtr_ctor(l);
                        l->bC = 1;
                    }
                    *slot = l;
                    t2 = std_tree_pair_int_value_compare_cAllocator_pair_find_intR(tab->map, &key);
                    it = t2;
                }
                std_vector_FuncDefPtr_push_back(it.p->list, &s);
            }
        }
    }
    s->refs++;
    return s;
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_004BD4C0 /* merge_units */
#undef cMemMan_Allocate /* merge_units */
static inline void merge_flush_func_003DD2D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003DD2D0 */
/* merge_units: begin cAssocArray_int_cArray_FuncDefPtrPtr_Iterator_ctor */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

#pragma cplusplus on
extern "C" CIt_D2D0* cAssocArray_int_cArray_FuncDefPtrPtr_Iterator_ctor(CIt_D2D0* dst, RIt_D2D0* src) {
    dst->p = src->p;
    return dst;
}
extern "C" void std_map_int_cArray_FuncDefPtrPtr_cAllocator_pair_end(RIt_D2D0* out, Map_D2D0* t) {
    out->p = (Node_D2D0*)&t->x4;
}
extern "C" int** cArray_intPtr_opIndex_int(PVec_D2D0* v, int i) {
    return v->data + i;
}
static inline void merge_flush_func_003DD760(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cAssocArray_int_cArray_FuncDefPtrPtr_Iterator_ctor */

/* merge_units: begin func_003DD790 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "alloc_guard.h"
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
#include "SFOLobby_helpers.h"
int strlen(const char *);

#pragma cplusplus on

struct Var3DD790 {
    int pad0[2];
    unsigned char active;
    int* ptr;
    int refs;
    int v14;
    unsigned char b18;
    int v1C;
};

struct Mgr3DD790 {
    char pad[0x28];
    int count;
    int arr[5000];
};

extern "C" {
void* cMemMan_Allocate(int, int, char*, int);
Var3DD790* cScriptInterpreter_findVar(Mgr3DD790*, char*, int);
#if 0 /* merge_units */
void cScriptBase_sm_printf(char*, char*);
#endif /* merge_units */
void cScriptBase_sm_printf(const char*, ...); /* merge_units */

Var3DD790* VarDef_ctor(void*, char*, int*, int*, int);
void std_vector_VarDefPtr_push_back(int, Var3DD790**);
extern char D_004BD4C0[];
extern char D_004BD4F0[];
extern int D_00554F18;
}

extern "C" Var3DD790* cScriptInterpreter_considerVar(Mgr3DD790* m, char* name, int id, int* out, int t0, int t1, int t2)
{
    Var3DD790* r;
    Var3DD790* p;
    bool has;

    r = cScriptInterpreter_findVar(m, name, id);
    has = out != 0;
    if (r) {
        if (r->active && has && !t2)
            cScriptBase_sm_printf(D_004BD4F0, name);
        if (!r->active || (t2 && has)) {
            r->b18 = has && t0 != 0;
            if (r->active && t2 && has) {
                r->b18 = 0;
                *out = *r->ptr;
            }
            r->active = has;
            r->ptr = out;
            r->v14 = t0;
        }
    } else {
        if (has)
            *out = 0;
        {
            AllocGuard g;
            p = (Var3DD790*)cMemMan_Allocate(0, 0x20, D_004BD4C0, 0xAB3);
        }
        if (p) {
            if ((unsigned int)m->count < 5000) {
                m->arr[m->count] = id;
                m->count++;
            }
            p = (Var3DD790*)VarDef_ctor(p, name, (int*)&m->count + m->count, out, 1);
        }
        r = p;
        p->v14 = t0;
        r->b18 = t0 != 0;
        std_vector_VarDefPtr_push_back(D_00554F18, &r);
    }
    if (has)
        r->v1C = t1;
    r->refs++;
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003DD790(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_003DD790 */

/* merge_units: begin func_003DD9F0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Al3DD { int x; };
struct Scr3DD {
    char* name;
    char m4[0x10];
    char m14[0x10];
    char m24[0x10];
    int x34;
    int x38;
    unsigned char x3C;
    char pad3d[3];
    int x40;
    unsigned char x44;
    unsigned char x45;
    char pad46[2];
    int x48;
    unsigned char x4C;
};
struct Info3DD { char pad0[8]; int x8; char padc[0x38 - 0xC]; int id; unsigned char on; };
struct Mgr3DD { int pad0; int count; };
extern "C" {
extern Mgr3DD* D_00554F28;
#if 0 /* merge_units */
void* cMemMan_Allocate(int pool, int size, char* file, int line);
#endif /* merge_units */
#define cMemMan_Allocate(a0, a1, a2, a3) (cMemMan_Allocate((a0), (a1), (a2), (a3))) /* merge_units */



char* cScriptBase_myStrdup(char*);
Al3DD* cArrayCapacity_ctor(Al3DD*, int);
void cArray_FieldDefPtr_ctor(void*, Al3DD*, int);
void cArray_MemberFuncPtr_ctor(void*, Al3DD*, int);
void cArray_int_ctor(void*);
void std_vector_ClassDefPtr_push_back(Mgr3DD*, Scr3DD**);
void ClassDef_init(Scr3DD*, int, int, int, int, int);
Info3DD* cScriptInterpreter_findCls(int, char*);
}
static inline int Data3DD(Info3DD* i) { return i->on ? i->x8 : 0; }
extern "C" Scr3DD* cScriptInterpreter_considerClass(int ctx, char* name, int noInit, char* parent, int a, int b, int c)
{
    Scr3DD* s = (Scr3DD*)cScriptInterpreter_findCls(ctx, name);
    Info3DD* p = parent ? cScriptInterpreter_findCls(ctx, parent) : 0;
    int id = p ? p->id : -1;
    int d = (p && p->on) ? p->x8 : 0;
    if (!s) {
        Scr3DD* n;
        {
            AllocGuard g;
            n = (Scr3DD*)cMemMan_Allocate(0, 0x50, D_004BD4C0, 0xA84);
        }
        if (n) {
            char* nm = cScriptBase_myStrdup(name);
            Al3DD t1;
            cArray_FieldDefPtr_ctor(n->m4, cArrayCapacity_ctor(&t1, 5), 1);
            Al3DD t2;
            cArray_MemberFuncPtr_ctor(n->m14, cArrayCapacity_ctor(&t2, 5), 1);
            cArray_int_ctor(n->m24);
            n->name = nm;
            n->x34 = 0;
            n->x3C = 0;
            n->x40 = -1;
            n->x44 = 0;
            n->x45 = 0;
            n->x48 = 0;
            n->x4C = 1;
        }
        s = n;
        if (!noInit)
            ClassDef_init(s, a, b, c, id, d);
        s->x38 = D_00554F28->count + 100;
        std_vector_ClassDefPtr_push_back(D_00554F28, &s);
    } else if (!noInit) {
        ClassDef_init(s, a, b, c, id, d);
    }
    return s;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003DD9F0(void) {}
#undef cMemMan_Allocate /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003DD9F0 */

/* merge_units: begin func_003DDC30 */
#pragma push /* merge_units */
typedef struct Writer { char pad[0xA8]; int* cursor; } Writer;
typedef struct KeyRef { void* key; } KeyRef;
typedef struct ScrEntry { char* name; KeyRef* ref; int pad8; int count; KeyRef** args; } ScrEntry;
typedef struct PtrList { int x0; int count; void** data; } PtrList;
#if 0 /* merge_units */
extern PtrList* D_00554F28;
#endif /* merge_units */
#define D_00554F28 (*(PtrList **)&D_00554F28) /* merge_units */



#if 0 /* merge_units */
extern PtrList* D_00554F18;
#endif /* merge_units */
#define D_00554F18 (*(PtrList **)&D_00554F18) /* merge_units */



extern void ScriptFileBuff_put(Writer* w, int size);
extern int ScriptFileBuff_charsToInts(Writer* w, int size);
extern void ScriptFileBuff_expand(Writer* w, int words);
extern char* cScriptBase_getClassName(void* key);
extern void EnumDef_exportData(void*, Writer*);
extern void ClassDef_exportNames(void*, Writer*);
extern void ClassDef_exportFields(void*, Writer*);
extern void VarDef_exportData(void*, Writer*);
static inline void* At(PtrList* l, unsigned int i) { return l->data[i]; }
static inline void Writer_PutInt(Writer* w, int v)
{
    ScriptFileBuff_expand(w, 1);
    *w->cursor++ = v;
}
static inline void Writer_PutString(Writer* w, char* s)
{
    int size = strlen(s) + 1;
    int words;
    ScriptFileBuff_put(w, size);
    words = ScriptFileBuff_charsToInts(w, size);
    ScriptFileBuff_expand(w, words);
    Libc_Strcpy((char*)w->cursor, s);
    w->cursor += words;
}
void cScriptInterpreter_exportData(void* self, Writer* w)
{
    int n;
    int i;
    n = D_00554F30->count;
    Writer_PutInt(w, n);
    for (i = 0; i < n; i++)
        EnumDef_exportData(At((PtrList*)D_00554F30, i), w);
    n = D_00554F28->count;
    Writer_PutInt(w, n);
    for (i = 0; i < n; i++)
        ClassDef_exportNames(At(D_00554F28, i), w);
    for (i = 0; i < n; i++)
        ClassDef_exportFields(At(D_00554F28, i), w);
    n = D_00554F18->count;
    Writer_PutInt(w, n);
    for (i = 0; i < n; i++)
        VarDef_exportData(At(D_00554F18, i), w);
    n = ((PtrList*)D_00554F20)->count;
    Writer_PutInt(w, n);
    for (i = 0; i < n; i++) {
        ScrEntry* e; int na; int j;
        e = (ScrEntry*)At((PtrList*)D_00554F20, i);
        Writer_PutString(w, e->name);
        na = e->count;
        Writer_PutString(w, cScriptBase_getClassName(e->ref->key));
        Writer_PutInt(w, na);
        for (j = 0; j < na; j++)
#if REGION_KOR
            /* Korean: the argument list (count at 0xC, data at 0x10) is indexed through the list accessor. */
            Writer_PutString(w, cScriptBase_getClassName(((KeyRef*)At((PtrList*)&e->pad8, j))->key));
#else
            Writer_PutString(w, cScriptBase_getClassName(e->args[(unsigned int)j]->key));
#endif
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003DDC30(void) {}
#undef D_00554F28 /* merge_units */
#undef D_00554F18 /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003DDC30 */

/* merge_units: begin func_003DDFC0 */
#pragma push /* merge_units */
#pragma cplusplus on

typedef struct ScArray { int cap; int count; void** data; unsigned char canExpand; } ScArray;
typedef struct ScString { char* str; int refCnt; int depth; } ScString;
typedef struct ScVars { int pad[2]; int typeId; } ScVars;
struct ScSystem { virtual void v0(); virtual void v1(); virtual void* GetID(); int validator; void* name; int objId; int netId; unsigned char isLocal; ScVars* vars; void* list; };
typedef struct ScClassDef { char pad[0x40]; int mParentId; } ScClassDef;
typedef struct ScVarDef { char* mName; int* mType; unsigned char mDefined; int* mData; } ScVarDef;
typedef struct ScGroup { ScArray mMembers; } ScGroup;
typedef struct ScTable {
    ScArray vars;      /* 0x00 */
    ScArray funcs;     /* 0x10 */
    ScArray structs;   /* 0x20 */
    char pad30[0x30];
    ScArray strings;   /* 0x60 */
    char pad70[0x1C];
    int version;       /* 0x8C */
} ScTable;
typedef struct ScFuncDef {
    char* mName;
    int* mRetType;
    ScArray mParamVec;
    int* mCode;
    int (*mFuncPtr)(int*, int);
    ScTable* mContext;
} ScFuncDef;
typedef struct ScInterp {
    char pad0[0x18];
    ScArray mStrings;           /* 0x18 */
    char pad28[0x4E4C - 0x28];
    ScArray mAllocatedGroups;   /* 0x4E4C */
    void* mMessageHandlers;
    int mNumClientScripts;
    int mNumClientTypeInts;
    int* mInstructionPtr;       /* 0x4E68 */
    int* mStack;                /* 0x4E6C */
    int* mStackPtr;             /* 0x4E70 */
    int* mBasePtr;              /* 0x4E74 */
    int mStackSize;             /* 0x4E78 */
    int mDepth;                 /* 0x4E7C */
    int mCurDebugLine;          /* 0x4E80 */
    ScFuncDef* mCurFunc;        /* 0x4E84 */
} ScInterp;

extern "C" {
void* memset(void*, int, unsigned int);
char* Libc_Strcat(char*, const char*);
#if 0 /* merge_units */
char* Libc_Strcpy(char*, const char*);
#endif /* merge_units */
#define Libc_Strcpy(a0, a1) (Libc_Strcpy((void *)(a0), (const void *)(a1))) /* merge_units */

double SoftFloat_FloatToDouble(float);
int sprintf(char*, const char*, ...);
ScFuncDef** cArray_FuncDefPtr_opIndex(void*, int);
void cArray_cObjectId_ctor(void*);
char** cArray_charPtr_opIndex(void*, int);
int** cArray_intPtr_opIndex_int_2(void*, int);
void cGroup_Add(ScGroup*, int);
int cGroup_Get(ScGroup*, int);
#if 0 /* merge_units */
void* cMemMan_Allocate(int, int, const char*, int);
#endif /* merge_units */
#define cMemMan_Allocate(a0, a1, a2, a3) (cMemMan_Allocate((a0), (a1), (char *)(a2), (a3))) /* merge_units */

ScClassDef* cScriptBase_getClass(int);
void cScriptBase_sm_printf(const char*, ...);
int cScriptInterpreter_PackPtr(int);
int cScriptInterpreter_Schedule(ScInterp*, ScFuncDef*, float, int*, int); /* prototype: Schedule(FuncDef*, float time, int* args, int cnt) */
int cScriptInterpreter_allocString(ScInterp*, const char*);
int cScriptInterpreter_callFunction(ScInterp*, ScFuncDef*, int*, int);
void cScriptInterpreter_error(ScInterp*, const char*, ...);
ScString* cScriptInterpreter_findString(ScInterp*, int);
char* cScriptInterpreter_getEnumValString(ScInterp*, int, int);
int cScriptInterpreter_getObjPtr(int);
float cScriptInterpreter_popFloat(ScInterp*);
int cScriptInterpreter_popInt(ScInterp*);
void cScriptInterpreter_pushFloat(ScInterp*, float);
void cScriptInterpreter_pushInt(ScInterp*, int);
void cScriptInterpreter_removeString(ScInterp*, ScString*);
int cScriptVars_getExtVar(ScVars*, int);
char* nGobjManager_GetObjectName(void*, int);
ScString** std_vector_StringPtr_opIndex(void*, int);
void std_vector_cGroupPtr_push_back(void*, ScGroup**);
int cScriptInterpreter_execute(ScInterp* self, ScFuncDef* f);
}

static inline void MemClear_DFC0(void* dst, int n) {
    asm {
        .set noreorder
        blez n, done
        nop
        andi $v1, dst, 0xF
        andi $v0, n, 0xF
        or $v1, $v1, $v0
        nop
        bgtz $v1, bytes
        srl $v0, n, 4
        nop
        blez $v0, bytes
        nop
    quads:
        addi $v0, $v0, -1
        sq $zero, 0(dst)
        bgtz $v0, quads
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

static inline float ScAbs(float x) { float r; asm { abs.s r, x } return r; }
static inline int ScFEq(float a, float b) { return ScAbs(a - b) < 0.001f; }

static inline ScString* ScAt(ScInterp* s, int i) { return (ScString*)s->mStrings.data[i]; }
static inline int ScSD(ScString* s) { return s->depth; } /* string depth accessor (colours depth after the string chain) */
int cScriptInterpreter_execute(ScInterp* self, ScFuncDef* f)
{
    /* Barrier (emits no code): a volatile asm switches MW to its less-optimised mode, which retail used for this
       function (no strength reduction / CSE, b;nop kept). Pending owner review, same idiom as cHuman_Land. */
    if (0) { asm volatile { nop } }

    unsigned char done;
    int retVal;
    int* saveBP;
    char tempstr[512];

    done = 0;
    saveBP = self->mBasePtr;
    self->mCurFunc = f;
    self->mCurDebugLine = -1;
    self->mDepth++;
    goto test; top: {
        int* ip = self->mInstructionPtr;
        int op = *(unsigned short*)ip;
        int data;
        float fval1;
        float fval2;
        int val1;
        int val2;
        int* ptr;
        int num;
        self->mInstructionPtr = ip + 1;
        data = *ip >> 16;
        switch (op) {
        case 0x1:
            self->mBasePtr = self->mStackPtr - 1;
            { self->mStackPtr = (int*)((char*)self->mStackPtr - data * 4);
            MemClear_DFC0(self->mStackPtr, data * 4); }
            break;
        case 0x2:
            if (*f->mRetType != 4) {
                retVal = cScriptInterpreter_popInt(self);
            }
            self->mBasePtr = saveBP;
            done = 1;
            self->mStackPtr += data;
            break;
        case 0x3E: {
            float time;
            int funcNum;
            int numArgs;
            int i;
            int* saveIP;
            int res;
            int args[20];
            time = cScriptInterpreter_popFloat(self);
            funcNum = cScriptInterpreter_popInt(self);
            numArgs = cScriptInterpreter_popInt(self);
            for (i = 0; i < numArgs; i++) {
                args[i] = cScriptInterpreter_popInt(self);
            }
            saveIP = self->mInstructionPtr;
            res = cScriptInterpreter_Schedule(self, *cArray_FuncDefPtr_opIndex(&f->mContext->funcs, funcNum), time, args, numArgs);
            if (f->mContext->version >= 7) {
                cScriptInterpreter_pushInt(self, res);
            }
            self->mInstructionPtr = saveIP;
            break;
        }
        case 0x40: {
            int args[20];
            int i;
            ScGroup* g;
            int numArgs;
            int cnt;
            int* saveIP;
            ScFuncDef* newf;
            newf = *cArray_FuncDefPtr_opIndex(&f->mContext->funcs, data);
            g = *(ScGroup**)cScriptInterpreter_popInt(self);
            numArgs = cScriptInterpreter_popInt(self);
            for (i = 0; i < numArgs; i++) {
                args[i + 1] = cScriptInterpreter_popInt(self);
            }
            cnt = g->mMembers.count;
            for (i = 0; i < cnt; i++) {
                args[0] = cGroup_Get(g, i);
                saveIP = self->mInstructionPtr;
                cScriptInterpreter_callFunction(self, newf, args, numArgs + 1);
                self->mInstructionPtr = saveIP;
            }
            break;
        }
        case 0x3F: {
            int numObjs;
            ScGroup* g;
            int i;
            ScGroup* p;
            numObjs = cScriptInterpreter_popInt(self);
            { AllocGuard lock; p = (ScGroup*)cMemMan_Allocate(0, 0x10, D_004BD4C0, 0x822); }
            if (p) {
                cArray_cObjectId_ctor(p);
            }
            g = p;
            std_vector_cGroupPtr_push_back(&self->mAllocatedGroups, &g);
            for (i = 0; i < numObjs; i++) {
                int obj = cScriptInterpreter_popInt(self);
                if (obj) {
                    cGroup_Add(g, obj);
                }
            }
            cScriptInterpreter_pushInt(self, (int)g);
            break;
        }
        case 0x12: {
            ScFuncDef* newf;
            int* saveIP;
            ScFuncDef* oldFunc;
            int* code;
            newf = *cArray_FuncDefPtr_opIndex(&f->mContext->funcs, data);
            saveIP = self->mInstructionPtr;
            oldFunc = self->mCurFunc;
            code = newf->mCode;
            if (code) {
                int r;
                self->mInstructionPtr = code;
                r = cScriptInterpreter_execute(self, newf);
                if (*newf->mRetType != 4) {
                    cScriptInterpreter_pushInt(self, r);
                }
            } else {
                int args[20];
                unsigned char null_ptr;
                int i;
                num = newf->mParamVec.count;
                null_ptr = 0;
                for (i = 0; i < num; i++) {
                    int paramType;
                    int v = cScriptInterpreter_popInt(self);
                    int off = i * 4;
                    *(int*)((char*)args + off) = v;
                    paramType = **(int**)((char*)newf->mParamVec.data + off);
                    if (paramType >= 100 || paramType == 3) {
                        if (args[i] < 1000) {
                            cScriptInterpreter_error(self, "null pointer param %d in call to %s", i, newf->mName);
                            null_ptr = 1;
                        }
                    }
                }
                if (null_ptr) {
                    if (*newf->mRetType != 4) {
                        cScriptInterpreter_pushInt(self, 0);
                    }
                } else {
                    int (*fptr)(int*, int) = newf->mFuncPtr;
                    if (fptr) {
                        retVal = fptr(args, num);
                    } else {
                        retVal = 0;
                        cScriptInterpreter_error(self, "null function pointer: C function %s", newf->mName);
                    }
                    if (*newf->mRetType != 4) {
                        cScriptInterpreter_pushInt(self, retVal);
                    }
                }
            }
            self->mInstructionPtr = saveIP;
            self->mCurFunc = oldFunc;
            break;
        }
        case 0x42: {
            ScSystem* sys;
            int id;
            val1 = *self->mInstructionPtr++;
            val1 = cScriptInterpreter_SymbolTable_remapType((ScrDC4F0*)f->mContext, val1);
            sys = (ScSystem*)cScriptInterpreter_popInt(self);
            if (!sys) {
                cScriptInterpreter_error(self, "can't cast null pointer");
            } else {
                ScVars* v = sys->vars;
                id = v ? v->typeId : -1;
                while (id > 0 && val1 != id) {
                    id = cScriptBase_getClass(id)->mParentId;
                }
                if (id <= 0) {
                    sys = 0;
                    cScriptBase_sm_printf("warning: dynamic cast failed");
                }
            }
            cScriptInterpreter_pushInt(self, (int)sys);
            break;
        }
        case 0x3D:
        case 0x41:
            val1 = cScriptInterpreter_popInt(self);
            cScriptInterpreter_pushInt(self, cScriptInterpreter_getObjPtr(val1));
            break;
        case 0x3C:
            cScriptInterpreter_pushInt(self, cScriptInterpreter_PackPtr(cScriptInterpreter_popInt(self)));
            break;
        case 0x2F: {
            int num = *self->mInstructionPtr++;
            val2 = (*cArray_intPtr_opIndex_int_2(&f->mContext->structs, num))[data];
            val1 = cScriptInterpreter_popInt(self);
            if (!val1) {
                cScriptInterpreter_pushInt(self, 0);
                cScriptInterpreter_error(self, "null pointer error");
            } else {
                cScriptInterpreter_pushInt(self, val1 + val2);
            }
            break;
        }
        case 0x30: {
            int structIndex;
            ScSystem* sys;
            structIndex = *self->mInstructionPtr++;
            sys = (ScSystem*)cScriptInterpreter_popInt(self);
            if (sys) {
                int* varptr = (int*)cScriptVars_getExtVar(sys->vars, (*cArray_intPtr_opIndex_int_2(&f->mContext->structs, structIndex))[data]);
                if (!varptr) {
                    cScriptInterpreter_error(self, "null ext var pointer error");
                }
                cScriptInterpreter_pushInt(self, (int)varptr);
            } else {
                cScriptInterpreter_error(self, "null pointer error");
                cScriptInterpreter_pushInt(self, 0);
            }
            break;
        }
        case 0x4:
            self->mInstructionPtr += data;
            break;
        case 0x3:
            val1 = cScriptInterpreter_popInt(self);
            cScriptInterpreter_pushInt(self, !val1);
            break;
        case 0x23:
        case 0x24: {
            val1 = cScriptInterpreter_popInt(self);
            ptr = (int*)cScriptInterpreter_popInt(self);
            if (ptr) {
                *ptr = val1;
            } else {
                cScriptInterpreter_error(self, "null pointer error");
            }
            break;
        }
        case 0x25: {
            unsigned char nonLocal;
            val1 = cScriptInterpreter_popInt(self);
            ptr = (int*)cScriptInterpreter_popInt(self);
            {
                bool t = true;
                int* stk = self->mStack;
                if (ptr >= stk && ptr <= stk + self->mStackSize) t = false;
                nonLocal = t;
            }
            if (nonLocal) {
                int s = *ptr;
                if (s) {
                    ScString* ss = cScriptInterpreter_findString(self, s);
                    if (ss && ss->refCnt-- == 0) {
                        cScriptInterpreter_removeString(self, ss);
                    }
                }
            }
            *ptr = val1;
            if (nonLocal) {
                ScString* ss = cScriptInterpreter_findString(self, *ptr);
                if (ss) {
                    ss->refCnt++;
                }
            }
            break;
        }
        case 0x31:
            val1 = cScriptInterpreter_popInt(self);
            sprintf(tempstr, "%d\0\0", val1); /* 5-byte literal: retail aligns it to 8 */
            cScriptInterpreter_pushInt(self, cScriptInterpreter_allocString(self, tempstr));
            break;
        case 0x32:
            sprintf(tempstr, "%.2f", SoftFloat_FloatToDouble(cScriptInterpreter_popFloat(self)));
            cScriptInterpreter_pushInt(self, cScriptInterpreter_allocString(self, tempstr));
            break;
        case 0x33: {
            ScSystem* g = (ScSystem*)cScriptInterpreter_popInt(self);
            if (!g) {
                Libc_Strcpy(tempstr, "Null Obj ptr");
            } else {
                void* id = g->GetID();
                if (id) {
                    sprintf(tempstr, nGobjManager_GetObjectName(id, 1));
                } else {
                    Libc_Strcpy(tempstr, "Null ID");
                }
            }
            cScriptInterpreter_pushInt(self, cScriptInterpreter_allocString(self, tempstr));
            break;
        }
        case 0x39: {
            val1 = cScriptInterpreter_popInt(self);
            val2 = *self->mInstructionPtr++;
            val2 = cScriptInterpreter_SymbolTable_remapEnum((Script*)f->mContext, val2);
            cScriptInterpreter_pushInt(self, cScriptInterpreter_allocString(self, cScriptInterpreter_getEnumValString(self, val2, val1)));
            break;
        }
        case 0x3A:
            val1 = cScriptInterpreter_SymbolTable_remapEnumVal((Script*)f->mContext, data, *self->mInstructionPtr++);
            cScriptInterpreter_pushInt(self, val1);
            break;
        case 0x34:
            cScriptInterpreter_pushInt(self, cScriptInterpreter_allocString(self, *cArray_charPtr_opIndex(&f->mContext->strings, data)));
            break;
        case 0x43:
            cScriptInterpreter_pushInt(self, (int)*cArray_charPtr_opIndex(&f->mContext->strings, data));
            break;
        case 0x1B: {
            char* s2 = (char*)cScriptInterpreter_popInt(self);
            char* s1 = (char*)cScriptInterpreter_popInt(self);
            if (!s1 || !s2) {
                tempstr[0] = 0;
                cScriptInterpreter_error(self, "Null String Detected");
            } else {
                Libc_Strcpy(tempstr, s1);
                Libc_Strcat(tempstr, s2);
            }
            cScriptInterpreter_pushInt(self, cScriptInterpreter_allocString(self, tempstr));
            break;
        }
        case 0x2A:
            cScriptInterpreter_pushInt(self, cScriptInterpreter_allocString(self, *(char**)cScriptInterpreter_popInt(self)));
            break;
        case 0x28:
        case 0x29: {
            ptr = (int*)cScriptInterpreter_popInt(self);
            if (ptr) {
                cScriptInterpreter_pushInt(self, *ptr);
            } else {
                cScriptInterpreter_error(self, "null ptr error");
                cScriptInterpreter_pushInt(self, 0);
            }
            break;
        }
        case 0x35: {
            int* ptr = (int*)cScriptInterpreter_popInt(self);
            cScriptInterpreter_pushInt(self, *ptr);
            (*ptr)++;
            break;
        }
        case 0x36: {
            float* ptr = (float*)cScriptInterpreter_popInt(self);
            cScriptInterpreter_pushFloat(self, *ptr);
            *ptr += 1.0f;
            break;
        }
        case 0x37: {
            int* ptr = (int*)cScriptInterpreter_popInt(self);
            cScriptInterpreter_pushInt(self, *ptr);
            (*ptr)--;
            break;
        }
        case 0x38: {
            float* ptr = (float*)cScriptInterpreter_popInt(self);
            cScriptInterpreter_pushFloat(self, *ptr);
            *ptr -= 1.0f;
            break;
        }
        case 0x5:
            val1 = cScriptInterpreter_popInt(self);
            if (!val1) {
                self->mInstructionPtr += data;
            }
            break;
        case 0x13:
            cScriptInterpreter_popInt(self);
            break;
        case 0x6: {
            val2 = cScriptInterpreter_popInt(self);
            val1 = cScriptInterpreter_popInt(self);
            cScriptInterpreter_pushInt(self, val1 == val2);
            break;
        }
        case 0x8: {
            val2 = cScriptInterpreter_popInt(self);
            val1 = cScriptInterpreter_popInt(self);
            cScriptInterpreter_pushInt(self, val1 > val2);
            break;
        }
        case 0xA: {
            val2 = cScriptInterpreter_popInt(self);
            val1 = cScriptInterpreter_popInt(self);
            cScriptInterpreter_pushInt(self, val1 >= val2);
            break;
        }
        case 0xC: {
            val2 = cScriptInterpreter_popInt(self);
            val1 = cScriptInterpreter_popInt(self);
            cScriptInterpreter_pushInt(self, val1 < val2);
            break;
        }
        case 0xE: {
            val2 = cScriptInterpreter_popInt(self);
            val1 = cScriptInterpreter_popInt(self);
            cScriptInterpreter_pushInt(self, val1 <= val2);
            break;
        }
        case 0x10: {
            val2 = cScriptInterpreter_popInt(self);
            val1 = cScriptInterpreter_popInt(self);
            cScriptInterpreter_pushInt(self, val1 != val2);
            break;
        }
        case 0x7: {
            fval2 = cScriptInterpreter_popFloat(self);
            cScriptInterpreter_pushInt(self, ScAbs(cScriptInterpreter_popFloat(self) - fval2) < 0.001f);
            break;
        }
        case 0x9: {
            fval2 = cScriptInterpreter_popFloat(self);
            cScriptInterpreter_pushInt(self, cScriptInterpreter_popFloat(self) - 0.001f > fval2);
            break;
        }
        case 0xB: {
            fval2 = cScriptInterpreter_popFloat(self);
            cScriptInterpreter_pushInt(self, cScriptInterpreter_popFloat(self) + 0.001f > fval2);
            break;
        }
        case 0xD: {
            fval2 = cScriptInterpreter_popFloat(self);
            cScriptInterpreter_pushInt(self, cScriptInterpreter_popFloat(self) + 0.001f < fval2);
            break;
        }
        case 0xF: {
            fval2 = cScriptInterpreter_popFloat(self);
            cScriptInterpreter_pushInt(self, cScriptInterpreter_popFloat(self) - 0.001f < fval2);
            break;
        }
        case 0x11: {
            fval2 = cScriptInterpreter_popFloat(self);
            cScriptInterpreter_pushInt(self, !ScFEq(cScriptInterpreter_popFloat(self), fval2));
            break;
        }
        case 0x15:
            cScriptInterpreter_pushInt(self, (int)(self->mBasePtr + data));
            break;
        case 0x16:
            cScriptInterpreter_pushInt(self, (int)((ScVarDef*)*cArray_VarDefPtr_opIndex((PtrVec*)&f->mContext->vars, data))->mData);
            break;
        case 0x17:
        case 0x18:
            cScriptInterpreter_pushInt(self, *self->mInstructionPtr++);
            break;
        case 0x2C: {
            val1 = cScriptInterpreter_popInt(self);
            val2 = cScriptInterpreter_popInt(self);
            { unsigned char t = 0; if (!(val1 == 0 || val2 == 0)) t = 1; cScriptInterpreter_pushInt(self, t); }
            break;
        }
        case 0x2B: {
            val1 = cScriptInterpreter_popInt(self);
            val2 = cScriptInterpreter_popInt(self);
            { unsigned char t = 1; if (val1 == 0 && val2 == 0) t = 0; cScriptInterpreter_pushInt(self, t); }
            break;
        }
        case 0x19: {
            val2 = cScriptInterpreter_popInt(self);
            val1 = cScriptInterpreter_popInt(self);
            cScriptInterpreter_pushInt(self, val1 + val2);
            break;
        }
        case 0x1C: {
            val2 = cScriptInterpreter_popInt(self);
            val1 = cScriptInterpreter_popInt(self);
            cScriptInterpreter_pushInt(self, val1 - val2);
            break;
        }
        case 0x1E: {
            val2 = cScriptInterpreter_popInt(self);
            val1 = cScriptInterpreter_popInt(self);
            cScriptInterpreter_pushInt(self, val1 * val2);
            break;
        }
        case 0x20: {
            val2 = cScriptInterpreter_popInt(self);
            val1 = cScriptInterpreter_popInt(self);
            cScriptInterpreter_pushInt(self, val1 / val2);
            break;
        }
        case 0x26:
            cScriptInterpreter_pushInt(self, -cScriptInterpreter_popInt(self));
            break;
        case 0x1A: {
            fval2 = cScriptInterpreter_popFloat(self);
            fval1 = cScriptInterpreter_popFloat(self);
            cScriptInterpreter_pushFloat(self, fval1 + fval2);
            break;
        }
        case 0x1D: {
            fval2 = cScriptInterpreter_popFloat(self);
            fval1 = cScriptInterpreter_popFloat(self);
            cScriptInterpreter_pushFloat(self, fval1 - fval2);
            break;
        }
        case 0x1F: {
            fval2 = cScriptInterpreter_popFloat(self);
            fval1 = cScriptInterpreter_popFloat(self);
            cScriptInterpreter_pushFloat(self, fval1 * fval2);
            break;
        }
        case 0x21: {
            fval2 = cScriptInterpreter_popFloat(self);
            fval1 = cScriptInterpreter_popFloat(self);
            cScriptInterpreter_pushFloat(self, fval1 / fval2);
            break;
        }
        case 0x27:
            cScriptInterpreter_pushFloat(self, -cScriptInterpreter_popFloat(self));
            break;
        case 0x2E: {
            fval1 = cScriptInterpreter_popFloat(self);
            cScriptInterpreter_pushInt(self, (int)fval1);
            break;
        }
        case 0x2D:
            cScriptInterpreter_pushFloat(self, (float)cScriptInterpreter_popInt(self));
            break;
        case 0x3B:
            self->mCurDebugLine = data;
            break;
        }
    }
    test: if (!done) goto top;
    {
        int cnt = self->mStrings.count;
        int i;
        for (i = 0; i < cnt && self->mStrings.data[i]; i++) {
            if (self->mDepth == ScSD(ScAt(self, i)) && (*std_vector_StringPtr_opIndex(&self->mStrings, i))->refCnt == 0) {
                cScriptInterpreter_removeString(self, (ScString*)self->mStrings.data[i]);
                i--;
                cnt--;
            }
        }
    }
    self->mDepth--;
    return retVal;
}
#undef Libc_Strcpy /* merge_units */
#undef cMemMan_Allocate /* merge_units */
static inline void merge_flush_func_003DDFC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003DDFC0 */
