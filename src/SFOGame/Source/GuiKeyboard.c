/*
 * SFOGame/Source/GuiKeyboard: 11 files, 0032ADE0-0032B260
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0032ADE0 */
#pragma push /* merge_units */
#include "region.h"

#pragma cplusplus on

#include "buf_holder_dtor.h"

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR(std_vector_GuiWidgetPtr_dtor)
static inline void merge_flush_func_0032ADE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032ADE0 */

/* merge_units: begin func_0032AED0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * GuiKeyboard class-name getter (vtable D_004DE790 slot 19).
 */

#include "loose03_types.h"

char D_004B8D80[] = "GuiKeyboard";       /* "GuiKeyboard" */

/* Returns the class name string "GuiKeyboard". */
const char* GuiKeyboard_GetClassName(void) {
    return D_004B8D80;
}
static inline void merge_flush_func_0032AED0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032AED0 */

/* merge_units: begin func_0032AEE0 */
#pragma push /* merge_units */
#include "types.h"

/* strcmp */
extern int strcmp(const char* a, const char* b);
/* "GuiKeyboard" */

/* GuiKeyboard type check: true when name equals the class name "GuiKeyboard". */
int GuiKeyboard_IsClass(void* self, const char* name) {
    return strcmp("GuiKeyboard", name) == 0;
}
static inline void merge_flush_func_0032AEE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032AEE0 */

/* merge_units: begin func_0032AF10 */
#pragma push /* merge_units */
typedef struct SS32 { unsigned char lng : 1; unsigned char len : 7; } SS32;
typedef struct Str32 { union { SS32 s; unsigned int w; } h; unsigned int size; } Str32;
typedef struct Obj32 { char p[0x48]; Str32 name; } Obj32;
typedef struct Own32 { char p[0x4C]; Obj32 *o; } Own32;
static inline unsigned int size32(Str32 *s) { return (s->h.w & 1) ? s->size : (unsigned char)s->h.s.len; }
int GuiKeyboard_IsCharAllowed(Own32 *arg0, int c) {
    if ((unsigned char)c == 0x20 && size32(&arg0->o->name) == 0) return 0;
    return 1;
}
static inline void merge_flush_func_0032AF10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032AF10 */

/* merge_units: begin func_0032AF70 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern int GuiKeyboard_FindKey(int, int);
#endif /* merge_units */
int GuiKeyboard_FindKey(); /* merge_units */


int GuiKeyboard_IsSpecialKey(int a0, int a1) {
    int s0, s1, v0;
    int cond;

    s1 = a0;
    s0 = a1;
    a1 = 0 + 1002;
    v0 = GuiKeyboard_FindKey(a0, a1);
    cond = s0 == v0;
    a0 = s1;
    if (cond) goto L0032AFC0;
    a1 = 0 + 1032;
    v0 = GuiKeyboard_FindKey(a0, a1);
    cond = s0 == v0;
    a0 = s1;
    if (cond) goto L0032AFC0;
    a1 = 0 + 57;
    v0 = GuiKeyboard_FindKey(a0, a1);
    cond = s0 == v0;
    if (cond) goto L0032AFC0;
    v0 = 0;
    goto L0032AFC8;
L0032AFC0:;
    v0 = 0 + 1;
L0032AFC8:;
    goto ret;
ret:
    return v0;
}
static inline void merge_flush_func_0032AF70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032AF70 */

/* merge_units: begin GuiKeyboard_32AFE0 */
#pragma push /* merge_units */
typedef struct S_32AFE0 { char pad[REGION_KSEL(REGION_SEL(0xE4, 0xec), 0xec)]; int fE4; } S_32AFE0;
typedef struct M_32AFE0 { char pad[0x20]; void* f20; } M_32AFE0;
char D_004B8CB8[] = "onGainFocus"; 
#if 0 /* merge_units */
void* GuiKeyboard_FindKey(S_32AFE0* o, int id);
#endif /* merge_units */
int GuiKeyboard_FindKey(); /* merge_units */
#define GuiKeyboard_FindKey(...) ((void *)GuiKeyboard_FindKey(__VA_ARGS__)) /* merge_units */


