/*
 * Libs/SFOLib/Source/gui: 9 files, 004143D0-00414620
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_004143D0 */
#pragma push /* merge_units */
#include "region.h"

/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

void std_swap_vectordeleterR_vectordeleterR_48(PtrVec* a, PtrVec* b) {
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
static inline void merge_flush_func_004143D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004143D0 */

/* merge_units: begin std_fill_n_cString_int_fill_n */
#pragma push /* merge_units */
#pragma cplusplus on
#include "short_string_assign.h"

#if REGION_PAL || REGION_KOR
/* PAL: the string assignment is an out-of-line function that inlines
 * replace(0, size(), str) down to do_replace(begin, end, str.begin, str.end). */
typedef struct PalAlloc414410 { char tag; } PalAlloc414410;
extern "C" ShortStr* std_basic_string_char_char_traits_char_do_replace(ShortStr* self, unsigned int pos, unsigned int n,
                                   const char* first, const char* last, PalAlloc414410 alloc);
extern "C" ShortStr* std_basic_string_char_char_traits_char_assign_basicstringR_pal2A2DC0(ShortStr* self, const ShortStr* src);

extern "C" void std_fill_n_cString_int_fill_n(ShortStr* first, unsigned int n, const ShortStr* value)
{
    for (; n != 0; --n, ++first) {
        std_basic_string_char_char_traits_char_assign_basicstringR_pal2A2DC0(first, value);
    }
}

extern "C" ShortStr* std_basic_string_char_char_traits_char_assign_basicstringR_pal2A2DC0(ShortStr* self, const ShortStr* src)
{
    bool selfLong = ShortStr_IsLong(self);
    if (!selfLong && !ShortStr_IsLong(src)) {
        *self = *src;
    } else {
        PalAlloc414410 alloc;
        unsigned int len = selfLong ? self->u.l.length : ShortStr_ShortLen(self);
        const char* data;
        unsigned int n;
        if (!ShortStr_IsLong(src)) {
            data = src->u.s.buf;
            n = ShortStr_ShortLen(src);
        } else {
            data = src->u.l.data;
            n = src->u.l.length;
        }
        self = std_basic_string_char_char_traits_char_do_replace(self, 0, len, data, data + n, alloc);
    }
    return self;
}
#else
static inline void Assign414410(ShortStr* self, const ShortStr* src)
{
    bool selfLong = ShortStr_IsLong(self);
    if (!selfLong && !ShortStr_IsLong(src)) {
        *self = *src;
    } else {
        std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR(self, 0, selfLong ? self->u.l.length : ShortStr_ShortLen(self), src);
    }
}

extern "C" void std_fill_n_cString_int_fill_n(ShortStr* first, unsigned int n, const ShortStr* value)
{
    for (; n != 0; --n, ++first) {
        Assign414410(first, value);
    }
}
#endif
static inline void merge_flush_std_fill_n_cString_int_fill_n(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_fill_n_cString_int_fill_n */

/* merge_units: begin func_004144D0 */
#pragma push /* merge_units */
#pragma cplusplus on

#if REGION_PAL || REGION_KOR


extern "C" ShortStr* std_copy_backward_cString_copy_backward(ShortStr* first, ShortStr* last, ShortStr* result)
{
    while (first < last) {
        --last;
        --result;
        std_basic_string_char_char_traits_char_assign_basicstringR_pal2A2DC0(result, last);
    }
    return result;
}
#else
static inline void Assign4144D0(ShortStr* self, const ShortStr* src)
{
    bool selfLong = ShortStr_IsLong(self);
    if (!selfLong && !ShortStr_IsLong(src)) {
        *self = *src;
    } else {
        std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR(self, 0, selfLong ? self->u.l.length : ShortStr_ShortLen(self), src);
    }
}

extern "C" ShortStr* std_copy_backward_cString_copy_backward(ShortStr* first, ShortStr* last, ShortStr* result)
{
    while (first < last) {
        Assign4144D0(--result, --last);
    }
    return result;
}
#endif
static inline void merge_flush_func_004144D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004144D0 */

/* merge_units: begin func_004145A0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "release_buffer_call_dtor.h"

extern "C" { char D_004BEF90[] = "allocator.hh"; }
DEFINE_RELEASE_BUFFER_CALL_DTOR(std_vector_deleter_cString_dtor, std_vector_deleter_cString_clear,opDelete_cStringP_int_bool_charP_etc,D_004BEF90)
static inline void merge_flush_func_004145A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004145A0 */

/* merge_units: begin func_00414620 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on


extern "C" {
int cMemMan_Deallocate(...);                      
extern char D_0049AE90;
extern unsigned char cTimerDisable_m_bEnable;
}
namespace mu_func_00414620 { extern "C" /* merge_units */
void opDelete_cStringP_int_bool_charP_etc(char * arg0, int arg1, int arg2, char *arg3, char * arg4) {
    char * temp_s2;

    {
        AllocGuard g;
    if ((arg2 != 0) && (arg0 != NULL) && (arg0 != NULL) && (F_(arg0, 0x0, int) & 1)) {
        temp_s2 = (char *)(F_(arg0, 0x8, int));
        if (temp_s2 != NULL) {
            {
                AllocGuard g;
            cMemMan_Deallocate(0, temp_s2, &D_0049AE90, 0x64);
            }
        }
    }
    cMemMan_Deallocate(arg1, arg0, arg3, arg4);
    }
}
} /* merge_units */
#define opDelete_cStringP_int_bool_charP_etc mu_func_00414620::opDelete_cStringP_int_bool_charP_etc /* merge_units */
#undef opDelete_cStringP_int_bool_charP_etc /* merge_units */
static inline void merge_flush_func_00414620(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00414620 */

/* merge_units: begin func_00414790 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose04_types.h"

#if 0 /* merge_units */
extern int D_00571FB0;
#endif /* merge_units */
extern char D_00571FB0 []; /* merge_units */
#define D_00571FB0 (*(int*)&D_00571FB0) /* merge_units */

#if 0 /* merge_units */
extern int D_00571FB8;
#endif /* merge_units */
extern char D_00571FB8 []; /* merge_units */
#define D_00571FB8 (*(int*)&D_00571FB8) /* merge_units */


int Gui_Manager(void) {
    return D_00571FB8;
}

int Gui_Canvas(void) {
    return D_00571FB0;
}
#undef D_00571FB0 /* merge_units */
#undef D_00571FB8 /* merge_units */
static inline void merge_flush_func_00414790(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00414790 */

/* merge_units: begin func_004147B0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma mpwc_relax on


struct VC004147B0 { virtual int v0(...); };
extern "C" {                     
int GuiManager_dtor(...);
#if 0 /* merge_units */
extern void **D_00571FB0;
#endif /* merge_units */
#define D_00571FB0 (*(void * **)&D_00571FB0) /* merge_units */




#if 0 /* merge_units */
extern void **D_00571FB8;
#endif /* merge_units */
#define D_00571FB8 (*(void * **)&D_00571FB8) /* merge_units */




extern unsigned char D_00571FC0;
}
extern "C" void Gui_Destroy(void) {
    void **temp_s0;
    void **temp_s0_2;

    if (D_00571FC0 != 0) {
        temp_s0 = D_00571FB0;
        {
            AllocGuard g;
        ((VC004147B0 *)(temp_s0))->v0(-1);
        cMemMan_Deallocate(0, temp_s0, "gui.cc", 0x27);
        }
        D_00571FB0 = NULL;
        temp_s0_2 = D_00571FB8;
        {
            AllocGuard g;
        GuiManager_dtor(temp_s0_2, -1);
        cMemMan_Deallocate(0, temp_s0_2, "gui.cc", 0x2A);
        }
        D_00571FB8 = NULL;
    }
    D_00571FC0 = 0;
}
#undef D_00571FB0 /* merge_units */
#undef D_00571FB8 /* merge_units */
static inline void merge_flush_func_004147B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004147B0 */

/* merge_units: begin func_00414900 */
#pragma push /* merge_units */
#pragma cplusplus on

struct Str414900 { int a; int b; int c; };
struct Canvas414900 { int pad0; Str414900 name; };

extern "C" {
extern char D_004BEFB0[];
extern char D_004BEFB8[];
#if 0 /* merge_units */
extern void* D_00571FB8;
#endif /* merge_units */
#define D_00571FB8 (*(void **)&D_00571FB8) /* merge_units */



#if 0 /* merge_units */
extern Canvas414900* D_00571FB0;
#endif /* merge_units */
#define D_00571FB0 (*(Canvas414900 **)&D_00571FB0) /* merge_units */



void* cMemMan_Allocate(int pool, int size, void* file, int line);
void* GuiManager_ctor(void* p);
Canvas414900* AbstractWidgetClassRep_Create(const char* name);
void std_basic_string_char_char_traits_char_ctor_charP(Str414900* s, const char* cs);
void std_basic_string_char_char_traits_char_assign_basicstringR(Str414900* dst, Str414900* src);
void* String_Dtor(void* s, short flags);
}

static inline void* Alloc414900(int n, int line) { AllocGuard g; return cMemMan_Allocate(0, n, D_004BEFB0, line); }

/* Gui::Init(const char* canvasClass). The second name check written as a
 * ternary (rather than an if) switches mw38 to the retail delay-slot policy. */
extern "C" void Gui_Init(const char* name)
{
    if (!D_00571FC0) {
        void* p = Alloc414900(0x38, 0x17);
        if (p) p = GuiManager_ctor(p);
        D_00571FB8 = p;
        D_00571FB0 = AbstractWidgetClassRep_Create((name && *name) ? name : D_004BEFB8);
        name = (name && *name) ? name : D_004BEFB8;
        {
            Str414900 s;
            std_basic_string_char_char_traits_char_ctor_charP(&s, name);
            std_basic_string_char_char_traits_char_assign_basicstringR(&D_00571FB0->name, &s);
            String_Dtor(&s, 0);
        }
    }
    D_00571FC0 = 1;
}
#undef D_00571FB8 /* merge_units */
#undef D_00571FB0 /* merge_units */
static inline void merge_flush_func_00414900(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00414900 */

/* merge_units: begin func_00414A50 */
#pragma push /* merge_units */
extern int strcmp(const char* a, const char* b);

/* Returns whether name equals the class name string "GuiCanvas". */
int GuiCanvas_IsType(void* self, const char* name)
{
    return strcmp("GuiCanvas", name) == 0;
}
static inline void merge_flush_func_00414A50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00414A50 */
