/*
 * Libs/SFOLib/Source/interface_manager: 5 files, 00412F80-004133B0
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
extern unsigned char g_ProfileLockEnabled;
extern int g_ProfileLockDepth;
extern char D_004BEF30[], D_004BEF48[];
void Alloc_Lock(int id);
void EnableIntc(int id);
void* cMemMan_Allocate(int heap, int size, const char* file, int line);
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
void std_basic_string_char_char_traits_char_ctor_charP(void*, void*); /* merge_units */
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
        if (g_ProfileLockEnabled) Alloc_Lock(9);
        g_ProfileLockDepth++;
        p = cMemMan_Allocate(0, 8, D_004BEF30, 0x133);
        if (g_ProfileLockEnabled) EnableIntc(9);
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

void std_vector_imp_cString_insert(List4133B0* list, Str4133B0* pos, int n, Str4133B0* value);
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
static inline void merge_flush_func_004133B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004133B0 */

/* merge_units: begin func_004134B0 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_004134B0 { extern "C" int sprintf(void *, const void *, ...); } /* merge_units */
#pragma pop /* merge_units */
#define sprintf mu_func_004134B0::sprintf /* merge_units */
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
#undef sprintf /* merge_units */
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

int cArray_cString_Size(List4136F0* v);
Str4136F0* std_vector_cString_opIndex(List4136F0* v, int index);
Str4136F0* cString_opAssign(Str4136F0* dst, Str4136F0* src);
void StringVec_PopBack(List4136F0* v);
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
static inline void merge_flush_func_004136F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004136F0 */
