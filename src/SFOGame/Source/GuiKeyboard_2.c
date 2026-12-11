/*
 * SFOGame/Source/GuiKeyboard
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0032C110 */
#pragma push /* merge_units */
#include "region.h"

/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

int GuiWidget_GetInterface(char* self) {
    return *(int*)(self + 68);
}
static inline void merge_flush_func_0032C110(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032C110 */

/* merge_units: begin GuiKeyboard_GetKeyChar */
#pragma push /* merge_units */
typedef struct E32C120 { unsigned short from; unsigned short to; } E32C120;
typedef struct M32C120 { char p0[4]; E32C120* data; int count; } M32C120;
typedef struct O32C120 { char p0[REGION_KSEL(REGION_SEL(0x98, 0xa0), 0xa0)]; M32C120* map; } O32C120;
typedef struct I32C120 { char p0[2]; unsigned short keys[4]; unsigned char flags; } I32C120;
#if 0 /* merge_units */
extern int GuiKeyboard_GetModifierIndex(O32C120* o, I32C120* it);
#endif /* merge_units */
int GuiKeyboard_GetModifierIndex(); /* merge_units */



extern int CharMap_Lookup(unsigned short key);
/* Maps the item's key through the object's remap table (0xFF when unmapped and strict). */
int GuiKeyboard_GetKeyChar(O32C120* o, I32C120* it, int strict)
{
    int k = GuiKeyboard_GetModifierIndex(o, it);
    unsigned short key = it->keys[k];
    M32C120* m = o->map;
    if (m) {
        int i;
        for (i = 0; i < m->count; i++) {
            if (key == m->data[i].from) return CharMap_Lookup(m->data[i].to);
        }
        if (strict) return 0xFF;
    }
    return CharMap_Lookup(key);
}
static inline void merge_flush_GuiKeyboard_GetKeyChar(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiKeyboard_GetKeyChar */

/* merge_units: begin GuiKeyboard_FindSpecialKey */
#pragma push /* merge_units */
typedef struct E32C1E0 { unsigned short key; char p2[10]; } E32C1E0;
typedef struct T32C1E0 { char p0[8]; E32C1E0* data; int count; } T32C1E0;
typedef struct O32C1E0 { char p0[REGION_KSEL(REGION_SEL(0x90, 0x98), 0x98)]; T32C1E0* tab; } O32C1E0;
typedef struct I32C1E0 { char p0[2]; unsigned short keys[4]; unsigned char flags; } I32C1E0;
#if 0 /* merge_units */
extern int GuiKeyboard_GetModifierIndex(O32C1E0* o, I32C1E0* it);
#endif /* merge_units */
int GuiKeyboard_GetModifierIndex(); /* merge_units */




/* Looks up the table entry for the item's key in its current mode. */
E32C1E0* GuiKeyboard_FindSpecialKey(O32C1E0* o, I32C1E0* it)
{
    int k = GuiKeyboard_GetModifierIndex(o, it);
    if (it->flags & (4 << k)) {
        T32C1E0* t = o->tab;
        int i;
        for (i = 0; i < t->count; i++) {
            if (it->keys[k] == t->data[i].key) return &t->data[i];
        }
    }
    return 0;
}
static inline void merge_flush_GuiKeyboard_FindSpecialKey(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiKeyboard_FindSpecialKey */

/* merge_units: begin GuiKeyboard_IsModifierActive */
#pragma push /* merge_units */
typedef struct MaskObj { char pad[0xA]; unsigned char mask; } MaskObj;
#if 0 /* merge_units */
extern int GuiKeyboard_GetModifierIndex(void* self, MaskObj* obj);
#endif /* merge_units */
int GuiKeyboard_GetModifierIndex(); /* merge_units */





/* Tests the mask bit (4 << slot) of obj, where slot comes from GuiKeyboard_GetModifierIndex. */
int GuiKeyboard_IsModifierActive(void* self, MaskObj* obj)
{
    int slot = GuiKeyboard_GetModifierIndex(self, obj);
    return (obj->mask & (4 << slot)) != 0;
}
static inline void merge_flush_GuiKeyboard_IsModifierActive(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiKeyboard_IsModifierActive */

/* merge_units: begin func_0032C2D0 */
#pragma push /* merge_units */
typedef struct O32C2D0 { char p0[REGION_KSEL(REGION_SEL(0xE4, 0xec), 0xec)]; unsigned int flags; } O32C2D0;
typedef struct I32C2D0 { char p0[0xA]; unsigned char flags; } I32C2D0;
/* Picks which of the item's key slots (0-3) applies for the object's current mode bits. */
int GuiKeyboard_GetModifierIndex(O32C2D0* o, I32C2D0* it)
{
    unsigned int f = o->flags;
    int r;
    if (f & 4) {
        r = 2;
        if (f & 2) {
            if (it->flags & 2) r = 3;
            if (f & 1) r = (r == 3) ? 2 : 3;
        } else {
            if (f & 1) r = 3;
        }
    } else {
        r = 0;
        if (f & 2) {
            if (it->flags & 1) r = 1;
            if (f & 1) r = (r ^ 1) != 0;
        } else {
            if (f & 1) r = 1;
        }
    }
    return r;
}
static inline void merge_flush_func_0032C2D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032C2D0 */

/* merge_units: begin func_0032C390 */
#pragma push /* merge_units */
typedef struct SS_C390 { unsigned char lng : 1; unsigned char len : 7; } SS_C390;
typedef struct Str_C390 { union { SS_C390 s; unsigned int w; } h; int size; char* data; } Str_C390;
typedef struct Menu_C390 { char p0[0x48]; Str_C390 name; char p54[0x38]; int sel; } Menu_C390;
typedef struct Remap_C390 { unsigned short from; unsigned short to; } Remap_C390;
typedef struct Entry_C390 { unsigned short key; char p2[2]; Remap_C390* data; int count; } Entry_C390;
typedef struct Item_C390 { char p0[2]; unsigned short keys[4]; unsigned char flags; char pB; } Item_C390;
typedef struct Table_C390 { Item_C390* items; int p4; Entry_C390* data; int count; } Table_C390;
typedef struct Self_C390 {
    char p0[0x4C];
    Menu_C390* menu;
    int max;
#if REGION_PAL || REGION_KOR
    int f54;
    char p58[0xC];
    int f64;
    char p68[0x18];
#else
    char p54[0x24];
#endif
    int* types;
    char p7C[0xC];
    int* index;
    char p8C[4];
    Table_C390* tab;
    char p94[4];
    Entry_C390* cur;
    unsigned char b9C;
    char p9D[0x44];
    unsigned char bE1;
    char pE2[2];
    unsigned int flags;
} Self_C390;
typedef struct Arg_C390 { char p0[0x10]; int id; } Arg_C390;

extern void GuiKeyboard_Close(Self_C390* self, int v);
#if 0 /* merge_units */
extern void GuiKeyboard_Relabel(Self_C390* self, unsigned int flags);
#endif /* merge_units */
void GuiKeyboard_Relabel(void*, unsigned int); /* merge_units */


#if 0 /* merge_units */
extern int GuiKeyboard_GetModifierIndex(Self_C390* self, Item_C390* it);
#endif /* merge_units */




extern int GuiKeyboard_IsCharAllowed(Self_C390* self, unsigned char c);
extern void GuiTextEditWidget_SetCursorPos(Menu_C390* m, int sel);
extern void GuiTextEditWidget_RemoveCharAtCursor(Menu_C390* m, int sel);
extern void GuiTextEditWidget_InsertAtCursor(Menu_C390* m, char* s);
extern void GuiWidget_SendParentsMessage(Self_C390* self, int a, int b, int c);
extern int GuiWidget_onMessage(Self_C390* self, Arg_C390* arg, unsigned short msg, int a3, int param);

static inline int StrSize(Str_C390* s) { return (s->h.w & 1) ? s->size : (unsigned char)s->h.s.len; }

static inline Entry_C390* Lookup(Self_C390* o, Item_C390* it)
{ extern int GuiKeyboard_GetModifierIndex(Self_C390* self, Item_C390* it); /* merge_units */
    int k = GuiKeyboard_GetModifierIndex(o, it);
    if (it->flags & (4 << k)) {
        Table_C390* t = o->tab;
        int i;
        for (i = 0; i < t->count; i++) {
            if (it->keys[k] == t->data[i].key) return &t->data[i];
        }
    }
    return 0;
}

static inline unsigned char Remap(Self_C390* o, Item_C390* it)
{ extern int GuiKeyboard_GetModifierIndex(Self_C390* self, Item_C390* it); /* merge_units */
    int k = GuiKeyboard_GetModifierIndex(o, it);
    unsigned short key = it->keys[k];
    Entry_C390* m = o->cur;
    if (m) {
        int i;
        for (i = 0; i < m->count; i++) {
            if (key == m->data[i].from) return CharMap_Lookup(m->data[i].to);
        }
        return 0xFF;
    }
    return CharMap_Lookup(key);
}

#if REGION_PAL || REGION_KOR
extern void std_basic_string_char_char_traits_char_ctor_basicstringR(Str_C390* d, Str_C390* s);
extern int func_pal_0041ED90(Str_C390* s);
extern void String_Dtor(Str_C390* s, int f);
#endif
int GuiKeyboard_HandleEvent(Self_C390* self, Arg_C390* arg, unsigned short msg, int a3, int param)
{ extern void GuiKeyboard_Relabel(Self_C390* self, unsigned int flags); extern int GuiKeyboard_GetModifierIndex(Self_C390* self, Item_C390* it); /* merge_units */
    if (msg == 0x2000) {
        GuiKeyboard_Close(self, 0);
        return 1;
    }
    if (msg == 2) {
        int id = arg->id;
        unsigned char ok;
        Entry_C390* prev = self->cur;
        if (id != -1) {
            unsigned char ch = 0xFF;
            unsigned char found;
            int type;
            ok = 1;
            found = 0;
            type = self->types[id];
            switch (type) {
            case 0x3EC:
            case 0x428:
                if (self->b9C) {
                    GuiKeyboard_Relabel(self, (self->flags & 4) ? self->flags & ~4 : self->flags | 4);
#if REGION_KOR
                    self->cur = 0;
#endif
                } else {
                    ok = 0;
                }
                break;
            case 0x39:
                GuiKeyboard_Relabel(self, (self->flags & 2) ? self->flags & ~2 : self->flags | 2);
                break;
            case 0x3EA:
            case 0x408:
                if (self->flags & 1) {
                    GuiKeyboard_Relabel(self, self->flags & ~1);
                    self->bE1 = 0;
                } else {
                    GuiKeyboard_Relabel(self, self->flags | 1);
                    self->bE1 = 1;
                }
                break;
            case 0x2A:
#if REGION_KOR
                self->cur = 0;
                if (self->menu) GuiTextEditWidget_RemoveCharAtCursor(self->menu, 0);
#else
                if (self->menu) GuiTextEditWidget_RemoveCharAtCursor(self->menu, 0);
                self->cur = 0;
#endif
                break;
            case 0x28:
                GuiKeyboard_Close(self, 1);
                break;
            case 0x4F:
                GuiTextEditWidget_SetCursorPos(self->menu, self->menu->sel + 1);
                self->cur = 0;
                break;
            case 0x50:
                if (self->menu->sel != 0) GuiTextEditWidget_SetCursorPos(self->menu, self->menu->sel - 1);
                self->cur = 0;
                break;
            default:
                ok = 0;
                found = 1;
                {
                    int idx = self->index[id];
                    if (idx != -1) {
                        Item_C390* it = &self->tab->items[idx];
                        int slot = GuiKeyboard_GetModifierIndex(self, it);
                        if (it->flags & (4 << slot)) {
#if REGION_PAL || REGION_KOR
                            if (self->cur == Lookup(self, it)) {
                                self->cur = 0;
                            } else {
                                self->cur = Lookup(self, it);
                            }
#else
                            self->cur = Lookup(self, it);
#endif
                        } else {
                            ch = Remap(self, it);
                            self->cur = 0;
                        }
                    }
                }
                break;
            }
            if (prev != self->cur) GuiKeyboard_Relabel(self, self->flags);
            if (self->menu && found && ch != 0xFF) {
#if REGION_PAL || REGION_KOR
#if REGION_KOR
                char buf[16]; /* Korean: a wider character buffer, declared first */
#endif
                Str_C390 s;
                unsigned char allowed = 0;
                std_basic_string_char_char_traits_char_ctor_basicstringR(&s, &self->menu->name);
                if (func_pal_0041ED90(&s) && self->f54 - StrSize(&s) > self->f64) {
                    allowed = GuiKeyboard_IsCharAllowed(self, ch);
                }
                if (allowed && StrSize(&self->menu->name) < self->max) {
#if !REGION_KOR
                    char buf[2];
#endif
                    buf[0] = ch;
                    buf[1] = 0;
                    GuiTextEditWidget_InsertAtCursor(self->menu, buf);
                    ok = 1;
                } else {
                    ok = 0;
                }
                if (self->bE1) GuiKeyboard_Relabel(self, (self->flags & 1) ? self->flags & ~1 : self->flags | 1);
                self->bE1 = 0;
                String_Dtor(&s, 0);
#else
                if ((unsigned char)GuiKeyboard_IsCharAllowed(self, ch) && StrSize(&self->menu->name) < self->max) {
                    char buf[2];
                    buf[0] = ch;
                    buf[1] = 0;
                    GuiTextEditWidget_InsertAtCursor(self->menu, buf);
                    ok = 1;
                } else {
                    ok = 0;
                }
                if (self->bE1) GuiKeyboard_Relabel(self, (self->flags & 1) ? self->flags & ~1 : self->flags | 1);
                self->bE1 = 0;
#endif
            }
            if (ok) {
                GuiWidget_SendParentsMessage(self, 0x10, 1, 0);
            } else {
                GuiWidget_SendParentsMessage(self, 0x10, 4, 0);
            }
            return 1;
        }
    }
    if (msg == 0x10 && a3 == 1) return 1;
    return GuiWidget_onMessage(self, arg, msg, a3, param);
}
static inline void merge_flush_func_0032C390(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032C390 */

/* merge_units: begin func_0032C860 */
#pragma push /* merge_units */
typedef struct Kb_32C860 { char pad[0x94]; int mods; } Kb_32C860;
typedef struct Self_32C860 {
    char p0[REGION_KSEL(REGION_SEL(0x9C, 0xa4), 0xa4)];
    unsigned char b9C;
    char p9D[0x44];
    unsigned char bE1;
    char pE2[2];
    unsigned int flags;
    unsigned int mods;
} Self_32C860;
extern unsigned char D_0055A701;
extern Kb_32C860 D_0055A700;
extern void GuiWidget_onAdvanceTime(Self_32C860* self);
#if 0 /* merge_units */
extern void GuiKeyboard_Relabel(Self_32C860* self, unsigned int flags);
#endif /* merge_units */




extern void GuiKeyboard_UpdateStateKeys(Self_32C860* self);

void GuiKeyboard_Update(Self_32C860* self)
{ extern void GuiKeyboard_Relabel(Self_32C860* self, unsigned int flags); /* merge_units */
    Kb_32C860* k;
    GuiWidget_onAdvanceTime(self);
    k = &D_0055A700;
    if (D_0055A701) {
        int m = k->mods;
        unsigned int f = 0;
        unsigned char changed;
#if !REGION_KOR /* Korean: the alternate-layout modifier keys are not polled */
        if (self->b9C && ((m & 4) || (m & 0x40))) f |= 4;
#endif
        if ((m & 2) || (m & 0x20)) f |= 1;
        changed = 0;
        if ((f & self->flags) != f) {
            if (f & 1) self->bE1 = 0;
            self->flags |= f;
            changed = 1;
        }
        if (self->mods != f) {
            if (!(f & 1) && (self->mods & 1)) {
                self->bE1 = 0;
                self->flags &= ~1;
                changed = 1;
            }
            if (!(f & 4) && (self->mods & 4)) {
                self->flags &= ~4;
                changed = 1;
            }
        }
        self->mods = f;
        if (changed) GuiKeyboard_Relabel(self, self->flags);
    }
    GuiKeyboard_UpdateStateKeys(self);
}
static inline void merge_flush_func_0032C860(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032C860 */

/* merge_units: begin func_0032C9A0 */
#pragma push /* merge_units */
typedef struct Mgr { char pad[0x68]; unsigned int flags; } Mgr;
extern void GuiWidget_onSleep(void* self);
#if 0 /* merge_units */
extern Mgr* Gui_Canvas(void);
#endif /* merge_units */
void* Gui_Canvas(void); /* merge_units */


extern void GuiWidget_SendMessage(void* self, Mgr* mgr, int a, int b, int c);

/* Runs base setup, clears manager flag 0x40, then registers self with the manager. */
void GuiKeyboard_Sleep(void* self)
{ extern Mgr* Gui_Canvas(void); /* merge_units */
    GuiWidget_onSleep(self);
    Gui_Canvas()->flags &= ~REGION_KSEL(0x40, 0x20);
    GuiWidget_SendMessage(self, Gui_Canvas(), 0x10, 3, 0);
}
static inline void merge_flush_func_0032C9A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032C9A0 */

/* merge_units: begin func_0032CA00 */
#pragma push /* merge_units */
#pragma cplusplus on

struct VC_32CA00 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); };
struct W_32CA00;
struct Stack_32CA00 { char p0[0x20]; W_32CA00* focus; char p24[0x44]; unsigned int flags; };
struct Vec_32CA00 { int p0; int p4; W_32CA00** data; };
struct Menu_32CA00 { char p0[0x78]; char* slider; };
struct Self_32CA00 {
    char p0[0x20];
    W_32CA00* focus;
    char p24[0x28];
    Menu_32CA00* menu;
    char p50[REGION_KSEL(REGION_SEL(0xC, 0x10), 0x10)];
    int sel;
#if REGION_KOR || REGION_PAL
    int kor64;
#endif
    Vec_32CA00 vec;
    char p6C[0x75];
    unsigned char bE1;
    char pE2[6];
    unsigned int mods;
};

extern "C" {
void GuiWidget_onWake(Self_32CA00* self);
#if 0 /* merge_units */
void GuiKeyboard_Relabel(Self_32CA00* self, unsigned int flags);
#endif /* merge_units */
namespace mu_func_0032CA00 { extern "C" void GuiKeyboard_Relabel(Self_32CA00* self, unsigned int flags); } /* merge_units */
#define GuiKeyboard_Relabel mu_func_0032CA00::GuiKeyboard_Relabel /* merge_units */



#if 0 /* merge_units */
Stack_32CA00* Gui_Canvas(void);
#endif /* merge_units */
namespace mu_func_0032CA00 { extern "C" Stack_32CA00* Gui_Canvas(void); } /* merge_units */
#define Gui_Canvas mu_func_0032CA00::Gui_Canvas /* merge_units */



W_32CA00*** std_vector_pod_int_data(Vec_32CA00* v);
#if 0 /* merge_units */
VC_32CA00* GuiWidget_GetInterface(W_32CA00* w);
#endif /* merge_units */
namespace mu_func_0032CA00 { extern "C" VC_32CA00* GuiWidget_GetInterface(W_32CA00* w); } /* merge_units */
#define GuiWidget_GetInterface mu_func_0032CA00::GuiWidget_GetInterface /* merge_units */



int GuiKeyboard_IsSpecialKey(Self_32CA00* self, W_32CA00* w);
}

static inline float clamp01(float x) { float lo = 0.0f; float hi = 1.0f; asm { max.s lo, x, lo; min.s lo, lo, hi } return lo; }

static inline W_32CA00* At(Vec_32CA00* v, int i) { return (*std_vector_pod_int_data(v))[i]; }

static inline void Focus(Self_32CA00* self, W_32CA00* w)
{
    Stack_32CA00* ss = Gui_Canvas();
    if (w != ss->focus) {
        if (ss->focus) GuiWidget_GetInterface(ss->focus)->v8();
        ss->focus = w;
        if (w) {
            if (!GuiKeyboard_IsSpecialKey(self, w)) GuiWidget_GetInterface(w)->v7();
        }
    }
}

extern "C" void GuiKeyboard_Wake(Self_32CA00* self)
{
    GuiWidget_onWake(self);
    self->sel = 0;
    self->bE1 = 0;
    self->mods = 0;
    GuiKeyboard_Relabel(self, 0);
    Gui_Canvas();
    Focus(self, At(&self->vec, self->sel));
    self->focus = self->vec.data[self->sel];
    Gui_Canvas()->flags |= REGION_KSEL(0x40, 0x20);
    {
        char* s = self->menu->slider;
        if (s) *(float*)(s + 0x54) = clamp01(0.2f);
    }
}
#undef GuiKeyboard_Relabel /* merge_units */
#undef Gui_Canvas /* merge_units */
#undef GuiWidget_GetInterface /* merge_units */
static inline void merge_flush_func_0032CA00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032CA00 */

/* merge_units: begin func_0032CB40 */
#pragma push /* merge_units */
/* GuiKeyboard_onAdd: build the on-screen keyboard: collect the key widgets of the five rows, then fill the
 * up/down/left/right neighbour tables and the label table for every key. */
#pragma cplusplus on
#include "gui_traversal_types.h"

struct KW {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual int IsA(void* type);
    char pad4[0x10 - 4];
    int index;            /* 0x10 */
    unsigned short flags; /* 0x14 */
    char pad16[0x28 - 0x16];
    ChildList children;   /* 0x28 */
    char pad34[0x88 - 0x34];
    unsigned char b88;
};
struct PVec { unsigned int cap; unsigned int count; KW** data; int pad; };
struct PIt { KW** p; };
struct IVec { unsigned int cap; unsigned int count; int* data; int pad; };
struct KSelf {
    char pad0[0x48];
    KW* w48;
    KW* w4C;
    char pad50[REGION_KSEL(REGION_SEL(4, 8), 8)];
    int x54;
    int x58;
    char pad5C[REGION_KSEL(REGION_SEL(4, 8), 8)];
    PVec keys;     /* 0x60 */
    IVec labels;   /* 0x70 */
    char pad80[0xA0 - 0x80];
    IVec up;       /* 0xA0 */
    IVec down;     /* 0xB0 */
    IVec left;     /* 0xC0 */
    IVec right;    /* 0xD0 */
};

extern "C" {
void GuiWidget_onAdd(KSelf* self);
KW* GuiWidget_FindChild_charP(KSelf* self, char* name);
void std_list_deleter_voidPtr_begin_void(ChildIterator* result, ChildList* list);
void std_list_GuiWidgetPtr_generic_iterator_ctor(ChildIterator* result, const ChildIterator* source);
void std_list_GuiWidgetPtr_end(ChildIterator* result, ChildList* list);
void cLListIterator_GuiWidgetPtr_ctor_listR(ChildIterator* result, const ChildIterator* source);
#if 0 /* merge_units */
void PtrVector_PushBack_32D0B0(PVec* v, KW** w);
#endif /* merge_units */
int PtrVector_PushBack_32D0B0(PtrVec* v, int* value); /* merge_units */
namespace mu_func_0032CB40 { extern "C" void PtrVector_PushBack_32D0B0(PVec* v, KW** w); } /* merge_units */
#define PtrVector_PushBack_32D0B0 mu_func_0032CB40::PtrVector_PushBack_32D0B0 /* merge_units */


#if 0 /* merge_units */
KW** PtrVector_Begin_32D0A0(PVec* v);
#endif /* merge_units */
int* PtrVector_Begin_32D0A0(PtrVec* v); /* merge_units */
namespace mu_func_0032CB40 { extern "C" KW** PtrVector_Begin_32D0A0(PVec* v); } /* merge_units */
#define PtrVector_Begin_32D0A0 mu_func_0032CB40::PtrVector_Begin_32D0A0 /* merge_units */


#if 0 /* merge_units */
void PtrVector_Pointer2Iterator_32D090(PIt* out, PVec* v, KW*** p);
#endif /* merge_units */
void PtrVector_Pointer2Iterator_32D090(Iter* out, void* self, Iter* src); /* merge_units */
namespace mu_func_0032CB40 { extern "C" void PtrVector_Pointer2Iterator_32D090(PIt* out, PVec* v, KW*** p); } /* merge_units */
#define PtrVector_Pointer2Iterator_32D090 mu_func_0032CB40::PtrVector_Pointer2Iterator_32D090 /* merge_units */


#if 0 /* merge_units */
void PtrVector_End_32D050(PIt* out, PVec* v);
#endif /* merge_units */
void PtrVector_End_32D050(Iter* out, PtrVec* v); /* merge_units */
namespace mu_func_0032CB40 { extern "C" void PtrVector_End_32D050(PIt* out, PVec* v); } /* merge_units */
#define PtrVector_End_32D050 mu_func_0032CB40::PtrVector_End_32D050 /* merge_units */


#if 0 /* merge_units */
void PtrVector_IteratorCopy_32D040(PIt* out, PIt* in);
#endif /* merge_units */
Word* PtrVector_IteratorCopy_32D040(Word* dst, Word* src); /* merge_units */
namespace mu_func_0032CB40 { extern "C" void PtrVector_IteratorCopy_32D040(PIt* out, PIt* in); } /* merge_units */
#define PtrVector_IteratorCopy_32D040 mu_func_0032CB40::PtrVector_IteratorCopy_32D040 /* merge_units */


void std_vector_int_push_back(IVec* v, int* value);
int Loc_GetLanguage(void);
#if 0 /* merge_units */
void GuiKeyboard_ApplyLayout(KSelf* self, int lang);
#endif /* merge_units */
struct KbSelf; /* merge_units */
void GuiKeyboard_ApplyLayout(KbSelf* self, unsigned char mode); /* merge_units */
namespace mu_func_0032CB40 { extern "C" void GuiKeyboard_ApplyLayout(KSelf* self, int lang); } /* merge_units */
#define GuiKeyboard_ApplyLayout mu_func_0032CB40::GuiKeyboard_ApplyLayout /* merge_units */


extern char* D_00492650;
extern char* D_00492648;
extern char* D_00492640;
extern char D_004A9870[];
extern char D_004A9880[];
extern char D_004A7520[];
extern int D_004B8970[5];
extern int* D_00492660[5];
extern int* D_00492680[5];
extern int* D_004926A0[5];
}

static inline bool Ne(KW** a, PIt* b) { return !(a == b->p); }

extern "C" void GuiKeyboard_onAdd(KSelf* self)
{
    ChildIterator end2, end;
    int t1, t2, t3, t4;
    PIt end3;
    ChildIterator begin, begin2;
    PIt it;
    ChildIterator rawBegin, rawBegin2, rawEnd2, rawEnd;
    KW** first;
    PIt rawEnd3;
    int start[5];
    GuiWidget_onAdd(self);
    self->x54 = 0;
    self->x58 = 0;
    KW* kb = GuiWidget_FindChild_charP(self, D_00492650);
    if (!kb)
        return;
    {
        ChildList* rows = &kb->children;
        /* declaration order picks the saved registers (keys s4, k s3, row s2, key s1) */
        ChildList* keys;
        KW* k;
        ChildNode* row;
        ChildNode* key;
        int ri;
        if (rows->count != 5)
            return;
        std_list_deleter_voidPtr_begin_void(&rawBegin, rows);
        std_list_GuiWidgetPtr_generic_iterator_ctor(&begin, &rawBegin);
        row = begin.node;
        std_list_GuiWidgetPtr_end(&rawEnd, rows);
        cLListIterator_GuiWidgetPtr_ctor_listR(&end, &rawEnd);
        ri = 0;
        while (row != end.node) {
            KW* rw = (KW*)row->widget;
            int n = D_004B8970[ri];
            keys = &rw->children;
            if (n != rw->children.count)
                return;
            std_list_deleter_voidPtr_begin_void(&rawBegin2, keys);
            std_list_GuiWidgetPtr_generic_iterator_ctor(&begin2, &rawBegin2);
            key = begin2.node;
            std_list_GuiWidgetPtr_end(&rawEnd2, keys);
            cLListIterator_GuiWidgetPtr_ctor_listR(&end2, &rawEnd2);
            while (key != end2.node) {
                k = (KW*)key->widget;
                k = (k && k->IsA(D_004A9870)) ? k : 0;
                if (!k)
                    return;
                PtrVector_PushBack_32D0B0(&self->keys, (KW**)&key->widget);
                key = key->next;
                std_list_GuiWidgetPtr_end(&rawEnd2, keys);
                cLListIterator_GuiWidgetPtr_ctor_listR(&end2, &rawEnd2);
            }
            row = row->next;
            ri++;
            std_list_GuiWidgetPtr_end(&rawEnd, rows);
            cLListIterator_GuiWidgetPtr_ctor_listR(&end, &rawEnd);
        }
    }
    {
        int row, col;
        {
            int i, sum = 0;
            for (i = 0; i < 5; i++) {
                start[i] = sum;
                sum += D_004B8970[i];
            }
        }
        row = 0;
        col = 0;
        first = PtrVector_Begin_32D0A0(&self->keys);
        PtrVector_Pointer2Iterator_32D090(&it, &self->keys, &first);
        KW** p = it.p;
        PtrVector_End_32D050(&rawEnd3, &self->keys);
        PtrVector_IteratorCopy_32D040(&end3, &rawEnd3);
        if (Ne(p, &end3)) {
            do {
                int u, d, l, r, x, y;
                u = row == 0 ? 4 : row - 1;
                d = row == 4 ? 0 : row + 1;
                x = D_004926A0[row][col];
                y = D_00492680[row][col];
                t1 = y + start[u];
                std_vector_int_push_back(&self->up, &t1);
                t2 = x + start[d];
                std_vector_int_push_back(&self->down, &t2);
                l = col == 0 ? D_004B8970[row] - 1 : col - 1;
                r = col == D_004B8970[row] - 1 ? 0 : col + 1;
                t3 = l + start[row];
                std_vector_int_push_back(&self->left, &t3);
                t4 = r + start[row];
                std_vector_int_push_back(&self->right, &t4);
                (*p)->index = col + start[row];
                std_vector_int_push_back(&self->labels, &D_00492660[row][col]);
                col++;
                if (col == D_004B8970[row]) {
                    col = 0;
                    row++;
                }
                p++;
                PtrVector_End_32D050(&rawEnd3, &self->keys);
                PtrVector_IteratorCopy_32D040(&end3, &rawEnd3);
            } while (Ne(p, &end3));
        }
    }
    GuiKeyboard_ApplyLayout(self, REGION_KSEL(Loc_GetLanguage(), 0)); /* Korean: always layout 0 */
    {
        KW* w = GuiWidget_FindChild_charP(self, D_00492648);
        w = (w && w->IsA(D_004A9880)) ? w : 0;
        self->w4C = w;
    }
    if (self->w4C) {
        self->w4C->flags &= ~0x80;
        self->w4C->b88 = 1;
    }
    {
        KW* w = GuiWidget_FindChild_charP(self, D_00492640);
        w = (w && w->IsA(D_004A7520)) ? w : 0;
        self->w48 = w;
    }
}
#undef PtrVector_PushBack_32D0B0 /* merge_units */
#undef PtrVector_Begin_32D0A0 /* merge_units */
#undef PtrVector_Pointer2Iterator_32D090 /* merge_units */
#undef PtrVector_End_32D050 /* merge_units */
#undef PtrVector_IteratorCopy_32D040 /* merge_units */
#undef GuiKeyboard_ApplyLayout /* merge_units */
static inline void merge_flush_func_0032CB40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032CB40 */

/* merge_units: begin PtrVector_IteratorCopy_32D040 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Pointer-vector helpers (iterator copy, end(), push_back).
 */

#include "loose03_types.h"

#if 0 /* merge_units */
extern int std_vector_pod_int_insert(PtrVec* v, int* pos, int count, int* value);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Elem4ResizeVector; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Elem4; /* merge_units */
#pragma pop /* merge_units */
void std_vector_pod_int_insert(struct Elem4ResizeVector* v, struct Elem4* pos, unsigned int n, const struct Elem4* value); /* merge_units */


Word* PtrVector_IteratorCopy_32D040(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

/* end() */
void PtrVector_End_32D050(Iter* out, PtrVec* v) {
    out->p = v->data + v->count;
}

/* push_back */
int std_vector_GuiWidgetPtr_push_back(PtrVec* v, int* value) { extern int std_vector_pod_int_insert(PtrVec* v, int* pos, int count, int* value); /* merge_units */
    return std_vector_pod_int_insert(v, v->data + v->count, 1, value);
}

void PtrVector_Pointer2Iterator_32D090(Iter* out, void* self, Iter* src) {
    out->p = src->p;
}

/* begin() */
int* PtrVector_Begin_32D0A0(PtrVec* v) {
    return v->data;
}

/* push_back */
int PtrVector_PushBack_32D0B0(PtrVec* v, int* value) { extern int std_vector_pod_int_insert(PtrVec* v, int* pos, int count, int* value); /* merge_units */
    return std_vector_pod_int_insert(v, v->data + v->count, 1, value);
}
static inline void merge_flush_PtrVector_IteratorCopy_32D040(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end PtrVector_IteratorCopy_32D040 */

/* merge_units: begin func_0032D0D0 */
#pragma push /* merge_units */
/* PAL: built with strength reduction on (the US text keeps its pragma and hand-written offsets). The two
 * special-key loops are plain indexed `for` loops that the compiler reduces itself; the widget/type/index
 * vectors are indexed with an unsigned value (vector operator[] takes size_type), which it does not reduce. */
#if !REGION_PAL && !REGION_KOR
#pragma opt_strength_reduction off
#endif
#define KB_IDX(i) REGION_KSEL(REGION_SEL(i, (unsigned int)(i)), (unsigned int)(i))
typedef struct KbEntry {
    unsigned char key;
    char p1[5];
    unsigned short a;
    unsigned short b;
    char pA[2];
} KbEntry;

typedef struct KbTable {
    KbEntry *items;
    int count;
    int p8;
    int pC;
} KbTable;

typedef struct KbSelf {
    char p0[0x64];
#if REGION_PAL || REGION_KOR
    int hash;
    char p68[4];
#endif
    int count;
    void **widgets;
    char p6C[0x8];
    int count74;
    int *types;
    char p7C[0x4];
    char vec80[0x8];
    int *index;
    char p8C[0x4];
    KbTable *tab;
    int mode;
    int f98;
    unsigned char b9C;
} KbSelf;

#if 0 /* merge_units */
extern KbTable D_0052AF60[];
#endif /* merge_units */
extern char D_0052AF60 []; /* merge_units */
#define D_0052AF60 (*(KbTable (*)[])&D_0052AF60) /* merge_units */


extern int D_004926C0;
extern char D_004B8CF0[];
extern void std_vector_pod_int_resize(void *v, int n, int *fill);
extern void GuiTextWidget_SetText(void *w, char *s, int a, int b);
#if 0 /* merge_units */
extern void GuiKeyboard_Relabel(KbSelf *self, unsigned int flags);
#endif /* merge_units */


#if REGION_PAL || REGION_KOR
typedef struct KbPalPair { unsigned short a; unsigned short b; } KbPalPair;
typedef struct KbPalSpecial { unsigned short id; KbPalPair *pairs; int count; } KbPalSpecial;
extern int func_pal_00332A50(int h, unsigned short c);
#endif

#if REGION_KOR
/* Korean build: the three arrays are read through an accessor of the embedded vectors (hoisted data-pointer addresses) */
typedef struct KbVec { int x0; int count; void *data; } KbVec;
static inline void **KbDataP(KbVec *v) { return &v->data; }
#define KB_INDEX(s) (*(int **)KbDataP((KbVec *)((char *)(s) + 0x88)))
#define KB_TYPES(s) (*(int **)KbDataP((KbVec *)((char *)(s) + 0x78)))
#define KB_WIDGETS(s) (*(void ***)KbDataP((KbVec *)((char *)(s) + 0x68)))
#undef KB_IDX
#define KB_IDX(i) (unsigned int)(i)
#else
#undef KB_INDEX /* merge_units */
#define KB_INDEX(s) ((s)->index)
#undef KB_TYPES /* merge_units */
#define KB_TYPES(s) ((s)->types)
#undef KB_WIDGETS /* merge_units */
#define KB_WIDGETS(s) ((s)->widgets)
#endif
void GuiKeyboard_ApplyLayout(KbSelf *self, unsigned char mode)
{ extern void GuiKeyboard_Relabel(KbSelf *self, unsigned int flags); /* merge_units */
    int i;
    int j;
    int off;
    self->f98 = 0;
    self->mode = mode;
    self->tab = &D_0052AF60[mode];
    std_vector_pod_int_resize(self->vec80, *(volatile int *)&self->count, &D_004926C0);
    for (i = 0; i < *(volatile int *)&self->count; i++)
        KB_INDEX(self)[KB_IDX(i)] = -1;
    if (self->count == self->count74) {
        if (self->tab) {
            self->b9C = 0;
#if REGION_KOR
            { /* Korean: block-scope counter (register order) */
            int kbi;
#define KB_I kbi
#else
#define KB_I i
#endif
            for (KB_I = 0; KB_I < self->count; KB_I++) {
                KbTable *t;
                KbEntry *e;
                int key;
                int n;
                t = self->tab;
                n = t->count;
                j = 0;
                if (j < n) {
                    e = t->items;
                    key = KB_TYPES(self)[KB_IDX(KB_I)];
                    do {
                        if (e->key == key) {
                            KB_INDEX(self)[KB_IDX(KB_I)] = j;
                            GuiTextWidget_SetText(KB_WIDGETS(self)[KB_IDX(KB_I)], D_004B8CF0, 0, j);
                            break;
                        }
                        j++;
                        e++;
                    } while (j < n);
                }
            }
#if REGION_KOR
            }
#endif
#undef KB_I
            {
                int k;
                int off;
                k = 0;
                if (k < self->tab->count) {
                    off = 0;
                    do {
                        KbEntry *e = (KbEntry *)((char *)self->tab->items + off);
                        if (e->a != 0xFFFF || e->b != 0xFFFF)
                            self->b9C = 1;
                        k++;
                        off += sizeof(KbEntry);
                    } while (k < self->tab->count);
                }
            }
        }
        GuiKeyboard_Relabel(self, 0);
#if REGION_PAL || REGION_KOR
        /* PAL layout hash */
        self->hash = 1;
        {
            int i2;
            int off2;
            int k;
            i2 = 0;
            if (i2 < self->tab->count) {
                off2 = 0;
                do {
                    KbEntry e;
                    unsigned short *p;
                    e = *(KbEntry *)((char *)self->tab->items + off2);
                    k = 0;
                    p = (unsigned short *)&e;
                    for (; k < 4; k++, p++)
                        self->hash = func_pal_00332A50(self->hash, p[1]);
                    i2++;
                    off2 += sizeof(KbEntry);
                } while (i2 < self->tab->count);
            }
            {
                int i3;
                int k3;
                for (i3 = 0; i3 < self->tab->pC; i3++) {
                    KbPalSpecial sp;
                    sp = ((KbPalSpecial *)self->tab->p8)[i3];
                    self->hash = func_pal_00332A50(self->hash, sp.id);
                    for (k3 = 0; k3 < sp.count; k3++) {
                        KbPalPair pr;
                        pr = sp.pairs[k3];
                        self->hash = func_pal_00332A50(self->hash, pr.a);
                        self->hash = func_pal_00332A50(self->hash, pr.b);
                    }
                }
            }
        }
#endif
    }
}
#undef KB_IDX
#undef D_0052AF60 /* merge_units */
static inline void merge_flush_func_0032D0D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032D0D0 */

/* merge_units: begin func_0032D2A0 */
#pragma push /* merge_units */
typedef struct List0032D2A0 { char pad[0xC]; unsigned char flag; char padD[3]; } List0032D2A0;
typedef struct Widget0032D2A0 {
    void* vtable;
    char pad4[0x10];
    unsigned short flags;
    char pad16[0x32];
#if REGION_PAL || REGION_KOR
    int unk48, unk4C, unk50, palU54, unk54, unk58, unk5C, pal64;
#else
    int unk48, unk4C, unk50, unk54, unk58, unk5C;
#endif
    List0032D2A0 list60;
    List0032D2A0 list70;
    List0032D2A0 list80;
    void* unk90;
    int unk94;
    int unk98;
    unsigned char unk9C;
    char pad9D[3];
    List0032D2A0 listA0;
    List0032D2A0 listB0;
    List0032D2A0 listC0;
    List0032D2A0 listD0;
    char padE0;
    unsigned char unkE1;
    char padE2[2];
    int unkE4;
} Widget0032D2A0;
extern char D_004DE790[];
extern void GuiWidget_ctor(Widget0032D2A0* w);
#if 0 /* merge_units */
extern void std_vector_GuiWidgetPtr_ctor(List0032D2A0* list);
#endif /* merge_units */
Rel * std_vector_GuiWidgetPtr_ctor(); /* merge_units */

extern void std_vector_int_ctor_void(List0032D2A0* list);
extern unsigned char D_004926B8;
extern char D_00491580[]; extern char D_004917D0[]; extern char D_00491A20[]; extern char D_004925A0[]; extern char D_00491C70[]; extern char D_00491C90[];
extern char D_00491CC0[]; extern char D_00491CF0[]; extern char D_00491D20[]; extern char D_004925D0[]; extern char D_00491F70[]; extern char D_00491FB0[];
extern char D_00491FE0[]; extern char D_00492010[]; extern char D_00492260[]; extern char D_00492600[]; extern char D_004924B0[]; extern char D_004924D0[];
extern char D_00492500[]; extern char D_00492530[]; extern char D_00492570[];
#if 0 /* merge_units */
extern void* D_0052AF60;
#endif /* merge_units */
#define D_0052AF60 (*(void **)&D_0052AF60) /* merge_units */


extern int D_0052AF64;
extern void* D_0052AF70; extern int D_0052AF74;
extern void* D_0052AF80; extern int D_0052AF84; extern void* D_0052AF88; extern int D_0052AF8C;
extern void* D_0052AF90; extern int D_0052AF94;
extern void* D_0052AFA0; extern int D_0052AFA4; extern void* D_0052AFA8; extern int D_0052AFAC;
extern void* D_0052AFB0; extern int D_0052AFB4; extern void* D_0052AFB8; extern int D_0052AFBC;
extern void* D_004925A4; extern int D_004925A8;
extern void* D_004925B0; extern int D_004925B4;
extern void* D_004925BC; extern int D_004925C0;
extern void* D_004925C8; extern int D_004925CC;
extern void* D_004925D4; extern int D_004925D8;
extern void* D_004925E0; extern int D_004925E4;
extern void* D_004925EC; extern int D_004925F0;
extern void* D_00492604; extern int D_00492608;
extern void* D_00492610; extern int D_00492614;
extern void* D_0049261C; extern int D_00492620;
extern void* D_00492628; extern int D_0049262C;
extern void* D_00492634; extern int D_00492638;
#if REGION_KOR
extern char KOR_0049EC00[]; extern void* KOR_00539130; extern int KOR_00539134;
#endif

Widget0032D2A0* GuiKeyboard_ctor(Widget0032D2A0* w)
{
    List0032D2A0 *l, *l2, *l3, *l4, *l5, *l6, *l7;
    GuiWidget_ctor(w);
    w->vtable = D_004DE790;
    l = &w->list60; std_vector_GuiWidgetPtr_ctor(l); l->flag = 1;
    l2 = &w->list70; std_vector_int_ctor_void(l2); l2->flag = 1;
    l3 = &w->list80; std_vector_int_ctor_void(l3); l3->flag = 1;
    l4 = &w->listA0; std_vector_int_ctor_void(l4); l4->flag = 1;
    l5 = &w->listB0; std_vector_int_ctor_void(l5); l5->flag = 1;
    l6 = &w->listC0; std_vector_int_ctor_void(l6); l6->flag = 1;
    l7 = &w->listD0; std_vector_int_ctor_void(l7); l7->flag = 1;
    w->unk5C = 0;
    w->unkE4 = 0;
    w->unkE1 = 0;
    w->unk98 = 0;
    w->unk9C = 0;
#if REGION_PAL || REGION_KOR
    w->pal64 = 1;
#endif
    w->flags &= ~0x20;
    w->unk48 = 0;
    w->unk4C = 0;
    w->unk54 = 0;
    w->unk58 = 0;
    w->unk50 = 0;
#if REGION_PAL || REGION_KOR
    w->palU54 = 0;
#endif
    if (D_004926B8) {
        D_004926B8 = 0;
        D_0052AF60 = D_00491580; D_0052AF64 = 0x31;
        D_0052AF70 = D_004917D0; D_0052AF74 = 0x31;
        D_0052AF80 = D_00491A20; D_0052AF84 = 0x31;
        D_0052AF88 = D_004925A0; D_0052AF8C = 4;
        D_004925A4 = D_00491C70; D_004925A8 = 7;
        D_004925B0 = D_00491C90; D_004925B4 = 0xB;
        D_004925BC = D_00491CC0; D_004925C0 = 0xB;
        D_004925C8 = D_00491CF0; D_004925CC = 0xC;
        D_0052AFA0 = D_00491D20; D_0052AFA4 = 0x31;
        D_0052AFA8 = D_004925D0; D_0052AFAC = 3;
        D_004925D4 = D_00491F70; D_004925D8 = 0xD;
        D_004925E0 = D_00491FB0; D_004925E4 = 0xB;
        D_004925EC = D_00491FE0; D_004925F0 = 0xB;
        D_0052AF90 = D_00492010; D_0052AF94 = 0x31;
        D_0052AFB0 = D_00492260; D_0052AFB4 = 0x31;
        D_0052AFB8 = D_00492600; D_0052AFBC = 5;
        D_00492604 = D_004924B0; D_00492608 = 7;
        D_00492610 = D_004924D0; D_00492614 = 0xB;
        D_0049261C = D_00492500; D_00492620 = 0xB;
        D_00492628 = D_00492530; D_0049262C = 0xD;
        D_00492634 = D_00492570; D_00492638 = 0xC;
#if REGION_KOR
        KOR_00539130 = KOR_0049EC00; KOR_00539134 = 0x31; /* Korean: one more layout (entry 14 of the layout table) */
#endif
    }
    w->unk90 = 0;
    return w;
}
#undef D_0052AF60 /* merge_units */
static inline void merge_flush_func_0032D2A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032D2A0 */

/* merge_units: begin func_0032D5E0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "nested_null_dtor.h"

extern "C" void* std_vector_imp_GuiWidgetPtr_1_dtor(void*, short);
DEFINE_NESTED_NULL_DTOR2_DECLARED_BASE(cArray_GuiWidgetPtr_dtor, std_vector_imp_GuiWidgetPtr_1_dtor)
static inline void merge_flush_func_0032D5E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032D5E0 */

/* merge_units: begin func_0032D640 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "buf_holder_dtor.h"

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR_SHALLOW(std_vector_imp_GuiWidgetPtr_1_dtor)
static inline void merge_flush_func_0032D640(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032D640 */

/* merge_units: begin func_0032D730 */
#pragma push /* merge_units */
Rel* std_vector_GuiWidgetPtr_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
static inline void merge_flush_func_0032D730(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032D730 */

/* merge_units: begin func_0032D750 */
#pragma push /* merge_units */
typedef struct Mgr32D750 { char p0[0x14]; char set[1]; } Mgr32D750;
extern void* Gui_Canvas(void);
extern Mgr32D750* Gui_Manager(void);
extern void cLList_GuiWidgetPtr_Find(int* it, void* set, int* key);
extern void cLList_GuiWidgetPtr_End(int* it, void* set);
extern int opNe_cLListIteratorR_cLListIteratorR_6(int* a, int* b);
/* Returns o when it is the root widget or is registered with the manager, else 0. */
void* ValidateWidget_GuiWidgetP_2(void* o)
{
    Mgr32D750* m;
int key[1];
int it[1];
int end[1];
    if (!o) return 0;
    if (o == Gui_Canvas()) return o;
    key[0] = (int)o;
    m = Gui_Manager();
    cLList_GuiWidgetPtr_Find(it, m->set, key);
    cLList_GuiWidgetPtr_End(end, m->set);
    return opNe_cLListIteratorR_cLListIteratorR_6(it, end) ? o : 0;
}
static inline void merge_flush_func_0032D750(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032D750 */

/* merge_units: begin GuiKeyboard_TrimString */
#pragma push /* merge_units */
extern int strlen(const char*);
#pragma opt_rotateloops off
char* GuiKeyboard_TrimString(char* s) {
    int n;
    while (!((*s != 0) ^ 1) && (unsigned char)*s <= ' ') s++;
    n = strlen(s) - 1;
    while (n >= 0 && (unsigned char)s[n] <= ' ') { s[n] = 0; n--; }
    return s;
}
#pragma opt_rotateloops reset
static inline void merge_flush_GuiKeyboard_TrimString(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiKeyboard_TrimString */

/* merge_units: begin func_0032D870 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_resize.h"

/* Resize a vector of 4-byte elements. */
DEFINE_RESIZE_ELEMENT(Elem4, 4)
#pragma opt_common_subs off
DEFINE_VECTOR_RESIZE(PtrVector_Resize_32D870, Elem4, std_vector_pod_int_insert, std_vector_pod_int_erase)
#pragma opt_common_subs reset
static inline void merge_flush_func_0032D870(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032D870 */
