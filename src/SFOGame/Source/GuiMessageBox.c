/*
 * SFOGame/Source/GuiMessageBox: 19 files, 002A7920-002A88C0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin String_Dtor_7 */
#pragma push /* merge_units */
#include "region.h"

#pragma cplusplus on

#include "stream_string_dtor.h"

/* Destroy a string holder: free heap storage, optionally delete. */
DEFINE_STREAM_STRING_DTOR(String_Dtor_7)
static inline void merge_flush_String_Dtor_7(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end String_Dtor_7 */

/* merge_units: begin std_basic_string_char_char_traits_char_assign_charP_charP_intP_5 */
#pragma push /* merge_units */
#include "types.h"

/* Short-string-optimized string: bit 0 of the first byte marks heap storage. */
typedef struct SsoString {
    union {
        struct { unsigned char isLong : 1; unsigned char shortLen : 7; } s;
        int flags;
    } h;
    int longLen;
    char* longData;
} SsoString;

typedef struct Allocator { char unused; } Allocator; /* empty allocator object passed by value */

/* Replaces count characters at pos with the range [first, last). */
extern void* std_basic_string_char_char_traits_char_do_replace(SsoString* str, int pos, int count, const char* first, const char* last, Allocator alloc);

/* Assigns the range [first, last) to the string (replaces the whole contents). */
void* std_basic_string_char_char_traits_char_assign_charP_charP_intP_5(SsoString* str, const char* first, const char* last)
{
    Allocator alloc;
    int len;
    if (!(str->h.flags & 1))
        len = (unsigned char)str->h.s.shortLen;
    else
        len = str->longLen;
    return std_basic_string_char_char_traits_char_do_replace(str, 0, len, first, last, alloc);
}
static inline void merge_flush_std_basic_string_char_char_traits_char_assign_charP_charP_intP_5(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_assign_charP_charP_intP_5 */

/* merge_units: begin func_002A7A60 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_base_dtor.h"

/* Derived destructor: restore vtable, run base destructor, optionally delete. */
extern "C" {
#if 0 /* merge_units */
extern "C" void GuiMessageBox_GetClassName();
#endif /* merge_units */
char* GuiMessageBox_GetClassName(void); /* merge_units */
#define GuiMessageBox_GetClassName() ((void)GuiMessageBox_GetClassName()) /* merge_units */



#if 0 /* merge_units */
extern "C" void GuiMessageBox_IsClass();
#endif /* merge_units */
int GuiMessageBox_IsClass(void* self, const char* name); /* merge_units */
#define GuiMessageBox_IsClass(a0, a1) ((void)GuiMessageBox_IsClass((void *)(a0), (const char *)(a1))) /* merge_units */



#if 0 /* merge_units */
extern "C" void GuiMessageBox_onInput();
#endif /* merge_units */
struct O2A7B00; /* merge_units */
int GuiMessageBox_onInput(O2A7B00* o, char* ev); /* merge_units */
#define GuiMessageBox_onInput(a0, a1) ((void)GuiMessageBox_onInput((O2A7B00 *)(a0), (char *)(a1))) /* merge_units */



#if 0 /* merge_units */
extern "C" void GuiMessageBox_onMessage();
#endif /* merge_units */
struct O2A7C20; /* merge_units */
int GuiMessageBox_onMessage(O2A7C20* o, void* sender, unsigned short msg); /* merge_units */



#if 0 /* merge_units */
extern "C" void GuiMessageBox_onAdd();
#endif /* merge_units */
struct Self_002A8410; /* merge_units */
void GuiMessageBox_onAdd(Self_002A8410* self); /* merge_units */
#define GuiMessageBox_onAdd(a0) (GuiMessageBox_onAdd((Self_002A8410 *)(a0))) /* merge_units */


#if 0 /* merge_units */
extern "C" void GuiMessageBox_onSleep();
#endif /* merge_units */
void GuiMessageBox_onSleep(void* self); /* merge_units */
#define GuiMessageBox_onSleep(a0) (GuiMessageBox_onSleep((void *)(a0))) /* merge_units */


#if 0 /* merge_units */
extern "C" void GuiMessageBox_onWake();
#endif /* merge_units */
struct Selector; /* merge_units */
void GuiMessageBox_onWake(Selector* self); /* merge_units */
#define GuiMessageBox_onWake(a0) (GuiMessageBox_onWake((Selector *)(a0))) /* merge_units */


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
extern void * const GuiMessageBox_vtable[];
void* GuiWidget_dtor(void* self, short deleteFlag);
}
extern "C" VtableObject* GuiMessageBox_dtor(VtableObject* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)((char*)GuiMessageBox_vtable));
        GuiWidget_dtor(self, 0);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const GuiMessageBox_vtable[24] = { (void*)0x0, (void*)0x0, (void*)GuiMessageBox_dtor, (void*)GuiMessageBox_onAdd, (void*)GuiWidget_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiMessageBox_onWake, (void*)GuiMessageBox_onSleep, (void*)GuiWidget_onGainFocus, (void*)GuiWidget_onLoseFocus, (void*)GuiMessageBox_onInput, (void*)GuiWidget_onRender, (void*)GuiWidget_onAction, (void*)GuiWidget_onAdvanceTime, (void*)GuiMessageBox_onMessage, (void*)GuiWidget_Load, (void*)GuiWidget_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiMessageBox_GetClassName, (void*)GuiMessageBox_IsClass, (void*)0x0 };
#undef GuiMessageBox_GetClassName /* merge_units */
#undef GuiMessageBox_IsClass /* merge_units */
#undef GuiMessageBox_onInput /* merge_units */
#undef GuiMessageBox_onAdd /* merge_units */
#undef GuiMessageBox_onSleep /* merge_units */
#undef GuiMessageBox_onWake /* merge_units */
static inline void merge_flush_func_002A7A60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A7A60 */

/* merge_units: begin func_002A7AC0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


char D_004AB618[] = "GuiMessageBox";   /* "GuiMessageBox" */

/* Class name getter: "GuiMessageBox". */
char* GuiMessageBox_GetClassName(void) {
    return D_004AB618;
}
static inline void merge_flush_func_002A7AC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A7AC0 */

/* merge_units: begin func_002A7AD0 */
#pragma push /* merge_units */
extern int strcmp(const char*, const char*);

/* Returns whether the lookup of "GuiMessageBox" yields null. */
int GuiMessageBox_IsClass(void* self, const char* name) {
    return strcmp("GuiMessageBox", name) == 0;
}
static inline void merge_flush_func_002A7AD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A7AD0 */

/* merge_units: begin func_002A7B00 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vslot_pad.h"
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
class M2A7B00 { public: VPAD16(a) VPAD8(b) virtual void Remove(void* o); };
struct O2A7B00 { char p0[0x10]; int sel; char p14[0x34]; int mode; int cur; int f50;
#if REGION_KOR
    void (*cb)(unsigned short);
#endif
};
extern "C" {
extern void* D_004FFC04;
void* ValidateWidget_GuiWidgetP(void* v);

#if 0 /* merge_units */
void GuiWidget_SendMessage(O2A7B00* o, int a, int b, int c, int d);
#endif /* merge_units */
void GuiWidget_SendMessage(void* self, int a, int b, int c, int d); /* merge_units */
#define GuiWidget_SendMessage(a0, a1, a2, a3, a4) (GuiWidget_SendMessage((void *)(a0), (a1), (a2), (a3), (a4))) /* merge_units */


int cGameFrontEnd_PopMessageBox(void* g, int sel);
#if 0 /* merge_units */
M2A7B00* Gui_Canvas(void);
#endif /* merge_units */
int Gui_Canvas(void); /* merge_units */
#define Gui_Canvas() ((M2A7B00 *)Gui_Canvas()) /* merge_units */



}
/* Input handler: on the confirm button event, refreshes the current item and closes when unchanged. */
extern "C" int GuiMessageBox_onInput(O2A7B00* o, char* ev)
{
    int v;
    v = F_(ev, 0x0, unsigned short) == 1;
    if (v != 0) {
        v = F_(ev, 0x2, unsigned short) == 0;
    }
    v = v ? F_(ev, 0x8, unsigned short) == 0x10 : v;
    if (v != 0) {
        v = F_(ev, 0x6, unsigned short) == 0;
    }
    if (v != 0) {
        if (o->mode != 0 && o->mode != 1) {
            int old;
            o->cur = (int)ValidateWidget_GuiWidgetP((void*)o->cur);
            old = o->sel;
            GuiWidget_SendMessage(o, o->cur, o->mode == 2 ? 0x1A : 0x1B, o->f50, 0);
#if REGION_KOR
            if (o->cb) o->cb(o->mode == 2 ? 0x1A : 0x1B);
#endif
            if (!cGameFrontEnd_PopMessageBox(D_004FFC04, old) && old == o->sel) {
                o->sel = -1;
                Gui_Canvas()->Remove(o);
            }
        }
        return 1;
    }
    return 0;
}
#undef GuiWidget_SendMessage /* merge_units */
#undef Gui_Canvas /* merge_units */
static inline void merge_flush_func_002A7B00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A7B00 */

