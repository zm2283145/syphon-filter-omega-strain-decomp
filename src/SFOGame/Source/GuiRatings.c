/*
 * SFOGame/Source/GuiRatings: 22 files, 0034D1D0-0034E370
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0034D1D0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#include "region.h"

#pragma cplusplus on

#include "types.h"
#include "vtable2_base_dtor.h"

extern "C" {
extern "C" void GuiPersonnelScreen_ItemGainFocus();
extern "C" const char* GuiRatings_GetClassName(void);
extern "C" int GuiRatings_IsClass(void* self, const char* name);
extern "C" void GuiPersonnelScreen_PopulateList();
extern "C" void GuiPersonnelScreen_ItemAction();
#if 0 /* merge_units */
extern "C" void GuiRatings_onInput();
#endif /* merge_units */
struct O_34D2D0; /* merge_units */
struct Ev_34D2D0; /* merge_units */
int GuiRatings_onInput(O_34D2D0* o, Ev_34D2D0* ev); /* merge_units */
#define GuiRatings_onInput(a0, a1) ((void)GuiRatings_onInput((O_34D2D0 *)(a0), (Ev_34D2D0 *)(a1))) /* merge_units */


#if 0 /* merge_units */
extern "C" void GuiRatings_onMessage();
#endif /* merge_units */
struct O34D; /* merge_units */
struct W34D; /* merge_units */
int GuiRatings_onMessage(O34D* o, W34D* w, int ev, int x, int y); /* merge_units */
#define GuiRatings_onMessage(a0, a1, a2, a3, a4) ((void)GuiRatings_onMessage((O34D *)(a0), (W34D *)(a1), (int)(a2), (int)(a3), (int)(a4))) /* merge_units */


#if 0 /* merge_units */
extern "C" void GuiRatings_onRender();
#endif /* merge_units */
struct S_4D8C0; /* merge_units */
void GuiRatings_onRender(S_4D8C0* s); /* merge_units */
#define GuiRatings_onRender(a0) (GuiRatings_onRender((S_4D8C0 *)(a0))) /* merge_units */


#if 0 /* merge_units */
extern "C" void GuiRatings_onSleep();
#endif /* merge_units */
struct O34DB10; /* merge_units */
void GuiRatings_onSleep(O34DB10* o); /* merge_units */
#define GuiRatings_onSleep(a0) (GuiRatings_onSleep((O34DB10 *)(a0))) /* merge_units */


#if 0 /* merge_units */
extern "C" void GuiRatings_FindFirstFocus();
#endif /* merge_units */
struct Obj34; /* merge_units */
int GuiRatings_FindFirstFocus(Obj34* o); /* merge_units */
#define GuiRatings_FindFirstFocus(a0) ((void)GuiRatings_FindFirstFocus((Obj34 *)(a0))) /* merge_units */


#if 0 /* merge_units */
extern "C" void GuiRatings_onWake();
#endif /* merge_units */
struct S34DC20; /* merge_units */
void GuiRatings_onWake(S34DC20* o); /* merge_units */
#define GuiRatings_onWake(a0) (GuiRatings_onWake((S34DC20 *)(a0))) /* merge_units */


#if 0 /* merge_units */
extern "C" void GuiRatings_onAdd();
#endif /* merge_units */
struct Self_0034DD20; /* merge_units */
void GuiRatings_onAdd(Self_0034DD20* self); /* merge_units */
#define GuiRatings_onAdd(a0) (GuiRatings_onAdd((Self_0034DD20 *)(a0))) /* merge_units */


