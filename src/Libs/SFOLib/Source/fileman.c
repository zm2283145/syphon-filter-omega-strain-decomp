/*
 * Libs/SFOLib/Source/fileman: 27 files, 0036D680-0036E310
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0036D680 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
#include "alloc_guard.h"
struct S36D680 { unsigned int flags; char name[0x94]; int* f; };
extern "C" {
extern char D_004BBF90[];
void* cMemMan_Allocate(int pool, int size, char* file, int line);
void cMemMan_Deallocate(int pool, void* p, char* file, int line);
int cFileIO_Open(void* f, void* name, int mode);
void cFileIO_dtor(void* f, int how);
int* cFileIO_ctor_void(void* p);
}
static inline void* New36D680()
{
    AllocGuard g;
    return cMemMan_Allocate(0, 0xC8, D_004BBF90, 0x21A);
}
static inline void Del36D680(int* f)
{
    AllocGuard g;
    cFileIO_dtor(f, -1);
    cMemMan_Deallocate(0, f, D_004BBF90, 0x235);
}
extern "C" int cFileMan_OpenFile(S36D680* o)
{
    unsigned char open = 1;
    int err = 0;
    if (!o->f) {
        int* p = (int*)New36D680();
        if (p) p = cFileIO_ctor_void(p);
        o->f = p;
        o->flags |= 0x10;
    } else if (*o->f >= 0) {
        open = 0;
    }
    if (open) {
        if (o->flags & 4) {
            cFileIO_Open(o->f, o->name, 0x8000);
            err = 3;
        } else if (!cFileIO_Open(o->f, o->name, 1)) {
            err = 3;
        }
    }
    if ((unsigned char)err && (o->flags & 0x10)) {
        Del36D680(o->f);
        o->flags &= ~0x10;
    }
    return err;
}
static inline void merge_flush_func_0036D680(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0036D680 */