/* merge_units: begin func_002A7C20 */
#pragma push /* merge_units */
#pragma cplusplus on
class M2A7C20 { public: VPAD16(a) VPAD8(b) virtual void Remove(void* o); };
struct E2A7C20 { int f0; int f4; void* item; void* btnA; void* btnB; };
struct O2A7C20 { char p0[0x10]; int sel; char p14[0x34]; int mode; int cur; int f50;
#if REGION_KOR
    void (*cb)(unsigned short);
#endif
    int idx; E2A7C20 entries[1]; };
extern "C" {
#if 0 /* merge_units */
void GuiWidget_SendMessage(O2A7C20* o, int a, int b, int c, int d);
#endif /* merge_units */
#define GuiWidget_SendMessage(a0, a1, a2, a3, a4) (GuiWidget_SendMessage((void *)(a0), (a1), (a2), (a3), (a4))) /* merge_units */




int std_basic_string_char_char_traits_char_c_str(void* p);
int GuiWidget_onMessage(O2A7C20* o, void* sender, unsigned short msg);
#if 0 /* merge_units */
M2A7C20* Gui_Canvas(void);
#endif /* merge_units */
#define Gui_Canvas() ((M2A7C20 *)Gui_Canvas()) /* merge_units */




}

#if REGION_KOR
#define KOR_MB_CB(c) if (o->cb) o->cb(c)
#else
#undef KOR_MB_CB /* merge_units */
#define KOR_MB_CB(c)
#endif
extern "C" int GuiMessageBox_onMessage(O2A7C20* o, void* sender, unsigned short msg)
{
    if (msg == 2) {
        E2A7C20* e; int old; old = o->sel; e = &o->entries[o->idx];
        o->cur = (int)ValidateWidget_GuiWidgetP((void*)o->cur);
        if (o->mode == 6) {
            if (sender == e->btnA || sender == e->item) {
                int v = 0;
                if (e->item != 0) {
                    v = std_basic_string_char_char_traits_char_c_str((char*)e->item + 0x48);
                }
                GuiWidget_SendMessage(o, o->cur, 0x1A, o->f50, v);
            } else if (sender == e->btnB) {
                GuiWidget_SendMessage(o, o->cur, 0x1B, o->f50, 0);
            }
        } else {
            if (sender == e->btnA) {
                GuiWidget_SendMessage(o, o->cur, 0x1A, o->f50, 0);
                KOR_MB_CB(0x1A);
            } else if (sender == e->btnB) {
                GuiWidget_SendMessage(o, o->cur, 0x1B, o->f50, 0);
                KOR_MB_CB(0x1B);
            }
        }
        if (!cGameFrontEnd_PopMessageBox(D_004FFC04, old) && old == o->sel) {
            o->sel = -1;
            Gui_Canvas()->Remove(o);
        }
        return 1;
    }
    return GuiWidget_onMessage(o, sender, msg);
}
#undef GuiWidget_SendMessage /* merge_units */
#undef Gui_Canvas /* merge_units */
static inline void merge_flush_func_002A7C20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A7C20 */

