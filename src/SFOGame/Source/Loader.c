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
#if 0 /* merge_units */
extern int SkaRegistry_AllModelsHaveKey(void* mgr, char* name);
#endif /* merge_units */
unsigned char SkaRegistry_AllModelsHaveKey(); /* merge_units */
#define SkaRegistry_AllModelsHaveKey(...) ((int)SkaRegistry_AllModelsHaveKey(__VA_ARGS__)) /* merge_units */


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



#if 0 /* merge_units */
extern void cFileMan_ctor_charP_cHogFileR_bool(File_1BFF40* f, char* name, void* h, int x);
#endif /* merge_units */
void* cFileMan_ctor_charP_cHogFileR_bool(void* entry, const char* name, void* handle, int extra); /* merge_units */


#if 0 /* merge_units */
extern void* cLoader_AllocateAndFillAnimationBuffer(void* mgr, File_1BFF40* f);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Self_3C50; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct File_3C50; /* merge_units */
#pragma pop /* merge_units */
char* cLoader_AllocateAndFillAnimationBuffer(struct Self_3C50* self, struct File_3C50* f); /* merge_units */


#if 0 /* merge_units */
extern void std_tree_pair_cString_value_compare_begin(It_1BFF40* out, void* tree);
#endif /* merge_units */
void std_tree_pair_cString_value_compare_begin(void*, void*); /* merge_units */


#if 0 /* merge_units */
extern void std_tree_pair_cString_value_compare_end(It_1BFF40* out, void* tree);
#endif /* merge_units */
void std_tree_pair_cString_value_compare_end(); /* merge_units */






extern void cSkaAnimationSet_AddAnimation_cStringR_cSkaAnimDataR(void* anim, Str_1BFF40* name, void* r);
#if 0 /* merge_units */
extern void std_red_black_tree_1_increment(It_1BFF40* it);
#endif /* merge_units */
void std_red_black_tree_1_increment(void*); /* merge_units */


