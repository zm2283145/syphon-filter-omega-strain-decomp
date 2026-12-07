/*
 * Libs/SFOLib/Source/scriptBase: 16 files, 003D5C30-003D63C0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_003D5C30 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"
#include "loose04_types.h"

/* Array constructor helper: (array, ctor, dtor, element size, count). */
extern void* __construct_array(void* array, void* ctor, void* dtor, int size, int count);
extern L4Elem30* cShadowMan_tSource_dtor(L4Elem30*, int);
L4Elem30* cShadowMan_tSource_ctor(L4Elem30* self);

Unk3D5C30* cShadowMan_tShadow_ctor(Unk3D5C30* self) {
    self->unk00 = 0;
    self->unk04 = 0;
    self->unk0C = -1;
    return self;
}

Unk3D5C50* cShadowMan_tReceiver_ctor(Unk3D5C50* self) {
    self->unk00 = 0;
    self->unk64 = 0;
    self->unk70[0] = 0.0f;
    self->unk70[1] = 0.0f;
    self->unk70[2] = 0.0f;
    self->unk70[3] = 1.0f;
    return self;
}

Unk3D5C80* cShadowMan_tCaster_ctor(Unk3D5C80* self) {
    self->unk00 = 0;
    self->unk04 = 0;
    __construct_array(self->elems, cShadowMan_tSource_ctor, cShadowMan_tSource_dtor, sizeof(L4Elem30), 6);
    return self;
}

L4Elem30* cShadowMan_tSource_ctor(L4Elem30* self) {
    self->unk00 = 0;
    self->unk04 = 0;
    self->unk10[0] = 0.0f;
    self->unk10[1] = 0.0f;
    self->unk10[2] = 0.0f;
    self->unk10[3] = 1.0f;
    self->unk20[0] = 0.0f;
    self->unk20[1] = 0.0f;
    self->unk20[2] = 0.0f;
    self->unk20[3] = 0.0f;
    return self;
}
static inline void merge_flush_func_003D5C30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D5C30 */

/* merge_units: begin func_003D5D10 */
#pragma push /* merge_units */
#pragma cplusplus on
struct ANode { ANode* prev; ANode* next; int val; };
struct APred { int pad; int* p; bool operator()(const int& x) const { return x == *p; } };
struct AIter {
    ANode* n;
    AIter() {}
    AIter(ANode* q) : n(q) {}
    int& operator*() const { return n->val; }
    AIter& operator++() { n = n->next; return *this; }
    bool operator==(const AIter& o) const { return n == o.n; }
    bool operator!=(const AIter& o) const { return n != o.n; }
};
struct AList {
    int size; ANode head;
    AIter begin() { return AIter(head.next); }
    AIter end() { return AIter(&head); }
};
extern "C" void std_list_deleter_int_erase_listdeleter_listdeleter(AIter*, AList*, AIter*, AIter*);

extern "C" void std_list_imp_int_remove_if(AList* l, APred pred)
{
    AIter e = l->end();
    for (AIter i = l->begin(); i != e;) {
        if (pred(*i)) {
            AIter j = i;
            for (++j; j != e; ++j)
                if (!pred(*j)) break;
            {
                AIter r, a, b;
                a = i; b = j;
                std_list_deleter_int_erase_listdeleter_listdeleter(&r, l, &a, &b);
                i = r;
            }
            if (i == e) break;
        }
        ++i;
    }
}
static inline void merge_flush_func_003D5D10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D5D10 */

/* merge_units: begin func_003D5DD0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
extern "C" {
void cMemMan_Deallocate(int pool, void* p, char* file, int line);
void* std_vector_intPtr_dtor(void* p, short flags);
void operator_delete(void* p);
}
extern "C" void* FuncDef_dtor(void* self, short flag)
{
    if (self) {
        void* b = *(void**)self;
        {
            AllocGuard g;
            cMemMan_Deallocate(0, b, "scriptBase.cc", 0x222);
        }
        {
            void* m = (char*)self + 8;
            if (m)
                std_vector_intPtr_dtor(m, -1);
        }
        if (flag > 0)
            operator_delete(self);
    }
    return self;
}
static inline void merge_flush_func_003D5DD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D5DD0 */

