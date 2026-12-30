/*
 * Libs/SFOLib/Source/scriptBase: 61 files, 003D5C30-003D8F40
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003D5C30 */
#pragma push /* merge_units */
#include "region.h"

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
#if 0 /* merge_units */
int cMemMan_Deallocate(int pool, void* p, char* file, int line);
#endif /* merge_units */
void cMemMan_Deallocate(int pool, void* allocation, char* file, int line); /* merge_units */
namespace mu_func_003D5DD0 { extern "C" int cMemMan_Deallocate(int pool, void* p, char* file, int line); } /* merge_units */
#define cMemMan_Deallocate mu_func_003D5DD0::cMemMan_Deallocate /* merge_units */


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
#undef cMemMan_Deallocate /* merge_units */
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
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line);                      
#if 0 /* merge_units */
int std_vector_intPtr_ctor(...);
#endif /* merge_units */
Rel* std_vector_intPtr_ctor(Rel* r); /* merge_units */
namespace mu_func_003D5EB0 { extern "C" int std_vector_intPtr_ctor(...); } /* merge_units */
#define std_vector_intPtr_ctor mu_func_003D5EB0::std_vector_intPtr_ctor /* merge_units */



                            
void* memcpy(void* d, const void* s, unsigned int n);                            
int strlen(...);                                    
extern char D_004BD3B0[];

extern unsigned char cTimerDisable_m_bEnable;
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
        var_s1 = (int)cMemMan_Allocate(0, temp_s0_2, (char*)D_004BD3B0, 0x130);
        }
        memcpy((void*)var_s1, (const void*)arg1, temp_s0_2);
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
namespace mu_func_003D6030 { extern "C" int std_vector_intPtr_ctor(...); } /* merge_units */
#define std_vector_intPtr_ctor mu_func_003D6030::std_vector_intPtr_ctor /* merge_units */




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
        var_s1 = (int)cMemMan_Allocate(0, temp_s0_2, (char*)D_004BD3B0, 0x130);
        }
        memcpy((void*)var_s1, (const void*)arg1, temp_s0_2);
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
int strlen(const char* s);
#endif /* merge_units */
namespace mu_func_003D6190 { extern "C" int strlen(const char* s); } /* merge_units */
#define strlen mu_func_003D6190::strlen /* merge_units */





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
#undef strlen /* merge_units */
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





#if 0 /* merge_units */
extern char* Libc_Strcpy(char* dst, const char* src);
#endif /* merge_units */
char* Libc_Strcpy(void* dst, const void* src); /* merge_units */



#if 0 /* merge_units */
extern void ScriptFileBuff_put(Writer* w, int size);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Obj3D6580; /* merge_units */
#pragma pop /* merge_units */
void ScriptFileBuff_put(struct Obj3D6580* o, int x); /* merge_units */



#if 0 /* merge_units */
extern int ScriptFileBuff_charsToInts(Writer* w, int size);
#endif /* merge_units */
unsigned int ScriptFileBuff_charsToInts(); /* merge_units */
#define ScriptFileBuff_charsToInts(...) ((int)ScriptFileBuff_charsToInts(__VA_ARGS__)) /* merge_units */



#if 0 /* merge_units */
extern void ScriptFileBuff_expand(Writer* w, int words);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct ScriptWriter; /* merge_units */
#pragma pop /* merge_units */
void ScriptFileBuff_expand(struct ScriptWriter* w, int words); /* merge_units */



#if 0 /* merge_units */
extern char* cScriptBase_getClassName(void* key);
#endif /* merge_units */
int cScriptBase_getClassName(); /* merge_units */
#define cScriptBase_getClassName(...) ((char *)cScriptBase_getClassName(__VA_ARGS__)) /* merge_units */


