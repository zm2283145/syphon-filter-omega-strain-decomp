/*
 * SFOGame/Source/Loader: 36 files, 001BF9E0-001BFE90
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_001BF9E0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

void std_swap_vectordeleterR_vectordeleterR_10(PtrVec* a, PtrVec* b) {
    if (a != b) {
        int t;
        int* p;
        t = a->unk0;
        a->unk0 = b->unk0;
        b->unk0 = t;
        p = a->data;
        a->data = b->data;
        b->data = p;
        t = a->count;
        a->count = b->count;
        b->count = t;
    }
}

/* clear(): count = 0. */
void std_vector_deleter_cTimedEvent_clear(PtrVec* v) {
    v->count = 0;
}

/* clear(): count = 0. */
void std_vector_deleter_cTargetZRotationStackSlot_clear(PtrVec* v) {
    v->count = 0;
}

/* clear(): count = 0. */
void std_vector_deleter_tItem_clear(PtrVec* v) {
    v->count = 0;
}
static inline void merge_flush_func_001BF9E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001BF9E0 */

/* merge_units: begin func_001BFA50 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_release_dtor.h"

/* Destroy a vector through its allocator, optionally delete. */
extern "C" { char D_0049ECD8[] = "allocator.hh"; }
DEFINE_VECTOR_RELEASE_DTOR(std_vector_deleter_cSkaSliderValue_dtor, std_vector_deleter_cSkaSliderValue_clear, opDelete_cSkaSliderValueP_int_bool_charP_etc, D_0049ECD8)
static inline void merge_flush_func_001BFA50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001BFA50 */

/* merge_units: begin func_001BFAD0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_destroy_release.h"

/* Destroy and free an allocation under the allocator guard. */
DEFINE_GUARDED_DESTROY_RELEASE(opDelete_cSkaSliderValueP_int_bool_charP_etc, cSplinedMotion_Scalar0To1_dtor)
static inline void merge_flush_func_001BFAD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001BFAD0 */

/* merge_units: begin human_1BFBB0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_destroy_dtor.h"
extern "C" { char D_0049ECC8[] = "allocator.hh"; }

/* Destroy a vector: destroy elements, free the buffer, optionally delete. */
DEFINE_VECTOR_DESTROY_DTOR(std_vector_deleter_cSkaSwitchValue_dtor, std_vector_deleter_cSkaSwitchValue_clear)
static inline void merge_flush_human_1BFBB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end human_1BFBB0 */

/* merge_units: begin func_001BFCA0 */
#pragma push /* merge_units */
/* clear(): count = 0. */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_001BFCA0 { extern "C" /* merge_units */
void std_vector_deleter_cSkaSwitchValue_clear(PtrVec* v) {
    v->count = 0;
}
} /* merge_units */
#pragma pop /* merge_units */
#define std_vector_deleter_cSkaSwitchValue_clear mu_func_001BFCA0::std_vector_deleter_cSkaSwitchValue_clear /* merge_units */
#undef std_vector_deleter_cSkaSwitchValue_clear /* merge_units */
static inline void merge_flush_func_001BFCA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001BFCA0 */

/* merge_units: begin func_001BFCB0 */
#pragma push /* merge_units */
extern void cSkaSliderValue_dtor(void*, int);
typedef struct G6E1B { char d[0x3C]; } G6E1B;
typedef struct G6C1B { int x; int count; G6E1B* arr; } G6C1B;
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_001BFCB0 { extern "C" /* merge_units */
void std_vector_deleter_cSkaSliderValue_clear(G6C1B* c)
{
    G6E1B* arr = c->arr;
    G6E1B* e = arr + c->count;
    while (arr < e) {
        --e;
        cSkaSliderValue_dtor(e, -1);
    }
    c->count = 0;
}
} /* merge_units */
#pragma pop /* merge_units */
#define std_vector_deleter_cSkaSliderValue_clear mu_func_001BFCB0::std_vector_deleter_cSkaSliderValue_clear /* merge_units */
#undef std_vector_deleter_cSkaSliderValue_clear /* merge_units */
static inline void merge_flush_func_001BFCB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001BFCB0 */

/* merge_units: begin func_001BFD30 */
#pragma push /* merge_units */
#include "loose00_types.h"

#if 0 /* merge_units */
extern int Global_LoadAnimation(int anim);
#endif /* merge_units */
int Global_LoadAnimation(); /* merge_units */



/* Script native: LoadAnimation(id). */
int Script_LoadAnimation(ScriptArg* args) {
    volatile int anim = args[0].i; /* stored to the stack and reloaded */

    Global_LoadAnimation(anim);
    return 0;
}
static inline void merge_flush_func_001BFD30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001BFD30 */

/* merge_units: begin human_1BFD60 */
#pragma push /* merge_units */
typedef struct Str_1BFD60 { unsigned int word; unsigned int length; char* data; } Str_1BFD60;
typedef struct It_1BFD60 { char* p; } It_1BFD60;
#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_ctor_charP(Str_1BFD60* s, char* c);
#endif /* merge_units */
void std_basic_string_char_char_traits_char_ctor_charP(void*, char*); /* merge_units */

extern void std_basic_string_char_char_traits_char_assign_basicstringR(Str_1BFD60* d, Str_1BFD60* s);
extern void* String_Dtor(void* s, short f);
#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_begin(It_1BFD60* out, Str_1BFD60* s);
#endif /* merge_units */
void std_basic_string_char_char_traits_char_begin(); /* merge_units */

#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_end(It_1BFD60* out, Str_1BFD60* s);
#endif /* merge_units */
void std_basic_string_char_char_traits_char_end(); /* merge_units */

#if 0 /* merge_units */
extern int std_opNe_wrapiteratorR_wrapiteratorR(It_1BFD60* a, It_1BFD60* b);
#endif /* merge_units */
int std_opNe_wrapiteratorR_wrapiteratorR(); /* merge_units */

#if 0 /* merge_units */
extern char* std_wrap_iterator_basic_string_char_charPtr_opMul(It_1BFD60* a);
#endif /* merge_units */
unsigned char * std_wrap_iterator_basic_string_char_charPtr_opMul(); /* merge_units */
#define std_wrap_iterator_basic_string_char_charPtr_opMul(...) ((char *)std_wrap_iterator_basic_string_char_charPtr_opMul(__VA_ARGS__)) /* merge_units */

#if 0 /* merge_units */
extern void std_wrap_iterator_basic_string_char_charPtr_opInc(It_1BFD60* a);
#endif /* merge_units */
ByteIter * std_wrap_iterator_basic_string_char_charPtr_opInc(); /* merge_units */

#if 0 /* merge_units */
extern char* std_basic_string_char_char_traits_char_c_str(Str_1BFD60* s);
#endif /* merge_units */
char* std_basic_string_char_char_traits_char_c_str(void*); /* merge_units */

