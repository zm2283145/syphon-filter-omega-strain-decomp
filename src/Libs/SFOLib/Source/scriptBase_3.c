/*
 * Libs/SFOLib/Source/scriptBase: 8 files, 003D63C0-003D6B40
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003D63C0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
#include "alloc_guard.h"

extern "C" {
extern char D_004BD418[];
extern char D_004BD428[];
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line);
void cMemMan_Deallocate(int pool, void* p, char* file, int line);
void* memcpy(void* d, const void* s, unsigned int n);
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
void *memcpy();
#endif /* merge_units */
#define memcpy(a0, a1, a2) (memcpy((void *)(a0), (void *)(a1), (unsigned int)(a2))) /* merge_units */

int strlen(const char *);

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
void func_003D6680(void* allocation, int pool, int flags, char* file, int line);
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
            func_003D6680(o->v.data, 0, 1, D_004BD418, 0xD3);
        }
        o->v.data = p;
    }
    o->v.count++;
    *o->v.end++ = x;
}
/* merge_units: generate this block's code under its own pragmas */
#undef memcpy /* merge_units */
static inline void merge_flush_func_003D6580(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D6580 */

/* merge_units: begin func_003D6680 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_release.h"

/* Free an allocation under the allocator guard. */
DEFINE_GUARDED_RELEASE(func_003D6680)
static inline void merge_flush_func_003D6680(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D6680 */

/* merge_units: begin func_003D6730 */
#pragma push /* merge_units */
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
void EnumDef_exportData(S6730* s, W6730* w)
{
    int n;
    int i;
    WStr6730(w, s->name);
    n = s->count;
    WInt6730(w, n);
    for (i = 0; i < n; i++) {
        WStr6730(w, s->ents[i].name);
        WInt6730(w, s->ents[i].val);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef ScriptFileBuff_put /* merge_units */
#undef ScriptFileBuff_charsToInts /* merge_units */
#undef ScriptFileBuff_expand /* merge_units */
static inline void merge_flush_func_003D6730(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D6730 */

/* merge_units: begin func_003D68B0 */
#pragma push /* merge_units */
typedef struct Writer { char pad[0xA8]; int* cursor; } Writer;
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


extern char* cScriptBase_getClassName(int key);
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
static inline void Writer_PutInt(Writer* w, int v)
{
    ScriptFileBuff_expand(w, 1);
    *w->cursor++ = v;
}
#pragma opt_strength_reduction off
/* Serialises the name key, the item name/key pairs and the key list. */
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
        Writer_PutString(w, o->items[i]->name);
        Writer_PutString(w, cScriptBase_getClassName(o->items[i]->key));
    }
    n = o->nKeys;
    Writer_PutInt(w, n);
    for (i = 0; i < n; i++)
        Writer_PutString(w, cScriptBase_getClassName(o->keys[i]));
}
/* merge_units: generate this block's code under its own pragmas */
#undef ScriptFileBuff_put /* merge_units */
#undef ScriptFileBuff_charsToInts /* merge_units */
#undef ScriptFileBuff_expand /* merge_units */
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
#define strlen(a0) (strlen((a0))) /* merge_units */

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
#define Libc_Strcpy(a0, a1) ((void)Libc_Strcpy((void *)(a0), (void *)(a1))) /* merge_units */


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