#if 0 /* merge_units */
void GuiWidget_SendMessage(void* a, void* b, int kind, int v, int f);
#endif /* merge_units */
int GuiWidget_SendMessage(void* a, void* b, int kind, int v, int f); /* merge_units */

#if 0 /* merge_units */
M_32AFE0* Gui_Canvas(void);
#endif /* merge_units */
int Gui_Canvas(void); /* merge_units */

int std_basic_string_char_char_traits_char_compare_charP(char* a, char* b);

void GuiKeyboard_UpdateStateKeys(S_32AFE0* o)
{ extern void GuiWidget_SendMessage(void* a, void* b, int kind, int v, int f); extern M_32AFE0* Gui_Canvas(void); /* merge_units */
    int i;
    for (i = 0; i < 4; i++) {
        void* w = 0;
        unsigned char on;
        char* str;
        switch (i) {
        case 0: w = GuiKeyboard_FindKey(o, 0x3EA); break;
        case 1: w = GuiKeyboard_FindKey(o, 0x408); break;
        case 2: w = GuiKeyboard_FindKey(o, 0x39); break;
        case 3: w = GuiKeyboard_FindKey(o, 0x3EC); break;
        }
        if (w == 0) continue;
        str = 0;
        GuiWidget_SendMessage(o, w, 4, 0, (int)&str);
        on = 0;
        switch (i) {
        case 0:
        case 1: if (o->fE4 & 1) on = 1; break;
        case 2: if (o->fE4 & 2) on = 1; break;
        case 3: if (o->fE4 & 4) on = 1; break;
        }
        if (Gui_Canvas()->f20 == w) {
            if (str == 0 || std_basic_string_char_char_traits_char_compare_charP(str, D_004B8CB8)) GuiWidget_SendMessage(o, w, 6, (int)D_004B8CB8, 0);
        } else if (on) {
            if (str == 0 || std_basic_string_char_char_traits_char_compare_charP(str, "onPressed")) GuiWidget_SendMessage(o, w, 0xC, 0xD, 0);
        } else {
            if (str == 0 || (std_basic_string_char_char_traits_char_compare_charP(str, "onLoseFocus") && std_basic_string_char_char_traits_char_compare_charP(str, "onWake"))) GuiWidget_SendMessage(o, w, 6, (int)"onLoseFocus", 0);
        }
    }
}
#undef GuiKeyboard_FindKey /* merge_units */
static inline void merge_flush_GuiKeyboard_32AFE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiKeyboard_32AFE0 */

/* merge_units: begin GuiKeyboard_32B260 */
#pragma push /* merge_units */
#pragma opt_strength_reduction off
typedef struct T32B260 { char p0[REGION_KSEL(REGION_SEL(0x68, 0x70), 0x70)]; int* vals; char p6C[0x74 - 0x6C]; int count; int* keys; } T32B260;
int GuiKeyboard_FindKey(T32B260* t, int key)
{
    int i; int* keys;
    i = 0;
    if (i < *(volatile int*)&t->count) {
        keys = t->keys;
        do {
            if (key == keys[i]) return t->vals[i];
            i++;
        } while (i < *(volatile int*)&t->count);
    }
    return 0;
}
static inline void merge_flush_GuiKeyboard_32B260(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiKeyboard_32B260 */

/* merge_units: begin func_0032B2D0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
extern "C" {
typedef struct KB_2B2D0 { char pad[0x4C]; char* x4C; char pad50[4 + REGION_KSEL(REGION_SEL(0, 4), 4)]; void* x54; int x58; } KB_2B2D0;
extern char D_004B8CF0[];
extern char D_004B8CF8[];
extern void* ValidateWidget_GuiWidgetP_2(void*);
extern int Gui_Canvas(void);
extern void GuiCanvas_Transition(int, KB_2B2D0*, void*);
extern char* std_basic_string_char_char_traits_char_c_str(void*);
extern unsigned int strlen(const char*);
extern char* cMemMan_Allocate(int, int, char*, int);
extern void cMemMan_Deallocate(int, void*, char*, int);
extern void Libc_Strcpy(char*, const char*);
#if 0 /* merge_units */
extern void GuiWidget_SendMessage(KB_2B2D0*, void*, int, int, char*);
#endif /* merge_units */
namespace mu_func_0032B2D0 { extern "C" void GuiWidget_SendMessage(KB_2B2D0*, void*, int, int, char*); } /* merge_units */
#define GuiWidget_SendMessage mu_func_0032B2D0::GuiWidget_SendMessage /* merge_units */


void GuiKeyboard_Close(KB_2B2D0* k, int accept);
}
void GuiKeyboard_Close(KB_2B2D0* k, int accept)
{
    k->x54 = ValidateWidget_GuiWidgetP_2(k->x54);
    GuiCanvas_Transition(Gui_Canvas(), k, 0);
    if (accept) {
        char* src;
        int n;
        char* buf;
        char* p;
        int i;
        if (k->x4C) { char* t = std_basic_string_char_char_traits_char_c_str(k->x4C + 0x48); src = t; }
        else src = D_004B8CF0;
        n = strlen(src) + 1;
        { AllocGuard g; buf = cMemMan_Allocate(0, n, D_004B8CF8, REGION_KSEL(REGION_SEL(0x453, 0x49b), 0x612)); }
        Libc_Strcpy(buf, src);
        p = buf;
        while (*p && (unsigned char)*p <= 0x20) p++;
        i = strlen(p) - 1;
        while (i >= 0 && (unsigned char)p[i] <= 0x20) {
            p[i] = 0;
            i--;
        }
        GuiWidget_SendMessage(k, k->x54, 0x1A, k->x58, p);
        { AllocGuard g; cMemMan_Deallocate(0, buf, D_004B8CF8, REGION_KSEL(REGION_SEL(0x45A, 0x4a2), 0x619)); }
    } else {
        GuiWidget_SendMessage(k, k->x54, 0x1B, k->x58, 0);
    }
}
#undef GuiWidget_SendMessage /* merge_units */
static inline void merge_flush_func_0032B2D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032B2D0 */

