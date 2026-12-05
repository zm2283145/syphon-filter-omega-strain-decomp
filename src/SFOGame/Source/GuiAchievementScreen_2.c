/*
 * SFOGame/Source/GuiAchievementScreen: 10 files, 003543E0-00354710
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin GuiAchievementScreen_3543E0 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "types.h"
#include "short_string_replace.h"

/* Replace a range of a string with another string. */
DEFINE_SHORT_STRING_REPLACE(std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR_9)
static inline void merge_flush_GuiAchievementScreen_3543E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiAchievementScreen_3543E0 */

/* merge_units: begin std_basic_string_char_char_traits_char_assign_charP_charP_intP_7 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Assigns the range [first, last) to the string (replaces the whole contents). */
extern "C" void* std_basic_string_char_char_traits_char_assign_charP_charP_intP_7(ShortStr* str, const char* first, const char* last)
{
    ShortStrIterTag alloc;
    int len;
    if (!(str->u.l.word & 1))
        len = (unsigned char)str->u.s.len;
    else
        len = str->u.l.length;
    return std_basic_string_char_char_traits_char_do_replace(str, 0, len, first, last, alloc);
}
static inline void merge_flush_func_00354440(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_assign_charP_charP_intP_7 */

/* merge_units: begin func_00354490 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"

/* Factory: allocate a 0x8C-byte personnel screen and construct it inline (member at +0x6C, string at +0x80). */
extern "C" {
extern void* const D_004DEF90[];
void* cMemMan_Allocate(int pool, int size, char* file, int line);
void GuiPersonnelScreen_ctor(void* self);
#if 0 /* merge_units */
void cArray_tAchievementInfo_ctor(void* m);
#endif /* merge_units */
struct FlaggedRel; /* merge_units */
FlaggedRel* cArray_tAchievementInfo_ctor(FlaggedRel* self); /* merge_units */
#define cArray_tAchievementInfo_ctor(a0) ((void)cArray_tAchievementInfo_ctor((FlaggedRel *)(a0))) /* merge_units */

void cString_ctor_void(void* str);
}
struct O354490 { void* vtable; char pad4[0x68]; char m6C[0x14]; char s80[0xC]; };
extern "C" O354490* ConcreteWidgetClassRep_GuiAchievementScreen_Create(void)
{
    O354490* p;
    {
        AllocGuard guard;
        p = (O354490*)cMemMan_Allocate(0, 0x8C, "guiWidget.hh", 0x2A);
    }
    if (p) {
        GuiPersonnelScreen_ctor(p);
        p->vtable = ((char*)D_004DEF90);
        cArray_tAchievementInfo_ctor(p->m6C);
        cString_ctor_void(p->s80);
    }
    return p;
}
#undef cArray_tAchievementInfo_ctor /* merge_units */
static inline void merge_flush_func_00354490(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00354490 */

/* merge_units: begin std_vector_tAchievementInfo_dtor_354560 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "base_dtor_chain.h"

DEFINE_BASE_DTOR_CHAIN(std_vector_tAchievementInfo_dtor_354560, std_vector_imp_tAchievementInfo_dtor_void)
static inline void merge_flush_func_00354560(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_tAchievementInfo_dtor_354560 */

/* merge_units: begin OwnedBuffer8_dtor_3545C0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "owned_buffer8_dtor.h"

/* Deleting destructor of a vector of trivially destructible elements (two inlined null tests). */
extern "C" char D_004AA5B8[];
extern "C" OwnedBuffer8* OwnedBuffer8_dtor_3545C0(OwnedBuffer8* self, short deleteFlag)
{
    if (self) {
        if (self) {
            self->last = 0;
            void* p = self->buffer;
            if (p) {
                if (p) {
                    AllocGuard guard;
                    cMemMan_Deallocate(0, p, D_004AA5B8, 0x64);
                }
            }
        }
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
static inline void merge_flush_func_003545C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end OwnedBuffer8_dtor_3545C0 */

/* merge_units: begin func_003546B0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_base_dtor.h"

/* Derived destructor: restore vtable, run base destructor, optionally delete. */
DEFINE_VTABLE_BASE_DTOR(GuiPersonnelScreen_dtor_3546B0, D_004DF0B0, GuiWidget_dtor)
static inline void merge_flush_func_003546B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003546B0 */

/* merge_units: begin func_00354710 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose03_types.h"

#if 0 /* merge_units */
extern int std_vector_imp_tAchievementInfo_ctor(FlaggedRel*);
#endif /* merge_units */
Rel * std_vector_imp_tAchievementInfo_ctor(); /* merge_units */



/* FlaggedRel constructor. */
FlaggedRel* cArray_tAchievementInfo_ctor(FlaggedRel* self) {
    std_vector_imp_tAchievementInfo_ctor(self);
    self->unk0C = 1;
    return self;
}
static inline void merge_flush_func_00354710(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00354710 */

/* merge_units: begin cArray_tAchievementInfo_dtor */
#pragma push /* merge_units */
#pragma cplusplus on
struct E354740 { char c[0x14]; };
struct O354740 { int x0; int count; E354740* data; };
extern "C" {
#if 0 /* merge_units */
extern char D_004AA5B8[];
#endif /* merge_units */
#define D_004AA5B8 ((char*)&D_004AA5B8) /* merge_units */

#if 0 /* merge_units */
void details_compressed_pair_imp_cAllocator_tAchievementInfo_int_1_first(O354740* v);
#endif /* merge_units */
void* details_compressed_pair_imp_cAllocator_tAchievementInfo_int_1_first(void* self); /* merge_units */
#define details_compressed_pair_imp_cAllocator_tAchievementInfo_int_1_first(a0) ((void)details_compressed_pair_imp_cAllocator_tAchievementInfo_int_1_first((void *)(a0))) /* merge_units */


#if 0 /* merge_units */
void cMemMan_Deallocate(int pool, void* p, char* file, int line);
#endif /* merge_units */
#define cMemMan_Deallocate(a0, a1, a2, a3) (cMemMan_Deallocate((a0), (a1), (a2), (a3))) /* merge_units */

#if 0 /* merge_units */
void operator_delete(void* p);
#endif /* merge_units */
#define operator_delete(a0) (operator_delete((a0))) /* merge_units */

}
extern "C" O354740* cArray_tAchievementInfo_dtor(O354740* self, short del)
{
    if (self) {
        if (self) {
            if (self) {
                E354740* b = self->data;
                E354740* e = b + self->count;
                E354740* p;
                while (b < e) {
                    e--;
                    details_compressed_pair_imp_cAllocator_tAchievementInfo_int_1_first(self);
                }
                self->count = 0;
                p = self->data;
                if (p) {
                    if (p) {
                        AllocGuard g;
                        cMemMan_Deallocate(0, p, D_004AA5B8, 0x64);
                    }
                }
            }
        }
        if (del > 0)
            operator_delete(self);
    }
    return self;
}
#undef D_004AA5B8 /* merge_units */
#undef details_compressed_pair_imp_cAllocator_tAchievementInfo_int_1_first /* merge_units */
#undef cMemMan_Deallocate /* merge_units */
#undef operator_delete /* merge_units */
static inline void merge_flush_func_00354740(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cArray_tAchievementInfo_dtor */

/* merge_units: begin func_00354880 */
#pragma push /* merge_units */
void* details_compressed_pair_imp_cAllocator_tAchievementInfo_int_1_first(void* self) {
    return self;
}

Rel* std_vector_imp_tAchievementInfo_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
static inline void merge_flush_func_00354880(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00354880 */

/* merge_units: begin func_003548B0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor: payload at +0xB0 (two members), strings at +0x78/+0x6C, base GuiWidget_dtor. */
extern "C" {
extern "C" void GuiPersonnelMenu_GetClassName();
extern "C" void GuiPersonnelMenu_IsClass();
extern "C" void GuiPersonnelScreen_ItemGainFocus();
extern "C" void GuiPersonnelScreen_ItemAction();
extern "C" void GuiPersonnelMenu_PreviousScreen();
extern "C" void GuiPersonnelMenu_onInput();
extern "C" void GuiPersonnelMenu_PopulateList();
extern "C" void GuiPersonnelMenu_onSleep();
extern "C" void GuiPersonnelMenu_onWake();
extern "C" void GuiPersonnelMenu_onAdd();
extern "C" void GuiPersonnelScreen_onMessage();
extern "C" void GuiWidget_FindPrevFocus();
extern "C" void GuiWidget_FindNextFocus();
extern "C" void GuiWidget_FindLastFocus();
extern "C" void GuiWidget_FindFirstFocus();
extern "C" void GuiWidget_onAction();
extern "C" void GuiWidget_onLoseFocus();
extern "C" void GuiWidget_onGainFocus();
extern "C" void GuiWidget_onAdvanceTime();
extern "C" void GuiWidget_onRender();
extern "C" void GuiWidget_onDeactivate();
extern "C" void GuiWidget_onActivate();
extern "C" void GuiWidget_onRemove();
extern "C" void GuiWidget_Load();
extern void * const D_004DF020[];
extern char D_004DF0B0[];
void operator_delete(void* allocation);

void* cFileMan_dtor(void* self, short flags);
void* String_Dtor(void* self, short deleteFlag);
void* GuiWidget_dtor(void* self, short deleteFlag);
}
struct O3548B0 { void* vtable; };
extern "C" O3548B0* GuiPersonnelMenu_dtor(O3548B0* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)D_004DF020);
        char* p = (char*)self + 0xB0;
        if (p) {
            cFileMan_dtor((char*)self + 0x194, -1);
            cFileMan_dtor((char*)self + 0xF8, -1);
        }
        char* a = (char*)self + 0x78;
        if (a)
            String_Dtor(a, 0);
        char* b = (char*)self + 0x6C;
        if (b)
            String_Dtor(b, 0);
        if (self) {
            self->vtable = D_004DF0B0;
            GuiWidget_dtor(self, 0);
        }
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const D_004DF020[28] = { (void*)0x0, (void*)0x0, (void*)GuiPersonnelMenu_dtor, (void*)GuiPersonnelMenu_onAdd, (void*)GuiWidget_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiPersonnelMenu_onWake, (void*)GuiPersonnelMenu_onSleep, (void*)GuiWidget_onGainFocus, (void*)GuiWidget_onLoseFocus, (void*)GuiPersonnelMenu_onInput, (void*)GuiWidget_onRender, (void*)GuiWidget_onAction, (void*)GuiWidget_onAdvanceTime, (void*)GuiPersonnelScreen_onMessage, (void*)GuiWidget_Load, (void*)GuiWidget_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiPersonnelMenu_GetClassName, (void*)GuiPersonnelMenu_IsClass, (void*)GuiPersonnelMenu_PopulateList, (void*)GuiPersonnelScreen_ItemGainFocus, (void*)GuiPersonnelScreen_ItemAction, (void*)GuiPersonnelMenu_PreviousScreen, (void*)0x0 };
static inline void merge_flush_func_003548B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003548B0 */
