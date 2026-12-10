/*
 * SFOGame/Source/ai: 5 files, 0016A020-0016A0A0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0016A020 */
#pragma push /* merge_units */
#include "types.h"
#pragma global_optimizer off
/* Script_TeamEnemy: true when team a treats team b as an enemy (16x16 relation table) */
typedef struct Pt1TeRel { unsigned char enemy : 1; unsigned char rest : 7; } Pt1TeRel;
#if 0 /* merge_units */
extern Pt1TeRel (*D_004EE620)[16];
#endif /* merge_units */
extern char D_004EE620 []; /* merge_units */
#define D_004EE620 (*(Pt1TeRel (**)[16])&D_004EE620) /* merge_units */

static inline int Pt1Te_IsEnemy(int a, int b)
{
    if (D_004EE620 && a > -1 && a < 16 && b > -1 && b < 16)
        return D_004EE620[a][b].enemy;
    return 0;
}
unsigned char Script_TeamEnemy(int* args)
{
    int a[1];
    int b[1];
    b[0] = args[1];
    a[0] = args[0];
    return Pt1Te_IsEnemy(*(int*)a, *(int*)b);
}
#undef D_004EE620 /* merge_units */
static inline void merge_flush_func_0016A020(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016A020 */

/* merge_units: begin func_0016A0A0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "alloc_guard.h"
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
int cMemMan_Deallocate();

#pragma cplusplus on
struct P_A0A0 { char pad[0x1C]; void* data; };
extern "C" {
#if 0 /* merge_units */
extern void* D_004EE620;
#endif /* merge_units */
#define D_004EE620 (*(void **)&D_004EE620) /* merge_units */

extern unsigned char D_004EE628;
extern int D_004EE618;
extern int D_004EE610;
extern unsigned char D_005721C0;
extern unsigned char g_IsMultiplayer;
extern unsigned char D_005721D0;
extern char D_0049C800[];
extern char D_0049C650[];
extern char D_0049C648[];
void* cMemMan_Allocate(int pool, int size, char* file, int line);
int NetCreateObject(int* out, int a, int b, int c, int d, int e, int f, void* g, char* h, int i);
#if 0 /* merge_units */
int NetGetObject(P_A0A0** out, int id);
#endif /* merge_units */
int NetGetObject(...); /* merge_units */
#define NetGetObject(a0, a1) (NetGetObject((P_A0A0 * *)(a0), (int)(a1))) /* merge_units */


}
/* 0x100-byte relation matrix, allocated through a class operator new
   (lock/unlock written out rather than AllocGuard). The non-POD
   new-expression ends the allocation in its own block, which gives the
   retail nop and the empty delay slot after it. */