/* merge_units: begin func_0032B4F0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vslot_pad.h"
class Stk { public: VPAD16(a) VPAD4(b) VPAD2(c) VPAD1(d) virtual void Push(void* o, int pri); };
struct Dlg { char p0[0x48]; void* title; void* body; int f50;
#if REGION_PAL || REGION_KOR
    int fN;
#endif
    int f54; int f58; char p5c[REGION_KSEL(REGION_SEL(0xE0 - 0x5C, 0xE8 - 0x60), 0xE8 - 0x60)]; unsigned char fE0; };
extern "C" {
void GuiTextWidget_SetText(void* w, char* s, int a);
void GuiTextEditWidget_SetCursorPos(void* w, int a);
#if 0 /* merge_units */
Stk* Gui_Canvas(void);
#endif /* merge_units */
namespace mu_func_0032B4F0 { extern "C" Stk* Gui_Canvas(void); } /* merge_units */
#define Gui_Canvas mu_func_0032B4F0::Gui_Canvas /* merge_units */



}
extern "C" void GuiKeyboard_Display(Dlg* d, char* title, char* body, int a, int b REGION_PAL_ARG(int n) REGION_KARG(int n), int c, unsigned char e)
{
    if (d->title) GuiTextWidget_SetText(d->title, title ? title : D_004B8CF0, 0);
    if (d->body) {
        GuiTextWidget_SetText(d->body, body ? body : D_004B8CF0, 0);
        GuiTextEditWidget_SetCursorPos(d->body, -1);
    }
    d->f54 = a;
    d->f58 = c;
    d->f50 = b;
#if REGION_PAL || REGION_KOR
    d->fN = n;
#endif
    d->fE0 = e;
    Gui_Canvas()->Push(d, 100);
}
#undef Gui_Canvas /* merge_units */
static inline void merge_flush_func_0032B4F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032B4F0 */

/* merge_units: begin func_0032B5F0 */
#pragma push /* merge_units */
#pragma cplusplus on