/* merge_units: begin func_003D5EB0 */
#pragma push /* merge_units */
#pragma cplusplus on
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on


extern "C" {
int cMemMan_Allocate(...);                      
#if 0 /* merge_units */
int std_vector_intPtr_ctor(...);
#endif /* merge_units */
Rel* std_vector_intPtr_ctor(Rel* r); /* merge_units */
#define std_vector_intPtr_ctor(a0) ((int)std_vector_intPtr_ctor((Rel *)(a0))) /* merge_units */

                            
int memcpy(...);                            
int strlen(...);                                    
extern char D_004BD3B0;
extern unsigned char g_ProfileLockEnabled;
}
extern "C" char * FuncDef_ctor_charP_voidP_intP(char * arg0, int arg1, int arg2, int arg3) {
    int temp_v1;
    int var_v0;
    int var_s1;
    char * temp_s0;
    int temp_s0_2;

    temp_s0 = arg0 + 8;
    std_vector_intPtr_ctor(temp_s0);
    var_s1 = 0;
    F_(temp_s0, 0xC, signed char) = 1;
    if (arg1 != 0) {
        temp_v1 = strlen(arg1) + 1; temp_s0_2 = (temp_v1 + 0x1F) / 32 * 32;
        {
            AllocGuard g;
        var_s1 = cMemMan_Allocate(0, temp_s0_2, &D_004BD3B0, 0x130);
        }
        memcpy(var_s1, arg1, temp_s0_2);
    }
    F_(arg0, 0x0, int) = var_s1;
    F_(arg0, 0x20, int) = arg2;
    F_(arg0, 0x34, signed char) = (signed char) (arg3 != 0);
    F_(arg0, 0x18, int) = arg3;
    F_(arg0, 0x1C, int) = 0;
    F_(arg0, 0x28, int) = -1;
    F_(arg0, 0x2C, int) = 0;
    F_(arg0, 0x24, int) = 0;
    F_(arg0, 0x35, signed char) = 0;
    F_(arg0, 0x38, int) = 0;
    F_(arg0, 0x40, signed char) = 0;
    F_(arg0, 0x41, signed char) = 0;
    return arg0;
}
#undef std_vector_intPtr_ctor /* merge_units */
static inline void merge_flush_func_003D5EB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D5EB0 */

/* merge_units: begin func_003D6010 */
#pragma push /* merge_units */
Rel* std_vector_intPtr_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
static inline void merge_flush_func_003D6010(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D6010 */

/* merge_units: begin func_003D6030 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma mpwc_relax on


extern "C" {                      
#if 0 /* merge_units */
int std_vector_intPtr_ctor(...);
#endif /* merge_units */
#define std_vector_intPtr_ctor(a0) ((int)std_vector_intPtr_ctor((Rel *)(a0))) /* merge_units */


}
extern "C" char * FuncDef_ctor_charP_intPintPint_bool(char * arg0, int arg1, int arg2, signed char arg3) {
    int temp_v1;
    int var_v0;
    int var_s1;
    char * temp_s0;
    int temp_s0_2;

    temp_s0 = arg0 + 8;
    std_vector_intPtr_ctor(temp_s0);
    var_s1 = 0;
    F_(temp_s0, 0xC, signed char) = 1;
    if (arg1 != 0) {
        temp_v1 = strlen(arg1) + 1; temp_s0_2 = (temp_v1 + 0x1F) / 32 * 32;
        {
            AllocGuard g;
        var_s1 = cMemMan_Allocate(0, temp_s0_2, &D_004BD3B0, 0x130);
        }
        memcpy(var_s1, arg1, temp_s0_2);
    }
    F_(arg0, 0x0, int) = var_s1;
    F_(arg0, 0x18, int) = 0;
    F_(arg0, 0x1C, int) = arg2;
    F_(arg0, 0x20, int) = 0;
    F_(arg0, 0x34, signed char) = 1;
    F_(arg0, 0x28, int) = -1;
    F_(arg0, 0x2C, int) = 0;
    F_(arg0, 0x24, int) = 0;
    F_(arg0, 0x30, int) = 0;
    F_(arg0, 0x35, signed char) = arg3;
    F_(arg0, 0x38, int) = 0;
    F_(arg0, 0x40, signed char) = 0;
    F_(arg0, 0x41, signed char) = 0;
    return arg0;
}
#undef std_vector_intPtr_ctor /* merge_units */
static inline void merge_flush_func_003D6030(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D6030 */

/* merge_units: begin func_003D6190 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
#if 0 /* merge_units */
extern char D_004BD3B0[];
#endif /* merge_units */
#define D_004BD3B0 ((char*)&D_004BD3B0) /* merge_units */



#if 0 /* merge_units */
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line);
#endif /* merge_units */
#define cMemMan_Allocate(a0, a1, a2, a3) ((void *)cMemMan_Allocate((int)(a0), (unsigned int)(a1), (char *)(a2), (int)(a3))) /* merge_units */



