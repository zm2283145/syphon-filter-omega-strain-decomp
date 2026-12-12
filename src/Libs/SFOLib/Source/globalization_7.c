/*
 * Libs/SFOLib/Source/globalization: 7 files, 003FE110-003FECD0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* headers shared by the blocks below */
#include "types.h"
#pragma push
#pragma cplusplus on
#include "alloc_guard.h"
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
#include "SFOLobby_helpers.h"
#include "globalization_types.h"
void cMemMan_Deallocate(int, void*, char*, int);
void *memcpy(void*, const void*, unsigned int);
unsigned int strlen(const char *);

/* merge_units: begin func_003FE110 */
#pragma push /* merge_units */
extern unsigned char D_0055D470;
extern int sceScfGetLanguage(int);
void Language_FromSystem(int arg) {
    int r = sceScfGetLanguage(arg);
#if REGION_PAL || REGION_KOR
    switch (r) {
    case 2: D_0055D470 = 2; break;
    case 5: D_0055D470 = 3; break;
    case 4: D_0055D470 = 4; break;
    case 3: D_0055D470 = 5; break;
    case 0: D_0055D470 = 6; break;
    case 1:
    default:
        if (arg) D_0055D470 = 1;
        else D_0055D470 = 0;
        break;
    }
#else
    if (r >= 0 && r < 7) {
        switch (r) {
        case 1:
            if (arg) D_0055D470 = 1;
            else D_0055D470 = 0;
            break;
        case 2: D_0055D470 = 2; break;
        case 5: D_0055D470 = 3; break;
        case 4: D_0055D470 = 4; break;
        case 3: D_0055D470 = 5; break;
        case 0: D_0055D470 = 6; break;
        }
    } else {
        D_0055D470 = 0;
    }
#endif
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003FE110(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_003FE110 */

/* merge_units: begin func_003FE1F0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma push
#pragma inline_depth(12)
extern "C" {
extern char D_004BDC18[];
extern char D_004BDC28[];
extern char D_004BDC68[];
extern char D_004BE440[];
extern char* D_0055D460;
extern char D_0055CA70[];
void* cMemMan_Allocate(int, unsigned int, char*, int);
void cFileIO_dtor(void*,int);
void cFileMan_Close(void*);
void* cFileMan_dtor(void*, short);
void cFileMan_ctor_void(void*);
void ScriptFileBuff_open(void*,char*,int);
void* cFileMan_Read_void(void*);
int cFileMan_GetSize(void*);
void std_vector_deleter_1_clear(void*);
#define strlen(a0) ((unsigned int)strlen((a0))) /* merge_units */
char Libc_Tolower(char);
struct insert__Q23std33__vector_impTFP1UiRC1_V;
struct E_003FE800;
void insert__Q23std33__vector_impTFP1UiRC1(insert__Q23std33__vector_impTFP1UiRC1_V*, E_003FE800*, unsigned int, const E_003FE800*);
int func_003FE640(LocEntry*);
void std_vector_charPtr_push_back_charPR_2(void*, char**);
}
struct Stream {
 void* file; int size; char hog[0x9C]; void* owned; char* a8; char* ac; int b0; int b4; unsigned char ready; char pad[3];
 Stream() { cFileMan_ctor_void(hog); file=0;size=0; }
 __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~Stream() {
  cFileMan_Close(hog);
  { void* p=file; if(p) { { AllocGuard g; cFileIO_dtor(p,-1); cMemMan_Deallocate(0,p,D_004BDC28,0x45); } file=0; } }
  size=0;
  { void* p=owned; if(p) { AllocGuard g; cMemMan_Deallocate(0,p,D_004BDC18,0x4B); } }
  a8=0;owned=0;ac=0;ready=0;
  cFileMan_dtor(hog,-1);
 }
};
struct E_003FE800 { __int128 m0; };
struct Loc { int f0; int count; E_003FE800* entries; };
extern "C" bool LoadStrings(Loc* self, char* name) {
 char* str;
 Stream s;
 char key[0x10];
 ScriptFileBuff_open(&s, name, 0);
 bool ok = false;
 if (s.ready) {
  s.ac = (char*)cFileMan_Read_void(s.hog);
  s.b4 = cFileMan_GetSize(s.hog);
  s.a8 = s.ac;
  s.owned = 0;
  int* pc = (int*)s.a8; s.a8 += 4;
  int count = *pc;
  std_vector_deleter_1_clear(self);
  for (int i = 0; i < count; i++) {
   memcpy(key, s.a8, 0x10);
   s.a8 += 0x10;
   char* k = key;
   int len = strlen(k);
   for (int j = 0; j < len; j++) { *k = Libc_Tolower(*k); k++; }
   int* pn = (int*)s.a8; s.a8 += 4;
   char* tmp;
   int n = *pn;
   if (n) {
    AllocGuard g;
    tmp = (char*)cMemMan_Allocate(0, n, D_004BDC68, 0xF9);
   } else {
    tmp = 0;
   }
   if (tmp) {
    Libc_Strcpy(tmp, s.a8);
    s.a8 += ((unsigned int)(n + 3) >> 2) * sizeof(int);
   }
   Libc_Strcpy(D_0055D460, tmp);
   str = D_0055D460;
   D_0055D460 += strlen(tmp) + 1;
   {
    AllocGuard g;
    cMemMan_Deallocate(0, tmp, D_004BE440, REGION_KSEL(0x83, 0x87));
   }
   insert__Q23std33__vector_impTFP1UiRC1((insert__Q23std33__vector_impTFP1UiRC1_V*)self,
       &self->entries[self->count], 1, (const E_003FE800*)key);
   func_003FE640((LocEntry*)D_0055CA70);
   std_vector_charPtr_push_back_charPR_2(D_0055CA70, &str);
  }
  ok = true;
 }
 return ok;
}
#pragma pop
#undef strlen /* merge_units */
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003FE1F0(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_003FE1F0 */

/* merge_units: begin func_003FE640 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * globalization.cc
 */

#include "types.h"
#include "globalization_types.h"

/* Getter for the first word. */
int func_003FE640(LocEntry* self) {
    return self->unk00;
}
static inline void merge_flush_func_003FE640(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003FE640 */

/* merge_units: begin func_003FE650 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef union GTag { __int128 q; char c[16]; } GTag;
struct GPtr { __int128* p; __int128& operator[](int i) { return p[i]; } };
struct GLabels { int a; int count; GPtr items; int Size() { return count; } GPtr& Items() { return items; } };
extern "C" {
extern void* memset(void* d, int c, unsigned int n);
extern char* strncpy(char* d, const char* s, unsigned int n);
extern unsigned int strlen(const char* s);
extern char Libc_Tolower(char c);
extern int D_0055CA44;
extern GPtr D_0055CA48;
extern GLabels* D_0055CA50;
extern int D_0055CA80;
}

static inline __int128 MakeTag(const char* s)
{
    GTag tag;
    char* p;
    int n;
    int i;
    memset(tag.c, 0, 16);
    strncpy(tag.c, s, 16);
    p = tag.c;
    n = strlen(p);
    for (i = 0; i < n; i++, p++)
        *p = Libc_Tolower(*p);
    return tag.q;
}

static inline bool TagEq(const __int128& a, const __int128& b)
{
    __int128 y; __int128 x; unsigned int r; unsigned int m = 0xFFFFFFFFu;
    __asm__ volatile("lq %0, 0(%1)" : "=r"(x) : "r"(&a));
    __asm__ volatile("lq %0, 0(%1)" : "=r"(y) : "r"(&b));
    __asm__ volatile("pceqw %0, %1, %2" : "=r"(x) : "r"(x), "r"(y));
    __asm__ volatile("ppach %0, %1, %2" : "=r"(r) : "r"(x), "r"(x));
    bool res = !(r < m);
    return res;
}

extern "C" int GetIndexFromLabel(const char* label)
{
    if (!label)
        return -1;
    {
        __int128 lab;
        int i;
        int size;
        lab = MakeTag(label);
        size = D_0055CA44;
        for (i = 0; i < size; i++) {
            __int128 l = D_0055CA48[i];
            if (TagEq(l, lab))
                return i;
        }
        if (!D_0055CA50)
            return -1;
        size = D_0055CA50->Size();
        for (i = 0; i < size; i++) {
            __int128 l = D_0055CA50->Items().p[i];
            if (TagEq(l, lab))
                return i + D_0055CA80;
        }
        return -1;
    }
}
static inline void merge_flush_func_003FE650(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003FE650 */

/* merge_units: begin func_003FE800 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_insert_fill_cnt.h"
#define VIFC_ASSIGN(d, s) ((d)->m0 = (s)->m0)
#define VIFC_COPY(d, s) ((d)->m0 = (s)->m0)

extern "C" char D_004BE4D0[] = "vector::insert length error\n";
DEFINE_VECTOR_INSERT_FILL_CNT(insert__Q23std33__vector_impTFP1UiRC1, E_003FE800, 0x600000, 0x300000, D_004BE4D0, D_004BE530, 0x5C, std_swap_vectordeleterR_vectordeleterR_46, extern char D_004BE520[];, *tcount = 0; { E_003FE800* fp_ = tmp.data; if (fp_) { if (fp_) TStr_Free((char*)fp_, D_004BE520, 0x64); } }, VIFC_ASSIGN, VIFC_COPY)
static inline void merge_flush_func_003FE800(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003FE800 */

/* merge_units: begin func_003FEC90 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * globalization.cc: pointer-vector swap.
 */


/* Swap the contents of two pointer vectors. */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_003FEC90 { extern "C" /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_46(PtrVec* a, PtrVec* b) {
    if (a != b) {
        int t;
        int* p;
        t = a->unk0;
        a->unk0 = b->unk0;
        b->unk0 = t;
        p = a->data;
        a->data = b->data;
        b->data = p;
        t = a->count;
        a->count = b->count;
        b->count = t;
    }
}
} /* merge_units */
#pragma pop /* merge_units */
#define std_swap_vectordeleterR_vectordeleterR_46 mu_func_003FEC90::std_swap_vectordeleterR_vectordeleterR_46 /* merge_units */
#undef std_swap_vectordeleterR_vectordeleterR_46 /* merge_units */
static inline void merge_flush_func_003FEC90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003FEC90 */

/* merge_units: begin func_003FECD0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
#pragma inline_depth(10)

inline void* operator new(unsigned int, void* p) { return p; }
struct E_3FECD0 { __int128 q; E_3FECD0(const E_3FECD0& o) { q = o.q; } };
struct Vec_3FECD0 { unsigned int cap; unsigned int count; E_3FECD0* data; };
typedef struct Err_3FECD0 { char pad[0xC]; void* stream; } Err_3FECD0;
extern "C" {
#if 0 /* merge_units */
extern Err_3FECD0* D_00489738;
#endif /* merge_units */
#define D_00489738 (*(Err_3FECD0 **)&D_00489738) /* merge_units */

extern char D_004BE520[];
extern char D_004BE530[];
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line);
void cMemMan_Deallocate(int pool, void* p, char* file, int line);
void Libc_Abort(void);
#if 0 /* merge_units */
void Libc_Fprintf(void* s, char* msg);
#endif /* merge_units */
namespace mu_func_003FECD0 { extern "C" void Libc_Fprintf(void* s, char* msg); } /* merge_units */
#define Libc_Fprintf mu_func_003FECD0::Libc_Fprintf /* merge_units */

#if 0 /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_46(Vec_3FECD0* a, Vec_3FECD0* b);
#endif /* merge_units */
namespace mu_func_003FECD0 { extern "C" void std_swap_vectordeleterR_vectordeleterR_46(Vec_3FECD0* a, Vec_3FECD0* b); } /* merge_units */
#define std_swap_vectordeleterR_vectordeleterR_46 mu_func_003FECD0::std_swap_vectordeleterR_vectordeleterR_46 /* merge_units */


void std_vector_deleter_cKeyframe_float_clear(Vec_3FECD0* a);
}

static inline E_3FECD0* Alloc_3FECD0(unsigned int n) { AllocGuard g; return (E_3FECD0*)cMemMan_Allocate(0, n * sizeof(E_3FECD0), D_004BE530, 0x5C); }
#pragma push
#pragma peephole off
#pragma opt_propagation off
extern "C" void std_vector_imp_1_reserve(Vec_3FECD0* v0, unsigned int n0)
{
    Vec_3FECD0* v = v0;
    unsigned int n = n0;
    if (v0->cap < n) {
        if (n > 0x600000) {
            Libc_Fprintf(D_00489738->stream, "vector::reserve length error\n");
            Libc_Abort();
        }
        {
            E_3FECD0* d; E_3FECD0* s; E_3FECD0* e; Vec_3FECD0 tmp;
            tmp.cap = 0;
            tmp.count = 0;
            tmp.data = 0;
            tmp.data = Alloc_3FECD0(n);
            tmp.cap = n;
            s = v->data;
            e = s + v->count;
            d = tmp.data;
            for (; s < e; s++, d++) {
                new (d) E_3FECD0(*s);
                tmp.count++;
            }
            std_swap_vectordeleterR_vectordeleterR_46(&tmp, v);
            tmp.count = 0;
            {
                E_3FECD0* p = tmp.data;
                if (p) { if (p) { AllocGuard g; cMemMan_Deallocate(0, p, D_004BE520, 0x64); } }
            }
        }
    }
}
#pragma pop
#undef D_00489738 /* merge_units */
#undef Libc_Fprintf /* merge_units */
#undef std_swap_vectordeleterR_vectordeleterR_46 /* merge_units */
static inline void merge_flush_func_003FECD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003FECD0 */
