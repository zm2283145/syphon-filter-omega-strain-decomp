/*
 * Libs/SFOLib/Source/gameobj: 9 files, 003939B0-00393B80
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003939B0 */
#pragma push /* merge_units */
#include "gobj_types.h"
#include "types.h"

/*
 * Matched functions from gameobj.cc (byte-identical with the retail executable).
 */


/* Address of the value stored at +8 of the current node. */
char* cLListIterator_cSkaTransPlaybackPtr_opMul(Iter16* it) {
    return it->p + 8;
}

void cLList_cSkaTransPlaybackPtr_Begin(Iter* out, PtrVec* v) {
    out->p = v->data;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003939B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003939B0 */

/* merge_units: begin func_003939D0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
Rel* std_vector_cTreeNode_cSkaSystemPtrPtr_ctor(Rel* r); /* gsynth: defined below */
#endif /* merge_units */
Rel * std_vector_cTreeNode_cSkaSystemPtrPtr_ctor(); /* merge_units */
typedef struct Sub { char pad[0xC]; unsigned char flag; } Sub;
typedef struct S { int v; int z; Sub sub; } S;
#if 0 /* merge_units */
extern void std_vector_cTreeNode_cSkaSystemPtrPtr_ctor(Sub*);
#endif /* merge_units */
Rel * std_vector_cTreeNode_cSkaSystemPtrPtr_ctor(); /* merge_units */



/* Constructor: copies a value, clears a field, inits the sub-object and sets its flag. */
S* cTreeNode_cSkaSystemPtr_ctor(S* s, int* v) { Sub* sub = &s->sub; s->v = *v; s->z = 0; std_vector_cTreeNode_cSkaSystemPtrPtr_ctor(sub); sub->flag = 1; return s; }
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003939D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003939D0 */

/* merge_units: begin func_00393A20 */
#pragma push /* merge_units */
Rel* std_vector_cTreeNode_cSkaSystemPtrPtr_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00393A20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00393A20 */

/* merge_units: begin func_00393A40 */
#pragma push /* merge_units */
typedef struct RgSub { char p[0x8]; char a[0x10]; char b[0x18]; char c[0x18]; } RgSub;
typedef struct RgFlag { char p[0xC]; unsigned char on; } RgFlag;
typedef struct RgObj {
    int one; float f4; char p8[0xC]; int z14; char p18[4]; float s1c; int arg; void* model;
    unsigned char b28, b29; char p2a[0x42]; char col6c[0xC]; char col78[0x10]; char p88[0x18]; char rootA0[4];
} RgObj;
typedef struct RgT1 { char p[0x48]; } RgT1;
typedef struct RgT2 { char p[0x8]; } RgT2;
static const float dat_00493470[4] = { 0.0f, 0.0f, 0.0f, 0.0f };
extern void cSkaCrossFadeDuration_ctor_void(void*);
#if 0 /* merge_units */
extern void func_00393CE0(void*);
#endif /* merge_units */
Quad4Ext * func_00393CE0(); /* merge_units */

extern void std_list_deleter_voidPtr_ctor_void(void*);
#if 0 /* merge_units */
extern void cArray_cSkaSliderValue_ctor(void*);
#endif /* merge_units */
RelFlag * cArray_cSkaSliderValue_ctor(); /* merge_units */

#if 0 /* merge_units */
extern void std_vector_cSkaSwitchValue_ctor(void*);
#endif /* merge_units */
Rel * std_vector_cSkaSwitchValue_ctor(); /* merge_units */

extern void cSkaAnimAnchorList_ctor_void(void*);
#if 0 /* merge_units */
extern void func_00393C60(void*, void*);
#endif /* merge_units */
void func_00393C60(); /* merge_units */

#if 0 /* merge_units */
extern void* cSkaAnimationSet_AnimAnchorNameList(void*);
#endif /* merge_units */
void * cSkaAnimationSet_AnimAnchorNameList(); /* merge_units */

extern void cSkaAnimAnchorList_Reset(void*, void*);
#if 0 /* merge_units */
extern void cSkaSliderValue_ctor_float(RgT1*, float);
#endif /* merge_units */
int cSkaSliderValue_ctor_float(char* arg0, float farg0); /* merge_units */
#define cSkaSliderValue_ctor_float(a0, a1) ((void)cSkaSliderValue_ctor_float((char *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern void* cSkaAnimationSet_SliderParamCount(void*);
#endif /* merge_units */
int cSkaAnimationSet_SliderParamCount(); /* merge_units */
#define cSkaAnimationSet_SliderParamCount(...) ((void *)cSkaAnimationSet_SliderParamCount(__VA_ARGS__)) /* merge_units */

#if 0 /* merge_units */
extern void cArray_cSkaSliderValue_ResizeActual(void*, void*, RgT1*);
#endif /* merge_units */
int cArray_cSkaSliderValue_ResizeActual(); /* merge_units */

extern void cSkaSliderValue_dtor(RgT1*, int);
#if 0 /* merge_units */
extern void cSkaSwitchValue_ctor(RgT2*);
#endif /* merge_units */
int * cSkaSwitchValue_ctor(); /* merge_units */

#if 0 /* merge_units */
extern void* cSkaAnimationSet_SwitchParamCount(void*);
#endif /* merge_units */
int cSkaAnimationSet_SwitchParamCount(); /* merge_units */
#define cSkaAnimationSet_SwitchParamCount(...) ((void *)cSkaAnimationSet_SwitchParamCount(__VA_ARGS__)) /* merge_units */

#if 0 /* merge_units */
extern void cArray_cSkaSwitchValue_ResizeActual(void*, void*, RgT2*);
#endif /* merge_units */
int cArray_cSkaSwitchValue_ResizeActual(); /* merge_units */

extern void cSkaSwitchValue_dtor(RgT2*, int);
RgObj* cSkaParams_ctor(RgObj* o, int arg, void* model)
{
    RgSub* sub;
    RgFlag* fl;
    o->one = 1;
    o->f4 = (*(float*)dat_00493470);
    o->z14 = 0;
    o->s1c = 1.0f;
    o->arg = arg;
    sub = (RgSub*)&o->model;
    o->model = model;
    o->b28 = 0;
    o->b29 = 0;
    cSkaCrossFadeDuration_ctor_void(sub->a);
    func_00393CE0(sub->b);
    func_00393CE0(sub->c);
    std_list_deleter_voidPtr_ctor_void(o->col6c);
    cArray_cSkaSliderValue_ctor(o->col78);
    fl = (RgFlag*)o->p88;
    std_vector_cSkaSwitchValue_ctor(fl);
    fl->on = 1;
    cSkaAnimAnchorList_ctor_void(o->rootA0);
    if (model) {
        func_00393C60(&o->model, model);
        cSkaAnimAnchorList_Reset(o->rootA0, cSkaAnimationSet_AnimAnchorNameList(model));
        {
            RgT1 t1;
            cSkaSliderValue_ctor_float(&t1, 0.0f);
            cArray_cSkaSliderValue_ResizeActual(o->col78, cSkaAnimationSet_SliderParamCount(model), &t1);
            cSkaSliderValue_dtor(&t1, -1);
        }
        {
            RgT2 t2;
            cSkaSwitchValue_ctor(&t2);
            cArray_cSkaSwitchValue_ResizeActual(o->p88, cSkaAnimationSet_SwitchParamCount(model), &t2);
            cSkaSwitchValue_dtor(&t2, -1);
        }
    }
    return o;
}
#undef cSkaSliderValue_ctor_float /* merge_units */
#undef cSkaAnimationSet_SliderParamCount /* merge_units */
#undef cSkaAnimationSet_SwitchParamCount /* merge_units */
static inline void merge_flush_func_00393A40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00393A40 */

/* merge_units: begin func_00393B80 */
#pragma push /* merge_units */
/*
 * Matched functions from gameobj.cc (byte-identical with the retail executable).
 */


extern int std_vector_imp_cSkaSliderValue_resize(void* v, int a1, int a2);
extern int std_vector_imp_cSkaSwitchValue_resize(void* v, int a1, int a2);

int cArray_cSkaSwitchValue_ResizeActual(void* v, int a1, int a2) {
    return std_vector_imp_cSkaSwitchValue_resize(v, a1, a2);
}

int cSkaAnimationSet_SwitchParamCount(char* self) {
    return *(int*)(self + 0x58);
}

/* Clears a two-word pair. */
int* cSkaSwitchValue_ctor(int* p) {
    p[0] = 0;
    p[1] = 0;
    return p;
}

int cArray_cSkaSliderValue_ResizeActual(void* v, int a1, int a2) {
    return std_vector_imp_cSkaSliderValue_resize(v, a1, a2);
}

int cSkaAnimationSet_SliderParamCount(char* self) {
    return *(int*)(self + 0x54);
}
static inline void merge_flush_func_00393B80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00393B80 */

/* merge_units: begin func_00393BD0 */
#pragma push /* merge_units */
#pragma cplusplus on
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on


struct VC00393BD0 { virtual int v0(); virtual int v1(); virtual int v2(); virtual float v3(); };
extern "C" {
int cSplinedMotion_float_ctor_floatR_floatR(...);                 
static const unsigned int dat_00493460[2] = { 0x0, 0x0 };
static const unsigned int dat_00493468[2] = { 0x0, 0x0 };
extern int D_004DA840;
}
extern "C" int cSkaSliderValue_ctor_float(char *arg0, float farg0) {
    cSplinedMotion_float_ctor_floatR_floatR(arg0, &(*(int*)dat_00493460), &(*(int*)dat_00493468));
    F_(arg0, 0x0, int) = (int)(&D_004DA840);
    F_(arg0, 0x38, signed char) = 0;
    F_(arg0, 0x10, float) = farg0;
    F_(arg0, 0x8, float) = farg0;
    F_(arg0, 0x4, float) = farg0;
    F_(arg0, 0xC, float) = ((VC00393BD0 *)(arg0))->v3();
    return (int)(arg0);
}
static inline void merge_flush_func_00393BD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00393BD0 */

/* merge_units: begin func_00393C50 */
#pragma push /* merge_units */
/*
 * Matched functions from gameobj.cc (byte-identical with the retail executable).
 */


extern Rel* std_vector_imp_cSkaSliderValue_ctor(Rel* r);

void* cSkaAnimationSet_AnimAnchorNameList(char* self) {
    return self + 4;
}

void func_00393C60(int* self, int value) {
    *self = value;
}

Rel* std_vector_cSkaSwitchValue_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}