typedef struct Remap { unsigned short from; unsigned short to; } Remap;
typedef struct Entry { unsigned short key; char p2[2]; Remap* data; int count; } Entry;
typedef struct Item { char p0[2]; unsigned short keys[4]; unsigned char flags; char pB; } Item;
typedef struct Table { Item* items; } Table;
typedef struct Wid Wid;
struct Col { float r, g, b, a; Col(float a0, float a1, float a2, float a3) { r = a0; g = a1; b = a2; a = a3; } };
typedef struct Self {
    char p0[REGION_KSEL(REGION_SEL(0x64, 0x6c), 0x6c)];
    int nKeys;              /* +0x64 */
    Wid** keys;             /* +0x68 */
    char p6C[0x78 - 0x6C];
    int* codes;             /* +0x78 */
    char p7C[0x88 - 0x7C];
    int* index;             /* +0x88 */
    char p8C[4];
    Table* tab;             /* +0x90 */
    char p94[4];
    Entry* curEntry;        /* +0x98 */
    unsigned char caps;     /* +0x9C */
    char p9D[0xE4 - 0x9D];
    unsigned int flags;     /* +0xE4 */
} Self;

extern "C" {
#if 0 /* merge_units */
int GuiKeyboard_GetModifierIndex(Self* self, Item* it);
#endif /* merge_units */
int GuiKeyboard_GetModifierIndex(void*, void*); /* merge_units */
namespace mu_func_0032B5F0 { extern "C" int GuiKeyboard_GetModifierIndex(Self* self, Item* it); } /* merge_units */
#define GuiKeyboard_GetModifierIndex mu_func_0032B5F0::GuiKeyboard_GetModifierIndex /* merge_units */


int CharMap_Lookup(unsigned short key);
#if 0 /* merge_units */
void GuiTextWidget_SetText(Wid* w, char* text, int flags);
#endif /* merge_units */
namespace mu_func_0032B5F0 { extern "C" void GuiTextWidget_SetText(Wid* w, char* text, int flags); } /* merge_units */
#define GuiTextWidget_SetText mu_func_0032B5F0::GuiTextWidget_SetText /* merge_units */


/* the out pointer is declared int: passed as (int)&e retail keeps &e in a saved register */
int GuiWidget_SendMessage(void* a, void* b, int kind, int v, int f);
void cInterfaceElement_SetFilterColor(void* e, const Col& c);
void GuiKeyboard_Relabel(Self* self, unsigned int flags);
}

#if REGION_KOR
/* Korean reads the three embedded vectors ({x0, count, data}) through an accessor on the vector object. */
struct KVec { int x0; int count; int* data; };
static inline int*& KVecData(KVec* v) { return v->data; }
#define KB_INDEX(o) (KVecData((KVec*)((char*)&(o)->index - 8)))
#define KB_KEYS(o) (KVecData((KVec*)((char*)&(o)->keys - 8)))
#define KB_CODES(o) (KVecData((KVec*)((char*)&(o)->codes - 8)))
#else
#undef KB_INDEX /* merge_units */
#define KB_INDEX(o) ((o)->index)
#undef KB_KEYS /* merge_units */
#define KB_KEYS(o) ((o)->keys)
#undef KB_CODES /* merge_units */
#define KB_CODES(o) ((o)->codes)
#endif

static inline unsigned char KeyCh(Self* o, Item* it)
{
    int k = GuiKeyboard_GetModifierIndex(o, it);
    unsigned short key = it->keys[k];
    Entry* m = o->curEntry;
    if (m) {
        int i;
        for (i = 0; i < m->count; i++) {
            if (key == m->data[i].from) return CharMap_Lookup(m->data[i].to);
        }
    }
    return CharMap_Lookup(key);
}

/* Relabels every key for the current modifier/remap state and tints it (grey: no
 * character, green: dead-key entry, grey/white otherwise; caps key lit when caps is on). */
