/*
 * SFOGame/Source/humanIk: 4 files, 001D8730-001D8890
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_001D8730 */
#pragma push /* merge_units */
#include "types.h"
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
#if 0 /* merge_units */
int Alloc_Lock(int);
#endif /* merge_units */
void Alloc_Lock(int id); /* merge_units */
#define Alloc_Lock(a0) (Alloc_Lock((a0))) /* merge_units */
                                    
#if 0 /* merge_units */
int EnableIntc(int);
#endif /* merge_units */
void EnableIntc(int id); /* merge_units */
#define EnableIntc(a0) (EnableIntc((a0))) /* merge_units */
                                  
#if 0 /* merge_units */
int cMemMan_Deallocate(int, int, char *, int);
#endif /* merge_units */
void cMemMan_Deallocate(int pool, void* allocation, char* file, int line); /* merge_units */
#define cMemMan_Deallocate(a0, a1, a2, a3) (cMemMan_Deallocate((a0), (void *)(a1), (a2), (a3))) /* merge_units */
                         
int cTimerDisable_dtor(char *, int);                            
int cTimerDisable_ctor(char *);                               
#if 0 /* merge_units */
int cDrawAndHolsterWeapon_ActionManager_cWeaponSlotTransitionTable_dtor(int, int);
#endif /* merge_units */
void* cDrawAndHolsterWeapon_ActionManager_cWeaponSlotTransitionTable_dtor(void* self, short deleteFlag); /* merge_units */
#define cDrawAndHolsterWeapon_ActionManager_cWeaponSlotTransitionTable_dtor(a0, a1) ((int)cDrawAndHolsterWeapon_ActionManager_cWeaponSlotTransitionTable_dtor((void *)(a0), (short)(a1))) /* merge_units */

                            
extern int D_004F2D80;
extern int D_004F2D88;
extern unsigned char g_ProfileLockEnabled;
extern int g_ProfileLockDepth;

void cDrawAndHolsterWeapon_ActionManager_UnInitStatics(void) {
    int sp28[2];
    int temp_s0;
    int temp_s0_2;

    temp_s0 = D_004F2D80;
    if (temp_s0 != 0) {
        if (g_ProfileLockEnabled != 0) {
            Alloc_Lock(9);
        }
        g_ProfileLockDepth += 1;
        cMemMan_Deallocate(0, temp_s0, "humanIk.cc", 0x27E);
        if (g_ProfileLockEnabled != 0) {
            EnableIntc(9);
        }
        D_004F2D80 = 0;
        g_ProfileLockDepth -= 1;
    }
    temp_s0_2 = D_004F2D88;
    if (temp_s0_2 != 0) {
        cTimerDisable_ctor(sp28);
        cDrawAndHolsterWeapon_ActionManager_cWeaponSlotTransitionTable_dtor(temp_s0_2, -1);
        cMemMan_Deallocate(0, temp_s0_2, "humanIk.cc", 0x283);
        cTimerDisable_dtor(sp28, -1);
        D_004F2D88 = 0;
    }
}
#undef Alloc_Lock /* merge_units */
#undef EnableIntc /* merge_units */
#undef cMemMan_Deallocate /* merge_units */
#undef cDrawAndHolsterWeapon_ActionManager_cWeaponSlotTransitionTable_dtor /* merge_units */
static inline void merge_flush_func_001D8730(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D8730 */

/* merge_units: begin func_001D8830 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "member0_dtor.h"
DEFINE_NESTED_MEMBER0_DTOR(cDrawAndHolsterWeapon_ActionManager_cWeaponSlotTransitionTable_dtor, std_map_cWeaponSlotPair_cIkTarget_LeftRight_dtor)
static inline void merge_flush_func_001D8830(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D8830 */

/* merge_units: begin func_001D8890 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "tree_node_free.h"
#pragma pop

#pragma cplusplus on
DEFINE_TREE_ROOT_DTOR(std_map_cWeaponSlotPair_cIkTarget_LeftRight_dtor, std_tree_pair_cWeaponSlotPair_value_compare_destroy)
static inline void merge_flush_func_001D8890(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D8890 */

/* merge_units: begin func_001D8900 */
#pragma push /* merge_units */
#pragma mpwc_relax on
#if 0 /* merge_units */
int Alloc_Lock(int);
#endif /* merge_units */
#define Alloc_Lock(a0) (Alloc_Lock((a0))) /* merge_units */

                                    
#if 0 /* merge_units */
int EnableIntc(int);
#endif /* merge_units */
#define EnableIntc(a0) (EnableIntc((a0))) /* merge_units */

                                  
int cMemMan_Allocate(int, int, char *, int);                        
int cArray_FixedCapacity_cIkTarget_LeftRight_6_ctor(int);                               
int cDrawAndHolsterWeapon_ActionManager_InitWeaponSlotTransitionTable();                                  
int cDrawAndHolsterWeapon_ActionManager_InitWeaponSlotIkTargetTable();                                  
int std_tree_pair_cWeaponSlotPair_value_compare_ctor(int, char *, char *);                     
extern char D_004A0170;

void cDrawAndHolsterWeapon_ActionManager_InitStatics(void) {
    struct { int f20; int f24[3]; } sl;
    int temp_s0;
    int temp_s0_2;

    if (D_004F2D80 == 0) {
        if (g_ProfileLockEnabled != 0) {
            Alloc_Lock(9);
        }
        g_ProfileLockDepth += 1;
        temp_s0 = cMemMan_Allocate(0, 0x250, &D_004A0170, 0x271);
        if (g_ProfileLockEnabled != 0) {
            EnableIntc(9);
        }
        g_ProfileLockDepth -= 1;
        if (temp_s0 != 0) {
            cArray_FixedCapacity_cIkTarget_LeftRight_6_ctor(temp_s0);
        }
        D_004F2D80 = temp_s0;
    }
    cDrawAndHolsterWeapon_ActionManager_InitWeaponSlotIkTargetTable();
    if (D_004F2D88 == 0) {
        if (g_ProfileLockEnabled != 0) {
            Alloc_Lock(9);
        }
        g_ProfileLockDepth += 1;
        temp_s0_2 = cMemMan_Allocate(0, 0x10, &D_004A0170, 0x275);
        if (g_ProfileLockEnabled != 0) {
            EnableIntc(9);
        }
        g_ProfileLockDepth -= 1;
        if (temp_s0_2 != 0) {
            std_tree_pair_cWeaponSlotPair_value_compare_ctor(temp_s0_2, sl.f24, &sl.f20);
        }
        D_004F2D88 = temp_s0_2;
    }
    cDrawAndHolsterWeapon_ActionManager_InitWeaponSlotTransitionTable();
}
/* merge_units: generate this block's code under its own pragmas */
#undef Alloc_Lock /* merge_units */
#undef EnableIntc /* merge_units */
static inline void merge_flush_func_001D8900(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D8900 */