/* merge_units: begin func_002A7DD0 */
#pragma push /* merge_units */
#include "loose02_types.h"

/* Sets the screen id of the referenced screen, if any. */
void GuiMessageBox_SetEditBufferSize(ScreenRefHolder* self, int screenId) {
    GuiScreen* screen = self->screen;

    if (screen != 0) {
        screen->screenId = screenId;
    }
}
static inline void merge_flush_func_002A7DD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A7DD0 */

/* merge_units: begin GuiMessageBox_2A7DF0 */
#pragma push /* merge_units */
typedef struct Label14 {
    int unk00;
    void* title;   /* 0x04 */
    void* body;    /* 0x08 */
    int pad[2];
} Label14;

typedef struct LabelSet {
    char pad00[REGION_KSEL(0x54, 0x58)];
    int current;           /* 0x54 */
    Label14 labels[4];     /* 0x58 */
} LabelSet;

#if REGION_PAL
/* PAL places this ahead of the font names below, not at the US-relative address. */
#define D_004AB580 D_pal_004B3270
const unsigned int D_004AB580[2] = { 0x0, 0x0 };
#else
const unsigned int D_004AB580[4] = { 0x0, 0x0, 0x0, 0x0 };
#endif
extern void GuiTextWidget_SetText(void* widget, const char* text, int flags);
#if REGION_PAL
extern int TextObj_GetLineCount(void* t);
extern void GuiTextWidget_SetFont(void* widget, const char* name);
#endif
#if REGION_KOR
#if 0 /* merge_units */
extern void GuiTextWidget_SetFont(void* widget, const char* font);
#endif /* merge_units */
#define GuiTextWidget_SetFont(a0, a1) (GuiTextWidget_SetFont((a0), (a1))) /* merge_units */

