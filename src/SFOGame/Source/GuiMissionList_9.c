/*
 * SFOGame/Source/GuiMissionList: 1 file, 002ACCF0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_002ACCF0 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on
#pragma optimize_for_size on
#include "types.h"

struct Widget {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13();
    virtual int IsA(void* type); /* +0x58 */
};

typedef struct Screen {
    char pad[0x5C];
    int unk5C;            /* +0x5C */
    char pad60[0x90 - 0x60];
    const char* textE[6]; /* +0x90 */
    char padA8[0xB0 - 0xA8];
    Widget* child;        /* +0xB0 */
    char padB4[0xD0 - 0xB4];
    const char* textA[4]; /* +0xD0 */
    const char* textB[5]; /* +0xE0 */
    const char* textC[5]; /* +0xF4 */
} Screen;
extern int D_0048BC28;
extern char D_004ABAB0[];
extern char D_004AB9D0[]; /* fallback text */
/* key formats */
extern "C" void GuiArrayWidget_onAdd(Screen* self);
extern "C" Widget* GuiWidget_FindChild_charP(Screen* self, int id);
extern "C" int sprintf(char* buf, const char* fmt, ...);
extern "C" const char* nGlobalization_GetString_charP(const char* key);

/* Screen init: base init, caches the D_0048BC28 child (type D_004ABAB0) at +0xB0 and looks up the localized text tables (+0xD0/+0xE0/+0xF4/+0x90) from formatted keys. */
extern "C" void GuiMissionList_onAdd(Screen* self)
{
    char key1[0x20];
    char key2[0x20];
    char key3[0x20];
    char key4[0x10];
    Widget* child;
    GuiArrayWidget_onAdd(self);
    child = GuiWidget_FindChild_charP(self, D_0048BC28);
    if (!child || !child->IsA(D_004ABAB0))
    child = 0;
    self->child = child;
    {
    unsigned int i;
    Screen* p;
    for (i = 0, p = self; i < 4; i++, p = (Screen*)((char*)p + 4)) {
    sprintf(key1, "AgentStatus%d", i);
    p->textA[0] = nGlobalization_GetString_charP(key1);
    if (!p->textA[0])
    p->textA[0] = D_004AB9D0;
    }
    }
    {
    unsigned int i;
    Screen* p;
    for (i = 0, p = self; i < 5; i++, p = (Screen*)((char*)p + 4)) {
    sprintf(key2, "PingResult%d", i);
    p->textB[0] = nGlobalization_GetString_charP(key2);
    if (!p->textB[0])
    p->textB[0] = D_004AB9D0;
    }
    }
    {
    unsigned int i;
    Screen* p;
    for (i = 0, p = self; i < 5; i++, p = (Screen*)((char*)p + 4)) {
    sprintf(key3, "FilterType%d", i);
    p->textC[0] = nGlobalization_GetString_charP(key3);
    if (!p->textC[0])
    p->textC[0] = D_004AB9D0;
    }
    }
    {
    int i;
    Screen* p;
    for (i = 0, p = self; i < 6; i++, p = (Screen*)((char*)p + 4)) {
    sprintf(key4, "MisListHeader%d", i);
    p->textE[0] = nGlobalization_GetString_charP(key4);
    }
    }
    self->unk5C -= 4;
}
static inline void merge_flush_func_002ACCF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002ACCF0 */

/* merge_units: begin func_002ACEA0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Probably GuiMissionList.cc: this constructor installs the GuiMissionList vtable
 * and sits just past that unit's known address range (0x002AAC60-0x002ACCF0).
 */

#include "types.h"
#include "loose02_types.h"


extern void* const D_004DDB80[];   /* GuiMissionList vtable */
extern Rel* std_vector_SelectElem_ctor(Rel* r);
extern GuiWidget* GuiArrayWidget_ctor(GuiWidget* self);

/* GuiMissionList constructor. */
GuiMissionListObj* GuiMissionList_ctor(GuiMissionListObj* self) {
    OwnedRel* items;

    GuiArrayWidget_ctor(&self->base);
    items = &self->items;
    self->base.vtable = ((char*)D_004DDB80);
    std_vector_SelectElem_ctor(&items->vec);
    items->owned = 1;
    self->unkA8 = 0;
    self->unkAC = 1;
    self->unkAD = 1;
    self->unkB0 = 0;
    self->unkB4 = 0;
    self->unkB5 = 0;
    self->unkB8 = -1;
    self->unk58 = 2;
    self->unk11C = 0;
    self->unkBC = 0;
    self->unkCC = -1;
    self->unkC4 = -1;
    self->unkC0 = -1;
    return self;
}
static inline void merge_flush_func_002ACEA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002ACEA0 */

/* merge_units: begin func_002ACF30 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "member_dtor_chain.h"

/* Deleting destructor that runs the member destructor. */
DEFINE_MEMBER_DTOR_CHAIN(cArray_SelectElem_dtor, std_vector_deleter_SelectElem_dtor_void_2)
static inline void merge_flush_func_002ACF30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002ACF30 */

/* merge_units: begin func_002ACFA0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "nested_null_dtor.h"

/* Deleting destructor around an out-of-line base destructor. */
extern "C" void* std_vector_deleter_SelectElem_dtor_void_2(void* self, short deleteFlag);
DEFINE_NESTED_NULL_DTOR2_DECLARED_BASE(std_vector_SelectElem_dtor, std_vector_deleter_SelectElem_dtor_void_2)
static inline void merge_flush_func_002ACFA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002ACFA0 */