#if 0 /* merge_units */
int strlen(const char* s);
#endif /* merge_units */
#define strlen(a0) (strlen((const char *)(a0))) /* merge_units */



#if 0 /* merge_units */
void* memcpy(void* d, const void* s, unsigned int n);
#endif /* merge_units */
#define memcpy(a0, a1, a2) ((void *)memcpy((void *)(a0), (const void *)(a1), (unsigned int)(a2))) /* merge_units */



}
struct S6190 {
    char* name;
    int a;
    unsigned char has;
    int b;
    int c10;
    int c14;
    unsigned char b18;
    unsigned char b19;
};
static inline char* Alloc6190(int n) {
    AllocGuard g;
    return (char*)cMemMan_Allocate(0, n, D_004BD3B0, 0x130);
}
static inline int Round6190(int n) { return (n + 31) / 32 * 32; }
extern "C" S6190* VarDef_ctor(S6190* s, const char* name, int a, int b, unsigned char f)
{
    char* p = 0;
    if (name) {
        int n = Round6190(strlen(name) + 1);
        p = Alloc6190(n);
        memcpy(p, name, n);
    }
    s->name = p;
    s->a = a;
    s->has = b != 0;
    s->b = b;
    s->c10 = 0;
    s->c14 = 0;
    s->b18 = 0;
    s->b19 = f;
    return s;
}
#undef D_004BD3B0 /* merge_units */
#undef cMemMan_Allocate /* merge_units */
#undef strlen /* merge_units */
#undef memcpy /* merge_units */
static inline void merge_flush_func_003D6190(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D6190 */

/* merge_units: begin func_003D62D0 */
#pragma push /* merge_units */
typedef struct Writer { char pad[0xA8]; int* cursor; } Writer;
typedef struct KeyRef { void* key; } KeyRef;
typedef struct NamedRef { char* name; KeyRef* ref; } NamedRef;
#if 0 /* merge_units */
extern int strlen(const char* s); /* strlen */
#endif /* merge_units */
#define strlen(a0) (strlen((const char *)(a0))) /* merge_units */



#if 0 /* merge_units */
extern char* Libc_Strcpy(char* dst, const char* src);
#endif /* merge_units */
char* Libc_Strcpy(void* dst, const void* src); /* merge_units */
#define Libc_Strcpy(a0, a1) (Libc_Strcpy((void *)(a0), (const void *)(a1))) /* merge_units */

#if 0 /* merge_units */
extern void ScriptFileBuff_put(Writer* w, int size);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Obj3D6580; /* merge_units */
#pragma pop /* merge_units */
void ScriptFileBuff_put(struct Obj3D6580* o, int x); /* merge_units */
#define ScriptFileBuff_put(a0, a1) (ScriptFileBuff_put((void *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern int ScriptFileBuff_charsToInts(Writer* w, int size);
#endif /* merge_units */
unsigned int ScriptFileBuff_charsToInts(); /* merge_units */

#if 0 /* merge_units */
extern void ScriptFileBuff_expand(Writer* w, int words);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct ScriptWriter; /* merge_units */
#pragma pop /* merge_units */
void ScriptFileBuff_expand(struct ScriptWriter* w, int words); /* merge_units */
#define ScriptFileBuff_expand(a0, a1) (ScriptFileBuff_expand((void *)(a0), (a1))) /* merge_units */

extern char* cScriptBase_getClassName(void* key);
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
/* Serialises the name and the key's name as padded strings. */
void VarDef_exportData(NamedRef* r, Writer* w)
{
    Writer_PutString(w, r->name);
    Writer_PutString(w, cScriptBase_getClassName(r->ref->key));
}
#undef strlen /* merge_units */
#undef Libc_Strcpy /* merge_units */
#undef ScriptFileBuff_put /* merge_units */
#undef ScriptFileBuff_expand /* merge_units */
static inline void merge_flush_func_003D62D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D62D0 */

/* merge_units: begin func_003D63C0 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" {
extern char D_004BD418[];
extern char D_004BD428[];
#if 0 /* merge_units */
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line);
#endif /* merge_units */
#define cMemMan_Allocate(a0, a1, a2, a3) ((void *)cMemMan_Allocate((int)(a0), (unsigned int)(a1), (char *)(a2), (int)(a3))) /* merge_units */

