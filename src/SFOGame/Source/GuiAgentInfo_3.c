/*
 * SFOGame/Source/GuiAgentInfo: 44 files, 00364D20-00366820
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin cSplinedMotion_Scalar0To1_UpdateSplinePoints_2 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#include "types.h"
#pragma cplusplus on
#pragma bool off
struct Seg364D20 { char pad[0x10]; float end; };
struct Pair364D20 { float a; float b; };
class Ch364D20 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual float GetRate();
    int a;
    float b8;
    float bc;
    float b10;
    int b14;
    int b18;
    int b1C;
    Pair364D20 out;
    float scale;
    char pad2[0x30 - 0x2C];
    Seg364D20* ref;
    float cur;
    unsigned char wrap;
};
extern "C" float Libc_Fmodf(float, float);
extern "C" int cSplinedMotion_float_HasTransitionJustBeenStarted(Ch364D20*);
extern "C" int cSplinedMotion_float_IsTransitionInProgress(Ch364D20*);
extern "C" void cHermiteSplineWithScaledDuration_float_Reset(void*, float*, float*, float*, float*);
extern "C" void cHermiteSplineWithScaledDuration_float_ResetPoint(void*, int, float*, float*);
extern "C" void cHermiteSplineWithScaledDuration_float_dtor(void* p, float d, int n);
#if 0 /* merge_units */
extern "C" void* opNew_uint_voidP(int kind, void* p);
#endif /* merge_units */
extern "C" void* opNew_uint_voidP(unsigned int size, void* p); /* merge_units */
#define opNew_uint_voidP(a0, a1) (opNew_uint_voidP((unsigned int)(a0), (a1))) /* merge_units */

