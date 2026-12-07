/*
 * SFOGame/Source/inventory: 3 files, 004702A0-00470450
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_004702A0 */
#pragma push /* merge_units */
#include "types.h"
#pragma push
#pragma cplusplus on
#include "alloc_guard.h"
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
int cMemMan_Deallocate();

#pragma cplusplus on
typedef struct Pt2_ItemDef { char pad[0x28]; void* model; } Pt2_ItemDef;
extern "C" {
extern int D_00587FF4;
#if 0 /* merge_units */
extern Pt2_ItemDef* D_00587FF8;
#endif /* merge_units */
extern char D_00587FF8 []; /* merge_units */
#define D_00587FF8 (*(Pt2_ItemDef **)&D_00587FF8) /* merge_units */

extern char D_00587FF0[];
void ActorModel_Release(void*);
void std_vector_deleter_tRecord_clear(void*);
}


static inline void Pt2_Free(void* p) {
    AllocGuard g;
    cMemMan_Deallocate(0, p, "inventory.cc", 0xD8);
}
#pragma opt_strength_reduction off
extern "C" void cInventory_UnloadShapes(void) {
    int i;
    for (i = 0; i < D_00587FF4; i++) {
        ActorModel_Release(D_00587FF8[i].model);
        Pt2_Free(D_00587FF8[i].model);
    }
    std_vector_deleter_tRecord_clear(D_00587FF0);
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_00587FF8 /* merge_units */
static inline void merge_flush_func_004702A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004702A0 */

/* merge_units: begin func_004703B0 */
#pragma push /* merge_units */
typedef struct E4703B0 { char p[8]; char m8[0x20]; char m28[4]; } E4703B0;
extern void* g_WeaponDatabase;
#if 0 /* merge_units */
extern E4703B0* D_00587FF8;
#endif /* merge_units */
#define D_00587FF8 (*(E4703B0 **)&D_00587FF8) /* merge_units */


extern void cWeaponDB_LoadGun(void* m, void* a, void* b, int c, int d, int e, int f);
#pragma push
#pragma opt_strength_reduction off
void cInventory_LoadShapes(void)
{
    void* m = g_WeaponDatabase;
    int i;
    for (i = 0; i < D_00587FF4; i++) cWeaponDB_LoadGun(m, D_00587FF8[i].m8, D_00587FF8[i].m28, -1, 0, 0, 0);
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
#undef D_00587FF8 /* merge_units */
static inline void merge_flush_func_004703B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004703B0 */

/* merge_units: begin func_00470450 */
#pragma push /* merge_units */
typedef struct InvItem { int nameHash; int keyHash; char name[0x20]; int unk28; } InvItem; /* size 0x2C */
typedef struct InvVector { int unk0; int count; InvItem* data; } InvVector;
#if 0 /* merge_units */
extern InvVector D_00587FF0;
#endif /* merge_units */
extern char D_00587FF0 []; /* merge_units */
#define D_00587FF0 (*(InvVector*)&D_00587FF0) /* merge_units */

char D_004C3358[] = "D_%s"; /* key format */
extern char* Libc_Strcpy(char* dst, const char* src);         /* Libc_Strcpy */
extern int sprintf(char* buf, const char* fmt, ...);      /* sprintf */
extern int nGlobalization_GetStringIndex(const char* s);                        /* string hash */
extern void ItemRegTable_Append(InvVector* v, InvItem* pos, int n, InvItem* value);

/* Registers an inventory item under name (hashes of the id and of its formatted key). */
void cInventory_RegisterItem(const char* id, const char* name)
{
    InvItem item;
    char key[0x20];
    item.unk28 = 0;
    Libc_Strcpy(item.name, name);
    sprintf(key, D_004C3358, id);
    item.nameHash = nGlobalization_GetStringIndex(id);
    item.keyHash = nGlobalization_GetStringIndex(key);
    ItemRegTable_Append(&D_00587FF0, D_00587FF0.data + D_00587FF0.count, 1, &item);
}
#undef D_00587FF0 /* merge_units */
static inline void merge_flush_func_00470450(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00470450 */
