/*
 * Libs/SFOLib/Source/globalization: 4 files, 003FDEB0-003FE090
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003FDEB0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * globalization.cc
 */

#include "types.h"

extern int std_vector_imp_1_reserve(int a0, int a1);

/* Thunk to std_vector_imp_1_reserve. */
int std_vector_1_reserve(int a0, int a1) {
    return std_vector_imp_1_reserve(a0, a1);
}

/* Zero-initialise a three-word record. */
Rel* std_vector_1_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
static inline void merge_flush_func_003FDEB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003FDEB0 */

/* merge_units: begin func_003FDEE0 */
#pragma push /* merge_units */
/* library prototypes shared by the blocks below (C linkage) */
int sprintf(void *, const void *, ...);

extern void std_vector_deleter_1_dtor(void* self, short del);
extern void operator_delete(void* p);
void* std_vector_imp_1_dtor(void* self, short del)
{
    if (self) {
        std_vector_deleter_1_dtor(self, 0);
        if (del > 0)
            operator_delete(self);
    }
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003FDEE0(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_003FDEE0 */

/* merge_units: begin func_003FDF40 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
/*fc*/
int Alloc_Lock();                                    
int EnableIntc();                                  
int LoadStrings();                       
int cMemMan_Allocate();                        
signed char CharMap_Load();                         
extern char D_00493A40;
extern char D_004BE440;
extern unsigned char g_ProfileLockEnabled;
extern int g_ProfileLockDepth;
extern char D_0055CA40;
extern int D_0055CA74;
extern int D_0055CA80;
extern char D_0055CA90;
extern signed char D_0055D450;
extern int D_0055D458;
extern int D_0055D460;
extern int D_0055D468;
extern unsigned char D_0055D470;

void nGlobalization_LoadCommonStrings(int arg0) {
    int sp130[68];
    int sp30[64];
    int temp_s1;

    sprintf(sp130, "%s\\COMMON\\STRINGS%s.DAT", arg0, F_(&D_00493A40, (D_0055D470 * 4), int));
    if (g_ProfileLockEnabled != 0) {
        Alloc_Lock(9);
    }
    g_ProfileLockDepth += 1;
    temp_s1 = cMemMan_Allocate(0, 0x1E000, &D_004BE440, 0x110);
    if (g_ProfileLockEnabled != 0) {
        EnableIntc(9);
    }
    D_0055D458 = temp_s1;
    D_0055D460 = temp_s1;
    D_0055D468 = temp_s1;
    g_ProfileLockDepth -= 1;
    LoadStrings(&D_0055CA40, sp130);
    D_0055CA80 = D_0055CA74;
    D_0055D468 = D_0055D460;
    sprintf(sp30, "%s\\COMMON\\sfo_char.map", arg0);
    D_0055D450 = CharMap_Load(&D_0055CA90, sp30);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003FDF40(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_003FDF40 */

/* merge_units: begin func_003FE090 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * globalization.cc: current language selection.
 */

#include "globalization_types.h"

/* Language names, indexed by language id. */
extern char D_004BE3C0[];
extern char D_004BE3C8[];
extern char D_004BE3D0[];
extern char D_004BE3D8[];
extern char D_004BE3E0[];
extern char D_004BE3E8[];
extern char D_004BE3F0[];
static void * const dat_00493A20[8] = { (void*)D_004BE3C0, (void*)D_004BE3C8, (void*)D_004BE3D0, (void*)D_004BE3D8, (void*)D_004BE3E0, (void*)D_004BE3E8, (void*)D_004BE3F0, (void*)0x0 };
/* STRINGS<suffix>.DAT file suffixes, indexed by language id (index 0 is ""). */
#if 0 /* merge_units */
extern char* D_00493A40[LANGUAGE_COUNT + 1];
#endif /* merge_units */
#define D_00493A40 ((char **)&D_00493A40) /* merge_units */

/* Current language id. */
#if 0 /* merge_units */
extern signed char D_0055D470;
#endif /* merge_units */
#define D_0055D470 (*(signed char*)&D_0055D470) /* merge_units */


/* File suffix of the current language. */
char* Loc_GetLanguageSuffix(void) {
    return D_00493A40[(unsigned char)D_0055D470];
}

/* Name of language `id`. */
char* nGlobalization_GetLanguageName_eLanguage(int id) {
    return ((char**)dat_00493A20)[id & 255];
}

/* Name of the current language. */
char* nGlobalization_GetLanguageName_void(void) {
    return ((char**)dat_00493A20)[(unsigned char)D_0055D470];
}

/* Current language id. */
int Loc_GetLanguage(void) {
    return D_0055D470;
}

/* Select the current language. */
void Loc_SetLanguage(int id) {
    D_0055D470 = id;
}
#undef D_00493A40 /* merge_units */
#undef D_0055D470 /* merge_units */
static inline void merge_flush_func_003FE090(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003FE090 */