extern "C" void GuiPersonnelScreen_PreviousScreen();
extern "C" void GuiWidget_FindPrevFocus();
extern "C" void GuiWidget_FindNextFocus();
extern "C" void GuiWidget_FindLastFocus();
extern "C" void GuiWidget_onAction();
extern "C" void GuiWidget_onLoseFocus();
extern "C" void GuiWidget_onGainFocus();
extern "C" void GuiWidget_onAdvanceTime();
extern "C" void GuiWidget_onDeactivate();
extern "C" void GuiWidget_onActivate();
extern "C" void GuiWidget_onRemove();
extern "C" void GuiWidget_Load();
extern void * const GuiRatings_vtable[];
extern char GuiPersonnelScreen_vtable[];
void* std_vector_deleter_tAchievementInfo_dtor(void* self, short deleteFlag);
void* GuiWidget_dtor(void* self, short deleteFlag);
}
extern "C" Vtable2Object* GuiRatings_dtor(Vtable2Object* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)GuiRatings_vtable);
        char* member = (char*)self + (0xCC);
        if (member) {
            if (member) {
                if (member)
                    std_vector_deleter_tAchievementInfo_dtor(member, 0);
            }
        }
        if (self) {
            self->vtable = GuiPersonnelScreen_vtable;
            GuiWidget_dtor(self, 0);
        }
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const GuiRatings_vtable[28] = { (void*)0x0, (void*)0x0, (void*)GuiRatings_dtor, (void*)GuiRatings_onAdd, (void*)GuiWidget_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiRatings_onWake, (void*)GuiRatings_onSleep, (void*)GuiWidget_onGainFocus, (void*)GuiWidget_onLoseFocus, (void*)GuiRatings_onInput, (void*)GuiRatings_onRender, (void*)GuiWidget_onAction, (void*)GuiWidget_onAdvanceTime, (void*)GuiRatings_onMessage, (void*)GuiWidget_Load, (void*)GuiRatings_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiRatings_GetClassName, (void*)GuiRatings_IsClass, (void*)GuiPersonnelScreen_PopulateList, (void*)GuiPersonnelScreen_ItemGainFocus, (void*)GuiPersonnelScreen_ItemAction, (void*)GuiPersonnelScreen_PreviousScreen, (void*)0x0 };
#undef GuiRatings_onInput /* merge_units */
#undef GuiRatings_onMessage /* merge_units */
#undef GuiRatings_onRender /* merge_units */
#undef GuiRatings_onSleep /* merge_units */
#undef GuiRatings_FindFirstFocus /* merge_units */
#undef GuiRatings_onWake /* merge_units */
#undef GuiRatings_onAdd /* merge_units */
static inline void merge_flush_func_0034D1D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0034D1D0 */

/* merge_units: begin func_0034D270 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: GuiRatings.cc. Functions are named by address
 * until real names are known.
 */



