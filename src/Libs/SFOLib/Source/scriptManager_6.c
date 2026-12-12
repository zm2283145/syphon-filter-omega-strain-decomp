/*
 * Libs/SFOLib/Source/scriptManager: 13 files, 003DC030-003DCE80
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
int cScriptInterpreter_considerClass(...);
extern int D_004BD4C0;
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
    temp_s3 = cScriptInterpreter_considerClass(&D_00555070);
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


extern int cScriptInterpreter_considerVar(void* tab, int a, int type, int b, int c, Ctx3DC7* ctx, int d);
void cScriptInterpreter_SymbolTable_addVar(Ctx3DC7* ctx, int a, int type, int b, int c, int d, int idx)
{
    int r;
    int t = cScriptInterpreter_SymbolTable_remapType(ctx, type);
    r = 0;
    if (t >= 0) {
        r = cScriptInterpreter_considerVar(D_00555070, a, t, b, c, ctx, d);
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
RIt_D2D0 std_map_int_cArray_FuncDefPtrPtr_cAllocator_pair_end(Map_D2D0*);
void cAssocArray_int_cArray_FuncDefPtrPtr_Iterator_ctor(CIt_D2D0*, RIt_D2D0*);
char* std_tree_pair_int_value_compare_cAllocator_pair_find_or_insert_intR(Map_D2D0*, int*);
void std_vector_FuncDefPtr_ctor(Lst_D2D0*);
}

static inline void End_D2D0(CIt_D2D0* e, Map_D2D0* m) { cAssocArray_int_cArray_FuncDefPtrPtr_Iterator_ctor(e, &std_map_int_cArray_FuncDefPtrPtr_cAllocator_pair_end(m)); }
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