struct Blk_A0A0 {
    char d[0x100];
    Blk_A0A0() {}
    static void* operator new(unsigned int sz, int line)
    {
        void* p;
        if (g_ProfileLockEnabled) Alloc_Lock(9);
        g_ProfileLockDepth++;
        p = cMemMan_Allocate(0, sz, D_0049C650, line);
        if (g_ProfileLockEnabled) EnableIntc(9);
        g_ProfileLockDepth--;
        return p;
    }
};
static inline void* Alloc_A0A0(int line) { return new (line) Blk_A0A0; }
static inline void Set_A0A0(void* nv)
{
    void* old = D_004EE620;
    if (old && !D_004EE628)
    {
        AllocGuard g;
        cMemMan_Deallocate(0, old, D_0049C800, 0x1FE);
    }
    D_004EE620 = nv;
}
extern "C" void cTeam_TeamNetCreate(void)
{
    
    if (g_IsMultiplayer ? D_005721C0 : 1) {
        if (D_005721D0 && !D_004EE618) {
            int id;
            P_A0A0* p;
            if (!NetCreateObject(&id, 1, 4, 0, 0, 0, 0, D_004EE620, D_0049C648, D_004EE610)
                && !NetGetObject(&p, id)) {
                void* old = D_004EE620;
                void* nv = p->data;
                if (old && !D_004EE628) {
                    AllocGuard g;
                    cMemMan_Deallocate(0, old, D_0049C800, 0x1FE);
                }
                D_004EE620 = nv;
                D_004EE628 = 1;
            }
        } else if (!D_005721D0) {
            { void* nv = Alloc_A0A0(0x806); Set_A0A0(nv); }
        }
    } else {
        { void* nv = Alloc_A0A0(0x80B); Set_A0A0(nv); }
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_004EE620 /* merge_units */
#undef NetGetObject /* merge_units */
static inline void merge_flush_func_0016A0A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016A0A0 */

/* merge_units: begin func_0016A450 */
#pragma push /* merge_units */
#define D_004EE620 (*(void **)&D_004EE620) /* merge_units */
#pragma cplusplus on
extern "C" {
unsigned int D_0048A100[4] = { 0x1, 0x0, 0x0, 0x0 };
#if 0 /* merge_units */
extern unsigned char D_005723C8;
#endif /* merge_units */
extern char D_005723C8 []; /* merge_units */
#define D_005723C8 (*(unsigned char*)&D_005723C8) /* merge_units */

}
extern "C" void cTeam_TeamDeleteCallback(void)
{
    if (!D_005723C8)
        D_005723C8 = 1;
    {
    void* p = D_004EE620;
    if (p && !D_004EE628) {
        AllocGuard g;
        cMemMan_Deallocate(0, p, D_0049C650, 0x6FE);
    }
    D_004EE620 = 0;
    D_004EE628 = 0;
    (*(signed char*)D_0048A100) = 1;
    }
    D_005723C8 = 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_004EE620 /* merge_units */
#undef D_005723C8 /* merge_units */
static inline void merge_flush_func_0016A450(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016A450 */

/* merge_units: begin func_0016A550 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern char D_005723C8[];
#endif /* merge_units */
#define D_005723C8 ((char*)&D_005723C8) /* merge_units */




void cTeam_TeamUpdateCallback(void) {
    int v1;
    int cond;

    v1 = *(unsigned char*)(char*)D_005723C8;
    cond = v1 != 0;
    v1 = 0 + 1;
    if (cond) goto L0016A568;
    *(char*)(char*)D_005723C8 = v1;
L0016A568:;
    *(char*)(char*)D_005723C8 = 0;
    goto ret;
ret:;
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_005723C8 /* merge_units */
static inline void merge_flush_func_0016A550(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016A550 */

/* merge_units: begin func_0016A580 */
#pragma push /* merge_units */
#define D_004EE620 (*(void **)&D_004EE620) /* merge_units */
#pragma cplusplus on
struct P_A580 { char pad[0x1C]; void* data; };
extern "C" {
#if 0 /* merge_units */
void cMemMan_Deallocate(int pool, void* p, char* file, int line);
#endif /* merge_units */


#if 0 /* merge_units */
int NetGetObject(P_A580** out);
#endif /* merge_units */
#define NetGetObject(a0) (NetGetObject((P_A580 * *)(a0))) /* merge_units */


}
#pragma define_section REENT_DTOR ".dtors_drop" far_absolute RX
struct Reent_A580 { Reent_A580() { if (!(*(unsigned char*)&D_005723C8)) (*(unsigned char*)&D_005723C8) = 1; } __declspec(weak) __declspec(REENT_DTOR) ~Reent_A580() { (*(unsigned char*)&D_005723C8) = 0; } };
extern "C" void cTeam_TeamCreationCallback(void)
{
    Reent_A580 r;
    {
        P_A580* p;
        if (!NetGetObject(&p)) {
            void* old = D_004EE620;
            void* nv = p->data;
            if (old && !D_004EE628) {
                AllocGuard g;
                cMemMan_Deallocate(0, old, D_0049C800, 0x1FE);
            }
            D_004EE620 = nv;
            D_004EE628 = 1;
        }
    }
}
#undef D_004EE620 /* merge_units */
#undef NetGetObject /* merge_units */
static inline void merge_flush_func_0016A580(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016A580 */