#endif

/* Sets the title/body text of the current label, using "" for null strings. */
void GuiMessageBox_SetMessageText(LabelSet* set, const char* title, const char* body) {
    Label14* label = &set->labels[set->current];
    if (label->title) {
        GuiTextWidget_SetText(label->title, title ? title : ((char*)D_004AB580), 0);
    }
    if (label->body) {
        GuiTextWidget_SetText(label->body, body ? body : ((char*)D_004AB580), 0);
#if REGION_PAL
        /* PAL picks the body font by line count. */
        {
            void* text = *(void**)((char*)label->body + 0x78);
            if (text) {
                if (set->current) {
                    if (TextObj_GetLineCount(text) > 8)
                        GuiTextWidget_SetFont(label->body, "callout");
                    else
                        GuiTextWidget_SetFont(label->body, "default");
                } else {
                    GuiTextWidget_SetFont(label->body, "largefnt");
                }
            }
        }
#elif REGION_KOR
        if (*(void**)((char*)label->body + 0x78)) {
            if (set->current) {
                if (TextObj_GetLineCount(*(void**)((char*)label->body + 0x78)) > 8) {
                    GuiTextWidget_SetFont(label->body, "callout");
                } else {
                    GuiTextWidget_SetFont(label->body, "default");
                }
            } else {
                GuiTextWidget_SetFont(label->body, "largefnt");
            }
        }
#endif
    }
}
#undef GuiTextWidget_SetFont /* merge_units */
static inline void merge_flush_GuiMessageBox_2A7DF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiMessageBox_2A7DF0 */