extern "C" void GuiKeyboard_Relabel(Self* self, unsigned int flags)
{
    int i;
    self->flags = flags;
    for (i = 0; i < self->nKeys; i++) {
        if (*(int*)((char*)KB_INDEX(self) + i * sizeof(int)) != -1) {
            Item* it = &self->tab->items[*(int*)((char*)KB_INDEX(self) + i * sizeof(int))];
            unsigned char ch = KeyCh(self, it);
            char buf[REGION_KSEL(2, 16)];
            void* e;
#if REGION_KOR
            if (ch == 0xFF) {
                buf[0] = 0;
            } else {
                buf[0] = ch;
                buf[1] = 0;
            }
#else
            buf[0] = ch == 0xFF ? 0 : ch;
            buf[1] = 0;
#endif
            GuiTextWidget_SetText(*(Wid**)((char*)KB_KEYS(self) + i * sizeof(Wid*)), buf, 0);
            e = 0;
            if (GuiWidget_SendMessage(self, *(Wid**)((char*)KB_KEYS(self) + i * sizeof(Wid*)), 5, (int)&e, 0) && e) {
                if (ch == 0xFF) {
                    cInterfaceElement_SetFilterColor(e, Col(0.75f, 0.75f, 0.75f, 1.0f));
                } else {
                    bool dead = false;
                    if (self->curEntry) {
                        int k = GuiKeyboard_GetModifierIndex(self, it);
                        Entry* m = self->curEntry;
                        int j;
                        dead = true;
                        for (j = 0; j < m->count; j++) {
                            if (it->keys[k] == m->data[j].from) {
                                dead = false;
                                break;
                            }
                        }
                    }
                    int k = GuiKeyboard_GetModifierIndex(self, it);
                    if (it->flags & (4 << k)) {
                        cInterfaceElement_SetFilterColor(e, dead ? Col(0.0f, 0.75f, 0.0f, 1.0f) : Col(0.0f, 1.0f, 0.0f, 1.0f));
                    } else {
                        cInterfaceElement_SetFilterColor(e, dead ? Col(0.5f, 0.5f, 0.5f, 1.0f) : Col(1.0f, 1.0f, 1.0f, 1.0f));
                    }
                }
            }
        }
        if (*(int*)((char*)KB_CODES(self) + i * sizeof(int)) == 1004) {
            void* e = 0;
            if (GuiWidget_SendMessage(self, *(Wid**)((char*)KB_KEYS(self) + i * sizeof(Wid*)), 5, (int)&e, 0) && e) {
                if (self->caps) cInterfaceElement_SetFilterColor(e, Col(1.0f, 1.0f, 1.0f, 1.0f));
                else cInterfaceElement_SetFilterColor(e, Col(0.75f, 0.75f, 0.75f, 1.0f));
            }
        }
    }
}
#undef GuiKeyboard_GetModifierIndex /* merge_units */
#undef GuiTextWidget_SetText /* merge_units */
static inline void merge_flush_func_0032B5F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032B5F0 */

/* merge_units: begin func_0032BA10 */
#pragma push /* merge_units */
/* GuiKeyboard_HandleInput: on-screen keyboard pad input (cancel/accept, d-pad key focus, key press
 * -> character insert, hover widget highlight); companion of GuiKeyboard_HandleEvent. */
#pragma cplusplus on
#pragma bool off

typedef struct SS_BA10 { unsigned char lng : 1; unsigned char len : 7; } SS_BA10;
typedef struct Str_BA10 { union { SS_BA10 s; unsigned int w; } h; int size; } Str_BA10;
typedef struct Menu_BA10 { char p0[0x48]; Str_BA10 name; char p50[0x3C]; int sel; } Menu_BA10;
typedef struct Remap_BA10 { unsigned short from; unsigned short to; } Remap_BA10;
typedef struct Entry_BA10 { unsigned short key; char p2[2]; Remap_BA10* data; int count; } Entry_BA10;
typedef struct Item_BA10 { char p0[2]; unsigned short keys[4]; unsigned char flags; char pB; } Item_BA10;
typedef struct Table_BA10 { Item_BA10* items; int p4; Entry_BA10* data; int count; } Table_BA10;
typedef struct Wid_BA10 Wid_BA10;
typedef struct Scr_BA10 { char p0[0x20]; Wid_BA10* hover; char p24[0x44]; unsigned int flags; } Scr_BA10;
typedef struct Self_BA10 {
    char p0[0x20];
    Wid_BA10* hover;        /* +0x20 */
    char p24[0x4C - 0x24];
    Menu_BA10* menu;        /* +0x4C */
    int max;                /* +0x50 */
#if REGION_PAL || REGION_KOR
    int lim;                /* +0x54 */
    char p58[0x60 - 0x58];
    int cur;                /* +0x60 */
    int minFree;            /* +0x64 */
    char p68[0x70 - 0x68];
#else
    char p54[0x5C - 0x54];
    int cur;                /* +0x5C */
    char p60[0x68 - 0x60];
#endif
    Wid_BA10** keys;        /* +0x68 */
    char p6C[0x74 - 0x6C];
    int ncodes;             /* +0x74 */
    int* codes;             /* +0x78 */
    char p7C[0x88 - 0x7C];
    int* index;             /* +0x88 */
    char p8C[4];
    Table_BA10* tab;        /* +0x90 */
    char p94[4];
    Entry_BA10* curEntry;   /* +0x98 */
    char p9C[0xA8 - 0x9C];
    int* navUp;             /* +0xA8 */
    char pAC[0xB8 - 0xAC];
    int* navDown;           /* +0xB8 */
    char pBC[0xC8 - 0xBC];
    int* navRight;          /* +0xC8 */
    char pCC[0xD8 - 0xCC];
    int* navLeft;           /* +0xD8 */
    char pDC[0xE4 - 0xDC];
    unsigned int flags;     /* +0xE4 */
} Self_BA10;
typedef struct Ev_BA10 { unsigned short type; unsigned short b2; unsigned short b4; unsigned short b6; unsigned short btn; } Ev_BA10;
struct VO_BA10 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void Enter(); virtual void Leave(); };

