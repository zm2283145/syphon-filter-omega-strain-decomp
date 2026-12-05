/*
 * Libs/SFOLib/Source/manUtils: 2 files, 00405940-00405A60
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00405940 */
#pragma push /* merge_units */
#include "types.h"

/* library prototypes shared by the blocks below (C linkage) */
#include "SFOLobby_helpers.h"
int cMemMan_Deallocate();

typedef struct HM_Pair { __int128 a; __int128 b; } HM_Pair;
typedef struct HM_Pack { __int128 slot0; __int128 slot1; __int128 q20; __int128 q30; HM_Pair pairs[32]; } HM_Pack;
extern char D_004BE910[];
extern char D_004BE920[];
extern char g_AgentPartCache[];
extern char D_0057124C[];
extern int Libc_Strncmp(const char* a, const char* b, int n);
extern int SKL_FindSex(HM_Pack* p);
extern int Monster_LoadAPart(void* cache, __int128 name, void* ctx, void* arg);
/* Requests the hard mesh (slot 2) when asked, then every pair's part mesh; returns the part count. */
int SKL_LoadSKLParts(HM_Pack* p, int hard, void* arg)
{
    int i;
    if (hard) {
        if (Libc_Strncmp((char*)&p->q20 + 1, D_004BE910, 4) == 0) {
            Monster_LoadAPart(g_AgentPartCache, p->q20, D_0057124C, arg);
        } else {
            Libc_Strcpy(&p->q20, D_004BE920);
            if (SKL_FindSex(p) == 0)
                *(char*)&p->q20 = '2';
            else
                *(char*)&p->q20 = '1';
            Monster_LoadAPart(g_AgentPartCache, p->q20, D_0057124C, arg);
        }
    }
    for (i = 0; p->pairs[i].a; i++)
        Monster_LoadAPart(g_AgentPartCache, p->pairs[i].a, D_0057124C, arg);
    return i;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00405940(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_00405940 */

/* merge_units: begin func_00405A60 */
#pragma push /* merge_units */
/*
 * SKL::UpgradePatches(cArray<const char*>& strings) (0x405A60, Libs/SFOLib/Source/manUtils.cc).
 * Locals follow the prototype debug info (count, reOpen, blockName, hogFile, j) in declaration order;
 * j is reused for the first part lookup. a60find is an inline helper (code-shape device) for the
 * part-name search that retail inlines three times.
 * The allocate and deallocate calls each sit in a scope with an AllocGuard object (include/alloc_guard.h),
 * as in the original allocator idiom; the guard object is what reserves retail's 16-byte stack slot
 * (frame 160).
 * reOpen is read uninitialised when the hog file is already loaded: retail does the same (it consumes
 * the incoming s7), so that read is kept on purpose.
 */
#pragma cplusplus on
#include "alloc_guard.h"
typedef union A60Name { __int128 q; struct { char tag; char name[15]; } s; } A60Name;
typedef struct A60Pair { A60Name a; A60Name b; } A60Pair;
typedef struct A60Obj { char pad[0x40]; A60Pair pairs[1]; } A60Obj;
typedef struct A60Dir { int pad; int count; } A60Dir;
typedef struct A60Hog { char pad[0x148]; A60Dir* dir; unsigned char loaded; } A60Hog;
extern "C" {
extern char D_004BE7F0[];
extern char D_004BE930[];
extern char D_004BE938[];
extern char D_004BE940[];
extern A60Hog* D_00571248;
void* cMemMan_Allocate(int pool, int size, char* file, int line);
#if 0 /* merge_units */
void cMemMan_Deallocate(int pool, void* p, char* file, int line);
#endif /* merge_units */

void cHogFile_OpenHog(A60Hog* h, A60Hog* t, int a, int b);
void cHogFile_CloseHog(A60Hog* h);
char* cHogFile_GetBlockName(A60Hog* h, int i);
void strCpyPad(char* dst, int n, char* src);
#if 0 /* merge_units */
int Libc_Strncmp(const char* a, const char* b, int n);
#endif /* merge_units */
#define Libc_Strncmp(a0, a1, a2) (Libc_Strncmp((char *)(a0), (char *)(a1), (a2))) /* merge_units */

void SKL_HideLockedTex(A60Obj* o, void* list, __int128* keys, int n);
void SKL_UpgradeSmallPatch(A60Obj* o, int idx, __int128* keys, int n);
void SKL_UpgradeBigPatch(A60Obj* o, int idx, __int128* keys, int n);
void SKL_UpgradePatches(A60Obj* o, void* list);
}
static inline int a60find(A60Obj* o, const char* key) {
    A60Pair* p;
    int i;
    for (i = 0, p = o->pairs; (long long)p->a.q != 0; p++, i++) {
        if (Libc_Strncmp(p->a.s.name, key, 5) == 0)
            return i;
    }
    if (Libc_Strncmp(p->b.s.name, key, 5) == 0)
        return i;
    i = -1;
    return i;
}
void SKL_UpgradePatches(A60Obj* o, void* list)
{
    int count;
    int reOpen; /* uninitialised when already loaded: retail behaviour */
    char* blockName;
    A60Hog* hogFile;
    int j;
    __int128* keys;
    int k1;
    int k2;
    hogFile = D_00571248;
    if (!hogFile->loaded) {
        reOpen = 1;
        cHogFile_OpenHog(hogFile, hogFile, reOpen, 0);
    }
    count = hogFile->dir->count;
    {
        AllocGuard guard;
        keys = (__int128*)cMemMan_Allocate(0, count * 16, D_004BE7F0, 0x40B);
    }
    for (j = 0; j < count; j++) {
        strCpyPad((char*)&keys[j], 15, cHogFile_GetBlockName(hogFile, j));
    }
    SKL_HideLockedTex(o, list, keys, count);
    if (reOpen)
        cHogFile_CloseHog(hogFile);
    j = a60find(o, D_004BE930);
    k1 = a60find(o, D_004BE938);
    k2 = a60find(o, D_004BE940);
    if (j != -1) SKL_UpgradeSmallPatch(o, j, keys, count);
    if (k1 != -1) SKL_UpgradeSmallPatch(o, k1, keys, count);
    if (k2 != -1) SKL_UpgradeBigPatch(o, k2, keys, count);
    {
        AllocGuard guard;
        cMemMan_Deallocate(0, keys, D_004BE7F0, 0x41F);
    }
}
#undef Libc_Strncmp /* merge_units */
static inline void merge_flush_func_00405A60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00405A60 */
