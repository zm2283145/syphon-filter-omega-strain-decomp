/*
 * SFOGame/Source/GuiAgentInfo: 23 files, 00364D20-00365C40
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
extern "C" void* opNew_uint_voidP(int kind, void* p);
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