extern "C" {
#if 0 /* merge_units */
extern void GuiKeyboard_Close(Self_BA10* self, int v);
#endif /* merge_units */
namespace mu_func_0032BA10 { extern "C" void GuiKeyboard_Close(Self_BA10* self, int v); } /* merge_units */
#define GuiKeyboard_Close mu_func_0032BA10::GuiKeyboard_Close /* merge_units */


#if 0 /* merge_units */
extern void GuiKeyboard_Relabel(Self_BA10* self, unsigned int flags);
#endif /* merge_units */
namespace mu_func_0032BA10 { extern "C" void GuiKeyboard_Relabel(Self_BA10* self, unsigned int flags); } /* merge_units */
#define GuiKeyboard_Relabel mu_func_0032BA10::GuiKeyboard_Relabel /* merge_units */



#if 0 /* merge_units */
extern int GuiKeyboard_GetModifierIndex(Self_BA10* self, Item_BA10* it);
#endif /* merge_units */
namespace mu_func_0032BA10 { extern "C" int GuiKeyboard_GetModifierIndex(Self_BA10* self, Item_BA10* it); } /* merge_units */
#define GuiKeyboard_GetModifierIndex mu_func_0032BA10::GuiKeyboard_GetModifierIndex /* merge_units */



#if 0 /* merge_units */
extern int GuiKeyboard_IsCharAllowed(Self_BA10* self, unsigned char c);
#endif /* merge_units */
namespace mu_func_0032BA10 { extern "C" int GuiKeyboard_IsCharAllowed(Self_BA10* self, unsigned char c); } /* merge_units */
#define GuiKeyboard_IsCharAllowed mu_func_0032BA10::GuiKeyboard_IsCharAllowed /* merge_units */

#if 0 /* merge_units */
extern int GuiKeyboard_IsSpecialKey(Self_BA10* self, Wid_BA10* w);
#endif /* merge_units */
namespace mu_func_0032BA10 { extern "C" int GuiKeyboard_IsSpecialKey(Self_BA10* self, Wid_BA10* w); } /* merge_units */
#define GuiKeyboard_IsSpecialKey mu_func_0032BA10::GuiKeyboard_IsSpecialKey /* merge_units */

extern int CharMap_Lookup(unsigned short key);
#if 0 /* merge_units */
extern void GuiTextEditWidget_SetCursorPos(Menu_BA10* m, int sel);
#endif /* merge_units */
namespace mu_func_0032BA10 { extern "C" void GuiTextEditWidget_SetCursorPos(Menu_BA10* m, int sel); } /* merge_units */
#define GuiTextEditWidget_SetCursorPos mu_func_0032BA10::GuiTextEditWidget_SetCursorPos /* merge_units */


extern void GuiTextEditWidget_RemoveCharAtCursor(Menu_BA10* m, int sel);
extern void GuiTextEditWidget_InsertAtCursor(Menu_BA10* m, char* s);
#if 0 /* merge_units */
extern Scr_BA10* Gui_Canvas(void);
#endif /* merge_units */
namespace mu_func_0032BA10 { extern "C" Scr_BA10* Gui_Canvas(void); } /* merge_units */
#define Gui_Canvas mu_func_0032BA10::Gui_Canvas /* merge_units */


#if 0 /* merge_units */
extern void GuiWidget_SendMessage(void* a, void* b, int kind, int v, int f);
#endif /* merge_units */
namespace mu_func_0032BA10 { extern "C" void GuiWidget_SendMessage(void* a, void* b, int kind, int v, int f); } /* merge_units */
#define GuiWidget_SendMessage mu_func_0032BA10::GuiWidget_SendMessage /* merge_units */



extern VO_BA10* GuiWidget_GetInterface(Wid_BA10* w);
int GuiKeyboard_HandleInput(Self_BA10* self, Ev_BA10* ev);
#if REGION_PAL || REGION_KOR
void std_basic_string_char_char_traits_char_ctor_basicstringR(Str_BA10* d, Str_BA10* s);
void* String_Dtor(void* self, short flags);
int func_pal_0041ED90(Str_BA10* s);
#endif
}

