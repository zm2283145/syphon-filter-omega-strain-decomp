/*
 * Libs/SFOLib/Source/interface_manager: 18 files, 00412F80-00413800
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00412F80 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"

struct Str { int a; int b; int c; };
static inline Str* Init(Str* s) { s->a = 0; s->b = 0; s->c = 0; return s; }
struct PStr { signed char len; char text[0x8F]; };
struct Ent {
    Str name;           /* 0x00 */
    void* data;         /* 0x0C */
    int ref;            /* 0x10 */
    void* arc;          /* 0x14 */
};
struct Self {
    Ent e[20];          /* 0x000 */
    void* files;        /* 0x1E0 */
    int pad1E4;
    int mode;           /* 0x1E8 */
};
struct Hog { char pad[0xA0]; };

extern "C" {
extern unsigned char cTimerDisable_m_bEnable;
extern int g_ProfileLockDepth;
extern char D_004BEF30[], D_004BEF48[];
void Alloc_Lock(int id);
void EnableIntc(int id);
#if 0 /* merge_units */
void* cMemMan_Allocate(int heap, int size, const char* file, int line);
#endif /* merge_units */
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line); /* merge_units */
namespace mu_func_00412F80 { extern "C" void* cMemMan_Allocate(int heap, int size, const char* file, int line); } /* merge_units */
#define cMemMan_Allocate mu_func_00412F80::cMemMan_Allocate /* merge_units */

#if 0 /* merge_units */
int std_basic_string_char_char_traits_char_compare_charP(Str* s, const char* t);
#endif /* merge_units */
int std_basic_string_char_char_traits_char_compare_charP(void*, void*); /* merge_units */
namespace mu_func_00412F80 { extern "C" int std_basic_string_char_char_traits_char_compare_charP(Str* s, const char* t); } /* merge_units */
#define std_basic_string_char_char_traits_char_compare_charP mu_func_00412F80::std_basic_string_char_char_traits_char_compare_charP /* merge_units */


void* String_Dtor(void* s, short f);
#if 0 /* merge_units */
char* std_basic_string_char_char_traits_char_c_str(Str* s);
#endif /* merge_units */
char* std_basic_string_char_char_traits_char_c_str(void*); /* merge_units */
namespace mu_func_00412F80 { extern "C" char* std_basic_string_char_char_traits_char_c_str(Str* s); } /* merge_units */
#define std_basic_string_char_char_traits_char_c_str mu_func_00412F80::std_basic_string_char_char_traits_char_c_str /* merge_units */


void* cHogList_OpenFromHog(void* files, char* path, int mode);
void* cHogList_Open(void* files, char* path, int a, int b);
int sprintf(char* buf, const char* fmt, ...);
#if 0 /* merge_units */
void cFileMan_ctor_void(Hog* h);
#endif /* merge_units */
void cFileMan_ctor_void(void*); /* merge_units */
namespace mu_func_00412F80 { extern "C" void cFileMan_ctor_void(Hog* h); } /* merge_units */
#define cFileMan_ctor_void mu_func_00412F80::cFileMan_ctor_void /* merge_units */


#if 0 /* merge_units */
void cFileMan_EncodeFilename_charP_cHogFileR_bool(Hog* h, char* name, void* arc, int z);
#endif /* merge_units */
void cFileMan_EncodeFilename_charP_cHogFileR_bool(void*, char*, void*, int); /* merge_units */
namespace mu_func_00412F80 { extern "C" void cFileMan_EncodeFilename_charP_cHogFileR_bool(Hog* h, char* name, void* arc, int z); } /* merge_units */
#define cFileMan_EncodeFilename_charP_cHogFileR_bool mu_func_00412F80::cFileMan_EncodeFilename_charP_cHogFileR_bool /* merge_units */


void* cInterface_ctor(void* p, Hog* h);
#if 0 /* merge_units */
void std_basic_string_char_char_traits_char_ctor_charP(Str* s, const char* t);
#endif /* merge_units */
int std_basic_string_char_char_traits_char_ctor_charP(void*, void*); /* merge_units */
namespace mu_func_00412F80 { extern "C" void std_basic_string_char_char_traits_char_ctor_charP(Str* s, const char* t); } /* merge_units */
#define std_basic_string_char_char_traits_char_ctor_charP mu_func_00412F80::std_basic_string_char_char_traits_char_ctor_charP /* merge_units */


#if 0 /* merge_units */
void std_basic_string_char_char_traits_char_assign_basicstringR(Str* d, Str* s);
#endif /* merge_units */
void std_basic_string_char_char_traits_char_assign_basicstringR(void*, void*); /* merge_units */
namespace mu_func_00412F80 { extern "C" void std_basic_string_char_char_traits_char_assign_basicstringR(Str* d, Str* s); } /* merge_units */
#define std_basic_string_char_char_traits_char_assign_basicstringR mu_func_00412F80::std_basic_string_char_char_traits_char_assign_basicstringR /* merge_units */


void* cFileMan_dtor(void* h, short flags);
int cInterfaceManager_AddInterface(Self* self, const char* name);
}
namespace im3_fh { extern "C" int cInterfaceManager_FindHogFile(Self* self, Str* path, const char* name, unsigned char* flag); }
#define cInterfaceManager_FindHogFile im3_fh::cInterfaceManager_FindHogFile