extern void cLoader_LoadSingleAnimation_FromHogWithLevelSpecificAnimations(void* mgr, char* name);
extern void* D_004FFBD8;
static inline void Ctor_1BFD60(Str_1BFD60* s) { s->word = 0; s->length = 0; s->data = 0; }

#pragma opt_propagation off
int Global_LoadAnimation(char* name)
{ extern void std_basic_string_char_char_traits_char_ctor_charP(Str_1BFD60* s, char* c); extern char* std_basic_string_char_char_traits_char_c_str(Str_1BFD60* s); /* merge_units */
    It_1BFD60 it;
    It_1BFD60 end;
    Str_1BFD60 s;
    { Str_1BFD60* ps = &s; ps->word = 0; ps->length = 0; ps->data = 0; }
    if (name[0]) {
        Str_1BFD60 t;
        std_basic_string_char_char_traits_char_ctor_charP(&t, name);
        std_basic_string_char_char_traits_char_assign_basicstringR(&s, &t);
        String_Dtor(&t, 0);
        std_basic_string_char_char_traits_char_begin(&it, &s);
        std_basic_string_char_char_traits_char_end(&end, &s);
        while (std_opNe_wrapiteratorR_wrapiteratorR(&it, &end)) {
            if (*std_wrap_iterator_basic_string_char_charPtr_opMul(&it) >= 'A' && *std_wrap_iterator_basic_string_char_charPtr_opMul(&it) <= 'Z') *std_wrap_iterator_basic_string_char_charPtr_opMul(&it) += 0x20;
            std_wrap_iterator_basic_string_char_charPtr_opInc(&it);
        }
    } else {
        Str_1BFD60 t2;
        std_basic_string_char_char_traits_char_ctor_charP(&t2, name);
        std_basic_string_char_char_traits_char_assign_basicstringR(&s, &t2);
        String_Dtor(&t2, 0);
    }
    cLoader_LoadSingleAnimation_FromHogWithLevelSpecificAnimations(D_004FFBD8, std_basic_string_char_char_traits_char_c_str(&s));
    String_Dtor(&s, 0);
}
#undef std_wrap_iterator_basic_string_char_charPtr_opMul /* merge_units */
static inline void merge_flush_human_1BFD60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end human_1BFD60 */

/* merge_units: begin func_001BFE90 */
#pragma push /* merge_units */
int std_opNe_wrapiteratorR_wrapiteratorR(Iter* a, Iter* b) {
    return !(a->p == b->p);
}

/* Advance a byte iterator. */
ByteIter* std_wrap_iterator_basic_string_char_charPtr_opInc(ByteIter* it) {
    it->p = it->p + 1;
    return it;
}

unsigned char* std_wrap_iterator_basic_string_char_charPtr_opMul(ByteIter* it) {
    return it->p;
}
static inline void merge_flush_func_001BFE90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001BFE90 */

/* merge_units: begin func_001BFEE0 */
#pragma push /* merge_units */
typedef struct SB_1BFEE0 { unsigned char len : 7; unsigned char isLong : 1; } SB_1BFEE0;
typedef union SW_1BFEE0 { unsigned int word; SB_1BFEE0 b; } SW_1BFEE0;
typedef struct SS_1BFEE0 { SW_1BFEE0 h; unsigned int length; char* data; } SS_1BFEE0;
void std_basic_string_char_char_traits_char_end(char** out, SS_1BFEE0* s)
{
    char* d;
    unsigned int n;
    if (!(s->h.word & 1)) { d = (char*)s + 1; n = (unsigned char)(((unsigned long long)*(unsigned char*)s << 56) >> 57); }
    else { d = s->data; n = s->length; }
    *out = d + n;
}
static inline void merge_flush_func_001BFEE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001BFEE0 */

/* merge_units: begin func_001BFF20 */
#pragma push /* merge_units */
typedef struct Str_1BFF20 { unsigned int w0; int w4; char* ptr; } Str_1BFF20;
void std_basic_string_char_char_traits_char_begin(char** out, Str_1BFF20* s)
{
    *out = (s->w0 & 1) ? s->ptr : (char*)s + 1;
}
static inline void merge_flush_func_001BFF20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001BFF20 */

/* merge_units: begin func_001BFF40 */
#pragma push /* merge_units */
typedef struct Str_1BFF40 { unsigned int word; unsigned int length; char* data; } Str_1BFF40;
typedef struct TN_1BFF40 { char pad[0x18]; void* anim; } TN_1BFF40;
typedef struct It_1BFF40 { TN_1BFF40* n; } It_1BFF40;
typedef struct { char d[0xA0]; } __attribute__((aligned(16))) File_1BFF40;
extern int SkaRegistry_AllModelsHaveKey(void* mgr, char* name);
extern int sprintf(char* buf, const char* fmt, ...);
extern void* cHogList_Get(void* fs, char* path);
#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_ctor_charP(Str_1BFF40* s, char* c);
#endif /* merge_units */



#if 0 /* merge_units */
extern void opAdd_cStringR_charP(Str_1BFF40* out, Str_1BFF40* a, char* b);
#endif /* merge_units */
int opAdd_cStringR_charP(); /* merge_units */




#if 0 /* merge_units */
extern char* std_basic_string_char_char_traits_char_c_str(Str_1BFF40* s);
#endif /* merge_units */

extern void cFileMan_ctor_charP_cHogFileR_bool(File_1BFF40* f, char* name, void* h, int x);
extern void* cLoader_AllocateAndFillAnimationBuffer(void* mgr, File_1BFF40* f);
extern void std_tree_pair_cString_value_compare_begin(It_1BFF40* out, void* tree);
#if 0 /* merge_units */
extern void std_tree_pair_cString_value_compare_end(It_1BFF40* out, void* tree);
#endif /* merge_units */
void std_tree_pair_cString_value_compare_end(); /* merge_units */