/* merge_units: begin func_0036D880 */
#pragma push /* merge_units */
typedef struct C36D880 { char pad[0x14C]; unsigned char a14C; } C36D880;
typedef struct S36D880 { unsigned int flags; char pad[0x94]; C36D880* a98; } S36D880;
int cFileMan_IsClientMemAllocated(S36D880* o)
{
    if (o->flags & 2) {
        if (o->a98->a14C == 2) return 1;
    } else if (o->flags & 1) {
        return 1;
    }
    return 0;
}
static inline void merge_flush_func_0036D880(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0036D880 */

/* merge_units: begin func_0036D8E0 */
#pragma push /* merge_units */
typedef struct S36D8E0 { unsigned int flags; char pad[0x94]; char* a98; } S36D8E0;
extern int cFileIO_IsReadDone(char* p);
int cFileMan_IsReadDone(S36D8E0* o)
{
    int r = 1;
    if (o->flags & 4) {
        if (o->flags & 2) r = cFileIO_IsReadDone(o->a98 + 0x80);
        else if (o->flags & 1) r = cFileIO_IsReadDone(o->a98);
        else r = 1;
    }
    return r;
}
static inline void merge_flush_func_0036D8E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0036D8E0 */

/* merge_units: begin func_0036D950 */
#pragma push /* merge_units */
extern int cHogFile_Stream_int_voidP_bool(void* target, int id, int value, int flag);

typedef struct Obj { unsigned int flags; char pad[0x80]; short id; char pad2[0x12]; void* target; } Obj;

/* If flag bit 1 is set, forwards *value to the target and returns true. */
unsigned char cFileMan_Stream(Obj* self, int* value)
{
    unsigned char result = 0;
    if (self->flags & 2) {
        cHogFile_Stream_int_voidP_bool(self->target, self->id, *value, 1);
        result = 1;
    }
    return result;
}
static inline void merge_flush_func_0036D950(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0036D950 */

/* merge_units: begin func_0036D990 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct H36D990 { char* p0; int p4; char* p8; unsigned char c; } H36D990;
typedef struct S36D990 { unsigned int flags; char pad[0x80]; short idx; H36D990 h; char* a98; } S36D990;
extern "C" {
int cFileIO_Read_charP_int_int(void* f, void* buf, int size, int off);
#if 0 /* merge_units */
int cHogFile_Stream_int_voidP_bool(void* f, int idx, void* buf, int off);
#endif /* merge_units */
#define cHogFile_Stream_int_voidP_bool(a0, a1, a2, a3) (cHogFile_Stream_int_voidP_bool((a0), (a1), (int)(a2), (a3))) /* merge_units */


int cHogFile_GetBlockSize(void* f, int idx);
char* cHogFile_GetBlock_int(void* f, int idx);
}
static inline char* Get(H36D990* h) { return h->p8 ? h->p8 : h->p0; }
static inline int GetSize(S36D990* o)
{
    unsigned int f = o->flags;
    if (f & 2) return cHogFile_GetBlockSize(o->a98, o->idx);
    if (f & 1) return (*(int*)(o->a98 + 0x2C) / 0x800) * 0x800 + 0x800;
    return 0;
}
static inline void* Alloc36D990(int size, int line)
{
    AllocGuard g;
    return cMemMan_Allocate(0, size, D_004BBF90, line);
}
extern "C" int cFileMan_Read_charPP_int(S36D990* o, char** out, int size)
{
    unsigned int f;
    int err;
    H36D990* h;
    int sz;
    if (size) sz = size; else sz = GetSize(o);
    f = o->flags;
    err = 0;
    h = &o->h;
    if ((f & 4) && h->c) {
        *out = Get(h);
    } else if (f & 2) {
        char* d = o->a98;
        if (*(unsigned char*)(d + 0x14C) == 2) {
            if (h->c) {
                *out = Get(h);
            } else {
                if (!*out) *out = (char*)Alloc36D990(sz, 0x176);
                if (cHogFile_Stream_int_voidP_bool(o->a98, o->idx, *out, 0)) err = 4;
            }
        } else {
            *out = cHogFile_GetBlock_int(d, o->idx);
        }
    } else if (f & 1) {
        if (!*out) *out = (char*)Alloc36D990(sz, 0x18F);
        if (!cFileIO_Read_charP_int_int(o->a98, *out, sz, 0)) err = 4;
    } else {
        err = 5;
    }
    return err;
}
#undef cHogFile_Stream_int_voidP_bool /* merge_units */
static inline void merge_flush_func_0036D990(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0036D990 */

/* merge_units: begin func_0036DC60 */
#pragma push /* merge_units */
typedef struct H36DC60 { char* p0; int p4; char* p8; unsigned char c; } H36DC60;
typedef struct D36DC60 { char pad[0x14C]; unsigned char mode; } D36DC60;
typedef struct S36DC60 { unsigned int flags; char pad[0x80]; short idx; H36DC60 h; char* a98; } S36DC60;
int cFileIO_Read_void(void*, void*);
char* cHogFile_GetStream(void*);
void cHogFile_Stream_int_bool(void*, int, int);
#if 0 /* merge_units */
char* cHogFile_GetBlock_int(void*, int);
#endif /* merge_units */
#define cHogFile_GetBlock_int(a0, a1) (cHogFile_GetBlock_int((a0), (a1))) /* merge_units */


static inline char* Get_0036DC60(H36DC60* h) { return h->p8 ? h->p8 : h->p0; }
char* cFileMan_Read_void(S36DC60* o)
{
    unsigned int f = o->flags;
    H36DC60* h = &o->h;
    if ((f & 4) && h->c) return Get_0036DC60(h);
    if (f & 2) {
        D36DC60* d = (D36DC60*)o->a98;
        if (d->mode == 2) {
            if (h->c) return Get_0036DC60(h);
            cHogFile_Stream_int_bool(d, o->idx, 0);
            return cHogFile_GetStream(o->a98);
        }
        return cHogFile_GetBlock_int(d, o->idx);
    }
    if (f & 1) return cFileIO_Read_void(o->a98, h) ? *(char**)(o->a98 + 0xC4) : 0;
    return 0;
}
#undef cHogFile_GetBlock_int /* merge_units */
static inline void merge_flush_func_0036DC60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0036DC60 */

/* merge_units: begin cFileMan_GetBuffer */
#pragma push /* merge_units */
typedef struct S36DD80 { unsigned int flags; char pad[0x94]; char* a98; } S36DD80;
char* cFileMan_GetBuffer(S36DD80* o)
{
    if (o->flags & 2) return o->a98 + 0x80;
    if (o->flags & 1) return o->a98;
    return 0;
}
static inline void merge_flush_cFileMan_GetBuffer(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cFileMan_GetBuffer */

/* merge_units: begin func_0036DDC0 */
#pragma push /* merge_units */
#pragma cplusplus on

struct Hdr_36DDC0 { char pad[0x10]; int f10; };
struct Arc_36DDC0 { char pad0[4]; int f4; char pad8[0x7C]; int f84; char pad88[0xC0]; Hdr_36DDC0* f148; };
struct FME_36DDC0 { int flags; char name[128]; short h84; int a88; int a8C; int a90; unsigned char b94; Arc_36DDC0* a98; };

extern "C" int cHogFile_GetBlockOffset(Arc_36DDC0*, int);

static inline int Off(Arc_36DDC0* a, int idx) { return a->f148->f10 + cHogFile_GetBlockOffset(a, idx); }

extern "C" int cFileMan_GetCDSector(FME_36DDC0* f)
{
    if (f->flags & 2) {
        int s = Off(f->a98, f->h84) / 2048;
        const int b = f->a98->f84;
        return b + s;
    }
    if (f->flags & 1) return f->a98->f4;
    return -1;
}
static inline void merge_flush_func_0036DDC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0036DDC0 */

/* merge_units: begin func_0036DE50 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#if 0 /* merge_units */
int cHogFile_GetBlockSize(int, int);
#endif /* merge_units */
#define cHogFile_GetBlockSize(a0, a1) (cHogFile_GetBlockSize((void *)(a0), (a1))) /* merge_units */


int cFileMan_GetSize(char * arg0) {
    int f = F_(arg0, 0x0, int);
    if (f & 2) {
        return cHogFile_GetBlockSize(F_(arg0, 0x98, int), F_(arg0, 0x84, short));
    }
    if (f & 1) {
        return (F_(F_(arg0, 0x98, int), 0x2C, int) / 0x800) * 0x800 + 0x800;
    }
    return 0;
}
#undef cHogFile_GetBlockSize /* merge_units */
static inline void merge_flush_func_0036DE50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0036DE50 */

/* merge_units: begin func_0036DEC0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * fileman.cc
 */

#include "fileman_types.h"

extern int cFileIO_Close(int halFile);

/* If the entry has an open file (flag bit 0), pass its HAL file to cFileIO_Close. */
void cFileMan_Close(FileManEntry* entry) {
    if (entry->flags & 1) {
        cFileIO_Close(entry->halFile);
    }
}
static inline void merge_flush_func_0036DEC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0036DEC0 */

/* merge_units: begin func_0036DEF0 */
#pragma push /* merge_units */
typedef struct Y36DEF0 { char p0[0x14C]; unsigned char ready; } Y36DEF0;
typedef struct X36DEF0 { unsigned int flags; char p4[0x80]; short h84; char p86[0x12]; Y36DEF0* y; } X36DEF0;
extern short cHogFile_GetBlockIndex(Y36DEF0* y, void* p, int z);
#if 0 /* merge_units */
extern int cFileMan_OpenFile(X36DEF0* x);
#endif /* merge_units */
#define cFileMan_OpenFile(a0) (cFileMan_OpenFile((void *)(a0))) /* merge_units */


/* Polls the stream state: 1 idle, 2 not ready, 3 failed open, 0 opened, 5 nothing to do. */
int cFileMan_Open(X36DEF0* x)
{
    if (x->flags == 0) return 1;
    if (x->flags & 2) {
        int r;
        if (!x->y->ready) r = 2;
        else {
            x->h84 = cHogFile_GetBlockIndex(x->y, (char*)x + 4, 0);
            if (x->h84 == -1) r = 3;
            else r = 0;
        }
        return r;
    }
    if (x->flags & 1) { int r = cFileMan_OpenFile(x); return r; }
    return 5;
}
#undef cFileMan_OpenFile /* merge_units */
static inline void merge_flush_func_0036DEF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0036DEF0 */

/* merge_units: begin func_0036DFB0 */
#pragma push /* merge_units */
typedef struct F36DFB0 { unsigned int flags; char name[0x80]; char pad[0x14]; char* a98; } F36DFB0;
char* strncpy(char*, const char*, unsigned int);
static inline int Kind(F36DFB0* f)
{
    if (f->flags & 2) return 2;
    if (f->flags & 1) return 1;
    return 0;
}
static inline char* Data(F36DFB0* f)
{
    if (*(int*)f & 2) return f->a98 + 0x80;
    if (*(int*)f & 1) return f->a98;
    return 0;
}
int cFileMan_EncodeFilename_charP_cFileManR(F36DFB0* d, const char* name, F36DFB0* s)
{
    if ((unsigned char)Kind(s) == 1) {
        int c = (*(int*)s & 4) != 0;
        char* p = Data(s);
        d->flags = 0;
        strncpy(d->name, name, 0x80);
        d->a98 = p;
        d->flags |= 1;
        if (c) d->flags |= 4;
    } else if ((unsigned char)Kind(s) == 2) {
        int c = (*(int*)s & 4) != 0;
        strncpy(d->name, name, 0x80);
        d->a98 = s->a98;
        d->flags = 0;
        d->flags |= 2;
        if (c) d->flags |= 4;
    } else return 5;
    return 0;
}
static inline void merge_flush_func_0036DFB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0036DFB0 */

/* merge_units: begin func_0036E140 */
#pragma push /* merge_units */
typedef struct Hog_36E1B0 {
    unsigned int flags;
    char name[0x94];
    int f98;
} Hog_36E1B0;
#if 0 /* merge_units */
extern char* strncpy(char* d, const char* s, unsigned int n);
#endif /* merge_units */
#define strncpy(a0, a1, a2) (strncpy((a0), (a1), (a2))) /* merge_units */


int cFileMan_EncodeFilename_charP_cFileIOP_bool(Hog_36E1B0* h, const char* name, int arg, int opt) {
    h->flags = 0;
    strncpy(h->name, name, 0x80);
    h->f98 = arg;
    h->flags |= 1;
    if (opt)
        h->flags |= 4;
    return 0;
}
#undef strncpy /* merge_units */
static inline void merge_flush_func_0036E140(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0036E140 */

/* merge_units: begin func_0036E1B0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern char* strncpy(char* d, const char* s, unsigned int n);
#endif /* merge_units */
#define strncpy(a0, a1, a2) (strncpy((a0), (a1), (a2))) /* merge_units */


int cFileMan_EncodeFilename_charP_cHogFileR_bool(Hog_36E1B0* h, const char* name, int arg, int opt) {
    h->flags = 0;
    strncpy(h->name, name, 0x80);
    h->f98 = arg;
    h->flags |= 2;
    if (opt)
        h->flags |= 4;
    return 0;
}
#undef strncpy /* merge_units */
static inline void merge_flush_func_0036E1B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0036E1B0 */

/* merge_units: begin func_0036E220 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma exceptions off
extern "C" {
#if 0 /* merge_units */
void cFileIO_dtor(void* p, int n);
#endif /* merge_units */
#define cFileIO_dtor(a0, a1) (cFileIO_dtor((a0), (a1))) /* merge_units */


void operator_delete(void* p);
}
typedef struct F8Obj_36E { int flags; char pad4[0x94]; void* p98; } F8Obj_36E;
extern "C" F8Obj_36E* cFileMan_dtor(F8Obj_36E* o, short del)
{
    if (o) {
        if (o->flags & 0x10) {
            void* p = o->p98;
            AllocGuard g;
            cFileIO_dtor(p, -1);
            cMemMan_Deallocate(0, p, D_004BBF90, 0x4C);
        }
        if (del > 0)
            operator_delete(o);
    }
    return o;
}
#undef cFileIO_dtor /* merge_units */
static inline void merge_flush_func_0036E220(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0036E220 */

/* merge_units: begin fileman_36E310 */
#pragma push /* merge_units */
#include "region.h"

#if 0 /* merge_units */
void cFSHandle_ctor(void*);
#endif /* merge_units */
int cFSHandle_ctor(void*); /* merge_units */
#define cFSHandle_ctor(a0) ((void)cFSHandle_ctor((a0))) /* merge_units */

static inline int Init(F36DFB0* d, const char* name, F36DFB0* s)
{
    if ((unsigned char)Kind(s) == 1) {
        int c = (*(int*)s & 4) != 0;
        char* p = Data(s);
        d->flags = 0;
        strncpy(d->name, name, 0x80);
        d->a98 = p;
        d->flags |= 1;
        if (c) d->flags |= 4;
    } else if ((unsigned char)Kind(s) == 2) {
        int c = (*(int*)s & 4) != 0;
        strncpy(d->name, name, 0x80);
        d->a98 = s->a98;
        d->flags = 0;
        d->flags |= 2;
        if (c) d->flags |= 4;
    } else return 5;
    return 0;
}

F36DFB0* cFileMan_ctor_charP_cFileManR(F36DFB0* d, const char* name, F36DFB0* s)
{
    cFSHandle_ctor((char*)d + 0x88);
    d->flags = 0;
    Init(d, name, s);
    return d;
}
#undef cFSHandle_ctor /* merge_units */
static inline void merge_flush_fileman_36E310(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end fileman_36E310 */

/* merge_units: begin func_0036E4B0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet (code follows the fileman.cc
 * range); functions are named by address until real names are known.
 */

#include "loose03_types.h"

#if 0 /* merge_units */
extern int strncpy(char* dst, const char* src, int n); /* bounded string copy */
#endif /* merge_units */
#define strncpy(a0, a1, a2) ((int)strncpy((a0), (a1), (unsigned int)(a2))) /* merge_units */



extern int cFSHandle_ctor(void*);

/* Constructor, kind bit 0x1; sets 0x4 when `extra` is non-zero. */
NamedEntry36E4B0* cFileMan_ctor_charP_cFileIOP_bool(NamedEntry36E4B0* self, const char* name, int a2, int extra) {
    cFSHandle_ctor(self->unk88);
    self->flags = 0;
    self->flags = 0;
    strncpy(self->name, name, 128);
    self->unk98 = a2;
    self->flags = self->flags | 1;
    if (extra != 0) {
        self->flags = self->flags | 4;
    }
    return self;
}

/* Constructor, kind bit 0x2; sets 0x4 when `extra` is non-zero. */
NamedEntry36E4B0* cFileMan_ctor_charP_cHogFileR_bool(NamedEntry36E4B0* self, const char* name, int a2, int extra) {
    cFSHandle_ctor(self->unk88);
    self->flags = 0;
    self->flags = 0;
    strncpy(self->name, name, 128);
    self->unk98 = a2;
    self->flags = self->flags | 2;
    if (extra != 0) {
        self->flags = self->flags | 4;
    }
    return self;
}

/* Default constructor. */
NamedEntry36E4B0* cFileMan_ctor_void(NamedEntry36E4B0* self) {
    cFSHandle_ctor(self->unk88);
    self->flags = 0;
    return self;
}
#undef strncpy /* merge_units */
static inline void merge_flush_func_0036E4B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0036E4B0 */

/* merge_units: begin func_0036E600 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vslot_pad.h"
struct Obj36E600 { VPAD16(a) VPAD1(b) virtual void Clear(int f); virtual void s18(); virtual void Remove(void* e, int f);
    char pad[0xA0]; char mA4[4]; int count; void** items; };
extern "C" {
extern char cXformNode_vtable[];
extern char cXform_vtable[];
#if 0 /* merge_units */
void std_vector_cXformNodePtr_dtor(void* p, int f);
#endif /* merge_units */
void* std_vector_cXformNodePtr_dtor(void* self, short deleteFlag); /* merge_units */
#define std_vector_cXformNodePtr_dtor(a0, a1) ((void)std_vector_cXformNodePtr_dtor((a0), (short)(a1))) /* merge_units */

}
static inline void Base36E600(Obj36E600* p) { if (p) *(void**)p = cXform_vtable; }
extern "C" Obj36E600* cXformNode_dtor(Obj36E600* self, short del)
{
    if (self) {
        *(void**)self = cXformNode_vtable;
        self->Clear(1);
#if REGION_KOR
        if (self->count) {
            void*** pp = &self->items;
            do self->Remove((*pp)[*(volatile int*)&self->count - 1], 1); while (self->count);
        }
#else
        while (self->count) self->Remove(self->items[*(volatile int*)&self->count - 1], 1);
#endif
        if (self->mA4) std_vector_cXformNodePtr_dtor(self->mA4, -1);
        Base36E600(self);
        if (del > 0) operator_delete(self);
    }
    return self;
}
#undef std_vector_cXformNodePtr_dtor /* merge_units */
static inline void merge_flush_func_0036E600(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0036E600 */

/* merge_units: begin func_0036E6E0 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "buf_holder_dtor.h"

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR(std_vector_cXformNodePtr_dtor)
static inline void merge_flush_func_0036E6E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0036E6E0 */

/* merge_units: begin func_0036E7D0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
struct MP { __int128 q[4]; };
struct M {
    __int128 q[4];
    M() {}
    M(const MP& o) { *(MP*)this = o; }
    M& operator=(const M& o) { __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(this), "r"(&o) : "memory"); void* xx = this; return *this; }
    M(const M& o) { __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(this), "r"(&o) : "memory"); void* xx = this; }
};
static inline void M4Mul(void* o, void* a, void* b) {
    asm {
        lqc2 vf4, 0x0(a)
        lqc2 vf5, 0x10(a)
        lqc2 vf6, 0x20(a)
        lqc2 vf7, 0x30(a)
        lqc2 vf8, 0x0(b)
        lqc2 vf9, 0x10(b)
        lqc2 vf10, 0x20(b)
        lqc2 vf11, 0x30(b)
        vmulax.xyzw ACC, vf4, vf8x
        vmadday.xyzw ACC, vf5, vf8y
        vmaddaz.xyzw ACC, vf6, vf8z
        vmaddw.xyzw vf12, vf7, vf8w
        vmulax.xyzw ACC, vf4, vf9x
        vmadday.xyzw ACC, vf5, vf9y
        vmaddaz.xyzw ACC, vf6, vf9z
        vmaddw.xyzw vf13, vf7, vf9w
        vmulax.xyzw ACC, vf4, vf10x
        vmadday.xyzw ACC, vf5, vf10y
        vmaddaz.xyzw ACC, vf6, vf10z
        vmaddw.xyzw vf14, vf7, vf10w
        vmulax.xyzw ACC, vf4, vf11x
        vmadday.xyzw ACC, vf5, vf11y
        vmaddaz.xyzw ACC, vf6, vf11z
        vmaddw.xyzw vf15, vf7, vf11w
        sqc2 vf12, 0x0(o)
        sqc2 vf13, 0x10(o)
        sqc2 vf14, 0x20(o)
        sqc2 vf15, 0x30(o)
    }
}
static inline void GQR(void* d, void* s) { __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
static inline void GMul(void* o, void* a, void* b) {
    __asm__ volatile("lqc2 $vf4, 0x0(%1); lqc2 $vf5, 0x10(%1); lqc2 $vf6, 0x20(%1); lqc2 $vf7, 0x30(%1); lqc2 $vf8, 0x0(%2); lqc2 $vf9, 0x10(%2); lqc2 $vf10, 0x20(%2); lqc2 $vf11, 0x30(%2); vmulax.xyzw $ACC, $vf4, $vf8x; vmadday.xyzw $ACC, $vf5, $vf8y; vmaddaz.xyzw $ACC, $vf6, $vf8z; vmaddw.xyzw $vf12, $vf7, $vf8w; vmulax.xyzw $ACC, $vf4, $vf9x; vmadday.xyzw $ACC, $vf5, $vf9y; vmaddaz.xyzw $ACC, $vf6, $vf9z; vmaddw.xyzw $vf13, $vf7, $vf9w; vmulax.xyzw $ACC, $vf4, $vf10x; vmadday.xyzw $ACC, $vf5, $vf10y; vmaddaz.xyzw $ACC, $vf6, $vf10z; vmaddw.xyzw $vf14, $vf7, $vf10w; vmulax.xyzw $ACC, $vf4, $vf11x; vmadday.xyzw $ACC, $vf5, $vf11y; vmaddaz.xyzw $ACC, $vf6, $vf11z; vmaddw.xyzw $vf15, $vf7, $vf11w; sqc2 $vf12, 0x0(%0); sqc2 $vf13, 0x10(%0); sqc2 $vf14, 0x20(%0); sqc2 $vf15, 0x30(%0)" : : "r"(o), "r"(a), "r"(b) : "memory");
}
static inline void GQS(void* d, void* s) { __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%2); lq %1, 0x10(%2); sq %0, 0x0(%3); lq %0, 0x20(%2); sq %1, 0x10(%3); lq %1, 0x30(%2); sq %0, 0x20(%3); sq %1, 0x30(%3)" : "=&r"(qa), "=&r"(qb) : "r"(s), "r"(d) : "memory"); }
struct Obj_0036E7D0 {
    VPAD1(a) virtual void SetR(const M& m); VPAD16(b) VPAD2(c) virtual void Upd();
    char pad4[0xC]; MP mat; unsigned char f50;
};
extern "C" void cXformNode_Transform(Obj_0036E7D0* o, MP* m);
void cXformNode_Transform(Obj_0036E7D0* o, MP* m)
{
    M b;
    M a;
    if (o->f50) o->Upd();
    { MP* s = &o->mat; M* d = &a; GQS(d, s); }
    M* p = &a;
    M4Mul(p, m, p);
    b = *p;
    o->SetR(b);
}
static inline void merge_flush_func_0036E7D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0036E7D0 */

/* merge_units: begin func_0036E8F0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)

static inline void M3Mul(void* o, void* a, void* b) {
    asm {
        lqc2 vf4, 0x0(a)
        lqc2 vf5, 0x10(a)
        lqc2 vf6, 0x20(a)
        lqc2 vf8, 0x0(b)
        lqc2 vf9, 0x10(b)
        lqc2 vf10, 0x20(b)
        lqc2 vf11, 0x30(b)
        vmulax.xyz ACC, vf4, vf8x
        vmadday.xyz ACC, vf5, vf8y
        vmaddz.xyz vf8, vf6, vf8z
        vmulax.xyz ACC, vf4, vf9x
        vmadday.xyz ACC, vf5, vf9y
        vmaddz.xyz vf9, vf6, vf9z
        vmulax.xyz ACC, vf4, vf10x
        vmadday.xyz ACC, vf5, vf10y
        vmaddz.xyz vf10, vf6, vf10z
        vmulax.xyz ACC, vf4, vf11x
        vmadday.xyz ACC, vf5, vf11y
        vmaddz.xyz vf11, vf6, vf11z
        sqc2 vf8, 0x0(o)
        sqc2 vf9, 0x10(o)
        sqc2 vf10, 0x20(o)
        sqc2 vf11, 0x30(o)
    }
}
static inline void GQ2M(void* a, void* b) {
    __asm__ volatile("lqc2 vf1, 0x0(%1); vadd.xyzw vf2, vf1, vf1; vaddw.xyz vf3, vf0, vf0w; vmulx.w vf8, vf0, vf0x; vmulx.w vf9, vf0, vf0x; vmuly.xyzw vf5, vf1, vf2y; vmulz.xyzw vf6, vf1, vf2z; vmulx.xyzw vf4, vf1, vf2x; vmulx.w vf10, vf0, vf0x; vsubay.x ACC, vf3, vf5y; vmsubz.x vf8, vf3, vf6z; vsubw.x vf9, vf5, vf6w; vaddw.x vf10, vf6, vf5w; vaddw.y vf8, vf4, vf6w; vsubax.y ACC, vf3, vf4x; vmsubz.y vf9, vf3, vf6z; vsubw.y vf10, vf6, vf4w; vsubw.z vf8, vf4, vf5w; vaddw.z vf9, vf5, vf4w; vsubax.z ACC, vf3, vf4x; vmsuby.z vf10, vf3, vf5y; sqc2 vf0, 0x30(%0); sqc2 vf8, 0x0(%0); sqc2 vf9, 0x10(%0); sqc2 vf10, 0x20(%0)" : : "r"(a), "r"(b) : "memory");
}
static inline void GQX(void* d, void* s) { void* ss = s; __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(ss) : "memory"); }
extern "C" void cXformNode_Rotate_cQuaternionR(Obj_0036E7D0* o, void* q);
void cXformNode_Rotate_cQuaternionR(Obj_0036E7D0* o, void* q)
{
    M b;
    M r;
    M a;
    GQ2M(&r, q);
    { void* xx = &r; }
    if (o->f50) o->Upd();
    GQX(&a, &o->mat);
    { void* xx = &a; }
    M* p = &a;
    M3Mul(p, &r, p);
    b = *p;
    o->SetR(b);
}
static inline void merge_flush_func_0036E8F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0036E8F0 */

/* merge_units: begin func_0036EA70 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)

extern "C" void cXformNode_Rotate_cMatrixR(Obj_0036E7D0* o, MP* m);
void cXformNode_Rotate_cMatrixR(Obj_0036E7D0* o, MP* m)
{
    M b;
    M a;
    if (o->f50) o->Upd();
    { MP* s = &o->mat; M* d = &a; GQS(d, s); }
    M* p = &a;
    M3Mul(p, m, p);
    b = *p;
    o->SetR(b);
}
static inline void merge_flush_func_0036EA70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0036EA70 */

/* merge_units: begin func_0036EB80 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)
static inline void QEB80(void* d, const void* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
struct V {
    float x, y, z, w;
    V() {}
    V(const V& o) { void* xx = this; /* dead on purpose: retail keeps this addiu */ QEB80(this, &o); }
    V& operator+=(const V& o) { __asm__ volatile("lqc2 vf1, 0x0(%0); lqc2 vf2, 0x0(%1); vadd.xyz vf1, vf1, vf2; sqc2 vf1, 0x0(%0)" : : "r"(this), "r"(&o) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct Xform {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void SetPos(V p); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void Update();
    char pad4[0x3C];
    V pos;
    unsigned char dirty;
    V GetPos() { if (dirty) Update(); const V& p = pos; return p; }
};
extern "C" void cXformNode_Translate(Xform* x, const V* d)
{
    x->SetPos(x->GetPos() += *d);
}
static inline void merge_flush_func_0036EB80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0036EB80 */

/* merge_units: begin func_0036EC10 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void* cXformNode_GetMatrix_ParentRelative(char* self) {
    return self + 96;
}
static inline void merge_flush_func_0036EC10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0036EC10 */

/* merge_units: begin func_0036EC20 */
#pragma push /* merge_units */
#include "q4_asm_copy.h"
typedef struct M36EC20 { __int128 q[4]; } M36EC20;
typedef struct It36EC20 { int p; } It36EC20;
typedef struct S36EC20 { char pad[0x50]; unsigned char a50; char pad51[0xF]; M36EC20 m60; char padA0[4]; int lA4[3]; } S36EC20;
extern void cArray_cXformNodePtr_Begin(It36EC20* it, void* c);
extern void cArray_cXformNodePtr_End(It36EC20* it, void* c);
extern int cArray_cXformNodePtr_ConstIterator_opNe(It36EC20* a, It36EC20* b);
extern void** cArray_cXformNodePtr_ConstIterator_opMul(It36EC20* it);
extern void cXformNode_SetNeedsUpdate(void* p);
extern void cArray_cXformNodePtr_ConstIterator_opInc(It36EC20* it);

#pragma opt_rotateloops off

void cXformNode_SetMatrix_ParentRelative(S36EC20* o, M36EC20* src)
{
    It36EC20 b;
    It36EC20 e;
    M36EC20* d = &o->m60;
    Q4Copy(d, src);
    if (!o->a50) {
        It36EC20* pe;
        o->a50 = 1;
        cArray_cXformNodePtr_Begin(&b, o->lA4);
        cArray_cXformNodePtr_End(&e, o->lA4);
        pe = &e;
        while (cArray_cXformNodePtr_ConstIterator_opNe(&b, pe)) {
            cXformNode_SetNeedsUpdate(*cArray_cXformNodePtr_ConstIterator_opMul(&b));
            cArray_cXformNodePtr_ConstIterator_opInc(&b);
        }
    }
}
#pragma opt_rotateloops reset
#pragma peephole reset
static inline void merge_flush_func_0036EC20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0036EC20 */

/* merge_units: begin func_0036ECD0 */
#pragma push /* merge_units */
void* cXformNode_GetNode_void(void* self) {
    return self;
}

void* cXformNode_GetNode_void_2(void* self) {
    return self;
}
static inline void merge_flush_func_0036ECD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0036ECD0 */

/* merge_units: begin func_0036ECF0 */
#pragma push /* merge_units */
typedef struct XfNode { char pad0[0x50]; unsigned char dirty; char pad1[0x4F]; void* parent; } XfNode;
extern void cXformNode_UpdateAncestorsAndSelf(void* p);
extern void cXformNode_UpdateSelf(XfNode* x);
void cXformNode_UpdateTreeNode(XfNode* x)
{
    if (x->dirty) {
        if (x->parent) {
            cXformNode_UpdateAncestorsAndSelf(x->parent);
        }
        cXformNode_UpdateSelf(x);
        x->dirty = 0;
    }
}
static inline void merge_flush_func_0036ECF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0036ECF0 */
