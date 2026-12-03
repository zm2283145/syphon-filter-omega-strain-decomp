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
typedef union { __int128 q; struct { char tag; char name[15]; } s; } A60Name;
typedef struct { A60Name a; A60Name b; } A60Pair;
typedef struct { char pad[0x40]; A60Pair pairs[1]; } A60Obj;
typedef struct { int pad; int count; } A60Dir;
typedef struct { char pad[0x148]; A60Dir* dir; unsigned char loaded; } A60Hog;
extern "C" {
extern char D_004BE7F0[];
extern char D_004BE930[];
extern char D_004BE938[];
extern char D_004BE940[];
extern A60Hog* D_00571248;
void* cMemMan_Allocate(int pool, int size, char* file, int line);
void cMemMan_Deallocate(int pool, void* p, char* file, int line);
void cHogFile_OpenHog(A60Hog* h, A60Hog* t, int a, int b);
void cHogFile_CloseHog(A60Hog* h);
char* cHogFile_GetBlockName(A60Hog* h, int i);
void strCpyPad(char* dst, int n, char* src);
int Libc_Strncmp(const char* a, const char* b, int n);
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
