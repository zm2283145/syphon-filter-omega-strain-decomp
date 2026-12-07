/*
 * Libs/SFOLib/Source/text: 6 files, 003D0B90-003D0EF0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003D0B90 */
#pragma push /* merge_units */
#include "types.h"
extern void std_list_cTextAreaPtr_dtor(void* self, short del);
extern void std_list_cText_dtor(void* self, short del);
extern void operator_delete(void* p);
void* cTextSystem_dtor(void* self, short del)
{
    if (self) {
        void* a = (char*)self + 0x10;
        void* b;
        if (a)
            std_list_cTextAreaPtr_dtor(a, 0);
        b = (char*)self + 4;
        if (b)
            std_list_cText_dtor(b, 0);
        if (del > 0)
            operator_delete(self);
    }
    return self;
}
static inline void merge_flush_func_003D0B90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D0B90 */

/* merge_units: begin func_003D0C10 */
#pragma push /* merge_units */
typedef struct Word_003D0C10 { int value; } Word_003D0C10;
typedef struct Node3D { struct Node3D* prev; struct Node3D* next; int f8; int fC; int f10[3]; int f1C; char pad20[0x10]; float f30; float f34; } Node3D;
typedef struct List3D { int size; Node3D hdr; } List3D;
typedef struct Vec3D { int pad; Node3D* nodes_unused; Node3D* data; } Vec3D;
typedef struct Dummy {
    int f0;
    List3D list;
    char padx[0x10 - 4 - sizeof(List3D) > 0 ? 0x10 - 4 - sizeof(List3D) : 1];
} Dummy;
typedef struct Obj3D {
    int f0;
    int size;
    Node3D* prev;
    Node3D* next;
    char vec[0xC];
    unsigned char b1C;
} Obj3D;
#if 0 /* merge_units */
extern Node3D* std_list_deleter_cText_tail(void* l);
#endif /* merge_units */
void * std_list_deleter_cText_tail(); /* merge_units */
#define std_list_deleter_cText_tail(...) ((Node3D *)std_list_deleter_cText_tail(__VA_ARGS__)) /* merge_units */


#if 0 /* merge_units */
extern Word_003D0C10* std_list_deleter_cText_generic_iterator_ctor_nodeP(Word_003D0C10* w, void* v);
#endif /* merge_units */
Word * std_list_deleter_cText_generic_iterator_ctor_nodeP(); /* merge_units */
#define std_list_deleter_cText_generic_iterator_ctor_nodeP(...) ((Word_003D0C10 *)std_list_deleter_cText_generic_iterator_ctor_nodeP(__VA_ARGS__)) /* merge_units */


#if 0 /* merge_units */
extern Word_003D0C10* std_list_deleter_cText_generic_iterator_ctor_nodebaseP(Word_003D0C10* w, void* v);
#endif /* merge_units */
Word * std_list_deleter_cText_generic_iterator_ctor_nodebaseP(); /* merge_units */
#define std_list_deleter_cText_generic_iterator_ctor_nodebaseP(...) ((Word_003D0C10 *)std_list_deleter_cText_generic_iterator_ctor_nodebaseP(__VA_ARGS__)) /* merge_units */


#if 0 /* merge_units */
extern void std_list_cTextAreaPtr_begin(Word_003D0C10* w, void* v);
#endif /* merge_units */
void std_list_cTextAreaPtr_begin(); /* merge_units */


#if 0 /* merge_units */
extern Word_003D0C10* cLListIterator_cTextAreaPtr_ctor(Word_003D0C10* d, Word_003D0C10* s);
#endif /* merge_units */
Word * cLListIterator_cTextAreaPtr_ctor(); /* merge_units */
#define cLListIterator_cTextAreaPtr_ctor(...) ((Word_003D0C10 *)cLListIterator_cTextAreaPtr_ctor(__VA_ARGS__)) /* merge_units */


#if 0 /* merge_units */
extern void std_list_cTextAreaPtr_end(Word_003D0C10* w, void* v);
#endif /* merge_units */
void std_list_cTextAreaPtr_end(); /* merge_units */