#if 0 /* merge_units */
void* memcpy(void* d, const void* s, unsigned int n);
#endif /* merge_units */
#define memcpy(a0, a1, a2) ((void *)memcpy((void *)(a0), (const void *)(a1), (unsigned int)(a2))) /* merge_units */

}

struct ScriptWriter {
    char pad[0xA4];
    int* data;   /* 0xA4 */
    int* cursor; /* 0xA8 */
    char padAC[4];
    int count;   /* 0xB0 */
    int cap;     /* 0xB4 */
};

static inline void* GuardedAlloc(unsigned int size, char* file, int line)
{
    AllocGuard g;
    return cMemMan_Allocate(0, size, file, line);
}

extern "C" void ScriptFileBuff_expand(ScriptWriter* w, int words)
{
    if (w->count + words > w->cap) {
        int* nb;
        w->cap += 500;
        nb = (int*)GuardedAlloc(w->cap * 4, D_004BD428, 0xCE);
        if (w->data) {
            memcpy(nb, w->data, w->count * 4);
        }
        w->cursor = nb + (w->cursor - w->data);
        if (w->data) {
            void* old = w->data;
            AllocGuard g;
            cMemMan_Deallocate(0, old, D_004BD418, 0xD3);
        }
        w->data = nb;
    }
    w->count += words;
}
#undef cMemMan_Allocate /* merge_units */
#undef memcpy /* merge_units */
static inline void merge_flush_func_003D63C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D63C0 */

