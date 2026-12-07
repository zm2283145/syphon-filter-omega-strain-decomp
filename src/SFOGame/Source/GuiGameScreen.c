/*
 * SFOGame/Source/GuiGameScreen: 15 files, 0045BCC0-0045C480
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0045BCC0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: GuiGameScreen.cc. Functions are named by address
 * until real names are known.
 */

#include "types.h"


int GuiGameScreen_GetClassName(void) {
    return (int)"GuiGameScreen";
}
static inline void merge_flush_func_0045BCC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045BCC0 */

/* merge_units: begin func_0045BCD0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
extern int strcmp(const char*, const char*);

/* Returns whether strcmp(((int*)"GuiGameScreen")) returned 0. */
int GuiGameScreen_IsClass(void* self, const char* name) {
    return strcmp("GuiGameScreen", name) == 0;
}
static inline void merge_flush_func_0045BCD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045BCD0 */

/* merge_units: begin func_0045BD00 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: GuiGameScreen.cc. Functions are named by address
 * until real names are known.
 */

#include "GuiGameScreen_types.h"

/* True when the screen's menu child exists and has flag bit 1 set. */
int GuiGameScreen_IsChooseMenuActive(GuiGameScreen* self) {
    GuiGameChild* menu = self->menu;

    if (menu != 0) {
        return (menu->flags & 2) != 0;
    }
    return 0;
}
static inline void merge_flush_func_0045BD00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045BD00 */

/* merge_units: begin func_0045BD30 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
struct V4 {
    __int128 q;
    V4() {}
};
struct Scr {
    char pad[0x100];
    V4 last;
    unsigned char have;
};
static inline void GQ(void* d, const void* s) { __int128 q; __asm__ volatile("lq %0, 0(%2); sq %0, 0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }
#if 0 /* merge_units */
extern "C" int GuiGameScreen_CloseChooseMenu(Scr* s);
#endif /* merge_units */
struct ObjF0; /* merge_units */
extern "C" void GuiGameScreen_CloseChooseMenu(ObjF0* o); /* merge_units */
namespace mu_func_0045BD30 { extern "C" int GuiGameScreen_CloseChooseMenu(Scr* s); } /* merge_units */
#define GuiGameScreen_CloseChooseMenu mu_func_0045BD30::GuiGameScreen_CloseChooseMenu /* merge_units */