static inline void Copy(PStr* buf, char* t, const char* s)
{
    char* d;
    const char* p;
    int n;
    n = 0;
    d = t;
    p = s;
    while ((*d++ = *p++) != 0) {
        if (++n >= 0x7E) {
            n++;
            d[0] = '\n';
            d[1] = 0;
            break;
        }
    }
    buf->len = n;
}

static inline void Upper(PStr* buf, char* t)
{
    int n;
    char* p;
    for (n = buf->len, p = t; n > 0; n--, p++) {
        if (*p >= 'a' && *p <= 'z') *p -= 0x20;
    }
}

static inline void CopyUpper(PStr* buf, const char* s)
{
    char* t = buf->text;
    Copy(buf, t, s);
    Upper(buf, t);
}

static inline int Find(Self* self, const char* key)
{
    int i;
    Ent* e;
    i = 0;
    e = self->e;
    do {
        if (e->ref && std_basic_string_char_char_traits_char_compare_charP(&e->name, key) == 0) return i;
        i++;
        e++;
    } while (i < 20);
    return -1;
}

#pragma push
/* like cInterfaceManager_OpenHogFile (same unit family): keeps the &path zeroing through the argument register */
#pragma opt_propagation off
/* Finds (upper-cased name) or loads an interface into a free slot: opens the archive
 * (pak or plain), registers its .IE hog, creates the Interface and records it. */
extern "C" int cInterfaceManager_AddInterface(Self* self, const char* name)
{
    unsigned char flag;
    Str path;
    Str t;
    char buf[0x20];
    Hog hog;
    PStr up2;
    PStr up;
    int i;
    void* arc;
    void* p;
    { char* t = up.text; Copy(&up, t, name); Upper(&up, t); }
    i = Find(self, up.text);
    if (i != -1) {
        self->e[i].ref++;
        return i;
    }
    {
        int j;
        Ent* e;
        for (j = 0, e = self->e; i == -1 && j < 20; e++, j++) {
            if (!e->ref) i = j;
        }
    }
    if (i != -1 && self->files) {
        Str* ps = &path;
        ps->a = 0; ps->b = 0; ps->c = 0;
        if (!cInterfaceManager_FindHogFile(self, ps, name, &flag)) {
            String_Dtor(&path, 0);
            return -1;
        }
        if (flag) {
            arc = cHogList_OpenFromHog(self->files, std_basic_string_char_char_traits_char_c_str(&path), self->mode);
        } else {
            arc = cHogList_Open(self->files, std_basic_string_char_char_traits_char_c_str(&path), 0, 0);
            asm { .set reorder } /* barrier: keeps the then-arm's own move (retail does not merge the tails) */
        }
        sprintf(buf, D_004BEF48, name);
        cFileMan_ctor_void(&hog);
        cFileMan_EncodeFilename_charP_cHogFileR_bool(&hog, buf, arc, 0);
        if (cTimerDisable_m_bEnable) Alloc_Lock(9);
        g_ProfileLockDepth++;
        p = cMemMan_Allocate(0, 8, D_004BEF30, 0x133);
        if (cTimerDisable_m_bEnable) EnableIntc(9);
        g_ProfileLockDepth--;
        if (p) p = cInterface_ctor(p, &hog);
        { char* t = up2.text; Copy(&up2, t, name); Upper(&up2, t); }
        std_basic_string_char_char_traits_char_ctor_charP(&t, up2.text);
        std_basic_string_char_char_traits_char_assign_basicstringR(&self->e[i].name, &t);
        String_Dtor(&t, 0);
        self->e[i].data = p;
        self->e[i].ref = 1;
        self->e[i].arc = arc;
        cFileMan_dtor(&hog, -1);
        String_Dtor(&path, 0);
    }
    return i;
}
#pragma pop
#undef cInterfaceManager_FindHogFile
#undef cMemMan_Allocate /* merge_units */
#undef std_basic_string_char_char_traits_char_compare_charP /* merge_units */
#undef std_basic_string_char_char_traits_char_c_str /* merge_units */
#undef cFileMan_ctor_void /* merge_units */
#undef cFileMan_EncodeFilename_charP_cHogFileR_bool /* merge_units */
#undef std_basic_string_char_char_traits_char_ctor_charP /* merge_units */
#undef std_basic_string_char_char_traits_char_assign_basicstringR /* merge_units */
static inline void merge_flush_func_00412F80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00412F80 */

/* merge_units: begin func_00413370 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * interface_manager.cc
 */

#include "interface_manager_types.h"

