/*
 * SFOGame/Source/GuiMessageBox: 11 files, 002A7920-002A7DF0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_002A7920 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "stream_string_dtor.h"

/* Destroy a string holder: free heap storage, optionally delete. */
DEFINE_STREAM_STRING_DTOR(func_002A7920)
static inline void merge_flush_func_002A7920(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A7920 */

/* merge_units: begin func_002A7A10 */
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

typedef struct { char unused; } Allocator; /* empty allocator object passed by value */

/* Replaces count characters at pos with the range [first, last). */
extern void* std_basic_string_char_char_traits_char_do_replace(SsoString* str, int pos, int count, const char* first, const char* last, Allocator alloc);

/* Assigns the range [first, last) to the string (replaces the whole contents). */
void* func_002A7A10(SsoString* str, const char* first, const char* last)
{
    Allocator alloc;
    int len;
    if (!(str->h.flags & 1))
        len = (unsigned char)str->h.s.shortLen;
    else
        len = str->longLen;
    return std_basic_string_char_char_traits_char_do_replace(str, 0, len, first, last, alloc);
}
static inline void merge_flush_func_002A7A10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A7A10 */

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
int GuiMessageBox_IsClass(void); /* merge_units */
#define GuiMessageBox_IsClass() ((void)GuiMessageBox_IsClass()) /* merge_units */

#if 0 /* merge_units */
extern "C" void GuiMessageBox_onInput();
#endif /* merge_units */
struct O2A7B00; /* merge_units */
int GuiMessageBox_onInput(O2A7B00* o, char* ev); /* merge_units */

#if 0 /* merge_units */
extern "C" void GuiMessageBox_onMessage();
#endif /* merge_units */
struct O2A7C20; /* merge_units */
int GuiMessageBox_onMessage(O2A7C20* o, void* sender, unsigned short msg); /* merge_units */

extern "C" void GuiMessageBox_onAdd();
extern "C" void GuiMessageBox_onSleep();
extern "C" void GuiMessageBox_onWake();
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
extern void * const D_004DD9D0[];
void* GuiWidget_dtor(void* self, short deleteFlag);
}
extern "C" VtableObject* GuiMessageBox_dtor(VtableObject* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)D_004DD9D0);
        GuiWidget_dtor(self, 0);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const D_004DD9D0[24] = { (void*)0x0, (void*)0x0, (void*)GuiMessageBox_dtor, (void*)GuiMessageBox_onAdd, (void*)GuiWidget_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiMessageBox_onWake, (void*)GuiMessageBox_onSleep, (void*)GuiWidget_onGainFocus, (void*)GuiWidget_onLoseFocus, (void*)GuiMessageBox_onInput, (void*)GuiWidget_onRender, (void*)GuiWidget_onAction, (void*)GuiWidget_onAdvanceTime, (void*)GuiMessageBox_onMessage, (void*)GuiWidget_Load, (void*)GuiWidget_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiMessageBox_GetClassName, (void*)GuiMessageBox_IsClass, (void*)0x0 };
#undef GuiMessageBox_GetClassName /* merge_units */
#undef GuiMessageBox_IsClass /* merge_units */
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
extern void* strcmp(void* key);

/* Returns whether the lookup of "GuiMessageBox" yields null. */
int GuiMessageBox_IsClass(void) {
    return strcmp("GuiMessageBox") == 0;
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
struct O2A7B00 { char p0[0x10]; int sel; char p14[0x34]; int mode; int cur; int f50; };
extern "C" {
extern void* D_004FFC04;
int ValidateWidget_GuiWidgetP(int v);
void GuiWidget_SendMessage(O2A7B00* o, int a, int b, int c, int d);
int cGameFrontEnd_PopMessageBox(void* g, int sel);
#if 0 /* merge_units */
M2A7B00* Gui_Canvas(void);
#endif /* merge_units */
void* Gui_Canvas(void); /* merge_units */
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
            o->cur = ValidateWidget_GuiWidgetP(o->cur);
            old = o->sel;
            GuiWidget_SendMessage(o, o->cur, o->mode == 2 ? 0x1A : 0x1B, o->f50, 0);
            if (!cGameFrontEnd_PopMessageBox(D_004FFC04, old) && old == o->sel) {
                o->sel = -1;
                Gui_Canvas()->Remove(o);
            }
        }
        return 1;
    }
    return 0;
}
#undef Gui_Canvas /* merge_units */
static inline void merge_flush_func_002A7B00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A7B00 */

