/*
 * Libs/SFOLib/Source/specfx: 3 files, 003EBF10-003EC050
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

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
int cSfxScheduler_ClearItemList(...);                            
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
#undef D_004BE020 /* merge_units */
static inline void merge_flush_func_003EC050(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003EC050 */