extern void* cFileMan_dtor(void* f, short x);
extern char gDataPath[];
extern char D_004FFB8C[];
extern char D_004FFBC0[];
static inline int Eq_1BFF40(void* a, void* b) { return a == b; }
void cLoader_LoadSingleAnimation_FromHogWithLevelSpecificAnimations(void* mgr, char* name)
{ extern void std_basic_string_char_char_traits_char_ctor_charP(Str_1BFF40* s, char* c); extern char* std_basic_string_char_char_traits_char_c_str(Str_1BFF40* s); extern void cFileMan_ctor_charP_cHogFileR_bool(File_1BFF40* f, char* name, void* h, int x); extern void* cLoader_AllocateAndFillAnimationBuffer(void* mgr, File_1BFF40* f); extern void std_tree_pair_cString_value_compare_begin(It_1BFF40* out, void* tree); extern void std_red_black_tree_1_increment(It_1BFF40* it); /* merge_units */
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
    sprintf(buf, "%s\\COMMON\\SKALEVEL.HOG", gDataPath);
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
#undef SkaRegistry_AllModelsHaveKey /* merge_units */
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
int std_basic_string_char_char_traits_char_ctor_basicstringR(void* d, const void* s); /* merge_units */





#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_append_charP(String* s, int arg);
#endif /* merge_units */
void std_basic_string_char_char_traits_char_append_charP(); /* merge_units */


extern void* String_Dtor(void* s, short flags);


/* Copies src, transforms the copy with arg, and assigns it to dst. */
int opAdd_cStringR_charP(String* dst, String* src, int arg)
{ extern void std_basic_string_char_char_traits_char_ctor_basicstringR(String* dst, String* src); /* merge_units */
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

/* Formats gDataPath into a local buffer and passes it to cHogList_Close. */
void cLoader_CloseHogWithLevelSpecificAnimations(void* self, void* target)
{
    char buf[0x80];
    sprintf(buf, D_0049EE30, gDataPath);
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
int cHogList_Open(void* a, char* name, int b, int c); /* merge_units */






/* Formats gDataPath with the D_0049EE30 format and passes the text to cHogList_Open. */
void cLoader_OpenHogWithLevelSpecificAnimations_ForAccessByInitScript(void* self, void* target)
{ extern void cHogList_Open(void* target, char* text, int a, int b); /* merge_units */
    char buf[0x80];
    sprintf(buf, D_0049EE30, gDataPath);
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





#if 0 /* merge_units */
void* cMemMan_Allocate(int pool, int size, char* file, int line);
#endif /* merge_units */
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line); /* merge_units */
namespace mu_func_001C01D0 { extern "C" void* cMemMan_Allocate(int pool, int size, char* file, int line); } /* merge_units */
#define cMemMan_Allocate mu_func_001C01D0::cMemMan_Allocate /* merge_units */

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





#if 0 /* merge_units */
int std_basic_string_char_char_traits_char_compare_charP(Str_1C01D0* a, char* b);
#endif /* merge_units */
struct SsoString; /* merge_units */
int std_basic_string_char_char_traits_char_compare_charP(SsoString* self, const char* s); /* merge_units */
namespace mu_func_001C01D0 { extern "C" int std_basic_string_char_char_traits_char_compare_charP(Str_1C01D0* a, char* b); } /* merge_units */
#define std_basic_string_char_char_traits_char_compare_charP mu_func_001C01D0::std_basic_string_char_char_traits_char_compare_charP /* merge_units */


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




#if 0 /* merge_units */
void std_tree_pair_cString_value_compare_insert_one_pairR_2(Ins_1C01D0* out, void* t, Pair_1C01D0* k);
#endif /* merge_units */
struct R1C4770; /* merge_units */
struct T1C4770; /* merge_units */
struct K1C4770; /* merge_units */
void std_tree_pair_cString_value_compare_insert_one_pairR_2(R1C4770* out, T1C4770* t, const K1C4770* k); /* merge_units */
namespace mu_func_001C01D0 { extern "C" void std_tree_pair_cString_value_compare_insert_one_pairR_2(Ins_1C01D0* out, void* t, Pair_1C01D0* k); } /* merge_units */
#define std_tree_pair_cString_value_compare_insert_one_pairR_2 mu_func_001C01D0::std_tree_pair_cString_value_compare_insert_one_pairR_2 /* merge_units */

void* String_Dtor(void* s, short f);
}
extern "C" void cLoader_LoadCoreAnimations(void* self, void* fs)
{
    char buf[0x80];
    Arc_1C01D0* tex;
    Arc_1C01D0* a;
    int n;
    int i;
    sprintf(buf, "%s\\COMMON\\SKA.HOG", gDataPath);
    tex = cHogList_Open(fs, buf, 0, 0);
    sprintf(buf, "%s\\COMMON\\SKAS.HOG", gDataPath);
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
#undef cMemMan_Allocate /* merge_units */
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
#undef std_basic_string_char_char_traits_char_compare_charP /* merge_units */
#undef std_basic_string_char_char_traits_char_ctor_basicstringR /* merge_units */
#undef std_make_pair_cString_cSkaAnimationSetP /* merge_units */
#undef std_tree_pair_cString_value_compare_insert_one_pairR_2 /* merge_units */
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
#if 0 /* merge_units */
extern void std_tree_pair_cString16N_value_compare_cAllocator_pair_ctor_valuecompareR_cAllocatorR_2(void* self, int* a, int* b);
#endif /* merge_units */
Map * std_tree_pair_cString16N_value_compare_cAllocator_pair_ctor_valuecompareR_cAllocatorR_2(); /* merge_units */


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
#if 0 /* merge_units */
extern void std_tree_pair_cString16N_value_compare_cAllocator_pair_ctor_valuecompareR_cAllocatorR(void* self, int* a, int* b);
#endif /* merge_units */
Map * std_tree_pair_cString16N_value_compare_cAllocator_pair_ctor_valuecompareR_cAllocatorR(); /* merge_units */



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
extern char gSkeletonDataBank[];
extern int cHogList_OpenProtected(void* a, char* path, int b);
extern int cSkeletonDataBank_AddSkeletonData_charP_cHogFileR(int* out, void* skel, char* name, int hog);
void cLoader_LoadSkeletons(void* self, void* fs) { extern int sprintf(void *, const void *, ...); /* merge_units */
    char path[128];
    SkNames_c7 names;
    int out;
    int hog;
    char** p;
    names = D_0048A310;
    sprintf(path, "%s\\COMMON\\SKEL.HOG", gDataPath);
    hog = cHogList_OpenProtected(fs, path, 0);
    for (p = names.n; **p != 0; p++) {
        cSkeletonDataBank_AddSkeletonData_charP_cHogFileR(&out, gSkeletonDataBank, *p, hog);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001C0860(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C0860 */

/* merge_units: begin func_001C0920 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_001C0920 { extern "C" void* cMemMan_Allocate(int pool, int size, char* file, int line); } /* merge_units */
#pragma pop /* merge_units */
#define cMemMan_Allocate mu_func_001C0920::cMemMan_Allocate /* merge_units */
#pragma cplusplus on
struct PopReader_1C0920 { int unk0; int size; unsigned int base; char* cur; };
extern "C" {
extern char D_0049EE88[];
void nGobjManager_AddGOBJ(void* o);
#if 0 /* merge_units */
int cPopulation_SeekBlock(PopReader_1C0920* r, int tag);
#endif /* merge_units */
int cPopulation_SeekBlock(void* reader, int tag); /* merge_units */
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
#undef cMemMan_Allocate /* merge_units */
#undef cPopulation_SeekBlock /* merge_units */
static inline void merge_flush_func_001C0920(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C0920 */

/* merge_units: begin func_001C0A90 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_001C0A90 { extern "C" void* cMemMan_Allocate(int pool, int size, char* file, int line); } /* merge_units */
#pragma pop /* merge_units */
#define cMemMan_Allocate mu_func_001C0A90::cMemMan_Allocate /* merge_units */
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
#undef cMemMan_Allocate /* merge_units */
#undef cPopulation_SeekBlock /* merge_units */
static inline void merge_flush_func_001C0A90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C0A90 */

/* merge_units: begin func_001C0C00 */
#pragma push /* merge_units */
typedef struct Pop_001C0C00 { int version; int size; unsigned int base; char* cur; } Pop_001C0C00;
extern unsigned char cTimerDisable_m_bEnable;
extern int g_ProfileLockDepth;
extern char cHotboxMan_mHotboxList[];
void Alloc_Lock(int id);
void EnableIntc(int id);
#if 0 /* merge_units */
void* cMemMan_Allocate(int heap, int size, char* file, int line);
#endif /* merge_units */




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
{ extern void* cMemMan_Allocate(int heap, int size, char* file, int line); /* merge_units */
    void* p;
    if (cTimerDisable_m_bEnable) Alloc_Lock(9);
    g_ProfileLockDepth++;
    p = cMemMan_Allocate(0, size, D_0049EE88, line);
    if (cTimerDisable_m_bEnable) EnableIntc(9);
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
                cLList_cHotboxPtr_PushBackActual(cHotboxMan_mHotboxList, tmp);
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





#if 0 /* merge_units */
extern void std_vector_imp_cArray_int_resize(VV_1C0EE0* v, int n, Inner_1C0EE0* fill);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Elem1C4410ResizeVector; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Elem1C4410; /* merge_units */
#pragma pop /* merge_units */
void std_vector_imp_cArray_int_resize(struct Elem1C4410ResizeVector* v, unsigned int n, const struct Elem1C4410* value); /* merge_units */


extern void* std_vector_imp_dtor_13A040(void* t, short flags);
extern void std_vector_pod_int_reserve(void* v, int n);
#if 0 /* merge_units */
extern void std_vector_int_push_back(void* v, int* x);
#endif /* merge_units */
int std_vector_int_push_back(); /* merge_units */





#pragma opt_strength_reduction off
void cLoader_LoadNodeGroups(void* a0, PopReader_1C0EE0* r)
{ extern int cPopulation_SeekBlock(PopReader_1C0EE0* r, int tag); extern void std_vector_imp_cArray_int_resize(VV_1C0EE0* v, int n, Inner_1C0EE0* fill); /* merge_units */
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
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_001C10C0 { extern "C" void* cMemMan_Allocate(int heap, int size, char* file, int line); } /* merge_units */
#pragma pop /* merge_units */
#define cMemMan_Allocate mu_func_001C10C0::cMemMan_Allocate /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop

#pragma cplusplus on
struct PopReader_1C10C0 { int unk0; int size; unsigned int base; char* cur; };
struct Node_1C10C0 { char pad[0x64]; unsigned int flags; };
struct Vec_1C10C0 { int cap; int count; Node_1C10C0** data; };
extern "C" {
extern Vec_1C10C0* D_004FFBE0;
extern char gGameSystem[];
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
                    cGameSystem_AddTeleport(gGameSystem, q);
            }
        }
    }
}
#pragma opt_strength_reduction reset
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Allocate /* merge_units */
#undef cPopulation_SeekBlock /* merge_units */
static inline void merge_flush_func_001C10C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C10C0 */

/* merge_units: begin func_001C12A0 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_001C12A0 { extern "C" void* cMemMan_Allocate(int heap, int size, char* file, int line); } /* merge_units */
#pragma pop /* merge_units */
#define cMemMan_Allocate mu_func_001C12A0::cMemMan_Allocate /* merge_units */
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
#if 0 /* merge_units */
void cLList_cEnvSettingsPtr_PushBackActual(void* list, void** item);
#endif /* merge_units */
int cLList_cEnvSettingsPtr_PushBackActual(StdList* list, int value); /* merge_units */
namespace mu_func_001C12A0 { extern "C" void cLList_cEnvSettingsPtr_PushBackActual(void* list, void** item); } /* merge_units */
#define cLList_cEnvSettingsPtr_PushBackActual mu_func_001C12A0::cLList_cEnvSettingsPtr_PushBackActual /* merge_units */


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
#undef cMemMan_Allocate /* merge_units */
#undef cPopulation_SeekBlock /* merge_units */
#undef cLList_cEnvSettingsPtr_PushBackActual /* merge_units */
static inline void merge_flush_func_001C12A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C12A0 */

/* merge_units: begin func_001C1440 */
#pragma push /* merge_units */
extern int std_list_deleter_voidPtr_insert(int** out, StdList* list, int** pos, int value);

/* list.push_back(value): insert before the sentinel. */
int cLList_cEnvSettingsPtr_PushBackActual(StdList* list, int value) {
    ListInsertArgs it;

    it.pos = &list->header;
    return std_list_deleter_voidPtr_insert(&it.result, list, &it.pos, value);
}
static inline void merge_flush_func_001C1440(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C1440 */

/* merge_units: begin func_001C1470 */
#pragma push /* merge_units */
/* library prototypes shared by the blocks below (C linkage) */
#if 0 /* merge_units */
int sprintf(void *, const void *, ...);
#endif /* merge_units */



#pragma cplusplus on
struct PopReader_1C1470 { int version; int size; unsigned int base; char* cur; };
struct Vec_1C1470 { float x, y, z; };
struct Buf_1C1470 { char b[0x24]; };
struct Loc_1C1470 { Vec_1C1470 v; int pad; Buf_1C1470 buf; };
struct Col_1C1470 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void Activate(int on);
};
extern "C" {
#if 0 /* merge_units */
int cPopulation_SeekBlock(PopReader_1C1470* r, int tag);
#endif /* merge_units */
namespace mu_func_001C1470 { extern "C" int cPopulation_SeekBlock(PopReader_1C1470* r, int tag); } /* merge_units */
#define cPopulation_SeekBlock mu_func_001C1470::cPopulation_SeekBlock /* merge_units */





#if 0 /* merge_units */
Col_1C1470* nGobjManager_LookupGOBJ_int_int(int a, int b);
#endif /* merge_units */
void* nGobjManager_LookupGOBJ_int_int(int, int); /* merge_units */
namespace mu_func_001C1470 { extern "C" Col_1C1470* nGobjManager_LookupGOBJ_int_int(int a, int b); } /* merge_units */
#define nGobjManager_LookupGOBJ_int_int mu_func_001C1470::nGobjManager_LookupGOBJ_int_int /* merge_units */





void cTerrain_AddActivation(Col_1C1470* a, Col_1C1470* b, int c, Col_1C1470* d);
}
static inline void Align_1C1470(PopReader_1C1470* r)
{
    int mis = (int)((unsigned long long)(unsigned int)r->cur & 3);
    if (mis)
        r->cur += 4 - mis;
}
static inline int ReadInt_1C1470(PopReader_1C1470* r)
{
    int v = *(int*)r->cur;
    r->cur += 4;
    return v;
}
static inline float ReadFloat_1C1470(PopReader_1C1470* r)
{
    float v = *(float*)r->cur;
    r->cur += 4;
    return v;
}
static inline void Copy_1C1470(void* d0, void* s0, int n0)
{
    int n = n0; void* d = d0; void* s = s0;
    asm {
        .set noreorder
        blez n, done
        andi $a0, s, 0xF
        andi $a1, d, 0xF
        or $a0, $a0, $a1
        andi $a1, n, 0xF
        or $a0, $a0, $a1
        nop
        bgtz $a0, bytes
        nop
    quads:
        lq $a1, 0(s)
        addiu d, d, 0x10
        addi n, n, -0x10
        addiu s, s, 0x10
        bgtz n, quads
        sq $a1, -0x10(d)
        b done
        nop
    bytes:
        lb $a1, 0(s)
        addiu d, d, 1
        addi n, n, -1
        addiu s, s, 1
        bgtz n, bytes
        sb $a1, -1(d)
        .set reorder
    done:
    }
}
extern "C" void cLoader_ProcessLightsActivation(void* a0, PopReader_1C1470* r)
{
    Align_1C1470(r);
    if ((unsigned char)cPopulation_SeekBlock(r, 0x3A544E50)) {
        int n = ReadInt_1C1470(r);
        int i = 0;
        for (; i < n; i++) {
            Loc_1C1470 L;
            int a = ReadInt_1C1470(r);
            int b = ReadInt_1C1470(r);
            int c = ReadInt_1C1470(r);
            int d = ReadInt_1C1470(r);
            if (c != -1 && d != -1) {
                Col_1C1470* o1 = nGobjManager_LookupGOBJ_int_int(a, b);
                Col_1C1470* o2 = nGobjManager_LookupGOBJ_int_int(c, d);
                if (o1)
                    o1->Activate(1);
                if (o2 && o1)
                    cTerrain_AddActivation(o2, o1, 1, o2);
            }
            Copy_1C1470((void*)&L.buf, r->cur, 0x24);
            r->cur += 0x24;
            L.v.x = *(float*)r->cur; r->cur += 4;
            L.v.y = *(float*)r->cur; r->cur += 4;
            L.v.z = *(float*)r->cur; r->cur += 4;
            r->cur += 4;
            r->cur += 4;
            r->cur += 1;
            Align_1C1470(r);
            if (r->version >= 0x3B) {
                r->cur += 1;
                Align_1C1470(r);
                r->cur += 1;
                Align_1C1470(r);
            }
            r->cur += 4;
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cPopulation_SeekBlock /* merge_units */
#undef nGobjManager_LookupGOBJ_int_int /* merge_units */
static inline void merge_flush_func_001C1470(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C1470 */

/* merge_units: begin func_001C1770 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_001C1770 { extern "C" void* cMemMan_Allocate(int heap, int size, char* file, int line); } /* merge_units */
#pragma pop /* merge_units */
#define cMemMan_Allocate mu_func_001C1770::cMemMan_Allocate /* merge_units */
#pragma cplusplus on
struct PopReader_1C1770 { int version; int size; unsigned int base; char* cur; };
struct Light_1C1770 { void* vt; char pad[0x64]; };
extern "C" {
extern char cGameDirectionalLight_vtable[];
#if 0 /* merge_units */
int cPopulation_SeekBlock(PopReader_1C1770* r, int tag);
#endif /* merge_units */
namespace mu_func_001C1770 { extern "C" int cPopulation_SeekBlock(PopReader_1C1770* r, int tag); } /* merge_units */
#define cPopulation_SeekBlock mu_func_001C1770::cPopulation_SeekBlock /* merge_units */






void* cGameSceneLight_ctor(void* p, PopReader_1C1770* r);
void* cGameDirectionalLight_ctor(void* p, PopReader_1C1770* r);
void cGameLight_dtor(void* p, int f);
}
extern "C" void cLoader_LoadLights(void* a0, PopReader_1C1770* r)
{
    if (r->cur) {
        int mis;
        cMachine_ShowLoadingScreen(GetMachine(), "Initializing Lights...", 0);
        mis = (int)((unsigned long long)(unsigned int)r->cur & 3);
        if (mis)
            r->cur += 4 - mis;
        if ((unsigned char)cPopulation_SeekBlock(r, 0x3A544E50)) {
            {
                int n;
                int i = 0;
                n = *(int*)r->cur;
                r->cur += 4;
                for (; i < n; i++) {
                    void* p;
                    {
                        AllocGuard g;
                        p = cMemMan_Allocate(0, 0x68, D_0049EE88, 0x441);
                    }
                    if (p)
                        p = cGameSceneLight_ctor(p, r);
                    nGobjManager_AddGOBJ(p);
                }
            }
            mis = (int)((unsigned long long)(unsigned int)r->cur & 3);
            if (mis)
                r->cur += 4 - mis;
            if ((unsigned char)cPopulation_SeekBlock(r, 0x3A524944)) {
                int n;
                int i = 0;
                n = *(int*)r->cur;
                r->cur += 4;
                for (; i < n; i++) {
                    if (i < 4) {
                        void* p;
                        {
                            AllocGuard g;
                            p = cMemMan_Allocate(0, 0x68, D_0049EE88, 0x484);
                        }
                        if (p)
                            p = cGameDirectionalLight_ctor(p, r);
                        nGobjManager_AddGOBJ(p);
                    } else {
                        Light_1C1770 tmp;
                        cGameDirectionalLight_ctor(&tmp, r);
                        tmp.vt = cGameDirectionalLight_vtable;
                        cGameLight_dtor(&tmp, 0);
                    }
                }
            }
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Allocate /* merge_units */
#undef cPopulation_SeekBlock /* merge_units */
static inline void merge_flush_func_001C1770(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C1770 */

/* merge_units: begin func_001C1A20 */
#pragma push /* merge_units */
typedef struct G4PopReader {
    int unk0;
    int size;
    unsigned int base;
    int* cur;
} G4PopReader;
extern char gLightMan[];
#if 0 /* merge_units */
extern void cMachine_ShowLoadingScreen(void* h, void* s, int f);
#endif /* merge_units */






#if 0 /* merge_units */
extern int cPopulation_SeekBlock(G4PopReader* r, int tag);
#endif /* merge_units */






extern void cLightMan_AllocateLightSources(void* pool, int type, int count);
static inline void G4_Align(G4PopReader* r)
{
    int m = (unsigned long long)(unsigned int)r->cur % 4;
    if (m) {
        r->cur = (int*)((int)r->cur + (4 - m));
    }
}
void cLoader_PreAllocLights(void* level, G4PopReader* r)
{ extern void cMachine_ShowLoadingScreen(void* h, void* s, int f); extern int cPopulation_SeekBlock(G4PopReader* r, int tag); /* merge_units */
    int n;
    if (r->cur == 0) {
        return;
    }
    cMachine_ShowLoadingScreen(GetMachine(), "Allocating Lights...", 0);
    G4_Align(r);
    if (!(unsigned char)cPopulation_SeekBlock(r, 0x3A544E50)) {
        return;
    }
    n = *r->cur;
    r->cur++;
    cLightMan_AllocateLightSources(gLightMan, 16, n);
    G4_Align(r);
    if (!(unsigned char)cPopulation_SeekBlock(r, 0x3A524944)) {
        return;
    }
    n = *r->cur;
    r->cur++;
    cLightMan_AllocateLightSources(gLightMan, 2, n);
    cLightMan_AllocateLightSources(gLightMan, 4, 0x18);
    cLightMan_AllocateLightSources(gLightMan, 1, 1);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001C1A20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C1A20 */

/* merge_units: begin func_001C1B60 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_001C1B60 { extern "C" void* cMemMan_Allocate(int heap, int size, char* file, int line); } /* merge_units */
#pragma pop /* merge_units */
#define cMemMan_Allocate mu_func_001C1B60::cMemMan_Allocate /* merge_units */
#pragma cplusplus on
struct PopReader_1C1B60 { int unk0; int size; unsigned int base; char* cur; };
struct Sky_1C1B60 { char pad[0x90]; int count; };
extern "C" {
extern char g_LevelDirName[];
#if 0 /* merge_units */
int cPopulation_SeekBlock(PopReader_1C1B60* r, int tag);
#endif /* merge_units */
namespace mu_func_001C1B60 { extern "C" int cPopulation_SeekBlock(PopReader_1C1B60* r, int tag); } /* merge_units */
#define cPopulation_SeekBlock mu_func_001C1B60::cPopulation_SeekBlock /* merge_units */






Sky_1C1B60* cGameSky_ctor(void* p, void* a, int arc, PopReader_1C1B60* r, int n);
int cHogList_Open(void* a, char* name, int b, int c);
}
extern "C" void cLoader_LoadSKY(void* a0, void* a1, PopReader_1C1B60* r, void* arc)
{
    if ((unsigned char)cPopulation_SeekBlock(r, 0x3A594B53)) {
        char name[128];
        int h;
        int n;
        cMachine_ShowLoadingScreen(GetMachine(), "Initializing Skybox...", 0);
        sprintf(name, "%s\\%s\\TEX.HOG", gDataPath, g_LevelDirName, g_LevelDirName);
        h = cHogList_Open(arc, name, 0, 0);
        n = *(int*)r->cur;
        r->cur += 4;
        while (n) {
            Sky_1C1B60* p;
            {
                AllocGuard g;
                p = (Sky_1C1B60*)cMemMan_Allocate(0, 0x94, D_0049EE88, 0x3F3);
            }
            if (p)
                p = cGameSky_ctor(p, a1, h, r, n);
            nGobjManager_AddGOBJ(p);
            n -= p->count;
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Allocate /* merge_units */
#undef cPopulation_SeekBlock /* merge_units */
static inline void merge_flush_func_001C1B60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C1B60 */

/* merge_units: begin func_001C1CE0 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_001C1CE0 { extern "C" void* cMemMan_Allocate(int heap, int size, char* file, int line); } /* merge_units */
#pragma pop /* merge_units */
#define cMemMan_Allocate mu_func_001C1CE0::cMemMan_Allocate /* merge_units */
#pragma cplusplus on
struct PopReader_1C1CE0 { int unk0; int size; unsigned int base; char* cur; };
extern "C" {
#if 0 /* merge_units */
int cPopulation_SeekBlock(PopReader_1C1CE0* r, int tag);
#endif /* merge_units */
namespace mu_func_001C1CE0 { extern "C" int cPopulation_SeekBlock(PopReader_1C1CE0* r, int tag); } /* merge_units */
#define cPopulation_SeekBlock mu_func_001C1CE0::cPopulation_SeekBlock /* merge_units */






void* cGameParticle_ctor_cPopulationR(void* p, PopReader_1C1CE0* r);
}
extern "C" void cLoader_LoadPARs(void* a0, PopReader_1C1CE0* r)
{
    cMachine_ShowLoadingScreen(GetMachine(), "Loading Particles...", 0);
    if ((unsigned char)cPopulation_SeekBlock(r, 0x3A524C50)) {
        int mis;
        mis = (int)((unsigned long long)(unsigned int)r->cur & 3);
        if (mis)
            r->cur += 4 - mis;
        {
        int n;
        int i = 0;
        n = *(int*)r->cur;
        r->cur += 4;
        for (; i < n; i++) {
            void* p;
            {
                AllocGuard g;
                p = cMemMan_Allocate(0, 0x74, D_0049EE88, 0x3C9);
            }
            if (p)
                p = cGameParticle_ctor_cPopulationR(p, r);
            nGobjManager_AddGOBJ(p);
        }
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Allocate /* merge_units */
#undef cPopulation_SeekBlock /* merge_units */
static inline void merge_flush_func_001C1CE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C1CE0 */

/* merge_units: begin func_001C1E40 */
#pragma push /* merge_units */
extern int g_VisionFxMan;
extern int nSfxLoader_LoadEffects(char* root, int a1);
extern int cVisionFxMan_UpdateTxtrIds(int a0);

/* Call nSfxLoader_LoadEffects with the game data root and a2, then cVisionFxMan_UpdateTxtrIds on g_VisionFxMan. */
int cLoader_LoadEffects(int a0, int a1, int a2) {
    nSfxLoader_LoadEffects(gDataPath, a2);
    return cVisionFxMan_UpdateTxtrIds(g_VisionFxMan);
}
static inline void merge_flush_func_001C1E40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C1E40 */

/* merge_units: begin func_001C1E70 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_001C1E70 { extern "C" void* cMemMan_Allocate(int heap, int size, char* file, int line); } /* merge_units */
#pragma pop /* merge_units */
#define cMemMan_Allocate mu_func_001C1E70::cMemMan_Allocate /* merge_units */
#pragma push
#pragma cplusplus on
#include "pop_reader.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "fileman_entry.h"
#pragma pop
#pragma push
#pragma cplusplus on
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
#if 0 /* merge_units */
int cMemMan_Deallocate();
#endif /* merge_units */




#pragma cplusplus on

struct NpcObj {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void SetActive(int on);
    char pad04[0x8];
    unsigned int flagsC;
    char pad10[0xC];
    void* reg;
    char pad20[0x38];
    int actorId;
    char pad5C[0x4];
    char sub60[0x40];
    char appearance[0x10];
};
struct NpcColor { char data[0x440]; };
struct BodyTbl { char pad[0xF8]; int tbl[1][4]; };
struct NetState { char pad[0x250]; unsigned char b250; };

extern "C" {
extern char D_0049F050[], D_0049F070[], D_0049F090[], D_0049F0A8[], D_0049F0B8[];
extern char D_0057124C[], D_005711B0[];
extern NetState* D_004FFC04;
extern unsigned char D_004FFBB2;
extern signed char savedPlayerSex;
extern NpcColor savedPlayerSKLs[];
extern int D_0055DE94;
extern BodyTbl monster;
extern void* g_ActorList;
void cFileMan_EncodeFilename_charP_cHogFileR_bool(void* hog, char* name, int h, int b);
void cMan_LoadIRTextures(void* hog);
void cMan_ManInit(void);
NpcObj* cHuman_ctor_cPopulationR_eCharacterType_SKLP_cGeneratorParamsP(void* p, PopReader* r, int kind, NpcColor* color, int x);
void cGameSystem_SetPlayer(void* w, int id);
void nGobjManager_SetPlayer(NpcObj* o);
int SKL_FindSex(void* a);
void cMan_AddDisguise(void* a, int b);
#if 0 /* merge_units */
void cBaseObjList_Add(void* reg, NpcObj* o);
#endif /* merge_units */
void cBaseObjList_Add(void*, void*); /* merge_units */
namespace mu_func_001C1E70 { extern "C" void cBaseObjList_Add(void* reg, NpcObj* o); } /* merge_units */
#define cBaseObjList_Add mu_func_001C1E70::cBaseObjList_Add /* merge_units */




void Monster_MonsterPartMemory(void* a);
}

static inline void SkipStr(PopReader* r)
{
    while (*r->cur++)
        ;
}

static inline void Align(PopReader* r)
{
    int mis = (int)((unsigned long long)(unsigned int)r->cur & 3);
    if (mis)
        r->cur += 4 - mis;
}

/* new cNPC(r, 1, &colors[savedPlayerSex]): the color index is read after the allocation */
static inline NpcObj* NewPlayer(PopReader* r)
{
    NpcObj* p;
    {
        AllocGuard g;
        p = (NpcObj*)cMemMan_Allocate(0, 0x35A0, D_0049EE88, 0x32A);
    }
    if (p)
        p = cHuman_ctor_cPopulationR_eCharacterType_SKLP_cGeneratorParamsP(p, r, 1, &savedPlayerSKLs[savedPlayerSex], 0);
    return p;
}

extern "C" void cLoader_LoadSKMs(void* unused, PopReader* r, void* arc)
{
    char thermal[128];
    char name[128];
    FileManEntry e;
    cFileMan_ctor_void(&e);
    cMachine_ShowLoadingScreen(GetMachine(), D_0049F050, 0);
    sprintf(thermal, D_0049F070, gDataPath);
    sprintf(name, D_0049F090, gDataPath);
    cFileMan_EncodeFilename_charP_cHogFileR_bool(D_0057124C, D_0049F0A8, cHogList_Open(arc, name, 1, 0), 1);
    cFileMan_EncodeFilename_charP_cHogFileR_bool(D_005711B0, D_0049F0B8, cHogList_Open(arc, thermal, 1, 0), 1);
    cMan_LoadIRTextures(D_005711B0);
    cMan_ManInit();
    if (!(unsigned char)cPopulation_SeekBlock(r, 0x3A43504E)) {
        cFileMan_dtor(&e, -1);
        return;
    }
    {
        int n;
        NpcObj* p;
        int i;
        n = *(int*)r->cur;
        r->cur += 4;
        for (i = 0; i < n; i++) {
            if (i == 0) {
                unsigned char local = D_004FFC04->b250;
                if (D_004FFBB2 == 0)
                    local = 1;
                if (!local) {
                    if (savedPlayerSex == -1)
                        savedPlayerSex = 0;
                    p = NewPlayer(r);
                } else {
                    {
                        AllocGuard g;
                        p = (NpcObj*)cMemMan_Allocate(0, 0x35A0, D_0049EE88, 0x32E);
                    }
                    if (p)
                        p = cHuman_ctor_cPopulationR_eCharacterType_SKLP_cGeneratorParamsP(p, r, 1, 0, 0);
                }
                cGameSystem_SetPlayer(gGameSystem, p->actorId);
                p->SetActive(1);
                nGobjManager_SetPlayer(p);
                if (D_0055DE94) {
                    int kind = SKL_FindSex(p->appearance);
                    int idx = ((p->flagsC & 0x7F000000) >> 24) - 1;
                    if (idx < 0)
                        idx = 0;
                    int v = monster.tbl[kind][idx];
                    if (v)
                        cMan_AddDisguise(p->sub60, v);
                }
            } else {
                {
                    AllocGuard g;
                    p = (NpcObj*)cMemMan_Allocate(0, 0x35A0, D_0049EE88, 0x347);
                }
                if (p)
                    p = cHuman_ctor_cPopulationR_eCharacterType_SKLP_cGeneratorParamsP(p, r, 2, 0, 0);
            }
            void* reg = g_ActorList;
            p->reg = reg;
            cBaseObjList_Add(reg, p);
        }
    }
    if (!(unsigned char)cPopulation_SeekBlock(r, 0x3A4E4547)) {
        cFileMan_dtor(&e, -1);
        return;
    }
    {
        int n = *(int*)r->cur;
        r->cur += 4;
        for (int i = 0; i < n; i++) {
            r->cur += 8;
            SkipStr(r);
            Align(r);
            r->cur += 0x34;
            r->cur += 4;
            r->cur += 4;
            int cnt = *(int*)r->cur;
            r->cur += 4;
            r->cur += cnt / 2 * 8 + 0xC;
            if (r->unk0 >= 0x3E) {
                r->cur += 1;
                Align(r);
            }
            r->cur += 1;
            Align(r);
            if (r->unk0 >= 0x32)
                r->cur += 4;
            SkipStr(r);
            Align(r);
        }
    }
    Monster_MonsterPartMemory(&monster);
    cFileMan_dtor(&e, -1);
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Allocate /* merge_units */
#undef cBaseObjList_Add /* merge_units */
static inline void merge_flush_func_001C1E70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C1E70 */

/* merge_units: begin func_001C24D0 */
#pragma push /* merge_units */
#pragma cplusplus on

struct ActTerrain {
    char pad[0x4c];
    int kind;
};

extern "C" {
void* GetMachine();




void cMachine_ShowLoadingScreen(void*, char*, int);




#if 0 /* merge_units */
void* cMemMan_Allocate(int, int, const char*, int);
#endif /* merge_units */
namespace mu_func_001C24D0 { extern "C" void* cMemMan_Allocate(int, int, const char*, int); } /* merge_units */
#define cMemMan_Allocate mu_func_001C24D0::cMemMan_Allocate /* merge_units */







#if 0 /* merge_units */
ActTerrain* nGobjManager_LookupGOBJ_int_int(int, int);
#endif /* merge_units */
namespace mu_func_001C24D0 { extern "C" ActTerrain* nGobjManager_LookupGOBJ_int_int(int, int); } /* merge_units */
#define nGobjManager_LookupGOBJ_int_int mu_func_001C24D0::nGobjManager_LookupGOBJ_int_int /* merge_units */





void cTerrain_InitializeActivation_cPopulationR(void*, PopReader*);
void cTerrain_InitializeActivation_cPopulationR_cArrayP(void*, PopReader*, LoaderOwnedVec*);
void std_vector_imp_cObjectId_reserve(void*, int);
void std_vector_imp_cObjectId_insert(void*, int*, int, int*);
#if 0 /* merge_units */
void std_vector_cObjectId_ctor_void(void*);
#endif /* merge_units */
Rel* std_vector_cObjectId_ctor_void(Rel* r); /* merge_units */
namespace mu_func_001C24D0 { extern "C" void std_vector_cObjectId_ctor_void(void*); } /* merge_units */
#define std_vector_cObjectId_ctor_void mu_func_001C24D0::std_vector_cObjectId_ctor_void /* merge_units */




void std_vector_deleter_cObjectId_clear(void*);
void* std_vector_deleter_cObjectId_dtor(void*, short);
extern char D_0049EE88[], D_0049F0D0[];
extern int cTerrain_mSubclassId;
}

static inline int ActRead(PopReader* r)
{
    int n = *(int*)r->cur;
    r->cur += 4;
    return n;
}

/* new KeyVector (owning) */
static inline LoaderOwnedVec* NewVec()
{
    LoaderOwnedVec* p;
    {
        AllocGuard g;
        p = (LoaderOwnedVec*)cMemMan_Allocate(0, 0x10, D_0049EE88, 0x2b0);
    }
    if (p) {
        std_vector_cObjectId_ctor_void(p);
        p->owns = 1;
    }
    return p;
}

static inline void Push(LoaderOwnedVec* v, int* k)
{
    std_vector_imp_cObjectId_insert(v, v->vec.data + v->vec.count, 1, k);
}

extern "C" void cLoader_LoadActivation(void* unused, PopReader* r)
{
    int key;
    cMachine_ShowLoadingScreen(GetMachine(), D_0049F0D0, 0);
    int mis = (int)((unsigned long long)(unsigned int)r->cur & 3);
    if (mis)
        r->cur += 4 - mis;
    if ((unsigned char)cPopulation_SeekBlock(r, 0x3a544341)) {
        int n = ActRead(r);
        for (int i = 0; i < n; i++) {
            int a = ActRead(r), b = ActRead(r);
            ActTerrain* t = nGobjManager_LookupGOBJ_int_int(a, b);
            if (t && t->kind == cTerrain_mSubclassId)
                cTerrain_InitializeActivation_cPopulationR(t, r);
            else {
                int count = ActRead(r);
                r->cur += count * 4;
            }
        }
    } else if ((unsigned char)cPopulation_SeekBlock(r, 0x3a4c4341)) {
        int n = ActRead(r);
        LoaderOwnedVec** lists;
        int bytes = n * 4;
        {
            AllocGuard g;
            lists = (LoaderOwnedVec**)cMemMan_Allocate(0, bytes, D_0049EE88, 0x2a8);
        }
        for (int i = 0; i < n; i++) {
            int count = ActRead(r);
            lists[i] = NewVec();
            std_vector_imp_cObjectId_reserve(lists[i], count / 2);
            for (int j = 0; j < count / 2; j++) {
                int a = ActRead(r), b = ActRead(r);
                key = b | (a << 16);
                Push(lists[i], &key);
            }
        }
        if ((unsigned char)cPopulation_SeekBlock(r, 0x3a4c4e49)) {
            int count = ActRead(r);
            for (int i = 0; i < count; i++) {
                int a = ActRead(r), b = ActRead(r), index = ActRead(r);
                ActTerrain* t = nGobjManager_LookupGOBJ_int_int(a, b);
                if (t && t->kind == cTerrain_mSubclassId)
                    cTerrain_InitializeActivation_cPopulationR_cArrayP(t, r, lists[index]);
            }
        }
        for (int i = 0; i < n; i++) {
            std_vector_deleter_cObjectId_clear(lists[i]);
            LoaderOwnedVec* p = lists[i];
            {
                AllocGuard g;
                if (p) {
                    if (p) {
                        if (p)
                            std_vector_deleter_cObjectId_dtor(p, 0);
                    }
                }
                cMemMan_Deallocate(0, p, D_0049EE88, 0x2e1);
            }
        }
        {
            AllocGuard g;
            cMemMan_Deallocate(0, lists, D_0049EE88, 0x2e4);
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Allocate /* merge_units */
#undef nGobjManager_LookupGOBJ_int_int /* merge_units */
#undef std_vector_cObjectId_ctor_void /* merge_units */
static inline void merge_flush_func_001C24D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C24D0 */

/* merge_units: begin func_001C29F0 */
#pragma push /* merge_units */
/* Zero-initialise a three-word vector. */
Rel* std_vector_cObjectId_ctor_void(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
static inline void merge_flush_func_001C29F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C29F0 */

/* merge_units: begin func_001C2A10 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop


typedef struct PopReader_1C2A10 { int unk0; int size; unsigned int base; char* cur; } PopReader_1C2A10;
#if 0 /* merge_units */
extern int cPopulation_SeekBlock(PopReader_1C2A10* r, int tag);
#endif /* merge_units */


extern void cBackpack_NewBackpack_cPopulationR(PopReader_1C2A10* r);
void cLoader_LoadWeaponCrates(void* a0, PopReader_1C2A10* r)
{ extern int cPopulation_SeekBlock(PopReader_1C2A10* r, int tag); /* merge_units */
    if ((unsigned char)cPopulation_SeekBlock(r, 0x3A564E49)) {
        int n;
        int i;
        int mis;
        n = *(int*)r->cur;
        r->cur += 4;
        cMachine_ShowLoadingScreen(GetMachine(), "Loading Inventory defs...", 0);
        for (i = 0; i < n; i++)
            cBackpack_NewBackpack_cPopulationR(r);
        mis = (int)((unsigned long long)(unsigned int)r->cur & 3);
        if (mis)
            r->cur += 4 - mis;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001C2A10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C2A10 */

/* merge_units: begin func_001C2AE0 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_001C2AE0 { extern "C" void* cMemMan_Allocate(int heap, int size, char* file, int line); } /* merge_units */
#pragma pop /* merge_units */
#define cMemMan_Allocate mu_func_001C2AE0::cMemMan_Allocate /* merge_units */
#pragma cplusplus on
struct PopReader_1C2AE0 { int version; int size; unsigned int base; char* cur; };
struct Ctl_1C2AE0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void Refresh();
    char pad[0x3C];
    char region[0x10];
    unsigned char dirty;
};
struct Gen_1C2AE0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void Attach(int x);
    char pad[0x4C];
    Ctl_1C2AE0* ctl;
};
extern "C" {
#if 0 /* merge_units */
int cPopulation_SeekBlock(PopReader_1C2AE0* r, int tag);
#endif /* merge_units */
namespace mu_func_001C2AE0 { extern "C" int cPopulation_SeekBlock(PopReader_1C2AE0* r, int tag); } /* merge_units */
#define cPopulation_SeekBlock mu_func_001C2AE0::cPopulation_SeekBlock /* merge_units */






Gen_1C2AE0* cGenerator_ctor(void* p, PopReader_1C2AE0* r);
void* nActivation_GetClosestTerrainPiece(void* region);
#if 0 /* merge_units */
void cTerrain_AddActivation(void* reg, Gen_1C2AE0* g, int a, int b);
#endif /* merge_units */
namespace mu_func_001C2AE0 { extern "C" void cTerrain_AddActivation(void* reg, Gen_1C2AE0* g, int a, int b); } /* merge_units */
#define cTerrain_AddActivation mu_func_001C2AE0::cTerrain_AddActivation /* merge_units */




}
extern "C" void cLoader_LoadGenerators(void* a0, PopReader_1C2AE0* r)
{
    if ((unsigned char)cPopulation_SeekBlock(r, 0x3A4E4547)) {
        int n;
        int i;
        int mis;
        n = *(int*)r->cur;
        r->cur += 4;
        cMachine_ShowLoadingScreen(GetMachine(), "Loading Generator defs...", 0);
        for (i = 0; i < n; i++) {
            Gen_1C2AE0* p;
            {
                AllocGuard g;
                p = (Gen_1C2AE0*)cMemMan_Allocate(0, 0xD4, D_0049EE88, 0x250);
            }
            if (p)
                p = cGenerator_ctor(p, r);
            nGobjManager_AddGOBJ(p);
            if (r->version < 0x32) {
                Ctl_1C2AE0* c = p->ctl;
                void* reg;
                if (c->dirty)
                    c->Refresh();
                reg = nActivation_GetClosestTerrainPiece(c->region);
                if (reg)
                    cTerrain_AddActivation(reg, p, 1, 0);
                else
                    p->Attach(1);
            }
        }
        mis = (int)((unsigned long long)(unsigned int)r->cur & 3);
        if (mis)
            r->cur += 4 - mis;
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Allocate /* merge_units */
#undef cPopulation_SeekBlock /* merge_units */
#undef cTerrain_AddActivation /* merge_units */
static inline void merge_flush_func_001C2AE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C2AE0 */

/* merge_units: begin func_001C2CB0 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_001C2CB0 { extern "C" void* cMemMan_Allocate(int heap, int size, char* file, int line); } /* merge_units */
#pragma pop /* merge_units */
#define cMemMan_Allocate mu_func_001C2CB0::cMemMan_Allocate /* merge_units */
#pragma cplusplus on
struct PopReader_1C2CB0 { int version; int size; unsigned int base; char* cur; };
struct TerList_1C2CB0 { int a, b, c; unsigned char d; };
struct Ter_1C2CB0 { char pad[0x1C]; void* reg; };
struct Level_1C2CB0 { char pad[0xC]; TerList_1C2CB0* ters; };
extern "C" {
extern char D_0049F018[];
extern void* D_004FFD48;
#if 0 /* merge_units */
int cPopulation_SeekBlock(PopReader_1C2CB0* r, int tag);
#endif /* merge_units */
namespace mu_func_001C2CB0 { extern "C" int cPopulation_SeekBlock(PopReader_1C2CB0* r, int tag); } /* merge_units */
#define cPopulation_SeekBlock mu_func_001C2CB0::cPopulation_SeekBlock /* merge_units */




#if 0 /* merge_units */
void std_vector_cTerrainPtr_ctor(TerList_1C2CB0* l);
#endif /* merge_units */
Rel* std_vector_cTerrainPtr_ctor(Rel* r); /* merge_units */
namespace mu_func_001C2CB0 { extern "C" void std_vector_cTerrainPtr_ctor(TerList_1C2CB0* l); } /* merge_units */
#define std_vector_cTerrainPtr_ctor mu_func_001C2CB0::std_vector_cTerrainPtr_ctor /* merge_units */



Ter_1C2CB0* cTerrain_ctor(void* p, PopReader_1C2CB0* r, void* a1, int h);
#if 0 /* merge_units */
void cBaseObjList_Add(void* reg, Ter_1C2CB0* t);
#endif /* merge_units */
namespace mu_func_001C2CB0 { extern "C" void cBaseObjList_Add(void* reg, Ter_1C2CB0* t); } /* merge_units */
#define cBaseObjList_Add mu_func_001C2CB0::cBaseObjList_Add /* merge_units */




#if 0 /* merge_units */
void std_vector_cTerrainPtr_push_back(TerList_1C2CB0* l, Ter_1C2CB0** item);
#endif /* merge_units */
int std_vector_cTerrainPtr_push_back(PtrVec* v, int value); /* merge_units */
namespace mu_func_001C2CB0 { extern "C" void std_vector_cTerrainPtr_push_back(TerList_1C2CB0* l, Ter_1C2CB0** item); } /* merge_units */
#define std_vector_cTerrainPtr_push_back mu_func_001C2CB0::std_vector_cTerrainPtr_push_back /* merge_units */



}
extern "C" void cLoader_LoadVUMs(Level_1C2CB0* l, void* a1, PopReader_1C2CB0* r, void* arc)
{
    if ((unsigned char)cPopulation_SeekBlock(r, 0x3A524554)) {
        Ter_1C2CB0* item[1];
        int n;
        char name[128];
        int h;
        TerList_1C2CB0* list;
        int i;
        int mis;
        n = *(int*)r->cur;
        r->cur += 4;
        cMachine_ShowLoadingScreen(GetMachine(), "Initializing Terrain Data...", 0);
        sprintf(name, D_0049F018, gDataPath, g_LevelDirName, g_LevelDirName);
        h = cHogList_Open(arc, name, 0, 0);
        {
            AllocGuard g;
            list = (TerList_1C2CB0*)cMemMan_Allocate(0, 0x10, D_0049EE88, 0x230);
        }
        if (list) {
            std_vector_cTerrainPtr_ctor(list);
            list->d = 1;
        }
        l->ters = list;
        for (i = 0; i < n; i++) {
            Ter_1C2CB0* t;
            {
                AllocGuard g;
                t = (Ter_1C2CB0*)cMemMan_Allocate(0, 0x260, D_0049EE88, 0x233);
            }
            if (t)
                t = cTerrain_ctor(t, r, a1, h);
            item[0] = t;
            void* reg = D_004FFD48;
            t->reg = reg;
            cBaseObjList_Add(reg, t);
            std_vector_cTerrainPtr_push_back(l->ters, item);
        }
        mis = (int)((unsigned long long)(unsigned int)r->cur & 3);
        if (mis)
            r->cur += 4 - mis;
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Allocate /* merge_units */
#undef cPopulation_SeekBlock /* merge_units */
#undef std_vector_cTerrainPtr_ctor /* merge_units */
#undef cBaseObjList_Add /* merge_units */
#undef std_vector_cTerrainPtr_push_back /* merge_units */
static inline void merge_flush_func_001C2CB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C2CB0 */

/*
 * SFOGame/Source/Loader: 24 files, 001C2F20-001C3C30
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_001C2F20 */
#pragma push /* merge_units */
/* v.push_back(value): insert one copy at end(). */
int std_vector_cTerrainPtr_push_back(PtrVec* v, int value) {
    return std_vector_pod_int_insert(v, v->data + v->count, 1, value);
}

/* Zero-initialise a three-word vector. */
Rel* std_vector_cTerrainPtr_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
static inline void merge_flush_func_001C2F20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C2F20 */

/* merge_units: begin func_001C2F60 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR_SHALLOW(std_vector_imp_cTerrainPtr_1_dtor)
static inline void merge_flush_func_001C2F60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C2F60 */

/* merge_units: begin func_001C3050 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern int cLoader_LoadNILights(int a0, int a1);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct PopReader_1C30A0; /* merge_units */
#pragma pop /* merge_units */
int cLoader_LoadNILights(void* a0, struct PopReader_1C30A0* r); /* merge_units */





#if 0 /* merge_units */
extern int cLoader_LoadNIObjs(int a0, int a1, int a2);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct PopReader_1C3210; /* merge_units */
#pragma pop /* merge_units */
int cLoader_LoadNIObjs(void* a0, struct PopReader_1C3210* r, void* x); /* merge_units */






/* Initialise NI event lights, then NI event objects. */
int cLoader_LoadNIEvents(int a0, int a1, int a2) { extern int cLoader_LoadNILights(int a0, int a1); extern int cLoader_LoadNIObjs(int a0, int a1, int a2); /* merge_units */
    cLoader_LoadNILights(a0, a1);
    return cLoader_LoadNIObjs(a0, a1, a2);
}
static inline void merge_flush_func_001C3050(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C3050 */

/* merge_units: begin func_001C30A0 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_001C30A0 { extern "C" void* cMemMan_Allocate(int heap, int size, char* file, int line); } /* merge_units */
#pragma pop /* merge_units */
#define cMemMan_Allocate mu_func_001C30A0::cMemMan_Allocate /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop

#pragma cplusplus on
struct PopReader_1C30A0 { int unk0; int size; unsigned int base; char* cur; };
extern "C" {
#if 0 /* merge_units */
int cPopulation_SeekBlock(PopReader_1C30A0* r, int tag);
#endif /* merge_units */
namespace mu_func_001C30A0 { extern "C" int cPopulation_SeekBlock(PopReader_1C30A0* r, int tag); } /* merge_units */
#define cPopulation_SeekBlock mu_func_001C30A0::cPopulation_SeekBlock /* merge_units */






void* cNIEventLight_ctor(void* p, PopReader_1C30A0* r);
}
extern "C" int cLoader_LoadNILights(void* a0, PopReader_1C30A0* r)
{
    if ((unsigned char)cPopulation_SeekBlock(r, 0x3A4C494E)) {
        int n;
        n = *(int*)r->cur;
        r->cur += 4;
        if (n) {
            int i;
            int mis;
            cMachine_ShowLoadingScreen(GetMachine(), "Initializing NI Event Lights...", 0);
            for (i = 0; i < n; i++) {
                void* p;
                {
                    AllocGuard g;
                    p = cMemMan_Allocate(0, 0x1B0, D_0049EE88, 0x1FE);
                }
                if (p)
                    p = cNIEventLight_ctor(p, r);
                nGobjManager_AddGOBJ(p);
            }
            mis = (int)((unsigned long long)(unsigned int)r->cur & 3);
            if (mis)
                r->cur += 4 - mis;
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Allocate /* merge_units */
#undef cPopulation_SeekBlock /* merge_units */
static inline void merge_flush_func_001C30A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C30A0 */

/* merge_units: begin func_001C3210 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_001C3210 { extern "C" void* cMemMan_Allocate(int heap, int size, char* file, int line); } /* merge_units */
#pragma pop /* merge_units */
#define cMemMan_Allocate mu_func_001C3210::cMemMan_Allocate /* merge_units */
#pragma cplusplus on
struct PopReader_1C3210 { int unk0; int size; unsigned int base; char* cur; };
extern "C" {
#if 0 /* merge_units */
int cPopulation_SeekBlock(PopReader_1C3210* r, int tag);
#endif /* merge_units */
namespace mu_func_001C3210 { extern "C" int cPopulation_SeekBlock(PopReader_1C3210* r, int tag); } /* merge_units */
#define cPopulation_SeekBlock mu_func_001C3210::cPopulation_SeekBlock /* merge_units */







void* cNIEventOBJ_ctor(void* p, void* x, PopReader_1C3210* r);
void cNIEventFXTrack_LoadStringTable(PopReader_1C3210* r);
}
extern "C" int cLoader_LoadNIObjs(void* a0, PopReader_1C3210* r, void* x)
{
    cNIEventFXTrack_LoadStringTable(r);
    if ((unsigned char)cPopulation_SeekBlock(r, 0x3A45494E)) {
        int n;
        n = *(int*)r->cur;
        r->cur += 4;
        if (n) {
            int i;
            int mis;
            cMachine_ShowLoadingScreen(GetMachine(), "Initializing NI Event Objects...", 0);
            for (i = 0; i < n; i++) {
                void* p;
                {
                    AllocGuard g;
                    p = cMemMan_Allocate(0, 0x1C0, D_0049EE88, 0x1DE);
                }
                if (p)
                    p = cNIEventOBJ_ctor(p, x, r);
                nGobjManager_AddGOBJ(p);
            }
            mis = (int)((unsigned long long)(unsigned int)r->cur & 3);
            if (mis)
                r->cur += 4 - mis;
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Allocate /* merge_units */
#undef cPopulation_SeekBlock /* merge_units */
static inline void merge_flush_func_001C3210(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C3210 */

/* merge_units: begin func_001C3390 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_001C3390 { extern "C" void* cMemMan_Allocate(int heap, int size, char* file, int line); } /* merge_units */
#pragma pop /* merge_units */
#define cMemMan_Allocate mu_func_001C3390::cMemMan_Allocate /* merge_units */
#pragma cplusplus on
struct PopReader_1C3390 { int unk0; int size; unsigned int base; char* cur; };
extern "C" {
#if 0 /* merge_units */
int cPopulation_SeekBlock(PopReader_1C3390* r, int tag);
#endif /* merge_units */
namespace mu_func_001C3390 { extern "C" int cPopulation_SeekBlock(PopReader_1C3390* r, int tag); } /* merge_units */
#define cPopulation_SeekBlock mu_func_001C3390::cPopulation_SeekBlock /* merge_units */







void* cSoundGOBJ_ctor(void* p, PopReader_1C3390* r, int flag);
}
extern "C" void cLoader_LoadSoundGOBJs(void* a0, PopReader_1C3390* r)
{
    if ((unsigned char)cPopulation_SeekBlock(r, 0x3A444E53)) {
        int n;
        n = *(int*)r->cur;
        r->cur += 4;
        if (n) {
            int i;
            int mis;
            cMachine_ShowLoadingScreen(GetMachine(), "Initializing SoundGOBJs...", 0);
            for (i = 0; i < n; i++) {
                int kind;
                void* p;
                kind = *(int*)r->cur;
                r->cur += 4;
                {
                    AllocGuard g;
                    p = cMemMan_Allocate(0, 0x200, D_0049EE88, 0x1BB);
                }
                if (p)
                    p = cSoundGOBJ_ctor(p, r, kind != 1);
                nGobjManager_AddGOBJ(p);
            }
            mis = (int)((unsigned long long)(unsigned int)r->cur & 3);
            if (mis)
                r->cur += 4 - mis;
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Allocate /* merge_units */
#undef cPopulation_SeekBlock /* merge_units */
static inline void merge_flush_func_001C3390(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C3390 */

/* merge_units: begin func_001C3510 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_001C3510 { extern "C" void* cMemMan_Allocate(int heap, int size, char* file, int line); } /* merge_units */
#pragma pop /* merge_units */
#define cMemMan_Allocate mu_func_001C3510::cMemMan_Allocate /* merge_units */
#pragma cplusplus on
/* cLoader_LoadGOBJs: reads the "GOB:" block of a pop file and creates one game
 * object per record (kind 1/4 generic, 2 path, 3 lift, 5 interact, 6 kind-6
 * GOBJ), registering each; same reader/allocator shape as cLoader_LoadHotboxes. */
struct PopReader_3510 { int version; int size; unsigned int base; char* cur; };
extern "C" {


void cMachine_ShowLoadingScreen(void* app, char* text, int n);


#if 0 /* merge_units */
int cPopulation_SeekBlock(PopReader_3510* r, int tag);
#endif /* merge_units */
namespace mu_func_001C3510 { extern "C" int cPopulation_SeekBlock(PopReader_3510* r, int tag); } /* merge_units */
#define cPopulation_SeekBlock mu_func_001C3510::cPopulation_SeekBlock /* merge_units */




void* cGameGOBJ_ctor(void* p, int h, PopReader_3510* r, int kind);
void* cPathedGOBJ_ctor(void* p, int h, PopReader_3510* r);
void* cElevatorGOBJ_ctor(void* p, int h, PopReader_3510* r);
void* cFacingGOBJ_ctor(void* p, int h, PopReader_3510* r);
void* cInteractGOBJ_ctor(void* p, int h, PopReader_3510* r);
}

static inline void* GAlloc(int size, int line)
{
    void* p;
    {
        AllocGuard g;
        p = cMemMan_Allocate(0, size, D_0049EE88, line);
    }
    return p;
}

extern "C" void cLoader_LoadGOBJs(void* l, PopReader_3510* r, int h)
{
    if ((unsigned char)cPopulation_SeekBlock(r, 0x3A424F47)) {
        int n;
        int i;
        int mis;
        n = *(int*)r->cur;
        r->cur += 4;
        if (n) {
            cMachine_ShowLoadingScreen(GetMachine(), "Initializing GOBJs...", 0);
            for (i = 0; i < n; i++) {
                int type = *(int*)r->cur;
                void* p;
                r->cur += 4;
                switch (type) {
                case 1:
                case 4:
                    {
                        void* t = GAlloc(0x94, 0x17F);
                        if (t)
                            t = cGameGOBJ_ctor(t, h, r, type);
                        p = t;
                    }
                    break;
                case 2:
                    {
                        void* t = GAlloc(0xE8, 0x183);
                        if (t)
                            t = cPathedGOBJ_ctor(t, h, r);
                        p = t;
                    }
                    break;
                case 3:
                    {
                        void* t = GAlloc(0x7A0, 0x187);
                        if (t)
                            t = cElevatorGOBJ_ctor(t, h, r);
                        p = t;
                    }
                    break;
                case 6:
                    {
                        void* t = GAlloc(0x94, 0x18B);
                        if (t)
                            t = cFacingGOBJ_ctor(t, h, r);
                        p = t;
                    }
                    break;
                case 5:
                    {
                        void* t = GAlloc(0xC0, 0x18F);
                        if (t)
                            t = cInteractGOBJ_ctor(t, h, r);
                        p = t;
                    }
                    break;
                default:
                    return;
                }
                nGobjManager_AddGOBJ(p);
            }
            mis = (int)((unsigned long long)(unsigned int)r->cur & 3);
            if (mis)
                r->cur += 4 - mis;
        }
    }
}
#undef cMemMan_Allocate /* merge_units */
#undef cPopulation_SeekBlock /* merge_units */
static inline void merge_flush_func_001C3510(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C3510 */

/* merge_units: begin func_001C3940 */
#pragma push /* merge_units */
/* library prototypes shared by the blocks below (C linkage) */
#if 0 /* merge_units */
int cMemMan_Deallocate();
#endif /* merge_units */




typedef struct PopReader_1C3940 { int unk0; int size; unsigned int base; char* cur; } PopReader_1C3940;
extern char D_0049F030[];
extern int cHogList_Open(void* a, char* name, int b, int c);
#if 0 /* merge_units */
extern void cLoader_LoadVUMs(void* l, void* a1, PopReader_1C3940* r, void* arc);
#endif /* merge_units */



#if 0 /* merge_units */
extern void cLoader_LoadActivation(void* l, PopReader_1C3940* r);
#endif /* merge_units */



#if 0 /* merge_units */
extern void cLoader_LoadNodes(void* l, PopReader_1C3940* r);
#endif /* merge_units */


#if 0 /* merge_units */
extern void cLoader_LoadSoundGOBJs(void* l, PopReader_1C3940* r, void* arc);
#endif /* merge_units */




#if 0 /* merge_units */
extern void cLoader_LoadGOBJs(void* l, PopReader_1C3940* r, int h);
#endif /* merge_units */




#if 0 /* merge_units */
extern void cLoader_LoadSKMs(void* l, PopReader_1C3940* r, void* arc);
#endif /* merge_units */



#if 0 /* merge_units */
extern void cLoader_LoadPARs(void* l, PopReader_1C3940* r, void* arc);
#endif /* merge_units */



#if 0 /* merge_units */
extern void cLoader_LoadSKY(void* l, void* a1, PopReader_1C3940* r, void* arc);
#endif /* merge_units */



#if 0 /* merge_units */
extern void cLoader_LoadNIEvents(void* l, PopReader_1C3940* r, int h);
#endif /* merge_units */




void cLoader_LoadModels(void* l, void* a1, PopReader_1C3940* r, void* arc)
{ extern void cLoader_LoadVUMs(void* l, void* a1, PopReader_1C3940* r, void* arc); extern void cLoader_LoadActivation(void* l, PopReader_1C3940* r); extern void cLoader_LoadNodes(void* l, PopReader_1C3940* r); extern void cLoader_LoadSoundGOBJs(void* l, PopReader_1C3940* r, void* arc); extern void cLoader_LoadGOBJs(void* l, PopReader_1C3940* r, int h); extern void cLoader_LoadSKMs(void* l, PopReader_1C3940* r, void* arc); extern void cLoader_LoadPARs(void* l, PopReader_1C3940* r, void* arc); extern void cLoader_LoadSKY(void* l, void* a1, PopReader_1C3940* r, void* arc); extern void cLoader_LoadNIEvents(void* l, PopReader_1C3940* r, int h); /* merge_units */
    if (r->cur) {
        char name[128];
        int h;
        int mis;
        sprintf(name, "%s\\%s\\OBJECTS.HOG", gDataPath, g_LevelDirName, g_LevelDirName);
        h = cHogList_Open(arc, name, 1, 0);
        cMachine_ShowLoadingScreen(GetMachine(), "Initializing Terrain and GOBJ's...", 0);
        cLoader_LoadVUMs(l, a1, r, arc);
        cLoader_LoadActivation(l, r);
        cLoader_LoadNodes(l, r);
        cLoader_LoadSoundGOBJs(l, r, arc);
        cLoader_LoadGOBJs(l, r, h);
        cMachine_ShowLoadingScreen(GetMachine(), "Loading Character Models...", 0);
        cLoader_LoadSKMs(l, r, arc);
        cMachine_ShowLoadingScreen(GetMachine(), D_0049F030, 0);
        cLoader_LoadPARs(l, r, arc);
        mis = (int)((unsigned long long)(unsigned int)r->cur & 3);
        if (mis)
            r->cur += 4 - mis;
        cMachine_ShowLoadingScreen(GetMachine(), "Loading Skybox...", 0);
        cLoader_LoadSKY(l, a1, r, arc);
        cLoader_LoadNIEvents(l, r, h);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001C3940(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C3940 */

/* merge_units: begin func_001C3B00 */
#pragma push /* merge_units */
typedef struct Vec_1C3B00 { int cap; int count; void** data; } Vec_1C3B00;
typedef struct Obj_1C3B00 { char pad[0x10]; Vec_1C3B00* vec; } Obj_1C3B00;
extern void Alloc_Lock(int n);
extern void EnableIntc(int n);
#if 0 /* merge_units */
extern void** std_vector_charPtr_back(Vec_1C3B00* v);
#endif /* merge_units */
int * std_vector_charPtr_back(); /* merge_units */
#define std_vector_charPtr_back(...) ((void * *)std_vector_charPtr_back(__VA_ARGS__)) /* merge_units */




extern void cTimerDisable_ctor(int* g);
extern void cTimerDisable_dtor(int* g, int f);
extern void cArray_charPtr_dtor_void(Vec_1C3B00* v, int f);
void cLoader_DeallocateAllAnimationBuffers(Obj_1C3B00* o)
{
    Vec_1C3B00* v = o->vec;
    if (v) {
        int g[2];
        while (v->count) {
            void* p = *std_vector_charPtr_back(v);
            if (cTimerDisable_m_bEnable)
                Alloc_Lock(9);
            g_ProfileLockDepth++;
            cMemMan_Deallocate(0, p, D_0049EE88, 0x10D);
            if (cTimerDisable_m_bEnable)
                EnableIntc(9);
            g_ProfileLockDepth--;
            o->vec->count--;
            v = o->vec;
        }
        cTimerDisable_ctor(g);
        cArray_charPtr_dtor_void(v, -1);
        cMemMan_Deallocate(0, v, D_0049EE88, 0x111);
        cTimerDisable_dtor(g, -1);
        o->vec = 0;
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef std_vector_charPtr_back /* merge_units */
static inline void merge_flush_func_001C3B00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C3B00 */

/* merge_units: begin func_001C3C30 */
#pragma push /* merge_units */
/* v.back(): address of the last element. */
int* std_vector_charPtr_back(PtrVec* v) {
    return v->data + v->count - 1;
}
static inline void merge_flush_func_001C3C30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C3C30 */

/* merge_units: begin func_001C3C50 */
#pragma push /* merge_units */
#pragma cplusplus on
/* load a file member into a fresh buffer and hand it to the owner's buffer list (creating the list on first use) */
struct Buf_3C50 { char* p; };
typedef struct File_3C50 { int a; char name[1]; } File_3C50;
struct List_3C50 { char pad[0xC]; unsigned char owned; };
typedef struct Self_3C50 { char pad[0x10]; List_3C50* list; } Self_3C50;
extern "C" {
int cFileMan_Open(File_3C50* f);
int cFileMan_GetSize(File_3C50* f);
int cFileMan_Read_charPP_int(File_3C50* f, char** buf, int size);
void cFileMan_Close(File_3C50* f);
#if 0 /* merge_units */
void* cMemMan_Allocate(int a, int size, char* file, int line);
#endif /* merge_units */
namespace mu_func_001C3C50 { extern "C" void* cMemMan_Allocate(int a, int size, char* file, int line); } /* merge_units */
#define cMemMan_Allocate mu_func_001C3C50::cMemMan_Allocate /* merge_units */

void std_vector_charPtr_ctor_void(List_3C50* l);
void std_vector_charPtr_push_back_charPR(List_3C50* list, Buf_3C50* buf);
#if 0 /* merge_units */
extern char D_0049EE88;
#endif /* merge_units */
#define D_0049EE88 (*(char*)&D_0049EE88) /* merge_units */




char* cLoader_AllocateAndFillAnimationBuffer(Self_3C50* self, File_3C50* f);
}
static inline void MemCopy_3C50(void* dst, void* src, int n0)
{
    int n = n0;
    int t;
    int m;
    asm {
        .set noreorder
        blez n, done
        andi m, src, 0xF
        andi t, dst, 0xF
        or m, m, t
        andi t, n, 0xF
        or m, m, t
        nop
        bgtz m, bytes
        nop
    quads:
        lq t, 0(src)
        addiu dst, dst, 0x10
        addi n, n, -0x10
        addiu src, src, 0x10
        bgtz n, quads
        sq t, -0x10(dst)
        b done
        nop
    bytes:
        lb t, 0(src)
        addiu dst, dst, 1
        addi n, n, -1
        addiu src, src, 1
        bgtz n, bytes
        sb t, -1(dst)
    done:
        .set reorder
    }
}
char* cLoader_AllocateAndFillAnimationBuffer(Self_3C50* self, File_3C50* f)
{
    Buf_3C50 buf;
    Buf_3C50 tmp;
    int size;
    int r;
    r = cFileMan_Open(f);
    if (!(r & 0xFF)) {
        size = cFileMan_GetSize(f);
        { char* p; { AllocGuard g; p = (char*)cMemMan_Allocate(0, size, &D_0049EE88, 0xDB); } buf.p = p; }
        if (buf.p) {
            tmp = buf;
            r = cFileMan_Read_charPP_int(f, &tmp.p, size);
            cFileMan_Close(f);
            if (!(r & 0xFF)) {
                { char* dst; char* src = tmp.p; dst = buf.p; if (src != dst) MemCopy_3C50(dst, src, size); }
                if (!self->list) {
                    List_3C50* l;
                    { AllocGuard g; l = (List_3C50*)cMemMan_Allocate(0, 0x10, &D_0049EE88, 0xF1); }
                    if (l) { std_vector_charPtr_ctor_void(l); l->owned = 1; }
                    self->list = l;
                }
                std_vector_charPtr_push_back_charPR(self->list, &buf);
            }
        }
    }
    if (r & 0xFF) buf.p = 0;
    return buf.p;
}
#undef cMemMan_Allocate /* merge_units */
#undef D_0049EE88 /* merge_units */
static inline void merge_flush_func_001C3C50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C3C50 */

/* merge_units: begin func_001C3E90 */
#pragma push /* merge_units */
#include "canonical_key_copy.h"

/* library prototypes shared by the blocks below (C linkage) */
#if 0 /* merge_units */
int cMemMan_Deallocate();
#endif /* merge_units */






typedef struct { char c[0x30]; } __attribute__((aligned(16))) Key_1C3E90;
typedef struct Map_1C3E90 { char pad[0x24]; int tree; } Map_1C3E90;
typedef struct Val_1C3E90 { char pad[0xC]; Map_1C3E90* second; } Val_1C3E90;
typedef struct Node_1C3E90 { char pad[0xC]; Val_1C3E90 v; } Node_1C3E90;
typedef struct It_1C3E90 { Node_1C3E90* n; } It_1C3E90;
#if 0 /* merge_units */
extern void std_tree_pair_cString_value_compare_begin(It_1C3E90* out, void* tree);
#endif /* merge_units */


#if 0 /* merge_units */
extern void std_tree_pair_cString_value_compare_end(It_1C3E90* out, int tree);
#endif /* merge_units */


#if 0 /* merge_units */
extern void std_red_black_tree_1_increment(It_1C3E90* it);
#endif /* merge_units */


extern void cAssocArray_cString16N_3_int_Find(It_1C3E90* out, int* tree, Key_1C3E90* key);
extern void cAssocArray_cString16N_3_int_End(It_1C3E90* out, int* tree);
extern int cAssocArray_cString16N_3_int_ConstIterator_opNe(It_1C3E90* a, It_1C3E90* b);
static inline unsigned char EqB_1C3E90(void* a, void* b) { return a == b; }
static inline int Eq_1C3E90(void* a, void* b) { return a == b; }
#pragma push
#pragma opt_common_subs off
#pragma opt_rotateloops off
#pragma opt_strength_reduction off
#pragma opt_propagation off
unsigned char SkaRegistry_AllModelsHaveKey(void* mgr, char* name)
{ extern void std_tree_pair_cString_value_compare_begin(It_1C3E90* out, void* tree); extern void std_tree_pair_cString_value_compare_end(It_1C3E90* out, int tree); extern void std_red_black_tree_1_increment(It_1C3E90* it); /* merge_units */
    It_1C3E90 it;
    It_1C3E90 end;
    It_1C3E90 b;
    It_1C3E90 e;
    It_1C3E90 f;
    It_1C3E90 g;
    Key_1C3E90 key;
    unsigned char ok = 1;
    std_tree_pair_cString_value_compare_begin(&b, D_004FFBC0);
    it.n = b.n;
    std_tree_pair_cString_value_compare_end(&e, (int)D_004FFBC0);
    end.n = e.n;
    while ((Eq_1C3E90(it.n, end.n) != 0) ^ 1) {
        Val_1C3E90* v = &it.n->v;
        Map_1C3E90** pm = &v->second;
        Map_1C3E90* m;
        CANONICAL_KEY_INIT_IX(key.c, name)
        m = *pm;
        cAssocArray_cString16N_3_int_Find(&f, &m->tree, &key);
        cAssocArray_cString16N_3_int_End(&g, &m->tree);
        if (!cAssocArray_cString16N_3_int_ConstIterator_opNe(&f, &g)) { ok = 0; break; }
        std_red_black_tree_1_increment(&it);
    }
    return ok;
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001C3E90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C3E90 */

/* merge_units: begin func_001C4000 */
#pragma push /* merge_units */
typedef struct It_1C4000 { int* p; } It_1C4000;
typedef struct Vec_1C4000 { int cap; int count; int* data; } Vec_1C4000;
typedef struct Obj_1C4000 { char pad[0xC]; Vec_1C4000* vec; } Obj_1C4000;



#if 0 /* merge_units */
extern int* std_vector_imp_cTerrainPtr_1_begin(Vec_1C4000* v);
#endif /* merge_units */
int * std_vector_imp_cTerrainPtr_1_begin(); /* merge_units */






#if 0 /* merge_units */
extern int* std_vector_imp_cTerrainPtr_1_end(Vec_1C4000* v);
#endif /* merge_units */
int * std_vector_imp_cTerrainPtr_1_end(); /* merge_units */






#if 0 /* merge_units */
extern void std_vector_cTerrainPtr_pointer2iterator(It_1C4000* out, Vec_1C4000* v, int** src);
#endif /* merge_units */
void std_vector_cTerrainPtr_pointer2iterator(); /* merge_units */






extern void cTerrain_FinalizeActivation(int id);
#if 0 /* merge_units */
extern void cArray_cTerrainPtr_dtor(Vec_1C4000* v, int f);
#endif /* merge_units */
void* cArray_cTerrainPtr_dtor(void* self, short deleteFlag); /* merge_units */






void cLoader_FinalizeActivation(Obj_1C4000* o)
{ extern void cArray_cTerrainPtr_dtor(Vec_1C4000* v, int f); /* merge_units */
    It_1C4000 it;
    It_1C4000 end;
    int* tb;
    int* te;
    int g[1];
    Vec_1C4000* v;
    int* p;
    int* e;
    v = o->vec;
    tb = std_vector_imp_cTerrainPtr_1_begin(v);
    std_vector_cTerrainPtr_pointer2iterator(&it, v, &tb);
    v = o->vec;
    p = it.p;
    te = std_vector_imp_cTerrainPtr_1_end(v);
    std_vector_cTerrainPtr_pointer2iterator(&end, v, &te);
    e = end.p;
    if ((p == *(int* volatile*)&end.p) ^ 1) {
        do {
            cTerrain_FinalizeActivation(*p++);
        } while ((p == e) ^ 1);
    }
    v = o->vec;
    cTimerDisable_ctor(g);
    cArray_cTerrainPtr_dtor(v, -1);
    cMemMan_Deallocate(0, v, D_0049EE88, 0xAC);
    cTimerDisable_dtor(g, -1);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001C4000(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C4000 */

/* merge_units: begin func_001C40F0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "base_dtor_chain.h"
DEFINE_BASE_DTOR_CHAIN(cArray_cTerrainPtr_dtor, std_vector_imp_cTerrainPtr_1_dtor)
static inline void merge_flush_func_001C40F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C40F0 */

/* merge_units: begin func_001C4150 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Loader.cc: pointer-vector helpers.
 */


/* End pointer. */
int* std_vector_imp_cTerrainPtr_1_end(PtrVec* v) {
    return v->data + v->count;
}

/* Copy an iterator. */
void std_vector_cTerrainPtr_pointer2iterator(Iter* out, void* self, Iter* src) {
    out->p = src->p;
}

/* Data pointer. */
int* std_vector_imp_cTerrainPtr_1_begin(PtrVec* v) {
    return v->data;
}
static inline void merge_flush_func_001C4150(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C4150 */

/* merge_units: begin func_001C4190 */
#pragma push /* merge_units */
typedef struct Pop_1C4190 { int w[8]; } Pop_1C4190;


extern void cPopulation_ctor(Pop_1C4190* p, char* name, int h);
extern void cGameSystem_LoadWeaponDB(void* w, Pop_1C4190* p, void* arc);
#if 0 /* merge_units */
extern void cLoader_PreAllocLights(void* l, Pop_1C4190* p);
#endif /* merge_units */



#if 0 /* merge_units */
extern void cLoader_LoadLights(void* l, Pop_1C4190* p);
#endif /* merge_units */



#if 0 /* merge_units */
extern void cLoader_LoadCameras(void* l, Pop_1C4190* p);
#endif /* merge_units */


#if 0 /* merge_units */
extern void cLoader_LoadEffects(void* l, Pop_1C4190* p, void* arc);
#endif /* merge_units */



#if 0 /* merge_units */
extern void cLoader_LoadModels(void* l, int h, Pop_1C4190* p, void* arc);
#endif /* merge_units */




#if 0 /* merge_units */
extern void cLoader_ProcessLightsActivation(void* l, Pop_1C4190* p);
#endif /* merge_units */



#if 0 /* merge_units */
extern void cLoader_LoadEnvSettings(void* l, Pop_1C4190* p);
#endif /* merge_units */


#if 0 /* merge_units */
extern void cLoader_LoadGenerators(void* l, Pop_1C4190* p);
#endif /* merge_units */



#if 0 /* merge_units */
extern void cLoader_LoadWeaponCrates(void* l, Pop_1C4190* p);
#endif /* merge_units */



extern void cMemMan_DisallowConsolidation(void);
#if 0 /* merge_units */
extern void cLoader_LoadNodeGroups(void* l, Pop_1C4190* p);
#endif /* merge_units */


extern void cMemMan_AllowConsolidation(void);
#if 0 /* merge_units */
extern void cLoader_LoadHotboxes(void* l, Pop_1C4190* p);
#endif /* merge_units */


#if 0 /* merge_units */
extern void cLoader_LoadFireObjs(void* l, Pop_1C4190* p);
#endif /* merge_units */


#if 0 /* merge_units */
extern void cLoader_FinalizeActivation(void* l);
#endif /* merge_units */






extern void cPopulation_dtor(Pop_1C4190* p, int f);
void cLoader_LoadPop(void* l, void* arc)
{ extern void cLoader_PreAllocLights(void* l, Pop_1C4190* p); extern void cLoader_LoadLights(void* l, Pop_1C4190* p); extern void cLoader_LoadCameras(void* l, Pop_1C4190* p); extern void cLoader_LoadEffects(void* l, Pop_1C4190* p, void* arc); extern void cLoader_LoadModels(void* l, int h, Pop_1C4190* p, void* arc); extern void cLoader_ProcessLightsActivation(void* l, Pop_1C4190* p); extern void cLoader_LoadEnvSettings(void* l, Pop_1C4190* p); extern void cLoader_LoadGenerators(void* l, Pop_1C4190* p); extern void cLoader_LoadWeaponCrates(void* l, Pop_1C4190* p); extern void cLoader_LoadNodeGroups(void* l, Pop_1C4190* p); extern void cLoader_LoadHotboxes(void* l, Pop_1C4190* p); extern void cLoader_LoadFireObjs(void* l, Pop_1C4190* p); extern void cLoader_FinalizeActivation(void* l); /* merge_units */
    char name[128];
    Pop_1C4190 pop;
    int h;
    cMachine_ShowLoadingScreen(GetMachine(), "Loading Level Data...", 0);
    sprintf(name, "%s\\%s\\DATA.HOG", gDataPath, g_LevelDirName, g_LevelDirName);
    h = cHogList_Open(arc, name, 1, 0);
    cPopulation_ctor(&pop, g_LevelDirName, h);
    cGameSystem_LoadWeaponDB(gGameSystem, &pop, arc);
    cLoader_PreAllocLights(l, &pop);
    cLoader_LoadLights(l, &pop);
    cLoader_LoadCameras(l, &pop);
    cLoader_LoadEffects(l, &pop, arc);
    cLoader_LoadModels(l, h, &pop, arc);
    cLoader_ProcessLightsActivation(l, &pop);
    cLoader_LoadEnvSettings(l, &pop);
    cLoader_LoadGenerators(l, &pop);
    cLoader_LoadWeaponCrates(l, &pop);
    cMemMan_DisallowConsolidation();
    cLoader_LoadNodeGroups(l, &pop);
    cMemMan_AllowConsolidation();
    cLoader_LoadHotboxes(l, &pop);
    cLoader_LoadFireObjs(l, &pop);
    cLoader_FinalizeActivation(l);
    cPopulation_dtor(&pop, -1);
}
static inline void merge_flush_func_001C4190(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C4190 */

/* merge_units: begin func_001C4300 */
#pragma push /* merge_units */
/* library prototypes shared by the blocks below (C linkage) */
int strlen(const char *);

typedef struct String_001C4300 { int w0, w4, w8; } String_001C4300;
String_001C4300* std_basic_string_char_char_traits_char_replace_uint_uint_charP(String_001C4300* str, int pos, int count, const char* s); /* gsynth: defined below */





/* Short/long string header: bit 0 = long form, bits 1-7 = inline length. */
typedef struct StrHdr {
    unsigned isLong : 1;
    unsigned shortLen : 7;
    int longLen;
} StrHdr;









/* Forwards to std_basic_string_char_char_traits_char_replace_uint_uint_charP with the string's current length and start 0. */
void std_basic_string_char_char_traits_char_append_charP(StrHdr* str, int arg) {
    int len;
    if (*(int*)str & 1) {
        len = str->longLen;
    } else {
        len = (unsigned char)str->shortLen;
    }
    std_basic_string_char_char_traits_char_replace_uint_uint_charP((String_001C4300*)str, len, 0, (const char*)arg);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001C4300(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C4300 */

/* merge_units: begin func_001C4330 */
#pragma push /* merge_units */
typedef struct Alloc { char unused; } Alloc; /* empty allocator object passed by value */

extern String_001C4300* std_basic_string_char_char_traits_char_do_replace(String_001C4300* str, int pos, int count, const char* first, const char* last, Alloc alloc);
/* Replaces count characters at pos with the C string s. */
String_001C4300* std_basic_string_char_char_traits_char_replace_uint_uint_charP(String_001C4300* str, int pos, int count, const char* s)
{
    Alloc alloc;
    return std_basic_string_char_char_traits_char_do_replace(str, pos, count, s, s + strlen(s), alloc);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001C4330(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C4330 */

/* merge_units: begin func_001C43A0 */
#pragma push /* merge_units */
typedef struct ShortHdr { unsigned char isLong : 1; unsigned char len : 7; } ShortHdr;
typedef struct SsoString { union { unsigned int word; ShortHdr s; } hdr; int longLen; char* longData; } SsoString;

extern int std_basic_string_char_char_traits_char_compare_uint_uint_charP_uint(SsoString* self, int pos, int n, const char* s, int len);

/* Compare the entire string with a C string; retain the legacy symbol name. */
int std_basic_string_char_char_traits_char_compare_charP(SsoString* self, const char* s)
{
    int len = strlen(s);
    return std_basic_string_char_char_traits_char_compare_uint_uint_charP_uint(self, 0, (self->hdr.word & 1) ? self->longLen : (unsigned char)self->hdr.s.len, s, len);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001C43A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C43A0 */

/* merge_units: begin func_001C4410 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "vector_resize.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "guarded_buffer_dtor.h"
#pragma pop

#pragma cplusplus on
DEFINE_RESIZE_ELEMENT(Elem1C4410, 16)
#pragma opt_common_subs off
DEFINE_VECTOR_RESIZE(std_vector_imp_cArray_int_resize, Elem1C4410, std_vector_imp_cArray_int_insert, std_vector_imp_cArray_int_erase)
#pragma opt_common_subs reset
static inline void merge_flush_func_001C4410(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C4410 */

/* merge_units: begin func_001C4480 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
char D_0049F388[] = "allocator.hh";
}
DEFINE_GUARDED_BUFFER_CALL_DTOR(std_vector_deleter_cString4_dtor, std_vector_deleter_cString4_clear, D_0049F388)
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001C4480(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C4480 */

/* merge_units: begin func_001C4570 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" { char D_0049F378[] = "allocator.hh"; }
DEFINE_TREE_NODE_FREE(std_tree_pair_cString16N_value_compare_cAllocator_pair_destroy_nodeP, D_0049F378)
static inline void merge_flush_func_001C4570(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C4570 */

/* merge_units: begin func_001C4650 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Loader.cc
 */


/* Construct an empty map with comparator byte *cmp. */
Map* std_tree_pair_cString16N_value_compare_cAllocator_pair_ctor_valuecompareR_cAllocatorR(Map* m, unsigned char* cmp) {
    m->count = 0;
    m->head = 0;
    m->cmp = *cmp;
    m->hp = &m->head;
    return m;
}
static inline void merge_flush_func_001C4650(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C4650 */

/* merge_units: begin func_001C4670 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" { char D_0049F368[] = "allocator.hh"; }
DEFINE_TREE_NODE_FREE(std_tree_pair_cString16N_value_compare_cAllocator_pair_destroy_nodeP_2, D_0049F368)
static inline void merge_flush_func_001C4670(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C4670 */

/*
 * main/Loader: 10 files, 001C4750-001C4980
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_001C4750 */
#pragma push /* merge_units */
/* Construct an empty map with comparator byte *cmp. */
Map* std_tree_pair_cString16N_value_compare_cAllocator_pair_ctor_valuecompareR_cAllocatorR_2(Map* m, unsigned char* cmp) {
    m->count = 0;
    m->head = 0;
    m->cmp = *cmp;
    m->hp = &m->head;
    return m;
}
static inline void merge_flush_func_001C4750(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C4750 */

/* merge_units: begin func_001C4770 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "vector_erase_destroy.h"
#pragma pop

#pragma cplusplus on
struct K1C4770 { int w[4]; };
struct N1C4770 { N1C4770* left; N1C4770* right; int color; K1C4770 key; };
struct T1C4770 { int count; N1C4770* root; };
struct R1C4770 { N1C4770* node; unsigned char inserted; };
extern "C" {
static const unsigned int dat_0048A320[2] = { 0x1, 0x0 };
static const unsigned int dat_0048A328[2] = { 0 };
int std_basic_string_char_char_traits_char_compare_basicstringR(const K1C4770* a, const K1C4770* b);
struct TOTree; struct TONode; struct Val_1C4F20;
TONode* std_tree_pair_cString_value_compare_insert_node_at_nodeP_bool_bool_pairR_2(TOTree* tree, TONode* parent, bool left, bool first, const Val_1C4F20* src); }
static inline int K1C4770_less(const K1C4770* a, const K1C4770* b) { int r = std_basic_string_char_char_traits_char_compare_basicstringR(a, b) < 0; return r; }
extern "C" void std_tree_pair_cString_value_compare_insert_one_pairR_2(R1C4770* out, T1C4770* t, const K1C4770* k)
{
    N1C4770* j;
    N1C4770* y;
    N1C4770* x;
    bool left;
    bool leftmost;
    left = true;
    leftmost = left;
    j = 0;
    y = (N1C4770*)&t->root;
    x = t->root;

    while (x) {
        y = x;
        if (K1C4770_less(k, &x->key)) {
            x = x->left;
            left = true;
        } else {
            j = x;
            x = x->right;
            left = false;
            leftmost = false;
        }
    }
    if (j == 0 || K1C4770_less(&j->key, k)) {
        out->node = (N1C4770*)std_tree_pair_cString_value_compare_insert_node_at_nodeP_bool_bool_pairR_2((TOTree*)t, (TONode*)y, left, leftmost, (const Val_1C4F20*)k);
        out->inserted = (*(unsigned char*)dat_0048A320);
    } else {
        out->node = j;
        out->inserted = (*(unsigned char*)dat_0048A328);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001C4770(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C4770 */

/* merge_units: begin func_001C4890 */
#pragma push /* merge_units */
#pragma cplusplus on
DEFINE_ERASE_ELEMENT(E1C4890, 16)
#include "keyed_copy.h"
extern "C" {
KcFlagged* std_msl_copy_cArray_int_copy(KcFlagged* first, KcFlagged* last, KcFlagged* dest);
void cArray_int_dtor(E1C4890* elem, int flags);
}
namespace mu_func_001C4890 { extern "C" /* merge_units */
E1C4890* std_vector_imp_cArray_int_erase(E1C4890Vector* self, E1C4890* first, E1C4890* last)
{
    if (first == last)
        return first;
    E1C4890* end = self->data + self->count;
    int tailCount = end - last;
    if (tailCount)
        std_msl_copy_cArray_int_copy((KcFlagged*)last, (KcFlagged*)end, (KcFlagged*)first);
    E1C4890* tail = first + tailCount;
    while (tail < end) {
        cArray_int_dtor(tail, -1);
        ++tail;
    }
    self->count -= last - first;
    return first;
}
} /* merge_units */
#define std_vector_imp_cArray_int_erase mu_func_001C4890::std_vector_imp_cArray_int_erase /* merge_units */
#undef std_vector_imp_cArray_int_erase /* merge_units */
static inline void merge_flush_func_001C4890(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C4890 */

/* merge_units: begin func_001C4980 */
#pragma push /* merge_units */
#pragma cplusplus on
DEFINE_FLAGGED_COPY(std_msl_copy_cArray_int_copy, std_vector_pod_int_opAssign)
static inline void merge_flush_func_001C4980(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C4980 */

/* merge_units: begin func_001C49F0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma peephole off
#pragma opt_loop_invariants off
#include "tstr_types.h"

struct E1C49F0 { int w[3]; unsigned char b; };
struct V1C49F0 { unsigned int cap; unsigned int count; E1C49F0* data; };
extern "C" {
extern char D_0049F2C0[];
extern char D_0049F358[];
void std_vector_pod_int_ctor(E1C49F0* d, const E1C49F0* s);
#if 0 /* merge_units */
void std_copy_backward_cArray_int_copy_backward(E1C49F0* first, E1C49F0* last, E1C49F0* dlast);
#endif /* merge_units */
KcFlagged* std_copy_backward_cArray_int_copy_backward(KcFlagged* first, KcFlagged* last, KcFlagged* dest); /* merge_units */
namespace mu_func_001C49F0 { extern "C" void std_copy_backward_cArray_int_copy_backward(E1C49F0* first, E1C49F0* last, E1C49F0* dlast); } /* merge_units */
#define std_copy_backward_cArray_int_copy_backward mu_func_001C49F0::std_copy_backward_cArray_int_copy_backward /* merge_units */



#if 0 /* merge_units */
void std_fill_n_cArray_int_int_fill_n(E1C49F0* first, unsigned int n, const E1C49F0* value);
#endif /* merge_units */
struct E1C4; /* merge_units */
void std_fill_n_cArray_int_int_fill_n(E1C4* d, int n, E1C4* s); /* merge_units */
namespace mu_func_001C49F0 { extern "C" void std_fill_n_cArray_int_int_fill_n(E1C49F0* first, unsigned int n, const E1C49F0* value); } /* merge_units */
#define std_fill_n_cArray_int_int_fill_n mu_func_001C49F0::std_fill_n_cArray_int_int_fill_n /* merge_units */



#if 0 /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_11(V1C49F0* a, V1C49F0* b);
#endif /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_11(PtrVec* a, PtrVec* b); /* merge_units */
namespace mu_func_001C49F0 { extern "C" void std_swap_vectordeleterR_vectordeleterR_11(V1C49F0* a, V1C49F0* b); } /* merge_units */
#define std_swap_vectordeleterR_vectordeleterR_11 mu_func_001C49F0::std_swap_vectordeleterR_vectordeleterR_11 /* merge_units */




void std_vector_deleter_cArray_int_dtor_5(V1C49F0* v, int flags);
}
static inline void Construct1C49F0(E1C49F0* p, const E1C49F0* src)
{
    if (p)
        { std_vector_pod_int_ctor(p, src); p->b = src->b; }
}

namespace mu_func_001C49F0 { extern "C" /* merge_units */
void std_vector_imp_cArray_int_insert(V1C49F0* v, E1C49F0* pos, unsigned int n, const E1C49F0* value)
{
    if (n == 0)
        return;
    if (n > 0x600000 || v->count > 0x600000 - n) {
        Libc_Fprintf(_impure_ptr->stream, D_0049F2C0);
        Libc_Abort();
    }
    if (v->count + n <= v->cap) {
        unsigned int off_ = v->count * sizeof(E1C49F0); E1C49F0* data_ = v->data;
        unsigned int after = ((E1C49F0*)((char*)data_ + off_)) - pos;
        if (after < n) {
            E1C49F0* p = ((E1C49F0*)((char*)data_ + off_));
            for (; after < n; n--) {
                Construct1C49F0(p, value);
                p++;
                v->count++;
            }
            for (E1C49F0* q = pos; q < ((E1C49F0*)((char*)data_ + off_)); q++, p++) {
                Construct1C49F0(p, q);
                v->count++;
            }
        } else {
            E1C49F0* src = ((E1C49F0*)((char*)data_ + off_)) - n;
            E1C49F0* dst = ((E1C49F0*)((char*)data_ + off_));
            for (; src < ((E1C49F0*)((char*)data_ + off_)); src++, dst++) {
                Construct1C49F0(dst, src);
                v->count++;
            }
            if (((E1C49F0*)((char*)data_ + off_)) - (after - n) <= value && value < ((E1C49F0*)((char*)data_ + off_)))
                value += n;
            std_copy_backward_cArray_int_copy_backward(pos, pos + (after - n), ((E1C49F0*)((char*)data_ + off_)));
        }
        std_fill_n_cArray_int_int_fill_n(pos, n, value);
    } else {
        V1C49F0 tmp;
        E1C49F0* dst;
        unsigned int newCap;
        E1C49F0** tdata;
        E1C49F0* src;
        unsigned int* tcount;
        E1C49F0* srcEnd;
        unsigned int need;
        tcount = &tmp.count;
        tdata = &tmp.data;
        tmp.cap = 0;
        *tcount = 0;
        *tdata = 0;
        need = v->count + n;
        newCap = v->cap ? v->cap : 1;
        while (need > newCap) {
            if (newCap < 0x300000)
                newCap *= 2;
            else
                newCap = 0x600000;
        }
        *tdata = (E1C49F0*)TStr_Alloc(newCap * sizeof(E1C49F0), D_0049F358, 0x5C);
        tmp.cap = newCap;
        src = v->data;
        srcEnd = src + v->count;
        dst = *tdata;
        for (; src < pos; src++, dst++) {
            Construct1C49F0(dst, src);
            (*tcount)++;
        }
        for (; n; n--, dst++) {
            Construct1C49F0(dst, value);
            (*tcount)++;
        }
        for (; src < srcEnd; src++, dst++) {
            Construct1C49F0(dst, src);
            (*tcount)++;
        }
        std_swap_vectordeleterR_vectordeleterR_11(&tmp, v);
        std_vector_deleter_cArray_int_dtor_5(&tmp, -1);
    }
}
} /* merge_units */
#define std_vector_imp_cArray_int_insert mu_func_001C49F0::std_vector_imp_cArray_int_insert /* merge_units */
#undef std_copy_backward_cArray_int_copy_backward /* merge_units */
#undef std_fill_n_cArray_int_int_fill_n /* merge_units */
#undef std_swap_vectordeleterR_vectordeleterR_11 /* merge_units */
#undef std_vector_imp_cArray_int_insert /* merge_units */
static inline void merge_flush_func_001C49F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C49F0 */

/* merge_units: begin func_001C4E00 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Loader.cc
 */


/* Swap the contents of two pointer vectors. */
void std_swap_vectordeleterR_vectordeleterR_11(PtrVec* a, PtrVec* b) {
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
static inline void merge_flush_func_001C4E00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C4E00 */

/* merge_units: begin func_001C4E40 */
#pragma push /* merge_units */
typedef struct E1C4 { int a[3]; unsigned char c; char pad[3]; } E1C4;
#if 0 /* merge_units */
extern void std_vector_pod_int_opAssign(E1C4* d, E1C4* s);
#endif /* merge_units */




void std_fill_n_cArray_int_int_fill_n(E1C4* d, int n, E1C4* s)
{ extern void std_vector_pod_int_opAssign(E1C4* d, E1C4* s); /* merge_units */
    while (n != 0) {
        std_vector_pod_int_opAssign(d, s);
        d->c = s->c;
        n--;
        d++;
    }
}
static inline void merge_flush_func_001C4E40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C4E40 */

/* merge_units: begin func_001C4EA0 */
#pragma push /* merge_units */
#pragma cplusplus on
DEFINE_FLAGGED_COPY_BACKWARD(std_copy_backward_cArray_int_copy_backward, std_vector_pod_int_opAssign)
static inline void merge_flush_func_001C4EA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C4EA0 */

/* merge_units: begin func_001C4F10 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Loader.cc
 */


/* Clear the element count. */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_001C4F10 { extern "C" /* merge_units */
void std_vector_deleter_cString4_clear(PtrVec* v) {
    v->count = 0;
}
} /* merge_units */
#pragma pop /* merge_units */
#define std_vector_deleter_cString4_clear mu_func_001C4F10::std_vector_deleter_cString4_clear /* merge_units */
#undef std_vector_deleter_cString4_clear /* merge_units */
static inline void merge_flush_func_001C4F10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C4F10 */

/* merge_units: begin func_001C4F20 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "tree_insert_obj.h"
struct Val_1C4F20 { int a, b, c; int d; };
extern "C" {
extern char D_0049F2E0[];
#if 0 /* merge_units */
void std_basic_string_char_char_traits_char_ctor_basicstringR(void* d, const void* s);
#endif /* merge_units */
namespace mu_func_001C4F20 { extern "C" void std_basic_string_char_char_traits_char_ctor_basicstringR(void* d, const void* s); } /* merge_units */
#define std_basic_string_char_char_traits_char_ctor_basicstringR mu_func_001C4F20::std_basic_string_char_char_traits_char_ctor_basicstringR /* merge_units */

void std_red_black_tree_1_balance_insert(void* node, void* root);
}
extern "C" TONode* std_tree_pair_cString_value_compare_insert_node_at_nodeP_bool_bool_pairR_2(TOTree* tree, TONode* parent, bool left, bool first, const Val_1C4F20* src)
{
    if (tree->count > 0xFFFFFFFFU - 1) {
        Libc_Fprintf(_impure_ptr->stream, D_0049F2E0);
        Libc_Abort();
    }
    TONode* node = (TONode*)TStr_Alloc(0x1C, "allocator.hh", 0x5C);
    Val_1C4F20* v = (Val_1C4F20*)node->value;
    if (v) {
        std_basic_string_char_char_traits_char_ctor_basicstringR(v, src);
        v->d = src->d;
    }
    node->right = 0;
    node->left = 0;
    node->parentAndColor = (unsigned int)parent | (node->parentAndColor & 1);
    if (left)
        parent->left = node;
    else
        parent->right = node;
    tree->count++;
    std_red_black_tree_1_balance_insert(node, tree->root);
    if (first)
        tree->leftmost = node;
    return node;
}
#undef std_basic_string_char_char_traits_char_ctor_basicstringR /* merge_units */
static inline void merge_flush_func_001C4F20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C4F20 */