/* merge_units: begin GuiMessageBox_2A7E90 */
#pragma push /* merge_units */
#pragma cplusplus on
struct W7E { char p0[0x14]; unsigned short flags; };
struct E7E { W7E* w0; W7E* w4; W7E* w8; W7E* wC; W7E* w10; };
class S7E {
public:
    VPAD8(a) VPAD4(b) VPAD2(c) VPAD1(d) virtual W7E* DefFocus();
    char p4[0x10];
    unsigned short flags;
    char p16[0xA];
    W7E* focus;
    char p24[0x24];
    int mode;
    int x4C;
    int x50;
#if REGION_KOR
    int x54;
#endif
    int sel;
    E7E e[3];
};
class St7E;
extern "C" {
extern char* D_0048BB90;
extern char* D_0048BB98;
extern char* D_0048BBA0;
extern char* D_0048BBA8;
extern const unsigned int D_004AB580[REGION_SEL(4, 2)];
#if REGION_PAL
extern "C" int TextObj_GetLineCount(void* t);
extern "C" void GuiTextWidget_SetFont(void* widget, const char* name);
#endif
char* nGlobalization_GetString_charP(char* key);
#if 0 /* merge_units */
void GuiTextWidget_SetText(W7E* w, char* text, int flags);
#endif /* merge_units */
#define GuiTextWidget_SetText(a0, a1, a2) (GuiTextWidget_SetText((void *)(a0), (const char *)(a1), (a2))) /* merge_units */




#if 0 /* merge_units */
St7E* Gui_Canvas(void);
#endif /* merge_units */
#define Gui_Canvas() ((St7E *)Gui_Canvas()) /* merge_units */



void GuiCanvas_SetFocus(St7E* s, W7E* w);
#if 0 /* merge_units */
void GuiWidget_SendMessage(S7E* o, St7E* s, int a, int b, int c);
#endif /* merge_units */
#define GuiWidget_SendMessage(a0, a1, a2, a3, a4) (GuiWidget_SendMessage((void *)(a0), (int)(a1), (a2), (a3), (a4))) /* merge_units */



}
extern "C" void GuiMessageBox_SetInfo(S7E* self, int mode, char* t1, char* t2, int a4, int a5)
{
    E7E* e;
    W7E* w;
    self->mode = mode;
    self->x4C = a4;
    self->x50 = a5;
#if REGION_KOR
    self->x54 = 0;
#endif
    if (mode == 6) {
        int i;
        for (i = 0; i < 3; i++) {
            if (self->e[i].w0) {
                w = self->e[i].w0;
                if (i == 2) w->flags |= 2; else w->flags &= (unsigned short)~2;
                w = self->e[i].w0;
                if (i == 2) w->flags |= 4; else w->flags &= ~4;
            }
        }
        self->sel = 2;
    } else if (t1 && *t1) {
        int i;
        for (i = 0; i < 3; i++) {
            if (self->e[i].w0) {
                w = self->e[i].w0;
                if (i == 1) w->flags |= 2; else w->flags &= (unsigned short)~2;
                w = self->e[i].w0;
                if (i == 1) w->flags |= 4; else w->flags &= ~4;
            }
        }
        self->sel = 1;
    } else {
        int i;
        for (i = 0; i < 3; i++) {
            if (self->e[i].w0) {
                w = self->e[i].w0;
                if (i == 0) w->flags |= 2; else w->flags &= (unsigned short)~2;
                w = self->e[i].w0;
                if (i == 0) w->flags |= 4; else w->flags &= ~4;
            }
        }
        self->sel = 0;
    }
    e = &self->e[self->sel];
    if (e->wC && e->w10) {
        switch (self->mode) {
        case 0:
        case 1:
            e->wC->flags &= ~2;
            e->w10->flags &= ~2;
            break;
        case 2:
            e->wC->flags |= 2;
            GuiTextWidget_SetText(e->wC, nGlobalization_GetString_charP(D_0048BB90), 0);
            e->w10->flags &= (unsigned short)~2;
            break;
        case 4:
        case 5:
            e->wC->flags |= 2;
            GuiTextWidget_SetText(e->wC, nGlobalization_GetString_charP(D_0048BB98), 0);
            e->w10->flags |= 2;
            GuiTextWidget_SetText(e->w10, nGlobalization_GetString_charP(D_0048BBA0), 0);
            break;
        case 6:
            e->wC->flags |= 2;
            GuiTextWidget_SetText(e->wC, nGlobalization_GetString_charP(D_0048BB90), 0);
            e->w10->flags |= 2;
            GuiTextWidget_SetText(e->w10, nGlobalization_GetString_charP(D_0048BBA8), 0);
            break;
        default:
            e->wC->flags |= 2;
            GuiTextWidget_SetText(e->wC, nGlobalization_GetString_charP(D_0048BB90), 0);
            e->w10->flags |= 2;
            GuiTextWidget_SetText(e->w10, nGlobalization_GetString_charP(D_0048BBA8), 0);
            break;
        }
    }
    e = &self->e[self->sel];
    if (e->w4) GuiTextWidget_SetText(e->w4, t1 ? t1 : (t1 = (char*)D_004AB580), 0);
#if REGION_PAL
    if (e->w8) {
        GuiTextWidget_SetText(e->w8, t2 ? t2 : (t2 = (char*)D_004AB580), 0);
        {
            void* text = *(void**)((char*)e->w8 + 0x78);
            if (text) {
                if (self->sel) {
                    if (TextObj_GetLineCount(text) > 8)
                        GuiTextWidget_SetFont(e->w8, "callout");
                    else
                        GuiTextWidget_SetFont(e->w8, "default");
                } else {
                    GuiTextWidget_SetFont(e->w8, "largefnt");
                }
            }
        }
    }
#elif REGION_KOR
    if (e->w8) {
        GuiTextWidget_SetText(e->w8, t2 ? t2 : (t2 = (char*)D_004AB580), 0);
        if (*(void**)((char*)e->w8 + 0x78)) {
            if (self->sel) {
                if (TextObj_GetLineCount(*(void**)((char*)e->w8 + 0x78)) > 8) {
                    GuiTextWidget_SetFont(e->w8, "callout");
                } else {
                    GuiTextWidget_SetFont(e->w8, "default");
                }
            } else {
                GuiTextWidget_SetFont(e->w8, "largefnt");
            }
        }
    }
#else
    if (e->w8) GuiTextWidget_SetText(e->w8, t2 ? t2 : (t2 = (char*)D_004AB580), 0);
#endif
    if (self->flags & 8) {
        if (self->mode == 5) self->focus = self->e[self->sel].w10;
        else self->focus = self->DefFocus();
        GuiCanvas_SetFocus(Gui_Canvas(), self->focus);
        GuiWidget_SendMessage(self, Gui_Canvas(), 0x10, 2, 0);
    }
}
#undef GuiTextWidget_SetText /* merge_units */
#undef Gui_Canvas /* merge_units */
#undef GuiWidget_SendMessage /* merge_units */
static inline void merge_flush_GuiMessageBox_2A7E90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiMessageBox_2A7E90 */