static inline void Writer_PutString(Writer* w, char* s)
{ extern int strlen(const char* s); extern char* Libc_Strcpy(char* dst, const char* src); extern void ScriptFileBuff_put(Writer* w, int size); extern void ScriptFileBuff_expand(Writer* w, int words); /* merge_units */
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
#undef ScriptFileBuff_charsToInts /* merge_units */
#undef cScriptBase_getClassName /* merge_units */
static inline void merge_flush_func_003D62D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D62D0 */

/* merge_units: begin func_003D63C0 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" {
extern char D_004BD418[];
extern char D_004BD428[];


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
int strlen(const char *);
#endif /* merge_units */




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
static inline void merge_flush_func_003D6580(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D6580 */

/* merge_units: begin opDelete_intP_int_bool_charP_etc */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_release.h"

/* Free an allocation under the allocator guard. */
DEFINE_GUARDED_RELEASE(opDelete_intP_int_bool_charP_etc)
static inline void merge_flush_opDelete_intP_int_bool_charP_etc(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end opDelete_intP_int_bool_charP_etc */

/* merge_units: begin func_003D6730 */
#pragma push /* merge_units */
typedef struct E6730 { int val; char* name; int pad; } E6730;
typedef struct S6730 { char* name; int pad; int count; E6730* ents; } S6730;
typedef struct W6730 { char pad[0xA8]; int* cur; } W6730;
#if 0 /* merge_units */
extern void ScriptFileBuff_put(W6730* w, int n);
#endif /* merge_units */





#if 0 /* merge_units */
extern int ScriptFileBuff_charsToInts(W6730* w, int n);
#endif /* merge_units */




#if 0 /* merge_units */
extern void ScriptFileBuff_expand(W6730* w, int n);
#endif /* merge_units */




static inline void WStr6730(W6730* w, const char* s)
{ extern void ScriptFileBuff_put(W6730* w, int n); extern int ScriptFileBuff_charsToInts(W6730* w, int n); extern void ScriptFileBuff_expand(W6730* w, int n); /* merge_units */
    int n = strlen(s) + 1;
    ScriptFileBuff_put(w, n);
    n = ScriptFileBuff_charsToInts(w, n);
    ScriptFileBuff_expand(w, n);
    Libc_Strcpy(w->cur, s);
    w->cur += n;
}
static inline void WInt6730(W6730* w, int v)
{ extern void ScriptFileBuff_expand(W6730* w, int n); /* merge_units */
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
#undef ENTS6730 /* merge_units */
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
static inline void merge_flush_func_003D6730(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D6730 */

/* merge_units: begin func_003D68B0 */
#pragma push /* merge_units */
typedef struct Item { char* name; int pad4; int key; } Item;
typedef struct Obj {
    char pad0[8]; int nItems; Item** items; char pad10[0x18];
    int nKeys; int* keys; char pad30[0x10]; int key40;
} Obj;
#if 0 /* merge_units */
extern void ScriptFileBuff_put(Writer* w, int size);
#endif /* merge_units */





#if 0 /* merge_units */
extern int ScriptFileBuff_charsToInts(Writer* w, int size);
#endif /* merge_units */





#if 0 /* merge_units */
extern void ScriptFileBuff_expand(Writer* w, int words);
#endif /* merge_units */





#if 0 /* merge_units */
extern char* cScriptBase_getClassName(int key);
#endif /* merge_units */
int cScriptBase_getClassName(); /* merge_units */
#define cScriptBase_getClassName(...) ((char *)cScriptBase_getClassName(__VA_ARGS__)) /* merge_units */



static inline void Writer_PutInt(Writer* w, int v)
{ extern void ScriptFileBuff_expand(Writer* w, int words); /* merge_units */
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
#undef ITEMS3D68B0 /* merge_units */
#define ITEMS3D68B0(o) ((o)->items)
#undef KEYS3D68B0 /* merge_units */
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




#if 0 /* merge_units */
extern void ScriptFileBuff_put(Writer_003D6B40* w, int value);
#endif /* merge_units */




#if 0 /* merge_units */
extern int ScriptFileBuff_charsToInts(Writer_003D6B40* w, int size);
#endif /* merge_units */




#if 0 /* merge_units */
extern void ScriptFileBuff_expand(Writer_003D6B40* w, int words);
#endif /* merge_units */




#if 0 /* merge_units */
extern void Libc_Strcpy(char* dst, const char* src);
#endif /* merge_units */





/* Serializes the node name (length, padded string) and its kind byte. */
void ClassDef_exportNames(NamedNode* node, Writer_003D6B40* w) { extern int strlen(const char* s); extern void ScriptFileBuff_put(Writer_003D6B40* w, int value); extern int ScriptFileBuff_charsToInts(Writer_003D6B40* w, int size); extern void ScriptFileBuff_expand(Writer_003D6B40* w, int words); extern void Libc_Strcpy(char* dst, const char* src); /* merge_units */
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
static inline void merge_flush_func_003D6B40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D6B40 */

/* merge_units: begin func_003D6BE0 */
#pragma push /* merge_units */
typedef struct E6BE0 { const char* name; } E6BE0;
typedef struct T6BE0 { int m0; int m4; int m8; int* mC; } T6BE0;
#if 0 /* merge_units */
extern E6BE0** std_vector_FieldDefPtr_opIndex_uint(int* list, int i);
#endif /* merge_units */
int * std_vector_FieldDefPtr_opIndex_uint(); /* merge_units */
#define std_vector_FieldDefPtr_opIndex_uint(...) ((E6BE0 * *)std_vector_FieldDefPtr_opIndex_uint(__VA_ARGS__)) /* merge_units */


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
#undef std_vector_FieldDefPtr_opIndex_uint /* merge_units */
static inline void merge_flush_func_003D6BE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D6BE0 */

/* merge_units: begin func_003D6C80 */
#pragma push /* merge_units */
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
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
#if 0 /* merge_units */
int cMemMan_Deallocate();
#endif /* merge_units */


#if 0 /* merge_units */
int strlen(const char *);
#endif /* merge_units */



typedef struct PsNode { void* name; char pad0[0x3C]; int next; } PsNode;
#if 0 /* merge_units */
extern int String_CompareNoCase(void* a, void* b);
#endif /* merge_units */


#if 0 /* merge_units */
extern PsNode* cScriptBase_getClass(int idx);
#endif /* merge_units */
int cScriptBase_getClass(int a0); /* merge_units */



int ClassDef_isController(PsNode* n) { extern int String_CompareNoCase(void* a, void* b); extern PsNode* cScriptBase_getClass(int idx); /* merge_units */ do { if (String_CompareNoCase(n->name, "AI") == 0) return 1; if (n->next <= -1) break; } while ((n = cScriptBase_getClass(n->next)) != 0); return 0; }
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003D6C90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D6C90 */

/* merge_units: begin func_003D6D00 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(10)
#pragma opt_strength_reduction off
extern "C" {

#if 0 /* merge_units */
void* cMemMan_Allocate(int pool, int size, char* file, int line);
#endif /* merge_units */
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line); /* merge_units */
namespace mu_func_003D6D00 { extern "C" void* cMemMan_Allocate(int pool, int size, char* file, int line); } /* merge_units */
#define cMemMan_Allocate mu_func_003D6D00::cMemMan_Allocate /* merge_units */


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
#undef CD_DATA /* merge_units */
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
#undef cMemMan_Allocate /* merge_units */
static inline void merge_flush_func_003D6D00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D6D00 */

/* merge_units: begin func_003D6F40 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" {
extern int g_ProfileLockDepth;
void Alloc_Lock(int id);

void EnableIntc(int id);

void* std_vector_imp_dtor_13A040(void* self, short f);
void* std_vector_MemberFuncPtr_dtor(void* self, short f);
void* std_vector_FieldDefPtr_dtor(void* self, short f);
}

struct Item_003D6F40 { void* data; };
struct ItemVec { int a; int count; };
#if 0 /* merge_units */
extern "C" Item_003D6F40** std_vector_FieldDefPtr_opIndex_uint_2(ItemVec* v, int i);
#endif /* merge_units */
extern "C" int* std_vector_FieldDefPtr_opIndex_uint_2(PtrVec* v, int i); /* merge_units */
namespace mu_func_003D6F40 { extern "C" Item_003D6F40** std_vector_FieldDefPtr_opIndex_uint_2(ItemVec* v, int i); } /* merge_units */
#define std_vector_FieldDefPtr_opIndex_uint_2 mu_func_003D6F40::std_vector_FieldDefPtr_opIndex_uint_2 /* merge_units */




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
        if (cTimerDisable_m_bEnable)
            Alloc_Lock(9);
        g_ProfileLockDepth++;
        cMemMan_Deallocate(0, d, D_004BD3B0, 0x170);
        if (cTimerDisable_m_bEnable)
            EnableIntc(9);
        g_ProfileLockDepth--;
        for (int i = 0; i < self->items.count; i++) {
            Item_003D6F40* it = *std_vector_FieldDefPtr_opIndex_uint_2(&self->items, i);
            AllocGuard g;
            if (it) {
                void* p = it->data;
                if (cTimerDisable_m_bEnable)
                    Alloc_Lock(9);
                g_ProfileLockDepth++;
                cMemMan_Deallocate(0, p, D_004BD3B0, 0x15C);
                if (cTimerDisable_m_bEnable)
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
#if 0 /* merge_units */
void std_vector_intPtr_ctor(V7380* v);
#endif /* merge_units */
namespace mu_func_003D7380 { extern "C" void std_vector_intPtr_ctor(V7380* v); } /* merge_units */
#define std_vector_intPtr_ctor mu_func_003D7380::std_vector_intPtr_ctor /* merge_units */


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
#undef std_vector_intPtr_ctor /* merge_units */
static inline void merge_flush_func_003D7380(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D7380 */

/* merge_units: begin func_003D7510 */
#pragma push /* merge_units */
#pragma mpwc_relax on
#if 0 /* merge_units */
int *cScriptBase_getEnum();
#endif /* merge_units */
int cScriptBase_getEnum(); /* merge_units */
#define cScriptBase_getEnum(...) ((int *)cScriptBase_getEnum(__VA_ARGS__)) /* merge_units */

                          
#if 0 /* merge_units */
int *cScriptBase_getClass(int);
#endif /* merge_units */

                            
extern char D_004BD378[];
extern char D_004BD380[];
extern char D_004BD388[];
extern char D_004BD390[];
extern char D_004BD398[];
extern char D_004BD3A0[];
extern char D_004BD3A8[];
static void * const dat_004938B0[8] = { (void*)0x0, (void*)D_004BD378, (void*)D_004BD380, (void*)D_004BD388, (void*)D_004BD390, (void*)D_004BD398, (void*)D_004BD3A0, (void*)D_004BD3A8 };

int cScriptBase_getClassName(int arg0) { extern int *cScriptBase_getClass(int); /* merge_units */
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
#undef cScriptBase_getEnum /* merge_units */
static inline void merge_flush_func_003D7510(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D7510 */

/* merge_units: begin func_003D7590 */
#pragma push /* merge_units */
extern char ScriptPriv_cScriptBase_sClasses[];

int cScriptBase_getClass(int a0) {
    int v0, v1;
    int cond;

    v0 = a0 < 5100;
    cond = v0 != 0;
    if (cond) goto L003D75A0;
    a0 = a0 + -5000;
L003D75A0:;
    v0 = a0 + -100;
    v1 = v0 << 2;
    v0 = *(int*)(char*)ScriptPriv_cScriptBase_sClasses;
    v0 = *(int*)((char*)v0 + 8);
    v0 = v0 + v1;
    v0 = *(int*)(char*)v0;
    goto ret;
ret:
    return v0;
}
static inline void merge_flush_func_003D7590(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D7590 */

/* merge_units: begin func_003D75C0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern PtrVec* ScriptPriv_cScriptBase_sEnums;  /* global enum table, ids start at 10 */
#endif /* merge_units */
extern char ScriptPriv_cScriptBase_sEnums []; /* merge_units */
#define ScriptPriv_cScriptBase_sEnums (*(PtrVec **)&ScriptPriv_cScriptBase_sEnums) /* merge_units */




/* Returns the global enum descriptor for enum id 'id'. */
int cScriptBase_getEnum(int id) {
    int i = id - 10;

    return ScriptPriv_cScriptBase_sEnums->data[i];
}
#undef ScriptPriv_cScriptBase_sEnums /* merge_units */
static inline void merge_flush_func_003D75C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D75C0 */

/* merge_units: begin func_003D75E0 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {

#if 0 /* merge_units */
void* cMemMan_Allocate(int pool, int size, char* file, int line);
#endif /* merge_units */
namespace mu_func_003D75E0 { extern "C" void* cMemMan_Allocate(int pool, int size, char* file, int line); } /* merge_units */
#define cMemMan_Allocate mu_func_003D75E0::cMemMan_Allocate /* merge_units */


#if 0 /* merge_units */
int strlen(const char* s);
#endif /* merge_units */
namespace mu_func_003D75E0 { extern "C" int strlen(const char* s); } /* merge_units */
#define strlen mu_func_003D75E0::strlen /* merge_units */


}
static inline void* SD_Alloc_003D75E0(int n)
{
    AllocGuard g;
    return cMemMan_Allocate(0, n, D_004BD3B0, 0x130);
}
extern "C" char* cScriptBase_myStrdup(char* s)
{
    char* p = 0;
    if (s) {
        int len = strlen(s) + 1;
        int n = (len + 31) / 32 * 32;
        p = (char*)SD_Alloc_003D75E0(n);
        memcpy(p, s, n);
    }
    return p;
}
#undef cMemMan_Allocate /* merge_units */
#undef strlen /* merge_units */
static inline void merge_flush_func_003D75E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D75E0 */

/* merge_units: begin func_003D76D0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(10)
extern "C" {
}
typedef struct V76D0 { int pad0; int count; int* data; } V76D0;
typedef struct O76D0 { int pad0; int x4; V76D0 vec; char pad14[0x38 - 0x14]; int x38; } O76D0;
extern "C" {
#if 0 /* merge_units */
O76D0* FuncDef_ctor_charP_intPintPint_bool(void* p, char* name, int a, signed char f);
#endif /* merge_units */
namespace mu_func_003D76D0 { extern "C" O76D0* FuncDef_ctor_charP_intPintPint_bool(void* p, char* name, int a, signed char f); } /* merge_units */
#define FuncDef_ctor_charP_intPintPint_bool mu_func_003D76D0::FuncDef_ctor_charP_intPintPint_bool /* merge_units */


#if 0 /* merge_units */
void std_vector_FuncDefPtr_push_back(int list, O76D0** o);
#endif /* merge_units */
int std_vector_FuncDefPtr_push_back(PtrVec* v, int value); /* merge_units */
namespace mu_func_003D76D0 { extern "C" void std_vector_FuncDefPtr_push_back(int list, O76D0** o); } /* merge_units */
#define std_vector_FuncDefPtr_push_back mu_func_003D76D0::std_vector_FuncDefPtr_push_back /* merge_units */





#if 0 /* merge_units */
extern int ScriptPriv_cScriptBase_sFuncs;
#endif /* merge_units */
extern char ScriptPriv_cScriptBase_sFuncs []; /* merge_units */
#define ScriptPriv_cScriptBase_sFuncs (*(int*)&ScriptPriv_cScriptBase_sFuncs) /* merge_units */



}
static inline int* At_003D76D0(V76D0* v, unsigned int i) { return &v->data[i]; }
static inline void* SD_Alloc_003D76D0(int n, int line)
{
    AllocGuard g;
    return cMemMan_Allocate(0, n, D_004BD3B0, line);
}
extern "C" void cScriptBase_addGameFunc(char* name, int a, int x4, int n, int* src, signed char f)
{
    O76D0* o;
    int i;
    int zero;
    void* m = SD_Alloc_003D76D0(0x44, 0x119);
    if (m) m = FuncDef_ctor_charP_intPintPint_bool(m, name, a, f);
    o = (O76D0*)m;
    ((O76D0*)m)->x4 = x4;
    o->x38 = 1;
    zero = 0;
    std_vector_pod_int_resize(&o->vec, n, &zero);
    for (i = 0; i < n; i++) *At_003D76D0(&o->vec, i) = src[i];
    std_vector_FuncDefPtr_push_back(ScriptPriv_cScriptBase_sFuncs, &o);
}
#undef FuncDef_ctor_charP_intPintPint_bool /* merge_units */
#undef std_vector_FuncDefPtr_push_back /* merge_units */
#undef ScriptPriv_cScriptBase_sFuncs /* merge_units */
static inline void merge_flush_func_003D76D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D76D0 */

/* merge_units: begin func_003D7910 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


extern int std_vector_pod_int_insert(PtrVec* v, int* pos, int n, int value);

/* push_back: inserts one value at the end. */
int std_vector_FuncDefPtr_push_back(PtrVec* v, int value) {
    return std_vector_pod_int_insert(v, v->data + v->count, 1, value);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003D7910(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D7910 */

/* merge_units: begin func_003D7930 */
#pragma push /* merge_units */
/* Variadic no-op (debug print stub). */
void cScriptBase_sm_printf(int fmt, ...) {
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003D7930(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D7930 */

/* merge_units: begin func_003D7960 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(10)

typedef struct Pool_3D7960 { int pad0; int count; void** data; } Pool_3D7960;
typedef struct A_3D7960 { void* buf; char m4[0x10]; void* p14; } A_3D7960;
typedef struct C_3D7960 { void* buf; char pad4[0x10]; void* p14; } C_3D7960;
struct G_3D7960;
extern "C" {
#if 0 /* merge_units */
extern Pool_3D7960* volatile ScriptPriv_cScriptBase_sVars;
#endif /* merge_units */
extern char ScriptPriv_cScriptBase_sVars []; /* merge_units */
#define ScriptPriv_cScriptBase_sVars (*(Pool_3D7960 * volatile*)&ScriptPriv_cScriptBase_sVars) /* merge_units */



#if 0 /* merge_units */
extern Pool_3D7960* volatile ScriptPriv_cScriptBase_sFuncs;
#endif /* merge_units */
#define ScriptPriv_cScriptBase_sFuncs (*(Pool_3D7960 * volatile*)&ScriptPriv_cScriptBase_sFuncs) /* merge_units */





#if 0 /* merge_units */
extern Pool_3D7960* volatile ScriptPriv_cScriptBase_sClasses;
#endif /* merge_units */
extern char ScriptPriv_cScriptBase_sClasses []; /* merge_units */
#define ScriptPriv_cScriptBase_sClasses (*(Pool_3D7960 * volatile*)&ScriptPriv_cScriptBase_sClasses) /* merge_units */





#if 0 /* merge_units */
extern Pool_3D7960* volatile ScriptPriv_cScriptBase_sEnums;
#endif /* merge_units */
#define ScriptPriv_cScriptBase_sEnums (*(Pool_3D7960 * volatile*)&ScriptPriv_cScriptBase_sEnums) /* merge_units */





extern int D_00554F38;
extern int D_00554F40;
extern int D_00554F48;
extern int D_00554F50;
#if 0 /* merge_units */
int cMemMan_Deallocate(int pool, void* p, char* file, int line);
#endif /* merge_units */
namespace mu_func_003D7960 { extern "C" int cMemMan_Deallocate(int pool, void* p, char* file, int line); } /* merge_units */
#define cMemMan_Deallocate mu_func_003D7960::cMemMan_Deallocate /* merge_units */


void cTimerDisable_dtor(G_3D7960* g, int f);
void cTimerDisable_ctor(G_3D7960* g);
#if 0 /* merge_units */
void FuncDef_dtor(void* p, int f);
#endif /* merge_units */
namespace mu_func_003D7960 { extern "C" void FuncDef_dtor(void* p, int f); } /* merge_units */
#define FuncDef_dtor mu_func_003D7960::FuncDef_dtor /* merge_units */


#if 0 /* merge_units */
void ClassDef_dtor(void* p, int f);
#endif /* merge_units */
namespace mu_func_003D7960 { extern "C" void ClassDef_dtor(void* p, int f); } /* merge_units */
#define ClassDef_dtor mu_func_003D7960::ClassDef_dtor /* merge_units */


#if 0 /* merge_units */
void std_vector_deleter_EnumField_dtor(void* p, int f);
#endif /* merge_units */
void* std_vector_deleter_EnumField_dtor(void* self, short deleteFlag); /* merge_units */
namespace mu_func_003D7960 { extern "C" void std_vector_deleter_EnumField_dtor(void* p, int f); } /* merge_units */
#define std_vector_deleter_EnumField_dtor mu_func_003D7960::std_vector_deleter_EnumField_dtor /* merge_units */

}
struct G_3D7960 { char c; G_3D7960() { cTimerDisable_ctor(this); } __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~G_3D7960() { cTimerDisable_dtor(this, -1); } };
static inline void M3_3D7960(void* p) { if (p) std_vector_deleter_EnumField_dtor(p, 0); }
static inline void M2_3D7960(void* p) { if (p) M3_3D7960(p); }
static inline void M1_3D7960(void* p) { if (p) M2_3D7960(p); }
static inline void FreeP_3D7960(void* p, int line) { AllocGuard g; cMemMan_Deallocate(0, p, D_004BD3B0, line); }
static inline void DtorA_3D7960(A_3D7960* a) { FreeP_3D7960(a->buf, 0x1D8); M1_3D7960(a->m4); }
static inline void DtorC_3D7960(C_3D7960* c) { FreeP_3D7960(c->buf, 0x1F9); if (c->p14) FreeP_3D7960(c->p14, 0x1FC); }

static inline void DelA_3D7960(A_3D7960* a) { AllocGuard g; if (a) DtorA_3D7960(a); cMemMan_Deallocate(0, a, D_004BD3B0, 0xF2); }
static inline void DelC_3D7960(C_3D7960* c) { AllocGuard g; if (c) DtorC_3D7960(c); cMemMan_Deallocate(0, c, D_004BD3B0, 0xFE); }
static inline void DelB0_3D7960(void* b) { G_3D7960 g; FuncDef_dtor(b, -1); cMemMan_Deallocate(0, b, D_004BD3B0, 0xF8); }
static inline void DelD0_3D7960(void* d) { G_3D7960 g; ClassDef_dtor(d, -1); cMemMan_Deallocate(0, d, D_004BD3B0, 0x104); }
/* nested delete helpers (inline depth sets the guard slot order) */
static inline void DelB1_3D7960(void* b) { DelB0_3D7960(b); }
static inline void DelB2_3D7960(void* b) { DelB1_3D7960(b); }
static inline void DelB_3D7960(void* b) { DelB2_3D7960(b); }
static inline void DelD1_3D7960(void* d) { DelD0_3D7960(d); }
static inline void DelD2_3D7960(void* d) { DelD1_3D7960(d); }
static inline void DelD_3D7960(void* d) { DelD2_3D7960(d); }
extern "C" void cScriptBase_FreeScriptSyms(void)
{
    while (ScriptPriv_cScriptBase_sEnums->count > D_00554F50) {
        Pool_3D7960* p = ScriptPriv_cScriptBase_sEnums; A_3D7960* a = (A_3D7960*)p->data[p->count - 1];
        DelA_3D7960(a);
        ScriptPriv_cScriptBase_sEnums->count--;
    }
    while (ScriptPriv_cScriptBase_sFuncs->count > D_00554F40) {
        Pool_3D7960* p = ScriptPriv_cScriptBase_sFuncs; void* b = p->data[p->count - 1];
        DelB_3D7960(b);
        ScriptPriv_cScriptBase_sFuncs->count--;
    }
    while (ScriptPriv_cScriptBase_sVars->count > D_00554F38) {
        Pool_3D7960* p = ScriptPriv_cScriptBase_sVars; C_3D7960* c = (C_3D7960*)p->data[p->count - 1];
        DelC_3D7960(c);
        ScriptPriv_cScriptBase_sVars->count--;
    }
    while (ScriptPriv_cScriptBase_sClasses->count > D_00554F48) {
        Pool_3D7960* p = ScriptPriv_cScriptBase_sClasses; void* d = p->data[p->count - 1];
        DelD_3D7960(d);
        ScriptPriv_cScriptBase_sClasses->count--;
    }
}
#undef ScriptPriv_cScriptBase_sVars /* merge_units */
#undef ScriptPriv_cScriptBase_sFuncs /* merge_units */
#undef ScriptPriv_cScriptBase_sClasses /* merge_units */
#undef ScriptPriv_cScriptBase_sEnums /* merge_units */
#undef cMemMan_Deallocate /* merge_units */
#undef FuncDef_dtor /* merge_units */
#undef ClassDef_dtor /* merge_units */
#undef std_vector_deleter_EnumField_dtor /* merge_units */
static inline void merge_flush_func_003D7960(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D7960 */

/* merge_units: begin func_003D7E30 */
#pragma push /* merge_units */
typedef struct Node4 {
    int unk0;
    int next;
} Node4;

#if 0 /* merge_units */
extern Node4* ScriptPriv_cScriptBase_sVars;
#endif /* merge_units */
#define ScriptPriv_cScriptBase_sVars (*(Node4 **)&ScriptPriv_cScriptBase_sVars) /* merge_units */







#if 0 /* merge_units */
extern Node4* ScriptPriv_cScriptBase_sFuncs;
#endif /* merge_units */
#define ScriptPriv_cScriptBase_sFuncs (*(Node4 **)&ScriptPriv_cScriptBase_sFuncs) /* merge_units */







#if 0 /* merge_units */
extern Node4* ScriptPriv_cScriptBase_sClasses;
#endif /* merge_units */
#define ScriptPriv_cScriptBase_sClasses (*(Node4 **)&ScriptPriv_cScriptBase_sClasses) /* merge_units */







#if 0 /* merge_units */
extern Node4* ScriptPriv_cScriptBase_sEnums;
#endif /* merge_units */
#define ScriptPriv_cScriptBase_sEnums (*(Node4 **)&ScriptPriv_cScriptBase_sEnums) /* merge_units */








/* Caches the second word of four list heads. */
void cScriptBase_SetGameSymsAdded(void) {
    D_00554F48 = ScriptPriv_cScriptBase_sClasses->next;
    D_00554F50 = ScriptPriv_cScriptBase_sEnums->next;
    D_00554F40 = ScriptPriv_cScriptBase_sFuncs->next;
    D_00554F38 = ScriptPriv_cScriptBase_sVars->next;
}
#undef ScriptPriv_cScriptBase_sVars /* merge_units */
#undef ScriptPriv_cScriptBase_sFuncs /* merge_units */
#undef ScriptPriv_cScriptBase_sClasses /* merge_units */
#undef ScriptPriv_cScriptBase_sEnums /* merge_units */
static inline void merge_flush_func_003D7E30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D7E30 */

/* merge_units: begin func_003D7E90 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop
#pragma push
#pragma cplusplus on
#pragma pop

#pragma cplusplus on
#pragma mpwc_relax on


extern "C" {
#if 0 /* merge_units */
char * cMemMan_Allocate(int, int, char *, int);
#endif /* merge_units */
namespace mu_func_003D7E90 { extern "C" char * cMemMan_Allocate(int, int, char *, int); } /* merge_units */
#define cMemMan_Allocate mu_func_003D7E90::cMemMan_Allocate /* merge_units */




                      
int cArrayCapacity_Int(int *);                           
#if 0 /* merge_units */
int std_vector_VarDefPtr_reserve(char * , int);
#endif /* merge_units */
int std_vector_VarDefPtr_reserve(int a0, int a1); /* merge_units */
namespace mu_func_003D7E90 { extern "C" int std_vector_VarDefPtr_reserve(char * , int); } /* merge_units */
#define std_vector_VarDefPtr_reserve mu_func_003D7E90::std_vector_VarDefPtr_reserve /* merge_units */




                       
#if 0 /* merge_units */
int std_vector_VarDefPtr_ctor(char * );
#endif /* merge_units */
Rel* std_vector_VarDefPtr_ctor(Rel* r); /* merge_units */
namespace mu_func_003D7E90 { extern "C" int std_vector_VarDefPtr_ctor(char * ); } /* merge_units */
#define std_vector_VarDefPtr_ctor mu_func_003D7E90::std_vector_VarDefPtr_ctor /* merge_units */




                            
#if 0 /* merge_units */
int std_vector_FuncDefPtr_reserve(char * , int);
#endif /* merge_units */
int std_vector_FuncDefPtr_reserve(int a0, int a1); /* merge_units */
namespace mu_func_003D7E90 { extern "C" int std_vector_FuncDefPtr_reserve(char * , int); } /* merge_units */
#define std_vector_FuncDefPtr_reserve mu_func_003D7E90::std_vector_FuncDefPtr_reserve /* merge_units */




                       
#if 0 /* merge_units */
int std_vector_FuncDefPtr_ctor(char * );
#endif /* merge_units */
Rel* std_vector_FuncDefPtr_ctor(Rel* r); /* merge_units */
namespace mu_func_003D7E90 { extern "C" int std_vector_FuncDefPtr_ctor(char * ); } /* merge_units */
#define std_vector_FuncDefPtr_ctor mu_func_003D7E90::std_vector_FuncDefPtr_ctor /* merge_units */




                            
#if 0 /* merge_units */
int std_vector_EnumDefPtr_reserve(char * , int);
#endif /* merge_units */
int std_vector_EnumDefPtr_reserve(int a0, int a1); /* merge_units */
namespace mu_func_003D7E90 { extern "C" int std_vector_EnumDefPtr_reserve(char * , int); } /* merge_units */
#define std_vector_EnumDefPtr_reserve mu_func_003D7E90::std_vector_EnumDefPtr_reserve /* merge_units */




                       
#if 0 /* merge_units */
int std_vector_EnumDefPtr_ctor(char * );
#endif /* merge_units */
Rel* std_vector_EnumDefPtr_ctor(Rel* r); /* merge_units */
namespace mu_func_003D7E90 { extern "C" int std_vector_EnumDefPtr_ctor(char * ); } /* merge_units */
#define std_vector_EnumDefPtr_ctor mu_func_003D7E90::std_vector_EnumDefPtr_ctor /* merge_units */




                            
#if 0 /* merge_units */
int std_vector_ClassDefPtr_reserve(char * , int);
#endif /* merge_units */
int std_vector_ClassDefPtr_reserve(int a0, int a1); /* merge_units */
namespace mu_func_003D7E90 { extern "C" int std_vector_ClassDefPtr_reserve(char * , int); } /* merge_units */
#define std_vector_ClassDefPtr_reserve mu_func_003D7E90::std_vector_ClassDefPtr_reserve /* merge_units */




                       
#if 0 /* merge_units */
int std_vector_ClassDefPtr_ctor(char * );
#endif /* merge_units */
Rel* std_vector_ClassDefPtr_ctor(Rel* r); /* merge_units */
namespace mu_func_003D7E90 { extern "C" int std_vector_ClassDefPtr_ctor(char * ); } /* merge_units */
#define std_vector_ClassDefPtr_ctor mu_func_003D7E90::std_vector_ClassDefPtr_ctor /* merge_units */


extern unsigned char D_00554F10;
#if 0 /* merge_units */
extern char * ScriptPriv_cScriptBase_sVars;
#endif /* merge_units */
#define ScriptPriv_cScriptBase_sVars (*(char **)&ScriptPriv_cScriptBase_sVars) /* merge_units */






#if 0 /* merge_units */
extern char * ScriptPriv_cScriptBase_sFuncs;
#endif /* merge_units */
#define ScriptPriv_cScriptBase_sFuncs (*(char **)&ScriptPriv_cScriptBase_sFuncs) /* merge_units */






#if 0 /* merge_units */
extern char * ScriptPriv_cScriptBase_sClasses;
#endif /* merge_units */
#define ScriptPriv_cScriptBase_sClasses (*(char **)&ScriptPriv_cScriptBase_sClasses) /* merge_units */






#if 0 /* merge_units */
extern char * ScriptPriv_cScriptBase_sEnums;
#endif /* merge_units */
#define ScriptPriv_cScriptBase_sEnums (*(char **)&ScriptPriv_cScriptBase_sEnums) /* merge_units */






}
extern "C" int cScriptBase_checkInitTypes(void) {
    int sp3C;
    int sp38;
    int sp34;
    int sp30;
    char * temp_s0;
    char * temp_s0_2;
    char * temp_s0_3;
    char * temp_s0_4;

    if (D_00554F10 == 0) {
        D_00554F10 = 1;
        {
            AllocGuard g;
        temp_s0 = cMemMan_Allocate(0, 0x10, D_004BD3B0, 0xDE);
        }
        if (temp_s0 != NULL) {
            sp3C = 0x100;
            std_vector_ClassDefPtr_ctor(temp_s0);
            std_vector_ClassDefPtr_reserve(temp_s0, cArrayCapacity_Int(&sp3C));
            F_(temp_s0, 0xC, signed char) = 0;
        }
        ScriptPriv_cScriptBase_sClasses = temp_s0;
        {
            AllocGuard g;
        temp_s0_2 = cMemMan_Allocate(0, 0x10, D_004BD3B0, 0xDF);
        }
        if (temp_s0_2 != NULL) {
            sp38 = 0x80;
            std_vector_EnumDefPtr_ctor(temp_s0_2);
            std_vector_EnumDefPtr_reserve(temp_s0_2, cArrayCapacity_Int(&sp38));
            F_(temp_s0_2, 0xC, signed char) = 0;
        }
        ScriptPriv_cScriptBase_sEnums = temp_s0_2;
        {
            AllocGuard g;
        temp_s0_3 = cMemMan_Allocate(0, 0x10, D_004BD3B0, 0xE0);
        }
        if (temp_s0_3 != NULL) {
            sp34 = 0x800;
            std_vector_FuncDefPtr_ctor(temp_s0_3);
            std_vector_FuncDefPtr_reserve(temp_s0_3, cArrayCapacity_Int(&sp34));
            F_(temp_s0_3, 0xC, signed char) = 0;
        }
        ScriptPriv_cScriptBase_sFuncs = temp_s0_3;
        {
            AllocGuard g;
        temp_s0_4 = cMemMan_Allocate(0, 0x10, D_004BD3B0, 0xE1);
        }
        if (temp_s0_4 != NULL) {
            sp30 = 0x400;
            std_vector_VarDefPtr_ctor(temp_s0_4);
            std_vector_VarDefPtr_reserve(temp_s0_4, cArrayCapacity_Int(&sp30));
            F_(temp_s0_4, 0xC, signed char) = 0;
        }
        ScriptPriv_cScriptBase_sVars = temp_s0_4;
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Allocate /* merge_units */
#undef std_vector_VarDefPtr_reserve /* merge_units */
#undef std_vector_VarDefPtr_ctor /* merge_units */
#undef std_vector_FuncDefPtr_reserve /* merge_units */
#undef std_vector_FuncDefPtr_ctor /* merge_units */
#undef std_vector_EnumDefPtr_reserve /* merge_units */
#undef std_vector_EnumDefPtr_ctor /* merge_units */
#undef std_vector_ClassDefPtr_reserve /* merge_units */
#undef std_vector_ClassDefPtr_ctor /* merge_units */
#undef ScriptPriv_cScriptBase_sVars /* merge_units */
#undef ScriptPriv_cScriptBase_sFuncs /* merge_units */
#undef ScriptPriv_cScriptBase_sClasses /* merge_units */
#undef ScriptPriv_cScriptBase_sEnums /* merge_units */
static inline void merge_flush_func_003D7E90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D7E90 */

/* merge_units: begin func_003D8160 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR(std_vector_VarDefPtr_dtor)
static inline void merge_flush_func_003D8160(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D8160 */

/* merge_units: begin func_003D8250 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR(std_vector_FuncDefPtr_dtor)
static inline void merge_flush_func_003D8250(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D8250 */

/* merge_units: begin func_003D8340 */
#pragma push /* merge_units */
extern int std_vector_pod_int_reserve(int, int);

int std_vector_VarDefPtr_reserve(int a0, int a1) {
    return std_vector_pod_int_reserve(a0, a1);
}

Rel* std_vector_VarDefPtr_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}

int std_vector_FuncDefPtr_reserve(int a0, int a1) {
    return std_vector_pod_int_reserve(a0, a1);
}

Rel* std_vector_FuncDefPtr_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
static inline void merge_flush_func_003D8340(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D8340 */

/* merge_units: begin func_003D83A0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR_SHALLOW(std_vector_imp_FuncDefPtr_1_dtor)
static inline void merge_flush_func_003D83A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D83A0 */

/* merge_units: begin func_003D8490 */
#pragma push /* merge_units */
int std_vector_EnumDefPtr_reserve(int a0, int a1) {
    return std_vector_pod_int_reserve(a0, a1);
}

Rel* std_vector_EnumDefPtr_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}

int std_vector_ClassDefPtr_reserve(int a0, int a1) {
    return std_vector_pod_int_reserve(a0, a1);
}

Rel* std_vector_ClassDefPtr_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
static inline void merge_flush_func_003D8490(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D8490 */

/* merge_units: begin func_003D84F0 */
#pragma push /* merge_units */
typedef char* va_list;
#define va_start(__AP, __LASTARG) (__AP = ((char*) __builtin_next_arg (__LASTARG) - (__builtin_args_info (2) >= 8 ? 0 : (8 - __builtin_args_info (2)) * 8)))
#define va_arg(__AP, __type) (*(__type *) (void *) ((__AP += 8) - 8))

typedef struct ScrMgr { char pad[8]; char** tab; } ScrMgr;
#if 0 /* merge_units */
extern ScrMgr* ScriptPriv_cScriptBase_sClasses;
#endif /* merge_units */
#define ScriptPriv_cScriptBase_sClasses (*(ScrMgr **)&ScriptPriv_cScriptBase_sClasses) /* merge_units */



#if 0 /* merge_units */
void* cMemMan_Allocate(int a, int size, char* file, int line);
#endif /* merge_units */





#if 0 /* merge_units */
void* MemberFunc_ctor(void* p, int a3, int a1, int a2, int count, int* args);
#endif /* merge_units */


#if 0 /* merge_units */
void std_vector_MemberFuncPtr_push_back(char* list, void** item);
#endif /* merge_units */
int std_vector_MemberFuncPtr_push_back(); /* merge_units */






#if 0 /* merge_units */
void cScriptBase_addGameFunc(int a3, int a1, int a2, int count, int* args, int flag);
#endif /* merge_units */






int cScriptBase_registerFunc_int_intPintPint_intP_charP_etc(int id, int a1, int a2, int a3, int count, ...)
{ extern void* cMemMan_Allocate(int a, int size, char* file, int line); extern void* MemberFunc_ctor(void* p, int a3, int a1, int a2, int count, int* args); extern void cScriptBase_addGameFunc(int a3, int a1, int a2, int count, int* args, int flag); /* merge_units */
    char* o;
    void* item;
    int args[20];
    void* p;
    va_list ap;
    int i;

    { int k = id - 0x64; o = ScriptPriv_cScriptBase_sClasses->tab[k]; }
    va_start(ap, count);
    for (i = 0; i < count; i++) {
        args[i] = va_arg(ap, int);
    }
    if (cTimerDisable_m_bEnable) Alloc_Lock(9);
    g_ProfileLockDepth++;
    p = cMemMan_Allocate(0, 0x1C, D_004BD3B0, 0xCA);
    if (cTimerDisable_m_bEnable) EnableIntc(9);
    g_ProfileLockDepth--;
    if (p) p = MemberFunc_ctor(p, a3, a1, a2, count, args);
    item = p;
    std_vector_MemberFuncPtr_push_back(o + 0x14, &item);
    cScriptBase_addGameFunc(a3, a1, a2, count, args, 1);
    return 0;
}
#undef ScriptPriv_cScriptBase_sClasses /* merge_units */
static inline void merge_flush_func_003D84F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D84F0 */

/* merge_units: begin func_003D8720 */
#pragma push /* merge_units */
/* push_back: inserts one value at the end. */
int std_vector_MemberFuncPtr_push_back(PtrVec* v, int value) {
    return std_vector_pod_int_insert(v, v->data + v->count, 1, value);
}
static inline void merge_flush_func_003D8720(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D8720 */

/* merge_units: begin func_003D8740 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
int sprintf(void *, const void *, ...);
#if 0 /* merge_units */
extern void cScriptBase_checkInitTypes(void);
#endif /* merge_units */



extern char* strrchr(const char*, int);
#if 0 /* merge_units */
extern int buildNameWithPrefix(const char*);
#endif /* merge_units */
char* buildNameWithPrefix(char* path); /* merge_units */

#if 0 /* merge_units */
extern void cScriptBase_addGameFunc(char*, int, int, int, int*, int);
#endif /* merge_units */






extern char D_004BD3C8[];

int cScriptBase_registerFunc_intPintPint_intP_charP_int_etc(int a0, int a1, const char* name, int count, ...)
{ extern void cScriptBase_checkInitTypes(void); extern int buildNameWithPrefix(const char*); extern void cScriptBase_addGameFunc(char*, int, int, int, int*, int); /* merge_units */
    int args[20];
    char buf[0x100];
    va_list ap;
    char* p;
    int i;

    va_start(ap, count);
    cScriptBase_checkInitTypes();
    p = strrchr(name, ':');
    name = p ? p + 1 : name;
    sprintf(buf, D_004BD3C8, buildNameWithPrefix(name));
    for (i = 0; i < count; i++) {
        args[i] = va_arg(ap, int);
    }
    cScriptBase_addGameFunc(buf, a0, a1, count, args, 0);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003D8740(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D8740 */

/* merge_units: begin func_003D88E0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Pt2_NEnt { char* name; int a; int b; };
struct Pt2_NType { int pad; char list[1]; };
struct Pt2_NReg { char pad[8]; Pt2_NType** types; };
extern "C" {
#if 0 /* merge_units */
extern Pt2_NReg* ScriptPriv_cScriptBase_sClasses;
#endif /* merge_units */
#define ScriptPriv_cScriptBase_sClasses (*(Pt2_NReg **)&ScriptPriv_cScriptBase_sClasses) /* merge_units */






#if 0 /* merge_units */
extern signed char D_00499C71[];
#endif /* merge_units */
extern char D_00499C71 []; /* merge_units */
#define D_00499C71 (*(signed char (*)[])&D_00499C71) /* merge_units */



#if 0 /* merge_units */
void* cMemMan_Allocate(int, int, char*, int);
#endif /* merge_units */
namespace mu_func_003D88E0 { extern "C" void* cMemMan_Allocate(int, int, char*, int); } /* merge_units */
#define cMemMan_Allocate mu_func_003D88E0::cMemMan_Allocate /* merge_units */






#if 0 /* merge_units */
void std_vector_FieldDefPtr_push_back(void*, Pt2_NEnt**);
#endif /* merge_units */
int std_vector_FieldDefPtr_push_back(PtrVec* v, int value); /* merge_units */
namespace mu_func_003D88E0 { extern "C" void std_vector_FieldDefPtr_push_back(void*, Pt2_NEnt**); } /* merge_units */
#define std_vector_FieldDefPtr_push_back mu_func_003D88E0::std_vector_FieldDefPtr_push_back /* merge_units */




}
extern "C" void cScriptBase_registerField(int type, char* name, int a, int b) {
    Pt2_NEnt* tmp[1];
    Pt2_NType* t;
    Pt2_NEnt* e;
    if (name[0] == 'm' && (D_00499C71[name[1]] & 1)) name++;
    { int i = type - 100; t = ScriptPriv_cScriptBase_sClasses->types[i]; }
    {
        AllocGuard g;
        e = (Pt2_NEnt*)cMemMan_Allocate(0, 0xC, D_004BD3B0, 0x96);
    }
    if (e) {
        e->a = a;
        e->b = b;
        e->name = name;
    }
    tmp[0] = e;
    std_vector_FieldDefPtr_push_back(t->list, tmp);
}
/* merge_units: generate this block's code under its own pragmas */
#undef ScriptPriv_cScriptBase_sClasses /* merge_units */
#undef D_00499C71 /* merge_units */
#undef cMemMan_Allocate /* merge_units */
#undef std_vector_FieldDefPtr_push_back /* merge_units */
static inline void merge_flush_func_003D88E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D88E0 */

/* merge_units: begin func_003D8A10 */
#pragma push /* merge_units */
/* push_back: inserts one value at the end. */
int std_vector_FieldDefPtr_push_back(PtrVec* v, int value) {
    return std_vector_pod_int_insert(v, v->data + v->count, 1, value);
}
static inline void merge_flush_func_003D8A10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D8A10 */

/* merge_units: begin func_003D8A30 */
#pragma push /* merge_units */
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on
void Alloc_Lock(int);


                                    
void EnableIntc(int);


                                  
#if 0 /* merge_units */
char * cMemMan_Allocate(int, int, char *, int);
#endif /* merge_units */



                    
int cScriptBase_checkInitTypes();


                                  
#if 0 /* merge_units */
int std_vector_VarDefPtr_push_back(int, void **);
#endif /* merge_units */
int std_vector_VarDefPtr_push_back(); /* merge_units */



                         
#if 0 /* merge_units */
int sprintf(char *, char *, char * );
#endif /* merge_units */



                        
#if 0 /* merge_units */
int strlen(const char*);
#endif /* merge_units */



                                    
#if 0 /* merge_units */
extern char D_00499C71;
#endif /* merge_units */
#define D_00499C71 (*(char*)&D_00499C71) /* merge_units */




#if 0 /* merge_units */
extern char D_004BD3C8;
#endif /* merge_units */
extern char D_004BD3C8 []; /* merge_units */
#define D_004BD3C8 (*(char*)&D_004BD3C8) /* merge_units */




#if 0 /* merge_units */
extern int ScriptPriv_cScriptBase_sVars;
#endif /* merge_units */
#define ScriptPriv_cScriptBase_sVars (*(int*)&ScriptPriv_cScriptBase_sVars) /* merge_units */





#pragma push
#pragma opt_propagation off
int cScriptBase_registerGlobalVar(char * arg0, int arg1, int arg2) { extern char * cMemMan_Allocate(int, int, char *, int); extern int sprintf(char *, char *, char * ); extern int strlen(const char*); /* merge_units */
    int temp_v1;
    char * temp_s2;
    int sp60[67];
    char * temp_s1;
    char * var_s0;
    char * sp16C;
    int var_v0;
    int temp_s0;

    var_s0 = arg0;
    if ((*arg0 == 0x67) && ((&D_00499C71)[var_s0[1]] & 1)) {
        var_s0 += 1;
    }
    cScriptBase_checkInitTypes();
    sprintf(sp60, &D_004BD3C8, var_s0);
    if (cTimerDisable_m_bEnable != 0) {
        Alloc_Lock(9);
    }
    g_ProfileLockDepth += 1;
    temp_s2 = cMemMan_Allocate(0, 0x20, D_004BD3B0, 0x89);
    if (cTimerDisable_m_bEnable != 0) {
        EnableIntc(9);
    }
    g_ProfileLockDepth -= 1;
    if (temp_s2 != NULL) {
        temp_v1 = strlen((char*)sp60) + 1; temp_s0 = (temp_v1 + 0x1F) / 32 * 32;
        if (cTimerDisable_m_bEnable != 0) {
            Alloc_Lock(9);
        }
        g_ProfileLockDepth += 1;
        temp_s1 = cMemMan_Allocate(0, temp_s0, D_004BD3B0, 0x130);
        if (cTimerDisable_m_bEnable != 0) {
            EnableIntc(9);
        }
        g_ProfileLockDepth -= 1;
        memcpy(temp_s1, sp60, temp_s0);
        F_(temp_s2, 0x0, int) = (int)(temp_s1);
        F_(temp_s2, 0x4, int) = arg2;
        F_(temp_s2, 0x8, signed char) = (signed char) (arg1 != 0);
        F_(temp_s2, 0xC, int) = arg1;
        F_(temp_s2, 0x10, int) = 0;
        F_(temp_s2, 0x14, int) = 0;
        F_(temp_s2, 0x18, signed char) = 0;
        F_(temp_s2, 0x19, signed char) = 0;
    }
    sp16C = temp_s2;
    std_vector_VarDefPtr_push_back(ScriptPriv_cScriptBase_sVars, &sp16C);
    return 0;
}
#pragma pop
#undef D_00499C71 /* merge_units */
#undef D_004BD3C8 /* merge_units */
#undef ScriptPriv_cScriptBase_sVars /* merge_units */
static inline void merge_flush_func_003D8A30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D8A30 */

/* merge_units: begin func_003D8C30 */
#pragma push /* merge_units */
/* push_back: inserts one value at the end. */
int std_vector_VarDefPtr_push_back(PtrVec* v, int value) {
    return std_vector_pod_int_insert(v, v->data + v->count, 1, value);
}
static inline void merge_flush_func_003D8C30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D8C30 */

/* merge_units: begin func_003D8C50 */
#pragma push /* merge_units */
#define D_00499C71 (*(char*)&D_00499C71) /* merge_units */
#pragma mpwc_relax on
                      
int cArrayCapacity_ctor(char *, int);                                  
#if 0 /* merge_units */
int std_vector_ClassDefPtr_push_back(char * , void **);
#endif /* merge_units */
int std_vector_ClassDefPtr_push_back(); /* merge_units */


                   
#if 0 /* merge_units */
int cArray_int_ctor(char * );
#endif /* merge_units */
OwnedVec * cArray_int_ctor(); /* merge_units */
#define cArray_int_ctor(...) ((int)cArray_int_ctor(__VA_ARGS__)) /* merge_units */


                            
#if 0 /* merge_units */
int cArray_MemberFuncPtr_ctor(char * , int, int);
#endif /* merge_units */
struct ObjC0; struct ObjC0 * cArray_MemberFuncPtr_ctor(); /* merge_units */
#define cArray_MemberFuncPtr_ctor(...) ((int)cArray_MemberFuncPtr_ctor(__VA_ARGS__)) /* merge_units */


                    
#if 0 /* merge_units */
int cArray_FieldDefPtr_ctor(char * , int, int);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Obj003D8EF0; /* merge_units */
#pragma pop /* merge_units */
struct Obj003D8EF0* cArray_FieldDefPtr_ctor(struct Obj003D8EF0* obj, int* src, unsigned char flag); /* merge_units */


                    
#if 0 /* merge_units */
int strrchr(char * , int);
#endif /* merge_units */




#if 0 /* merge_units */
extern char * ScriptPriv_cScriptBase_sClasses;
#endif /* merge_units */
#define ScriptPriv_cScriptBase_sClasses (*(char **)&ScriptPriv_cScriptBase_sClasses) /* merge_units */





#pragma push
#pragma opt_common_subs off
int cScriptBase_addClass(char * arg0, int arg1, signed char arg2, signed char arg3) { extern int cArray_FieldDefPtr_ctor(char * , int, int); extern int strrchr(char * , int); /* merge_units */
    struct { int f60; int f64[2]; char * f6C; } sl;
    int temp_v0;
    char * temp_s0;
    char * var_s4;

    var_s4 = arg0;
    cScriptBase_checkInitTypes();
    temp_v0 = strrchr(var_s4, 0x3A);
    if (temp_v0 != 0) {
        var_s4 = (char *)(temp_v0 + 1);
    }
    if ((F_(var_s4, 0x0, signed char) == 0x63) && (F_(&D_00499C71, F_(var_s4, 0x1, signed char), signed char) & 1)) {
        var_s4 += 1;
    }
    if (cTimerDisable_m_bEnable != 0) {
        Alloc_Lock(9);
    }
    g_ProfileLockDepth += 1;
    temp_s0 = cMemMan_Allocate(0, 0x50, D_004BD3B0, 0x79);
    if (cTimerDisable_m_bEnable != 0) {
        EnableIntc(9);
    }
    g_ProfileLockDepth -= 1;
    if (temp_s0 != NULL) {
        cArray_FieldDefPtr_ctor(temp_s0 + 4, cArrayCapacity_ctor(sl.f64, 5), 1);
        cArray_MemberFuncPtr_ctor(temp_s0 + 0x14, cArrayCapacity_ctor(&sl.f60, 5), 1);
        cArray_int_ctor(temp_s0 + 0x24);
        F_(temp_s0, 0x0, int) = (int)(var_s4);
        F_(temp_s0, 0x34, int) = arg1;
        F_(temp_s0, 0x3C, signed char) = 0;
        F_(temp_s0, 0x40, int) = -1;
        F_(temp_s0, 0x44, signed char) = 0;
        F_(temp_s0, 0x45, signed char) = arg2;
        F_(temp_s0, 0x48, int) = 0;
        F_(temp_s0, 0x4C, signed char) = arg3;
    }
    sl.f6C = temp_s0;
    F_(temp_s0, 0x38, int) = (int) (F_(ScriptPriv_cScriptBase_sClasses, 0x4, int) + 0x64);
    F_(sl.f6C, 0x44, signed char) = 1;
    std_vector_ClassDefPtr_push_back(ScriptPriv_cScriptBase_sClasses, &sl.f6C);
    return F_(sl.f6C, 0x38, int);
}
#pragma pop
#undef D_00499C71 /* merge_units */
#undef cArray_int_ctor /* merge_units */
#undef cArray_MemberFuncPtr_ctor /* merge_units */
#undef ScriptPriv_cScriptBase_sClasses /* merge_units */
static inline void merge_flush_func_003D8C50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D8C50 */

/* merge_units: begin func_003D8E10 */
#pragma push /* merge_units */
#if 0 /* merge_units */
Rel* std_vector_imp_int_1_ctor(Rel* r); /* gsynth: defined below */
#endif /* merge_units */
Rel * std_vector_imp_int_1_ctor(); /* merge_units */



#if 0 /* merge_units */
extern OwnedVec* std_vector_imp_int_1_ctor(OwnedVec* v);
#endif /* merge_units */
Rel * std_vector_imp_int_1_ctor(); /* merge_units */
#define std_vector_imp_int_1_ctor(...) ((OwnedVec *)std_vector_imp_int_1_ctor(__VA_ARGS__)) /* merge_units */





/* push_back: inserts one value at the end. */
int std_vector_ClassDefPtr_push_back(PtrVec* v, int value) {
    return std_vector_pod_int_insert(v, v->data + v->count, 1, value);
}

OwnedVec* cArray_int_ctor(OwnedVec* v) {
    std_vector_imp_int_1_ctor(v);
    v->unk0C = 1;
    return v;
}
/* merge_units: generate this block's code under its own pragmas */
#undef std_vector_imp_int_1_ctor /* merge_units */
static inline void merge_flush_func_003D8E10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D8E10 */

/* merge_units: begin func_003D8E60 */
#pragma push /* merge_units */
Rel* std_vector_imp_int_1_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003D8E60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D8E60 */

/* merge_units: begin func_003D8E80 */
#pragma push /* merge_units */
#if 0 /* merge_units */
Rel* std_vector_imp_MemberFuncPtr_1_ctor(Rel* r); /* gsynth: defined below */
#endif /* merge_units */
Rel * std_vector_imp_MemberFuncPtr_1_ctor(); /* merge_units */



typedef struct ObjC0 {
    char pad[0xC];
    signed char flag;
} ObjC0;

#if 0 /* merge_units */
extern void std_vector_imp_MemberFuncPtr_1_ctor(ObjC0*);
#endif /* merge_units */
Rel * std_vector_imp_MemberFuncPtr_1_ctor(); /* merge_units */




#if 0 /* merge_units */
extern void std_vector_pod_int_reserve(ObjC0*, int);
#endif /* merge_units */




/* Constructor: base init, then std_vector_pod_int_reserve(self, *src) and flag byte at +0xC. */
ObjC0* cArray_MemberFuncPtr_ctor(ObjC0* o, int* src, int flag) { extern void std_vector_pod_int_reserve(ObjC0*, int); /* merge_units */
    std_vector_imp_MemberFuncPtr_1_ctor(o);
    std_vector_pod_int_reserve(o, *src);
    o->flag = flag;
    return o;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003D8E80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D8E80 */

/* merge_units: begin func_003D8ED0 */
#pragma push /* merge_units */
Rel* std_vector_imp_MemberFuncPtr_1_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003D8ED0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D8ED0 */

/* merge_units: begin func_003D8EF0 */
#pragma push /* merge_units */
typedef struct Obj003D8EF0 { char pad[0xC]; unsigned char flag; } Obj003D8EF0;
#if 0 /* merge_units */
extern Rel* std_vector_imp_FieldDefPtr_1_ctor(Rel* obj);
#endif /* merge_units */
Rel * std_vector_imp_FieldDefPtr_1_ctor(); /* merge_units */

#if 0 /* merge_units */
extern void std_vector_pod_int_reserve(Obj003D8EF0* obj, int value);
#endif /* merge_units */




/* Construct from src and flag; returns obj. */
Obj003D8EF0* cArray_FieldDefPtr_ctor(Obj003D8EF0* obj, int* src, unsigned char flag)
{ extern void std_vector_pod_int_reserve(Obj003D8EF0* obj, int value); /* merge_units */
    std_vector_imp_FieldDefPtr_1_ctor((Rel*)obj);
    std_vector_pod_int_reserve(obj, *src);
    obj->flag = flag;
    return obj;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003D8EF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D8EF0 */

/* merge_units: begin func_003D8F40 */
#pragma push /* merge_units */
Rel* std_vector_imp_FieldDefPtr_1_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
static inline void merge_flush_func_003D8F40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D8F40 */

/* merge_units: begin func_003D8F60 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(10)
/* cScriptBase_registerEnum: create a script enum (name, value items with the "scope:" prefix stripped) and register it */
extern "C" {
#if 0 /* merge_units */
void* cMemMan_Allocate(int pool, int size, char* file, int line);
#endif /* merge_units */
namespace mu_func_003D8F60 { extern "C" void* cMemMan_Allocate(int pool, int size, char* file, int line); } /* merge_units */
#define cMemMan_Allocate mu_func_003D8F60::cMemMan_Allocate /* merge_units */


#if 0 /* merge_units */
int strlen(const char* s);
#endif /* merge_units */
namespace mu_func_003D8F60 { extern "C" int strlen(const char* s); } /* merge_units */
#define strlen mu_func_003D8F60::strlen /* merge_units */

char* strrchr(const char* s, int c);
}
struct EItem { int value; char* name; char* full; };
struct EVec { int cap; int count; EItem* data; };
struct SEnum { char* name; EVec items; int pad10; int id; };
struct SReg { int pad; int base; };
extern "C" {
#if 0 /* merge_units */
extern SReg* ScriptPriv_cScriptBase_sEnums;
#endif /* merge_units */
#define ScriptPriv_cScriptBase_sEnums (*(SReg **)&ScriptPriv_cScriptBase_sEnums) /* merge_units */

#if 0 /* merge_units */
void cScriptBase_checkInitTypes(void* src);
#endif /* merge_units */
namespace mu_func_003D8F60 { extern "C" void cScriptBase_checkInitTypes(void* src); } /* merge_units */
#define cScriptBase_checkInitTypes mu_func_003D8F60::cScriptBase_checkInitTypes /* merge_units */

#if 0 /* merge_units */
char* buildNameWithPrefix(void* src);
#endif /* merge_units */
namespace mu_func_003D8F60 { extern "C" char* buildNameWithPrefix(void* src); } /* merge_units */
#define buildNameWithPrefix mu_func_003D8F60::buildNameWithPrefix /* merge_units */


#if 0 /* merge_units */
void cArray_EnumField_ctor(EVec* v, int n, const EItem& fill);
#endif /* merge_units */
OwnedVec* cArray_EnumField_ctor(OwnedVec* v); /* merge_units */
namespace mu_func_003D8F60 { extern "C" void cArray_EnumField_ctor(EVec* v, int n, const EItem& fill); } /* merge_units */
#define cArray_EnumField_ctor mu_func_003D8F60::cArray_EnumField_ctor /* merge_units */


#if 0 /* merge_units */
void std_vector_EnumDefPtr_push_back(SReg* r, SEnum** e);
#endif /* merge_units */
int std_vector_EnumDefPtr_push_back(PtrVec* v, int value); /* merge_units */
namespace mu_func_003D8F60 { extern "C" void std_vector_EnumDefPtr_push_back(SReg* r, SEnum** e); } /* merge_units */
#define std_vector_EnumDefPtr_push_back mu_func_003D8F60::std_vector_EnumDefPtr_push_back /* merge_units */


int cScriptBase_registerEnum(void* src, EItem* items, int n);
}
static inline void Resize_8F60(EVec* v, int n, const EItem& f = EItem()) { cArray_EnumField_ctor(v, n, f); }
#pragma opt_strength_reduction off
int cScriptBase_registerEnum(void* src, EItem* items, int n)
{
    char* name;
    SEnum* e;
    int i;
    SEnum* r;
    cScriptBase_checkInitTypes(src);
    name = buildNameWithPrefix(src);
    e = (SEnum*)SD_Alloc(24, 100);
    if (e) {
        int base = ScriptPriv_cScriptBase_sEnums->base;
        char* d = Dup(name);
        Resize_8F60(&e->items, n);
        e->name = d;
        e->id = base + 10;
    }
    r = e;
    for (i = 0; i < n; i++) {
        EItem* it;
        char* c;
        r->items.data[i] = *items;
        it = &r->items.data[i];
        it->full = it->name;
        c = strrchr(it->name, ':');
        if (c) it->name = c + 1;
        items++;
    }
    std_vector_EnumDefPtr_push_back(ScriptPriv_cScriptBase_sEnums, &r);
    return r->id;
}
#undef cMemMan_Allocate /* merge_units */
#undef strlen /* merge_units */
#undef ScriptPriv_cScriptBase_sEnums /* merge_units */
#undef cScriptBase_checkInitTypes /* merge_units */
#undef buildNameWithPrefix /* merge_units */
#undef cArray_EnumField_ctor /* merge_units */
#undef std_vector_EnumDefPtr_push_back /* merge_units */
static inline void merge_flush_func_003D8F60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D8F60 */

/* merge_units: begin func_003D91F0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern OwnedVec* std_vector_imp_EnumField_ctor(OwnedVec* v);
#endif /* merge_units */
OwnedVec * std_vector_imp_EnumField_ctor(); /* merge_units */





/* push_back: inserts one value at the end. */
int std_vector_EnumDefPtr_push_back(PtrVec* v, int value) {
    return std_vector_pod_int_insert(v, v->data + v->count, 1, value);
}

OwnedVec* cArray_EnumField_ctor(OwnedVec* v) {
    std_vector_imp_EnumField_ctor(v);
    v->unk0C = 1;
    return v;
}
static inline void merge_flush_func_003D91F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D91F0 */

/* merge_units: begin func_003D9240 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void std_vector_imp_EnumField_init(OwnedVec* v, int a1, int a2);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Vec_9470; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct V3_9470; /* merge_units */
#pragma pop /* merge_units */
void std_vector_imp_EnumField_init(struct Vec_9470* v, unsigned int n, const struct V3_9470* val); /* merge_units */




/* Clears the three PtrVec words, then calls std_vector_imp_EnumField_init with the remaining arguments. */
OwnedVec* std_vector_imp_EnumField_ctor(OwnedVec* v, int a1, int a2) { extern void std_vector_imp_EnumField_init(OwnedVec* v, int a1, int a2); /* merge_units */
    v->unk0 = 0;
    v->count = 0;
    v->data = 0;
    std_vector_imp_EnumField_init(v, a1, a2);
    return v;
}
static inline void merge_flush_func_003D9240(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D9240 */

/* merge_units: begin func_003D9280 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern char D_00499C71[];
#endif /* merge_units */
#define D_00499C71 (*(char (*)[])&D_00499C71) /* merge_units */

extern char D_00554F60[];
extern char D_004BD3D8[];
extern char* strrchr(const char* s, int c);
extern char* strncpy(char* d, const char* s, unsigned int n);
extern char* Libc_Strcat(char* d, const char* s);
char* buildNameWithPrefix(char* path)
{
    char* name;
    char* p = strrchr(path, ':');
    if (p) {
        int len; char* s;
        name = p + 1;
        for (p = p - 2; p > path && *p != ':'; p--) {
        }
        if (p > path) s = p + 1; else s = path;
        if ((*s == 'c' || *s == 'n') && (D_00499C71[s[1]] & 1)) s++;
        len = name - s;
        strncpy(D_00554F60, s, len - 2);
        D_00554F60[len - 2] = 0;
        Libc_Strcat(D_00554F60, D_004BD3D8);
    } else {
        name = path;
        D_00554F60[0] = 0;
    }
    if (*name == 'e' && (D_00499C71[name[1]] & 1)) name++;
    Libc_Strcat(D_00554F60, name);
    return D_00554F60;
}
#undef D_00499C71 /* merge_units */
static inline void merge_flush_func_003D9280(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D9280 */

/* merge_units: begin func_003D9400 */
#pragma push /* merge_units */
typedef struct TypeTable003D9400 { char pad[8]; char** types; } TypeTable003D9400;
#if 0 /* merge_units */
extern TypeTable003D9400* ScriptPriv_cScriptBase_sClasses;
#endif /* merge_units */
#define ScriptPriv_cScriptBase_sClasses (*(TypeTable003D9400 **)&ScriptPriv_cScriptBase_sClasses) /* merge_units */


extern void std_vector_int_push_back(void* list, int* value);
/* Add an accepted interface to a script type. */
void cScriptBase_declareMsgUse(int type, int iface)
{
    int i = type - 100;
    std_vector_int_push_back(ScriptPriv_cScriptBase_sClasses->types[i] + 0x24, &iface);
}
/* merge_units: generate this block's code under its own pragmas */
#undef ScriptPriv_cScriptBase_sClasses /* merge_units */
static inline void merge_flush_func_003D9400(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D9400 */

/* merge_units: begin func_003D9440 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


#if 0 /* merge_units */
extern PtrVec* ScriptPriv_cScriptBase_sClasses;  /* global script type table (ScriptType* entries, ids start at 100) */
#endif /* merge_units */
#define ScriptPriv_cScriptBase_sClasses (*(PtrVec **)&ScriptPriv_cScriptBase_sClasses) /* merge_units */







/* Sets field +0x40 of script type 'typeId'. */
void cScriptBase_declareParent(int typeId, int value) {
    int i = typeId - 100;
    ScriptType* type = (ScriptType*)ScriptPriv_cScriptBase_sClasses->data[i];

    type->unk40 = value;
}
/* merge_units: generate this block's code under its own pragmas */
#undef ScriptPriv_cScriptBase_sClasses /* merge_units */
static inline void merge_flush_func_003D9440(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D9440 */

/* merge_units: begin func_003D9470 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma opt_propagation off
#include "tstr_types.h"

struct V3_9470 { float x, y, z; };
struct Vec_9470 { unsigned int cap; unsigned int count; V3_9470* data; };

extern "C" {
extern char D_004BD3E0[];
extern char D_004BD408[];
}

extern "C" void std_vector_imp_EnumField_init(Vec_9470* v, unsigned int n, const V3_9470* val)
{
    if (n) {
        if (n > 0x800000) {
            Libc_Fprintf(_impure_ptr->stream, D_004BD3E0);
            Libc_Abort();
        }
        V3_9470** pdata = &v->data;
        *pdata = (V3_9470*)TStr_Alloc(n * sizeof(V3_9470), D_004BD408, 0x5C);
        v->cap = n;
        V3_9470* end = v->data + n;
        V3_9470* p = v->data;
        for (; p < end; p++) {
            if (p) {
                float x;
                float y;
                float z;
                x = val->x;
                y = val->y;
                z = val->z;
                p->x = x;
                p->y = y;
                p->z = z;
            }
            v->count++;
        }
    }
}
static inline void merge_flush_func_003D9470(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D9470 */

/* merge_units: begin func_003D95D0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_buffer_dtor.h"

extern "C" { char D_004BD3F8[] = "allocator.hh"; }
DEFINE_GUARDED_BUFFER_CALL_DTOR(std_vector_deleter_EnumField_dtor, std_vector_deleter_EnumField_clear, D_004BD3F8)
static inline void merge_flush_func_003D95D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D95D0 */