/* merge_units: begin func_003D6570 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "scriptBase_types.h"

/* Number of 4-byte words needed for 'size' bytes. */
unsigned int ScriptFileBuff_charsToInts(int a0, int size) {
    return (unsigned int)(size + 3) >> 2;
}
static inline void merge_flush_func_003D6570(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D6570 */

/* merge_units: begin func_003D6580 */
#pragma push /* merge_units */
/* library prototypes shared by the blocks below (C linkage) */
#include "SFOLobby_helpers.h"
#if 0 /* merge_units */
void *memcpy();
#endif /* merge_units */
#define memcpy(...) ((void *)memcpy(__VA_ARGS__)) /* merge_units */


#if 0 /* merge_units */
int strlen(const char *);
#endif /* merge_units */
#define strlen(a0) (strlen((const char *)(a0))) /* merge_units */


#pragma cplusplus on

struct Vec3D6580 {
    int* data;
    int* end;
    int pad;
    int count;
    int cap;
};

struct Obj3D6580 {
    char pad[0xA4];
    Vec3D6580 v;
};

extern "C" {
void* opNewArray(unsigned int size, int pool, char* file, int line);
void opDelete_intP_int_bool_charP_etc(void* allocation, int pool, int flags, char* file, int line);
}

extern "C" void ScriptFileBuff_put(Obj3D6580* o, int x)
{
    if (o->v.count + 1 > o->v.cap) {
        int* p;
        o->v.cap += 500;
        p = (int*)opNewArray(o->v.cap * 4, 0, D_004BD428, 0xCE);
        if (o->v.data) {
            memcpy(p, o->v.data, o->v.count * 4);
        }
        o->v.end = p + (o->v.end - o->v.data);
        if (o->v.data) {
            opDelete_intP_int_bool_charP_etc(o->v.data, 0, 1, D_004BD418, 0xD3);
        }
        o->v.data = p;
    }
    o->v.count++;
    *o->v.end++ = x;
}
/* merge_units: generate this block's code under its own pragmas */
#undef memcpy /* merge_units */
#undef strlen /* merge_units */
static inline void merge_flush_func_003D6580(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D6580 */

/* merge_units: begin opDelete_intP_int_bool_charP_etc */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_release.h"

/* Free an allocation under the allocator guard. */
DEFINE_GUARDED_RELEASE(opDelete_intP_int_bool_charP_etc)
static inline void merge_flush_func_003D6680(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end opDelete_intP_int_bool_charP_etc */

/* merge_units: begin func_003D6730 */
#pragma push /* merge_units */
#define strlen(a0) (strlen((const char *)(a0))) /* merge_units */
#define Libc_Strcpy(a0, a1) (Libc_Strcpy((void *)(a0), (const void *)(a1))) /* merge_units */
typedef struct E6730 { int val; char* name; int pad; } E6730;
typedef struct S6730 { char* name; int pad; int count; E6730* ents; } S6730;
typedef struct W6730 { char pad[0xA8]; int* cur; } W6730;
#if 0 /* merge_units */
extern void ScriptFileBuff_put(W6730* w, int n);
#endif /* merge_units */
#define ScriptFileBuff_put(a0, a1) (ScriptFileBuff_put((void *)(a0), (a1))) /* merge_units */



#if 0 /* merge_units */
extern int ScriptFileBuff_charsToInts(W6730* w, int n);
#endif /* merge_units */
#define ScriptFileBuff_charsToInts(a0, a1) ((int)ScriptFileBuff_charsToInts((int)(a0), (a1))) /* merge_units */


#if 0 /* merge_units */
extern void ScriptFileBuff_expand(W6730* w, int n);
#endif /* merge_units */
#define ScriptFileBuff_expand(a0, a1) (ScriptFileBuff_expand((void *)(a0), (a1))) /* merge_units */


static inline void WStr6730(W6730* w, const char* s)
{
    int n = strlen(s) + 1;
    ScriptFileBuff_put(w, n);
    n = ScriptFileBuff_charsToInts(w, n);
    ScriptFileBuff_expand(w, n);
    Libc_Strcpy(w->cur, s);
    w->cur += n;
}
static inline void WInt6730(W6730* w, int v)
{
    ScriptFileBuff_expand(w, 1);
    *w->cur++ = v;
}
#pragma opt_strength_reduction off
#if REGION_KOR
/* Korean: the entry array (an embedded array object at +4: x0, count, data) is indexed through an accessor that takes the
   array object; the address of its data pointer is hoisted out of the loop. */
typedef struct A6730 { int x0; int count; E6730* data; } A6730;
static inline E6730** Ents6730(A6730* a) { return &a->data; }
#define ENTS6730(s) (*Ents6730((A6730*)&(s)->pad))
#else
#define ENTS6730(s) ((s)->ents)
#endif
void EnumDef_exportData(S6730* s, W6730* w)
{
    int n;
    int i;
    WStr6730(w, s->name);
    n = s->count;
    WInt6730(w, n);
    for (i = 0; i < n; i++) {
        WStr6730(w, ENTS6730(s)[i].name);
        WInt6730(w, ENTS6730(s)[i].val);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef strlen /* merge_units */
#undef Libc_Strcpy /* merge_units */
#undef ScriptFileBuff_put /* merge_units */
#undef ScriptFileBuff_charsToInts /* merge_units */
#undef ScriptFileBuff_expand /* merge_units */
static inline void merge_flush_func_003D6730(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D6730 */

/* merge_units: begin func_003D68B0 */
#pragma push /* merge_units */
#define strlen(a0) (strlen((const char *)(a0))) /* merge_units */
#define Libc_Strcpy(a0, a1) (Libc_Strcpy((void *)(a0), (const void *)(a1))) /* merge_units */

typedef struct Item { char* name; int pad4; int key; } Item;
typedef struct Obj {
    char pad0[8]; int nItems; Item** items; char pad10[0x18];
    int nKeys; int* keys; char pad30[0x10]; int key40;
} Obj;
#if 0 /* merge_units */
extern void ScriptFileBuff_put(Writer* w, int size);
#endif /* merge_units */
#define ScriptFileBuff_put(a0, a1) (ScriptFileBuff_put((void *)(a0), (a1))) /* merge_units */



#if 0 /* merge_units */
extern int ScriptFileBuff_charsToInts(Writer* w, int size);
#endif /* merge_units */
#define ScriptFileBuff_charsToInts(a0, a1) ((int)ScriptFileBuff_charsToInts((int)(a0), (a1))) /* merge_units */



#if 0 /* merge_units */
extern void ScriptFileBuff_expand(Writer* w, int words);
#endif /* merge_units */
#define ScriptFileBuff_expand(a0, a1) (ScriptFileBuff_expand((void *)(a0), (a1))) /* merge_units */



#if 0 /* merge_units */
extern char* cScriptBase_getClassName(int key);
#endif /* merge_units */
#define cScriptBase_getClassName(a0) (cScriptBase_getClassName((void *)(a0))) /* merge_units */

static inline void Writer_PutInt(Writer* w, int v)
{
    ScriptFileBuff_expand(w, 1);
    *w->cursor++ = v;
}
#pragma opt_strength_reduction off
/* Serialises the name key, the item name/key pairs and the key list. */
#if REGION_KOR
/* Korean: the element accessor takes the embedded array object (x0, count, data) and reads its data pointer through its address; the address is hoisted out of the loop. */
typedef struct Arr3D68B0 { int x0; int count; void* data; } Arr3D68B0;
static inline void** ArrP3D68B0(Arr3D68B0* a) { return &a->data; }
#define ITEMS3D68B0(o) ((Item**)*ArrP3D68B0((Arr3D68B0*)((char*)(o) + 0x4)))
#define KEYS3D68B0(o) ((__typeof__((o)->keys))*ArrP3D68B0((Arr3D68B0*)((char*)(o) + 0x24)))
#else
#define ITEMS3D68B0(o) ((o)->items)
#define KEYS3D68B0(o) ((o)->keys)
#endif
void ClassDef_exportFields(Obj* o, Writer* w)
{
    int n;
    int i;
    if (o->key40 >= 0)
        Writer_PutString(w, cScriptBase_getClassName(o->key40));
    else
        Writer_PutInt(w, 0);
    n = o->nItems;
    Writer_PutInt(w, n);
    for (i = 0; i < n; i++) {
        Writer_PutString(w, ITEMS3D68B0(o)[i]->name);
        Writer_PutString(w, cScriptBase_getClassName(ITEMS3D68B0(o)[i]->key));
    }
#if REGION_KOR
    { int m; int j; m = o->nKeys;
    Writer_PutInt(w, m);
    for (j = 0; j < m; j++)
        Writer_PutString(w, cScriptBase_getClassName(KEYS3D68B0(o)[j])); }
#else
    n = o->nKeys;
    Writer_PutInt(w, n);
    for (i = 0; i < n; i++)
        Writer_PutString(w, cScriptBase_getClassName(KEYS3D68B0(o)[i]));
#endif
}
/* merge_units: generate this block's code under its own pragmas */
#undef strlen /* merge_units */
#undef Libc_Strcpy /* merge_units */
#undef ScriptFileBuff_put /* merge_units */
#undef ScriptFileBuff_charsToInts /* merge_units */
#undef ScriptFileBuff_expand /* merge_units */
#undef cScriptBase_getClassName /* merge_units */
static inline void merge_flush_func_003D68B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D68B0 */

/* merge_units: begin func_003D6B40 */
#pragma push /* merge_units */
typedef struct NamedNode {
    char* name;            /* 0x00 */
    char pad04[0x41];
    unsigned char kind;    /* 0x45 */
} NamedNode;

typedef struct Writer_003D6B40 {
    char pad00[0xA8];
    int* cursor;           /* 0xA8 */
} Writer_003D6B40;

#if 0 /* merge_units */
extern int strlen(const char* s); /* strlen */
#endif /* merge_units */
#define strlen(a0) (strlen((const char *)(a0))) /* merge_units */


#if 0 /* merge_units */
extern void ScriptFileBuff_put(Writer_003D6B40* w, int value);
#endif /* merge_units */
#define ScriptFileBuff_put(a0, a1) (ScriptFileBuff_put((void *)(a0), (a1))) /* merge_units */


#if 0 /* merge_units */
extern int ScriptFileBuff_charsToInts(Writer_003D6B40* w, int size);
#endif /* merge_units */
#define ScriptFileBuff_charsToInts(a0, a1) ((int)ScriptFileBuff_charsToInts((int)(a0), (a1))) /* merge_units */


#if 0 /* merge_units */
extern void ScriptFileBuff_expand(Writer_003D6B40* w, int words);
#endif /* merge_units */
#define ScriptFileBuff_expand(a0, a1) (ScriptFileBuff_expand((void *)(a0), (a1))) /* merge_units */


#if 0 /* merge_units */
extern void Libc_Strcpy(char* dst, const char* src);
#endif /* merge_units */
#define Libc_Strcpy(a0, a1) ((void)Libc_Strcpy((void *)(a0), (const void *)(a1))) /* merge_units */



/* Serializes the node name (length, padded string) and its kind byte. */
void ClassDef_exportNames(NamedNode* node, Writer_003D6B40* w) {
    int n;
    char* name;
    name = node->name;
    n = strlen(name) + 1;
    ScriptFileBuff_put(w, n);
    n = ScriptFileBuff_charsToInts(w, n);
    ScriptFileBuff_expand(w, n);
    Libc_Strcpy((char*)w->cursor, name);
    w->cursor += n;
    ScriptFileBuff_put(w, node->kind);
}
#undef strlen /* merge_units */
#undef ScriptFileBuff_put /* merge_units */
#undef ScriptFileBuff_charsToInts /* merge_units */
#undef ScriptFileBuff_expand /* merge_units */
#undef Libc_Strcpy /* merge_units */
static inline void merge_flush_func_003D6B40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D6B40 */

/* merge_units: begin func_003D6BE0 */
#pragma push /* merge_units */
typedef struct E6BE0 { const char* name; } E6BE0;
typedef struct T6BE0 { int m0; int m4; int m8; int* mC; } T6BE0;
extern E6BE0** std_vector_FieldDefPtr_opIndex_uint(int* list, int i);
extern int String_CompareNoCase(const char* a, const char* b);
int ClassDef_findField(T6BE0* self, const char* name)
{
    int n = self->m8;
    int i;
    for (i = 0; i < n; i++) {
        if (!String_CompareNoCase((*std_vector_FieldDefPtr_opIndex_uint(&self->m4, i))->name, name))
            return self->mC[i];
    }
    return 0;
}
static inline void merge_flush_func_003D6BE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D6BE0 */