/* merge_units: begin func_002AD000 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_member_base_dtor.h"

/* Derived destructor: member, then base, optionally delete. */
DEFINE_VTABLE_MEMBER_BASE_DTOR(GuiArrayWidget_dtor, D_004E0D20, 0x60, std_vector_imp_dtor_13A040, GuiWidget_dtor)
static inline void merge_flush_func_002AD000(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002AD000 */

/* merge_units: begin func_002AD080 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


Rel* std_vector_SelectElem_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
static inline void merge_flush_func_002AD080(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002AD080 */

/* merge_units: begin func_002AD0A0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "direct_base_dtor.h"

/* Deleting destructor that runs the base destructor. */
DEFINE_DIRECT_BASE_DTOR(std_vector_imp_SelectElem_dtor, std_vector_deleter_SelectElem_dtor_void_2)
static inline void merge_flush_func_002AD0A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002AD0A0 */

/* merge_units: begin String_Dtor_8 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "stream_string_dtor.h"

/* Destroy a string holder: free heap storage, optionally delete. */
DEFINE_STREAM_STRING_DTOR(String_Dtor_8)
static inline void merge_flush_String_Dtor_8(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end String_Dtor_8 */

/* merge_units: begin func_002AD1F0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "tstr_types.h"
#define DEFINE_VIF_UF(name, T, maxN, halfN, errSym, allocFile, allocLine, swapFn, freeFile, freeLine) \
    struct name##_V { unsigned int cap; unsigned int count; T* data; };       \
    static inline void name##_Construct(T* p, const T* src)                   \
    {                                                                         \
        if (p)                                                                \
            *p = *src;                                                        \
    }                                                                         \
    extern "C" {                                                              \
    extern char errSym[];                                                     \
    extern char allocFile[];                                                  \
    void swapFn(name##_V* a, name##_V* b);                                          \
    extern char freeFile[];                                         \
    }                                                                         \
    extern "C" void name(name##_V* v, T* pos, unsigned int n, const T* value)\
    {                                                                           \
        if (n == 0)                                                             \
            return;                                                             \
        if (n > (maxN) || v->count > (maxN) - n) {                          \
            Libc_Fprintf(D_00489738->stream, errSym);                          \
            Libc_Abort();                                                    \
        }                                                                       \
        if (v->count + n <= v->cap) {                                           \
            T* end = v->data + v->count;                                   \
            unsigned int after = end - pos;                                     \
            if (after < n) {                                                    \
                T* p = end;                                                \
                for (; after < n; n--) {                                        \
                    name##_Construct(p, value);                                     \
                    p++;                                                        \
                    v->count++;                                                 \
                }                                                               \
                for (T* q = pos; q < end; q++, p++) {                      \
                    name##_Construct(p, q);                                         \
                    v->count++;                                                 \
                }                                                               \
            } else {                                                            \
                T* src = end - n;                                          \
                T* dst = end;                                              \
                for (; src < end; src++, dst++) {                               \
                    name##_Construct(dst, src);                                     \
                    v->count++;                                                 \
                }                                                               \
                if (end - (after - n) <= value && value < end)                  \
                    value += n;                                                 \
                T* last = pos + (after - n);                               \
                T* d = end;                                                \
                while (pos < last) {                                            \
                    --last;                                                     \
                    --d;                                                        \
                    d->w = last->w;                                               \
                }                                                               \
            }                                                                   \
            if (n) do {                                                         \
                pos->w = value->w;                                                \
                --n;                                                            \
                ++pos;                                                          \
            } while (n);                                                        \
        } else {                                                                \
            name##_V tmp;                                                          \
            T* dst;                                                        \
            unsigned int newCap;                                                \
            T** tdata;                                                     \
            T* src;                                                        \
            unsigned int* tcount;                                               \
            T* srcEnd;                                                     \
            unsigned int need;                                                  \
            tcount = &tmp.count;                                                \
            tdata = &tmp.data;                                                  \
            tmp.cap = 0;                                                        \
            *tcount = 0;                                                        \
            *tdata = 0;                                                         \
            need = v->count + n;                                                \
            newCap = v->cap ? v->cap : 1;                                       \
            while (need > newCap) {                                             \
                if (newCap < (halfN))                                          \
                    newCap *= 2;                                                \
                else                                                            \
                    newCap = (maxN);                                          \
            }                                                                   \
            *tdata = (T*)TStr_Alloc(newCap * sizeof(T), allocFile, allocLine);     \
            tmp.cap = newCap;                                                   \
            src = v->data;                                                      \
            srcEnd = src + v->count;                                            \
            dst = *tdata;                                                       \
            for (; src < pos; src++, dst++) {                                   \
                name##_Construct(dst, src);                                         \
                (*tcount)++;                                                    \
            }                                                                   \
            for (; n; n--, dst++) {                                             \
                name##_Construct(dst, value);                                       \
                (*tcount)++;                                                    \
            }                                                                   \
            for (; src < srcEnd; src++, dst++) {                                \
                name##_Construct(dst, src);                                         \
                (*tcount)++;                                                    \
            }                                                                   \
            swapFn(&tmp, v);                                                    \
            *tcount = 0; { T* fp_ = tmp.data; if (fp_) { if (fp_) TStr_Free((char*)fp_, freeFile, freeLine); } } \
        }                                                                       \
    }


union E_002AD1F0 { struct { int a, b, c; } w; struct { char b[12]; } c; };
extern "C" { char D_004ABA20[] = "vector::insert length error\n"; }
DEFINE_VIF_UF(std_vector_imp_SelectElem_insert, E_002AD1F0, 0x800000, 0x400000, D_004ABA20, D_004ABA70, 0x5C, std_swap_vectordeleterR_vectordeleterR_25, D_004ABA60, 0x64)
static inline void merge_flush_func_002AD1F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002AD1F0 */