#pragma opt_propagation off
#pragma opt_common_subs off
extern "C" void GuiGameScreen_UpdateMenuPosition(Scr* s, V4* p)
{
    if (!s->have) {
        GQ(&s->last, p);
        s->have = 1;
        return;
    }
    {
        V4 d;
        V4 r;
        float ret;
        {
            V4* pr = &r; V4* pa = &s->last;
            asm { lqc2 vf1, 0(pa); lqc2 vf2, 0(p); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0(pr) }
        }
        {
V4* dd; V4* ss; int t; __int128 x; V4* pv;
ss = &r; pv = &d; asm { mtc1 $zero, ret } dd = &d; x = *(__int128*)ss; *(__int128*)dd = x;
            asm {
                lqc2 vf1, 0(pv)
                vmul.xyz vf2, vf1, vf1
                vmulax.w ACC, vf0, vf2x
                vmadday.w ACC, vf0, vf2y
                vmaddz.w vf3, vf0, vf2z
                vsqrt Q, vf3w
                vwaitq
                vaddq.x vf4, vf0, Q
                qmfc2.ni t, vf4
                mtc1 t, ret
            }
        }
        if (!(ret <= 3.0f))
            GuiGameScreen_CloseChooseMenu(s);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef GuiGameScreen_CloseChooseMenu /* merge_units */
static inline void merge_flush_func_0045BD30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045BD30 */

/* merge_units: begin func_0045BDF0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
/*fc*/
int cMessage_ctor_cMessageNameR();                       
int QueueMessage_cMessageR_cSystemP_int();                         
void* cMessage_dtor(void* self, short deleteFlag);                           
#if 0 /* merge_units */
int GuiGameScreen_CloseChooseMenu();
#endif /* merge_units */


                            
#if 0 /* merge_units */
extern char D_004DC330;
#endif /* merge_units */
extern char D_004DC330 []; /* merge_units */
#define D_004DC330 (*(char*)&D_004DC330) /* merge_units */

#if 0 /* merge_units */
extern char D_004F7E48;
#endif /* merge_units */
extern char D_004F7E48 []; /* merge_units */
#define D_004F7E48 (*(char*)&D_004F7E48) /* merge_units */


#pragma push
#pragma opt_common_subs off
void GuiGameScreen_AcceptChooseMenu(char * arg0) { extern int GuiGameScreen_CloseChooseMenu(); /* merge_units */
    struct { char * f40[9]; int f64; unsigned int f68[2]; } sl;
    int temp_s2;
    unsigned int temp_s0;
    char * temp_v0;

    if (F_(arg0, 0xE0, int) != 0) {
        temp_v0 = (char *)(F_(arg0, 0xE8, int));
        temp_s0 = F_(temp_v0, 0x54, int);
        if ((temp_s0 < (unsigned int) (F_(temp_v0, 0x94, int) - 1)) && (F_(arg0, 0xEC, int) != 0)) {
            temp_s2 = F_(arg0, 0xF0, int);
            cMessage_ctor_cMessageNameR(sl.f40, &D_004F7E48);
            sl.f64 = temp_s2;
            sl.f68[0] = temp_s0;
            sl.f40[0] = &D_004DC330;
            QueueMessage_cMessageR_cSystemP_int(sl.f40, F_(arg0, 0xEC, int), 0);
            sl.f40[0] = &D_004DC330;
            cMessage_dtor(sl.f40, 0);
        }
        GuiGameScreen_CloseChooseMenu(arg0);
    }
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
#undef D_004DC330 /* merge_units */
#undef D_004F7E48 /* merge_units */
static inline void merge_flush_func_0045BDF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045BDF0 */

/* merge_units: begin func_0045BEB0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: GuiGameScreen.cc. Functions are named by address
 * until real names are known.
 */


extern int GuiArrayWidget_SetSelected(GuiChoiceList* list, int a1, int index);

void GuiGameScreen_SetMenuReceiver(GuiGameScreen* self, int value) {
    self->unkEC = value;
}

/* Forwards a valid choice index (0 < index < count) to the choice list. */
void GuiGameScreen_SetChooseMenuDefault(GuiGameScreen* self, int index) {
    if (self->menu != 0 && index > 0 && index < self->choices->count) {
        GuiArrayWidget_SetSelected(self->choices, 0, index);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0045BEB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045BEB0 */

/* merge_units: begin func_0045BF10 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct cPlayer { char pad[0xE0]; int menuActive; void* menu; } cPlayer;

extern void GuiTextWidget_SetText(void* menu, const char* title, int flags);

/* Sets the title of the player's menu when it is active. */
void GuiGameScreen_SetMenuTitle(cPlayer* self, const char* title)
{
    if (self->menuActive)
        GuiTextWidget_SetText(self->menu, title, 0);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0045BF10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045BF10 */

/* merge_units: begin func_0045BF40 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#if 0 /* merge_units */
extern int GuiTextListWidget_AddItem(GuiChoiceList* choices, const char* text, int value, int flags);
#endif /* merge_units */
int GuiTextListWidget_AddItem(void*, void*, int, int); /* merge_units */




/* Append a text choice only when the in-game menu is available. */
void GuiGameScreen_AddMenuChoice(GuiGameScreen* screen, const char* text)
{ extern int GuiTextListWidget_AddItem(GuiChoiceList* choices, const char* text, int value, int flags); /* merge_units */
    if (screen->menu)
        GuiTextListWidget_AddItem(screen->choices, text, -1, 0);
}
static inline void merge_flush_func_0045BF40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045BF40 */

/* merge_units: begin func_0045BF80 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct Widget {
    char pad[0x14];
    unsigned short flags;
} Widget;

typedef struct ObjF0 {
    char pad[0xE0];
    Widget* widget;
    char padE4[4];
    int handle;     /* 0xE8 */
    void* target;   /* 0xEC */
    void* owner;    /* 0xF0 */
} ObjF0;

/* Notification message built on the stack. */
typedef struct NotifyMsg {
    void* vtable;
    char pad04[0x20];
    void* owner;    /* 0x24 */
    int code;       /* 0x28 */
    char pad2C[4];
} NotifyMsg;

#if 0 /* merge_units */
extern int D_004F7E48;
#endif /* merge_units */
#define D_004F7E48 (*(int*)&D_004F7E48) /* merge_units */



#if 0 /* merge_units */
extern int D_004DC330;
#endif /* merge_units */
#define D_004DC330 (*(int*)&D_004DC330) /* merge_units */



extern void GuiTextListWidget_Clear(int);
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(NotifyMsg*, void*);
#endif /* merge_units */



#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(NotifyMsg*, void*, int);
#endif /* merge_units */



extern void* cMessage_dtor(void*, short);


extern void GuiGameScreen_ReleaseInput(ObjF0*);

/* Closes the attached widget, notifies the owner (code -255) and detaches. */
void GuiGameScreen_CloseChooseMenu(ObjF0* o) { extern void cMessage_ctor_cMessageNameR(NotifyMsg*, void*); extern void QueueMessage_cMessageR_cSystemP_int(NotifyMsg*, void*, int); /* merge_units */
    void* owner;
    NotifyMsg msg;
    if (o->widget == 0) return;
    o->widget->flags &= ~2;
    GuiTextListWidget_Clear(o->handle);
    owner = o->owner;
    if (owner != 0) {
        cMessage_ctor_cMessageNameR(&msg, &D_004F7E48);
        msg.owner = owner;
        msg.vtable = &D_004DC330;
        msg.code = -0xFF;
        QueueMessage_cMessageR_cSystemP_int(&msg, o->target, 0);
        msg.vtable = &D_004DC330;
        cMessage_dtor(&msg, 0);
    }
    o->target = 0;
    o->owner = 0;
    GuiGameScreen_ReleaseInput(o);
}
#undef D_004F7E48 /* merge_units */
#undef D_004DC330 /* merge_units */
static inline void merge_flush_func_0045BF80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045BF80 */

/* merge_units: begin func_0045C030 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct W45C { char pad[0x14]; unsigned short flags; } W45C;
typedef struct M45C { char pad[0x94]; int f94; } M45C;
typedef struct P45C { char pad[0xE0]; W45C* fe0; int fe4; M45C* fe8; int fec; int ff0; char pad2[0x1C]; unsigned char b110; } P45C;
extern void* Gui_Canvas(void);
extern void GuiCanvas_SetFocus(void*, M45C*);
extern char* nGlobalization_GetString_charP(char*);
#if 0 /* merge_units */
extern void GuiTextListWidget_AddItem(M45C*, char*, int, int);
#endif /* merge_units */



#if 0 /* merge_units */
extern void GuiWidget_SendMessage(W45C*, void*, int, int, int);
#endif /* merge_units */
void GuiWidget_SendMessage(void* w, void* src, int kind, int a, int b); /* merge_units */

#if 0 /* merge_units */
extern void GuiGameScreen_CloseChooseMenu(P45C*);
#endif /* merge_units */




void GuiGameScreen_BeginChooseMenu(P45C* p, int arg) { extern void GuiTextListWidget_AddItem(M45C*, char*, int, int); extern void GuiWidget_SendMessage(W45C*, void*, int, int, int); extern void GuiGameScreen_CloseChooseMenu(P45C*); /* merge_units */
    if (p->fe0) {
        if (p->fe8->f94) {
            p->fe0->flags |= 2;
            GuiCanvas_SetFocus(Gui_Canvas(), p->fe8);
            GuiTextListWidget_AddItem(p->fe8, nGlobalization_GetString_charP("Cancel"), -1, 0);
            p->ff0 = arg;
            p->b110 = 0;
            GuiWidget_SendMessage(p->fe0, Gui_Canvas(), 0x10, 2, 0);
        } else {
            GuiGameScreen_CloseChooseMenu(p);
        }
    }
}
static inline void merge_flush_func_0045C030(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045C030 */

/* merge_units: begin func_0045C0F0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma opt_rebuildconditionals off
#pragma cplusplus on
/* GuiGameScreen_DrawWeaponPanelText: draws the ammo count ("%d" or "%d/%d")
 * under each visible weapon slot of the in-game weapon selector, with a
 * one-pixel drop shadow and the slot's fade. Render-state helpers as in
 * GuiTextArrayWidget_onElementRender (guiTextArrayWidget_425E00.c). */
typedef struct Mtx { __int128 r[4]; } Mtx;
typedef struct Render {
    char pad0[0xA80];
    Mtx mtx[0x14];
} Render;
struct Col_C0F0 { float r, g, b, a; Col_C0F0() {} Col_C0F0(float a0, float a1, float a2, float a3) { r = a0; g = a1; b = a2; a = a3; } };
struct Text_C0F0 { int x, y, w, h; };
struct Slot_C0F0 { char p0[0x34]; float px, py; float w, h; };
struct Wpn_C0F0 { char p0[0xF0]; signed char kind; };
struct Human_C0F0 { char p0[0x3524]; void* weapons; };
struct Player_C0F0 { char p0[0x30]; Human_C0F0* actor; };
struct Screen_C0F0 {
    char p0[0x48]; Text_C0F0* text; char p4C[0x74 - 0x4C]; int count; int* ids; char p7C[0x90 - 0x7C];
    int first; char p94[0xA8 - 0x94]; Slot_C0F0* slots[5]; float fade[8];
    int shown;
};
extern "C" {
extern char g_Video[];
extern int D_00538C64;
extern char D_00538C68;
#if 0 /* merge_units */
extern Player_C0F0* g_LocalPlayer;
#endif /* merge_units */
extern char g_LocalPlayer []; /* merge_units */
#define g_LocalPlayer (*(Player_C0F0 **)&g_LocalPlayer) /* merge_units */

#if 0 /* merge_units */
extern void* g_WeaponDatabase;
#endif /* merge_units */
extern char g_WeaponDatabase []; /* merge_units */
#define g_WeaponDatabase (*(void **)&g_WeaponDatabase) /* merge_units */

extern Col_C0F0 D_00587D80;
int sprintf(void*, const void*, ...);
#if 0 /* merge_units */
Wpn_C0F0* cWeaponDB_GetEntry(void* db, int id);
#endif /* merge_units */
int cWeaponDB_GetEntry(int, int); /* merge_units */
namespace mu_func_0045C0F0 { extern "C" Wpn_C0F0* cWeaponDB_GetEntry(void* db, int id); } /* merge_units */
#define cWeaponDB_GetEntry mu_func_0045C0F0::cWeaponDB_GetEntry /* merge_units */

#if 0 /* merge_units */
int cWeapon_GetWeaponSlot(int id);
#endif /* merge_units */
int cWeapon_GetWeaponSlot(...); /* merge_units */
namespace mu_func_0045C0F0 { extern "C" int cWeapon_GetWeaponSlot(int id); } /* merge_units */
#define cWeapon_GetWeaponSlot mu_func_0045C0F0::cWeapon_GetWeaponSlot /* merge_units */

int cWeapon_GetAmmo(void* inv, int slot);
int cWeapon_GetClipAmmo(void* inv, int slot);
int cWeapon_HasAmmoCount(void* inv, int id);
void cTextArea_SetText(Text_C0F0* c, char* text);
void cTextArea_SetColor(Text_C0F0* c, Col_C0F0* p);
void TextObj_Draw(Text_C0F0* c);
void GuiGameScreen_DrawWeaponPanelText(Screen_C0F0* o);
}
static inline void SetPos(Text_C0F0* c, int x, int y) { c->x = x; c->y = y; }
static inline void SetSize(Text_C0F0* c, int w, int h) { c->w = w; c->h = h; }
static inline Mtx* MtxAt(int i) { return &((Render*)g_Video)->mtx[i]; }
static inline void GQR(void* d, void* s) { __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
static inline void UM(void* p) { int t; __asm__ volatile("sqc2 $vf0, 0x30(%1); qmfc2.ni %0, $vf0; pcpyud %0, %0, $zero; sq %0, 0x10(%1); pexcw %0, %0; sq %0, 0x20(%1); pcpyud %0, %0, $zero; sq %0, 0x0(%1)" : "=&r"(t) : "r"(p) : "memory"); }

extern "C" void GuiGameScreen_DrawWeaponPanelText(Screen_C0F0* o)
{
    void* inv = g_LocalPlayer->actor->weapons;
    int idx = o->first;
    int i;
    for (i = 0; i < o->shown; i++) {
        int id;
        if (i >= o->count)
            break;
        id = o->ids[idx];
        if (id != -2) {
            char buf[32];
            signed char kind;
            int slot;
            buf[0] = 0;
            kind = cWeaponDB_GetEntry(g_WeaponDatabase, id)->kind;
            slot = cWeapon_GetWeaponSlot(id);
            if ((unsigned char)kind == 1 || (unsigned char)kind == 7) {
                sprintf(buf, "%d", cWeapon_GetAmmo(inv, slot));
            } else if (cWeapon_HasAmmoCount(inv, id)) {
                int clip = cWeapon_GetClipAmmo(inv, slot);
                sprintf(buf, "%d/%d", clip, cWeapon_GetAmmo(inv, slot));
            }
            if (buf[0]) {
                Slot_C0F0* s;
                float* pos;
                Col_C0F0 col;
                cTextArea_SetText(o->text, buf);
                s = o->slots[i];
                SetSize(o->text, (int)s->w, (int)s->h);
                pos = &s->px;
                col = D_00587D80;
                col.a *= 1.0f - o->fade[i];
                { int k = D_00538C64; GQR(MtxAt(k + 1), MtxAt(k)); }
                D_00538C64++;
                UM(MtxAt(D_00538C64));
                D_00538C68 = 1;
                Col_C0F0 sh(0.0f, 0.0f, 0.0f, 1.0f - o->fade[i]);
                cTextArea_SetColor(o->text, &sh);
                SetPos(o->text, (int)(1.0f + pos[0]), (int)(pos[1] - 1.0f));
                TextObj_Draw(o->text);
                cTextArea_SetColor(o->text, &col);
                SetPos(o->text, (int)pos[0], (int)pos[1]);
                TextObj_Draw(o->text);
                D_00538C64--;
                D_00538C68 = 1;
            }
        }
        idx++;
        if (!(idx < o->count))
            idx = 0;
    }
}
#undef g_LocalPlayer /* merge_units */
#undef g_WeaponDatabase /* merge_units */
#undef cWeaponDB_GetEntry /* merge_units */
#undef cWeapon_GetWeaponSlot /* merge_units */
static inline void merge_flush_func_0045C0F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045C0F0 */

/* merge_units: begin func_0045C480 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on
int cWeaponDB_GetEntry(int, int);
int cWeapon_GetWeaponEntry(int);
int cWeapon_StoreWeapon_void(int, int);
#if 0 /* merge_units */
int cWeapon_GetWeaponSlot(int, int);
#endif /* merge_units */


int cPlayer_SelectWeapon(char * , int);
#if 0 /* merge_units */
extern char * g_LocalPlayer;
#endif /* merge_units */
#define g_LocalPlayer (*(char **)&g_LocalPlayer) /* merge_units */

#if 0 /* merge_units */
extern int g_WeaponDatabase;
#endif /* merge_units */
#define g_WeaponDatabase (*(int*)&g_WeaponDatabase) /* merge_units */


void GuiGameScreen_SelectCurrentWeapon(char * arg0) { extern int cWeapon_GetWeaponSlot(int, int); /* merge_units */
    int temp_a1;
    int temp_s2;
    int temp_a1_2;
    char * temp_s1;
    int temp_v0;

    temp_a1 = F_(arg0, 0x90, int);
    if (temp_a1 != -1) {
        temp_a1_2 = temp_a1 * 4;
        temp_s2 = *(int *)((char *)F_(arg0, 0x78, int) + temp_a1_2);
        temp_s1 = (char *)(F_(g_LocalPlayer, 0x30, int));
        if (temp_s2 != -2) {
            if ((cWeapon_GetWeaponSlot(temp_s2, temp_a1_2) & 0xFF) < 6) {
                temp_v0 = cWeaponDB_GetEntry(g_WeaponDatabase, temp_s2);
                if ((temp_v0 != 0) && (temp_v0 != cWeapon_GetWeaponEntry(F_(temp_s1, 0x3524, int)))) {
                    cPlayer_SelectWeapon(g_LocalPlayer, temp_s2);
                }
            }
        } else {
            cWeapon_StoreWeapon_void(F_(temp_s1, 0x3524, int), temp_a1_2);
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef g_LocalPlayer /* merge_units */
#undef g_WeaponDatabase /* merge_units */
static inline void merge_flush_func_0045C480(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045C480 */

/* merge_units: begin func_0045C540 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct W45C540 { char p[0x6C]; void* f6C; char p70[4]; int count; char p78[0x18]; int sel; char p94[8]; unsigned char b9C; } W45C540;
#if 0 /* merge_units */
extern void GuiGameScreen_UpdateWeaponPanels(W45C540* w);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Scr_5C5E0; /* merge_units */
#pragma pop /* merge_units */
void GuiGameScreen_UpdateWeaponPanels(struct Scr_5C5E0* s); /* merge_units */

extern void GuiWidget_SendMessage(void* w, void* src, int kind, int a, int b);
void GuiGameScreen_CycleWeaponSelect(W45C540* w, int dir)
{ extern void GuiGameScreen_UpdateWeaponPanels(W45C540* w); /* merge_units */
    int i;
    if (w->count <= 1) return;
    w->b9C = 1;
    i = w->sel + (dir ? 1 : -1);
    if (i < 0) i = w->count - 1; else if (!(i < w->count)) i = 0;
    w->sel = i;
    GuiGameScreen_UpdateWeaponPanels(w);
    GuiWidget_SendMessage(w->f6C, Gui_Canvas(), 0x10, 0, 0);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0045C540(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045C540 */

/* merge_units: begin func_0045C5E0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
struct Wd_5C5E0 { char pad[0x50]; float f50; char pad54[0xC]; char m60[0x40]; char padA0[4]; unsigned char bA4; };
struct Sub_5C5E0 { char pad[0x14]; unsigned short flags; };
struct Scr_5C5E0 {
    char pad[0x6C];
    Sub_5C5E0* sub;
    char pad70[4];
    int count;
    int* items;
    char pad7C[0x90 - 0x7C];
    int cur;
    char pad94[0xA8 - 0x94];
    Wd_5C5E0* panels[5];
    char padBC[0xD8 - 0xBC];
    int xD8;
};
extern "C" {
void GuiWeaponDisplay_SetItem(Wd_5C5E0* w, int item, int a, int b);
void GuiWeaponDisplay_SetWeapon(Wd_5C5E0* w, int item);
void GuiGameScreen_UpdateWeaponPanels(Scr_5C5E0* s);
}
static inline void UM_0045C5E0(void* p0) { void* p = p0; int t; __asm__ volatile("sqc2 $vf0, 0x30(%1); qmfc2.ni %0, $vf0; pcpyud %0, %0, $zero; sq %0, 0x10(%1); pexcw %0, %0; sq %0, 0x20(%1); pcpyud %0, %0, $zero; sq %0, 0x0(%1)" : "=&r"(t) : "r"(p) : "memory"); }
#pragma opt_rotateloops off
void GuiGameScreen_UpdateWeaponPanels(Scr_5C5E0* s)
{
    int idx;
    bool done;
    int i;
    if (!s->sub || !(s->sub->flags & 4)) return;
    idx = s->cur;
    done = false;
    for (i = 0; i < 5; i++) {
        if (!done) {
            int item = s->items[idx];
            if (item == -2) GuiWeaponDisplay_SetItem(s->panels[i], -2, s->xD8, 0);
            else GuiWeaponDisplay_SetWeapon(s->panels[i], item);
            idx++;
            if (idx >= s->count) idx = 0;
            if (idx == s->cur) done = true;
        } else {
            GuiWeaponDisplay_SetWeapon(s->panels[i], -1);
        }
    }
    { Wd_5C5E0* p = s->panels[0]; p->bA4 = s->items[s->cur] != -2; }
    {
        Wd_5C5E0* w = s->panels[0];
        UM_0045C5E0(w->m60);
        w->f50 = 0.0f;
    }
}
static inline void merge_flush_func_0045C5E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045C5E0 */

/* merge_units: begin func_0045C760 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct Slot45 { char p0[8]; int id; char pc[4]; } Slot45;
typedef struct Slots45 { Slot45 e[8]; char p80[4]; unsigned char sel; } Slots45;
typedef struct Gm45 { char p[0x3524]; Slots45* s; } Gm45;
typedef struct Root45 { char p[0x30]; Gm45* g; } Root45;
typedef struct W45C760 { char p[0x70]; PtrVec vec; char p7c[0x14]; int idx; char p94[0x48]; int vis; } W45C760;
#if 0 /* merge_units */
extern Root45* g_LocalPlayer;
#endif /* merge_units */
#define g_LocalPlayer (*(Root45 **)&g_LocalPlayer) /* merge_units */


extern int D_00497B18;
#if 0 /* merge_units */
extern int cWeapon_GetWeaponSlot(int);
#endif /* merge_units */


extern void std_vector_int_push_back(PtrVec*, int*);
extern int cArray_int_Iterator_opNe(Iter*, Iter*);
extern Iter* cArray_int_Iterator_opInc(Iter*);
extern Word* cArray_int_Iterator_ctor_IteratorR(Word*, Iter*);
extern int* cArray_int_Iterator_opMul(Iter*);
extern void cArray_int_End(Iter*, PtrVec*);
extern void cArray_int_Begin(Iter*, PtrVec*);
extern Word* cArray_int_Iterator_ctor_wrapiteratorR(Word*, Iter*);
extern void std_vector_int_end_void_2(Iter*, PtrVec*);
static inline Word* find45(Word* out, Iter* b, Iter* e, int* v)
{
    while (cArray_int_Iterator_opNe(b, e)) {
        if (*v == *cArray_int_Iterator_opMul(b)) {
            cArray_int_Iterator_ctor_IteratorR(out, b);
            return out;
        }
        cArray_int_Iterator_opInc(b);
    }
    cArray_int_Iterator_ctor_IteratorR(out, e);
    return out;
}
void GuiGameScreen_BuildWeaponSelectList(W45C760* w)
{ extern int cWeapon_GetWeaponSlot(int); /* merge_units */
    Slots45* s = g_LocalPlayer->g->s;
    int cur;
    int start, i, n;
    cur = s->sel != 6 ? s->e[s->sel].id : -1;
    w->vec.count = 0;
    w->idx = -1;
    start = cur != -1 ? (unsigned char)cWeapon_GetWeaponSlot(cur) : 0;
    i = start;
    n = 0;
    do {
        int item;
        Word found;
        Word endc;
        Iter tmp;
        Iter b;
        Iter e; Word* r;
        if ((item = s->e[i & 0xFF].id) != -1) {
            std_vector_int_end_void_2(&tmp, &w->vec);
            cArray_int_Iterator_ctor_wrapiteratorR(&endc, &tmp);
            cArray_int_Begin(&b, &w->vec);
            cArray_int_End(&e, &w->vec);
            if (r = find45(&found, &b, &e, &item), r->value == endc.value) {
                std_vector_int_push_back(&w->vec, &item);
                if (cur == item) w->idx = n;
                n++;
            }
        }
        i++;
        if (i >= 6) i = 0;
    } while (i != start);
    std_vector_int_push_back(&w->vec, &D_00497B18);
    if (w->idx == -1) w->idx = w->vec.count - 1;
    w->vis = w->vec.count < 5 ? w->vec.count : 5;
}
#undef g_LocalPlayer /* merge_units */
static inline void merge_flush_func_0045C760(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045C760 */
