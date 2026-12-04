/*
 * main/ska: 3 files, 003B6740-003B6840
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003B6740 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
#include "alloc_guard.h"
extern "C" {
void* cMemMan_Allocate(int pool, int size, char* file, int line);
extern char D_004DFD80[];
extern char D_004DFBD0[];
}
struct M1EEDC0 { void* vtable; int w4, w8, wC, w10, w14, w18, w1C; char b20; int w24; };
extern "C" M1EEDC0* cSkaAnimEventMessage_Clone(M1EEDC0* self)
{
    M1EEDC0* p;
    {
        AllocGuard guard;
        p = (M1EEDC0*)cMemMan_Allocate(0, 0x28, "ska.hh", 0xCC2);
    }
    if (p) {
        p->vtable = D_004DFD80;
        p->w4 = self->w4;
        p->w8 = self->w8;
        p->wC = self->wC;
        p->w10 = self->w10;
        p->w14 = self->w14;
        p->w18 = self->w18;
        p->w1C = self->w1C;
        p->b20 = self->b20;
        p->vtable = D_004DFBD0;
        p->w24 = self->w24;
    }
    return p;
}
static inline void merge_flush_func_003B6740(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B6740 */

/* merge_units: begin func_003B6840 */
#pragma push /* merge_units */
#pragma cplusplus on

struct E_6840 { char a[0x10]; char b[0x170]; };
struct V_6840 { unsigned int cap; unsigned int count; E_6840* data; };
typedef struct { char pad[0xC]; void* stream; } Err_6840;
extern "C" {
extern Err_6840* D_00489738;
extern char D_004BC4E0[];
extern char D_004BCFB8[];
#if 0 /* merge_units */
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line);
#endif /* merge_units */
#define cMemMan_Allocate(a0, a1, a2, a3) (cMemMan_Allocate((a0), (int)(a1), (a2), (a3))) /* merge_units */

void Libc_Abort(void);
void Libc_Fprintf(void* s, char* msg);
void* opNew_uint_voidP(unsigned int size, void* p);
#if 0 /* merge_units */
void cSkaAnimAnchorListEntry_ctor(void* d, E_6840* s);
#endif /* merge_units */
struct Obj178; /* merge_units */
Obj178* cSkaAnimAnchorListEntry_ctor(Obj178* self, Obj178* other); /* merge_units */
#define cSkaAnimAnchorListEntry_ctor(a0, a1) ((void)cSkaAnimAnchorListEntry_ctor((Obj178 *)(a0), (Obj178 *)(a1))) /* merge_units */


void cString4_opAssign(void* d, E_6840* s);
void cSkaAnimAnchor_opAssign(void* d, void* s);
void* cSkaAnimAnchorListEntry_dtor(void* p, short flag);
void std_vector_deleter_cSkaAnimAnchorListEntry_clear(V_6840* v);
void opDelete_cSkaAnimAnchorListEntryP_int_bool_charP_etc(void* p, int a, int b, char* file, int line);
}

static inline const unsigned int& Min_6840(const unsigned int& a, const unsigned int& b) { return (b < a) ? b : a; }
static inline E_6840* Alloc_6840(unsigned int n) { AllocGuard g; return (E_6840*)cMemMan_Allocate(0, n * sizeof(E_6840), D_004BCFB8, 0x5C); }

extern "C" void std_vector_imp_cSkaAnimAnchorListEntry_do_assign(V_6840* v, E_6840* first, E_6840* last)
{
    unsigned int n = last - first;
    if (n <= v->cap) {
        E_6840* e = v->data + Min_6840(n, v->count);
        E_6840* p = v->data;
        for (; p < e; p++, first++) {
            cString4_opAssign(p, first);
            cSkaAnimAnchor_opAssign(p->b, first->b);
        }
        if (n < v->count) {
            E_6840* end = v->data + v->count;
            for (; p < end; p++) cSkaAnimAnchorListEntry_dtor(p, -1);
            v->count = n;
        } else if (v->count < n) {
            for (; first != last; first++, p++) {
                void* o = opNew_uint_voidP(sizeof(E_6840), p);
                if (o) cSkaAnimAnchorListEntry_ctor(o, first);
                v->count++;
            }
        }
    } else {
        if (n > 0x40000) {
            Libc_Fprintf(D_00489738->stream, "vector::assign length error\n");
            Libc_Abort();
        }
        std_vector_deleter_cSkaAnimAnchorListEntry_clear(v);
        if (v->data) {
            if (v->data) opDelete_cSkaAnimAnchorListEntryP_int_bool_charP_etc(v->data, 0, 0, D_004BC4E0, 0x64);
            v->data = 0;
            v->cap = 0;
        }
        {
            E_6840** pdata = &v->data;
            *pdata = Alloc_6840(n);
        }
        v->cap = n;
        {
            E_6840* p = v->data;
            for (; first != last; first++, p++) {
                void* o = opNew_uint_voidP(sizeof(E_6840), p);
                if (o) cSkaAnimAnchorListEntry_ctor(o, first);
                v->count++;
            }
        }
    }
}
#undef cMemMan_Allocate /* merge_units */
#undef cSkaAnimAnchorListEntry_ctor /* merge_units */
static inline void merge_flush_func_003B6840(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B6840 */

/* merge_units: begin func_003B6B20 */
#pragma push /* merge_units */
typedef struct Body {
    char part0[0xD0];
    float fD0;
    char padD4[0xC];
    char partE0[0x10];
    char partF0[0x10];
    float f100;
    char pad104[0xC];
    char part110[0x40];
    char part150[0x10];
    int i160;
    int i164;
} Body;

typedef struct Obj178 {
    int id;
    char pad[0xC];
    Body body;
} Obj178;

extern void cSkaAnimAnchor_TreeNode_ctor_cSkaAnimAnchorTreeNodeR(void*, void*);
extern void cQuaternion_ctor_cQuaternionR(void*, void*);
extern void cVector_ctor_cVectorR(void*, void*);
extern void cArray_FixedSize_cVector_4_ctor_cArrayFixedSizeR(void*, void*);

/* Assignment operator: copies each member. */
Obj178* cSkaAnimAnchorListEntry_ctor(Obj178* self, Obj178* other) {
    Body* d;
    self->id = other->id;
    d = &self->body;
    cSkaAnimAnchor_TreeNode_ctor_cSkaAnimAnchorTreeNodeR(d->part0, other->body.part0);
    d->fD0 = other->body.fD0;
    cQuaternion_ctor_cQuaternionR(d->partE0, other->body.partE0);
    cVector_ctor_cVectorR(d->partF0, other->body.partF0);
    d->f100 = other->body.f100;
    cArray_FixedSize_cVector_4_ctor_cArrayFixedSizeR(d->part110, other->body.part110);
    cQuaternion_ctor_cQuaternionR(d->part150, other->body.part150);
    d->i160 = other->body.i160;
    d->i164 = other->body.i164;
    return self;
}
static inline void merge_flush_func_003B6B20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B6B20 */