RelFlag* cArray_cSkaSliderValue_ctor(RelFlag* r) {
    std_vector_imp_cSkaSliderValue_ctor(&r->rel);
    r->flag = 1;
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00393C50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00393C50 */

/* merge_units: begin func_00393CC0 */
#pragma push /* merge_units */
extern Quad4Ext* std_deque_cSkaSystem_Request_ctor(Quad4Ext* q);
extern Quad4Ext* std_deque_deleter_cSkaSystem_Request_ctor(Quad4Ext* q);
extern Quad4* cdeque_cSkaSystem_RequestPtr_ctor(Quad4* q);

Rel* std_vector_imp_cSkaSliderValue_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}

Quad4Ext* func_00393CE0(Quad4Ext* q) {
    std_deque_cSkaSystem_Request_ctor(q);
    return q;
}

Quad4Ext* std_deque_cSkaSystem_Request_ctor(Quad4Ext* q) {
    std_deque_deleter_cSkaSystem_Request_ctor(q);
    return q;
}

Quad4Ext* std_deque_deleter_cSkaSystem_Request_ctor(Quad4Ext* q) {
    cdeque_cSkaSystem_RequestPtr_ctor(&q->q);
    q->unk10 = 0;
    q->unk14 = 0;
    return q;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00393CC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00393CC0 */

/* merge_units: begin func_00393D70 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "base_dtor_chain.h"

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(details_compressed_pair_imp_cAllocator_cSkaSystem_Request_1_dtor, _cdeque_imp_cSkaSystem_RequestPtr_1_dtor)
static inline void merge_flush_func_00393D70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00393D70 */
