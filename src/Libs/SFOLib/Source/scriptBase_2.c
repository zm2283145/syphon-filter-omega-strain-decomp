/*
 * Libs/SFOLib/Source/scriptBase: 9 files, 003D6C80-003D7190
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_003D6C80 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

int* std_vector_FieldDefPtr_opIndex_uint(PtrVec* v, int i) {
    return v->data + i;
}
static inline void merge_flush_func_003D6C80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D6C80 */

/* merge_units: begin func_003D6C90 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "alloc_guard.h"
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
#if 0 /* merge_units */
int cMemMan_Deallocate();
#endif /* merge_units */
void cMemMan_Deallocate(int pool, void* allocation, char* file, int line); /* merge_units */
#define cMemMan_Deallocate(a0, a1, a2, a3) (cMemMan_Deallocate((int)(a0), (void *)(a1), (void *)(a2), (int)(a3))) /* merge_units */

void *memcpy();
int strlen(const char *);

typedef struct PsNode { void* name; char pad0[0x3C]; int next; } PsNode;
extern int String_CompareNoCase(void* a, void* b);
#if 0 /* merge_units */
extern PsNode* cScriptBase_getClass(int idx);
#endif /* merge_units */
int* cScriptBase_getClass(int); /* merge_units */
#define cScriptBase_getClass(a0) ((PsNode *)cScriptBase_getClass((a0))) /* merge_units */

int ClassDef_isController(PsNode* n) { do { if (String_CompareNoCase(n->name, "AI") == 0) return 1; if (n->next <= -1) break; } while ((n = cScriptBase_getClass(n->next)) != 0); return 0; }
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Deallocate /* merge_units */
#undef cScriptBase_getClass /* merge_units */
static inline void merge_flush_func_003D6C90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D6C90 */

/* merge_units: begin func_003D6D00 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(10)
#pragma opt_strength_reduction off
extern "C" {
extern char D_004BD3B0[];
void* cMemMan_Allocate(int pool, int size, char* file, int line);
void std_vector_pod_int_resize(void* v, int n, int* val);
}
typedef struct E6D00 { char* name; int id; int val; } E6D00;
typedef struct V6D00 { int pad0; int count; E6D00** data; } V6D00;
typedef struct S6D00 { int pad0; V6D00 vec; char pad10[0x3C - 0x10]; unsigned char b3C; char pad3D[3]; int x40; unsigned char b44; char pad45[3]; int x48; } S6D00;
static inline void* SD_Alloc(int n, int line)
{
    AllocGuard g;
    return cMemMan_Allocate(0, n, D_004BD3B0, line);
}
static inline char* Dup(char* s)
{
    char* p = 0;
    if (s) {
        int len = strlen(s) + 1;
        int n = (len + 31) / 32 * 32;
        p = (char*)SD_Alloc(n, 0x130);
        memcpy(p, s, n);
    }
    return p;
}
#if REGION_KOR
static inline E6D00**& KData6D00(V6D00* v) { return v->data; }
#define CD_DATA(s) KData6D00(&(s)->vec)
#else
#define CD_DATA(s) (s)->vec.data
#endif
extern "C" void ClassDef_init(S6D00* self, int n, char** names, int* vals, int x40, int base)
{
    int i;
    int zero;
    self->x40 = x40;
    zero = 0;
    std_vector_pod_int_resize(&self->vec, n, &zero);
    self->b44 = 1;
    self->b3C = 1;
    self->x48 = base + n;
    for (i = 0; i < n; i++) {
        E6D00** slot = &CD_DATA(self)[i];
        E6D00* e = (E6D00*)SD_Alloc(0xC, 0x17F);
        if (e) {
            char* nm = *names;
            int v = *vals;
            char* d = Dup(nm);
            e->id = base + i;
            e->val = v;
            e->name = d;
        }
        *slot = e;
        vals++;
        names++;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003D6D00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D6D00 */

/* merge_units: begin func_003D6F40 */
#pragma push /* merge_units */
#define cMemMan_Deallocate(a0, a1, a2, a3) (cMemMan_Deallocate((int)(a0), (void *)(a1), (char *)(a2), (int)(a3))) /* merge_units */
#pragma cplusplus on

extern "C" {
extern unsigned char g_ProfileLockEnabled;
extern int g_ProfileLockDepth;
void Alloc_Lock(int id);
void EnableIntc(int id);
void operator_delete(void* p);
void* std_vector_imp_dtor_13A040(void* self, short f);
void* std_vector_MemberFuncPtr_dtor(void* self, short f);
void* std_vector_FieldDefPtr_dtor(void* self, short f);
}

struct Item { void* data; };
struct ItemVec { int a; int count; };
#if 0 /* merge_units */
extern "C" Item** std_vector_FieldDefPtr_opIndex_uint_2(ItemVec* v, int i);
#endif /* merge_units */
extern "C" int* std_vector_FieldDefPtr_opIndex_uint_2(PtrVec* v, int i); /* merge_units */
#define std_vector_FieldDefPtr_opIndex_uint_2(a0, a1) ((Item * *)std_vector_FieldDefPtr_opIndex_uint_2((PtrVec *)(a0), (a1))) /* merge_units */


