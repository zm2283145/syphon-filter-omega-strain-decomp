/*
 * SFOGame/Source/scriptUtils: 17 files, 002683B0-00268B80
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_002683B0 */
#pragma push /* merge_units */
#include "types.h"

extern void* g_Hud;
extern void cHud_SetCallout(void* mgr, void* target, int id, int a3, int a4, int a5, float delay, float a7);

/* Registers a callout for obj (at +0xC) with id, delay (seconds as int) and extra value. */
void nScriptUtils_SetCallout_cGOBJP_charP_int_bool(char* obj, int id, int delay, int extra)
{
    cHud_SetCallout(g_Hud, obj + 0xC, id, 0, 0, extra, (float)delay, 0.0f);
}
static inline void merge_flush_func_002683B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002683B0 */

/* merge_units: begin func_002683F0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
/* nScriptUtils_Reset: release every scripted object and every script array, then empty both global lists */
extern "C" {
void cMemMan_Deallocate(int pool, void* p, char* file, int line);
extern char D_004A82B8[];
}
/* script array: frees its data buffer */
struct SgArr {
    void* data;
    void Destroy() { void* d = data; AllocGuard g2; cMemMan_Deallocate(0, d, D_004A82B8, 0x12D); }
};
typedef struct SgNode { struct SgNode* prev; struct SgNode* next; void* e; } SgNode;
typedef struct SgIt { SgNode* n; } SgIt;
typedef struct SgList { int pad; SgNode header; } SgList;
extern "C" {
extern SgList D_004F83C0;
#if 0 /* merge_units */
extern SgList D_004F83E0;
#endif /* merge_units */
extern char D_004F83E0 []; /* merge_units */
#define D_004F83E0 (*(SgList*)&D_004F83E0) /* merge_units */


void std_list_deleter_voidPtr_begin_void(SgIt* out, SgList* l);
#if 0 /* merge_units */
SgIt* std_list_cNodeListPtr_generic_iterator_ctor(SgIt* dst, SgIt* src);
#endif /* merge_units */
Word* std_list_cNodeListPtr_generic_iterator_ctor(Word* dst, Word* src); /* merge_units */
#define std_list_cNodeListPtr_generic_iterator_ctor(a0, a1) ((SgIt *)std_list_cNodeListPtr_generic_iterator_ctor((Word *)(a0), (Word *)(a1))) /* merge_units */



#if 0 /* merge_units */
void std_list_cNodeListPtr_end(SgIt* out, SgList* l);
#endif /* merge_units */
void std_list_cNodeListPtr_end(Iter* out, Tree* t); /* merge_units */
#define std_list_cNodeListPtr_end(a0, a1) (std_list_cNodeListPtr_end((Iter *)(a0), (Tree *)(a1))) /* merge_units */



#if 0 /* merge_units */
SgIt* cLListIterator_cNodeListPtr_ctor(SgIt* dst, SgIt* src);
#endif /* merge_units */
Word* cLListIterator_cNodeListPtr_ctor(Word* dst, Word* src); /* merge_units */
#define cLListIterator_cNodeListPtr_ctor(a0, a1) ((SgIt *)cLListIterator_cNodeListPtr_ctor((Word *)(a0), (Word *)(a1))) /* merge_units */



#if 0 /* merge_units */
SgIt* std_list_ArrayPtr_generic_iterator_ctor(SgIt* dst, SgIt* src);
#endif /* merge_units */
Word* std_list_ArrayPtr_generic_iterator_ctor(Word* dst, Word* src); /* merge_units */
#define std_list_ArrayPtr_generic_iterator_ctor(a0, a1) ((SgIt *)std_list_ArrayPtr_generic_iterator_ctor((Word *)(a0), (Word *)(a1))) /* merge_units */



#if 0 /* merge_units */
void std_list_ArrayPtr_end(SgIt* out, SgList* l);
#endif /* merge_units */
void std_list_ArrayPtr_end(Iter* out, Tree* t); /* merge_units */
#define std_list_ArrayPtr_end(a0, a1) (std_list_ArrayPtr_end((Iter *)(a0), (Tree *)(a1))) /* merge_units */



#if 0 /* merge_units */
SgIt* cLListIterator_ArrayPtr_ctor_listR(SgIt* dst, SgIt* src);
#endif /* merge_units */
Word* cLListIterator_ArrayPtr_ctor_listR(Word* dst, Word* src); /* merge_units */
#define cLListIterator_ArrayPtr_ctor_listR(a0, a1) ((SgIt *)cLListIterator_ArrayPtr_ctor_listR((Word *)(a0), (Word *)(a1))) /* merge_units */



void std_list_deleter_voidPtr_erase_listdeleter_listdeleter(SgIt* out, SgList* l, SgIt* first, SgIt* last);
void nGobjManager_RemoveGOBJ(void* o);
void cSystem_ActualScheduleDelete(void* o, float t);
void nScriptUtils_Reset(void);
}
static inline void Begin1(SgIt* out, SgList* l) { SgIt b; std_list_deleter_voidPtr_begin_void(&b, l); std_list_cNodeListPtr_generic_iterator_ctor(out, &b); }
static inline void End1(SgIt* out, SgList* l) { SgIt t; std_list_cNodeListPtr_end(&t, l); cLListIterator_cNodeListPtr_ctor(out, &t); }
static inline void Begin2(SgIt* out, SgList* l) { SgIt b; std_list_deleter_voidPtr_begin_void(&b, l); std_list_ArrayPtr_generic_iterator_ctor(out, &b); }
static inline void End2(SgIt* out, SgList* l) { SgIt t; std_list_ArrayPtr_end(&t, l); cLListIterator_ArrayPtr_ctor_listR(out, &t); }
static inline void Begin1x(SgIt* out, SgList* l) { Begin1(out, l); }
static inline void End1x(SgIt* out, SgList* l) { End1(out, l); }
static inline void Begin2x(SgIt* out, SgList* l) { Begin2(out, l); }
static inline void End2x(SgIt* out, SgList* l) { End2(out, l); }
void nScriptUtils_Reset(void)
{
    SgIt end;
    SgIt end2;
    SgIt it;
    SgIt it2;
    SgArr* a;
    SgNode* n;
    Begin1x(&it, &D_004F83C0);
    for (n = it.n; End1x(&end, &D_004F83C0), n != end.n; n = n->next) {
        nGobjManager_RemoveGOBJ(n->e);
        cSystem_ActualScheduleDelete(n->e, 0.1f);
    }
    Begin2x(&it2, &D_004F83E0);
    for (n = it2.n; End2x(&end2, &D_004F83E0), n != end2.n; ) {
        a = (SgArr*)n->e;
        n = n->next;
        AllocGuard g;
        if (a) a->Destroy();
        cMemMan_Deallocate(0, a, D_004A82B8, 0x1E7);
    }
    SgIt r;
    SgIt first;
    SgIt last;
    last.n = &D_004F83C0.header;
    first.n = D_004F83C0.header.next;
    std_list_deleter_voidPtr_erase_listdeleter_listdeleter(&r, &D_004F83C0, &first, &last);
    SgIt r2;
    SgIt first2;
    SgIt last2;
    last2.n = &D_004F83E0.header;
    first2.n = D_004F83E0.header.next;
    std_list_deleter_voidPtr_erase_listdeleter_listdeleter(&r2, &D_004F83E0, &first2, &last2);
}
#undef D_004F83E0 /* merge_units */
#undef std_list_cNodeListPtr_generic_iterator_ctor /* merge_units */
#undef std_list_cNodeListPtr_end /* merge_units */
#undef cLListIterator_cNodeListPtr_ctor /* merge_units */
#undef std_list_ArrayPtr_generic_iterator_ctor /* merge_units */
#undef std_list_ArrayPtr_end /* merge_units */
#undef cLListIterator_ArrayPtr_ctor_listR /* merge_units */
static inline void merge_flush_func_002683F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002683F0 */

