/*
 * main/GuiMissionStatList: 6 files, 00352750-003527F0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00352750 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "types.h"

/* Container assignment: assign [src.data, src.data + src.count) unless self-assignment. */
struct Tag352750 { char c; };
struct V352750 { int capacity; int count; char* data; };
extern "C" {
#if 0 /* merge_units */
void std_vector_pod_StatType_do_assign(V352750* self, char* first, char* last, Tag352750 tag);
#endif /* merge_units */
struct V352910; /* merge_units */
void std_vector_pod_StatType_do_assign(V352910* v, char* first, char* last); /* merge_units */
namespace mu_func_00352750 { extern "C" void std_vector_pod_StatType_do_assign(V352750* self, char* first, char* last, Tag352750 tag); } /* merge_units */
#define std_vector_pod_StatType_do_assign mu_func_00352750::std_vector_pod_StatType_do_assign /* merge_units */

V352750* std_vector_pod_StatType_opAssign(V352750* self, V352750* src);
}
V352750* std_vector_pod_StatType_opAssign(V352750* self, V352750* src)
{
    if (self != src) {
        Tag352750 tag;
        std_vector_pod_StatType_do_assign(self, src->data, src->data + src->count, tag);
    }
    return self;
}
#undef std_vector_pod_StatType_do_assign /* merge_units */
static inline void merge_flush_func_00352750(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00352750 */

/* merge_units: begin func_003527A0 */
#pragma push /* merge_units */
typedef struct Alloc { char unused; } Alloc;
typedef struct Vec { int begin; int end; int cap; } Vec;
typedef struct Src { int unk0; int count; int data; } Src;
#if 0 /* merge_units */
extern void std_vector_pod_StatType_init(Vec* self, int first, int last, Alloc alloc);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct V3527F0; /* merge_units */
#pragma pop /* merge_units */
void std_vector_pod_StatType_init(struct V3527F0* v, char* first, char* last); /* merge_units */


/* Copy-constructs a range container from src's [data, data+count). */
Vec* std_vector_pod_StatType_ctor(Vec* self, Src* src)
{ extern void std_vector_pod_StatType_init(Vec* self, int first, int last, Alloc alloc); /* merge_units */
    Alloc alloc;
    self->begin = 0;
    self->end = 0;
    self->cap = 0;
    std_vector_pod_StatType_init(self, src->data, src->data + src->count, alloc);
    return self;
}
static inline void merge_flush_func_003527A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003527A0 */

/* merge_units: begin func_003527F0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "tstr_types.h"

struct V3527F0 { unsigned int cap; unsigned int count; char* data; };
extern "C" {
extern char D_004BABF0[];
extern char D_004BAC78[];
}
static inline void Cp3527F0(char* d, const char* f, const char* l) { memcpy(d, f, l - f); }
/* Byte vector constructed from the range [first, last). */
extern "C" void std_vector_pod_StatType_init(V3527F0* v, char* first, char* last)
{
    v->count = v->cap = last - first;
    if (v->count > 0x6000000) {
        Libc_Fprintf(D_00489738->stream, D_004BABF0);
        Libc_Abort();
    }
    if (v->count) {
        { char** pdata = &v->data; *pdata = TStr_Alloc(v->count, D_004BAC78, 0x5C); }
        Cp3527F0(v->data, first, last);
    }
}
static inline void merge_flush_func_003527F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003527F0 */

/* merge_units: begin func_00352910 */
#pragma push /* merge_units */
#pragma cplusplus on

struct V352910 { unsigned int cap; unsigned int count; char* data; };
extern "C" {
extern char D_004BAC10[];
extern char D_004BACB8[];
}
static inline void Cp352910(char* d, const char* f, const char* l) { memcpy(d, f, l - f); }
/* Byte vector assign(first, last): grows the buffer when needed, then copies. */
extern "C" void std_vector_pod_StatType_do_assign(V352910* v, char* first, char* last)
{
    unsigned int n = last - first;
    if (v->cap < n) {
        if (n > 0x6000000) {
            Libc_Fprintf(D_00489738->stream, D_004BAC10);
            Libc_Abort();
        }
        v->count = 0;
        if (v->data) {
            if (v->data) TStr_Free(v->data, D_004BACB8, 0x64);
            v->data = 0;
            v->cap = 0;
        }
        { char** pdata = &v->data; *pdata = TStr_Alloc(n, D_004BAC78, 0x5C); }
        v->cap = n;
    }
    Cp352910(v->data, first, last);
    v->count = n;
}
static inline void merge_flush_func_00352910(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00352910 */

/* merge_units: begin func_00352AD0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_new.h"

extern "C" { char D_004BAC68[] = "guiWidget.hh"; }
DEFINE_GUARDED_NEW_CTOR(ConcreteWidgetClassRep_GuiMissionStatistics_Create, 0x84, D_004BAC68, GuiMissionStatistics_ctor)
static inline void merge_flush_func_00352AD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00352AD0 */

/* merge_units: begin func_00352B80 */
#pragma push /* merge_units */
#pragma cplusplus on

DEFINE_GUARDED_NEW_CTOR(ConcreteWidgetClassRep_GuiMissionStatList_Create, 0xF0, D_004BAC68, GuiMissionStatList_ctor)
static inline void merge_flush_func_00352B80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00352B80 */