extern void cSkaAnimationSet_AddAnimation_cStringR_cSkaAnimDataR(void* anim, Str_1BFF40* name, void* r);
extern void std_red_black_tree_1_increment(It_1BFF40* it);
extern void* cFileMan_dtor(void* f, short x);
extern char D_0048B2F8[];
extern char D_004FFB8C[];
extern char D_004FFBC0[];
static inline int Eq_1BFF40(void* a, void* b) { return a == b; }
void cLoader_LoadSingleAnimation_FromHogWithLevelSpecificAnimations(void* mgr, char* name)
{ extern void std_basic_string_char_char_traits_char_ctor_charP(Str_1BFF40* s, char* c); extern char* std_basic_string_char_char_traits_char_c_str(Str_1BFF40* s); /* merge_units */
    It_1BFF40 it;
    It_1BFF40 b;
    It_1BFF40 e;
    Str_1BFF40 s1;
    Str_1BFF40 s2;
    Str_1BFF40 s3;
    char buf[0x88];
    File_1BFF40 file;
    void* h;
    void* r;
    if (SkaRegistry_AllModelsHaveKey(mgr, name)) return;
    sprintf(buf, "%s\\COMMON\\SKALEVEL.HOG", D_0048B2F8);
    h = cHogList_Get(D_004FFB8C, buf);
    if (!h) return;
    std_basic_string_char_char_traits_char_ctor_charP(&s1, name);
    opAdd_cStringR_charP(&s2, &s1, ".ska");
    cFileMan_ctor_charP_cHogFileR_bool(&file, std_basic_string_char_char_traits_char_c_str(&s2), h, 0);
    String_Dtor(&s2, 0);
    String_Dtor(&s1, 0);
    r = cLoader_AllocateAndFillAnimationBuffer(mgr, &file);
    if (r) {
        std_tree_pair_cString_value_compare_begin(&b, D_004FFBC0);
        it.n = b.n;
        std_tree_pair_cString_value_compare_end(&e, D_004FFBC0);
        h = e.n;
        while (Eq_1BFF40(it.n, h) ^ 1) {
            std_basic_string_char_char_traits_char_ctor_charP(&s3, name);
            cSkaAnimationSet_AddAnimation_cStringR_cSkaAnimDataR(it.n->anim, &s3, r);
            String_Dtor(&s3, 0);
            std_red_black_tree_1_increment(&it);
        }
    }
    cFileMan_dtor(&file, -1);
}
static inline void merge_flush_func_001BFF40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001BFF40 */

/* merge_units: begin func_001C00C0 */
#pragma push /* merge_units */
void std_tree_pair_cString_value_compare_end(Iter* out, Tree* t) {
    out->p = &t->header;
}
static inline void merge_flush_func_001C00C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C00C0 */

/* merge_units: begin func_001C00D0 */
#pragma push /* merge_units */
typedef struct String { int w[3]; } String;
#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_ctor_basicstringR(String* dst, String* src);
#endif /* merge_units */
int std_basic_string_char_char_traits_char_ctor_basicstringR(String* dst, String* src); /* merge_units */



extern void std_basic_string_char_char_traits_char_append_charP(String* s, int arg);
extern void* String_Dtor(void* s, short flags);


/* Copies src, transforms the copy with arg, and assigns it to dst. */
int opAdd_cStringR_charP(String* dst, String* src, int arg)
{
    String tmp;
    std_basic_string_char_char_traits_char_ctor_basicstringR(&tmp, src);
    std_basic_string_char_char_traits_char_append_charP(&tmp, arg);
    std_basic_string_char_char_traits_char_ctor_basicstringR(dst, &tmp);
    String_Dtor(&tmp, 0);
    return 0;
}
static inline void merge_flush_func_001C00D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C00D0 */

/* merge_units: begin func_001C0130 */
#pragma push /* merge_units */
extern char D_0049EE30[]; /* format string */
extern void cHogList_Close(void* target, const char* text);