const char* GuiRatings_GetClassName(void) {
    return "GuiRatings";
}
static inline void merge_flush_func_0034D270(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0034D270 */

/* merge_units: begin func_0034D280 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/* library prototypes shared by the blocks below (C linkage) */
int strcmp(const void *, const void *);

/* Returns whether name equals the string "GuiRatings". */
int GuiRatings_IsClass(void* self, const char* name)
{
    return strcmp("GuiRatings", name) == 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0034D280(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0034D280 */

/* merge_units: begin func_0034D2B0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: GuiRatings.cc. Functions are named by address
 * until real names are known.
 */


void GuiPersonnelScreen_PopulateList(void) {
}

void GuiPersonnelScreen_ItemAction(void) {
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0034D2B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0034D2B0 */

/* merge_units: begin func_0034D2D0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/* library prototypes shared by the blocks below (C linkage) */
int sprintf(void *, const void *, ...);

#pragma cplusplus on
struct O_34D2D0;
typedef struct E_34D2D0 { int f0; char pad4[4]; unsigned char b8; char pad9[0xB]; } E_34D2D0;
struct O_34D2D0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual int v19();
    char s4[0x60];
    int f64;
    char pad68[0xD4 - 0x68];
    E_34D2D0* ents;
};
typedef struct Ev_34D2D0 { unsigned short type; unsigned short b2; char pad4[2]; unsigned short b6; unsigned short btn; } Ev_34D2D0;
typedef struct Sel_34D2D0 { char pad[0x10]; int f10; } Sel_34D2D0;
typedef struct M_34D2D0 { char pad[0x20]; Sel_34D2D0* f20; } M_34D2D0;
typedef struct G_34D2D0 { char pad[0x25C]; int f25C; } G_34D2D0;
extern "C" {
#if 0 /* merge_units */
extern G_34D2D0* D_004FFC04;
#endif /* merge_units */
extern char D_004FFC04 []; /* merge_units */
#define D_004FFC04 (*(G_34D2D0 **)&D_004FFC04) /* merge_units */

char D_004BA818[] = "GuiSlideShow"; 
#if 0 /* merge_units */
void GuiRatings_MoveFocus(O_34D2D0* o, int k);
#endif /* merge_units */
struct Self; /* merge_units */
void GuiRatings_MoveFocus(Self* self, int dir); /* merge_units */
#define GuiRatings_MoveFocus(a0, a1) (GuiRatings_MoveFocus((Self *)(a0), (a1))) /* merge_units */



#if 0 /* merge_units */
M_34D2D0* Gui_Canvas(void);
#endif /* merge_units */
int Gui_Canvas(void); /* merge_units */
#define Gui_Canvas() ((M_34D2D0 *)Gui_Canvas()) /* merge_units */



void* Gui_Manager(void);
void GuiWidget_SendMessage(void* a, void* b, int kind, int v, int f);
void* GuiManager_OpenGui(void* mgr, char* a, char* b);
void GuiCanvas_Transition(void* mgr, void* o, void* w);
char* std_basic_string_char_char_traits_char_c_str(void* s);
void GuiSlideShow_SetInfo(void* w, int a, char* s, int b);
void GuiSlideShow_Clear(void* w);
int GuiSlideShow_AddSection(void* w, int v);
void GuiSlideShow_AddSlide(void* w, int r, char* s, int v, char* t);
int GuiPersonnelScreen_onInput(O_34D2D0* o, Ev_34D2D0* ev);
int GuiRatings_onInput(O_34D2D0* o, Ev_34D2D0* ev);
}
static inline unsigned char Down_34D2D0(Ev_34D2D0* e) { unsigned char r = 0; if (e->type == 1 && e->b2 == 0) r = 1; return r; }
static inline unsigned char Plain_34D2D0(Ev_34D2D0* e) { unsigned char r = 0; if (Down_34D2D0(e) && e->b6 == 0) r = 1; return r; }
static inline bool Down2_34D2D0(Ev_34D2D0* e) { return e->type == 1 && e->b2 == 0; }
static inline bool Btn2_34D2D0(Ev_34D2D0* e, int b) { return Down2_34D2D0(e) && e->btn == b; }
static inline bool Plain2_34D2D0(Ev_34D2D0* e, int b) { return Btn2_34D2D0(e, b) && e->b6 == 0; }

int GuiRatings_onInput(O_34D2D0* o, Ev_34D2D0* ev)
{
    if (Plain_34D2D0(ev)) {
        switch ((unsigned int)ev->btn) {
        case 0x8000: GuiRatings_MoveFocus(o, 0); return 1;
        case 0x2000: GuiRatings_MoveFocus(o, 1); return 1;
        case 0x1000: GuiRatings_MoveFocus(o, 2); return 1;
        case 0x4000: GuiRatings_MoveFocus(o, 3); return 1;
        }
    }
    if (Plain2_34D2D0(ev, REGION_KSEL(0x40, 0x20)) && Gui_Canvas()->f20->f10 != -1) {
        int idx = Gui_Canvas()->f20->f10;
        void* w;
        E_34D2D0** ep = &o->ents;
        if (((E_34D2D0*)((char*)o->ents + idx * 20))->b8) {
            GuiWidget_SendMessage(o, Gui_Canvas(), 0x10, 1, 0);
            w = GuiManager_OpenGui(Gui_Manager(), D_004BA818, "ZEUSHELL");
            if (w) {
                char b0[16];
                char b1[16];
                char* s = std_basic_string_char_char_traits_char_c_str(o->s4);
                int r;
                GuiSlideShow_SetInfo(w, o->v19(), s, idx);
                GuiSlideShow_Clear(w);
                r = GuiSlideShow_AddSection(w, (*ep)[idx].f0);
                sprintf(b0, "0_%d_%d.tdx", o->f64, idx + 1);
                if (idx % 4 == 2) idx--;
                sprintf(b1, "0_%d_%d", o->f64, idx + 1);
                GuiSlideShow_AddSlide(w, r, b0, D_004FFC04->f25C, b1);
                GuiCanvas_Transition(Gui_Canvas(), o, w);
            }
        } else {
            GuiWidget_SendMessage(o, Gui_Canvas(), 0x10, 4, 0);
        }
        return 1;
    }
    return GuiPersonnelScreen_onInput(o, ev);
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_004FFC04 /* merge_units */
#undef GuiRatings_MoveFocus /* merge_units */
#undef Gui_Canvas /* merge_units */
static inline void merge_flush_func_0034D2D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0034D2D0 */

/* merge_units: begin func_0034D600 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct W34D { char pad[0x10]; int f10; } W34D;
typedef struct E34D { char pad[0xC]; int fc; char p[4]; } E34D;
typedef struct O34D { char pad[0x10]; int f10; char pad2[0x58]; int f6c[0x1A]; E34D* fd4; } O34D;
extern int Gui_Canvas(void);


#if 0 /* merge_units */
extern void GuiWidget_SendMessage(O34D*, int, int, int, int);
#endif /* merge_units */
#define GuiWidget_SendMessage(a0, a1, a2, a3, a4) (GuiWidget_SendMessage((void *)(a0), (void *)(a1), (a2), (a3), (a4))) /* merge_units */





extern void GuiPersonnelScreen_SetupPreviewWidgets(O34D*, int, int);
extern void GuiCanvas_SetFocus(int, int);
extern int GuiPersonnelScreen_onMessage(O34D*, W34D*, int, int, int);
int GuiRatings_onMessage(O34D* o, W34D* w, int ev, int x, int y) {
    unsigned short e = ev;
    if (e == 0) {
        GuiWidget_SendMessage(o, Gui_Canvas(), 0x10, 0, 0);
        if (w->f10 != -1) {
            GuiPersonnelScreen_SetupPreviewWidgets(o, w->f10, ((E34D*)((char*)o->fd4 + w->f10 * 20))->fc);
            GuiWidget_SendMessage(o, (int)w, 6, (int)"onActivate", 0);
            return 1;
        }
    }
    if (e == 1 && w->f10 != -1) {
        GuiWidget_SendMessage(o, (int)w, 6, (int)"onDeactivate", 0);
        return 1;
    }
    if (e == 0x3000) {
        GuiCanvas_SetFocus(Gui_Canvas(), o->f6c[x]);
        o->f10 = x;
        return 1;
    }
    return GuiPersonnelScreen_onMessage(o, w, ev, x, y);
}
/* merge_units: generate this block's code under its own pragmas */
#undef GuiWidget_SendMessage /* merge_units */
static inline void merge_flush_func_0034D600(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0034D600 */

/* merge_units: begin func_0034D770 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct Item { char pad[0x10]; int idx; } Item;
typedef struct Ui { char pad[0x20]; Item *focus; } Ui;
typedef struct Self { char pad[0x6C]; void *items[24]; } Self;
#if 0 /* merge_units */
extern Ui *Gui_Canvas(void);
#endif /* merge_units */
#define Gui_Canvas() ((Ui *)Gui_Canvas()) /* merge_units */



#if 0 /* merge_units */
extern void GuiCanvas_SetFocus(Ui *ui, void *w);
#endif /* merge_units */
#define GuiCanvas_SetFocus(a0, a1) (GuiCanvas_SetFocus((int)(a0), (int)(a1))) /* merge_units */




void GuiRatings_MoveFocus(Self *self, int dir)
{
    Item *f;
    int idx;
    int col;
    int row;

    f = Gui_Canvas()->focus;
    if (f == 0 || (idx = f->idx) == -1)
        return;
    col = idx % 4;
    row = idx / 4;
    switch (dir) {
    case 0:
        col--;
        break;
    case 1:
        col++;
        break;
    case 2:
        row--;
        break;
    case 3:
        row++;
        break;
    }
    col = col < 0 ? 3 : (col >= 4 ? 0 : col);
    row = row < 0 ? 5 : (row >= 6 ? 0 : row);
    GuiCanvas_SetFocus(Gui_Canvas(), self->items[row * 4 + col]);
}
#undef Gui_Canvas /* merge_units */
#undef GuiCanvas_SetFocus /* merge_units */
static inline void merge_flush_func_0034D770(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0034D770 */

/* merge_units: begin func_0034D8C0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
typedef struct M4_4D8C0 { __int128 q[4]; } M4_4D8C0;
typedef struct MStack_4D8C0 { char pad[0xA80]; M4_4D8C0 m[1]; } MStack_4D8C0;
typedef struct Rec_4D8C0 { char pad[8]; unsigned char b8; char pad9[7]; int x10; } Rec_4D8C0;
typedef struct W_4D8C0 { char pad[0x34]; float f34; float f38; float f3C; float f40; } W_4D8C0;
typedef struct TO_4D8C0 { int x0; int x4; int x8; int xC; } TO_4D8C0;
typedef struct S_4D8C0 { char pad[0x6C]; W_4D8C0* w6C[0x19]; int countD0; Rec_4D8C0* recsD4; char padD8[4]; TO_4D8C0* textDC; } S_4D8C0;
extern "C" {
extern MStack_4D8C0 gXLib;
extern int D_00538C64;
extern char D_00538C68;
extern char D_004BA870[];
extern char D_004BA878[];
void GuiWidget_onRender(S_4D8C0* s);
#if 0 /* merge_units */
int sprintf(char*, const char*, ...);
#endif /* merge_units */



void cTextArea_SetText(TO_4D8C0* t, char* s);
void TextObj_Draw(TO_4D8C0* t);
void GuiRatings_onRender(S_4D8C0* s);
}
static inline void GQR(void* d, void* s) { __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
static inline void UM(void* p) { int t; __asm__ volatile("sqc2 $vf0, 0x30(%1); qmfc2.ni %0, $vf0; pcpyud %0, %0, $zero; sq %0, 0x10(%1); pexcw %0, %0; sq %0, 0x20(%1); pcpyud %0, %0, $zero; sq %0, 0x0(%1)" : "=&r"(t) : "r"(p) : "memory"); }
static inline void SetPos(TO_4D8C0* t, float y, float x) { int a, b; b = (int)y; a = (int)x; t->x0 = a; t->x4 = b; }
static inline void SetSize(TO_4D8C0* t, float h, float w) { int a, b; b = (int)h; a = (int)w; t->x8 = a; t->xC = b; }
#pragma opt_rotateloops off
void GuiRatings_onRender(S_4D8C0* s)
{
    int i;
    GuiWidget_onRender(s);
    if (!s->textDC) return;
    GQR(&gXLib.m[D_00538C64 + 1], &gXLib.m[D_00538C64]);
    D_00538C64++;
    UM(&gXLib.m[D_00538C64]);
    D_00538C68 = 1;
    for (i = 0; i < 6; i++) {
        int j;
        int idx;
        for (j = 0; j < 4; j++) {
            idx = j + i * 4;
            if (idx < s->countD0 && ((Rec_4D8C0*)((char*)s->recsD4 + idx * 20))->b8 == 0) break;
        }
        if (j != 4) {
            if (s->w6C[idx]) {
                char buf[0x20];
                SetPos(s->textDC, s->w6C[idx]->f38, s->w6C[idx]->f34);
                SetSize(s->textDC, s->w6C[idx]->f40, s->w6C[idx]->f3C);
                buf[0] = 0;
                {
                    int v = ((Rec_4D8C0*)((char*)s->recsD4 + idx * 20))->x10;
                    sprintf(buf, v >= 10 ? D_004BA870 : D_004BA878, v);
                }
                cTextArea_SetText(s->textDC, buf);
                TextObj_Draw(s->textDC);
            }
        }
    }
    {
        int count = *(int*)&D_00538C64;
        *(char*)&D_00538C68 = 1;
        *(int*)&D_00538C64 = count - 1;
    }
}
static inline void merge_flush_func_0034D8C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0034D8C0 */

/* merge_units: begin func_0034DB10 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"

/* Release the owned record at +0xDC (string member at +0x14) under the allocator guard, reset +0x10. */
extern "C" {
void cMemMan_Deallocate(int pool, void* allocation, char* file, int line);
void* String_Dtor(void* self, short flags);
void GuiWidget_onSleep(void* self);
}
struct O34DB10 { char pad[0x10]; int a10; char pad14[0xC8]; char* aDC; };
extern "C" void GuiRatings_onSleep(O34DB10* o)
{
    char* p;
    GuiWidget_onSleep(o);
    p = o->aDC;
    if (p) {
        {
            AllocGuard guard;
            if (p) {
                char* s = p + 0x14;
                if (s)
                    String_Dtor(s, 0);
            }
            cMemMan_Deallocate(0, p, "GuiRatings.cc", 0x96);
        }
        o->aDC = 0;
    }
    o->a10 = -1;
}
static inline void merge_flush_func_0034DB10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0034DB10 */

/* merge_units: begin func_0034DBE0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct Obj34 { char pad[0x10]; int idx; char pad2[0x58]; int table[1]; } Obj34;
extern int GuiWidget_FindFirstFocus(Obj34* o);
/* Returns the table entry for the current index, or the fallback lookup. */
int GuiRatings_FindFirstFocus(Obj34* o) { if (o->idx != -1) return o->table[o->idx]; return GuiWidget_FindFirstFocus(o); }
static inline void merge_flush_func_0034DBE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0034DBE0 */

/* merge_units: begin func_0034DC20 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop
#include "vslot_pad.h"



#pragma cplusplus on

/* Create the 0x60-byte text record at +0xDC under the allocator guard. */
struct R34DC20 { char pad[0x10]; unsigned char a10; char pad11; unsigned char a12; };
struct S34DC20 { char pad[0xDC]; R34DC20* aDC; };
extern "C" {
extern char D_004BA880[];
extern char D_00587C80[];
#if 0 /* merge_units */
void* cMemMan_Allocate(int pool, int size, char* file, int line);
#endif /* merge_units */
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line); /* merge_units */
#define cMemMan_Allocate(a0, a1, a2, a3) (cMemMan_Allocate((a0), (unsigned int)(a1), (a2), (a3))) /* merge_units */

void GuiPersonnelScreen_onWake(S34DC20* o);
void* GuiManager_GetFont(void* mgr, char* name);
R34DC20* cTextArea_ctor(void* p, int a, int b, int c, int d, void* e, char* f);
void GuiRatings_onWake(S34DC20* o);
}
void GuiRatings_onWake(S34DC20* o)
{
    void* p;
    GuiPersonnelScreen_onWake(o);
    {
        AllocGuard guard;
        p = cMemMan_Allocate(0, 0x60, D_004BA880, 0x83);
    }
    if (p) p = cTextArea_ctor(p, 0, 0, 10, 10, GuiManager_GetFont(Gui_Manager(), "callout"), D_00587C80);
    o->aDC = (R34DC20*)p;
    o->aDC->a10 = 2;
    o->aDC->a12 = 1;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Allocate /* merge_units */
static inline void merge_flush_func_0034DC20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0034DC20 */

/* merge_units: begin func_0034DD20 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
struct QCol { float r, g, b, a; QCol(float r_, float g_, float b_, float a_) { r = r_; g = g_; b = b_; a = a_; } } __attribute__((aligned(16)));
class W {
public:
    VPAD16(a) VPAD4(b)
    virtual bool IsA(void* type);
    char pad4[0xC];
    int idx;
    unsigned short flags;
    char pad16[0x60 - 0x16];
    float r, g, b, a;
    void SetColor(QCol c) { r = c.r; g = c.g; b = c.b; a = c.a; }
};
typedef struct Entry { char pad[8]; unsigned char used; char pad9[0xB]; } Entry;
#if REGION_KOR
/* Korean: the element accessor reads the data pointer through a reference (its address is hoisted out of the loop). */
struct RList { int f0; int count; Entry *entries; int Count() { return count; } Entry *&Data() { return entries; } Entry &operator[](unsigned int i) { return Data()[i]; } };
#else
struct RList { int f0; int count; Entry *entries; int Count() { return count; } Entry &operator[](unsigned int i) { return entries[i]; } };
#endif
struct Self_0034DD20 {
    char pad[0x64];
    int f64;
    char pad68[4];
    W *items[24];
    RList list;
};
struct G { char pad[0x25C]; int f25C; };
extern "C" {
extern char *D_00492BB8;
extern char D_004B88F0[];
extern char gGameSystem[];
#if 0 /* merge_units */
extern G *D_004FFC04;
#endif /* merge_units */
#define D_004FFC04 (*(G **)&D_004FFC04) /* merge_units */



void GuiPersonnelScreen_onAdd(Self_0034DD20 *self);
void std_vector_deleter_tAchievementInfo_clear(void *p);
int cGameSystem_GetAgentData(void *a, int i);
void cAgentData_GetRatings(int agent, void *p);
W *GuiWidget_FindChild_charP(void *self, char *name);
void GuiBitmapWidget_SetBitmap(W *w, char *s, int f);
}
static inline W *Cast(W *w, char *type) { return (w && w->IsA(type)) ? w : 0; }
static inline float Alpha(RList *l, int n) { float a = 1.0f; if (n < l->Count()) a = (*l)[n].used ? 1.0f : 0.3f; return a; }
extern "C" void GuiRatings_onAdd(Self_0034DD20 *self)
{
    W *grp;
    int i;
    char name[16];
    char text[64];

    GuiPersonnelScreen_onAdd(self);
    std_vector_deleter_tAchievementInfo_clear(&self->list);
    cAgentData_GetRatings(cGameSystem_GetAgentData(gGameSystem, -1), &self->list);
    grp = GuiWidget_FindChild_charP(self, D_00492BB8);
    if (grp == 0)
        return;
    for (i = 0; i < 24; i++) {
        sprintf(name, "%2.2d", i + 1);
        self->items[i] = Cast(GuiWidget_FindChild_charP(grp, name), D_004B88F0);
        if (self->items[i]) {
            float alpha;
            sprintf(text, "0_%d_%ds.tdx", self->f64, i + 1);
            GuiBitmapWidget_SetBitmap(self->items[i], text, D_004FFC04->f25C);
            self->items[i]->idx = i;
            self->items[i]->flags |= 0x80;
            alpha = Alpha(&self->list, i);
            self->items[i]->SetColor(QCol(1.0f, 1.0f, 1.0f, alpha));
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_004FFC04 /* merge_units */
static inline void merge_flush_func_0034DD20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0034DD20 */

/* merge_units: begin func_0034DF40 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct M34DF40 { char pad[0xC]; unsigned char aC; } M34DF40;
typedef struct S34DF40 { void* vtable; char pad4[0x60]; int a64; int pad68; int a6C[24]; M34DF40 mCC; } S34DF40;
extern void GuiPersonnelScreen_ctor(S34DF40* self);
extern void std_vector_tAchievementInfo_ctor_void(M34DF40* m);
void* GuiRatings_ctor(void* raw)
{
    S34DF40* self = (S34DF40*)raw;
    int i;
    M34DF40* m;
    GuiPersonnelScreen_ctor(self);
    self->vtable = ((char*)GuiRatings_vtable);
    m = &self->mCC;
    std_vector_tAchievementInfo_ctor_void(m);
    m->aC = 1;
    for (i = 0; i < 24; i++) self->a6C[i] = 0;
    self->a64 = 3;
    return self;
}
static inline void merge_flush_func_0034DF40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0034DF40 */

/* merge_units: begin cArray_tAchievementInfo_dtor_void_4 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "member_dtor_chain.h"

/* Deleting destructor that runs the member destructor. */
DEFINE_MEMBER_DTOR_CHAIN(cArray_tAchievementInfo_dtor_void_4, std_vector_deleter_tAchievementInfo_dtor)
static inline void merge_flush_cArray_tAchievementInfo_dtor_void_4(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cArray_tAchievementInfo_dtor_void_4 */

/* merge_units: begin std_vector_tAchievementInfo_dtor_void_4 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "base_dtor_chain.h"

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(std_vector_tAchievementInfo_dtor_void_4, std_vector_deleter_tAchievementInfo_dtor)
static inline void merge_flush_std_vector_tAchievementInfo_dtor_void_4(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_tAchievementInfo_dtor_void_4 */

/* merge_units: begin func_0034E0A0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "vtable_base_dtor.h"

/* Derived destructor: restore vtable, run base destructor, optionally delete. */
DEFINE_VTABLE_BASE_DTOR(GuiPersonnelScreen_dtor_34E0A0, GuiPersonnelScreen_vtable, GuiWidget_dtor)
static inline void merge_flush_func_0034E0A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0034E0A0 */

/* merge_units: begin std_vector_tAchievementInfo_ctor_void_4 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


Rel* std_vector_tAchievementInfo_ctor_void_4(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
static inline void merge_flush_std_vector_tAchievementInfo_ctor_void_4(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_tAchievementInfo_ctor_void_4 */

/* merge_units: begin std_vector_imp_tAchievementInfo_dtor_void_4 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "direct_base_dtor.h"

/* Deleting destructor that runs the base destructor. */
DEFINE_DIRECT_BASE_DTOR(std_vector_imp_tAchievementInfo_dtor_void_4, std_vector_deleter_tAchievementInfo_dtor)
static inline void merge_flush_std_vector_imp_tAchievementInfo_dtor_void_4(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_imp_tAchievementInfo_dtor_void_4 */

/* merge_units: begin func_0034E180 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on

#include "stream_string_dtor.h"

/* Destroy a string holder: free heap storage, optionally delete. */
DEFINE_STREAM_STRING_DTOR(String_Dtor_34E180)
static inline void merge_flush_func_0034E180(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0034E180 */

/* merge_units: begin Vector_Clear_34E270 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
void Vector_Clear_34E270(char* self) {
    *(int*)(self + 4) = 0;
}
static inline void merge_flush_Vector_Clear_34E270(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end Vector_Clear_34E270 */

/* merge_units: begin func_0034E280 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "clear_buffer_dtor.h"

/* Clear and free a vector, optionally delete. */
DEFINE_CLEAR_BUFFER_DTOR(GuiRatings_ClearBufferDtor_34E280, D_004AA5B8)
static inline void merge_flush_func_0034E280(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0034E280 */

/* merge_units: begin func_0034E370 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "guarded_new.h"

extern "C" { char D_004BA8C0[] = "guiWidget.hh"; }
DEFINE_GUARDED_NEW_CTOR(ConcreteWidgetClassRep_GuiRatings_Create, 0xE0, D_004BA8C0, GuiRatings_ctor)
static inline void merge_flush_func_0034E370(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0034E370 */