struct Owner {
    void* data;
    ItemVec items;
    int pad[2];
    char m14[0x10];
    char m24[0x10];
};

/* Destructor: frees the owned buffer and every item (each under the allocator lock), then destroys members. */
extern "C" Owner* ClassDef_dtor(Owner* self, short flag)
{
    if (self) {
        void* d = self->data;
        if (g_ProfileLockEnabled)
            Alloc_Lock(9);
        g_ProfileLockDepth++;
        cMemMan_Deallocate(0, d, D_004BD3B0, 0x170);
        if (g_ProfileLockEnabled)
            EnableIntc(9);
        g_ProfileLockDepth--;
        for (int i = 0; i < self->items.count; i++) {
            Item* it = *std_vector_FieldDefPtr_opIndex_uint_2(&self->items, i);
            AllocGuard g;
            if (it) {
                void* p = it->data;
                if (g_ProfileLockEnabled)
                    Alloc_Lock(9);
                g_ProfileLockDepth++;
                cMemMan_Deallocate(0, p, D_004BD3B0, 0x15C);
                if (g_ProfileLockEnabled)
                    EnableIntc(9);
                g_ProfileLockDepth--;
            }
            cMemMan_Deallocate(0, it, D_004BD3B0, 0x173);
        }
        void* m;
        m = self->m24;
        if (m)
            std_vector_imp_dtor_13A040(m, -1);
        m = self->m14;
        if (m)
            std_vector_MemberFuncPtr_dtor(m, -1);
        m = &self->items;
        if (m)
            std_vector_FieldDefPtr_dtor(m, -1);
        if (flag > 0)
            operator_delete(self);
    }
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Deallocate /* merge_units */
#undef std_vector_FieldDefPtr_opIndex_uint_2 /* merge_units */
static inline void merge_flush_func_003D6F40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D6F40 */

/* merge_units: begin func_003D7190 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "buf_holder_dtor.h"
#pragma pop

#pragma cplusplus on

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR(std_vector_FieldDefPtr_dtor)
static inline void merge_flush_func_003D7190(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D7190 */

/* merge_units: begin func_003D7280 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR(std_vector_MemberFuncPtr_dtor)
static inline void merge_flush_func_003D7280(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D7280 */

/* merge_units: begin func_003D7370 */
#pragma push /* merge_units */
int* std_vector_FieldDefPtr_opIndex_uint_2(PtrVec* v, int i) {
    return v->data + i;
}
static inline void merge_flush_func_003D7370(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D7370 */

/* merge_units: begin func_003D7380 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(10)
extern "C" {
}
typedef struct V7380 { int pad0; int count; int* data; unsigned char owns; } V7380;
typedef struct O7380 { int x0; int x4; V7380 vec; int x18; } O7380;
extern "C" {
void std_vector_intPtr_ctor(V7380* v);
}
#if REGION_KOR
/* Korean: the element accessor takes the embedded array object and reads its data pointer through a reference; the address of the pointer is hoisted out of the loop. */
static inline int*& Data7380(V7380* v) { return v->data; }
static inline int* At(V7380* v, unsigned int i) { return &Data7380(v)[i]; }
#else
static inline int* At(V7380* v, unsigned int i) { return &v->data[i]; }
#endif
extern "C" O7380* MemberFunc_ctor(O7380* o, int x0, int x4, int x18, int n, int* src)
{
    V7380* v; int i; int zero;
    v = &o->vec;
    std_vector_intPtr_ctor(v);
    v->owns = 1;
    o->x0 = x0;
    o->x4 = x4;
    o->x18 = x18;
    zero = 0;
    std_vector_pod_int_resize(v, n, &zero);
    for (i = 0; i < n; i++) *At(&o->vec, i) = src[i];
    return o;
}
static inline void merge_flush_func_003D7380(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D7380 */

/* merge_units: begin func_003D7510 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
int *cScriptBase_getEnum();                          
int *cScriptBase_getClass(int);                            
extern char D_004BD378[];
extern char D_004BD380[];
extern char D_004BD388[];
extern char D_004BD390[];
extern char D_004BD398[];
extern char D_004BD3A0[];
extern char D_004BD3A8[];
static void * const dat_004938B0[8] = { (void*)0x0, (void*)D_004BD378, (void*)D_004BD380, (void*)D_004BD388, (void*)D_004BD390, (void*)D_004BD398, (void*)D_004BD3A0, (void*)D_004BD3A8 };

int cScriptBase_getClassName(int arg0) {
    int var_a0;

    var_a0 = arg0;
    if (var_a0 < 0xA) {
        return F_(&(*(char*)dat_004938B0), (var_a0 * 4), int);
    }
    if (var_a0 < 0x64) {
        return *cScriptBase_getEnum();
    }
    if (var_a0 >= 0x13EC) {
        var_a0 -= 0x1388;
    }
    return *cScriptBase_getClass(var_a0);
}
static inline void merge_flush_func_003D7510(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D7510 */