/* Formats D_0048B2F8 into a local buffer and passes it to cHogList_Close. */
void cLoader_CloseHogWithLevelSpecificAnimations(void* self, void* target)
{
    char buf[0x80];
    sprintf(buf, D_0049EE30, D_0048B2F8);
    cHogList_Close(target, buf);
}
static inline void merge_flush_func_001C0130(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C0130 */

/* merge_units: begin func_001C0180 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void cHogList_Open(void* target, char* text, int a, int b);
#endif /* merge_units */
void* cHogList_Open(void* target, char* text, int a, int b); /* merge_units */




/* Formats D_0048B2F8 with the D_0049EE30 format and passes the text to cHogList_Open. */
void cLoader_OpenHogWithLevelSpecificAnimations_ForAccessByInitScript(void* self, void* target)
{
    char buf[0x80];
    sprintf(buf, D_0049EE30, D_0048B2F8);
    cHogList_Open(target, buf, 1, 0);
}
static inline void merge_flush_func_001C0180(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C0180 */

/* merge_units: begin func_001C01D0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
struct Str_1C01D0 { unsigned int word; unsigned int length; char* data; };
struct It_1C01D0 { char* p; };
struct Pair_1C01D0 { Str_1C01D0 key; void* val; };
struct Ins_1C01D0 { void* node; unsigned char inserted; };
struct Tbl_1C01D0 { int f0; int count; };
struct Arc_1C01D0 { char pad0[0x148]; Tbl_1C01D0* f148; };
struct Ska_1C01D0 {
    int f0;
    char v4[0x10];
    char v14[0x10];
    char v24[0x10];
    char v34[0x10];
    char v44[0x10];
    int f54;
    int f58;
};
extern "C" {
int sprintf(char* buf, const char* fmt, ...);
#if 0 /* merge_units */
Arc_1C01D0* cHogList_Open(void* a, char* name, int b, int c);
#endif /* merge_units */
namespace mu_func_001C01D0 { extern "C" Arc_1C01D0* cHogList_Open(void* a, char* name, int b, int c); } /* merge_units */
#define cHogList_Open mu_func_001C01D0::cHogList_Open /* merge_units */



void* cMemMan_Allocate(int pool, int size, char* file, int line);
#if 0 /* merge_units */
void cArray_cString4_ctor(void*);
#endif /* merge_units */
struct LoaderOwnedVec; /* merge_units */
LoaderOwnedVec* cArray_cString4_ctor(LoaderOwnedVec* self); /* merge_units */
namespace mu_func_001C01D0 { extern "C" void cArray_cString4_ctor(void*); } /* merge_units */
#define cArray_cString4_ctor mu_func_001C01D0::cArray_cString4_ctor /* merge_units */


#if 0 /* merge_units */
void cArray_charPtr_ctor(void*);
#endif /* merge_units */
struct LoaderOwnedVec; /* merge_units */
LoaderOwnedVec* cArray_charPtr_ctor(LoaderOwnedVec* self); /* merge_units */
namespace mu_func_001C01D0 { extern "C" void cArray_charPtr_ctor(void*); } /* merge_units */
#define cArray_charPtr_ctor mu_func_001C01D0::cArray_charPtr_ctor /* merge_units */


#if 0 /* merge_units */
void cAssocArray_cString16N_3_int_ctor(void*);
#endif /* merge_units */
void* cAssocArray_cString16N_3_int_ctor(void* self); /* merge_units */
namespace mu_func_001C01D0 { extern "C" void cAssocArray_cString16N_3_int_ctor(void*); } /* merge_units */
#define cAssocArray_cString16N_3_int_ctor mu_func_001C01D0::cAssocArray_cString16N_3_int_ctor /* merge_units */


#if 0 /* merge_units */
void cArray_cSkaNodePtr_ctor(void*);
#endif /* merge_units */
struct LoaderOwnedVec; /* merge_units */
LoaderOwnedVec* cArray_cSkaNodePtr_ctor(LoaderOwnedVec* self); /* merge_units */
namespace mu_func_001C01D0 { extern "C" void cArray_cSkaNodePtr_ctor(void*); } /* merge_units */
#define cArray_cSkaNodePtr_ctor mu_func_001C01D0::cArray_cSkaNodePtr_ctor /* merge_units */


#if 0 /* merge_units */
void cAssocArray_cString16N_2_cSkaAnimationBlendPtr_ctor(void*);
#endif /* merge_units */
void* cAssocArray_cString16N_2_cSkaAnimationBlendPtr_ctor(void* self); /* merge_units */
namespace mu_func_001C01D0 { extern "C" void cAssocArray_cString16N_2_cSkaAnimationBlendPtr_ctor(void*); } /* merge_units */
#define cAssocArray_cString16N_2_cSkaAnimationBlendPtr_ctor mu_func_001C01D0::cAssocArray_cString16N_2_cSkaAnimationBlendPtr_ctor /* merge_units */


int cHogFile_GetBlock_int(Arc_1C01D0* a, int i);
int cHogFile_GetBlockSize(Arc_1C01D0* a, int i);
char* cHogFile_GetBlockName(Arc_1C01D0* a, int i);
void cSkaAnimationSet_InitWithSkasFile_And_AddAllAnimationsFromSkaHog(Ska_1C01D0* p, int a, int b, Arc_1C01D0* c);
#if 0 /* merge_units */
void std_basic_string_char_char_traits_char_ctor_charP(Str_1C01D0* s, char* c);
#endif /* merge_units */
namespace mu_func_001C01D0 { extern "C" void std_basic_string_char_char_traits_char_ctor_charP(Str_1C01D0* s, char* c); } /* merge_units */
#define std_basic_string_char_char_traits_char_ctor_charP mu_func_001C01D0::std_basic_string_char_char_traits_char_ctor_charP /* merge_units */



#if 0 /* merge_units */
void std_basic_string_char_char_traits_char_begin(It_1C01D0* out, Str_1C01D0* s);
#endif /* merge_units */
namespace mu_func_001C01D0 { extern "C" void std_basic_string_char_char_traits_char_begin(It_1C01D0* out, Str_1C01D0* s); } /* merge_units */
#define std_basic_string_char_char_traits_char_begin mu_func_001C01D0::std_basic_string_char_char_traits_char_begin /* merge_units */



#if 0 /* merge_units */
void std_basic_string_char_char_traits_char_end(It_1C01D0* out, Str_1C01D0* s);
#endif /* merge_units */
namespace mu_func_001C01D0 { extern "C" void std_basic_string_char_char_traits_char_end(It_1C01D0* out, Str_1C01D0* s); } /* merge_units */
#define std_basic_string_char_char_traits_char_end mu_func_001C01D0::std_basic_string_char_char_traits_char_end /* merge_units */



#if 0 /* merge_units */
int std_opNe_wrapiteratorR_wrapiteratorR(It_1C01D0* a, It_1C01D0* b);
#endif /* merge_units */
namespace mu_func_001C01D0 { extern "C" int std_opNe_wrapiteratorR_wrapiteratorR(It_1C01D0* a, It_1C01D0* b); } /* merge_units */
#define std_opNe_wrapiteratorR_wrapiteratorR mu_func_001C01D0::std_opNe_wrapiteratorR_wrapiteratorR /* merge_units */



#if 0 /* merge_units */
char* std_wrap_iterator_basic_string_char_charPtr_opMul(It_1C01D0* a);
#endif /* merge_units */
namespace mu_func_001C01D0 { extern "C" char* std_wrap_iterator_basic_string_char_charPtr_opMul(It_1C01D0* a); } /* merge_units */
#define std_wrap_iterator_basic_string_char_charPtr_opMul mu_func_001C01D0::std_wrap_iterator_basic_string_char_charPtr_opMul /* merge_units */



#if 0 /* merge_units */
void std_wrap_iterator_basic_string_char_charPtr_opInc(It_1C01D0* a);
#endif /* merge_units */
namespace mu_func_001C01D0 { extern "C" void std_wrap_iterator_basic_string_char_charPtr_opInc(It_1C01D0* a); } /* merge_units */
#define std_wrap_iterator_basic_string_char_charPtr_opInc mu_func_001C01D0::std_wrap_iterator_basic_string_char_charPtr_opInc /* merge_units */



int std_basic_string_char_char_traits_char_compare_charP(Str_1C01D0* a, char* b);
void nHumanAnimData_BuildAnimations(Ska_1C01D0* p);
#if 0 /* merge_units */
void std_basic_string_char_char_traits_char_ctor_basicstringR(Str_1C01D0* d, Str_1C01D0* s);
#endif /* merge_units */
namespace mu_func_001C01D0 { extern "C" void std_basic_string_char_char_traits_char_ctor_basicstringR(Str_1C01D0* d, Str_1C01D0* s); } /* merge_units */
#define std_basic_string_char_char_traits_char_ctor_basicstringR mu_func_001C01D0::std_basic_string_char_char_traits_char_ctor_basicstringR /* merge_units */



#if 0 /* merge_units */
void std_make_pair_cString_cSkaAnimationSetP(Pair_1C01D0* out, Str_1C01D0* k, Ska_1C01D0* v);
#endif /* merge_units */
struct LoaderObj; /* merge_units */
int std_make_pair_cString_cSkaAnimationSetP(LoaderObj* obj, int a1, int a2); /* merge_units */
namespace mu_func_001C01D0 { extern "C" void std_make_pair_cString_cSkaAnimationSetP(Pair_1C01D0* out, Str_1C01D0* k, Ska_1C01D0* v); } /* merge_units */
#define std_make_pair_cString_cSkaAnimationSetP mu_func_001C01D0::std_make_pair_cString_cSkaAnimationSetP /* merge_units */


void std_tree_pair_cString_value_compare_insert_one_pairR_2(Ins_1C01D0* out, void* t, Pair_1C01D0* k);
void* String_Dtor(void* s, short f);
}
extern "C" void cLoader_LoadCoreAnimations(void* self, void* fs)
{
    char buf[0x80];
    Arc_1C01D0* tex;
    Arc_1C01D0* a;
    int n;
    int i;
    sprintf(buf, "%s\\COMMON\\SKA.HOG", D_0048B2F8);
    tex = cHogList_Open(fs, buf, 0, 0);
    sprintf(buf, "%s\\COMMON\\SKAS.HOG", D_0048B2F8);
    a = cHogList_Open(fs, buf, 0, 0);
    n = a->f148->count;
    for (i = 0; i < n; i++) {
        Ska_1C01D0* p;
        {
            AllocGuard g;
            p = (Ska_1C01D0*)cMemMan_Allocate(0, 0x5C, "Loader.cc", 0x637);
        }
        if (p) {
            p->f0 = 0;
            cArray_cString4_ctor(p->v4);
            cArray_charPtr_ctor(p->v14);
            cAssocArray_cString16N_3_int_ctor(p->v24);
            cArray_cSkaNodePtr_ctor(p->v34);
            cAssocArray_cString16N_2_cSkaAnimationBlendPtr_ctor(p->v44);
            p->f54 = 0;
            p->f58 = 0;
        }
        {
            int x = cHogFile_GetBlock_int(a, i);
            cSkaAnimationSet_InitWithSkasFile_And_AddAllAnimationsFromSkaHog(p, x, cHogFile_GetBlockSize(a, i), tex);
        }
        {
            Str_1C01D0 s;
            It_1C01D0 it;
            It_1C01D0 end;
            std_basic_string_char_char_traits_char_ctor_charP(&s, cHogFile_GetBlockName(a, i));
            std_basic_string_char_char_traits_char_begin(&it, &s);
            std_basic_string_char_char_traits_char_end(&end, &s);
            while (std_opNe_wrapiteratorR_wrapiteratorR(&it, &end)) {
                if (*std_wrap_iterator_basic_string_char_charPtr_opMul(&it) >= 'a' && *std_wrap_iterator_basic_string_char_charPtr_opMul(&it) <= 'z') *std_wrap_iterator_basic_string_char_charPtr_opMul(&it) -= 0x20;
                std_wrap_iterator_basic_string_char_charPtr_opInc(&it);
            }
            if (!std_basic_string_char_char_traits_char_compare_charP(&s, "FEMALE.SKAS") || !std_basic_string_char_char_traits_char_compare_charP(&s, "MALE.SKAS"))
                nHumanAnimData_BuildAnimations(p);
            {
                Ins_1C01D0 r;
                Str_1C01D0 t;
                Pair_1C01D0 pa;
                Pair_1C01D0 pb;
                std_basic_string_char_char_traits_char_ctor_basicstringR(&t, &s);
                std_make_pair_cString_cSkaAnimationSetP(&pa, &t, p);
                std_basic_string_char_char_traits_char_ctor_basicstringR(&pb.key, &pa.key);
                pb.val = pa.val;
                std_tree_pair_cString_value_compare_insert_one_pairR_2(&r, D_004FFBC0, &pb);
                String_Dtor(&pb, 0);
                String_Dtor(&pa, 0);
                String_Dtor(&t, 0);
            }
            String_Dtor(&s, 0);
        }
    }
}
#undef cHogList_Open /* merge_units */
#undef cArray_cString4_ctor /* merge_units */
#undef cArray_charPtr_ctor /* merge_units */
#undef cAssocArray_cString16N_3_int_ctor /* merge_units */
#undef cArray_cSkaNodePtr_ctor /* merge_units */
#undef cAssocArray_cString16N_2_cSkaAnimationBlendPtr_ctor /* merge_units */
#undef std_basic_string_char_char_traits_char_ctor_charP /* merge_units */
#undef std_basic_string_char_char_traits_char_begin /* merge_units */
#undef std_basic_string_char_char_traits_char_end /* merge_units */
#undef std_opNe_wrapiteratorR_wrapiteratorR /* merge_units */
#undef std_wrap_iterator_basic_string_char_charPtr_opMul /* merge_units */
#undef std_wrap_iterator_basic_string_char_charPtr_opInc /* merge_units */
#undef std_basic_string_char_char_traits_char_ctor_basicstringR /* merge_units */
#undef std_make_pair_cString_cSkaAnimationSetP /* merge_units */
static inline void merge_flush_func_001C01D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C01D0 */

/* merge_units: begin func_001C0500 */
#pragma push /* merge_units */
#include "Loader_types.h"

/*
 * Matched functions (byte-identical with the retail executable).
 * Loader.cc
 */


#if 0 /* merge_units */
extern int std_basic_string_char_char_traits_char_ctor_basicstringR(LoaderObj* obj, int a1);
#endif /* merge_units */



/* Initialise via std_basic_string_char_char_traits_char_ctor_basicstringR, then store a2 in unk0C. */
int std_make_pair_cString_cSkaAnimationSetP(LoaderObj* obj, int a1, int a2) { extern int std_basic_string_char_char_traits_char_ctor_basicstringR(LoaderObj* obj, int a1); /* merge_units */
    int result;

    result = std_basic_string_char_char_traits_char_ctor_basicstringR(obj, a1);
    obj->unk0C = a2;
    return result;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001C0500(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C0500 */

/* merge_units: begin func_001C0540 */
#pragma push /* merge_units */
extern void std_tree_pair_cString16N_value_compare_cAllocator_pair_ctor_valuecompareR_cAllocatorR_2(void* self, int* a, int* b);

/* Calls std_tree_pair_cString16N_value_compare_cAllocator_pair_ctor_valuecompareR_cAllocatorR_2 with two scratch outputs; returns self. */
void* cAssocArray_cString16N_2_cSkaAnimationBlendPtr_ctor(void* self)
{
    int a;
    int b;
    std_tree_pair_cString16N_value_compare_cAllocator_pair_ctor_valuecompareR_cAllocatorR_2(self, &a, &b);
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001C0540(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C0540 */

/* merge_units: begin func_001C0570 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "tree_node_free.h"
DEFINE_TREE_ROOT_DTOR(std_map_cString16N_2_cSkaAnimationBlendPtr_cAllocator_pair_dtor, std_tree_pair_cString16N_value_compare_cAllocator_pair_destroy_nodeP_2)
static inline void merge_flush_func_001C0570(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C0570 */

/* merge_units: begin func_001C05E0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Loader.cc
 */


#if 0 /* merge_units */
extern PtrVec* std_vector_imp_cSkaNodePtr_1_ctor(PtrVec* v);
#endif /* merge_units */
Rel * std_vector_imp_cSkaNodePtr_1_ctor(); /* merge_units */
#define std_vector_imp_cSkaNodePtr_1_ctor(...) ((PtrVec *)std_vector_imp_cSkaNodePtr_1_ctor(__VA_ARGS__)) /* merge_units */



/* Construct an empty vector that owns its elements. */
LoaderOwnedVec* cArray_cSkaNodePtr_ctor(LoaderOwnedVec* self) {
    std_vector_imp_cSkaNodePtr_1_ctor(&self->vec);
    self->owns = 1;
    return self;
}
#undef std_vector_imp_cSkaNodePtr_1_ctor /* merge_units */
static inline void merge_flush_func_001C05E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C05E0 */

/* merge_units: begin func_001C0610 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "buf_holder_dtor.h"

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR(std_vector_cSkaNodePtr_dtor)
static inline void merge_flush_func_001C0610(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C0610 */

/* merge_units: begin func_001C0700 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Loader.cc
 */


/* Zero-initialise a three-word vector. */
Rel* std_vector_imp_cSkaNodePtr_1_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001C0700(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C0700 */

/* merge_units: begin func_001C0720 */
#pragma push /* merge_units */
extern void std_tree_pair_cString16N_value_compare_cAllocator_pair_ctor_valuecompareR_cAllocatorR(void* self, int* a, int* b);

/* Calls std_tree_pair_cString16N_value_compare_cAllocator_pair_ctor_valuecompareR_cAllocatorR with two scratch outputs (discarded); returns self. */
void* cAssocArray_cString16N_3_int_ctor(void* self) {
    int first;
    int second;
    std_tree_pair_cString16N_value_compare_cAllocator_pair_ctor_valuecompareR_cAllocatorR(self, &first, &second);
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001C0720(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C0720 */

/* merge_units: begin func_001C0750 */
#pragma push /* merge_units */
#pragma cplusplus on
DEFINE_TREE_ROOT_DTOR(std_map_cString16N_3_int_cAllocator_pair_dtor, std_tree_pair_cString16N_value_compare_cAllocator_pair_destroy_nodeP)
static inline void merge_flush_func_001C0750(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C0750 */

/* merge_units: begin func_001C07C0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
Rel* std_vector_imp_charPtr_1_ctor(Rel* r); /* gsynth: defined below */
#endif /* merge_units */
Rel * std_vector_imp_charPtr_1_ctor(); /* merge_units */




/*
 * Matched functions (byte-identical with the retail executable).
 * Loader.cc
 */


#if 0 /* merge_units */
extern PtrVec* std_vector_imp_charPtr_1_ctor(PtrVec* v);
#endif /* merge_units */
Rel * std_vector_imp_charPtr_1_ctor(); /* merge_units */
#define std_vector_imp_charPtr_1_ctor(...) ((PtrVec *)std_vector_imp_charPtr_1_ctor(__VA_ARGS__)) /* merge_units */







/* Construct an empty vector that owns its elements. */
LoaderOwnedVec* cArray_charPtr_ctor(LoaderOwnedVec* self) {
    std_vector_imp_charPtr_1_ctor(&self->vec);
    self->owns = 1;
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
#undef std_vector_imp_charPtr_1_ctor /* merge_units */
static inline void merge_flush_func_001C07C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C07C0 */

/* merge_units: begin func_001C07F0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
Rel* std_vector_imp_cString4_ctor(Rel* r); /* gsynth: defined below */
#endif /* merge_units */
Rel * std_vector_imp_cString4_ctor(); /* merge_units */




#if 0 /* merge_units */
extern PtrVec* std_vector_imp_cString4_ctor(PtrVec* v);
#endif /* merge_units */
Rel * std_vector_imp_cString4_ctor(); /* merge_units */
#define std_vector_imp_cString4_ctor(...) ((PtrVec *)std_vector_imp_cString4_ctor(__VA_ARGS__)) /* merge_units */







/* Zero-initialise a three-word vector. */
Rel* std_vector_imp_charPtr_1_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}

/* Construct an empty vector that owns its elements. */
LoaderOwnedVec* cArray_cString4_ctor(LoaderOwnedVec* self) {
    std_vector_imp_cString4_ctor(&self->vec);
    self->owns = 1;
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
#undef std_vector_imp_cString4_ctor /* merge_units */
static inline void merge_flush_func_001C07F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C07F0 */

/* merge_units: begin func_001C0840 */
#pragma push /* merge_units */
/* Zero-initialise a three-word vector. */
Rel* std_vector_imp_cString4_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001C0840(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C0840 */

/* merge_units: begin func_001C0860 */
#pragma push /* merge_units */
/* library prototypes shared by the blocks below (C linkage) */
#if 0 /* merge_units */
int sprintf(void *, const void *, ...);
#endif /* merge_units */



#pragma opt_common_subs off
typedef struct SkNames_c7 { char* n[3]; } SkNames_c7;
extern SkNames_c7 D_0048A310;
extern char D_0053BB70[];
extern int cHogList_OpenProtected(void* a, char* path, int b);
extern int cSkeletonDataBank_AddSkeletonData_charP_cHogFileR(int* out, void* skel, char* name, int hog);
void cLoader_LoadSkeletons(void* self, void* fs) { extern int sprintf(void *, const void *, ...); /* merge_units */
    char path[128];
    SkNames_c7 names;
    int out;
    int hog;
    char** p;
    names = D_0048A310;
    sprintf(path, "%s\\COMMON\\SKEL.HOG", D_0048B2F8);
    hog = cHogList_OpenProtected(fs, path, 0);
    for (p = names.n; **p != 0; p++) {
        cSkeletonDataBank_AddSkeletonData_charP_cHogFileR(&out, D_0053BB70, *p, hog);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001C0860(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C0860 */

/* merge_units: begin func_001C0920 */
#pragma push /* merge_units */
#pragma cplusplus on
struct PopReader_1C0920 { int unk0; int size; unsigned int base; char* cur; };
extern "C" {
extern char D_0049EE88[];
void nGobjManager_AddGOBJ(void* o);
#if 0 /* merge_units */
int cPopulation_SeekBlock(PopReader_1C0920* r, int tag);
#endif /* merge_units */
int cPopulation_SeekBlock(void*, int); /* merge_units */
namespace mu_func_001C0920 { extern "C" int cPopulation_SeekBlock(PopReader_1C0920* r, int tag); } /* merge_units */
#define cPopulation_SeekBlock mu_func_001C0920::cPopulation_SeekBlock /* merge_units */




void* Camera_ConstructStream(void* p, PopReader_1C0920* r);
void cMachine_ShowLoadingScreen(void* a, char* name, int x);
void* GetMachine(void);
}
extern "C" void cLoader_LoadCameras(void* a0, PopReader_1C0920* r)
{
    if (r->cur) {
        int mis;
        cMachine_ShowLoadingScreen(GetMachine(), "Initializing Populated Cameras...", 0);
        mis = (int)((unsigned long long)(unsigned int)r->cur & 3);
        if (mis)
            r->cur += 4 - mis;
        if ((unsigned char)cPopulation_SeekBlock(r, 0x3A4D4143)) {
            int n;
            int i = 0;
            n = *(int*)r->cur;
            r->cur += 4;
            for (; i < n; i++) {
                void* p;
                {
                    AllocGuard g;
                    p = cMemMan_Allocate(0, 0xCF0, D_0049EE88, 0x5C5);
                }
                if (p)
                    p = Camera_ConstructStream(p, r);
                nGobjManager_AddGOBJ(p);
            }
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cPopulation_SeekBlock /* merge_units */
static inline void merge_flush_func_001C0920(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C0920 */

/* merge_units: begin func_001C0A90 */
#pragma push /* merge_units */
#pragma cplusplus on
struct PopReader_1C0A90 { int unk0; int size; unsigned int base; char* cur; };
extern "C" {
#if 0 /* merge_units */
int cPopulation_SeekBlock(PopReader_1C0A90* r, int tag);
#endif /* merge_units */
namespace mu_func_001C0A90 { extern "C" int cPopulation_SeekBlock(PopReader_1C0A90* r, int tag); } /* merge_units */
#define cPopulation_SeekBlock mu_func_001C0A90::cPopulation_SeekBlock /* merge_units */





void* cFireObj_ctor_cPopulationR(void* p, PopReader_1C0A90* r);
}
extern "C" void cLoader_LoadFireObjs(void* a0, PopReader_1C0A90* r)
{
    if (r->cur) {
        int mis;
        cMachine_ShowLoadingScreen(GetMachine(), "Initializing Fire Objects...", 0);
        mis = (int)((unsigned long long)(unsigned int)r->cur & 3);
        if (mis)
            r->cur += 4 - mis;
        if ((unsigned char)cPopulation_SeekBlock(r, 0x3A524946)) {
            int n;
            int i = 0;
            n = *(int*)r->cur;
            r->cur += 4;
            for (; i < n; i++) {
                void* p;
                {
                    AllocGuard g;
                    p = cMemMan_Allocate(0, 0xA0, D_0049EE88, 0x5A2);
                }
                if (p)
                    p = cFireObj_ctor_cPopulationR(p, r);
                nGobjManager_AddGOBJ(p);
            }
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cPopulation_SeekBlock /* merge_units */
static inline void merge_flush_func_001C0A90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C0A90 */

/* merge_units: begin func_001C0C00 */
#pragma push /* merge_units */
typedef struct Pop_001C0C00 { int version; int size; unsigned int base; char* cur; } Pop_001C0C00;
extern unsigned char g_ProfileLockEnabled;
extern int g_ProfileLockDepth;
extern char g_HotboxList[];
void Alloc_Lock(int id);
void EnableIntc(int id);
void* cMemMan_Allocate(int heap, int size, char* file, int line);



#if 0 /* merge_units */
int GetMachine(void);
#endif /* merge_units */





#if 0 /* merge_units */
void cMachine_ShowLoadingScreen(int a, char* b, int c);
#endif /* merge_units */





#if 0 /* merge_units */
int cPopulation_SeekBlock(Pop_001C0C00* r, int tag);
#endif /* merge_units */





void* cBuddyHotbox_ctor(void* p, Pop_001C0C00* r);
void* cHotbox_ctor_cPopulationR_int(void* p, Pop_001C0C00* r, int type);
void cLList_cHotboxPtr_PushBackActual(void* vec, void** val);
void nGobjManager_AddGOBJ(void* p);



static inline void Align_001C0C00(Pop_001C0C00* r)
{
    int mis = (int)((unsigned long long)(unsigned int)r->cur & 3);
    if (mis)
        r->cur += 4 - mis;
}
static inline int ReadInt_001C0C00(Pop_001C0C00* r)
{
    int v = *(int*)r->cur;
    r->cur += 4;
    return v;
}
static inline void* Alloc_001C0C00(int size, int line)
{
    void* p;
    if (g_ProfileLockEnabled) Alloc_Lock(9);
    g_ProfileLockDepth++;
    p = cMemMan_Allocate(0, size, D_0049EE88, line);
    if (g_ProfileLockEnabled) EnableIntc(9);
    g_ProfileLockDepth--;
    return p;
}
void cLoader_LoadHotboxes(void* self, Pop_001C0C00* r)
{ extern int GetMachine(void); extern void cMachine_ShowLoadingScreen(int a, char* b, int c); extern int cPopulation_SeekBlock(Pop_001C0C00* r, int tag); /* merge_units */
    if (r->cur) {
        cMachine_ShowLoadingScreen(GetMachine(), "Initializing Hotboxes...", 0);
        Align_001C0C00(r);
        if ((unsigned char)cPopulation_SeekBlock(r, 0x3A584F42)) {
            int n = ReadInt_001C0C00(r);
            void* p;
            int i;
            for (i = 0; i < n; i++) {
                void* tmp[4];
                if (r->version > 0x35) {
                    int type = ReadInt_001C0C00(r);
                    switch (type) {
                    case 0xC:
                        {
                            void* t = Alloc_001C0C00(0xB0, 0x576);
                            if (t)
                                t = cBuddyHotbox_ctor(t, r);
                            p = t;
                        }
                        break;
                    default:
                        {
                            void* t = Alloc_001C0C00(0xB0, 0x57A);
                            if (t)
                                t = cHotbox_ctor_cPopulationR_int(t, r, type);
                            p = t;
                        }
                        break;
                    }
                } else {
                    {
                        void* t = Alloc_001C0C00(0xB0, 0x57F);
                        if (t)
                            t = cHotbox_ctor_cPopulationR_int(t, r, -1);
                        p = t;
                    }
                }
                tmp[0] = p;
                cLList_cHotboxPtr_PushBackActual(g_HotboxList, tmp);
                nGobjManager_AddGOBJ(p);
            }
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001C0C00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C0C00 */

/* merge_units: begin func_001C0EE0 */
#pragma push /* merge_units */
typedef struct PopReader_1C0EE0 { int unk0; int size; unsigned int base; char* cur; } PopReader_1C0EE0;
typedef struct Inner_1C0EE0 { int a, b, c; char f; } Inner_1C0EE0;
typedef struct VV_1C0EE0 { int cap; int count; char* data; } VV_1C0EE0;
extern int D_004FFBE4;
extern VV_1C0EE0* D_004FFBE8;
#if 0 /* merge_units */
extern int cPopulation_SeekBlock(PopReader_1C0EE0* r, int tag);
#endif /* merge_units */





extern void cMachine_ShowLoadingScreen(void* a, char* name, int x);
extern void* GetMachine(void);
#if 0 /* merge_units */
extern void std_vector_int_ctor_void(Inner_1C0EE0* t);
#endif /* merge_units */
Rel * std_vector_int_ctor_void(); /* merge_units */



extern void std_vector_imp_cArray_int_resize(VV_1C0EE0* v, int n, Inner_1C0EE0* fill);
extern void* std_vector_imp_dtor_13A040(void* t, short flags);
extern void std_vector_pod_int_reserve(void* v, int n);
#if 0 /* merge_units */
extern void std_vector_int_push_back(void* v, int* x);
#endif /* merge_units */
int std_vector_int_push_back(); /* merge_units */



#pragma opt_strength_reduction off
void cLoader_LoadNodeGroups(void* a0, PopReader_1C0EE0* r)
{ extern int cPopulation_SeekBlock(PopReader_1C0EE0* r, int tag); /* merge_units */
    D_004FFBE4 = 0;
    if (r->cur) {
        int mis;
        cMachine_ShowLoadingScreen(GetMachine(), "Initializing Node Groups...", 0);
        mis = (int)((unsigned long long)(unsigned int)r->cur & 3);
        if (mis)
            r->cur += 4 - mis;
        if ((unsigned char)cPopulation_SeekBlock(r, 0x3A505247)) {
            int n;
            n = *(int*)r->cur;
            r->cur += 4;
            if (n) {
                VV_1C0EE0* vv;
                Inner_1C0EE0 tmp;
                int m;
                int i;
                D_004FFBE4 = n;
                vv = D_004FFBE8;
                std_vector_int_ctor_void(&tmp);
                tmp.f = 1;
                std_vector_imp_cArray_int_resize(vv, n, &tmp);
                std_vector_imp_dtor_13A040(&tmp, -1);
                for (i = 0; i < n; i++) {
                    int j;
                    int off = i * 16;
                    m = *(int*)r->cur;
                    r->cur += 4;
                    std_vector_pod_int_reserve(vv->data + off, m);
                    for (j = 0; j < m; j++) {
                        int v[1];
                        v[0] = *(int*)r->cur;
                        r->cur += 4;
                        std_vector_int_push_back(vv->data + off, v);
                    }
                }
            }
        }
    }
}
#pragma opt_strength_reduction reset
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001C0EE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C0EE0 */

/* merge_units: begin func_001C1080 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Loader.cc
 */


extern int std_vector_pod_int_insert(PtrVec* v, int* pos, int n, int value);

/* v.push_back(value): insert one copy at end(). */
int std_vector_int_push_back(PtrVec* v, int value) {
    return std_vector_pod_int_insert(v, v->data + v->count, 1, value);
}

/* Zero-initialise a three-word vector. */
Rel* std_vector_int_ctor_void(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
static inline void merge_flush_func_001C1080(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C1080 */

/* merge_units: begin func_001C10C0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop

#pragma cplusplus on
struct PopReader_1C10C0 { int unk0; int size; unsigned int base; char* cur; };
struct Node_1C10C0 { char pad[0x64]; unsigned int flags; };
struct Vec_1C10C0 { int cap; int count; Node_1C10C0** data; };
extern "C" {
extern Vec_1C10C0* D_004FFBE0;
extern char g_Game[];
#if 0 /* merge_units */
int cPopulation_SeekBlock(PopReader_1C10C0* r, int tag);
#endif /* merge_units */
namespace mu_func_001C10C0 { extern "C" int cPopulation_SeekBlock(PopReader_1C10C0* r, int tag); } /* merge_units */
#define cPopulation_SeekBlock mu_func_001C10C0::cPopulation_SeekBlock /* merge_units */



Node_1C10C0* cNode_ctor_cPopulationR_int(void* p, PopReader_1C10C0* r, int i);
void std_vector_pod_int_resize(Vec_1C10C0* v, int n, void** fill);
void nGobjManager_AddNode(Node_1C10C0* n);
void cGameSystem_AddTeleport(void* w, Node_1C10C0* n);
}
#pragma opt_strength_reduction off
extern "C" void cLoader_LoadNodes(void* a0, PopReader_1C10C0* r)
{
    if (r->cur) {
        int mis;
        cMachine_ShowLoadingScreen(GetMachine(), "Initializing Nodes...", 0);
        mis = (int)((unsigned long long)(unsigned int)r->cur & 3);
        if (mis)
            r->cur += 4 - mis;
        if ((unsigned char)cPopulation_SeekBlock(r, 0x3A444F4E)) {
            int n;
            Vec_1C10C0* list;
            int i;
            n = *(int*)r->cur;
            r->cur += 4;
            list = D_004FFBE0;
            if (n) {
                void* z[1];
                z[0] = 0;
                std_vector_pod_int_resize(list, n, z);
            }
            for (i = 0; i < n; i++) {
                Node_1C10C0* p;
                Node_1C10C0** slot = &list->data[i];
                {
                    AllocGuard g;
                    p = (Node_1C10C0*)cMemMan_Allocate(0, 0x90, D_0049EE88, 0x519);
                }
                if (p)
                    p = cNode_ctor_cPopulationR_int(p, r, i);
                *slot = p;
                nGobjManager_AddNode(list->data[i]);
                Node_1C10C0* q = list->data[i];
                if (q->flags & 0x200)
                    cGameSystem_AddTeleport(g_Game, q);
            }
        }
    }
}
#pragma opt_strength_reduction reset
/* merge_units: generate this block's code under its own pragmas */
#undef cPopulation_SeekBlock /* merge_units */
static inline void merge_flush_func_001C10C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C10C0 */

/* merge_units: begin func_001C12A0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct PopReader_1C12A0 { int unk0; int size; unsigned int base; char* cur; };
extern "C" {
extern void* D_004FFBD4;
#if 0 /* merge_units */
int cPopulation_SeekBlock(PopReader_1C12A0* r, int tag);
#endif /* merge_units */
namespace mu_func_001C12A0 { extern "C" int cPopulation_SeekBlock(PopReader_1C12A0* r, int tag); } /* merge_units */
#define cPopulation_SeekBlock mu_func_001C12A0::cPopulation_SeekBlock /* merge_units */





void* cEnvSettings_ctor(void* p, PopReader_1C12A0* r);
void cLList_cEnvSettingsPtr_PushBackActual(void* list, void** item);
int cLList_cEnvSettingsPtr_Empty(void* list);
void** cLList_cEnvSettingsPtr_opIndex(void* list, int i);
void cEnvMan_SetCurrent(void* list, void* item);
}
extern "C" void cLoader_LoadEnvSettings(void* a0, PopReader_1C12A0* r)
{
    int mis;
    int n;
    void* list;
    int i;
    cMachine_ShowLoadingScreen(GetMachine(), "Initializing Environment Settings...", 0);
    mis = (int)((unsigned long long)(unsigned int)r->cur & 3);
    if (mis)
        r->cur += 4 - mis;
    cPopulation_SeekBlock(r, 0x3A564E45);
    n = *(int*)r->cur;
    r->cur += 4;
    list = D_004FFBD4;
    for (i = 0; i < n; i++) {
        void* p;
        {
            AllocGuard g;
            p = cMemMan_Allocate(0, 0xA8, D_0049EE88, 0x4F3);
        }
        if (p)
            p = cEnvSettings_ctor(p, r);
        void* item[1];
        item[0] = p;
        cLList_cEnvSettingsPtr_PushBackActual(list, item);
        nGobjManager_AddGOBJ(p);
    }
    cEnvMan_SetCurrent(list, cLList_cEnvSettingsPtr_Empty(list) ? 0 : *cLList_cEnvSettingsPtr_opIndex(list, 0));
}
/* merge_units: generate this block's code under its own pragmas */
#undef cPopulation_SeekBlock /* merge_units */
static inline void merge_flush_func_001C12A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C12A0 */