extern "C" void cHermiteSplineWithScaledDuration_float_ctor_floatR_floatR_floatR_floatR_etc(void* p, float s, void* a, void* b, void* c, float* r);
extern float D_00492ED0;
extern float D_00492ED8;
static inline int IsZero_364D20(float f) { return 0.0f == f; }
static inline float Wrap_364D20(Ch364D20* p, float d)
{
    float r;
    if (!p->wrap) {
        return d;
    }
    r = Libc_Fmodf(d, 1.0f);
    if (r < 0.5f) {
        r += 1.0f;
    } else if (r > 0.5f) {
        r -= 1.0f;
    }
    return r;
}
static inline void Set_364D20(Pair364D20* q, float a, float b) { q->a = a; q->b = b; }
extern "C" void cSplinedMotion_Scalar0To1_UpdateSplinePoints_2(Ch364D20* o)
{
    if (!o->wrap) {
        if (cSplinedMotion_float_HasTransitionJustBeenStarted(o)) {
            float r = o->GetRate();
            cHermiteSplineWithScaledDuration_float_Reset(&o->b18, &o->b8, &o->bc, &o->b10, &r);
        } else if (cSplinedMotion_float_IsTransitionInProgress(o)) {
            float r = o->GetRate();
            cHermiteSplineWithScaledDuration_float_ResetPoint(&o->b18, 1, &o->b10, &r);
        }
    } else {
        unsigned char flag = 0;
        if (o->cur == o->ref->end && !(o->scale <= 0.0f)) {
            flag = 1;
        }
        if (flag) {
            void* p;
            float d = Wrap_364D20(o, o->b10 - o->b8);
            o->b10 = o->b8 + d;
            cHermiteSplineWithScaledDuration_float_dtor(&o->b18, d, -1);
            p = opNew_uint_voidP(0x18, &o->b18);
            if (p) {
                cHermiteSplineWithScaledDuration_float_ctor_floatR_floatR_floatR_floatR_etc(p, o->scale, &o->b8, &o->bc, &o->b10, &D_00492ED0);
            }
        } else if ((IsZero_364D20(o->cur) ^ 1)) {
            Pair364D20* q = &o->out;
            float base = q->a;
            float d = Wrap_364D20(o, o->b10 - base);
            o->b10 = base + d;
            Set_364D20(q, o->b10, D_00492ED8 * o->scale);
        }
    }
}
#undef opNew_uint_voidP /* merge_units */
static inline void merge_flush_cSplinedMotion_Scalar0To1_UpdateSplinePoints_2(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cSplinedMotion_Scalar0To1_UpdateSplinePoints_2 */

/* merge_units: begin func_00364FB0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct FPair { float a; float b; } FPair;
typedef struct FPairTable { FPair items[2]; float scale; } FPairTable;

/* Sets entry idx to (*a, *b * scale). */
void cHermiteSplineWithScaledDuration_float_ResetPoint_00364FB0(FPairTable* self, int idx, float* a, float* b)
{
    float scaled = *b * self->scale;
    self->items[idx].a = *a;
    self->items[idx].b = scaled;
}
static inline void merge_flush_func_00364FB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00364FB0 */

/* merge_units: begin func_00364FE0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct S364 { int a[13]; float f; } S364;
int cSplinedMotion_float_IsTransitionInProgress_00364FE0(S364* s) { return !(s->f == 0.0f); }
static inline void merge_flush_func_00364FE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00364FE0 */

/* merge_units: begin func_00365010 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
inline void* operator new(unsigned int, void* p) { return p; }
struct Key_5010b { float v; float s; Key_5010b() {} };
struct Crv_5010b { Key_5010b k[2]; float dur; float inv; };
/* rebuild a two-key segment in place, keeping its duration */
#pragma push
#pragma opt_unroll_loops off
static inline Crv_5010b* Init_5010b(Crv_5010b* c, float* v0, float* s0, float* v1, float* s1, float dur)
{
    float vs0; float vs1;
    vs1 = *s1 * dur; vs0 = *s0 * dur;
    { Key_5010b* e = c->k; do { new (e) Key_5010b; } while (++e != c->k + 2); }
    c->k[0].v = *v0;
    c->k[0].s = vs0;
    c->k[1].v = *v1;
    c->k[1].s = vs1;
    c->dur = dur;
    c->inv = (dur != 0.0f) ? 1.0f / dur : 0.0f;
    return c;
}
extern "C" void AnimChannel_RebuildSegment_365010(Crv_5010b* c, float* v0, float* s0, float* v1, float* s1)
{
    if (c) Init_5010b(c, v0, s0, v1, s1, c->dur);
}
#pragma pop
static inline void merge_flush_func_00365010(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00365010 */

/* merge_units: begin func_003650B0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct A5_003650B0_B { char pad[0x10]; float f10; } A5_003650B0_B;
typedef struct A5_003650B0 { char pad[0x28]; float f28; char pad2[4]; A5_003650B0_B* b; float f34; } A5_003650B0;
int AnimChannel_IsFreshSegment_3650B0(A5_003650B0* p) {
    return p->f34 == p->b->f10 && p->f28 > 0.0f;
}
static inline void merge_flush_func_003650B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003650B0 */

/* merge_units: begin func_00365100 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct B4Obj3 { char pad0[8]; float t; char pad1[0x38 - 0xC]; unsigned char wrap; } B4Obj3;
extern float Libc_Fmodf(float, float);
static inline float b4clamp(float x, float lo, float hi) { float r; asm { max.s r, x, lo; min.s r, r, hi } return r; }
void AnimChannel_ClampValue_365100(B4Obj3* p) {
    float t = p->t;
    float r;
    if (!p->wrap) {
        r = b4clamp(t, 0.0f, 1.0f);
    } else {
        r = Libc_Fmodf(t, 1.0f);
        if (r < 0.0f) r += 1.0f;
    }
    p->t = r;
}
static inline void merge_flush_func_00365100(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00365100 */

/* merge_units: begin func_00365180 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
static inline float fmax_(float a, float b) { float r; asm { max.s r, a, b } return r; }
typedef struct B7_AnimCh {
    char pad0[4];
    float f4;
    float f8;
    float fC;
    float f10;
    float f14;
    char pad18[0x20];
    unsigned char b38;
} B7_AnimCh;
static inline float B7_Wrap(B7_AnimCh* p, float d)
{
    float r;
    if (!p->b38) {
        return d;
    }
    r = Libc_Fmodf(d, 1.0f);
    if (r < 0.5f) {
        r += 1.0f;
    } else if (r > 0.5f) {
        r -= 1.0f;
    }
    return r;
}
void AnimChannel_UpdateRate_365180(B7_AnimCh* p, float dt, float speed)
{
    float d = B7_Wrap(p, p->f8 - p->f4);
    p->fC = speed * d;
    p->fC *= fmax_(0.0f, 1.0f - p->f14 * dt);
}
static inline void merge_flush_func_00365180(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00365180 */

/* merge_units: begin func_00365260 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "vtable_base_dtor.h"

DEFINE_VTABLE_BASE_DTOR(GuiAgentDisplay_dtor, GuiAgentDisplay_vtable, GuiWidget_dtor)
static inline void merge_flush_func_00365260(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00365260 */

/* merge_units: begin func_003652C0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: GuiAgentInfo.cc. Functions are named by address
 * until real names are known.
 */



int GuiAgentDisplay_GetClassName(void) {
    return (int)"GuiAgentDisplay";
}
static inline void merge_flush_func_003652C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003652C0 */

/* merge_units: begin func_003652D0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
extern int strcmp(const char*, const char*);

/* Returns whether strcmp(((int*)"GuiAgentDisplay")) returned 0. */
int GuiAgentDisplay_IsClass(void* self, const char* name) {
    return strcmp("GuiAgentDisplay", name) == 0;
}
static inline void merge_flush_func_003652D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003652D0 */

/* merge_units: begin func_00365300 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct SsoString { int words[3]; } SsoString;
typedef struct Allocator { char unused; } Allocator; /* empty allocator object passed by value */
extern int strlen(const char* s); /* strlen */
extern void std_basic_string_char_char_traits_char_reserve(SsoString* s, int capacity);
extern void* std_basic_string_char_char_traits_char_do_replace(SsoString* s, int pos, int count, const char* first, const char* last, Allocator alloc);

/* String constructor from a C string. */
SsoString* String_CtorCStr_365300(SsoString* self, const char* text)
{
    Allocator alloc;
    int len;
    self->words[0] = 0;
    self->words[1] = 0;
    self->words[2] = 0;
    len = strlen(text);
    std_basic_string_char_char_traits_char_reserve(self, len);
    std_basic_string_char_char_traits_char_do_replace(self, 0, 0, text, text + len, alloc);
    return self;
}
static inline void merge_flush_func_00365300(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00365300 */

/* merge_units: begin String_Replace_365380 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "string_replace_range.h"

extern "C" { char D_004BBA30[] = "basic_string: out_of_range"; }
extern "C" { char D_004BBA50[] = "basic_string: length_error"; }
DEFINE_STRING_REPLACE_RANGE(String_Replace_365380, D_004BBA30, D_004BBA50, D_0049ADE0, 0x5C, D_0049AE90, 0x64, D_00492F50, D_00492F58, Libc_Memmove, std_basic_string_char_char_traits_char_assign_charP_charP_intP)
static inline void merge_flush_String_Replace_365380(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end String_Replace_365380 */

/* merge_units: begin std_basic_string_char_char_traits_char_assign_basicstringR_9 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma push
#pragma cplusplus on
#include "short_string_assign.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "string_reserve.h"
#pragma pop

#pragma cplusplus on

/* Assign one string to another. */
DEFINE_SHORT_STRING_ASSIGN(std_basic_string_char_char_traits_char_assign_basicstringR_9)
static inline void merge_flush_std_basic_string_char_char_traits_char_assign_basicstringR_9(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_assign_basicstringR_9 */

/* merge_units: begin func_00365900 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on

extern "C" {
char D_004BBA70[] = "basic_string::reserve length_error";
}
DEFINE_STRING_RESERVE(String_Reserve_365900, D_004BBA70, D_0049ADE0, 0x5C, D_0049AE90, 0x64)
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00365900(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00365900 */

/* merge_units: begin func_00365C40 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on

#include "stream_string_dtor.h"

/* Destroy a string holder: free heap storage, optionally delete. */
DEFINE_STREAM_STRING_DTOR(String_Dtor_365C40)
static inline void merge_flush_func_00365C40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00365C40 */

/* merge_units: begin func_00365D30 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "ptrvec_insert.h"

extern "C" { char D_004BBAA0[] = "vector::insert length error\n"; }
DEFINE_PTRVEC_INSERT(Vector_Insert_365D30, 0x1800000, 0xC00000, D_004BBAA0, D_0049AE50, 0x5C, D_0049AF00, 0x64)
static inline void merge_flush_func_00365D30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00365D30 */

/* merge_units: begin func_00366200 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "ptrvec_reserve.h"

extern "C" { char D_004BBAC0[] = "vector::reserve length error\n"; }
DEFINE_PTRVEC_RESERVE(Vector_Reserve_366200, 0x1800000, D_004BBAC0, D_0049AE50, 0x5C, D_0049AF00, 0x64)
static inline void merge_flush_func_00366200(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00366200 */

/* merge_units: begin func_00366450 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "vector_resize.h"

/* Resize a vector of 60-byte elements. */
DEFINE_RESIZE_ELEMENT(Elem60, 60)
#pragma opt_common_subs off
DEFINE_VECTOR_RESIZE(ChannelVector_Resize_366450, Elem60, std_vector_imp_cSkaSliderValue_insert, std_vector_imp_cSkaSliderValue_erase)
#pragma opt_common_subs reset
static inline void merge_flush_func_00366450(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00366450 */

/* merge_units: begin std_vector_imp_cSkaSwitchValue_resize_3 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on

/* Resize a vector of 8-byte elements. */
DEFINE_RESIZE_ELEMENT(Elem8, 8)
#pragma opt_common_subs off
DEFINE_VECTOR_RESIZE(std_vector_imp_cSkaSwitchValue_resize_3, Elem8, std_vector_imp_cSkaSwitchValue_insert, std_vector_imp_cSkaSwitchValue_erase)
#pragma opt_common_subs reset
static inline void merge_flush_std_vector_imp_cSkaSwitchValue_resize_3(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_imp_cSkaSwitchValue_resize_3 */

/* merge_units: begin std_vector_deleter_tQuip_dtor_4 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "vector_destroy_dtor.h"

/* Destroy a vector: destroy elements, free the buffer, optionally delete. */
DEFINE_VECTOR_DESTROY_DTOR_FILE(std_vector_deleter_tQuip_dtor_4, std_vector_deleter_tAchievementInfo_clear, D_004AA5B8)
static inline void merge_flush_std_vector_deleter_tQuip_dtor_4(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_tQuip_dtor_4 */

/* merge_units: begin std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR_10 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#define std_basic_string_char_char_traits_char_do_replace std_basic_string_char_char_traits_char_do_replace__mu_std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR_10 /* merge_units */
#include "short_string_replace.h"
#undef std_basic_string_char_char_traits_char_do_replace /* merge_units */
#define std_basic_string_char_char_traits_char_do_replace(a0, a1, a2, a3, a4, a5) ((ShortStr *)std_basic_string_char_char_traits_char_do_replace((SsoString *)(a0), (int)(a1), (int)(a2), (a3), (a4), (*(Allocator *)&(a5)))) /* merge_units */

/* Replace a range of a string with another string. */
DEFINE_SHORT_STRING_REPLACE(std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR_10)
#undef std_basic_string_char_char_traits_char_do_replace /* merge_units */
static inline void merge_flush_std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR_10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR_10 */

/* merge_units: begin std_basic_string_char_char_traits_char_assign_charP_charP_intP_9 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#define std_basic_string_char_char_traits_char_do_replace(a0, a1, a2, a3, a4, a5) ((ShortStr *)std_basic_string_char_char_traits_char_do_replace((SsoString *)(a0), (int)(a1), (int)(a2), (a3), (a4), (*(Allocator *)&(a5)))) /* merge_units */
#pragma cplusplus on

/* Calls std_basic_string_char_char_traits_char_do_replace(str, 0, size(str), a, b, tag). */
extern "C" void std_basic_string_char_char_traits_char_assign_charP_charP_intP_9(ShortStr* str, int a, int b) {
    ShortStrIterTag tag;
    int size;
    if (str->u.l.word & 1) {
        size = str->u.l.length;
    } else {
        size = (unsigned char)str->u.s.len;
    }
    std_basic_string_char_char_traits_char_do_replace(str, 0, size, (const char*)a, (const char*)b, tag);
}
#undef std_basic_string_char_char_traits_char_do_replace /* merge_units */
static inline void merge_flush_std_basic_string_char_char_traits_char_assign_charP_charP_intP_9(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_assign_charP_charP_intP_9 */

/* merge_units: begin std_vector_imp_cSkaSliderValue_erase_3 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "vector_erase_destroy.h"

/* Erase a range from a vector of 60-byte elements. */
DEFINE_ERASE_ELEMENT(Elem60Erase, 60)
DEFINE_VECTOR_ERASE_DESTROY(std_vector_imp_cSkaSliderValue_erase_3, Elem60Erase, std_msl_copy_cSkaSliderValue_copy, cSkaSliderValue_dtor)
static inline void merge_flush_std_vector_imp_cSkaSliderValue_erase_3(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_imp_cSkaSliderValue_erase_3 */

/* merge_units: begin std_msl_copy_cSkaSliderValue_copy_3 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "range_copy_assign.h"

/* Copy a range of 60-byte elements by assignment. */

DEFINE_RANGE_COPY_ASSIGN(std_msl_copy_cSkaSliderValue_copy_3, Elem60, cSplinedMotion_Scalar0To1_opAssign)
static inline void merge_flush_std_msl_copy_cSkaSliderValue_copy_3(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_msl_copy_cSkaSliderValue_copy_3 */

/* merge_units: begin cSplinedMotion_Scalar0To1_opAssign_3 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct Part18 { char b[0x18]; } Part18;
typedef struct Part8 { char b[8]; } Part8;
typedef struct Obj366 { int unk0; float f[5]; Part18 a; Part8 b; unsigned char flag; } Obj366;
extern void cHermiteSplineWithScaledDuration_float_opAssign(Part18* dst, Part18* src);
extern float cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_GetTimeLeft(Part8* p);
extern void cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset(Part8* dst, Part18* a, float v);

/* Copies src into dst field by field; returns dst. */
Obj366* cSplinedMotion_Scalar0To1_opAssign_3(Obj366* dst, Obj366* src)
{
    dst->f[0] = src->f[0];
    dst->f[1] = src->f[1];
    dst->f[2] = src->f[2];
    dst->f[3] = src->f[3];
    dst->f[4] = src->f[4];
    cHermiteSplineWithScaledDuration_float_opAssign(&dst->a, &src->a);
    cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset(&dst->b, &dst->a, cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_GetTimeLeft(&src->b));
    dst->flag = src->flag;
    return dst;
}
static inline void merge_flush_cSplinedMotion_Scalar0To1_opAssign_3(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cSplinedMotion_Scalar0To1_opAssign_3 */

/* merge_units: begin cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset_3 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct T_00366920 { int a[4]; float f; } T_00366920;
typedef struct D_00366920 { T_00366920* t; float v; } D_00366920;
void cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset_3(D_00366920* d, T_00366920* t, float v) {
    d->t = t;
    if (v < 0.0f) v = t->f;
    d->v = v;
}
static inline void merge_flush_cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset_3(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset_3 */

/* merge_units: begin cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_GetTimeLeft_7 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose03_types.h"

float cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_GetTimeLeft_7(Float6* self) {
    return self->v[1];
}

/* Float6 copy. */
Float6* cHermiteSplineWithScaledDuration_float_opAssign_3(Float6* dst, Float6* src) {
    dst->v[0] = src->v[0];
    dst->v[1] = src->v[1];
    dst->v[2] = src->v[2];
    dst->v[3] = src->v[3];
    dst->v[4] = src->v[4];
    dst->v[5] = src->v[5];
    return dst;
}
static inline void merge_flush_cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_GetTimeLeft_7(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_GetTimeLeft_7 */

/* merge_units: begin func_00366990 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "vector_insert_fill_obj.h"

DEFINE_VECTOR_INSERT_FILL_OBJ(Vector_Insert_366990, 0x3C, 0x199999, 0xCCCCC, D_004BBAA0, D_0049ECF8, 0x5C, opNew_uint_voidP, cSkaSliderValue_ctor_cSkaSliderValueR, std_copy_backward_cSkaSliderValue_copy_backward, std_fill_n_cSkaSliderValue_int_fill_n, std_swap_vectordeleterR_vectordeleterR_9, std_vector_deleter_cSkaSliderValue_dtor)
static inline void merge_flush_func_00366990(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00366990 */

/* merge_units: begin std_swap_vectordeleterR_vectordeleterR_57 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_57(PtrVec* a, PtrVec* b) {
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
static inline void merge_flush_std_swap_vectordeleterR_vectordeleterR_57(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_swap_vectordeleterR_vectordeleterR_57 */

/* merge_units: begin std_fill_n_cSkaSliderValue_int_fill_n_3 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct E366 { char b[0x3C]; } E366;
struct Elem60;
#if 0 /* merge_units */
extern struct Elem60* cSplinedMotion_Scalar0To1_opAssign(struct Elem60* d, const struct Elem60* s);
#endif /* merge_units */
#define cSplinedMotion_Scalar0To1_opAssign(a0, a1) ((struct Elem60 *)cSplinedMotion_Scalar0To1_opAssign((void *)(a0), (void *)(a1))) /* merge_units */

void std_fill_n_cSkaSliderValue_int_fill_n_3(E366* d, int n, void* s)
{
    while (n != 0) {
        cSplinedMotion_Scalar0To1_opAssign((struct Elem60*)d, (const struct Elem60*)s);
        n--;
        d++;
    }
}
#undef cSplinedMotion_Scalar0To1_opAssign /* merge_units */
static inline void merge_flush_std_fill_n_cSkaSliderValue_int_fill_n_3(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_fill_n_cSkaSliderValue_int_fill_n_3 */

/* merge_units: begin std_copy_backward_cSkaSliderValue_copy_backward_3 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#define cSplinedMotion_Scalar0To1_opAssign(a0, a1) ((struct Elem60 *)cSplinedMotion_Scalar0To1_opAssign((void *)(a0), (void *)(a1))) /* merge_units */
typedef struct Rec3C {
    char b[0x3C];
} Rec3C;

/* Copies [first, last) backwards ending at destEnd; returns the new destination begin. */
Rec3C* std_copy_backward_cSkaSliderValue_copy_backward_3(Rec3C* first, Rec3C* last, Rec3C* destEnd) {
    while (last > first) {
        Rec3C* src = --last;
        Rec3C* dst = --destEnd;
        cSplinedMotion_Scalar0To1_opAssign((struct Elem60*)dst, (const struct Elem60*)src);
    }
    return destEnd;
}
#undef cSplinedMotion_Scalar0To1_opAssign /* merge_units */
static inline void merge_flush_std_copy_backward_cSkaSliderValue_copy_backward_3(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_copy_backward_cSkaSliderValue_copy_backward_3 */

/* merge_units: begin func_00366F20 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
extern int cSplinedMotion_float_ctor_cSplinedMotionR(L3AnimChannel* self, L3AnimChannel* src);
extern char D_004DA840[];       /* AnimChannel vtable */

/* AnimChannel copy constructor. */
L3AnimChannel* AnimChannel_CopyCtor_366F20(L3AnimChannel* self, L3AnimChannel* src) {
    cSplinedMotion_float_ctor_cSplinedMotionR(self, src);
    self->vtable = D_004DA840;
    self->wrap = src->wrap;
    return self;
}
static inline void merge_flush_func_00366F20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00366F20 */

/* merge_units: begin func_00366F70 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on
extern int D_004DA380;

int AnimChannelBase_CopyCtor_366F70(int arg0, int arg1) {
    int temp_a2;
    int var_v1;

    temp_a2 = arg0 + 0x18;
    var_v1 = temp_a2;
    F_(arg0, 0x0, int) = (int)(&D_004DA380);
    F_(arg0, 0x4, float) = F_(arg1, 0x4, float);
    F_(arg0, 0x8, float) = F_(arg1, 0x8, float);
    F_(arg0, 0xC, float) = F_(arg1, 0xC, float);
    F_(arg0, 0x10, float) = F_(arg1, 0x10, float);
    F_(arg0, 0x14, float) = F_(arg1, 0x14, float);
    do {
        var_v1 += 8;
    } while (var_v1 != (temp_a2 + 0x10));
    F_(temp_a2, 0x0, float) = F_(arg1, 0x18, float);
    F_(temp_a2, 0x4, float) = F_(arg1, 0x1C, float);
    F_(temp_a2, 0x8, float) = F_(arg1, 0x20, float);
    F_(temp_a2, 0xC, float) = F_(arg1, 0x24, float);
    F_(temp_a2, 0x10, float) = F_(arg1, 0x28, float);
    F_(temp_a2, 0x14, float) = F_(arg1, 0x2C, float);
    F_(arg0, 0x30, int) = (int ) (arg0 + 0x18);
    F_(arg0, 0x34, int) = 0;
    return arg0;
}
static inline void merge_flush_func_00366F70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00366F70 */

/* merge_units: begin std_vector_imp_cSkaSwitchValue_erase_7 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#include "pod8_vector_erase.h"

/* Erase a range from a vector of 8-byte elements. */
DEFINE_POD8_VECTOR_ERASE(std_vector_imp_cSkaSwitchValue_erase_7)
static inline void merge_flush_std_vector_imp_cSkaSwitchValue_erase_7(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_imp_cSkaSwitchValue_erase_7 */

/* merge_units: begin func_00367170 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "vector_insert_fill8.h"

DEFINE_VECTOR_INSERT_FILL8(Vector_Insert_367170, D_004BBAA0, D_0049ECE8, 0x5C, std_swap_vectordeleterR_vectordeleterR_10, std_vector_deleter_cSkaSwitchValue_dtor)
static inline void merge_flush_func_00367170(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00367170 */

/* merge_units: begin std_swap_vectordeleterR_vectordeleterR_58 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void std_swap_vectordeleterR_vectordeleterR_58(PtrVec* a, PtrVec* b) {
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

void Vector_Clear_3675F0(char* self) {
    *(int*)(self + 4) = 0;
}
static inline void merge_flush_std_swap_vectordeleterR_vectordeleterR_58(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_swap_vectordeleterR_vectordeleterR_58 */

/* merge_units: begin std_vector_deleter_cSkaSliderValue_dtor_3 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "vector_release_dtor.h"

/* Destroy a vector through its allocator, optionally delete. */
DEFINE_VECTOR_RELEASE_DTOR(std_vector_deleter_cSkaSliderValue_dtor_3, std_vector_deleter_cSkaSliderValue_clear, opDelete_cSkaSliderValueP_int_bool_charP_etc, D_0049ECD8)
static inline void merge_flush_std_vector_deleter_cSkaSliderValue_dtor_3(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_cSkaSliderValue_dtor_3 */

/* merge_units: begin opDelete_cSkaSliderValueP_int_bool_charP_etc_6 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "guarded_destroy_release.h"

/* Destroy and free an allocation under the allocator guard. */
DEFINE_GUARDED_DESTROY_RELEASE(opDelete_cSkaSliderValueP_int_bool_charP_etc_6, cSplinedMotion_Scalar0To1_dtor)
static inline void merge_flush_opDelete_cSkaSliderValueP_int_bool_charP_etc_6(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end opDelete_cSkaSliderValueP_int_bool_charP_etc_6 */

/* merge_units: begin std_vector_deleter_cSkaSwitchValue_dtor_7 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on

/* Destroy a vector: destroy elements, free the buffer, optionally delete. */
DEFINE_VECTOR_DESTROY_DTOR(std_vector_deleter_cSkaSwitchValue_dtor_7, std_vector_deleter_cSkaSwitchValue_clear)
static inline void merge_flush_std_vector_deleter_cSkaSwitchValue_dtor_7(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_cSkaSwitchValue_dtor_7 */

/* merge_units: begin std_vector_deleter_cSkaSwitchValue_clear_7 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
void std_vector_deleter_cSkaSwitchValue_clear_7(char* self) {
    *(int*)(self + 4) = 0;
}
static inline void merge_flush_std_vector_deleter_cSkaSwitchValue_clear_7(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_cSkaSwitchValue_clear_7 */

/* merge_units: begin std_vector_deleter_cSkaSliderValue_clear_3 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct E3678 { char pad[0x3C]; } E3678;
typedef struct V3678 { int unk0; int count; E3678* data; } V3678;
#if 0 /* merge_units */
extern void cSkaSliderValue_dtor(E3678* e, int a);
#endif /* merge_units */
#define cSkaSliderValue_dtor(a0, a1) (cSkaSliderValue_dtor((void *)(a0), (a1))) /* merge_units */

void std_vector_deleter_cSkaSliderValue_clear_3(V3678* v)
{
    E3678* b = v->data;
    E3678* e = b + v->count;
    while (b < e) {
        e--;
        cSkaSliderValue_dtor(e, -1);
    }
    v->count = 0;
}
#undef cSkaSliderValue_dtor /* merge_units */
static inline void merge_flush_std_vector_deleter_cSkaSliderValue_clear_3(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_cSkaSliderValue_clear_3 */

/* merge_units: begin func_003678E0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
#include "v4_asm_copy.h"
struct V3 { float x, y, z; } __attribute__((aligned(16)));
struct S364590 { void* vtable; char pad4[0x44]; int unk48; char pad4C[0x34]; V3 v80; char pad90[0x4E0 - 0x90]; float f4E0; };
extern "C" {
char GuiAgentDisplay_vtable[];
char D_004BBB00[];
void GuiWidget_ctor(S364590* self);
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line);
}
#pragma opt_propagation off
extern "C" S364590* ConcreteWidgetClassRep_GuiAgentDisplay_Create_void(void) {
    S364590* p;
    {
        AllocGuard guard;
        p = (S364590*)cMemMan_Allocate(0, 0x4F0, D_004BBB00, 0x2A);
    }
    if (p) {
        V3 t;
        float z;
        __int128 q;
        V3* d;
        GuiWidget_ctor(p);
        p->vtable = GuiAgentDisplay_vtable;
        t.x = 0.0f; t.y = 0.0f; t.z = 3.1415927f;
        d = &p->v80;
        q = V4Load(&t);
        asm { mtc1 zero, z }
        V4Store(d, q);
        p->unk48 = 0;
        p->f4E0 = z;
    }
    return p;
}
static inline void merge_flush_func_003678E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003678E0 */

/* merge_units: begin func_003679D0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "guarded_new.h"

DEFINE_GUARDED_NEW_CTOR(GuiAgentInfo_Create, 0x124, D_004BBB00, GuiAgentInfo_ctor)
static inline void merge_flush_func_003679D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003679D0 */

/* merge_units: begin func_00367A80 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on

/* Derived destructor: restore vtable, run base destructor, optionally delete. */
extern "C" {
extern "C" void GuiObjectives_GetClassName();
extern "C" void GuiObjectives_IsClass();
extern "C" void GuiObjectives_onMessage();
extern "C" void GuiObjectives_onInput();
extern "C" void GuiObjectives_onAdvanceTime();
extern "C" void GuiObjectives_onWake();
extern "C" void GuiObjectives_onAdd();
extern "C" void GuiWidget_FindPrevFocus();
extern "C" void GuiWidget_FindNextFocus();
extern "C" void GuiWidget_FindLastFocus();
extern "C" void GuiWidget_FindFirstFocus();
extern "C" void GuiWidget_onAction();
extern "C" void GuiWidget_onLoseFocus();
extern "C" void GuiWidget_onGainFocus();
extern "C" void GuiWidget_onRender();
extern "C" void GuiWidget_onSleep();
extern "C" void GuiWidget_onDeactivate();
extern "C" void GuiWidget_onActivate();
extern "C" void GuiWidget_onRemove();
extern "C" void GuiWidget_Load();
extern void * const D_004DF5C0[];
void* GuiWidget_dtor(void* self, short deleteFlag);
}
extern "C" VtableObject* GuiEndGameObjectives_dtor_void(VtableObject* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)D_004DF5C0);
        GuiWidget_dtor(self, 0);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const D_004DF5C0[24] = { (void*)0x0, (void*)0x0, (void*)GuiEndGameObjectives_dtor_void, (void*)GuiObjectives_onAdd, (void*)GuiWidget_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiObjectives_onWake, (void*)GuiWidget_onSleep, (void*)GuiWidget_onGainFocus, (void*)GuiWidget_onLoseFocus, (void*)GuiObjectives_onInput, (void*)GuiWidget_onRender, (void*)GuiWidget_onAction, (void*)GuiObjectives_onAdvanceTime, (void*)GuiObjectives_onMessage, (void*)GuiWidget_Load, (void*)GuiWidget_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiObjectives_GetClassName, (void*)GuiObjectives_IsClass, (void*)0x0 };
static inline void merge_flush_func_00367A80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00367A80 */