/* merge_units: begin func_002A7C20 */
#pragma push /* merge_units */
#pragma cplusplus on
class M2A7C20 { public: VPAD16(a) VPAD8(b) virtual void Remove(void* o); };
struct E2A7C20 { int f0; int f4; void* item; void* btnA; void* btnB; };
struct O2A7C20 { char p0[0x10]; int sel; char p14[0x34]; int mode; int cur; int f50; int idx; E2A7C20 entries[1]; };
extern "C" {
#if 0 /* merge_units */
void GuiWidget_SendMessage(O2A7C20* o, int a, int b, int c, int d);
#endif /* merge_units */
#define GuiWidget_SendMessage(a0, a1, a2, a3, a4) (GuiWidget_SendMessage((O2A7B00 *)(a0), (a1), (a2), (a3), (a4))) /* merge_units */


int std_basic_string_char_char_traits_char_c_str(void* p);
int GuiWidget_onMessage(O2A7C20* o, void* sender, unsigned short msg);
#if 0 /* merge_units */
M2A7C20* Gui_Canvas(void);
#endif /* merge_units */
#define Gui_Canvas() ((M2A7C20 *)Gui_Canvas()) /* merge_units */


}

extern "C" int GuiMessageBox_onMessage(O2A7C20* o, void* sender, unsigned short msg)
{
    if (msg == 2) {
        E2A7C20* e; int old; old = o->sel; e = &o->entries[o->idx];
        o->cur = ValidateWidget_GuiWidgetP(o->cur);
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
            } else if (sender == e->btnB) {
                GuiWidget_SendMessage(o, o->cur, 0x1B, o->f50, 0);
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
    char pad00[0x54];
    int current;           /* 0x54 */
    Label14 labels[4];     /* 0x58 */
} LabelSet;

const unsigned int D_004AB580[4] = { 0x0, 0x0, 0x0, 0x0 };
extern void GuiTextWidget_SetText(void* widget, const char* text, int flags);

/* Sets the title/body text of the current label, using "" for null strings. */
void GuiMessageBox_SetMessageText(LabelSet* set, const char* title, const char* body) {
    Label14* label = &set->labels[set->current];
    if (label->title) {
        GuiTextWidget_SetText(label->title, title ? title : ((char*)D_004AB580), 0);
    }
    if (label->body) {
        GuiTextWidget_SetText(label->body, body ? body : ((char*)D_004AB580), 0);
    }
}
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
    int sel;
    E7E e[3];
};
class St7E;
extern "C" {
extern char* D_0048BB90;
extern char* D_0048BB98;
extern char* D_0048BBA0;
extern char* D_0048BBA8;
extern const unsigned int D_004AB580[4];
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
#define GuiWidget_SendMessage(a0, a1, a2, a3, a4) (GuiWidget_SendMessage((O2A7B00 *)(a0), (int)(a1), (a2), (a3), (a4))) /* merge_units */

}
extern "C" void GuiMessageBox_SetInfo(S7E* self, int mode, char* t1, char* t2, int a4, int a5)
{
    E7E* e;
    W7E* w;
    self->mode = mode;
    self->x4C = a4;
    self->x50 = a5;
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
    if (e->w8) GuiTextWidget_SetText(e->w8, t2 ? t2 : (t2 = (char*)D_004AB580), 0);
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
typedef struct { char pad[0x14]; unsigned short flags; } E2A8390;
typedef struct { E2A8390* e; char pad[0x10]; } Ent2A8390;
typedef struct { char pad[0x54]; int sel; Ent2A8390 ent[3]; } S2A8390;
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
