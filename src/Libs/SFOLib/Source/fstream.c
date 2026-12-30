/*
 * Libs/SFOLib/Source/fstream: 20 files, 003EA6A0-003EAA70
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003EA6A0 */
#pragma push /* merge_units */
#pragma inline_depth(16)
#pragma cplusplus on
#include "types.h"
#include "alloc_guard.h"

struct SubA6 { int n0; int n4; int n8; unsigned char bC; };
struct ReqA6 { int frame; unsigned char state; char pad5[3]; char* file; };
struct LdrA6 { char pad[0xC]; ReqA6* cur; };
struct NodeA6 { NodeA6* prev; NodeA6* next; ReqA6* data; };
struct RawA6 { NodeA6* p; };
struct CmpA6 {};
struct PredA6 { CmpA6 cmp; ReqA6** pp; PredA6(const CmpA6& c, ReqA6** p) : cmp(c), pp(p) {} };

extern "C" {
extern char D_004BE010[];
extern int nDevices_mFrameTicks;
int cMemMan_Deallocate(int a, void* p, char* file, int line);
#if 0 /* merge_units */
void std_list_deleter_voidPtr_begin_void(RawA6*, LdrA6*);
#endif /* merge_units */
void std_list_deleter_voidPtr_begin_void(int* out, void* list); /* merge_units */
namespace mu_func_003EA6A0 { extern "C" void std_list_deleter_voidPtr_begin_void(RawA6*, LdrA6*); } /* merge_units */
#define std_list_deleter_voidPtr_begin_void mu_func_003EA6A0::std_list_deleter_voidPtr_begin_void /* merge_units */


#if 0 /* merge_units */
void std_list_cFSDataPtr_generic_iterator_ctor(RawA6*, RawA6*);
#endif /* merge_units */
Word* std_list_cFSDataPtr_generic_iterator_ctor(Word* dst, Word* src); /* merge_units */
namespace mu_func_003EA6A0 { extern "C" void std_list_cFSDataPtr_generic_iterator_ctor(RawA6*, RawA6*); } /* merge_units */
#define std_list_cFSDataPtr_generic_iterator_ctor mu_func_003EA6A0::std_list_cFSDataPtr_generic_iterator_ctor /* merge_units */


#if 0 /* merge_units */
void std_list_cFSDataPtr_end(RawA6*, LdrA6*);
#endif /* merge_units */
void std_list_cFSDataPtr_end(Iter* out, Tree* t); /* merge_units */
namespace mu_func_003EA6A0 { extern "C" void std_list_cFSDataPtr_end(RawA6*, LdrA6*); } /* merge_units */
#define std_list_cFSDataPtr_end mu_func_003EA6A0::std_list_cFSDataPtr_end /* merge_units */


#if 0 /* merge_units */
void cLListIterator_cFSDataPtr_ctor(RawA6*, RawA6*);
#endif /* merge_units */
Word* cLListIterator_cFSDataPtr_ctor(Word* dst, Word* src); /* merge_units */
namespace mu_func_003EA6A0 { extern "C" void cLListIterator_cFSDataPtr_ctor(RawA6*, RawA6*); } /* merge_units */
#define cLListIterator_cFSDataPtr_ctor mu_func_003EA6A0::cLListIterator_cFSDataPtr_ctor /* merge_units */


void std_list_imp_voidPtr_remove_if(LdrA6*, PredA6);
#if 0 /* merge_units */
int cFSData_FreeStream(ReqA6* r, int release);
#endif /* merge_units */
struct Req_EBAD0; /* merge_units */
int cFSData_FreeStream(Req_EBAD0* r, int release); /* merge_units */
namespace mu_func_003EA6A0 { extern "C" int cFSData_FreeStream(ReqA6* r, int release); } /* merge_units */
#define cFSData_FreeStream mu_func_003EA6A0::cFSData_FreeStream /* merge_units */

}

static inline SubA6* ReqSubA6(ReqA6* r) { return r->file ? (SubA6*)(r->file + 0x88) : 0; }
static inline SubA6* ReqSub2A6(ReqA6* r) { SubA6* s = 0; if (r->file) s = (SubA6*)(r->file + 0x88); return s; }
static inline int SubN4A6(ReqA6* r) { return ReqSubA6(r) ? ReqSub2A6(r)->n4 : 0; }

static inline void BeginA6(RawA6* p, LdrA6* l) { RawA6 t; std_list_deleter_voidPtr_begin_void(&t, l); std_list_cFSDataPtr_generic_iterator_ctor(p, &t); }
static inline void EndA6(RawA6* p, LdrA6* l) { RawA6 t; std_list_cFSDataPtr_end(&t, l); cLListIterator_cFSDataPtr_ctor(p, &t); }
static inline PredA6 MakePredA6(ReqA6** p) { CmpA6 c; return PredA6(c, p); }
static inline void Begin2A6(RawA6* p, LdrA6* l) { BeginA6(p, l); }
static inline void End2A6(RawA6* p, LdrA6* l) { EndA6(p, l); }
extern "C" void cFileStreamMan_FlushAllStreamData(LdrA6* ldr, int force)
{
    ReqA6* r;
    RawA6 end;
    RawA6 it;
    NodeA6* n;
    Begin2A6(&it, ldr);
    n = it.p;
    while (End2A6(&end, ldr), n != end.p) {
        bool done;
        r = n->data;
        done = false;
        if ((ReqSubA6(r) ? ReqSubA6(r)->n4 : 0) && r->state == 5 && (force || (!force && nDevices_mFrameTicks - r->frame > 2))) {
            if (!ldr->cur || (ldr->cur && ReqSubA6(ldr->cur) != ReqSubA6(r)))
                cFSData_FreeStream(r, 1);
            done = true;
        }
        n = n->next;
        if (done) {
            std_list_imp_voidPtr_remove_if(ldr, MakePredA6(&r));
            {
                ReqA6* p = r;
                AllocGuard g;
                cMemMan_Deallocate(0, p, D_004BE010, 0x374);
            }
        }
    }
}
#undef std_list_deleter_voidPtr_begin_void /* merge_units */
#undef std_list_cFSDataPtr_generic_iterator_ctor /* merge_units */
#undef std_list_cFSDataPtr_end /* merge_units */
#undef cLListIterator_cFSDataPtr_ctor /* merge_units */
#undef cFSData_FreeStream /* merge_units */
static inline void merge_flush_func_003EA6A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003EA6A0 */