/* merge_units: begin GuiMessageBox_2A8390 */
#pragma push /* merge_units */
typedef struct E2A8390 { char pad[0x14]; unsigned short flags; } E2A8390;
typedef struct Ent2A8390 { E2A8390* e; char pad[0x10]; } Ent2A8390;
typedef struct S2A8390 { char pad[REGION_KSEL(0x54, 0x58)]; int sel; Ent2A8390 ent[3]; } S2A8390;
void GuiMessageBox_SetActiveMessageBox(S2A8390* s, int sel)
{
    int i;
    for (i = 0; i < 3; i++) {
        if (s->ent[i].e) {
            if (sel == i)
                s->ent[i].e->flags |= 2;
            else
                s->ent[i].e->flags &= ~2;
            {
                E2A8390* e = s->ent[i].e;
                if (sel == i)
                    e->flags |= 4;
                else
                    e->flags &= ~4;
            }
        }
    }
    s->sel = sel;
}
static inline void merge_flush_GuiMessageBox_2A8390(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiMessageBox_2A8390 */

/* merge_units: begin GuiMessageBox_2A8410 */
#pragma push /* merge_units */
#pragma cplusplus on
struct W_002A8410 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual int IsA(char* type);
};
struct Row_002A8410 { void* text; W_002A8410* a; W_002A8410* b; W_002A8410* c; W_002A8410* d; };
struct Self_002A8410 { char pad0[REGION_KSEL(0x58, 0x5C)]; Row_002A8410 rows[3]; };
extern "C" {
extern char* D_0048BB58;
extern char* D_0048BB60;
extern char* kMessageTextName;
extern char* D_0048BB70;
extern char* D_0048BB78;
extern char D_004A7520[];
extern char D_004A9880[];
extern char D_004A9870[];
int sprintf(char* buf, const char* fmt, ...);
void* GuiWidget_FindChildPartial(Self_002A8410* self, char* name);
void* GuiWidget_FindChild_charP(Self_002A8410* self, char* name);
void GuiTextWidget_SetVerticleJustify(W_002A8410* w, int a);
void GuiWidget_onAdd(Self_002A8410* self);
}
static inline W_002A8410* FindAs_002A8410(Self_002A8410* self, char* name, char* type)
{
    W_002A8410* w = (W_002A8410*)GuiWidget_FindChild_charP(self, name);
    return (w && w->IsA(type)) ? w : 0;
}
extern "C" void GuiMessageBox_onAdd(Self_002A8410* self)
{
    char buf[0x80];
    int i;
    for (i = 0; i < 3; i++) {
        sprintf(buf, "%s%d", D_0048BB58, i);
        self->rows[i].text = GuiWidget_FindChildPartial(self, buf);
        sprintf(buf, "%s%d", D_0048BB60, i);
        self->rows[i].a = FindAs_002A8410(self, buf, D_004A7520);
        if (i == 2) {
            sprintf(buf, "%s%d", kMessageTextName, i);
            self->rows[i].b = FindAs_002A8410(self, buf, D_004A9880);
        } else {
            sprintf(buf, "%s%d", kMessageTextName, i);
            self->rows[i].b = FindAs_002A8410(self, buf, D_004A7520);
        }
        if (i == 1 && self->rows[i].b)
            GuiTextWidget_SetVerticleJustify(self->rows[i].b, 0);
        sprintf(buf, "%s%d", D_0048BB70, i);
        self->rows[i].c = FindAs_002A8410(self, buf, D_004A9870);
        sprintf(buf, "%s%d", D_0048BB78, i);
        self->rows[i].d = FindAs_002A8410(self, buf, D_004A9870);
    }
    GuiWidget_onAdd(self);
}
static inline void merge_flush_GuiMessageBox_2A8410(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiMessageBox_2A8410 */

/* merge_units: begin func_002A86A0 */
#pragma push /* merge_units */
extern void GuiWidget_onSleep(void* self);
extern int Gui_Canvas(void);
extern void GuiWidget_SendMessage(void* self, int a, int b, int c, int d);

/* Runs the base setup, then calls GuiWidget_SendMessage with Gui_Canvas's result and constants 0x10, 3, 0. */
void GuiMessageBox_onSleep(void* self)
{
    GuiWidget_onSleep(self);
    GuiWidget_SendMessage(self, Gui_Canvas(), 0x10, 3, 0);
}
static inline void merge_flush_func_002A86A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A86A0 */

/* merge_units: begin func_002A86F0 */
#pragma push /* merge_units */
typedef struct Entry20 {
    int value;
    int pad[4];
} Entry20;

typedef struct Selector {
    char pad[0x20];
    int current;
    char pad2[0x48 - 0x24];
    int state;
    char pad3[REGION_KSEL(0x54, 0x58) - 0x4C];
    int index;
    char pad4[0x68 - 0x58];
    Entry20 entries[1];
} Selector;

extern void GuiWidget_onWake(Selector* self);

/* Updates the base, then in state 5 copies the selected entry's value to current. */
void GuiMessageBox_onWake(Selector* self) {
    GuiWidget_onWake(self);
    if (self->state == 5) {
        self->current = self->entries[self->index].value;
    }
}
static inline void merge_flush_func_002A86F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A86F0 */

/* merge_units: begin func_002A8740 */
#pragma push /* merge_units */
extern char D_004AB5B0[];   /* "%s%d" */

extern int sprintf(char* buf, const char* fmt, ...); /* sprintf */
extern void GuiWidget_ctor(GuiWidget* self);

/* Formats prefix followed by a number into buf; returns buf. */
char* CreateWidgetName(char* prefix, int n, char* buf) {
    sprintf(buf, D_004AB5B0, prefix, n);
    return buf;
}

/* GuiMessageBox constructor. */
GuiMessageBox* GuiMessageBox_ctor(GuiMessageBox* self) {
    GuiWidget_ctor(&self->base);
    self->base.vtable = ((char*)GuiMessageBox_vtable);
    self->unk58 = 0;
    self->unk5C = 0;
    self->unk60 = 0;
    self->unk64 = 0;
    self->unk68 = 0;
    self->unk6C = 0;
    self->unk70 = 0;
    self->unk74 = 0;
    self->unk78 = 0;
    self->unk7C = 0;
    self->unk80 = 0;
    self->unk84 = 0;
    self->unk88 = 0;
    self->unk8C = 0;
    self->unk90 = 0;
    self->unk48 = 0;
    self->unk4C = 0;
#if REGION_KOR
    self->kor54 = 0;
#endif
    self->unk50 = 0;
    self->unk54 = 0;
    return self;
}
static inline void merge_flush_func_002A8740(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A8740 */

/* merge_units: begin func_002A8800 */
#pragma push /* merge_units */
#pragma cplusplus on
struct LNode_88C0;
struct LItS_88C0 { LNode_88C0* p; LItS_88C0(LNode_88C0* n) : p(n) {} };
extern "C" {
typedef struct Mgr2A8800 { char p0[0x14]; char set[1]; } Mgr2A8800;
#if 0 /* merge_units */
extern void* Gui_Canvas(void);
#endif /* merge_units */
#define Gui_Canvas() ((void *)Gui_Canvas()) /* merge_units */





extern Mgr2A8800* Gui_Manager(void);
LItS_88C0 cLList_GuiWidgetPtr_Find(void* list, const int& val);
#if 0 /* merge_units */
extern void cLList_GuiWidgetPtr_End(int* it, void* set);
#endif /* merge_units */
void cLList_GuiWidgetPtr_End(Iter* out, Tree* t); /* merge_units */
#define cLList_GuiWidgetPtr_End(a0, a1) (cLList_GuiWidgetPtr_End((Iter *)(a0), (Tree *)(a1))) /* merge_units */



#if 0 /* merge_units */
extern int opNe_cLListIteratorR_cLListIteratorR_6(int* a, int* b);
#endif /* merge_units */
int opNe_cLListIteratorR_cLListIteratorR_6(Iter* a, Iter* b); /* merge_units */
#define opNe_cLListIteratorR_cLListIteratorR_6(a0, a1) (opNe_cLListIteratorR_cLListIteratorR_6((Iter *)(a0), (Iter *)(a1))) /* merge_units */



/* Returns o when it is the root widget or is registered with the manager, else 0. */
void* ValidateWidget_GuiWidgetP(void* o)
{
    Mgr2A8800* m;
int key[1];

    if (!o) return 0;
    if (o == Gui_Canvas()) return o;
    key[0] = (int)o;
    m = Gui_Manager();
    LItS_88C0 it = cLList_GuiWidgetPtr_Find(m->set, key[0]);
    int end[1];
    cLList_GuiWidgetPtr_End(end, m->set);
    return opNe_cLListIteratorR_cLListIteratorR_6((int*)&it, end) ? o : 0;
}
}
#undef Gui_Canvas /* merge_units */
#undef cLList_GuiWidgetPtr_End /* merge_units */
#undef opNe_cLListIteratorR_cLListIteratorR_6 /* merge_units */
static inline void merge_flush_func_002A8800(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A8800 */

/* merge_units: begin func_002A8890 */
#pragma push /* merge_units */
/* Iterator inequality. */
int opNe_cLListIteratorR_cLListIteratorR_6(Iter* a, Iter* b) {
    return a->p != b->p;
}

void cLList_GuiWidgetPtr_End(Iter* out, Tree* t) {
    out->p = &t->header;
}
static inline void merge_flush_func_002A8890(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A8890 */

/* merge_units: begin func_002A88C0 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct LNode_88C0 { struct LNode_88C0* prev; struct LNode_88C0* next; int data; } LNode_88C0;
typedef union LIt_88C0 { LNode_88C0* p; LNode_88C0* volatile vp; } LIt_88C0;
extern "C" {
#if 0 /* merge_units */
void std_list_GuiWidgetPtr_begin(LIt_88C0* out, void* list);
#endif /* merge_units */
void std_list_GuiWidgetPtr_begin(Iter* out, PtrVec* v); /* merge_units */
#define std_list_GuiWidgetPtr_begin(a0, a1) (std_list_GuiWidgetPtr_begin((Iter *)(a0), (PtrVec *)(a1))) /* merge_units */


void std_list_GuiWidgetPtr_end(LIt_88C0* out, void* list);
void cLListIterator_GuiWidgetPtr_ctor_listR(LIt_88C0* r, LIt_88C0* s);
}
extern "C" LItS_88C0 cLList_GuiWidgetPtr_Find(void* list, const int& val)
{
    LIt_88C0 it;
    LIt_88C0 c;
    LIt_88C0 end;
    LIt_88C0 b0;
    LIt_88C0 e0;
    std_list_GuiWidgetPtr_begin(&b0, list);
    cLListIterator_GuiWidgetPtr_ctor_listR(&c, &b0);
    for (it = c; std_list_GuiWidgetPtr_end(&e0, list), cLListIterator_GuiWidgetPtr_ctor_listR(&end, &e0), it.p != end.p; it.p = it.vp->next) {
        if (it.p->data == val) break;
    }
    return LItS_88C0(it.p);
}
#undef std_list_GuiWidgetPtr_begin /* merge_units */
static inline void merge_flush_func_002A88C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A88C0 */

/* merge_units: begin func_002A89A0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void std_list_GuiWidgetPtr_begin(Iter* out, PtrVec* v) {
    out->p = v->data;
}
static inline void merge_flush_func_002A89A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A89A0 */
