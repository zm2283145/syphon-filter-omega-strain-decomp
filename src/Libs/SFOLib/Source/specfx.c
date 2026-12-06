/*
 * Libs/SFOLib/Source/specfx: 6 files, 003EBF10-003EC130
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_003EBF10 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
#include "alloc_guard.h"
extern "C" {
#if 0 /* merge_units */
void cMemMan_Deallocate(int pool, void* p, char* file, int line);
#endif /* merge_units */
int cMemMan_Deallocate(...); /* merge_units */


}
extern "C" void cSfxBundle_opDelete(void* node)
{
    AllocGuard guard;
    cMemMan_Deallocate(0, node, "specfx.cc", 0xE9);
}
static inline void merge_flush_func_003EBF10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003EBF10 */

/* merge_units: begin func_003EBFB0 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" { extern char D_004BE020[]; void* cMemMan_Allocate(int pool, int size, char* file, int line); }
extern "C" void* cSfxBundle_opNew(int size)
{
    AllocGuard guard;
    return cMemMan_Allocate(0, size, D_004BE020, 0xE3);
}
static inline void merge_flush_func_003EBFB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003EBFB0 */

/* merge_units: begin func_003EC050 */
#pragma push /* merge_units */
#pragma cplusplus on
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on


extern "C" {
int cMemMan_Deallocate(...);                      
#if 0 /* merge_units */
int cSfxScheduler_ClearItemList(...);
#endif /* merge_units */
struct PS0_003EC130; /* merge_units */
void cSfxScheduler_ClearItemList(int d0, PS0_003EC130* arg1); /* merge_units */
#define cSfxScheduler_ClearItemList(a0, a1) (cSfxScheduler_ClearItemList((int)(a0), (PS0_003EC130 *)(a1))) /* merge_units */
                            
int cSfxScheduler_dtor(...);                         
#if 0 /* merge_units */
extern int D_004BE020;
#endif /* merge_units */
#define D_004BE020 (*(int*)&D_004BE020) /* merge_units */


extern "C" void cSfxScheduler_Render();
extern "C" void cSfxScheduler_NextFrame();
extern void * const D_004E0760[];
extern unsigned char g_ProfileLockEnabled;
}
extern "C" int cSfxBundle_dtor(int arg0, long long arg1) {
    if (arg0 != NULL) {
        F_(arg0, 0x14, int) = (int)(&(*(int*)D_004E0760));
        cSfxScheduler_ClearItemList(arg0, arg0);
        cSfxScheduler_dtor(arg0, 0);
        if (((long long) (arg1 << 0x30) >> 0x30) > 0) {
            {
                AllocGuard g;
            cMemMan_Deallocate(0, arg0, &D_004BE020, 0xE9);
            }
        }
    }
    return arg0;
}
void * const D_004E0760[8] = { (void*)0x0, (void*)0x0, (void*)cSfxBundle_dtor, (void*)cSfxScheduler_NextFrame, (void*)cSfxScheduler_Render, (void*)0x0, (void*)0x0, (void*)0x0 };
#undef cSfxScheduler_ClearItemList /* merge_units */
#undef D_004BE020 /* merge_units */
static inline void merge_flush_func_003EC050(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003EC050 */

/* merge_units: begin func_003EC130 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma mpwc_relax on


struct VC003EC130 { char vpad[4]; virtual int v0(...); };
extern "C" {
int std_list_deleter_voidPtr_erase_listdeleter(...);              
extern int D_0055C090;
typedef struct PS0_003EC130 { int f0; char p4[4]; int f8; } PS0_003EC130;
}
extern "C" void cSfxScheduler_ClearItemList(int d0, PS0_003EC130 *arg1) {
    int sp3C;
    char * sp38;
    char * temp_a0;
    char * temp_s1;

#if REGION_KOR
    if (arg1->f0 > 0) {
        int* pp = &arg1->f8;
        do {
            temp_s1 = (char *)(F_(*pp, 0x8, int));
            temp_a0 = (char *)(F_(temp_s1, 0x0, int));
            if (temp_a0 != NULL) {
                ((VC003EC130 *)(temp_a0))->v0(1);
            }
            F_(temp_s1, 0x0, int) = NULL;
            F_(temp_s1, 0xC, signed char) = 0;
            D_0055C090 -= 1;
            sp38 = (char *)(*pp);
            std_list_deleter_voidPtr_erase_listdeleter(&sp3C, arg1, &sp38);
        } while (arg1->f0 > 0);
    }
#else
    if (arg1->f0 > 0) {
        do {
            temp_s1 = (char *)(F_(arg1->f8, 0x8, int));
            temp_a0 = (char *)(F_(temp_s1, 0x0, int));
            if (temp_a0 != NULL) {
                ((VC003EC130 *)(temp_a0))->v0(1);
            }
            F_(temp_s1, 0x0, int) = NULL;
            F_(temp_s1, 0xC, signed char) = 0;
            D_0055C090 -= 1;
            sp38 = (char *)(arg1->f8);
            std_list_deleter_voidPtr_erase_listdeleter(&sp3C, arg1, &sp38);
        } while (arg1->f0 > 0);
    }
#endif
}
static inline void merge_flush_func_003EC130(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003EC130 */

/* merge_units: begin func_003EC1D0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Special effect base-class constructor.
 */

#include "specfx_types.h"

/* SpecFx vtable */

/* vtable installed while the base part is built */
extern void cSfxScheduler_Render();
extern void cSfxScheduler_NextFrame();
void * const D_004E0780[8] = { (void*)0x0, (void*)0x0, (void*)0x0, (void*)cSfxScheduler_NextFrame, (void*)cSfxScheduler_Render, (void*)0x0, (void*)0x0, (void*)0x0 };
extern int std_list_deleter_voidPtr_ctor_void(void* list);
extern void nDynamicSfxList_Add(SpecFx* fx);

/* Builds the effect and adds it to the global effect list. */
SpecFx* cSfxBundle_ctor(SpecFx* self) {
    self->vtable = ((char*)D_004E0780);
    std_list_deleter_voidPtr_ctor_void(self->list);
    self->unk0C = 0;
    self->unk10 = 0;
    self->vtable = ((char*)D_004E0760);
    nDynamicSfxList_Add(self);
    return self;
}
static inline void merge_flush_func_003EC1D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003EC1D0 */

/* merge_units: begin func_003EC220 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "obj_list_dtor.h"

/* Destroy an object list: erase all nodes, optionally delete. */
DEFINE_OBJ_LIST_DTOR(std_list_tItemPtr_dtor)
static inline void merge_flush_func_003EC220(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003EC220 */