static inline int StrSize_BA10(Str_BA10* s) { return (s->h.w & 1) ? s->size : (unsigned char)s->h.s.len; }

static inline Entry_BA10* Lookup_BA10(Self_BA10* o, Item_BA10* it)
{
    int k = GuiKeyboard_GetModifierIndex(o, it);
    if (it->flags & (4 << k)) {
        Table_BA10* t = o->tab;
        int i;
        for (i = 0; i < t->count; i++) {
            if (it->keys[k] == t->data[i].key) return &t->data[i];
        }
    }
    return 0;
}

static inline unsigned char RemapCh_BA10(Self_BA10* o, Item_BA10* it)
{
    int k = GuiKeyboard_GetModifierIndex(o, it);
    unsigned short key = it->keys[k];
    Entry_BA10* m = o->curEntry;
    if (m) {
        int i;
        for (i = 0; i < m->count; i++) {
            if (key == m->data[i].from) return CharMap_Lookup(m->data[i].to);
        }
        return 0xFF;
    }
    return CharMap_Lookup(key);
}

static inline unsigned char Down_BA10(Ev_BA10* e) { unsigned char r = 0; if (e->type == 1 && !e->b2) r = 1; return r; }
static inline unsigned char Btn_BA10(Ev_BA10* e, int b) { unsigned char r = 0; if (Down_BA10(e) && e->btn == b) r = 1; return r; }
static inline unsigned char Plain_BA10(Ev_BA10* e, int b) { unsigned char r = 0; if (Btn_BA10(e, b) && e->b6 == 0) r = 1; return r; }


