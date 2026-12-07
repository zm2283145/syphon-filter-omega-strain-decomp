/*
 * Libs/SFOLib/Source/GenInfoObject: 4 files, 00438AE0-00438DF0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00438AE0 */
#pragma push /* merge_units */
#include "types.h"
typedef struct T_438AE0 { int id; unsigned int a : 4; unsigned int b : 4; } T_438AE0;
typedef struct Prm_38AE0 { int max; int ver; int flags; unsigned char mode; } Prm_38AE0;
extern int NetRegisterObjectStart(void);
extern int NetObjectField(int* db, int offset, int size, int count, int type, Prm_38AE0* prm);
extern int NetRegisterStructure(int* table, char* name, int size);
extern int NetRegisterRemoteObjectCallback(int table, void* a, void* b, void* c);
extern int D_00497570;
extern void cGenInfoObject_GenInfoCreationCallback();
extern void cGenInfoObject_GenInfoUpdateCallback();
#if 0 /* merge_units */
extern void cGenInfoObject_GenInfoDeleteCallback();
#endif /* merge_units */
void cGenInfoObject_GenInfoDeleteCallback(); /* merge_units */


static inline void Reset_38AE0(T_438AE0* r)
{
    r->id = -1;
    r->a = 15;
    r->b = 0;
}

unsigned char cGenInfoObject_InitNet(void)
{
    int db;
    Prm_38AE0 prm;
    T_438AE0 arr[55];
    unsigned char ok = 0;
    T_438AE0* p;
    int i;
    int err;
    p = arr;
    do { Reset_38AE0(p); p++; } while (p != arr + 55);
    prm.flags = 0;
    prm.max = 500;
    prm.ver = 1;
    prm.mode = 0x40;
    if (NetRegisterObjectStart() == 0) {
        T_438AE0* q = arr;
        T_438AE0* base = q;
        for (i = 0; i < 55; i++, q++)
            err = NetObjectField(&db, (char*)q - (char*)base, 1, 1, 8, &prm);
        if (err == 0 && NetRegisterStructure(&D_00497570, "tGenInfoStruct", 0x1B8) == 0) {
            NetRegisterRemoteObjectCallback(D_00497570, cGenInfoObject_GenInfoCreationCallback, cGenInfoObject_GenInfoUpdateCallback, cGenInfoObject_GenInfoDeleteCallback);
            ok = 1;
        }
    }
    return ok;
}
static inline void merge_flush_func_00438AE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00438AE0 */

/* merge_units: begin func_00438C20 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


extern char D_00583880;
extern int D_00583888;

void cGenInfoObject_GenInfoDeleteCallback(void) {
    D_00583888 = 0;
    D_00583880 = 0;
}
static inline void merge_flush_func_00438C20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00438C20 */

/* merge_units: begin func_00438C40 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
struct Raw_8C40 { int p; };
struct Ent_8C40 { int key; unsigned char lo : 4; unsigned char hi : 4; char pad[3]; };
extern "C" {
void cMemMan_Deallocate(int, void*, char*, int);
void std_list_deleter_voidPtr_erase_listdeleter(int*, char*, int*);
Raw_8C40 std_list_deleter_voidPtr_begin_void(void*);
#if 0 /* merge_units */
Raw_8C40 std_list_tGenInfoPtr_end(void*);
#endif /* merge_units */
void std_list_tGenInfoPtr_end(Iter* out, Tree* t); /* merge_units */
namespace mu_func_00438C40 { extern "C" Raw_8C40 std_list_tGenInfoPtr_end(void*); } /* merge_units */
#define std_list_tGenInfoPtr_end mu_func_00438C40::std_list_tGenInfoPtr_end /* merge_units */

#if 0 /* merge_units */
void std_list_tGenInfoPtr_generic_iterator_ctor(char**, const Raw_8C40&);
#endif /* merge_units */
Word* std_list_tGenInfoPtr_generic_iterator_ctor(Word* dst, Word* src); /* merge_units */
namespace mu_func_00438C40 { extern "C" void std_list_tGenInfoPtr_generic_iterator_ctor(char**, const Raw_8C40&); } /* merge_units */
#define std_list_tGenInfoPtr_generic_iterator_ctor mu_func_00438C40::std_list_tGenInfoPtr_generic_iterator_ctor /* merge_units */

#if 0 /* merge_units */
void cLListIterator_tGenInfoPtr_ctor(char**, const Raw_8C40&);
#endif /* merge_units */
Word* cLListIterator_tGenInfoPtr_ctor(Word* dst, Word* src); /* merge_units */
namespace mu_func_00438C40 { extern "C" void cLListIterator_tGenInfoPtr_ctor(char**, const Raw_8C40&); } /* merge_units */
#define cLListIterator_tGenInfoPtr_ctor mu_func_00438C40::cLListIterator_tGenInfoPtr_ctor /* merge_units */

void std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR(int*, char**);
extern char D_005838D8;
}
#define Begin_8C40(o) std_list_tGenInfoPtr_generic_iterator_ctor(o, std_list_deleter_voidPtr_begin_void(&D_005838D8))
#define End_8C40(o) cLListIterator_tGenInfoPtr_ctor(o, std_list_tGenInfoPtr_end(&D_005838D8))
extern "C" void cGenInfoObject_DoPendingOwner(Ent_8C40* tbl) {
    char* end;
    {
        char* e;
        char* n;
        char* cur;
        char* it;
        Begin_8C40(&it);
        n = it;
        while ((End_8C40(&end), n != end)) {
            int i;
            e = F_(n, 0x8, char*);
            cur = n;
            n = F_(n, 0x4, char*);
            for (i = 0; i < 55; i++) if (F_(e, 0x0, int) == tbl[i].key) break;
            if (i < 55) { Ent_8C40* t = &tbl[i]; t->lo = ((Ent_8C40*)e)->lo; }
            {
                AllocGuard g;
                cMemMan_Deallocate(0, e, "GenInfoObject.cc", 0x32A);
            }
            {
                char* c;
                int res;
                int pos;
                c = cur;
                std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR(&pos, &c);
                std_list_deleter_voidPtr_erase_listdeleter(&res, &D_005838D8, &pos);
            }
        }
    }
}
#undef std_list_tGenInfoPtr_end /* merge_units */
#undef std_list_tGenInfoPtr_generic_iterator_ctor /* merge_units */
#undef cLListIterator_tGenInfoPtr_ctor /* merge_units */
static inline void merge_flush_func_00438C40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00438C40 */

/* merge_units: begin func_00438DF0 */
#pragma push /* merge_units */
Word* cLListIterator_tGenInfoPtr_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

void std_list_tGenInfoPtr_end(Iter* out, Tree* t) {
    out->p = &t->header;
}

Word* std_list_tGenInfoPtr_generic_iterator_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}
static inline void merge_flush_func_00438DF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00438DF0 */
