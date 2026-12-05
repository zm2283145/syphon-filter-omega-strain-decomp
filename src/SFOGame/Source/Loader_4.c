/*
 * SFOGame/Source/Loader: 9 files, 001BFE90-001C01D0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_001BFE90 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"
#include "loose00_types.h"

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
void std_basic_string_char_char_traits_char_ctor_charP(void*, char*); /* merge_units */
#define std_basic_string_char_char_traits_char_ctor_charP(a0, a1) (std_basic_string_char_char_traits_char_ctor_charP((void *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern void opAdd_cStringR_charP(Str_1BFF40* out, Str_1BFF40* a, char* b);
#endif /* merge_units */
int opAdd_cStringR_charP(); /* merge_units */


extern char* std_basic_string_char_char_traits_char_c_str(Str_1BFF40* s);
extern void cFileMan_ctor_charP_cHogFileR_bool(File_1BFF40* f, char* name, void* h, int x);
extern void* String_Dtor(void* s, short f);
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
{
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
#undef std_basic_string_char_char_traits_char_ctor_charP /* merge_units */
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
void std_basic_string_char_char_traits_char_ctor_basicstringR(void*, void*); /* merge_units */
#define std_basic_string_char_char_traits_char_ctor_basicstringR(a0, a1) (std_basic_string_char_char_traits_char_ctor_basicstringR((void *)(a0), (void *)(a1))) /* merge_units */

extern void std_basic_string_char_char_traits_char_append_charP(String* s, int arg);
#if 0 /* merge_units */
extern void* String_Dtor(void* s, short flags);
#endif /* merge_units */
#define String_Dtor(a0, a1) (String_Dtor((a0), (a1))) /* merge_units */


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
#undef std_basic_string_char_char_traits_char_ctor_basicstringR /* merge_units */
#undef String_Dtor /* merge_units */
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
#define cHogList_Open(a0, a1, a2, a3) ((Arc_1C01D0 *)cHogList_Open((a0), (a1), (a2), (a3))) /* merge_units */

void* cMemMan_Allocate(int pool, int size, char* file, int line);
void cArray_cString4_ctor(void*);
void cArray_charPtr_ctor(void*);
void cAssocArray_cString16N_3_int_ctor(void*);
void cArray_cSkaNodePtr_ctor(void*);
void cAssocArray_cString16N_2_cSkaAnimationBlendPtr_ctor(void*);
int cHogFile_GetBlock_int(Arc_1C01D0* a, int i);
int cHogFile_GetBlockSize(Arc_1C01D0* a, int i);
char* cHogFile_GetBlockName(Arc_1C01D0* a, int i);
void cSkaAnimationSet_InitWithSkasFile_And_AddAllAnimationsFromSkaHog(Ska_1C01D0* p, int a, int b, Arc_1C01D0* c);
#if 0 /* merge_units */
void std_basic_string_char_char_traits_char_ctor_charP(Str_1C01D0* s, char* c);
#endif /* merge_units */
#define std_basic_string_char_char_traits_char_ctor_charP(a0, a1) (std_basic_string_char_char_traits_char_ctor_charP((void *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
void std_basic_string_char_char_traits_char_begin(It_1C01D0* out, Str_1C01D0* s);
#endif /* merge_units */
#define std_basic_string_char_char_traits_char_begin(a0, a1) (std_basic_string_char_char_traits_char_begin((char * *)(a0), (Str_1BFF20 *)(a1))) /* merge_units */

#if 0 /* merge_units */
void std_basic_string_char_char_traits_char_end(It_1C01D0* out, Str_1C01D0* s);
#endif /* merge_units */
#define std_basic_string_char_char_traits_char_end(a0, a1) (std_basic_string_char_char_traits_char_end((char * *)(a0), (SS_1BFEE0 *)(a1))) /* merge_units */

#if 0 /* merge_units */
int std_opNe_wrapiteratorR_wrapiteratorR(It_1C01D0* a, It_1C01D0* b);
#endif /* merge_units */
#define std_opNe_wrapiteratorR_wrapiteratorR(a0, a1) (std_opNe_wrapiteratorR_wrapiteratorR((Iter *)(a0), (Iter *)(a1))) /* merge_units */

#if 0 /* merge_units */
char* std_wrap_iterator_basic_string_char_charPtr_opMul(It_1C01D0* a);
#endif /* merge_units */
#define std_wrap_iterator_basic_string_char_charPtr_opMul(a0) ((char *)std_wrap_iterator_basic_string_char_charPtr_opMul((ByteIter *)(a0))) /* merge_units */

#if 0 /* merge_units */
void std_wrap_iterator_basic_string_char_charPtr_opInc(It_1C01D0* a);
#endif /* merge_units */
#define std_wrap_iterator_basic_string_char_charPtr_opInc(a0) ((void)std_wrap_iterator_basic_string_char_charPtr_opInc((ByteIter *)(a0))) /* merge_units */

int std_basic_string_char_char_traits_char_compare_charP(Str_1C01D0* a, char* b);
void nHumanAnimData_BuildAnimations(Ska_1C01D0* p);
#if 0 /* merge_units */
void std_basic_string_char_char_traits_char_ctor_basicstringR(Str_1C01D0* d, Str_1C01D0* s);
#endif /* merge_units */
#define std_basic_string_char_char_traits_char_ctor_basicstringR(a0, a1) (std_basic_string_char_char_traits_char_ctor_basicstringR((void *)(a0), (void *)(a1))) /* merge_units */

void std_make_pair_cString_cSkaAnimationSetP(Pair_1C01D0* out, Str_1C01D0* k, Ska_1C01D0* v);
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
#undef std_basic_string_char_char_traits_char_ctor_charP /* merge_units */
#undef std_basic_string_char_char_traits_char_begin /* merge_units */
#undef std_basic_string_char_char_traits_char_end /* merge_units */
#undef std_opNe_wrapiteratorR_wrapiteratorR /* merge_units */
#undef std_wrap_iterator_basic_string_char_charPtr_opMul /* merge_units */
#undef std_wrap_iterator_basic_string_char_charPtr_opInc /* merge_units */
#undef std_basic_string_char_char_traits_char_ctor_basicstringR /* merge_units */
static inline void merge_flush_func_001C01D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C01D0 */
