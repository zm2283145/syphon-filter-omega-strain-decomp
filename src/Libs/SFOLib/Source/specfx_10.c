/*
 * main/specfx: 5 files, 003EC710-003ECA90
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003EC710 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
class OC710 {
public:
    char m0;
    unsigned char m1;
    virtual ~OC710();
    virtual void v1();
    virtual void v2();
    virtual void v3(float dt);
};
struct SC710 { OC710* p0; float f4; float f8; unsigned char fC; };
struct NC710 { int m0; NC710* next; SC710* data; };
struct HC710 { char pad[0x10]; float f10; };
extern int D_0055C090;
extern "C" {
void std_list_deleter_voidPtr_begin_void(int* out, void* list);
void std_list_tItemPtr_generic_iterator_ctor(NC710** out, int* in);
void std_list_tItemPtr_end(int* out, void* list);
void cLListIterator_tItemPtr_ctor(NC710** out, int* in);
void std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR(int* out, NC710** in);
void std_list_deleter_voidPtr_erase_listdeleter(int* out, void* list, int* in);
}
extern "C" void cSfxScheduler_UpdateItemList(HC710* self, void* list, float dt)
{
    NC710* e;
    NC710* it;
    NC710* old;
    int t4;
    int t3;
    int t1;
    int t2;
    SC710* s;
    NC710* n;
    std_list_deleter_voidPtr_begin_void(&t1, list);
    std_list_tItemPtr_generic_iterator_ctor(&it, &t1);
    for (n = it; std_list_tItemPtr_end(&t2, list), cLListIterator_tItemPtr_ctor(&e, &t2), n != e; ) {
        s = n->data;
        if (!s->fC && !(self->f10 < s->f4)) {
            s->fC = 1;
            s->p0->v1();
        }
        if (s->fC)
            s->p0->v3(dt);
        if (!(s->f8 <= 0.0f) && !(self->f10 < s->f8))
            s->p0->m1 = 1;
        if (s->p0->m1) {
            NC710* cur = n;
            n = n->next;
            delete s->p0;
            s->p0 = 0;
            s->fC = 0;
            old = cur;
            D_0055C090--;
            std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR(&t3, &old);
            std_list_deleter_voidPtr_erase_listdeleter(&t4, list, &t3);
        } else {
            n = n->next;
        }
    }
}
#pragma pop /* merge_units */
/* merge_units: end func_003EC710 */

/* merge_units: begin func_003EC8E0 */
#pragma push /* merge_units */
typedef struct TC8E0 { char pad[0x14]; void* vt; } TC8E0;
extern void* const D_004E0780[];
extern void std_list_tItemPtr_dtor(void* self, short del);
extern void operator_delete(void* p);
TC8E0* cSfxScheduler_dtor(TC8E0* self, short del)
{
    if (self) {
        self->vt = ((char*)D_004E0780);
        if (self)
            std_list_tItemPtr_dtor(self, 0);
        if (del > 0)
            operator_delete(self);
    }
    return self;
}
#pragma pop /* merge_units */
/* merge_units: end func_003EC8E0 */

/* merge_units: begin func_003EC950 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
extern "C" { extern char D_004BE020[]; void cMemMan_Deallocate(int pool, void* p, char* file, int line); }
extern "C" void cSpecFx_opDelete(void* node)
{
    AllocGuard guard;
    cMemMan_Deallocate(0, node, D_004BE020, 0x18);
}
#pragma pop /* merge_units */
/* merge_units: end func_003EC950 */

/* merge_units: begin func_003EC9F0 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" { void* cMemMan_Allocate(int pool, int size, char* file, int line); }
extern "C" void* cSpecFx_opNew(int size)
{
    AllocGuard guard;
    return cMemMan_Allocate(0, size, D_004BE020, 0x12);
}
#pragma pop /* merge_units */
/* merge_units: end func_003EC9F0 */

/* merge_units: begin specfx_3ECA90 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "base_dtor_chain.h"

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(cLList_cSfxSchedulerPtr_dtor, cLList_voidPtr_dtor)
#pragma pop /* merge_units */
/* merge_units: end specfx_3ECA90 */