/* unk0C of slot `index`, or 0 when the index is out of range. */
int cInterfaceManager_GetInterface(IfManager* mgr, int index) {
    int inRange = index < IFMGR_SLOT_COUNT; /* computed before the sign test (matches) */

    if (index < 0 || !inRange) {
        return 0;
    }
    return mgr->slots[index].unk0C;
}
static inline void merge_flush_func_00413370(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00413370 */

/* merge_units: begin func_004133B0 */
#pragma push /* merge_units */
/* library prototypes shared by the blocks below (C linkage) */
#if 0 /* merge_units */
int sprintf(void *, const void *, ...);
#endif /* merge_units */



#pragma push
#pragma cplusplus on
struct Str4134B0 { int a; int b; int c; };
struct List4134B0 { int pad0; int count; Str4134B0* data; };
struct Self4134B0 { char pad[0x1E4]; List4134B0* list; int arc; };
extern "C" bool cInterfaceManager_FindHogFile(Self4134B0* self, Str4134B0* out, const char* name, unsigned char* isPak); /* gsynth: defined below */
#pragma pop
#pragma cplusplus on

struct Str4133B0 { int a; int b; int c; };
struct List4133B0 { int pad0; int count; Str4133B0* data; };
struct Self4133B0 { char pad[0x1E0]; int h1E0; int p1E4; int arc; List4133B0* list; };

extern "C" {
#if 0 /* merge_units */
int cInterfaceManager_FindHogFile(Self4133B0* self, Str4133B0* out, int name, unsigned char* isPak);
#endif /* merge_units */
namespace mu_func_004133B0 { extern "C" int cInterfaceManager_FindHogFile(Self4133B0* self, Str4133B0* out, int name, unsigned char* isPak); } /* merge_units */
#define cInterfaceManager_FindHogFile mu_func_004133B0::cInterfaceManager_FindHogFile /* merge_units */



#if 0 /* merge_units */
char* std_basic_string_char_char_traits_char_c_str(Str4133B0* s);
#endif /* merge_units */
namespace mu_func_004133B0 { extern "C" char* std_basic_string_char_char_traits_char_c_str(Str4133B0* s); } /* merge_units */
#define std_basic_string_char_char_traits_char_c_str mu_func_004133B0::std_basic_string_char_char_traits_char_c_str /* merge_units */


#if 0 /* merge_units */
int cHogList_OpenFromHog(int h, char* name, int arc);
#endif /* merge_units */
namespace mu_func_004133B0 { extern "C" int cHogList_OpenFromHog(int h, char* name, int arc); } /* merge_units */
#define cHogList_OpenFromHog mu_func_004133B0::cHogList_OpenFromHog /* merge_units */


#if 0 /* merge_units */
int cHogList_Open(int h, char* name, int a, int b);
#endif /* merge_units */
namespace mu_func_004133B0 { extern "C" int cHogList_Open(int h, char* name, int a, int b); } /* merge_units */
#define cHogList_Open mu_func_004133B0::cHogList_Open /* merge_units */


#if 0 /* merge_units */
void std_vector_imp_cString_insert(List4133B0* list, Str4133B0* pos, int n, Str4133B0* value);
#endif /* merge_units */
struct V413FB0; /* merge_units */
struct E413FB0; /* merge_units */
void std_vector_imp_cString_insert(V413FB0* v, E413FB0* pos, unsigned int n, const E413FB0* value); /* merge_units */
namespace mu_func_004133B0 { extern "C" void std_vector_imp_cString_insert(List4133B0* list, Str4133B0* pos, int n, Str4133B0* value); } /* merge_units */
#define std_vector_imp_cString_insert mu_func_004133B0::std_vector_imp_cString_insert /* merge_units */

void* String_Dtor(void* s, short flags);
}

#pragma push
#pragma opt_propagation off
extern "C" int cInterfaceManager_OpenHogFile(Self4133B0* self, int* out, int name)
{
    if (!self->list) return 0;
    {
        unsigned char inPak;
        Str4133B0 s;
        Str4133B0* ps = &s;
        ps->a = 0; ps->b = 0; ps->c = 0;
        if (cInterfaceManager_FindHogFile(self, ps, name, &inPak)) {
            if (inPak) {
                *out = cHogList_OpenFromHog(self->h1E0, std_basic_string_char_char_traits_char_c_str(&s), self->arc);
            } else {
                *out = cHogList_Open(self->h1E0, std_basic_string_char_char_traits_char_c_str(&s), 0, 0);
            }
            std_vector_imp_cString_insert(self->list, &self->list->data[self->list->count], 1, &s);
            String_Dtor(&s, 0);
            return 1;
        }
        String_Dtor(&s, 0);
        return 0;
    }
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
#undef cInterfaceManager_FindHogFile /* merge_units */
#undef std_basic_string_char_char_traits_char_c_str /* merge_units */
#undef cHogList_OpenFromHog /* merge_units */
#undef cHogList_Open /* merge_units */
#undef std_vector_imp_cString_insert /* merge_units */
static inline void merge_flush_func_004133B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004133B0 */

/* merge_units: begin func_004134B0 */
#pragma push /* merge_units */
#pragma cplusplus on




struct Hog4134B0 { char pad[0xA0]; };

extern "C" {
#if 0 /* merge_units */
char* std_basic_string_char_char_traits_char_c_str(Str4134B0* s);
#endif /* merge_units */
namespace mu_func_004134B0 { extern "C" char* std_basic_string_char_char_traits_char_c_str(Str4134B0* s); } /* merge_units */
#define std_basic_string_char_char_traits_char_c_str mu_func_004134B0::std_basic_string_char_char_traits_char_c_str /* merge_units */



#if 0 /* merge_units */
void cFileMan_ctor_void(Hog4134B0* h);
#endif /* merge_units */
namespace mu_func_004134B0 { extern "C" void cFileMan_ctor_void(Hog4134B0* h); } /* merge_units */
#define cFileMan_ctor_void mu_func_004134B0::cFileMan_ctor_void /* merge_units */


void cFileMan_EncodeFilename_charP_cFileIOP_bool(Hog4134B0* h, char* name, int a, int b);
#if 0 /* merge_units */
void cFileMan_EncodeFilename_charP_cHogFileR_bool(Hog4134B0* h, char* name, int arc, int z);
#endif /* merge_units */
namespace mu_func_004134B0 { extern "C" void cFileMan_EncodeFilename_charP_cHogFileR_bool(Hog4134B0* h, char* name, int arc, int z); } /* merge_units */
#define cFileMan_EncodeFilename_charP_cHogFileR_bool mu_func_004134B0::cFileMan_EncodeFilename_charP_cHogFileR_bool /* merge_units */


int cFileMan_Open(Hog4134B0* h);
#if 0 /* merge_units */
void std_basic_string_char_char_traits_char_ctor_charP(Str4134B0* s, char* src);
#endif /* merge_units */
namespace mu_func_004134B0 { extern "C" void std_basic_string_char_char_traits_char_ctor_charP(Str4134B0* s, char* src); } /* merge_units */
#define std_basic_string_char_char_traits_char_ctor_charP mu_func_004134B0::std_basic_string_char_char_traits_char_ctor_charP /* merge_units */


#if 0 /* merge_units */
void std_basic_string_char_char_traits_char_assign_basicstringR(Str4134B0* dst, Str4134B0* src);
#endif /* merge_units */
namespace mu_func_004134B0 { extern "C" void std_basic_string_char_char_traits_char_assign_basicstringR(Str4134B0* dst, Str4134B0* src); } /* merge_units */
#define std_basic_string_char_char_traits_char_assign_basicstringR mu_func_004134B0::std_basic_string_char_char_traits_char_assign_basicstringR /* merge_units */



}

#pragma push
#pragma opt_strength_reduction off
extern "C" bool cInterfaceManager_FindHogFile(Self4134B0* self, Str4134B0* out, const char* name, unsigned char* isPak)
{
    Str4134B0 tmp;
    Str4134B0 tmp2;
    char buf[0x80];
    Hog4134B0 h;
    char buf2[0x80];
    Hog4134B0 h2;
    int i;
    if (!name || !*name || !self->list)
        return false;
    for (i = self->list->count - 1; i >= 0; i--) {
        char* p;
        cFileMan_ctor_void(&h);
        sprintf(buf, "%s\\%s.HOG", std_basic_string_char_char_traits_char_c_str(&self->list->data[i]), name);
        for (p = buf; *p; p++) {
            char c = *p;
            if (c >= 'a' && c <= 'z')
                *p -= 0x20;
        }
        cFileMan_EncodeFilename_charP_cFileIOP_bool(&h, buf, 0, 0);
        if ((unsigned char)cFileMan_Open(&h)) {
            cFileMan_dtor(&h, -1);
            continue;
        }
        {
            std_basic_string_char_char_traits_char_ctor_charP(&tmp, buf);
            std_basic_string_char_char_traits_char_assign_basicstringR(out, &tmp);
            String_Dtor(&tmp, 0);
        }
        if (isPak)
            *isPak = 0;
        cFileMan_dtor(&h, -1);
        return true;
    }
    if (self->arc) {
        cFileMan_ctor_void(&h2);
        sprintf(buf2, "%s.HOG", name);
        cFileMan_EncodeFilename_charP_cHogFileR_bool(&h2, buf2, self->arc, 0);
        if ((unsigned char)cFileMan_Open(&h2)) {
            cFileMan_dtor(&h2, -1);
            return false;
        }
        {
            std_basic_string_char_char_traits_char_ctor_charP(&tmp2, buf2);
            std_basic_string_char_char_traits_char_assign_basicstringR(out, &tmp2);
            String_Dtor(&tmp2, 0);
        }
        if (isPak)
            *isPak = 1;
        cFileMan_dtor(&h2, -1);
        return true;
    }
    return false;
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
#undef std_basic_string_char_char_traits_char_c_str /* merge_units */
#undef cFileMan_ctor_void /* merge_units */
#undef cFileMan_EncodeFilename_charP_cHogFileR_bool /* merge_units */
#undef std_basic_string_char_char_traits_char_ctor_charP /* merge_units */
#undef std_basic_string_char_char_traits_char_assign_basicstringR /* merge_units */
static inline void merge_flush_func_004134B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004134B0 */

/* merge_units: begin func_004136F0 */
#pragma push /* merge_units */
#pragma cplusplus on

struct Str4136F0 { int a; int b; int c; };
struct List4136F0 { int pad0; int count; Str4136F0* data; };
struct Self4136F0 { char pad[0x1E4]; List4136F0* list; };

extern "C" {
#if 0 /* merge_units */
int std_basic_string_char_char_traits_char_compare_charP(Str4136F0* s, char* name);
#endif /* merge_units */
namespace mu_func_004136F0 { extern "C" int std_basic_string_char_char_traits_char_compare_charP(Str4136F0* s, char* name); } /* merge_units */
#define std_basic_string_char_char_traits_char_compare_charP mu_func_004136F0::std_basic_string_char_char_traits_char_compare_charP /* merge_units */


#if 0 /* merge_units */
int cArray_cString_Size(List4136F0* v);
#endif /* merge_units */
int cArray_cString_Size(IfRecVec* v); /* merge_units */
namespace mu_func_004136F0 { extern "C" int cArray_cString_Size(List4136F0* v); } /* merge_units */
#define cArray_cString_Size mu_func_004136F0::cArray_cString_Size /* merge_units */

#if 0 /* merge_units */
Str4136F0* std_vector_cString_opIndex(List4136F0* v, int index);
#endif /* merge_units */
IfRec12* std_vector_cString_opIndex(IfRecVec* v, int index); /* merge_units */
namespace mu_func_004136F0 { extern "C" Str4136F0* std_vector_cString_opIndex(List4136F0* v, int index); } /* merge_units */
#define std_vector_cString_opIndex mu_func_004136F0::std_vector_cString_opIndex /* merge_units */

Str4136F0* cString_opAssign(Str4136F0* dst, Str4136F0* src);
#if 0 /* merge_units */
void StringVec_PopBack(List4136F0* v);
#endif /* merge_units */
struct StringVec; /* merge_units */
void StringVec_PopBack(StringVec* self); /* merge_units */
namespace mu_func_004136F0 { extern "C" void StringVec_PopBack(List4136F0* v); } /* merge_units */
#define StringVec_PopBack mu_func_004136F0::StringVec_PopBack /* merge_units */

}

#pragma push
#pragma opt_strength_reduction off
extern "C" void cInterfaceManager_RemoveHogPath(Self4136F0* self, char* name)
{
    int i;
    if (self->list) {
        for (i = 0; i < self->list->count; i++) {
            if (!std_basic_string_char_char_traits_char_compare_charP(&self->list->data[i], name)) {
                List4136F0* v = self->list;
                int n = cArray_cString_Size(v);
                if (i >= 0 && i < n) {
                    int j;
                    for (j = i + 1; j < n; j++) {
                        cString_opAssign(std_vector_cString_opIndex(v, j - 1), std_vector_cString_opIndex(v, j));
                    }
                    StringVec_PopBack(v);
                }
                return;
            }
        }
    }
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
#undef std_basic_string_char_char_traits_char_compare_charP /* merge_units */
#undef cArray_cString_Size /* merge_units */
#undef std_vector_cString_opIndex /* merge_units */
#undef StringVec_PopBack /* merge_units */
static inline void merge_flush_func_004136F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004136F0 */

/* merge_units: begin func_00413800 */
#pragma push /* merge_units */
#include "region.h"

typedef struct String { char* begin; char* end; char* cap; } String;
typedef struct StringVec { int unk0; int count; String* data; } StringVec;

extern void* String_Dtor(void* s, short flags);


/* Removes the last string of the vector and destroys it. */
void StringVec_PopBack(StringVec* self)
{
    String* last = &self->data[--self->count];
    if (last)
        String_Dtor(last, 0);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00413800(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00413800 */

/* merge_units: begin func_00413850 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * interface_manager.cc
 */


/* Address of record `index`. */
IfRec12* std_vector_cString_opIndex(IfRecVec* v, int index) {
    return v->data + index;
}

/* Number of records. */
int cArray_cString_Size(IfRecVec* v) {
    return v->count;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00413850(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00413850 */

/* merge_units: begin cInterfaceManager_AddHogPath */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
/*fc*/
#if 0 /* merge_units */
int std_basic_string_char_char_traits_char_ctor_charP();
#endif /* merge_units */
                      
void* String_Dtor(void* self, short deleteFlag);

                            
#if 0 /* merge_units */
int std_vector_imp_cString_insert();
#endif /* merge_units */

               

#pragma opt_common_subs off
void cInterfaceManager_AddHogPath(char * arg0) { extern int std_basic_string_char_char_traits_char_ctor_charP(); extern int std_vector_imp_cString_insert(); /* merge_units */
    int sp20[4];
    char * temp_a0;

    if (F_(arg0, 0x1E4, int) != NULL) {
        std_basic_string_char_char_traits_char_ctor_charP(sp20);
        temp_a0 = (char *)(F_(arg0, 0x1E4, int));
        std_vector_imp_cString_insert(temp_a0, F_(temp_a0, 0x8, int) + (F_(temp_a0, 0x4, int) * 0xC), 1, sp20);
        String_Dtor(sp20, 0);
    }
}
static inline void merge_flush_cInterfaceManager_AddHogPath(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cInterfaceManager_AddHogPath */

/* merge_units: begin func_004138F0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * interface_manager.cc
 */


/* Setter for unk1E0. */
void cInterfaceManager_SetHogList(IfManager* mgr, int value) {
    mgr->unk1E0 = value;
}
static inline void merge_flush_func_004138F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004138F0 */

/* merge_units: begin func_00413900 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "alloc_guard.h"
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
#if 0 /* merge_units */
int cMemMan_Deallocate();
#endif /* merge_units */
void cMemMan_Deallocate(int pool, void* p, char* file, int line); /* merge_units */



#pragma cplusplus on

struct Str413900 { int a; int b; int c; };
struct Arc413900 { char pad[0x14C]; unsigned char ready; };
struct Self413900 { char pad[0x1E0]; int h1E0; int p1E4; Arc413900* arc; };

extern "C" {
#if 0 /* merge_units */
int cInterfaceManager_FindHogFile(Self413900* self, Str413900* out, int name, int flags);
#endif /* merge_units */
namespace mu_func_00413900 { extern "C" int cInterfaceManager_FindHogFile(Self413900* self, Str413900* out, int name, int flags); } /* merge_units */
#define cInterfaceManager_FindHogFile mu_func_00413900::cInterfaceManager_FindHogFile /* merge_units */

#if 0 /* merge_units */
char* std_basic_string_char_char_traits_char_c_str(Str413900* s);
#endif /* merge_units */
namespace mu_func_00413900 { extern "C" char* std_basic_string_char_char_traits_char_c_str(Str413900* s); } /* merge_units */
#define std_basic_string_char_char_traits_char_c_str mu_func_00413900::std_basic_string_char_char_traits_char_c_str /* merge_units */



#if 0 /* merge_units */
Arc413900* cHogList_Open(int h, char* name, int a, int b);
#endif /* merge_units */
namespace mu_func_00413900 { extern "C" Arc413900* cHogList_Open(int h, char* name, int a, int b); } /* merge_units */
#define cHogList_Open mu_func_00413900::cHogList_Open /* merge_units */


}

#pragma push
#pragma opt_propagation off
extern "C" void cInterfaceManager_OpenHogOfHog(Self413900* self, int name)
{
    bool ok = false;
    if (self->p1E4 && self->h1E0) {
        Str413900 s;
        Str413900* ps = &s;
        ps->a = 0; ps->b = 0; ps->c = 0;
        if (cInterfaceManager_FindHogFile(self, ps, name, 0)) {
            self->arc = cHogList_Open(self->h1E0, std_basic_string_char_char_traits_char_c_str(&s), 1, 0);
            if (self->arc->ready) ok = true;
        }
        String_Dtor(&s, 0);
    }
    if (!ok) self->arc = 0;
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
#undef cInterfaceManager_FindHogFile /* merge_units */
#undef std_basic_string_char_char_traits_char_c_str /* merge_units */
#undef cHogList_Open /* merge_units */
static inline void merge_flush_func_00413900(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00413900 */

/* merge_units: begin func_004139C0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(10)

typedef struct Item_4139C0 { char pad[0xC]; } Item_4139C0;
typedef struct List_4139C0 { int pad0; int count; Item_4139C0* data; } List_4139C0;
typedef struct Ent_4139C0 { char pad[0xC]; void* obj; int active; int handle; } Ent_4139C0;
typedef struct Self_4139C0 {
    Ent_4139C0 ents[20]; int h1E0; List_4139C0* p1E4; int h1E8; List_4139C0* p1EC;
} Self_4139C0;
extern "C" {
extern char D_004BEF30[];
#if 0 /* merge_units */
int std_basic_string_char_char_traits_char_c_str(Item_4139C0* it);
#endif /* merge_units */
namespace mu_func_004139C0 { extern "C" int std_basic_string_char_char_traits_char_c_str(Item_4139C0* it); } /* merge_units */
#define std_basic_string_char_char_traits_char_c_str mu_func_004139C0::std_basic_string_char_char_traits_char_c_str /* merge_units */




void cInterface_dtor(void* p, int f);
void cHogList_Close(int a, int b);
void std_vector_deleter_cString_dtor(void* p, int f);
}
static inline void D3_4139C0(void* p) { if (p) std_vector_deleter_cString_dtor(p, 0); }
static inline void D2_4139C0(void* p) { if (p) D3_4139C0(p); }
static inline void D1_4139C0(void* p) { if (p) D2_4139C0(p); }

#pragma opt_strength_reduction off
extern "C" void cInterfaceManager_Reset(Self_4139C0* self)
{
    int i;
    Ent_4139C0* e = self->ents;
    for (i = 0; i < 20; i++, e++) {
        if (e->active && e->obj) {
            cHogList_Close(self->h1E0, e->handle);
            { void* o = e->obj; AllocGuard g; cInterface_dtor(o, -1); cMemMan_Deallocate(0, o, D_004BEF30, 0x47); }
            e->active = 0;
            e->obj = 0;
        }
    }
    if (self->p1EC) {
        int n = self->p1EC->count;
        int j;
        for (j = 0; j < n; j++) cHogList_Close(self->h1E0, std_basic_string_char_char_traits_char_c_str(&self->p1EC->data[j]));
        { List_4139C0* p = self->p1EC; AllocGuard g; D1_4139C0(p); cMemMan_Deallocate(0, p, D_004BEF30, 0x53); }
        self->p1EC = 0;
    }
    {
        List_4139C0* p = self->p1E4;
        if (p) {
            { AllocGuard g; D1_4139C0(p); cMemMan_Deallocate(0, p, D_004BEF30, 0x5A); }
            self->p1E4 = 0;
        }
    }
    if (self->h1E8) cHogList_Close(self->h1E0, self->h1E8);
    self->h1E0 = 0;
    self->h1E8 = 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef std_basic_string_char_char_traits_char_c_str /* merge_units */
static inline void merge_flush_func_004139C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004139C0 */

/* merge_units: begin func_00413C70 */
#pragma push /* merge_units */
#pragma cplusplus on

struct Rec413C70 { int a; int b; int c; unsigned char owned; };
struct Ent413C70 { char pad[0xC]; void* obj; int active; int handle; };
struct Self413C70 { Ent413C70 ents[20]; int h1E0; Rec413C70* p1E4; int h1E8; Rec413C70* p1EC; };

extern "C" {
#if 0 /* merge_units */
void* cMemMan_Allocate(int pool, int size, char* file, int line);
#endif /* merge_units */
namespace mu_func_00413C70 { extern "C" void* cMemMan_Allocate(int pool, int size, char* file, int line); } /* merge_units */
#define cMemMan_Allocate mu_func_00413C70::cMemMan_Allocate /* merge_units */


#if 0 /* merge_units */
Rec413C70* std_vector_cString_ctor(Rec413C70* r);
#endif /* merge_units */
Rel* std_vector_cString_ctor(Rel* r); /* merge_units */
namespace mu_func_00413C70 { extern "C" Rec413C70* std_vector_cString_ctor(Rec413C70* r); } /* merge_units */
#define std_vector_cString_ctor mu_func_00413C70::std_vector_cString_ctor /* merge_units */



}

static inline Rec413C70* New413C70(int line)
{
    Rec413C70* p;
    {
        AllocGuard g;
        p = (Rec413C70*)cMemMan_Allocate(0, 0x10, D_004BEF30, line);
    }
    if (p) {
        std_vector_cString_ctor(p);
        p->owned = 1;
    }
    return p;
}

extern "C" void cInterfaceManager_Init(Self413C70* self)
{
    int i;
    self->h1E0 = 0;
    if (!self->p1E4) self->p1E4 = New413C70(0x31);
    if (!self->p1EC) self->p1EC = New413C70(0x35);
    for (i = 0; i < 20; i++) {
        self->ents[i].obj = 0;
        self->ents[i].active = 0;
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Allocate /* merge_units */
#undef std_vector_cString_ctor /* merge_units */
static inline void merge_flush_func_00413C70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00413C70 */

/* merge_units: begin std_vector_cString_ctor */
#pragma push /* merge_units */
/* Zero-initialise a three-word record. */
Rel* std_vector_cString_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
static inline void merge_flush_std_vector_cString_ctor(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_cString_ctor */

/* merge_units: begin interface_manager_413E30 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" { 
#if 0 /* merge_units */
void cInterfaceManager_Reset(void* self);
#endif /* merge_units */
namespace mu_interface_manager_413E30 { extern "C" void cInterfaceManager_Reset(void* self); } /* merge_units */
#define cInterfaceManager_Reset mu_interface_manager_413E30::cInterfaceManager_Reset /* merge_units */


#if 0 /* merge_units */
void cInterfaceManager_Entry_dtor(void);
#endif /* merge_units */
void* cInterfaceManager_Entry_dtor(void* self, short deleteFlag); /* merge_units */
namespace mu_interface_manager_413E30 { extern "C" void cInterfaceManager_Entry_dtor(void); } /* merge_units */
#define cInterfaceManager_Entry_dtor mu_interface_manager_413E30::cInterfaceManager_Entry_dtor /* merge_units */


void __destroy_array(void* p, void* dtor, int size, int n); void operator_delete(void* p); }
extern "C" void* cInterfaceManager_dtor(void* self, short deleteFlag)
{
    if (self) {
        cInterfaceManager_Reset(self);
        __destroy_array(self, (void*)cInterfaceManager_Entry_dtor, 0x18, 0x14);
        if (deleteFlag > 0) operator_delete(self);
    }
    return self;
}
#undef cInterfaceManager_Reset /* merge_units */
#undef cInterfaceManager_Entry_dtor /* merge_units */
static inline void merge_flush_interface_manager_413E30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end interface_manager_413E30 */

/* merge_units: begin func_00413EA0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "base_dtor_chain.h"

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(cInterfaceManager_Entry_dtor, String_Dtor)
static inline void merge_flush_func_00413EA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00413EA0 */

/* merge_units: begin func_00413F00 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


Rel* cInterfaceManager_Entry_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
static inline void merge_flush_func_00413F00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00413F00 */

/* merge_units: begin func_00413F20 */
#pragma push /* merge_units */
typedef struct E413F20 { char pad[0xC]; } E413F20;
typedef struct V413F20 { int x; int size; E413F20* data; } V413F20;
extern void* String_Dtor(void* e, short f);

#if REGION_PAL || REGION_KOR
/* PAL destroys each element through the string destructor that takes -1, without a null test. */
extern void* String_Dtor_138350(void* e, short f);
static inline void destroy_(E413F20* p) { String_Dtor_138350(p, -1); }
#else
static inline void destroy_(E413F20* p) { if (p) String_Dtor(p, 0); }
#endif
void std_vector_deleter_cString_clear(V413F20* v)
{
    E413F20* b = v->data;
    E413F20* e = b + v->size;
    while (b < e) {
        destroy_(--e);
    }
    v->size = 0;
}
static inline void merge_flush_func_00413F20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00413F20 */

/* merge_units: begin func_00413FB0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma peephole off
#pragma opt_loop_invariants off
#include "tstr_types.h"

struct E413FB0 { int w[3]; };
struct V413FB0 { unsigned int cap; unsigned int count; E413FB0* data; };
extern "C" {
extern char D_004BEF70[];
extern char D_004BEFA0[];
void std_basic_string_char_char_traits_char_ctor_basicstringR(E413FB0* d, const E413FB0* s);
void std_copy_backward_cString_copy_backward(E413FB0* first, E413FB0* last, E413FB0* dlast);
void std_fill_n_cString_int_fill_n(E413FB0* first, unsigned int n, const E413FB0* value);
void std_swap_vectordeleterR_vectordeleterR_48(V413FB0* a, V413FB0* b);
#if 0 /* merge_units */
void std_vector_deleter_cString_dtor(V413FB0* v, int flags);
#endif /* merge_units */
namespace mu_func_00413FB0 { extern "C" void std_vector_deleter_cString_dtor(V413FB0* v, int flags); } /* merge_units */
#define std_vector_deleter_cString_dtor mu_func_00413FB0::std_vector_deleter_cString_dtor /* merge_units */


}
static inline void Construct413FB0(E413FB0* p, const E413FB0* src)
{
    if (p)
        std_basic_string_char_char_traits_char_ctor_basicstringR(p, src);
}

extern "C" void std_vector_imp_cString_insert(V413FB0* v, E413FB0* pos, unsigned int n, const E413FB0* value)
{
    if (n == 0)
        return;
    if (n > 0x800000 || v->count > 0x800000 - n) {
        Libc_Fprintf(_impure_ptr->stream, D_004BEF70);
        Libc_Abort();
    }
    if (v->count + n <= v->cap) {
        unsigned int off_ = v->count * sizeof(E413FB0); E413FB0* data_ = v->data;
        unsigned int after = ((E413FB0*)((char*)data_ + off_)) - pos;
        if (after < n) {
            E413FB0* p = ((E413FB0*)((char*)data_ + off_));
            for (; after < n; n--) {
                Construct413FB0(p, value);
                p++;
                v->count++;
            }
            for (E413FB0* q = pos; q < ((E413FB0*)((char*)data_ + off_)); q++, p++) {
                Construct413FB0(p, q);
                v->count++;
            }
        } else {
            E413FB0* src = ((E413FB0*)((char*)data_ + off_)) - n;
            E413FB0* dst = ((E413FB0*)((char*)data_ + off_));
            for (; src < ((E413FB0*)((char*)data_ + off_)); src++, dst++) {
                Construct413FB0(dst, src);
                v->count++;
            }
            if (((E413FB0*)((char*)data_ + off_)) - (after - n) <= value && value < ((E413FB0*)((char*)data_ + off_)))
                value += n;
            std_copy_backward_cString_copy_backward(pos, pos + (after - n), ((E413FB0*)((char*)data_ + off_)));
        }
        std_fill_n_cString_int_fill_n(pos, n, value);
    } else {
        V413FB0 tmp;
        E413FB0* dst;
        unsigned int newCap;
        E413FB0** tdata;
        E413FB0* src;
        unsigned int* tcount;
        E413FB0* srcEnd;
        unsigned int need;
        tcount = &tmp.count;
        tdata = &tmp.data;
        tmp.cap = 0;
        *tcount = 0;
        *tdata = 0;
        need = v->count + n;
        newCap = v->cap ? v->cap : 1;
        while (need > newCap) {
            if (newCap < 0x400000)
                newCap *= 2;
            else
                newCap = 0x800000;
        }
        *tdata = (E413FB0*)TStr_Alloc(newCap * sizeof(E413FB0), D_004BEFA0, 0x5C);
        tmp.cap = newCap;
        src = v->data;
        srcEnd = src + v->count;
        dst = *tdata;
        for (; src < pos; src++, dst++) {
            Construct413FB0(dst, src);
            (*tcount)++;
        }
        for (; n; n--, dst++) {
            Construct413FB0(dst, value);
            (*tcount)++;
        }
        for (; src < srcEnd; src++, dst++) {
            Construct413FB0(dst, src);
            (*tcount)++;
        }
        std_swap_vectordeleterR_vectordeleterR_48(&tmp, v);
        std_vector_deleter_cString_dtor(&tmp, -1);
    }
}
#undef std_vector_deleter_cString_dtor /* merge_units */
static inline void merge_flush_func_00413FB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00413FB0 */