/* merge_units: begin func_00268680 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "scriptUtils_types.h"

#if 0 /* merge_units */
extern int Global_RemoveArray(ScriptArray* array);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Arr_68740; /* merge_units */
#pragma pop /* merge_units */
int Global_RemoveArray(struct Arr_68740* a); /* merge_units */
#define Global_RemoveArray(a0) (Global_RemoveArray((void *)(a0))) /* merge_units */


#if 0 /* merge_units */
extern char* ScriptArray_Create(int arg);
#endif /* merge_units */
char * ScriptArray_Create(); /* merge_units */


extern int Array_SOBJ_toInt(int value);
#if 0 /* merge_units */
extern ScriptArray* Array_SOBJ_convert(void* obj);
#endif /* merge_units */
void* Array_SOBJ_convert(void* h); /* merge_units */
#define Array_SOBJ_convert(a0) ((ScriptArray *)Array_SOBJ_convert((a0))) /* merge_units */


Word* cLListIterator_ArrayPtr_ctor_listR(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

void std_list_ArrayPtr_end(Iter* out, Tree* t) {
    out->p = &t->header;
}

Word* std_list_ArrayPtr_generic_iterator_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

Word* cLListIterator_cNodeListPtr_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

void std_list_cNodeListPtr_end(Iter* out, Tree* t) {
    out->p = &t->header;
}

Word* std_list_cNodeListPtr_generic_iterator_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

/* Script native: RemoveArray(args[0]). */
int Script_RemoveArray(ScriptArg* args) {
    Global_RemoveArray(Array_SOBJ_convert(args[0].p));
    return 0;
}

/* Script native: CreateArray(args[0]). volatile mirrors the original stack temporary. */
int Script_CreateArray(ScriptArg* args) {
    volatile int arg = args[0].i;
    return Array_SOBJ_toInt((int)ScriptArray_Create(arg));
}
#undef Global_RemoveArray /* merge_units */
#undef Array_SOBJ_convert /* merge_units */
static inline void merge_flush_func_00268680(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00268680 */

/* merge_units: begin func_00268740 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)
/* Global_RemoveArray: unlink a script array from the global array list and free it */
struct It_68740 { void* n; };
extern "C" {
}
/* script array: frees its data buffer */
struct Arr_68740 {
    void* data;
    void Destroy() { void* d = data; AllocGuard g2; cMemMan_Deallocate(0, d, D_004A82B8, 0x12D); }
};
extern "C" {
#if 0 /* merge_units */
extern char D_004F83E0[];
#endif /* merge_units */
#define D_004F83E0 (*(char (*)[])&D_004F83E0) /* merge_units */


#if 0 /* merge_units */
void cLListIterator_ArrayPtr_ctor_void(It_68740* it);
#endif /* merge_units */
void* cLListIterator_ArrayPtr_ctor_void(void* self); /* merge_units */
#define cLListIterator_ArrayPtr_ctor_void(a0) ((void)cLListIterator_ArrayPtr_ctor_void((void *)(a0))) /* merge_units */



#if 0 /* merge_units */
void cLList_ArrayPtr_Begin(It_68740* out, void* l);
#endif /* merge_units */
void cLList_ArrayPtr_Begin(Iter* out, PtrVec* v); /* merge_units */
#define cLList_ArrayPtr_Begin(a0, a1) (cLList_ArrayPtr_Begin((Iter *)(a0), (PtrVec *)(a1))) /* merge_units */



#if 0 /* merge_units */
void cLListIterator_ArrayPtr_opAssign(It_68740* d, It_68740* s);
#endif /* merge_units */
float* cLListIterator_ArrayPtr_opAssign(float* dst, float* src); /* merge_units */
#define cLListIterator_ArrayPtr_opAssign(a0, a1) ((void)cLListIterator_ArrayPtr_opAssign((float *)(a0), (float *)(a1))) /* merge_units */



#if 0 /* merge_units */
void cLList_ArrayPtr_End(It_68740* out, void* l);
#endif /* merge_units */
void cLList_ArrayPtr_End(Iter* out, Tree* t); /* merge_units */
#define cLList_ArrayPtr_End(a0, a1) (cLList_ArrayPtr_End((Iter *)(a0), (Tree *)(a1))) /* merge_units */



#if 0 /* merge_units */
int opNe_cLListIteratorR_cLListIteratorR_4(It_68740* a, It_68740* b);
#endif /* merge_units */
int opNe_cLListIteratorR_cLListIteratorR_4(ListPos* a, ListPos* b); /* merge_units */
#define opNe_cLListIteratorR_cLListIteratorR_4(a0, a1) (opNe_cLListIteratorR_cLListIteratorR_4((ListPos *)(a0), (ListPos *)(a1))) /* merge_units */



#if 0 /* merge_units */
Arr_68740** cLListIterator_ArrayPtr_opMul(It_68740* it);
#endif /* merge_units */
int* cLListIterator_ArrayPtr_opMul(ListPos* it); /* merge_units */
#define cLListIterator_ArrayPtr_opMul(a0) ((Arr_68740 * *)cLListIterator_ArrayPtr_opMul((ListPos *)(a0))) /* merge_units */



#if 0 /* merge_units */
void cLListIterator_ArrayPtr_opInc(It_68740* it);
#endif /* merge_units */
ListPos* cLListIterator_ArrayPtr_opInc(ListPos* it); /* merge_units */
#define cLListIterator_ArrayPtr_opInc(a0) ((void)cLListIterator_ArrayPtr_opInc((ListPos *)(a0))) /* merge_units */



#if 0 /* merge_units */
void cLListIterator_ArrayPtr_ctor_cLListIteratorR(It_68740* d, It_68740* s);
#endif /* merge_units */
Word* cLListIterator_ArrayPtr_ctor_cLListIteratorR(Word* dst, Word* src); /* merge_units */
#define cLListIterator_ArrayPtr_ctor_cLListIteratorR(a0, a1) ((void)cLListIterator_ArrayPtr_ctor_cLListIteratorR((Word *)(a0), (Word *)(a1))) /* merge_units */



#if 0 /* merge_units */
void std_list_ArrayPtr_end(It_68740* out, void* l);
#endif /* merge_units */
#define std_list_ArrayPtr_end(a0, a1) (std_list_ArrayPtr_end((Iter *)(a0), (Tree *)(a1))) /* merge_units */


#if 0 /* merge_units */
void cLListIterator_ArrayPtr_ctor_listR(It_68740* d, It_68740* s);
#endif /* merge_units */
#define cLListIterator_ArrayPtr_ctor_listR(a0, a1) ((void)cLListIterator_ArrayPtr_ctor_listR((Word *)(a0), (Word *)(a1))) /* merge_units */


void std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR(It_68740* out, It_68740* in);
void std_list_deleter_voidPtr_erase_listdeleter(It_68740* out, void* l, It_68740* pos);
}
static inline void Find(It_68740* out, void* l, Arr_68740* a)
{
    It_68740 it;
    It_68740 t;
    It_68740 e;
    cLListIterator_ArrayPtr_ctor_void(&it);
    cLList_ArrayPtr_Begin(&t, l);
    cLListIterator_ArrayPtr_opAssign(&it, &t);
    while (cLList_ArrayPtr_End(&e, l), opNe_cLListIteratorR_cLListIteratorR_4(&it, &e)) {
        if (*cLListIterator_ArrayPtr_opMul(&it) == a) break;
        cLListIterator_ArrayPtr_opInc(&it);
    }
    cLListIterator_ArrayPtr_ctor_cLListIteratorR(out, &it);
}
static inline void EndL(It_68740* out, void* l) { It_68740 e2; std_list_ArrayPtr_end(&e2, l); cLListIterator_ArrayPtr_ctor_listR(out, &e2); }
static inline void EraseAt(void* l, It_68740* c) { It_68740 o; It_68740 p; std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR(&p, c); std_list_deleter_voidPtr_erase_listdeleter(&o, l, &p); }
/* pass-through layers: keep the find/end iterators below the erase temporaries (slot order) */
static inline void Find2(It_68740* out, void* l, Arr_68740* a) { Find(out, l, a); }
static inline void EndL2(It_68740* out, void* l) { EndL(out, l); }
extern "C" int Global_RemoveArray(Arr_68740* a)
{
    if (a) {
        It_68740 r;
        It_68740 e3;
        Find2(&r, D_004F83E0, a);
        EndL2(&e3, D_004F83E0);
        if (r.n != e3.n) {
            It_68740 c;
            c.n = r.n;
            EraseAt(D_004F83E0, &c);
        }
        {
            AllocGuard g;
            if (a) a->Destroy();
            cMemMan_Deallocate(0, a, D_004A82B8, 0x1AD);
        }
    }
}
#undef D_004F83E0 /* merge_units */
#undef cLListIterator_ArrayPtr_ctor_void /* merge_units */
#undef cLList_ArrayPtr_Begin /* merge_units */
#undef cLListIterator_ArrayPtr_opAssign /* merge_units */
#undef cLList_ArrayPtr_End /* merge_units */
#undef opNe_cLListIteratorR_cLListIteratorR_4 /* merge_units */
#undef cLListIterator_ArrayPtr_opMul /* merge_units */
#undef cLListIterator_ArrayPtr_opInc /* merge_units */
#undef cLListIterator_ArrayPtr_ctor_cLListIteratorR /* merge_units */
#undef std_list_ArrayPtr_end /* merge_units */
#undef cLListIterator_ArrayPtr_ctor_listR /* merge_units */
static inline void merge_flush_func_00268740(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00268740 */

/* merge_units: begin func_00268950 */
#pragma push /* merge_units */
Word* cLListIterator_ArrayPtr_ctor_cLListIteratorR(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

/* Iterator inequality. */
int opNe_cLListIteratorR_cLListIteratorR_4(ListPos* a, ListPos* b) {
    return a->node != b->node;
}

void cLList_ArrayPtr_End(Iter* out, Tree* t) {
    out->p = &t->header;
}

/* List iterator increment: node = node->next. */
ListPos* cLListIterator_ArrayPtr_opInc(ListPos* it) {
    it->node = ((ListNode*)it->node)->next;
    return it;
}

/* List iterator dereference: address of the node's value. */
int* cLListIterator_ArrayPtr_opMul(ListPos* it) {
    return &((ListNode*)it->node)->value;
}

float* cLListIterator_ArrayPtr_opAssign(float* dst, float* src) {
    *dst = *src;
    return dst;
}

void cLList_ArrayPtr_Begin(Iter* out, PtrVec* v) {
    out->p = v->data;
}

void* cLListIterator_ArrayPtr_ctor_void(void* self) {
    return self;
}
static inline void merge_flush_func_00268950(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00268950 */

/* merge_units: begin func_002689F0 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
/*fc*/
#if 0 /* merge_units */
int Alloc_Lock(int);
#endif /* merge_units */
#define Alloc_Lock(a0) (Alloc_Lock((a0))) /* merge_units */


                                    
#if 0 /* merge_units */
int EnableIntc(int);
#endif /* merge_units */
#define EnableIntc(a0) (EnableIntc((a0))) /* merge_units */


                                  
char * cMemMan_Allocate(int, int, char *, int);                    
#if 0 /* merge_units */
int std_list_ArrayPtr_push_back(char *, void **);
#endif /* merge_units */
ListPos * std_list_ArrayPtr_push_back(); /* merge_units */
#define std_list_ArrayPtr_push_back(...) ((int)std_list_ArrayPtr_push_back(__VA_ARGS__)) /* merge_units */

#if 0 /* merge_units */
extern char D_004A82B8;
#endif /* merge_units */
extern char D_004A82B8 []; /* merge_units */
#define D_004A82B8 (*(char*)&D_004A82B8) /* merge_units */



#if 0 /* merge_units */
extern char D_004F83E0;
#endif /* merge_units */
#define D_004F83E0 (*(char*)&D_004F83E0) /* merge_units */



extern unsigned char cTimerDisable_m_bEnable;
extern int g_ProfileLockDepth;

char * ScriptArray_Create(int arg0) {
    char * sp4C;
    char * temp_s0;
    char * temp_s2;

    sp4C = NULL;
    if ((arg0 > 0) && (arg0 < 0x3E8)) {
        if (cTimerDisable_m_bEnable != 0) {
            Alloc_Lock(9);
        }
        g_ProfileLockDepth += 1;
        temp_s0 = (char *)(cMemMan_Allocate(0, 0xC, &D_004A82B8, 0x19E));
        if (cTimerDisable_m_bEnable != 0) {
            EnableIntc(9);
        }
        g_ProfileLockDepth -= 1;
        if (temp_s0 != NULL) {
            if (cTimerDisable_m_bEnable != 0) {
                Alloc_Lock(9);
            }
            g_ProfileLockDepth += 1;
            temp_s2 = (char *)(cMemMan_Allocate(0, arg0 * 4, &D_004A82B8, 0x127));
            if (cTimerDisable_m_bEnable != 0) {
                EnableIntc(9);
            }
            g_ProfileLockDepth -= 1;
            F_(temp_s0, 0x0, int) = (int)(temp_s2);
            F_(temp_s0, 0x4, int) = arg0;
            F_(temp_s0, 0x8, int) = 0;
        }
        sp4C = temp_s0;
        std_list_ArrayPtr_push_back(&D_004F83E0, &sp4C);
    }
    return sp4C;
}
#undef Alloc_Lock /* merge_units */
#undef EnableIntc /* merge_units */
#undef std_list_ArrayPtr_push_back /* merge_units */
#undef D_004A82B8 /* merge_units */
#undef D_004F83E0 /* merge_units */
static inline void merge_flush_func_002689F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002689F0 */

/* merge_units: begin func_00268B50 */
#pragma push /* merge_units */
extern ListPos* std_list_deleter_voidPtr_insert(ListPos* result, void* list, ListPos* pos, int value);

/* push_back on a list whose sentinel node is at +4. */
ListPos* std_list_ArrayPtr_push_back(void* list, int value) {
    ListPos result;
    ListPos end;

    end.node = (char*)list + 4;
    return std_list_deleter_voidPtr_insert(&result, list, &end, value);
}
static inline void merge_flush_func_00268B50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00268B50 */

/* merge_units: begin func_00268B80 */
#pragma push /* merge_units */
#pragma global_optimizer off
typedef union ScriptArg_268B80 { int i; float f; void* p; } ScriptArg_268B80;
typedef struct Arr_268B80 { float* data; int cap; int count; } Arr_268B80;
extern void* Array_SOBJ_convert(void* h);
static inline void SetIdx_268B80(int h, int i, float v)
{
    Arr_268B80* a = (Arr_268B80*)Array_SOBJ_convert((void*)h);
    if (i >= 0 && i < a->count)
        a->data[i] = v;
}
int Script_Array_ChangeIndex(ScriptArg_268B80* args)
{
    int v[1];
    int idx[1];
    v[0] = args[2].i;
    idx[0] = args[1].i;
    SetIdx_268B80(args[0].i, *(int*)idx, *(float*)v);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00268B80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00268B80 */

/* merge_units: begin func_00268BF0 */
#pragma push /* merge_units */
#pragma global_optimizer off
typedef union ScriptArg_268BF0 { int i; float f; void* p; } ScriptArg_268BF0;
typedef struct Arr_268BF0 { float* data; int cap; int count; } Arr_268BF0;
#if 0 /* merge_units */
extern void* Array_SOBJ_convert(void* obj);
#endif /* merge_units */
#define Array_SOBJ_convert(a0) (Array_SOBJ_convert((a0))) /* merge_units */



static inline float Get_268BF0(Arr_268BF0* a, int i)
{
    if (i >= 0 && i < a->count)
        return a->data[i];
    return 0.0f;
}
static inline void Remove_268BF0(Arr_268BF0* a, int i)
{
    if (i >= 0 && i < a->count) {
        for (; i < a->count - 1; i++)
            a->data[i] = a->data[i + 1];
        a->count--;
    }
}
int Script_Array_GetAndRemoveIndex(ScriptArg_268BF0* args)
{
    int idx[1];
    float r[1];
    Arr_268BF0* a;
    int i;
    idx[0] = args[1].i;
    i = *(int*)idx;
    a = ((Arr_268BF0 *)Array_SOBJ_convert((void *)(args[0].i)));
    {
        float v = Get_268BF0(a, i);
        Remove_268BF0(a, i);
        r[0] = v;
    }
    return *(int*)r;
}
/* merge_units: generate this block's code under its own pragmas */
#undef Array_SOBJ_convert /* merge_units */
static inline void merge_flush_func_00268BF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00268BF0 */

/* merge_units: begin func_00268CC0 */
#pragma push /* merge_units */
typedef struct ScriptArr_e1 { float* data; int pad; int count; } ScriptArr_e1;
#if 0 /* merge_units */
extern void* Array_SOBJ_convert(void* obj);
#endif /* merge_units */
#define Array_SOBJ_convert(a0) (Array_SOBJ_convert((a0))) /* merge_units */



int Script_Array_GetIndex(int* args)
{
    volatile int idx = args[1];
    volatile float r;
    int i = idx;
    ScriptArr_e1* a = ((ScriptArr_e1 *)Array_SOBJ_convert((void *)(args[0])));
    float f;
    if (i >= 0 && i < a->count) {
        f = a->data[i];
    } else {
        f = 0.0f;
    }
    r = f;
    return *(int*)&r;
}
/* merge_units: generate this block's code under its own pragmas */
#undef Array_SOBJ_convert /* merge_units */
static inline void merge_flush_func_00268CC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00268CC0 */

/* merge_units: begin func_00268D30 */
#pragma push /* merge_units */
typedef union ScriptArg_268D30 { int i; float f; void* p; } ScriptArg_268D30;
typedef struct Arr_268D30 { float* data; int cap; int count; } Arr_268D30;
#if 0 /* merge_units */
extern void* Array_SOBJ_convert(void* obj);
#endif /* merge_units */
#define Array_SOBJ_convert(a0) (Array_SOBJ_convert((a0))) /* merge_units */



extern float RandomInt_float(float max);
int Script_Array_RandomizeArray(ScriptArg_268D30* args)
{
    Arr_268D30* a = ((Arr_268D30 *)Array_SOBJ_convert((void *)(args[0].i)));
    int i;
    for (i = a->count; i > 0; i--) {
        int j = (int)RandomInt_float((float)i);
        float t = a->data[i - 1];
        a->data[i - 1] = a->data[j];
        a->data[j] = t;
    }
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef Array_SOBJ_convert /* merge_units */
static inline void merge_flush_func_00268D30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00268D30 */

/* merge_units: begin func_00268DD0 */
#pragma push /* merge_units */
typedef struct ScriptArr_b6 { float* data; int pad; int count; } ScriptArr_b6;
#if 0 /* merge_units */
extern void* Array_SOBJ_convert(void* obj);
#endif /* merge_units */
#define Array_SOBJ_convert(a0) (Array_SOBJ_convert((a0))) /* merge_units */



int Script_Array_Sort(int* args)
{
 ScriptArr_b6* a = ((ScriptArr_b6 *)Array_SOBJ_convert((void *)(args[0])));
 int i, j;
 for (i = 0; i < a->count - 1; i++) {
 for (j = i; j < a->count; j++) {
 if (!(a->data[i] <= a->data[j])) { float t = a->data[i]; a->data[i] = a->data[j]; a->data[j] = t; }
 }
 }
 return 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef Array_SOBJ_convert /* merge_units */
static inline void merge_flush_func_00268DD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00268DD0 */

/* merge_units: begin func_00268E80 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void* Array_SOBJ_convert(void* obj);
#endif /* merge_units */
#define Array_SOBJ_convert(a0) (Array_SOBJ_convert((a0))) /* merge_units */



/* Script native: Array.Print(); the cast result is unused in this build. */
int Script_Array_Print(ScriptArg* args) {
    ((ScriptArray *)Array_SOBJ_convert((args[0].p)));
    return 0;
}
#undef Array_SOBJ_convert /* merge_units */
static inline void merge_flush_func_00268E80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00268E80 */

/* merge_units: begin func_00268EA0 */
#pragma push /* merge_units */
typedef struct SAF_Arr { float* data; int pad; int count; } SAF_Arr;
#if 0 /* merge_units */
extern void* Array_SOBJ_convert(void* obj);
#endif /* merge_units */
#define Array_SOBJ_convert(a0) (Array_SOBJ_convert((a0))) /* merge_units */


static inline int SAF_Find(SAF_Arr* arr, float val) {
    int i;
    for (i = 0; i < arr->count; i++) {
        if (arr->data[i] == val) return i;
    }
    return -1;
}
int Script_Array_FindElem(ScriptArg* args) {
    volatile ScriptArg a;
    volatile int r;
    float val;
    a.i = args[1].i;
    val = a.f;
    r = SAF_Find(((SAF_Arr *)Array_SOBJ_convert((args[0].p))), val);
    return r;
}
#undef Array_SOBJ_convert /* merge_units */
static inline void merge_flush_func_00268EA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00268EA0 */

/* merge_units: begin func_00268F20 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void* Array_SOBJ_convert(void* obj);
#endif /* merge_units */
#define Array_SOBJ_convert(a0) (Array_SOBJ_convert((a0))) /* merge_units */



/* Script native: Array.Count(). volatile mirrors the original stack temporary. */
int Script_Array_Count(ScriptArg* args) {
    volatile int count = ((ScriptArray *)Array_SOBJ_convert((args[0].p)))->count;
    return count;
}
#undef Array_SOBJ_convert /* merge_units */
static inline void merge_flush_func_00268F20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00268F20 */

/* merge_units: begin func_00268F50 */
#pragma push /* merge_units */
#pragma global_optimizer off
typedef union ScriptArg_268F50 { int i; float f; void* p; } ScriptArg_268F50;
typedef struct Arr_268F50 { float* data; int cap; int count; } Arr_268F50;
#if 0 /* merge_units */
extern void* Array_SOBJ_convert(void* obj);
#endif /* merge_units */
#define Array_SOBJ_convert(a0) (Array_SOBJ_convert((a0))) /* merge_units */


static inline unsigned char Remove_268F50(int h, int i)
{
    Arr_268F50* a = ((Arr_268F50 *)Array_SOBJ_convert((void *)(h)));
    if (i >= 0 && i < a->count) {
        for (; i < a->count - 1; i++)
            a->data[i] = a->data[i + 1];
        a->count--;
        return 1;
    }
    return 0;
}
int Script_Array_RemoveIndex(ScriptArg_268F50* args)
{
    int idx[1];
    idx[0] = args[1].i;
    return Remove_268F50(args[0].i, *(int*)idx);
}
/* merge_units: generate this block's code under its own pragmas */
#undef Array_SOBJ_convert /* merge_units */
static inline void merge_flush_func_00268F50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00268F50 */

/* merge_units: begin func_00269000 */
#pragma push /* merge_units */
typedef struct E7Arr { float* data; int cap; int count; } E7Arr;
#if 0 /* merge_units */
extern void* Array_SOBJ_convert(void* obj);
#endif /* merge_units */
#define Array_SOBJ_convert(a0) (Array_SOBJ_convert((a0))) /* merge_units */



static inline unsigned char E7Push(E7Arr* a, float v) {
    if (a->count < a->cap) {
        a->data[a->count++] = v;
        return 1;
    }
    return 0;
}
int Script_Array_AddElem(int* args) {
    volatile int iv = args[1];
    float v = *(float*)&iv;
    return E7Push(((E7Arr *)Array_SOBJ_convert((void *)(args[0]))), v);
}
/* merge_units: generate this block's code under its own pragmas */
#undef Array_SOBJ_convert /* merge_units */
static inline void merge_flush_func_00269000(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00269000 */
