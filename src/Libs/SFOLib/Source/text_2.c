/*
 * main/gobj: 2 files, 003D0B90-003D0C10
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
extern Node3D* std_list_deleter_cText_tail(void* l);
extern Word_003D0C10* std_list_deleter_cText_generic_iterator_ctor_nodeP(Word_003D0C10* w, void* v);
extern Word_003D0C10* std_list_deleter_cText_generic_iterator_ctor_nodebaseP(Word_003D0C10* w, void* v);
extern void std_list_cTextAreaPtr_begin(Word_003D0C10* w, void* v);
extern Word_003D0C10* cLListIterator_cTextAreaPtr_ctor(Word_003D0C10* d, Word_003D0C10* s);
extern void std_list_cTextAreaPtr_end(Word_003D0C10* w, void* v);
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
#pragma pop /* merge_units */
/* merge_units: end func_003D0C10 */