extern "C" int GuiKeyboard_HandleInput(Self_BA10* self, Ev_BA10* ev)
{
    Wid_BA10* w;
    int sel;
    int r;
    if (Plain_BA10(ev, 0x10)) {
        GuiKeyboard_Close(self, 0);
        return 1;
    }
    r = ev->type == 1 && ev->b2 == 0 && ev->btn == 0x80 && ev->b6 == 0;
    if (r) {
        GuiKeyboard_Close(self, 1);
        return 1;
    }
    sel = -1;
    switch (ev->btn) {
    case 0x8000: sel = self->navRight[self->cur]; break;
    case 0x2000: sel = self->navLeft[self->cur]; break;
    case 0x1000: sel = self->navUp[self->cur]; break;
    case 0x4000: sel = self->navDown[self->cur]; break;
    }
    w = 0;
    if (sel != -1) {
        if (ev->b6 == 0) {
            Wid_BA10** pw;
            self->cur = sel;
            pw = &self->keys[self->cur];
            w = *pw;
            GuiWidget_SendMessage(*pw, Gui_Canvas(), 0x10, 6, 0);
            Gui_Canvas()->flags &= ~0x40;
        } else if (ev->b6 == 1) {
            Gui_Canvas()->flags |= 0x40;
        }
    }
    if (w) {
        int hi = ev->b4 == 1;
        Scr_BA10* st = Gui_Canvas();
        if (hi)
            st->flags |= 0x40;
        else
            st->flags &= ~0x40;
    }
    r = ev->type == 2 && ev->b2 == 0 && ev->b6 == 0;
    if (r) {
        Menu_BA10* m = self->menu;
        Entry_BA10* prev;
        int key;
        if (!m) return 1;
        prev = self->curEntry;
        key = ev->btn;
        switch (REGION_KSEL(REGION_SEL(key, ev->btn), ev->btn)) {
        case 0x28:
            GuiKeyboard_Close(self, 1);
            break;
        case 0x29:
            GuiKeyboard_Close(self, 0);
            break;
        case 0x39:
            GuiKeyboard_Relabel(self, (self->flags & 2) ? self->flags & ~2 : self->flags | 2);
            break;
        case 0x4F:
            GuiTextEditWidget_SetCursorPos(m, m->sel + 1);
            self->curEntry = 0;
            break;
        case 0x50:
            if (m->sel != 0) GuiTextEditWidget_SetCursorPos(m, m->sel - 1);
            self->curEntry = 0;
            break;
        case 0x2A:
            if (m) GuiTextEditWidget_RemoveCharAtCursor(m, 0);
            self->curEntry = 0;
            break;
        case 0x4C:
            if (m) GuiTextEditWidget_RemoveCharAtCursor(m, 1);
            self->curEntry = 0;
            break;
        default: {
            unsigned char ok = 0;
            if (StrSize_BA10(&self->menu->name) < self->max) {
                int n;
#if REGION_PAL || REGION_KOR
                Str_BA10 t;
                unsigned char fits;
                fits = 0;
                std_basic_string_char_char_traits_char_ctor_basicstringR(&t, &self->menu->name);
                if (func_pal_0041ED90(&t) && self->lim - StrSize_BA10(&t) > self->minFree)
                    fits = 1;
                if (fits)
#endif
                /* volatile read: retail reloads the code count on every pass */
                for (n = 0; n < *(volatile int*)&self->ncodes; n++) {
                    if (REGION_KSEL(REGION_SEL(key, ev->btn), ev->btn) == *(int*)((char*)self->codes + n * sizeof(int))) {
                        int idx = *(int*)((char*)self->index + n * sizeof(int));
                        if (idx != -1) {
                            Item_BA10* it = &self->tab->items[idx];
                            unsigned char ch = 0xFF;
                            int slot = GuiKeyboard_GetModifierIndex(self, it);
                            if (it->flags & (4 << slot)) {
#if REGION_PAL || REGION_KOR
                                if (self->curEntry == Lookup_BA10(self, it))
                                    self->curEntry = 0;
                                else
#endif
                                self->curEntry = Lookup_BA10(self, it);
                            } else {
                                ch = RemapCh_BA10(self, it);
                                self->curEntry = 0;
                            }
                            if (ch != 0xFF && (unsigned char)GuiKeyboard_IsCharAllowed(self, ch)) {
                                char buf[2];
                                buf[0] = ch;
                                buf[1] = 0;
                                GuiTextEditWidget_InsertAtCursor(self->menu, buf);
                                ok = 1;
                            }
                        }
                        break;
                    }
                }
#if REGION_PAL || REGION_KOR
                String_Dtor(&t, 0);
#endif
            }
            if (!ok)
                GuiWidget_SendMessage(self, Gui_Canvas(), 0x10, 4, 0);
            break;
        }
        }
        if (prev != self->curEntry)
            GuiKeyboard_Relabel(self, self->flags);
        return 1;
    }
    if (w) {
        Scr_BA10* st = Gui_Canvas();
        if (w != st->hover) {
            if (st->hover)
                GuiWidget_GetInterface(st->hover)->Leave();
            st->hover = w;
            if (w && !GuiKeyboard_IsSpecialKey(self, w))
                GuiWidget_GetInterface(w)->Enter();
        }
        self->hover = w;
        return 1;
    }
    return 0;
}
#undef GuiKeyboard_Close /* merge_units */
#undef GuiKeyboard_Relabel /* merge_units */
#undef GuiKeyboard_GetModifierIndex /* merge_units */
#undef GuiKeyboard_IsCharAllowed /* merge_units */
#undef GuiKeyboard_IsSpecialKey /* merge_units */
#undef GuiTextEditWidget_SetCursorPos /* merge_units */
#undef Gui_Canvas /* merge_units */
#undef GuiWidget_SendMessage /* merge_units */
static inline void merge_flush_func_0032BA10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032BA10 */