/* merge_units: begin func_003EA8E0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * fstream.cc: copy helpers and tree end() iterator.
 */


Word* cLListIterator_cFSDataPtr_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

void std_list_cFSDataPtr_end(Iter* out, Tree* t) {
    out->p = &t->header;
}

Word* std_list_cFSDataPtr_generic_iterator_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}
static inline void merge_flush_func_003EA8E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003EA8E0 */

/* merge_units: begin func_003EA910 */
#pragma push /* merge_units */
typedef struct YA910 { int m0; char name[0x94]; int m98; } YA910;
typedef struct XA910 { int m0; unsigned char type; char pad[3]; YA910* y; } XA910;
typedef struct NA910 { int m0; struct NA910* next; XA910* data; } NA910;
extern void std_list_deleter_voidPtr_begin_void(int* out, void* list);
#if 0 /* merge_units */
extern void std_list_cFSDataPtr_generic_iterator_ctor(NA910** out, int* in);
#endif /* merge_units */



#if 0 /* merge_units */
extern void std_list_cFSDataPtr_end(int* out, void* list);
#endif /* merge_units */



#if 0 /* merge_units */
extern void cLListIterator_cFSDataPtr_ctor(NA910** out, int* in);
#endif /* merge_units */



extern int String_CompareNoCase(const char* a, const char* b);
XA910* cFileStreamMan_FindStreamData(void* self, YA910* key, int type)
{ extern void std_list_cFSDataPtr_generic_iterator_ctor(NA910** out, int* in); extern void std_list_cFSDataPtr_end(int* out, void* list); extern void cLListIterator_cFSDataPtr_ctor(NA910** out, int* in); /* merge_units */
    XA910* found = 0;
    NA910* e;
    NA910* it;
    int t1;
    int t2;
    XA910* x;
    int b;
    int a;
    NA910* n;
    std_list_deleter_voidPtr_begin_void(&t1, self);
    std_list_cFSDataPtr_generic_iterator_ctor(&it, &t1);
    for (n = it; std_list_cFSDataPtr_end(&t2, self), cLListIterator_cFSDataPtr_ctor(&e, &t2), n != e; n = n->next) {
        YA910* y;
        x = n->data;
        y = x->y;
        a = y->m98;
        b = key->m98;
        if ((unsigned char)type == x->type
            && !String_CompareNoCase(key->name, y ? y->name : 0)
            && (!b || !a || b == a)) {
            found = x;
            break;
        }
    }
    return found;
}
static inline void merge_flush_func_003EA910(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003EA910 */

/* merge_units: begin func_003EAA40 */
#pragma push /* merge_units */
typedef struct Obj94 { char pad[0x94]; unsigned char flag; } Obj94;

/* Returns 1 if the byte flag at +0x94 of the second argument is set. */
unsigned char cFileStreamMan_IsStreamRequestDone(void* self, Obj94* obj)
{
    unsigned char result = 0;
    if (obj->flag)
        result = 1;
    return result;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003EAA40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003EAA40 */

/* merge_units: begin func_003EAA60 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * fstream.cc
 */


#pragma cplusplus on
struct LdrAA;
extern "C" {
bool cFileStreamMan_StreamRequestFlush_cFileManR_voidPcFSHandlePvoidPbool_voidP_eStreamMode(LdrAA* ldr, char* name, void* cb, int user, unsigned char mode);
}

/* Preserve the retail tail jump when the callee is in the same translation unit. */
extern "C" asm int cFileStreamMan_StreamRequestFlush_cFileManR_eStreamMode(int a0, int a1, int a4) {
    .set noreorder
    daddu t0, a2, zero
    daddu a3, zero, zero
    j cFileStreamMan_StreamRequestFlush_cFileManR_voidPcFSHandlePvoidPbool_voidP_eStreamMode
    daddu a2, zero, zero
    .set reorder
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003EAA60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003EAA60 */

/* merge_units: begin func_003EAA70 */
#pragma push /* merge_units */
#pragma inline_depth(16)
#pragma cplusplus on

/* The request state is a one-byte enum; testing it through an enum-typed local
   gives retail's registers (byte in a0, request pointer kept in v1). */
#pragma enumsalwaysint off
enum eReqState { RS_0, RS_1, RS_2, RS_3, RS_4, RS_5, RS_MAX = 0x7F };
struct ReqAA { int frame; eReqState state; char pad5[3]; char* file; void* cb; int user; };
struct LdrAA { char pad[0xC]; ReqAA* cur; };
struct CmpAA {};
struct PredAA { CmpAA cmp; ReqAA** pp; PredAA(const CmpAA& c, ReqAA** p) : cmp(c), pp(p) {} };

extern "C" {
#if 0 /* merge_units */
extern char D_004BE010;
#endif /* merge_units */
extern char D_004BE010 []; /* merge_units */
#define D_004BE010 (*(char*)&D_004BE010) /* merge_units */

#if 0 /* merge_units */
void cMemMan_Deallocate(int a, void* p, char* file, int line);
#endif /* merge_units */
namespace mu_func_003EAA70 { extern "C" void cMemMan_Deallocate(int a, void* p, char* file, int line); } /* merge_units */
#define cMemMan_Deallocate mu_func_003EAA70::cMemMan_Deallocate /* merge_units */


#if 0 /* merge_units */
void std_list_imp_voidPtr_remove_if(LdrAA*, PredAA);
#endif /* merge_units */
namespace mu_func_003EAA70 { extern "C" void std_list_imp_voidPtr_remove_if(LdrAA*, PredAA); } /* merge_units */
#define std_list_imp_voidPtr_remove_if mu_func_003EAA70::std_list_imp_voidPtr_remove_if /* merge_units */

#if 0 /* merge_units */
int cFSData_FreeStream(ReqAA* r, int release);
#endif /* merge_units */
struct Req_EBAD0; /* merge_units */
namespace mu_func_003EAA70 { extern "C" int cFSData_FreeStream(ReqAA* r, int release); } /* merge_units */
#define cFSData_FreeStream mu_func_003EAA70::cFSData_FreeStream /* merge_units */


#if 0 /* merge_units */
ReqAA* cFileStreamMan_FindStreamData(LdrAA* l, char* name, int kind);
#endif /* merge_units */
namespace mu_func_003EAA70 { extern "C" ReqAA* cFileStreamMan_FindStreamData(LdrAA* l, char* name, int kind); } /* merge_units */
#define cFileStreamMan_FindStreamData mu_func_003EAA70::cFileStreamMan_FindStreamData /* merge_units */

}

static inline PredAA MakePredAA(ReqAA** p) { CmpAA c; return PredAA(c, p); }
static inline void MarkAA(ReqAA* r)
{
    r->state = RS_5;
    r->frame = nDevices_mFrameTicks;
}
static inline void SetupAA(ReqAA* r, char* name, void* cb, int user)
{
    r->file = name;
    if (cb) r->cb = cb;
    if (user) r->user = user;
}

extern "C" bool cFileStreamMan_StreamRequestFlush_cFileManR_voidPcFSHandlePvoidPbool_voidP_eStreamMode(LdrAA* ldr, char* name, void* cb, int user, unsigned char mode)
{
    bool now = mode == 1;
    ReqAA* r2 = 0;
    ReqAA* req;
    bool ret = true;

    req = cFileStreamMan_FindStreamData(ldr, name, 3);
    if (!req) {
        req = cFileStreamMan_FindStreamData(ldr, name, 0);
        if (req)
            now = true;
    }
    if (!req)
        req = cFileStreamMan_FindStreamData(ldr, name, 5);
    if (!req) {
        req = cFileStreamMan_FindStreamData(ldr, name, 1);
        if (req)
            req->state = RS_2;
    }
    if (req) {
        eReqState s = req->state;
        if (s != RS_2) {
            if (cb)
                SetupAA(req, name, cb, user);
            MarkAA(req);
            if (now) {
                cFSData_FreeStream(req, 1);
                std_list_imp_voidPtr_remove_if(ldr, MakePredAA(&req));
                {
                    ReqAA* p = req;
                    AllocGuard g;
                    cMemMan_Deallocate(0, p, (char*)&D_004BE010, 0x2AF);
                }
            }
        }
        r2 = req;
        while (r2) {
            r2 = cFileStreamMan_FindStreamData(ldr, name, 3);
            if (r2) {
                std_list_imp_voidPtr_remove_if(ldr, MakePredAA(&r2));
                {
                    ReqAA* p = r2;
                    AllocGuard g;
                    cMemMan_Deallocate(0, p, (char*)&D_004BE010, 0x2C2);
                }
            }
        }
        r2 = req;
        while (r2) {
            r2 = cFileStreamMan_FindStreamData(ldr, name, 0);
            if (r2) {
                std_list_imp_voidPtr_remove_if(ldr, MakePredAA(&r2));
                {
                    ReqAA* p = r2;
                    AllocGuard g;
                    cMemMan_Deallocate(0, p, (char*)&D_004BE010, 0x2D5);
                }
            }
        }
        r2 = cFileStreamMan_FindStreamData(ldr, name, 1);
        if (r2)
            r2->state = RS_2;
    } else {
        ret = false;
    }
    return ret;
}
#undef D_004BE010 /* merge_units */
#undef cMemMan_Deallocate /* merge_units */
#undef std_list_imp_voidPtr_remove_if /* merge_units */
#undef cFSData_FreeStream /* merge_units */
#undef cFileStreamMan_FindStreamData /* merge_units */
static inline void merge_flush_func_003EAA70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003EAA70 */

/* merge_units: begin func_003EAE60 */
#pragma push /* merge_units */
#define D_004BE010 (*(char*)&D_004BE010) /* merge_units */
#pragma inline_depth(16)
#pragma cplusplus on

struct Sub_EAE60 {
    int n0;
    int n4;
    int n8;
    unsigned char bC;
};
struct Req_EAE60 {
    int frame;
    unsigned char state;
    char pad5[3];
    char* file;
    void (*cb)(Sub_EAE60*, int, int);
    int user;
    unsigned char owned;
};
struct Loader_EAE60 {
    char pad[0xC];
    Req_EAE60* cur;
};

extern "C" {
#if 0 /* merge_units */
extern unsigned char D_00493990;
#endif /* merge_units */
extern char D_00493990 []; /* merge_units */
#define D_00493990 (*(unsigned char*)&D_00493990) /* merge_units */


void* cMemMan_Allocate(int a, int size, char* file, int line);
int cFileMan_IsReadDone(char* f);
#if 0 /* merge_units */
void cFileStreamMan_FlushAllStreamData(Loader_EAE60* l, int a);
#endif /* merge_units */
namespace mu_func_003EAE60 { extern "C" void cFileStreamMan_FlushAllStreamData(Loader_EAE60* l, int a); } /* merge_units */
#define cFileStreamMan_FlushAllStreamData mu_func_003EAE60::cFileStreamMan_FlushAllStreamData /* merge_units */


#if 0 /* merge_units */
Req_EAE60* cFileStreamMan_FindStreamData(Loader_EAE60* l, char* name, int kind);
#endif /* merge_units */
namespace mu_func_003EAE60 { extern "C" Req_EAE60* cFileStreamMan_FindStreamData(Loader_EAE60* l, char* name, int kind); } /* merge_units */
#define cFileStreamMan_FindStreamData mu_func_003EAE60::cFileStreamMan_FindStreamData /* merge_units */




#if 0 /* merge_units */
void std_list_cFSDataPtr_push_back(Loader_EAE60* l, Req_EAE60** r);
#endif /* merge_units */
struct StdList; /* merge_units */
int std_list_cFSDataPtr_push_back(StdList* list, int value); /* merge_units */
namespace mu_func_003EAE60 { extern "C" void std_list_cFSDataPtr_push_back(Loader_EAE60* l, Req_EAE60** r); } /* merge_units */
#define std_list_cFSDataPtr_push_back mu_func_003EAE60::std_list_cFSDataPtr_push_back /* merge_units */



char* cFileMan_ctor_void(void* p);
void cFileMan_EncodeFilename_charP_cFileManR(char* f, char* a, char* b);
void cFileMan_Open(char* f);
int cFileMan_GetSize(char* f);
#if 0 /* merge_units */
int cFSHandle_AllocateMem(Sub_EAE60* s, int size);
#endif /* merge_units */
struct Sub_EBDD0; /* merge_units */
int cFSHandle_AllocateMem(Sub_EBDD0* s, int size); /* merge_units */
namespace mu_func_003EAE60 { extern "C" int cFSHandle_AllocateMem(Sub_EAE60* s, int size); } /* merge_units */
#define cFSHandle_AllocateMem mu_func_003EAE60::cFSHandle_AllocateMem /* merge_units */


void cFileMan_Read_charPP_int(char* f, int* buf, int size);
}

static inline bool ReqCheck_EAE60(Req_EAE60* r)
{
    unsigned char s = r->state;
    if (s == 3 || s == 6) return true;
    if (r->file) {
        int v = cFileMan_IsReadDone(r->file);
        if (v) {
            if (v == -1) r->state = 4;
            else if (r->state != 2) r->state = 3;
            return true;
        }
    }
    return false;
}

static inline bool ReqReady_EAE60(Req_EAE60* r)
{
    bool b = D_00493990 == 1;
    if (b) b = ReqCheck_EAE60(r);
    return b;
}

static inline bool LoaderIdle_EAE60(Req_EAE60* r)
{
    bool b = r == 0;
    if (b) b = D_00493990 == 1;
    if (b) return true;
    return ReqReady_EAE60(r);
}

static inline Sub_EAE60* ReqSub_EAE60(Req_EAE60* r)
{
    return r->file ? (Sub_EAE60*)(r->file + 0x88) : 0;
}

static inline int SubData_EAE60(Sub_EAE60* s)
{
    return s->n8 ? s->n8 : s->n0;
}

extern "C" int cFileStreamMan_StreamRequest(Loader_EAE60* ldr, char* name, void (*cb)(Sub_EAE60*, int, int), int user,
                                     unsigned char mode, int stream, int noReuse)
{
    bool force = false;
    Req_EAE60* req = 0;

    if (mode == 1) {
        if (ldr->cur) {
            while (!LoaderIdle_EAE60(ldr->cur)) {
            }
            ldr->cur = 0;
            D_00493990 = 0;
        }
        cFileStreamMan_FlushAllStreamData(ldr, 1);
    }
    if (!noReuse) {
        req = cFileStreamMan_FindStreamData(ldr, name, 0);
        if (req) return 0;
    }
    req = cFileStreamMan_FindStreamData(ldr, name, 5);
    if (!req) {
        req = cFileStreamMan_FindStreamData(ldr, name, 3);
    } else if (ReqSub_EAE60(req)->bC) {
        force = true;
    }
    if (!req) {
        Req_EAE60* n;
        if (cTimerDisable_m_bEnable) Alloc_Lock(9);
        g_ProfileLockDepth++;
        n = (Req_EAE60*)cMemMan_Allocate(0, 0x18, (char*)&D_004BE010, 0x24D);
        if (cTimerDisable_m_bEnable) EnableIntc(9);
        g_ProfileLockDepth--;
        if (n) {
            n->cb = 0;
            n->user = 0;
            n->frame = 0;
            n->file = 0;
            n->state = 6;
            n->owned = 0;
            n->state = 0;
        }
        req = n;
        std_list_cFSDataPtr_push_back(ldr, &req);
    }
    {
        Req_EAE60* r = req;
        if (stream) {
            char* f;
            { AllocGuard g; f = (char*)cMemMan_Allocate(0, 0x9C, (char*)&D_004BE010, 0x89); }
            if (f) f = cFileMan_ctor_void(f);
            r->file = f;
            cFileMan_EncodeFilename_charP_cFileManR(r->file, name + 4, name);
            r->owned = 1;
        } else {
            r->file = name;
        }
        if (cb) r->cb = cb;
        if (user) r->user = user;
    }
    req->state = 0;
    if (mode == 1 || force) {
        Req_EAE60* q = req;
        Sub_EAE60* s = ReqSub_EAE60(q);
        int buf;
        int size;
        cFileMan_Open(q->file);
        buf = 0;
        size = cFileMan_GetSize(q->file);
        if (cFSHandle_AllocateMem(s, size)) {
            q->state = 1;
            if (!s->bC) {
                buf = SubData_EAE60(s);
                cFileMan_Read_charPP_int(q->file, &buf, size);
            }
            if (q->state == 1 || q->state == 3) {
                Sub_EAE60* t = ReqSub_EAE60(q);
                if (SubData_EAE60(t)) {
                    t->bC = 1;
                    q->state = 3;
                    q->cb(t, q->user, 1);
                }
            }
        }
    }
    return 1;
}
#undef D_004BE010 /* merge_units */
#undef D_00493990 /* merge_units */
#undef cFileStreamMan_FlushAllStreamData /* merge_units */
#undef cFileStreamMan_FindStreamData /* merge_units */
#undef std_list_cFSDataPtr_push_back /* merge_units */
#undef cFSHandle_AllocateMem /* merge_units */
static inline void merge_flush_func_003EAE60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003EAE60 */

/* merge_units: begin func_003EB310 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * fstream.cc
 */

#include "fstream_types.h"

extern int std_list_deleter_voidPtr_insert(int** out, StdList* list, int** pos, int value);

/* list.push_back(value): insert before the sentinel. */
int std_list_cFSDataPtr_push_back(StdList* list, int value) {
    ListInsertArgs it;

    it.pos = &list->header;
    return std_list_deleter_voidPtr_insert(&it.result, list, &it.pos, value);
}
static inline void merge_flush_func_003EB310(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003EB310 */

/* merge_units: begin func_003EB340 */
#pragma push /* merge_units */
#include "region.h"

#pragma enumsalwaysint off
enum RS_B3 { RS0, RS1, RS2, RS3, RS4, RS5, RS6, RSMAX = 0x7F };
#pragma inline_depth(16)
#pragma cplusplus on

struct SubB3 { int n0; int n4; int n8; unsigned char bC; };
struct ReqB3 {
    int frame;
    RS_B3 state;
    char pad5[3];
    char* file;
    void (*cb)(SubB3*, int, int);
    int user;
};
struct LdrB3 { char pad[0xC]; ReqB3* cur; char pad10[4]; unsigned char b14; };
struct NodeB3 { NodeB3* prev; NodeB3* next; ReqB3* data; };
struct RawB3 { NodeB3* p; };
struct CmpB3 {};
struct PredB3 { CmpB3 cmp; ReqB3** pp; PredB3(const CmpB3& c, ReqB3** p) : cmp(c), pp(p) {} };

extern "C" {
#if 0 /* merge_units */
extern char D_004BE010;
#endif /* merge_units */
#define D_004BE010 (*(char*)&D_004BE010) /* merge_units */


extern int D_00534CDC;
#if 0 /* merge_units */
extern unsigned char D_00493990;
#endif /* merge_units */
#define D_00493990 (*(unsigned char*)&D_00493990) /* merge_units */


#if 0 /* merge_units */
void cMemMan_Deallocate(int a, void* p, char* file, int line);
#endif /* merge_units */
namespace mu_func_003EB340 { extern "C" void cMemMan_Deallocate(int a, void* p, char* file, int line); } /* merge_units */
#define cMemMan_Deallocate mu_func_003EB340::cMemMan_Deallocate /* merge_units */


#if 0 /* merge_units */
void std_list_deleter_voidPtr_begin_void(RawB3*, LdrB3*);
#endif /* merge_units */
namespace mu_func_003EB340 { extern "C" void std_list_deleter_voidPtr_begin_void(RawB3*, LdrB3*); } /* merge_units */
#define std_list_deleter_voidPtr_begin_void mu_func_003EB340::std_list_deleter_voidPtr_begin_void /* merge_units */

#if 0 /* merge_units */
void std_list_cFSDataPtr_generic_iterator_ctor(RawB3*, RawB3*);
#endif /* merge_units */
namespace mu_func_003EB340 { extern "C" void std_list_cFSDataPtr_generic_iterator_ctor(RawB3*, RawB3*); } /* merge_units */
#define std_list_cFSDataPtr_generic_iterator_ctor mu_func_003EB340::std_list_cFSDataPtr_generic_iterator_ctor /* merge_units */

#if 0 /* merge_units */
void std_list_cFSDataPtr_end(RawB3*, LdrB3*);
#endif /* merge_units */
namespace mu_func_003EB340 { extern "C" void std_list_cFSDataPtr_end(RawB3*, LdrB3*); } /* merge_units */
#define std_list_cFSDataPtr_end mu_func_003EB340::std_list_cFSDataPtr_end /* merge_units */

#if 0 /* merge_units */
void cLListIterator_cFSDataPtr_ctor(RawB3*, RawB3*);
#endif /* merge_units */
namespace mu_func_003EB340 { extern "C" void cLListIterator_cFSDataPtr_ctor(RawB3*, RawB3*); } /* merge_units */
#define cLListIterator_cFSDataPtr_ctor mu_func_003EB340::cLListIterator_cFSDataPtr_ctor /* merge_units */

#if 0 /* merge_units */
void std_list_imp_voidPtr_remove_if(LdrB3*, PredB3);
#endif /* merge_units */
namespace mu_func_003EB340 { extern "C" void std_list_imp_voidPtr_remove_if(LdrB3*, PredB3); } /* merge_units */
#define std_list_imp_voidPtr_remove_if mu_func_003EB340::std_list_imp_voidPtr_remove_if /* merge_units */


#if 0 /* merge_units */
void cFileStreamMan_FlushAllStreamData(LdrB3* ldr, int force);
#endif /* merge_units */
namespace mu_func_003EB340 { extern "C" void cFileStreamMan_FlushAllStreamData(LdrB3* ldr, int force); } /* merge_units */
#define cFileStreamMan_FlushAllStreamData mu_func_003EB340::cFileStreamMan_FlushAllStreamData /* merge_units */


#if 0 /* merge_units */
int cFSData_StartStream(ReqB3* r);
#endif /* merge_units */
struct Req_EBC90; /* merge_units */
int cFSData_StartStream(Req_EBC90* r); /* merge_units */
namespace mu_func_003EB340 { extern "C" int cFSData_StartStream(ReqB3* r); } /* merge_units */
#define cFSData_StartStream mu_func_003EB340::cFSData_StartStream /* merge_units */


#if 0 /* merge_units */
void std_list_cFSDataPtr_push_back(LdrB3* l, ReqB3** r);
#endif /* merge_units */
namespace mu_func_003EB340 { extern "C" void std_list_cFSDataPtr_push_back(LdrB3* l, ReqB3** r); } /* merge_units */
#define std_list_cFSDataPtr_push_back mu_func_003EB340::std_list_cFSDataPtr_push_back /* merge_units */


}

static inline bool ReqCheckB3(ReqB3* r)
{
    unsigned char s = r->state;
    if (s == 3 || s == 6) return true;
    if (r->file) {
        int v = cFileMan_IsReadDone(r->file);
        if (v) {
            if (v == -1) r->state = RS4;
            else if (r->state != RS2) r->state = RS3;
            return true;
        }
    }
    return false;
}

static inline bool ReqReadyB3(ReqB3* r)
{
    bool b = D_00493990 == 1;
    if (b) b = ReqCheckB3(r);
    return b;
}

static inline bool LoaderIdleB3(ReqB3* r)
{
    bool b = r == 0;
    if (b) b = D_00493990 == 1;
    if (b) return true;
    return ReqReadyB3(r);
}

static inline SubB3* ReqSubB3(ReqB3* r) { return r->file ? (SubB3*)(r->file + 0x88) : 0; }
static inline int SubDataB3(SubB3* s) { return s->n8 ? s->n8 : s->n0; }

static inline void SubFreeB3(SubB3* s)
{
    void* p = (void*)s->n0;
    if (p) {
        {
            AllocGuard g;
            cMemMan_Deallocate(1, p, (char*)&D_004BE010, 0x56);
        }
        s->n0 = 0;
        s->n8 = 0;
        s->n4 = 0;
        s->bC = 0;
    }
}

static inline void BeginB3(RawB3* p, LdrB3* l) { RawB3 t; std_list_deleter_voidPtr_begin_void(&t, l); std_list_cFSDataPtr_generic_iterator_ctor(p, &t); }
static inline void EndB3(RawB3* p, LdrB3* l) { RawB3 t; std_list_cFSDataPtr_end(&t, l); cLListIterator_cFSDataPtr_ctor(p, &t); }
static inline void Begin2B3(RawB3* p, LdrB3* l) { BeginB3(p, l); }
static inline void End2B3(RawB3* p, LdrB3* l) { EndB3(p, l); }
static inline PredB3 MakePredB3(ReqB3** p) { CmpB3 c; return PredB3(c, p); }

extern "C" int cFileStreamMan_Process(LdrB3* ldr)
{
    RS_B3 st;
    RawB3 end;
    RawB3 end2;
    RawB3 it;
    RawB3 it2;
    ReqB3* r;
    NodeB3* n;
    if (!ldr->b14) ldr->b14 = 1;
    if (D_00534CDC == -1) return 0;
    cFileStreamMan_FlushAllStreamData(ldr, 0);
    if (!ldr->cur) {
        Begin2B3(&it, ldr);
        n = it.p;
        while (End2B3(&end, ldr), n != end.p) {
            r = n->data;
            if (!r->state && cFSData_StartStream(r)) {
                ldr->cur = r;
                D_00493990 = 1;
                break;
            }
            n = n->next;
        }
    } else if (LoaderIdleB3(ldr->cur)) {
        ReqB3* c = ldr->cur;
        st = c->state;
        if (st == RS2) {
            c->state = RS5;
            c->frame = nDevices_mFrameTicks;
        } else if (st == RS4) {
            c->state = RS0;
            SubFreeB3(ReqSubB3(c));
            std_list_imp_voidPtr_remove_if(ldr, MakePredB3(&ldr->cur));
            std_list_cFSDataPtr_push_back(ldr, &ldr->cur);
        } else if (st == RS1 || st == RS3) {
            SubB3* t = ReqSubB3(c);
            if (SubDataB3(t)) {
                t->bC = 1;
                c->state = RS3;
                c->cb(t, c->user, 1);
            }
        }
        ldr->cur = 0;
        D_00493990 = 0;
    }
    {
        int cnt = 0;
        Begin2B3(&it2, ldr);
        n = it2.p;
        while (End2B3(&end2, ldr), n != end2.p) {
            if (!n->data->state) cnt++;
            n = n->next;
        }
        return cnt;
    }
}
#undef D_004BE010 /* merge_units */
#undef D_00493990 /* merge_units */
#undef cMemMan_Deallocate /* merge_units */
#undef std_list_deleter_voidPtr_begin_void /* merge_units */
#undef std_list_cFSDataPtr_generic_iterator_ctor /* merge_units */
#undef std_list_cFSDataPtr_end /* merge_units */
#undef cLListIterator_cFSDataPtr_ctor /* merge_units */
#undef std_list_imp_voidPtr_remove_if /* merge_units */
#undef cFileStreamMan_FlushAllStreamData /* merge_units */
#undef cFSData_StartStream /* merge_units */
#undef std_list_cFSDataPtr_push_back /* merge_units */
static inline void merge_flush_func_003EB340(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003EB340 */

/* merge_units: begin func_003EB750 */
#pragma push /* merge_units */
#pragma cplusplus on

struct LNode { LNode* prev; LNode* next; void* data; };
struct LHead { LNode* prev; LNode* next; };
struct LSelf { int count; LHead header; int unkC; int unk10; };

extern "C" {
#if 0 /* merge_units */
void cMemMan_Deallocate(int, void*, char*, int);
#endif /* merge_units */
namespace mu_func_003EB750 { extern "C" void cMemMan_Deallocate(int, void*, char*, int); } /* merge_units */
#define cMemMan_Deallocate mu_func_003EB750::cMemMan_Deallocate /* merge_units */





void std_list_deleter_voidPtr_erase_listdeleter_listdeleter(int*, void*, LNode**, LNode**);
#if 0 /* merge_units */
void cFSData_FreeStream(void*, int);
#endif /* merge_units */
struct Req_EBAD0; /* merge_units */
namespace mu_func_003EB750 { extern "C" void cFSData_FreeStream(void*, int); } /* merge_units */
#define cFSData_FreeStream mu_func_003EB750::cFSData_FreeStream /* merge_units */



#if 0 /* merge_units */
void std_list_cFSDataPtr_begin(LNode** it, LSelf* self);
#endif /* merge_units */
void std_list_cFSDataPtr_begin(Iter* out, PtrVec* v); /* merge_units */
namespace mu_func_003EB750 { extern "C" void std_list_cFSDataPtr_begin(LNode** it, LSelf* self); } /* merge_units */
#define std_list_cFSDataPtr_begin mu_func_003EB750::std_list_cFSDataPtr_begin /* merge_units */




#if 0 /* merge_units */
void std_advance_listR_int(LNode** it, int n);
#endif /* merge_units */
struct G7N; /* merge_units */
void std_advance_listR_int(G7N** pp, int n); /* merge_units */
namespace mu_func_003EB750 { extern "C" void std_advance_listR_int(LNode** it, int n); } /* merge_units */
#define std_advance_listR_int mu_func_003EB750::std_advance_listR_int /* merge_units */




#if 0 /* merge_units */
void** std_list_cFSDataPtr_generic_iterator_opMul(LNode** it);
#endif /* merge_units */
char* std_list_cFSDataPtr_generic_iterator_opMul(char** self); /* merge_units */
namespace mu_func_003EB750 { extern "C" void** std_list_cFSDataPtr_generic_iterator_opMul(LNode** it); } /* merge_units */
#define std_list_cFSDataPtr_generic_iterator_opMul mu_func_003EB750::std_list_cFSDataPtr_generic_iterator_opMul /* merge_units */





#if 0 /* merge_units */
extern char D_00493990;
#endif /* merge_units */
#define D_00493990 (*(char*)&D_00493990) /* merge_units */





}

static inline void* ListAt(LSelf* s, int n) {
    LNode* p = s->header.next;
    if (n >= 0) {
        while (n > 0) { p = p->next; n--; }
    } else {
        while (n < 0) { p = p->prev; n++; }
    }
    return p->data;
}
static inline void* At(LSelf* s, int i) {
    LNode* it;
    std_list_cFSDataPtr_begin(&it, s);
    std_advance_listR_int(&it, i);
    return *std_list_cFSDataPtr_generic_iterator_opMul(&it);
}

#if REGION_KOR
static inline void* ListAtP(LNode** pp, int n) {
    LNode* p = *pp;
    if (n >= 0) {
        while (n > 0) { p = p->next; n--; }
    } else {
        while (n < 0) { p = p->prev; n++; }
    }
    return p->data;
}
#endif
extern "C" void cFileStreamMan_Purge(LSelf* self) {
    int n = self->count;
    int i;
#if REGION_KOR
    i = 0;
    if (0 < n) {
        LNode** pp = &self->header.next;
        do {
            void* p;
            cFSData_FreeStream(ListAtP(pp, i), 0);
            p = At(self, i);
            {
                AllocGuard g;
                cMemMan_Deallocate(0, p, D_004BE010, 0x1B9);
            }
            i++;
        } while (i < n);
    }
#else
    for (i = 0; i < n; i++) {
        void* p;
        cFSData_FreeStream(ListAt(self, i), 0);
        p = At(self, i);
        {
            AllocGuard g;
            cMemMan_Deallocate(0, p, D_004BE010, 0x1B9);
        }
    }
#endif
    {
        int res;
        LNode* first;
        LNode* last;
        last = (LNode*)&self->header;
        first = self->header.next;
        std_list_deleter_voidPtr_erase_listdeleter_listdeleter(&res, self, &first, &last);
    }
    self->unkC = 0;
    D_00493990 = 0;
    self->unk10 = 0;
}
#undef cMemMan_Deallocate /* merge_units */
#undef cFSData_FreeStream /* merge_units */
#undef std_list_cFSDataPtr_begin /* merge_units */
#undef std_advance_listR_int /* merge_units */
#undef std_list_cFSDataPtr_generic_iterator_opMul /* merge_units */
#undef D_00493990 /* merge_units */
static inline void merge_flush_func_003EB750(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003EB750 */

/* merge_units: begin func_003EB8E0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * fstream.cc
 */


/* List iterator dereference: address of the node payload at node +0x08. */
char* std_list_cFSDataPtr_generic_iterator_opMul(char** self) {
    return *self + 8;
}
static inline void merge_flush_func_003EB8E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003EB8E0 */

/* merge_units: begin func_003EB8F0 */
#pragma push /* merge_units */
typedef struct G7N { struct G7N* prev; struct G7N* next; } G7N;
void std_advance_listR_int(G7N** pp, int n)
{
    if (n >= 0) {
        while (n > 0) { *pp = (*pp)->next; n--; }
    } else {
        while (n < 0) { *pp = (*pp)->prev; n++; }
    }
}
static inline void merge_flush_func_003EB8F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003EB8F0 */

/* merge_units: begin func_003EB950 */
#pragma push /* merge_units */
/* begin() iterator of a pointer vector. */
void std_list_cFSDataPtr_begin(Iter* out, PtrVec* v) {
    out->p = v->data;
}
static inline void merge_flush_func_003EB950(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003EB950 */

/* merge_units: begin func_003EB960 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor: own cleanup, then the base destructor. */
extern "C" void operator_delete(void* allocation);
#if 0 /* merge_units */
extern "C" void cFileStreamMan_Purge(void* self);
#endif /* merge_units */
namespace mu_func_003EB960 { extern "C" void cFileStreamMan_Purge(void* self); } /* merge_units */
#define cFileStreamMan_Purge mu_func_003EB960::cFileStreamMan_Purge /* merge_units */




extern "C" void* std_list_cFSDataPtr_dtor(void* self, short deleteFlag);

extern "C" void* cFileStreamMan_dtor(void* self, short deleteFlag)
{
    if (self) {
        cFileStreamMan_Purge(self);
        if (self)
            std_list_cFSDataPtr_dtor(self, 0);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
#undef cFileStreamMan_Purge /* merge_units */
static inline void merge_flush_func_003EB960(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003EB960 */

/* merge_units: begin func_003EB9D0 */
#pragma push /* merge_units */
#pragma cplusplus on

#define std_list_deleter_voidPtr_erase_listdeleter_listdeleter std_list_deleter_voidPtr_erase_listdeleter_listdeleter__mu_func_003EB9D0 /* merge_units */
#include "obj_list_dtor.h"
#undef std_list_deleter_voidPtr_erase_listdeleter_listdeleter /* merge_units */
#define std_list_deleter_voidPtr_erase_listdeleter_listdeleter(a0, a1, a2, a3) (std_list_deleter_voidPtr_erase_listdeleter_listdeleter((int *)(a0), (void *)(a1), (LNode * *)(a2), (LNode * *)(a3))) /* merge_units */

/* Destroy an object list: erase all nodes, optionally delete. */
DEFINE_OBJ_LIST_DTOR(std_list_cFSDataPtr_dtor)
#undef std_list_deleter_voidPtr_erase_listdeleter_listdeleter /* merge_units */
static inline void merge_flush_func_003EB9D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003EB9D0 */

/* merge_units: begin func_003EBA50 */
#pragma push /* merge_units */
typedef struct Singleton {
    char b[0xC];
    int unkC;
    int unk10;
    unsigned char unk14;
} Singleton;

extern signed char D_0055A850;
extern int D_0055A858;
extern Singleton D_0055A870;
extern void std_list_deleter_voidPtr_ctor_void(Singleton*);
#if 0 /* merge_units */
extern void cFileStreamMan_dtor(void);
#endif /* merge_units */



extern void __register_global_object(void*, void*, void*);

/* Returns the lazily constructed singleton at D_0055A870. */
Singleton* GetFileStreamMan(void) { extern void cFileStreamMan_dtor(void); /* merge_units */
    if (D_0055A850 == 0) {
        std_list_deleter_voidPtr_ctor_void(&D_0055A870);
        D_0055A870.unkC = 0;
        D_0055A870.unk10 = 0;
        D_0055A870.unk14 = 0;
        __register_global_object(&D_0055A870, cFileStreamMan_dtor, &D_0055A858);
        D_0055A850 = 1;
    }
    return &D_0055A870;
}
static inline void merge_flush_func_003EBA50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003EBA50 */

/* merge_units: begin func_003EBAD0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
#if 0 /* merge_units */
int cMemMan_Deallocate();
#endif /* merge_units */




#pragma inline_depth(16)
#pragma cplusplus on

struct Sub_EBAD0 {
    int n0;
    int n4;
    int n8;
    unsigned char bC;
};
struct Req_EBAD0 {
    int frame;
    unsigned char state;
    char pad5[3];
    char* file;
    void (*cb)(Sub_EBAD0*, int, int);
    int user;
    unsigned char owned;
};

extern "C" {
void* cFileMan_dtor(void* f, short a);
}

static inline Sub_EBAD0* ReqSub_EBAD0(Req_EBAD0* r)
{
    return r->file ? (Sub_EBAD0*)(r->file + 0x88) : 0;
}

static inline int SubData_EBAD0(Sub_EBAD0* s)
{
    return s->n8 ? s->n8 : s->n0;
}

extern "C" int cFSData_FreeStream(Req_EBAD0* r, int release)
{
    Sub_EBAD0* s = ReqSub_EBAD0(r);
    if (release) {
        if (SubData_EBAD0(s)) {
            r->cb(s, r->user, 0);
            {
                int p = s->n0;
                if (p) {
                    { AllocGuard g; cMemMan_Deallocate(1, (void*)p, (char*)&D_004BE010, 0x56); }
                    s->n0 = 0;
                    s->n8 = 0;
                    s->n4 = 0;
                    s->bC = 0;
                }
            }
        }
    }
    if (r->owned) {
        char* f = r->file;
        AllocGuard g;
        cFileMan_dtor(f, -1);
        cMemMan_Deallocate(0, f, (char*)&D_004BE010, 0x134);
    }
    r->cb = 0;
    r->user = 0;
    r->frame = 0;
    r->file = 0;
    r->state = 6;
    r->owned = 0;
    return 1;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003EBAD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003EBAD0 */

/* merge_units: begin func_003EBC90 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
struct Sub_EBDD0 {
    int n0;
    int n4;
    int n8;
    unsigned char bC;
};
extern "C" int cFSHandle_AllocateMem(Sub_EBDD0* s, int size); /* gsynth: defined below */
#pragma pop
#pragma inline_depth(16)
#pragma cplusplus on

struct Sub_EBC90 {
    int n0;
    int n4;
    int n8;
    unsigned char bC;
};
struct Req_EBC90 {
    int frame;
    unsigned char state;
    char pad5[3];
    char* file;
    void (*cb)(Sub_EBC90*, int, int);
    int user;
    unsigned char owned;
};

extern "C" {
#if 0 /* merge_units */
int cFSHandle_AllocateMem(Sub_EBC90* s, int size);
#endif /* merge_units */
namespace mu_func_003EBC90 { extern "C" int cFSHandle_AllocateMem(Sub_EBC90* s, int size); } /* merge_units */
#define cFSHandle_AllocateMem mu_func_003EBC90::cFSHandle_AllocateMem /* merge_units */





void cFileMan_Stream(char* f, int* data, int size);
}

static inline Sub_EBC90* ReqSub_EBC90(Req_EBC90* r)
{
    return r->file ? (Sub_EBC90*)(r->file + 0x88) : 0;
}

static inline int SubData_EBC90(Sub_EBC90* s)
{
    return s->n8 ? s->n8 : s->n0;
}

extern "C" int cFSData_StartStream(Req_EBC90* r)
{
    Sub_EBC90* s = ReqSub_EBC90(r);
    cFileMan_Open(r->file);
    int data = 0;
    int size = cFileMan_GetSize(r->file);
    if (!cFSHandle_AllocateMem(s, size))
        return 0;
    r->state = 1;
    if (!s->bC) {
        data = SubData_EBC90(s);
        cFileMan_Stream(r->file, &data, size);
    } else {
        if (r->state == 1 || r->state == 3) {
            Sub_EBC90* t = ReqSub_EBC90(r);
            if (SubData_EBC90(t)) {
                t->bC = 1;
                r->state = 3;
                r->cb(t, r->user, 1);
            }
        }
        return 0;
    }
    return 1;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cFSHandle_AllocateMem /* merge_units */
static inline void merge_flush_func_003EBC90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003EBC90 */

/* merge_units: begin func_003EBDD0 */
#pragma push /* merge_units */
#pragma inline_depth(16)
#pragma cplusplus on



extern "C" {
#if 0 /* merge_units */
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line);
#endif /* merge_units */
namespace mu_func_003EBDD0 { extern "C" void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line); } /* merge_units */
#define cMemMan_Allocate mu_func_003EBDD0::cMemMan_Allocate /* merge_units */


int Libgcc_Moddi3(unsigned long p, int align);
}

static inline void* Alloc_EBDD0(unsigned int n)
{
    AllocGuard g;
    return cMemMan_Allocate(1, n, (char*)&D_004BE010, 0x37);
}

extern "C" int cFSHandle_AllocateMem(Sub_EBDD0* s, int size)
{
    int n = size + 0x7F;
    if (s->n0) {
        s->bC = 1;
        return 1;
    }
    s->n0 = (int)Alloc_EBDD0(n);
    if (s->n0) {
        unsigned long u = (unsigned int)s->n0;
        if (Libgcc_Moddi3(u, 0x40))
            s->n8 = (int)((u + 0x7F) / 0x80 * 0x80);
        else
            s->n8 = 0;
        s->n4 = n;
        s->bC = 0;
        return 1;
    }
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Allocate /* merge_units */
static inline void merge_flush_func_003EBDD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003EBDD0 */

/* merge_units: begin func_003EBEF0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose04_types.h"

/* Initializes an empty vector header (also used as a member initializer by cFileMan_ctor_void). */
L4OwnedVec* cFSHandle_ctor(L4OwnedVec* self) {
    self->vec.unk0 = 0;
    self->vec.data = 0;
    self->vec.count = 0;
    self->owned = 0;
    return self;
}
static inline void merge_flush_func_003EBEF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003EBEF0 */