extern int cString_CStr(void* p);
extern void cFont_Display_charP_tRGBAR_float_float_etc(int a0, int a1, void* a2, float x, float y, float z, float p, float q, float r);
extern void TextObj_Draw(int c);
extern void std_list_deleter_cText_erase(Word_003D0C10* out, int* size, Word_003D0C10* first, Word_003D0C10* last);
static inline int ne3D(Node3D* n, Word_003D0C10* w) { return n != (Node3D*)w->value; }
void cTextSystem_Render(Obj3D* o)
{
    Word_003D0C10 end, end2, b, d, it, e, out, first, last, a, c;
    Word_003D0C10* pe;
    Node3D* n;
    Word_003D0C10* pf;
    Node3D* m;
    if (o->b1C) {
        std_list_deleter_cText_generic_iterator_ctor_nodeP(&it, std_list_deleter_cText_tail(&o->size)->next);
        n = (Node3D*)it.value;
        std_list_deleter_cText_generic_iterator_ctor_nodebaseP(&e, std_list_deleter_cText_tail(&o->size));
        end.value = e.value;
        pe = &end;
        for (; ne3D(n, pe); n = n->next) {
            int* s = (int*)((char*)n + 0x10);
            cFont_Display_charP_tRGBAR_float_float_etc(s[3], cString_CStr(s), s + 4, *(float*)(s + 8), *(float*)(s + 9), 0.001f, 0.0f, 0.0f, 0.0f);
        }
        std_list_cTextAreaPtr_begin(&a, o->vec);
        cLListIterator_cTextAreaPtr_ctor(&b, &a);
        m = (Node3D*)b.value;
        std_list_cTextAreaPtr_end(&c, o->vec);
        cLListIterator_cTextAreaPtr_ctor(&d, &c);
        end2.value = d.value;
        pf = &end2;
        for (; ne3D(m, pf); m = m->next)
            TextObj_Draw(m->f8);
    }
    last.value = (int)&o->prev;
    first.value = (int)o->next;
    std_list_deleter_cText_erase(&out, &o->size, &first, &last);
}
#undef std_list_deleter_cText_tail /* merge_units */
#undef std_list_deleter_cText_generic_iterator_ctor_nodeP /* merge_units */
#undef std_list_deleter_cText_generic_iterator_ctor_nodebaseP /* merge_units */
#undef cLListIterator_cTextAreaPtr_ctor /* merge_units */
static inline void merge_flush_func_003D0C10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D0C10 */

/* merge_units: begin func_003D0D70 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose04_types.h"

#if 0 /* merge_units */
extern int cTextSystem_Print_charP_cFontR_tRGBAR_float_etc(void* self, int a1, int first, int a2, float f0, float f1);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Obj; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Vec4f; /* merge_units */
#pragma pop /* merge_units */
int cTextSystem_Print_charP_cFontR_tRGBAR_float_etc(struct Obj* self, const char* name, int id, struct Vec4f* v, float a, float b); /* merge_units */
#define cTextSystem_Print_charP_cFontR_tRGBAR_float_etc(a0, a1, a2, a3, a4, a5) (cTextSystem_Print_charP_cFontR_tRGBAR_float_etc((void *)(a0), (const char *)(a1), (a2), (void *)(a3), (a4), (a5))) /* merge_units */


void std_list_cTextAreaPtr_end(Iter* out, Tree* t) {
    out->p = &t->header;
}

Word* cLListIterator_cTextAreaPtr_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

void std_list_cTextAreaPtr_begin(Iter* out, PtrVec* v) {
    out->p = v->data;
}

Word* std_list_deleter_cText_generic_iterator_ctor_nodebaseP(Word* self, int value) {
    self->value = value;
    return self;
}

Word* std_list_deleter_cText_generic_iterator_ctor_nodeP(Word* self, int value) {
    self->value = value;
    return self;
}

void* std_list_deleter_cText_tail(char* self) {
    return self + 4;
}

/* Forwards to cTextSystem_Print_charP_cFontR_tRGBAR_float_etc with the object's first word inserted as the third argument. */
int cTextSystem_Print_charP_tRGBAR_float_float(Word* self, int a1, int a2, float f0, float f1) {
    return cTextSystem_Print_charP_cFontR_tRGBAR_float_etc(self, a1, self->value, a2, f0, f1);
}
#undef cTextSystem_Print_charP_cFontR_tRGBAR_float_etc /* merge_units */
static inline void merge_flush_func_003D0D70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D0D70 */

