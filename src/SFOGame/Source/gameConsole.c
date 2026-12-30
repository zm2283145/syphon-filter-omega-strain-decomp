/*
 * SFOGame/Source/gameConsole: 12 files, 00288510-00288D40
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00288510 */
#pragma push /* merge_units */
#include "region.h"

#pragma cplusplus on
#pragma opt_strength_reduction off
#include "types.h"
struct Vec_288510 { int m0; int size; char** data; unsigned char owns; int Size() const { return size; } };
#if REGION_KOR
struct Mc_288510 { char pad[0x5A1]; unsigned char a; unsigned char b; unsigned char c; char pad5A4[8]; int slotId; }; /* Korean: bytes 4 higher; card slot id at 0x5AC */
extern "C" int KOR_004979F0; /* slot id the cached answer belongs to */
extern "C" unsigned char KOR_005134E0; /* cached answer */
#else
struct Mc_288510 { char pad[0x59D]; unsigned char a; unsigned char b; unsigned char c; };
#endif
struct Wrap_288510 { Mc_288510* p; };
extern "C" {
extern Wrap_288510 nDevices_mMemCard;
extern char D_00499C70[];
#if 0 /* merge_units */
Vec_288510* std_vector_charPtr_ctor_void_2(Vec_288510* v);
#endif /* merge_units */
Rel* std_vector_charPtr_ctor_void_2(Rel* r); /* merge_units */
#define std_vector_charPtr_ctor_void_2(a0) ((Vec_288510 *)std_vector_charPtr_ctor_void_2((Rel *)(a0))) /* merge_units */

void* std_vector_charPtr_dtor_void_2(void* v, short del);
void cMemCard_GetFilenames(Wrap_288510* o, Vec_288510* v);
#if REGION_PAL || REGION_KOR
int cMemCard_IconExists(Wrap_288510* o);
#endif
#if 0 /* merge_units */
char** std_vector_charPtr_opIndex_uint_2(Vec_288510* v, int i);
#endif /* merge_units */
int* std_vector_charPtr_opIndex_uint_2(PtrVec* v, int i); /* merge_units */
#define std_vector_charPtr_opIndex_uint_2(a0, a1) ((char * *)std_vector_charPtr_opIndex_uint_2((PtrVec *)(a0), (a1))) /* merge_units */

char* strchr(const char* s, int c);
int AgentFile_DecodeName(const unsigned char* in, char* out, int* digit, int max);
}
/* Returns whether the memory card holds at least one valid saved agent file. */
extern "C" unsigned char GuiTitleScreen_SavedAgentExists(void)
{
    Wrap_288510* w = &nDevices_mMemCard;
    unsigned char ok = (w->p->a && w->p->b) && REGION_KSEL(REGION_SEL(w->p->c, cMemCard_IconExists(w)), cMemCard_IconExists(w));
#if REGION_KOR
    /* Korean: the answer is cached per card slot id */
    if (KOR_004979F0 == w->p->slotId) {
        if (!ok) KOR_005134E0 = 0;
        return KOR_005134E0;
    }
    KOR_004979F0 = w->p->slotId;
#endif
    if (ok) {
        Vec_288510 v;
        char name[16];
        int digit;
        int i;
        ok = 0;
        std_vector_charPtr_ctor_void_2(&v);
        v.owns = 1;
        cMemCard_GetFilenames(w, &v);
        for (i = 0; i < v.Size(); i++) {
            if (!strchr(v.data[i], '.') && ((D_00499C70 + 1)[**std_vector_charPtr_opIndex_uint_2(&v, i)] & 4) &&
                AgentFile_DecodeName((unsigned char*)v.data[i], name, &digit, 0x10)) {
                ok = 1;
                break;
            }
        }
        std_vector_charPtr_dtor_void_2(&v, -1);
    }
#if REGION_KOR
    KOR_005134E0 = ok;
#endif
    return ok;
}
#undef std_vector_charPtr_ctor_void_2 /* merge_units */
#undef std_vector_charPtr_opIndex_uint_2 /* merge_units */
static inline void merge_flush_func_00288510(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00288510 */

/* merge_units: begin func_00288670 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "base_dtor_chain.h"

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(cArray_charPtr_dtor_void_2, std_vector_imp_charPtr_1_dtor_void_2)
static inline void merge_flush_func_00288670(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00288670 */

/* merge_units: begin func_002886D0 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "buf_holder_dtor.h"

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR_SHALLOW(std_vector_imp_charPtr_1_dtor_void_2)
static inline void merge_flush_func_002886D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002886D0 */

/* merge_units: begin func_002887C0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR(std_vector_charPtr_dtor_void_2)
static inline void merge_flush_func_002887C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002887C0 */

/* merge_units: begin func_002888B0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose01_types.h"

extern void* gGameSystem;
extern int Game_CountAttractMovies(void*);
extern int GuiWidget_onAdd(Unk288A80*);

int* std_vector_charPtr_opIndex_uint_2(PtrVec* v, int i) {
    return v->data + i;
}

Rel* std_vector_charPtr_ctor_void_2(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}

/* Base update, then record whether an agent is selected. */
int GuiTitleScreen_onAdd(Unk288A80* self) {
    int selected;

    GuiWidget_onAdd(self);
#if REGION_KOR
    self->unk48 = 0;
#else
    selected = Game_CountAttractMovies(&gGameSystem);
    self->unk48 = selected != 0;
    return selected;
#endif
}
static inline void merge_flush_func_002888B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002888B0 */

/* merge_units: begin func_00288920 */
#pragma push /* merge_units */
#pragma cplusplus on
struct W_00288920 { char pad[0x14]; unsigned short flags; };
struct Scr_00288920 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void* GetFocus();
    char pad[0x10];
    unsigned short flags;
};
extern "C" {
extern char* D_0048B3E8;
extern char* D_0048B3F0;
extern char* D_0048B3F8;
W_00288920* GuiWidget_FindChild_charP(Scr_00288920* s, char* name);
void* Gui_Canvas(void);
void GuiCanvas_SetFocus(void* stack, void* w);
}
extern "C" void GuiTitleScreen_EnableButtons(Scr_00288920* self, int on)
{
    char* names[3] = { D_0048B3E8, D_0048B3F0, D_0048B3F8 };
    unsigned int i;
    for (i = 0; i < 3; i++) {
        W_00288920* w = GuiWidget_FindChild_charP(self, names[i]);
        if (w) {
            if (on)
                w->flags |= 4;
            else
                w->flags &= ~4;
        }
    }
    if (self->flags & 8)
        GuiCanvas_SetFocus(Gui_Canvas(), self->GetFocus());
}
static inline void merge_flush_func_00288920(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00288920 */

/* merge_units: begin func_00288A40 */
#pragma push /* merge_units */
typedef struct TimedObj {
    char pad[0x4C];
    float seconds;
} TimedObj;

extern void* cTimer_GetMillisecondTime(TimedObj* self);
extern float _f_ulltof(void* src);

/* Caches a millisecond value from the source as seconds at +0x4C. */
void GuiTitleScreen_ResetTimer(TimedObj* self) {
    self->seconds = _f_ulltof(cTimer_GetMillisecondTime(self)) / 1000.0f;
}
static inline void merge_flush_func_00288A40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00288A40 */

/* merge_units: begin func_00288A80 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void* GuiTitleScreen_vtable;
#endif /* merge_units */
extern char GuiTitleScreen_vtable []; /* merge_units */
#define GuiTitleScreen_vtable (*(void **)&GuiTitleScreen_vtable) /* merge_units */

#if 0 /* merge_units */
extern void GuiWidget_ctor(Unk288A80*);
#endif /* merge_units */
void GuiWidget_ctor(void* self); /* merge_units */
#define GuiWidget_ctor(a0) (GuiWidget_ctor((void *)(a0))) /* merge_units */


Unk288A80* GuiTitleScreen_ctor(Unk288A80* self) {
    GuiWidget_ctor(self);
    self->vtable = &GuiTitleScreen_vtable;
    self->unk48 = 0;
    self->unk4C = 0;
    self->unk50 = -2;
    return self;
}
#undef GuiTitleScreen_vtable /* merge_units */
#undef GuiWidget_ctor /* merge_units */
static inline void merge_flush_func_00288A80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00288A80 */

/* merge_units: begin func_00288AD0 */
#pragma push /* merge_units */
/* Short/long string header: bit 0 = long form, bits 1-7 = inline length. */
typedef struct StrHdr {
    unsigned isLong : 1;
    unsigned shortLen : 7;
    int longLen;
} StrHdr;

extern int strlen(const char* s); /* strlen */
extern void std_basic_string_char_char_traits_char_compare_uint_uint_charP_uint(StrHdr* str, int pos, int count, const char* src, int srcLen);

/* String assign from a C string: replaces the whole contents with cstr. */
void String_AssignCStr(StrHdr* str, const char* cstr) {
    int srcLen = strlen(cstr);
    int len;
    if (*(int*)str & 1) {
        len = str->longLen;
    } else {
        len = (unsigned char)str->shortLen;
    }
    std_basic_string_char_char_traits_char_compare_uint_uint_charP_uint(str, 0, len, cstr, srcLen);
}
static inline void merge_flush_func_00288AD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00288AD0 */

/* merge_units: begin func_00288B40 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "string_compare_range.h"

/* String compare of a substring against a buffer. */
extern "C" { char D_004A9630[] = "string compare: pos > len"; }
DEFINE_STRING_COMPARE_RANGE(String_Compare_288B40, D_004A9630)
static inline void merge_flush_func_00288B40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00288B40 */

/* merge_units: begin func_00288C70 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_new_init.h"

/* Factory: allocate, run the base constructor, set the vtable and members. */
extern "C" { char D_004A9660[] = "guiWidget.hh"; }
DEFINE_GUARDED_NEW_VT_INIT(ConcreteWidgetClassRep_GuiTitleScreen_Create, 0x54, D_004A9660, GuiWidget_ctor, GuiTitleScreen_vtable,
                           GN_B(0x48, 0); GN_W(0x4C, 0); GN_W(0x50, -2))
static inline void merge_flush_func_00288C70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00288C70 */

/* merge_units: begin func_00288D40 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_base_dtor.h"

/* Derived destructor: restore vtable, run base destructor, optionally delete. */
extern "C" {
extern "C" void GuiAccountLogin_IsClass();
extern "C" void GuiAccountLogin_GetClassName();
extern "C" void GuiAccountLogin_SaveDone();
extern "C" void GuiAccountLogin_onInput();
extern "C" void GuiAccountLogin_onMessage();
extern "C" void GuiAccountLogin_Deactivate();
extern "C" void GuiAccountLogin_Activate();
extern "C" void GuiAccountLogin_Wake();
extern "C" void GuiAccountLogin_onAdd();
extern "C" void GuiScreen_PollLobby();
extern "C" void GuiLobbyScreen_onAdvanceTime();
extern "C" void GuiScreen_Sleep();
extern "C" void GuiWidget_FindPrevFocus();
extern "C" void GuiWidget_FindNextFocus();
extern "C" void GuiWidget_FindLastFocus();
extern "C" void GuiWidget_FindFirstFocus();
extern "C" void GuiWidget_onAction();
extern "C" void GuiWidget_onLoseFocus();
extern "C" void GuiWidget_onGainFocus();
extern "C" void GuiWidget_onRender();
extern "C" void GuiWidget_onDeactivate();
extern "C" void GuiWidget_onActivate();
extern "C" void GuiWidget_onRemove();
extern "C" void GuiWidget_Load();
extern void * const D_004DD120[];
void* GuiLobbyScreen_dtor(void* self, short deleteFlag);
}
extern "C" VtableObject* GuiAccountLogin_dtor(VtableObject* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)D_004DD120);
        GuiLobbyScreen_dtor(self, 0);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const D_004DD120[28] = { (void*)0x0, (void*)0x0, (void*)GuiAccountLogin_dtor, (void*)GuiAccountLogin_onAdd, (void*)GuiWidget_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiAccountLogin_Wake, (void*)GuiScreen_Sleep, (void*)GuiWidget_onGainFocus, (void*)GuiWidget_onLoseFocus, (void*)GuiAccountLogin_onInput, (void*)GuiWidget_onRender, (void*)GuiWidget_onAction, (void*)GuiLobbyScreen_onAdvanceTime, (void*)GuiAccountLogin_onMessage, (void*)GuiWidget_Load, (void*)GuiWidget_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiAccountLogin_GetClassName, (void*)GuiAccountLogin_IsClass, (void*)GuiAccountLogin_SaveDone, (void*)GuiScreen_PollLobby, (void*)GuiAccountLogin_Activate, (void*)GuiAccountLogin_Deactivate, (void*)0x0 };
static inline void merge_flush_func_00288D40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00288D40 */
