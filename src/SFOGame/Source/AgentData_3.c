/*
 * SFOGame/Source/AgentData: 17 files, 0032E3C0-0032EA40
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0032E3C0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose03_types.h"
#include "AgentData_types.h"

/* end() of a vector of 24-byte elements. */
Elem24* std_vector_imp_Record_end(Vec24* v) {
    return v->data + v->count;
}

void std_vector_Record_pointer2iterator(Iter* out, void* self, Iter* src) {
    out->p = src->p;
}

/* begin() */
Elem24* std_vector_imp_Record_begin(Vec24* v) {
    return v->data;
}
static inline void merge_flush_func_0032E3C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032E3C0 */

/* merge_units: begin func_0032E400 */
#pragma push /* merge_units */
#include "types.h"

#include "scriptUtils_types.h"

typedef struct OmegaReq {
    char b[0x20];
} OmegaReq;

extern int D_00532BB0;
extern int cArray_tRequirementInfo_PushBackActual(Vec28*, Elem28*);

/* Script: cAgentData::RegisterOmegaReq(a, b, c, d). */
int Script_cAgentData__RegisterOmegaReq(ScriptArg* args) {
    OmegaReq req;
    int d[1];
    int c[1];
    int b[1];
    int a[1];
    d[0] = args[3].i;
    c[0] = args[2].i;
    b[0] = args[1].i;
    a[0] = args[0].i;
    cArray_tRequirementInfo_PushBackActual((Vec28*)&D_00532BB0, (Elem28*)cAgentData_tRequirementInfo_ctor((AgentRequirementInfo*)&req, *(int*)a, 0, 0, *(int*)b, *(int*)c, *(int*)d));
    return 0;
}
static inline void merge_flush_func_0032E400(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032E400 */

/* merge_units: begin func_0032E470 */
#pragma push /* merge_units */
typedef struct OmegaRec {
    int data[8];
} OmegaRec;

extern char D_00532AB0[];
#if 0 /* merge_units */
extern void* cAgentData_Record_ctor_charP_int_charP_int_etc_2(OmegaRec* out, int a, int zero, int b, int c, int zero2);
#endif /* merge_units */
void* cAgentData_Record_ctor_charP_int_charP_int_etc_2(void*, int, int, int, int, int); /* merge_units */
#define cAgentData_Record_ctor_charP_int_charP_int_etc_2(a0, a1, a2, a3, a4, a5) (cAgentData_Record_ctor_charP_int_charP_int_etc_2((void *)(a0), (a1), (a2), (a3), (a4), (a5))) /* merge_units */

extern void cArray_Record_PushBackActual(void* list, void* rec);

/* Script native: cAgentData::RegisterOmega(a, b, c).
 * volatile mirrors the original stack temporaries. */
int Script_cAgentData__RegisterOmega(ScriptArg* args) {
    OmegaRec rec;
    volatile int slot2;
    volatile int slot1;
    volatile int slot0;
    int v;
    int c;
    int b;

    slot2 = args[2].i;
    v = args[1].i;
    c = slot2;
    slot1 = v;
    v = args[0].i;
    b = slot1;
    slot0 = v;
    cArray_Record_PushBackActual(D_00532AB0, cAgentData_Record_ctor_charP_int_charP_int_etc_2(&rec, slot0, 0, b, c, 0));
    return 0;
}
#undef cAgentData_Record_ctor_charP_int_charP_int_etc_2 /* merge_units */
static inline void merge_flush_func_0032E470(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032E470 */

/* merge_units: begin func_0032E4D0 */
#pragma push /* merge_units */
typedef union ScriptArg_0032E4D0 { int i; float f; void* p; unsigned char b; } ScriptArg_0032E4D0;
typedef struct Medal { char data[0x20]; } Medal;
extern char D_00532A90[];
#if 0 /* merge_units */
extern void* cAgentData_Record_ctor_charP_int_charP_int_etc(Medal* c, int a, int b, int c2, int d, unsigned char e);
#endif /* merge_units */
void* cAgentData_Record_ctor_charP_int_charP_int_etc(void*, int, int, int, int, unsigned char); /* merge_units */
#define cAgentData_Record_ctor_charP_int_charP_int_etc(a0, a1, a2, a3, a4, a5) (cAgentData_Record_ctor_charP_int_charP_int_etc((void *)(a0), (a1), (a2), (a3), (a4), (a5))) /* merge_units */

#if 0 /* merge_units */
extern void cArray_Record_PushBackActual(void* registry, void* c);
#endif /* merge_units */
#define cArray_Record_PushBackActual(a0, a1) (cArray_Record_PushBackActual((a0), (a1))) /* merge_units */




/* Script native: builds a medal from args[0..4] and registers it; returns 0. */
int Script_cAgentData__RegisterMedal_3(ScriptArg_0032E4D0* args)
{
    Medal c;
    int p3[1];
    int p2[1];
    int p1[1];
    int p0[1];
    unsigned char e = args[4].b;
    p3[0] = args[3].i;
    p2[0] = args[2].i;
    p1[0] = args[1].i;
    p0[0] = args[0].i;
    cArray_Record_PushBackActual(D_00532A90, cAgentData_Record_ctor_charP_int_charP_int_etc(&c, *(int*)p0, *(int*)p1, *(int*)p2, *(int*)p3, e));
    return 0;
}
#undef cAgentData_Record_ctor_charP_int_charP_int_etc /* merge_units */
#undef cArray_Record_PushBackActual /* merge_units */
static inline void merge_flush_func_0032E4D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032E4D0 */

/* merge_units: begin func_0032E540 */
#pragma push /* merge_units */
typedef struct Medal_0032E540 { char data[0x1C]; } Medal_0032E540;
#if 0 /* merge_units */
extern void* cAgentData_Record_ctor_charP_int_charP_int_etc_2(Medal_0032E540* m, int a, int b, int c, int d, int e);
#endif /* merge_units */
#define cAgentData_Record_ctor_charP_int_charP_int_etc_2(a0, a1, a2, a3, a4, a5) (cAgentData_Record_ctor_charP_int_charP_int_etc_2((void *)(a0), (a1), (a2), (a3), (a4), (a5))) /* merge_units */



#if 0 /* merge_units */
extern void cArray_Record_PushBackActual(void* registry, void* item);
#endif /* merge_units */
#define cArray_Record_PushBackActual(a0, a1) (cArray_Record_PushBackActual((a0), (a1))) /* merge_units */




/* Script native: builds a medal from args[0..4] and registers it; returns 0. */
int Script_cAgentData__RegisterMedal_2(ScriptArg* args)
{
    Medal_0032E540 m;
    int p4[1];
    int p3[1];
    int p2[1];
    int p1[1];
    int p0[1];
    p4[0] = args[4].i;
    p3[0] = args[3].i;
    p2[0] = args[2].i;
    p1[0] = args[1].i;
    p0[0] = args[0].i;
    cArray_Record_PushBackActual(D_00532A90, cAgentData_Record_ctor_charP_int_charP_int_etc_2(&m, *(int*)p0, *(int*)p1, *(int*)p2, *(int*)p3, *(int*)p4));
    return 0;
}
#undef cAgentData_Record_ctor_charP_int_charP_int_etc_2 /* merge_units */
#undef cArray_Record_PushBackActual /* merge_units */
static inline void merge_flush_func_0032E540(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032E540 */

/* merge_units: begin func_0032E5B0 */
#pragma push /* merge_units */
typedef struct Medal_0032E5B0 { char data[0x1C]; } Medal_0032E5B0;
#if 0 /* merge_units */
extern void* cAgentData_Record_ctor_charP_int_charP_int_etc_2(Medal_0032E5B0* m, int a, int b, int c, int d, int e);
#endif /* merge_units */
#define cAgentData_Record_ctor_charP_int_charP_int_etc_2(a0, a1, a2, a3, a4, a5) (cAgentData_Record_ctor_charP_int_charP_int_etc_2((void *)(a0), (a1), (a2), (a3), (a4), (a5))) /* merge_units */



#if 0 /* merge_units */
extern void cArray_Record_PushBackActual(void* registry, void* item);
#endif /* merge_units */
#define cArray_Record_PushBackActual(a0, a1) (cArray_Record_PushBackActual((a0), (a1))) /* merge_units */




/* Script native: builds a medal from args[0..3] (last field 0) and registers it; returns 0. */
int Script_cAgentData__RegisterMedal(ScriptArg* args)
{
    Medal_0032E5B0 m;
    int p3[1];
    int p2[1];
    int p1[1];
    int p0[1];
    p3[0] = args[3].i;
    p2[0] = args[2].i;
    p1[0] = args[1].i;
    p0[0] = args[0].i;
    cArray_Record_PushBackActual(D_00532A90, cAgentData_Record_ctor_charP_int_charP_int_etc_2(&m, *(int*)p0, *(int*)p1, *(int*)p2, *(int*)p3, 0));
    return 0;
}
#undef cAgentData_Record_ctor_charP_int_charP_int_etc_2 /* merge_units */
#undef cArray_Record_PushBackActual /* merge_units */
static inline void merge_flush_func_0032E5B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032E5B0 */

/* merge_units: begin func_0032E620 */
#pragma push /* merge_units */
typedef union ScriptArg_0032E620 { int i; float f; void* p; unsigned char b; } ScriptArg_0032E620;
typedef struct Commendation { char data[0x20]; } Commendation;
extern char D_00532A80[];
#if 0 /* merge_units */
extern void* cAgentData_Record_ctor_charP_int_charP_int_etc(Commendation* c, int a, int b, int c2, int d, unsigned char e);
#endif /* merge_units */
#define cAgentData_Record_ctor_charP_int_charP_int_etc(a0, a1, a2, a3, a4, a5) (cAgentData_Record_ctor_charP_int_charP_int_etc((void *)(a0), (a1), (a2), (a3), (a4), (a5))) /* merge_units */



#if 0 /* merge_units */
extern void cArray_Record_PushBackActual(void* registry, void* c);
#endif /* merge_units */
#define cArray_Record_PushBackActual(a0, a1) (cArray_Record_PushBackActual((a0), (a1))) /* merge_units */




/* Script native: builds a commendation from args[0..4] and registers it; returns 0. */
int Script_cAgentData__RegisterCommendatio_3(ScriptArg_0032E620* args)
{
    Commendation c;
    int p3[1];
    int p2[1];
    int p1[1];
    int p0[1];
    unsigned char e = args[4].b;
    p3[0] = args[3].i;
    p2[0] = args[2].i;
    p1[0] = args[1].i;
    p0[0] = args[0].i;
    cArray_Record_PushBackActual(D_00532A80, cAgentData_Record_ctor_charP_int_charP_int_etc(&c, *(int*)p0, *(int*)p1, *(int*)p2, *(int*)p3, e));
    return 0;
}
#undef cAgentData_Record_ctor_charP_int_charP_int_etc /* merge_units */
#undef cArray_Record_PushBackActual /* merge_units */
static inline void merge_flush_func_0032E620(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032E620 */

/* merge_units: begin func_0032E690 */
#pragma push /* merge_units */
typedef struct CommendationArgs {
    int a0, a1, a2, a3, a4;
} CommendationArgs;

/* Temporary commendation record built on the stack. */
typedef struct Commendation_0032E690 {
    char data[0x1C];
} Commendation_0032E690;
#if 0 /* merge_units */
extern int cAgentData_Record_ctor_charP_int_charP_int_etc_2(Commendation_0032E690* rec, int a0, int a1, int a2, int a3, int a4);
#endif /* merge_units */
#define cAgentData_Record_ctor_charP_int_charP_int_etc_2(a0, a1, a2, a3, a4, a5) ((int)cAgentData_Record_ctor_charP_int_charP_int_etc_2((void *)(a0), (a1), (a2), (a3), (a4), (a5))) /* merge_units */



#if 0 /* merge_units */
extern void cArray_Record_PushBackActual(void* registry, int rec);
#endif /* merge_units */
#define cArray_Record_PushBackActual(a0, a1) (cArray_Record_PushBackActual((a0), (void *)(a1))) /* merge_units */




/* Script native: cAgentData._RegisterCommendation(a0, a1, a2, a3, a4). */
int Script_cAgentData__RegisterCommendatio_2(CommendationArgs* args) {
    Commendation_0032E690 rec;
    int v4, v3, v2, v1, v0;
    volatile int w4, w3, w2, w1, w0;
    w4 = args->a4;
    v4 = w4;
    w3 = args->a3;
    v3 = w3;
    w2 = args->a2;
    v2 = w2;
    w1 = args->a1;
    v1 = w1;
    w0 = args->a0;
    v0 = w0;
    cArray_Record_PushBackActual(D_00532A80, cAgentData_Record_ctor_charP_int_charP_int_etc_2(&rec, v0, v1, v2, v3, v4));
    return 0;
}
#undef cAgentData_Record_ctor_charP_int_charP_int_etc_2 /* merge_units */
#undef cArray_Record_PushBackActual /* merge_units */
static inline void merge_flush_func_0032E690(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032E690 */

/* merge_units: begin func_0032E700 */
#pragma push /* merge_units */
typedef struct CommendationArgs_0032E700 {
    int a0, a1, a2, a3;
} CommendationArgs_0032E700;

/* Temporary commendation record built on the stack. */
typedef struct Commendation_0032E700 {
    char data[0x20];
} Commendation_0032E700;
#if 0 /* merge_units */
extern int cAgentData_Record_ctor_charP_int_charP_int_etc_2(Commendation_0032E700* rec, int a0, int a1, int a2, int a3, int a4);
#endif /* merge_units */
#define cAgentData_Record_ctor_charP_int_charP_int_etc_2(a0, a1, a2, a3, a4, a5) ((int)cAgentData_Record_ctor_charP_int_charP_int_etc_2((void *)(a0), (a1), (a2), (a3), (a4), (a5))) /* merge_units */



#if 0 /* merge_units */
extern void cArray_Record_PushBackActual(void* registry, int rec);
#endif /* merge_units */
#define cArray_Record_PushBackActual(a0, a1) (cArray_Record_PushBackActual((a0), (void *)(a1))) /* merge_units */




/* Script native: cAgentData._RegisterCommendation(a0, a1, a2, a3). */
int Script_cAgentData__RegisterCommendation(CommendationArgs_0032E700* args) {
    Commendation_0032E700 rec;
    int v3, v2, v1, v0;
    volatile int w3, w2, w1, w0;
    w3 = args->a3;
    v3 = w3;
    w2 = args->a2;
    v2 = w2;
    w1 = args->a1;
    v1 = w1;
    w0 = args->a0;
    v0 = w0;
    cArray_Record_PushBackActual(D_00532A80, cAgentData_Record_ctor_charP_int_charP_int_etc_2(&rec, v0, v1, v2, v3, 0));
    return 0;
}
#undef cAgentData_Record_ctor_charP_int_charP_int_etc_2 /* merge_units */
#undef cArray_Record_PushBackActual /* merge_units */
static inline void merge_flush_func_0032E700(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032E700 */

/* merge_units: begin func_0032E770 */
#pragma push /* merge_units */
typedef union ScriptArg_0032E770 {
    int i;
    float f;
    void* p;
    unsigned char uc;
} ScriptArg_0032E770;

typedef struct Ratio {
    char b[0x20];
} Ratio;

#if 0 /* merge_units */
extern int D_00532A70;
#endif /* merge_units */
extern char D_00532A70 []; /* merge_units */
#define D_00532A70 (*(int*)&D_00532A70) /* merge_units */

#if 0 /* merge_units */
extern void* cAgentData_Record_ctor_charP_int_charP_int_etc(Ratio*, int, int, int, int, unsigned char);
#endif /* merge_units */
#define cAgentData_Record_ctor_charP_int_charP_int_etc(a0, a1, a2, a3, a4, a5) (cAgentData_Record_ctor_charP_int_charP_int_etc((void *)(a0), (a1), (a2), (a3), (a4), (a5))) /* merge_units */



#if 0 /* merge_units */
extern void cArray_Record_PushBackActual(void*, void*);
#endif /* merge_units */
#define cArray_Record_PushBackActual(a0, a1) (cArray_Record_PushBackActual((a0), (a1))) /* merge_units */




/* Script: cAgentData::RegisterSpecialRatio(a, b, c, d, flag). */
int Script_cAgentData__RegisterSpecialRati_3(ScriptArg_0032E770* args) {
    Ratio ratio;
    int d[1];
    int c[1];
    int b[1];
    int a[1];
    unsigned char flag = args[4].uc;
    d[0] = args[3].i;
    c[0] = args[2].i;
    b[0] = args[1].i;
    a[0] = args[0].i;
    cArray_Record_PushBackActual(&D_00532A70, cAgentData_Record_ctor_charP_int_charP_int_etc(&ratio, *(int*)a, *(int*)b, *(int*)c, *(int*)d, flag));
    return 0;
}
#undef D_00532A70 /* merge_units */
#undef cAgentData_Record_ctor_charP_int_charP_int_etc /* merge_units */
#undef cArray_Record_PushBackActual /* merge_units */
static inline void merge_flush_func_0032E770(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032E770 */

/* merge_units: begin func_0032E7E0 */
#pragma push /* merge_units */
#define D_00532A70 (*(int*)&D_00532A70) /* merge_units */
typedef struct Ratio_0032E7E0 {
    char b[0x1C];
} Ratio_0032E7E0;
#if 0 /* merge_units */
extern void* cAgentData_Record_ctor_charP_int_charP_int_etc_2(Ratio_0032E7E0*, int, int, int, int, int);
#endif /* merge_units */
#define cAgentData_Record_ctor_charP_int_charP_int_etc_2(a0, a1, a2, a3, a4, a5) (cAgentData_Record_ctor_charP_int_charP_int_etc_2((void *)(a0), (a1), (a2), (a3), (a4), (a5))) /* merge_units */



#if 0 /* merge_units */
extern void cArray_Record_PushBackActual(void*, void*);
#endif /* merge_units */
#define cArray_Record_PushBackActual(a0, a1) (cArray_Record_PushBackActual((a0), (a1))) /* merge_units */




/* Script: cAgentData::RegisterSpecialRatio(a, b, c, d, e). */
int Script_cAgentData__RegisterSpecialRati_2(ScriptArg* args) {
    Ratio_0032E7E0 ratio;
    int e[1];
    int d[1];
    int c[1];
    int b[1];
    int a[1];
    e[0] = args[4].i;
    d[0] = args[3].i;
    c[0] = args[2].i;
    b[0] = args[1].i;
    a[0] = args[0].i;
    cArray_Record_PushBackActual(&D_00532A70, cAgentData_Record_ctor_charP_int_charP_int_etc_2(&ratio, *(int*)a, *(int*)b, *(int*)c, *(int*)d, *(int*)e));
    return 0;
}
#undef D_00532A70 /* merge_units */
#undef cAgentData_Record_ctor_charP_int_charP_int_etc_2 /* merge_units */
#undef cArray_Record_PushBackActual /* merge_units */
static inline void merge_flush_func_0032E7E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032E7E0 */

/* merge_units: begin func_0032E850 */
#pragma push /* merge_units */
typedef struct Rating0032E850 { char data[0x20]; } Rating0032E850;
#if 0 /* merge_units */
extern char D_00532A70[];
#endif /* merge_units */
#define D_00532A70 ((char*)&D_00532A70) /* merge_units */



#if 0 /* merge_units */
extern void* cAgentData_Record_ctor_charP_int_charP_int_etc_2(Rating0032E850* out, int a, int b, int c, int d, int e);
#endif /* merge_units */
#define cAgentData_Record_ctor_charP_int_charP_int_etc_2(a0, a1, a2, a3, a4, a5) (cAgentData_Record_ctor_charP_int_charP_int_etc_2((void *)(a0), (a1), (a2), (a3), (a4), (a5))) /* merge_units */



#if 0 /* merge_units */
extern void cArray_Record_PushBackActual(void* list, void* rating);
#endif /* merge_units */
#define cArray_Record_PushBackActual(a0, a1) (cArray_Record_PushBackActual((a0), (a1))) /* merge_units */



/* Script: cAgentData::RegisterSpecialRating(a, b, c, d). */
int Script_cAgentData__RegisterSpecialRating(int* args)
{
    Rating0032E850 rating;
    int d[1]; /* staged through the stack */
    int c[1];
    int b[1];
    int a[1];
    d[0] = args[3];
    c[0] = args[2];
    b[0] = args[1];
    a[0] = args[0];
    cArray_Record_PushBackActual(D_00532A70, cAgentData_Record_ctor_charP_int_charP_int_etc_2(&rating, *(int*)a, *(int*)b, *(int*)c, *(int*)d, 0));
    return 0;
}
#undef D_00532A70 /* merge_units */
#undef cAgentData_Record_ctor_charP_int_charP_int_etc_2 /* merge_units */
#undef cArray_Record_PushBackActual /* merge_units */
static inline void merge_flush_func_0032E850(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032E850 */

/* merge_units: begin func_0032E8C0 */
#pragma push /* merge_units */
typedef union Arg0032E8C0 { int i; unsigned char uc; } Arg0032E8C0;
typedef struct Rating0032E8C0 { char data[0x20]; } Rating0032E8C0;
extern char D_00532AD0[];
extern void* cAgentData_RatingRecord_ctor_charP_int_eScoreTypes_int_etc(Rating0032E8C0* out, int a, int b, unsigned char c, int d, int e, unsigned char f);
#if 0 /* merge_units */
extern void cArray_RatingRecord_PushBackActual(void* list, void* rating);
#endif /* merge_units */
int cArray_RatingRecord_PushBackActual(); /* merge_units */

/* Script: cAgentData::RegisterRating(a, b, c, d, e, f). */
int Script_cAgentData__RegisterRating_3(Arg0032E8C0* args)
{
    Rating0032E8C0 rating;
    unsigned char f;
    int e[1]; /* staged through the stack */
    int d[1];
    unsigned char c;
    int b[1];
    int a[1];
    f = args[5].uc;
    e[0] = args[4].i;
    d[0] = args[3].i;
    c = args[2].uc;
    b[0] = args[1].i;
    a[0] = args[0].i;
    cArray_RatingRecord_PushBackActual(D_00532AD0, cAgentData_RatingRecord_ctor_charP_int_eScoreTypes_int_etc(&rating, *(int*)a, *(int*)b, c, *(int*)d, *(int*)e, f));
    return 0;
}
static inline void merge_flush_func_0032E8C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032E8C0 */

/* merge_units: begin func_0032E930 */
#pragma push /* merge_units */
/* Inserts count copies of *value at pos (vector insert). */
extern int std_vector_imp_RatingRecord_insert(Vec24* v, Elem24* pos, int count, Elem24* value);

/* push_back: insert one element at the end. */
int cArray_RatingRecord_PushBackActual(Vec24* v, Elem24* value) {
    return std_vector_imp_RatingRecord_insert(v, &v->data[v->count], 1, value);
}
static inline void merge_flush_func_0032E930(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032E930 */

/* merge_units: begin func_0032E960 */
#pragma push /* merge_units */
typedef struct RatingReq { char data[0x1C]; } RatingReq;
extern void* cAgentData_RatingRecord_ctor_charP_int_eScoreTypes_int_etc_2(RatingReq* r, int a, int b, int c, int d, int e, int f);
#if 0 /* merge_units */
extern void cArray_RatingRecord_PushBackActual(void* registry, void* item);
#endif /* merge_units */
#define cArray_RatingRecord_PushBackActual(a0, a1) ((void)cArray_RatingRecord_PushBackActual((void *)(a0), (void *)(a1))) /* merge_units */

int Script_cAgentData__RegisterRating_2(AgentScriptArg* args)
{
    RatingReq r;
    int b2;
    int p5[1];
    int p4[1];
    int p3[1];
    int p1[1];
    int p0[1];
    p5[0] = args[5].i;
    p4[0] = args[4].i;
    p3[0] = args[3].i;
    b2 = args[2].u8;
    p1[0] = args[1].i;
    p0[0] = args[0].i;
    cArray_RatingRecord_PushBackActual(D_00532AD0, cAgentData_RatingRecord_ctor_charP_int_eScoreTypes_int_etc_2(&r, *(int*)p0, *(int*)p1, b2, *(int*)p3, *(int*)p4, *(int*)p5));
    return 0;
}
#undef cArray_RatingRecord_PushBackActual /* merge_units */
static inline void merge_flush_func_0032E960(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032E960 */

/* merge_units: begin func_0032E9D0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void cArray_RatingRecord_PushBackActual(void* registry, void* item);
#endif /* merge_units */
#define cArray_RatingRecord_PushBackActual(a0, a1) ((void)cArray_RatingRecord_PushBackActual((void *)(a0), (void *)(a1))) /* merge_units */

int Script_cAgentData__RegisterRating(AgentScriptArg* args)
{
    RatingReq r;
    int b2;
    int p4[1];
    int p3[1];
    int p1[1];
    int p0[1];
    p4[0] = args[4].i;
    p3[0] = args[3].i;
    b2 = args[2].u8;
    p1[0] = args[1].i;
    p0[0] = args[0].i;
    cArray_RatingRecord_PushBackActual(D_00532AD0, cAgentData_RatingRecord_ctor_charP_int_eScoreTypes_int_etc_2(&r, *(int*)p0, *(int*)p1, b2, *(int*)p3, *(int*)p4, 0));
    return 0;
}
#undef cArray_RatingRecord_PushBackActual /* merge_units */
static inline void merge_flush_func_0032E9D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032E9D0 */

/* merge_units: begin AgentData_32EA40 */
#pragma push /* merge_units */
typedef struct RankReq { char data[0x28]; } RankReq;

extern char g_RankRows[];
extern int cArray_tRankInfo_Size(char* list);
extern int cArray_tRankInfo_PushBackActual(Vec36* list, Elem36* item);

/* Script native: registers a rank requirement with the agent data. */
int Script_cAgentData__RegisterRank_4(AgentScriptArg* args)
{
    RankReq req;
    int bArg[1];
    int aArg[1];
    int a;
    int b;
    unsigned char rank;
    rank = args[2].u8;
    bArg[0] = args[1].i;
    b = *(int*)bArg;
    aArg[0] = args[0].i;
    a = *(int*)aArg;
    cArray_tRankInfo_PushBackActual((Vec36*)g_RankRows, (Elem36*)cAgentData_tRankInfo_ctor((AgentRankInfo*)&req, a, b, rank + 10000, cArray_tRankInfo_Size(g_RankRows), 0));
    return 0;
}
static inline void merge_flush_AgentData_32EA40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end AgentData_32EA40 */
