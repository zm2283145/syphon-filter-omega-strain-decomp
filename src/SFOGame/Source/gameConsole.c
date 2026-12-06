/*
 * main/tank: 2 files, 00288510-00288670
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_00288510 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma opt_strength_reduction off
#include "types.h"
struct Vec_288510 { int m0; int size; char** data; unsigned char owns; int Size() const { return size; } };
#if REGION_KOR
struct Mc_288510 { char pad[0x5A1]; unsigned char a; unsigned char b; unsigned char c; char pad5A4[8]; int slotId; }; /* Korean: bytes 4 higher; card slot id at 0x5AC */
extern "C" int KOR_004979F0; /* slot id the cached answer belongs to */
extern "C" unsigned char KOR_005134E0; /* cached answer */
#else
struct Mc_288510 { char pad[0x59D]; unsigned char a; unsigned char b; unsigned char c; };
#endif
struct Wrap_288510 { Mc_288510* p; };
extern "C" {
extern Wrap_288510 g_MemCard;
extern char D_00499C70[];
Vec_288510* std_vector_charPtr_ctor_void_2(Vec_288510* v);
void* std_vector_charPtr_dtor_void_2(void* v, short del);
void cMemCard_GetFilenames(Wrap_288510* o, Vec_288510* v);
#if REGION_PAL || REGION_KOR
int cMemCard_IconExists(Wrap_288510* o);
#endif
char** std_vector_charPtr_opIndex_uint_2(Vec_288510* v, int i);
char* strchr(const char* s, int c);
int AgentFile_DecodeName(const unsigned char* in, char* out, int* digit, int max);
}
/* Returns whether the memory card holds at least one valid saved agent file. */
extern "C" unsigned char GuiTitleScreen_SavedAgentExists(void)
{
    Wrap_288510* w = &g_MemCard;
    unsigned char ok = (w->p->a && w->p->b) && REGION_KSEL(REGION_SEL(w->p->c, cMemCard_IconExists(w)), cMemCard_IconExists(w));
#if REGION_KOR
    /* Korean: the answer is cached per card slot id */
    if (KOR_004979F0 == w->p->slotId) {
        if (!ok) KOR_005134E0 = 0;
        return KOR_005134E0;
    }
    KOR_004979F0 = w->p->slotId;
#endif
    if (ok) {
        Vec_288510 v;
        char name[16];
        int digit;
        int i;
        ok = 0;
        std_vector_charPtr_ctor_void_2(&v);
        v.owns = 1;
        cMemCard_GetFilenames(w, &v);
        for (i = 0; i < v.Size(); i++) {
            if (!strchr(v.data[i], '.') && ((D_00499C70 + 1)[**std_vector_charPtr_opIndex_uint_2(&v, i)] & 4) &&
                AgentFile_DecodeName((unsigned char*)v.data[i], name, &digit, 0x10)) {
                ok = 1;
                break;
            }
        }
        std_vector_charPtr_dtor_void_2(&v, -1);
    }
#if REGION_KOR
    KOR_005134E0 = ok;
#endif
    return ok;
}
#pragma pop /* merge_units */
/* merge_units: end func_00288510 */

/* merge_units: begin func_00288670 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "base_dtor_chain.h"

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(cArray_charPtr_dtor_void_2, std_vector_imp_charPtr_1_dtor_void_2)
#pragma pop /* merge_units */
/* merge_units: end func_00288670 */