/* merge_units: begin func_003D0DE0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "base_dtor_chain.h"

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(cText_dtor, String_Dtor)
static inline void merge_flush_func_003D0DE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D0DE0 */

/* merge_units: begin gobj_3D0E40 */
#pragma push /* merge_units */
typedef struct String { int words[3]; } String;
typedef struct Vec4f { float x, y, z, w; } Vec4f;
typedef struct Entry { String name; int id; Vec4f v; float a; float b; int extra[4]; } Entry;
typedef struct Obj { int unk0; int list; int head; } Obj;
#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_ctor_charP(String* s, const char* text);
#endif /* merge_units */
void std_basic_string_char_char_traits_char_ctor_charP(void*, const char*); /* merge_units */
#define std_basic_string_char_char_traits_char_ctor_charP(a0, a1) (std_basic_string_char_char_traits_char_ctor_charP((void *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern void std_list_deleter_cText_insert(void* result, void* list, int* where, Entry* entry);
#endif /* merge_units */
void std_list_deleter_cText_insert(void*, void*, void*, void*); /* merge_units */
#define std_list_deleter_cText_insert(a0, a1, a2, a3) (std_list_deleter_cText_insert((a0), (a1), (void *)(a2), (void *)(a3))) /* merge_units */

extern void* String_Dtor(void* s, short flags);

/* Appends a named entry (id, vector, two floats) to the object's list. */
int cTextSystem_Print_charP_cFontR_tRGBAR_float_etc(Obj* self, const char* name, int id, Vec4f* v, float a, float b)
{
    int result;
    int where;
    Entry entry;
    std_basic_string_char_char_traits_char_ctor_charP(&entry.name, name);
    entry.id = id;
    entry.v.x = v->x;
    entry.v.y = v->y;
    entry.v.z = v->z;
    entry.v.w = v->w;
    entry.a = a;
    entry.b = b;
    where = (int)&self->head;
    std_list_deleter_cText_insert(&result, &self->list, &where, &entry);
    String_Dtor(&entry.name, 0);
}
#undef std_basic_string_char_char_traits_char_ctor_charP /* merge_units */
#undef std_list_deleter_cText_insert /* merge_units */
static inline void merge_flush_gobj_3D0E40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end gobj_3D0E40 */

/* merge_units: begin gobj_3D0EF0 */
#pragma push /* merge_units */
typedef struct Str3D { int a, b, c; } Str3D;
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4_EF0;
typedef struct Ent3D {
    Str3D name;
    int i;
    V4_EF0 v;
    float f0, f1;
} Ent3D;
#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_ctor_charP(Str3D* s, const char* c);
#endif /* merge_units */
#define std_basic_string_char_char_traits_char_ctor_charP(a0, a1) (std_basic_string_char_char_traits_char_ctor_charP((void *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern void* String_Dtor(void* s, short d);
#endif /* merge_units */
#define String_Dtor(a0, a1) (String_Dtor((a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern void std_list_deleter_cText_insert(Word* out, void* list, Word* pos, Ent3D* e);
#endif /* merge_units */
#define std_list_deleter_cText_insert(a0, a1, a2, a3) (std_list_deleter_cText_insert((void *)(a0), (a1), (void *)(a2), (void *)(a3))) /* merge_units */

void cTextSystem_Print_charP_cFontR_tRGBAR_int_etc(char* o, const char* name, int i, V4_EF0* v, int a, int b)
{
    Ent3D e;
    Word out;
    Word pos;
    std_basic_string_char_char_traits_char_ctor_charP(&e.name, name);
    e.i = i;
    e.v.x = v->x;
    e.v.y = v->y;
    e.v.z = v->z;
    e.v.w = v->w;
    e.f0 = (float)a;
    e.f1 = (float)b;
    pos.value = (int)(o + 8);
    std_list_deleter_cText_insert(&out, o + 4, &pos, &e);
    String_Dtor(&e.name, 0);
}
#undef std_basic_string_char_char_traits_char_ctor_charP /* merge_units */
#undef String_Dtor /* merge_units */
#undef std_list_deleter_cText_insert /* merge_units */
static inline void merge_flush_gobj_3D0EF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end gobj_3D0EF0 */
