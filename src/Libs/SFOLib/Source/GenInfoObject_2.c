/*
 * Libs/SFOLib/Source/GenInfoObject: 2 files, 00439560-00439670
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00439560 */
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
                                  
int cMemMan_Deallocate(int, int, char *, int);                         
int NetGetObject(void **, int);                    
unsigned int D_00497578[2] = { 0xFFFFFFFF, 0x0 };
extern char D_004BFD60;
extern unsigned char g_ProfileLockEnabled;
extern int g_ProfileLockDepth;
extern unsigned char D_005723C8;
extern signed char D_00583880;
extern int D_00583888;

void cGenInfoObject_GenInfoCreationCallback(int d0, int arg1) {
    char * sp38[2];
    int temp_s1;

    if (D_005723C8 == 0) {
        D_005723C8 = 1;
    }
    if (NetGetObject((void **)sp38, arg1) == 0) {
        temp_s1 = D_00583888;
        if (temp_s1 != 0) {
            if (g_ProfileLockEnabled != 0) {
                Alloc_Lock(9);
            }
            g_ProfileLockDepth += 1;
            cMemMan_Deallocate(0, temp_s1, &D_004BFD60, 0x234);
            if (g_ProfileLockEnabled != 0) {
                EnableIntc(9);
            }
            g_ProfileLockDepth -= 1;
        }
        D_00583888 = F_(sp38[0], 0x1C, int);
        D_00583880 = 1;
        (*(int*)D_00497578) = arg1;
    }
    D_005723C8 = 0;
}
#undef Alloc_Lock /* merge_units */
#undef EnableIntc /* merge_units */
static inline void merge_flush_func_00439560(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00439560 */

/* merge_units: begin func_00439670 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
struct T_439670 { int id; unsigned int a : 4; unsigned int b : 4; };
typedef struct P_439670 { char pad[0x1C]; T_439670* f1C; } P_439670;
extern "C" {
extern unsigned char g_IsMultiplayer;
extern unsigned char D_005721B8;
extern unsigned char D_005721D0;
extern unsigned char D_005721C0;
#if 0 /* merge_units */
extern unsigned char D_00583880;
#endif /* merge_units */
#define D_00583880 (*(unsigned char*)&D_00583880) /* merge_units */

#if 0 /* merge_units */
extern T_439670* D_00583888;
#endif /* merge_units */
#define D_00583888 (*(T_439670 **)&D_00583888) /* merge_units */

#if 0 /* merge_units */
extern char D_004BFD60[];
#endif /* merge_units */
#define D_004BFD60 ((char*)&D_004BFD60) /* merge_units */

extern int D_00497570;
#if 0 /* merge_units */
extern int D_00497578;
#endif /* merge_units */
#define D_00497578 (*(int*)&D_00497578) /* merge_units */

int NetCreateObject(int* key, int a, int b, int c, int d, int e, int f, T_439670* g, char* h, int i);
#if 0 /* merge_units */
int NetGetObject(P_439670** out, int key);
#endif /* merge_units */
#define NetGetObject(a0, a1) (NetGetObject((void * *)(a0), (a1))) /* merge_units */

void* cMemMan_Allocate(int pool, int size, char* file, int line);
#if 0 /* merge_units */
void cMemMan_Deallocate(int pool, void* p, char* file, int line);
#endif /* merge_units */
#define cMemMan_Deallocate(a0, a1, a2, a3) ((void)cMemMan_Deallocate((a0), (int)(a1), (a2), (a3))) /* merge_units */

void cGenInfoObject_Setup(void);
}
static inline void Reg_439670(int* key, T_439670** out)
{
    P_439670* p;
    if (!NetCreateObject(key, 2, 4, 0, 0, 0, 0, *out, "cGenInfoObject", D_00497570) && !NetGetObject(&p, *key)) *out = p->f1C;
}
static inline int NetOk_439670(void) { return g_IsMultiplayer ? D_005721C0 : 1; }
static inline void RegAll_439670(void) { if (D_005721D0 && NetOk_439670()) Reg_439670(&D_00497578, &D_00583888); }

#pragma push
#pragma opt_unroll_loops off
void cGenInfoObject_Setup(void)
{
    if (g_IsMultiplayer && !D_005721B8) {
    if (D_005721D0) {
        T_439670* p;
        if (D_00583880) return;
        if (!NetOk_439670()) return;
        p = D_00583888;
        RegAll_439670();
        if (p) {
            if (g_ProfileLockEnabled) Alloc_Lock(9);
            g_ProfileLockDepth++;
            cMemMan_Deallocate(0, p, D_004BFD60, 0x211);
            if (g_ProfileLockEnabled) EnableIntc(9);
            g_ProfileLockDepth--;
        }
        D_00583880 = 1;
    } else {
        T_439670* p;
        if (D_00583888) return;
        {
            if (g_ProfileLockEnabled) Alloc_Lock(9);
            g_ProfileLockDepth++;
            p = (T_439670*)cMemMan_Allocate(0, 0x1B8, D_004BFD60, 0x21B);
            if (g_ProfileLockEnabled) EnableIntc(9);
            g_ProfileLockDepth--;
        }
        if (p) {
            T_439670* e;
            for (e = p; e != p + 55; e++) {
                e->id = -1;
                e->a = 15;
                e->b = 0;
            }
        }
        D_00583888 = p;
    }
    }
}
#pragma pop
#undef D_00583880 /* merge_units */
#undef D_00583888 /* merge_units */
#undef D_004BFD60 /* merge_units */
#undef D_00497578 /* merge_units */
#undef NetGetObject /* merge_units */
#undef cMemMan_Deallocate /* merge_units */
static inline void merge_flush_func_00439670(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00439670 */
