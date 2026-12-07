/*
 * Libs/SFOLib/Source/shadows: 7 files, 003D57A0-003D5B90
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003D57A0 */
#pragma push /* merge_units */
#pragma push

#include "types.h"

typedef struct ListHead { int head; int value; } ListHead;
extern void std_list_deleter_int_erase_listdeleter_listdeleter(int* out, void* list, int* value, ListHead** head);
extern void std_list_deleter_int_insert(int* out, void* list, ListHead** pos, int* value);

typedef struct SMElemA { int a, b, c; char pad[0x130 - 0xC]; } SMElemA;
typedef struct SMElemB { int a; char pad[0x60]; int b; char pad2[0x80 - 0x68]; } SMElemB;

typedef struct ShadowMgr {
    int f0, f4, f8, fC;
    SMElemA ea[4];
    SMElemB eb[0x200];
    int c0, c4, c8, pad;
    int d0, d4, d8, dC;
    char pad2[0x11744 - 0x104F0];
    float scale;
    char pad3[0x1175C - 0x11748];
    int list;
    ListHead head;
} ShadowMgr;

void cShadowMan_Init(ShadowMgr* self)
{
    int i;
    int result;
    int value;
    ListHead* headp;
    int j;
    ListHead* head;

    self->f0 = 6;
    self->f4 = 4;
    self->f8 = 0x20;
    self->fC = 0x50;
    for (j = 0; j < 4; j++) {
        self->ea[j].a = 0;
        self->ea[j].b = 0;
        self->ea[j].c = 0;
    }
    for (j = 0; j < 0x200; j++) {
        self->eb[j].a = 0;
        self->eb[j].b = 0;
    }
    self->c0 = 0;
    self->c4 = 0;
    self->c8 = 0;
    self->d0 = 0;
    self->d4 = 0;
    self->d8 = 0;
    self->dC = 0;
    head = &self->head;
    headp = head;
    value = head->value;
    std_list_deleter_int_erase_listdeleter_listdeleter(&result, &self->list, &value, &headp);
    i = 0;
    goto tramp;
body:
    {
        int r2;
        ListHead* pos = head;
        std_list_deleter_int_insert(&r2, &self->list, &pos, &i);
    }
    i++;
test:
    if (i < 5) goto body;
    self->scale = 0.33f;
    return;
tramp:
    asm { nop }
    goto test;
}
#pragma pop
static inline void merge_flush_func_003D57A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D57A0 */

/* merge_units: begin func_003D5970 */
#pragma push /* merge_units */
extern void std_list_int_dtor(void* self, short del);
#if 0 /* merge_units */
extern void cShadowMan_tShadow_dtor(void);
#endif /* merge_units */
void* cShadowMan_tShadow_dtor(void* self, short deleteFlag); /* merge_units */


#if 0 /* merge_units */
extern void cShadowMan_tReceiver_dtor(void);
#endif /* merge_units */
void* cShadowMan_tReceiver_dtor(void* self, short deleteFlag); /* merge_units */


#if 0 /* merge_units */
extern void cShadowMan_tCaster_dtor(void);
#endif /* merge_units */
void* cShadowMan_tCaster_dtor(void* self, short deleteFlag); /* merge_units */


extern void __destroy_array(void* arr, void* dtor, int size, int n);
extern void operator_delete(void* p);
void* cShadowMan_dtor(void* self, short del)
{
    if (self) {
        void* m = (char*)self + 0x1175C;
        if (m)
            std_list_int_dtor(m, 0);
        __destroy_array((char*)self + 0x10540, (void*)cShadowMan_tShadow_dtor, 0xC0, 0x18);
        __destroy_array((char*)self + 0x4D0, (void*)cShadowMan_tReceiver_dtor, 0x80, 0x200);
        __destroy_array((char*)self + 0x10, (void*)cShadowMan_tCaster_dtor, 0x130, 4);
        if (del > 0)
            operator_delete(self);
    }
    return self;
}
static inline void merge_flush_func_003D5970(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D5970 */

/* merge_units: begin scriptBase_3D5A30 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" { 
#if 0 /* merge_units */
void __destroy_array(void* p, void* dtor, int size, int n);
#endif /* merge_units */
#define __destroy_array(a0, a1, a2, a3) (__destroy_array((a0), (a1), (a2), (a3))) /* merge_units */

#if 0 /* merge_units */
void cShadowMan_tSource_dtor(void);
#endif /* merge_units */
void* cShadowMan_tSource_dtor(void* self, short deleteFlag); /* merge_units */

void operator_delete(void* p); }
extern "C" void* cShadowMan_tCaster_dtor(void* self, short deleteFlag)
{
    if (self) {
        __destroy_array((char*)self + 0x10, (void*)cShadowMan_tSource_dtor, 0x30, 6);
        if (deleteFlag > 0) operator_delete(self);
    }
    return self;
}
#undef __destroy_array /* merge_units */
static inline void merge_flush_scriptBase_3D5A30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end scriptBase_3D5A30 */

/* merge_units: begin func_003D5AA0 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "trivial_dtor.h"

/* Deleting destructor with nothing to destroy. */
DEFINE_TRIVIAL_DTOR(cShadowMan_tSource_dtor)
static inline void merge_flush_func_003D5AA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D5AA0 */

/* merge_units: begin func_003D5AF0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor with nothing to destroy. */
DEFINE_TRIVIAL_DTOR(cShadowMan_tReceiver_dtor)
static inline void merge_flush_func_003D5AF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D5AF0 */

/* merge_units: begin func_003D5B40 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor with nothing to destroy. */
DEFINE_TRIVIAL_DTOR(cShadowMan_tShadow_dtor)
static inline void merge_flush_func_003D5B40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D5B40 */

/* merge_units: begin scriptBase_3D5B90 */
#pragma push /* merge_units */
typedef struct Obj003D5B90 { char pad[0x1175C]; char tail[1]; } Obj003D5B90;
extern void __construct_array(void* arr, void* ctor, void* dtor, int size, int count);
extern void cShadowMan_tCaster_ctor(void);
extern void* cShadowMan_tCaster_dtor(void* self, short deleteFlag);
extern void cShadowMan_tReceiver_ctor(void);
extern void* cShadowMan_tReceiver_dtor(void* self, short deleteFlag);
extern void cShadowMan_tShadow_ctor(void);
extern void* cShadowMan_tShadow_dtor(void* self, short deleteFlag);
extern void std_list_deleter_int_ctor(void* p);
/* Constructor: build the three member arrays and the trailing member. */
Obj003D5B90* cShadowMan_ctor(Obj003D5B90* obj)
{
    __construct_array(obj->pad + 0x10, (void*)cShadowMan_tCaster_ctor, (void*)cShadowMan_tCaster_dtor, 0x130, 4);
    __construct_array(obj->pad + 0x4D0, (void*)cShadowMan_tReceiver_ctor, (void*)cShadowMan_tReceiver_dtor, 0x80, 0x200);
    __construct_array(obj->pad + 0x10540, (void*)cShadowMan_tShadow_ctor, (void*)cShadowMan_tShadow_dtor, 0xC0, 0x18);
    std_list_deleter_int_ctor(obj->tail);
    return obj;
}
static inline void merge_flush_scriptBase_3D5B90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end scriptBase_3D5B90 */
