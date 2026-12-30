/*
 * Libs/SFOLib/Source/guiCanvas: 30 files, 00414A80-00416770
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00414A80 */
#pragma push /* merge_units */
#include "region.h"

#include "types.h"

typedef struct Widget414 { char pad[0x48]; int id; char pad2[4]; unsigned char pressed; } Widget414;

extern int GuiWidget_onMessage(Widget414* self, int id, unsigned short event);

/* Marks the widget pressed on event 3 for its own id (returns 1); otherwise returns the base handler's result. */
int GuiCanvas_onMessage(Widget414* self, int id, unsigned short event)
{
    if (event == 3 && id == self->id) {
        self->pressed = 1;
        return 1;
    }
    return GuiWidget_onMessage(self, id, event);
}
static inline void merge_flush_func_00414A80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00414A80 */

/* merge_units: begin func_00414AC0 */
#pragma push /* merge_units */
#pragma cplusplus on
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on

struct VC00414AC0 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(); virtual int v21(); virtual int v22(); virtual int v23(...); virtual int v24(...); };
extern "C" {

}
extern "C" void GuiCanvas_Transition(void **arg0, int arg1, int arg2) {
    if (arg1 != 0) {
        ((VC00414AC0 *)(arg0))->v24();
    }
    if (arg2 != 0) {
        ((VC00414AC0 *)(arg0))->v23(arg2, 0);
    }
}
static inline void merge_flush_func_00414AC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00414AC0 */

/* merge_units: begin func_00414B30 */
#pragma push /* merge_units */
#pragma cplusplus on

struct VC00414B30 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); };

struct Node414B30 {
    char pad0[0x1C];
    Node414B30* next;     /* 0x1C */
    Node414B30* focus;    /* 0x20 */
    char pad24[0x20];
    VC00414B30* obj;      /* 0x44 */
};

extern "C" void GuiCanvas_SetFocus(Node414B30* self, Node414B30* w) {
    if (w != self->focus) {
        if (self->focus) {
            self->focus->obj->v8();
        }
        self->focus = w;
        if (self->focus) {
            self->focus->obj->v7();
            if (w == self->focus) {
                for (; w; w = w->next) {
                    if (w == self) break;
                    w->focus = self->focus;
                }
            }
        }
    }
}
static inline void merge_flush_func_00414B30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00414B30 */

/* merge_units: begin func_00414BE0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct R_414BE0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); };
struct W_414BE0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual W_414BE0* v15();
    char pad4[0x10]; unsigned short flags; char pad16[6]; int f1C; W_414BE0* f20; char pad24[0x20]; R_414BE0* f44;
};
struct N_414BE0 { int prev; int next; W_414BE0* obj; };
struct O_414BE0 { char pad[0x20]; W_414BE0* f20; char pad24[4]; int f28; N_414BE0* f2C; char pad30[0x24]; char l54[0xC]; unsigned char b60; };
extern "C" {
extern char nDevices_mJoystick[];
int std_list_deleter_voidPtr_erase_listdeleter(...);
int std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR(...);
int opNe_cLListIteratorR_cLListIteratorR_6(...);
int cLList_GuiWidgetPtr_End(...);
int cLListIterator_GuiWidgetPtr_ctor_cLListIteratorR(...);
int cLListIterator_GuiWidgetPtr_opInc(...);
int* cLListIterator_GuiWidgetPtr_opMul(...);
int cLListIterator_GuiWidgetPtr_opAssign(...);
int cLList_GuiWidgetPtr_Begin(...);
int cLListIterator_GuiWidgetPtr_ctor_void(...);
int std_list_GuiWidgetPtr_end(...);
int cLListIterator_GuiWidgetPtr_ctor_listR(...);
void cJoystick_Debounce(void* p);
#if 0 /* merge_units */
void GuiWidget_SendMessage(void* a, void* b, int kind, int v, int f);
#endif /* merge_units */
int GuiWidget_SendMessage(void* a, void* b, int kind, int v, int f); /* merge_units */


void GuiCanvas_PopGui(O_414BE0* o, W_414BE0* w);
}

void GuiCanvas_PopGui(O_414BE0* o, W_414BE0* w)
{
    char* r1;
    char* r2;
    int e3a;
    int e3b;
    char* t1;
    char* t2;
    int y1;
    int x1;
    int y2;
    int x2;
    int it1;
    int tmp1;
    int end1;
    int e2a;
    int it2;
    int tmp2;
    int end2;
    int e2b;
    N_414BE0** hp;
    W_414BE0* c;
    if (w == 0) return;
    if (o->b60) {
        cLListIterator_GuiWidgetPtr_ctor_void(&it1);
        cLList_GuiWidgetPtr_Begin(&tmp1, o->l54);
        cLListIterator_GuiWidgetPtr_opAssign(&it1, &tmp1);
        cLList_GuiWidgetPtr_End(&end1, o->l54);
        if (opNe_cLListIteratorR_cLListIteratorR_6(&it1, &end1) != 0) {
loop_1:
            if ((void*)*cLListIterator_GuiWidgetPtr_opMul(&it1) != (void*)w) {
                cLListIterator_GuiWidgetPtr_opInc(&it1);
                cLList_GuiWidgetPtr_End(&end1, o->l54);
                if (opNe_cLListIteratorR_cLListIteratorR_6(&it1, &end1) != 0) goto loop_1;
            }
        }
        cLListIterator_GuiWidgetPtr_ctor_cLListIteratorR(&r1, &it1);
        std_list_GuiWidgetPtr_end(&e2a, o->l54);
        cLListIterator_GuiWidgetPtr_ctor_listR(&e3a, &e2a);
        if ((int)r1 != e3a) {
            t1 = r1;
            std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR(&x1, &t1);
            std_list_deleter_voidPtr_erase_listdeleter(&y1, o->l54, &x1);
        }
    }
    cLListIterator_GuiWidgetPtr_ctor_void(&it2);
    cLList_GuiWidgetPtr_Begin(&tmp2, &o->f28);
    cLListIterator_GuiWidgetPtr_opAssign(&it2, &tmp2);
    cLList_GuiWidgetPtr_End(&end2, &o->f28);
    if (opNe_cLListIteratorR_cLListIteratorR_6(&it2, &end2) != 0) {
loop_2:
        if ((void*)*cLListIterator_GuiWidgetPtr_opMul(&it2) != (void*)w) {
            cLListIterator_GuiWidgetPtr_opInc(&it2);
            cLList_GuiWidgetPtr_End(&end2, &o->f28);
            if (opNe_cLListIteratorR_cLListIteratorR_6(&it2, &end2) != 0) goto loop_2;
        }
    }
    cLListIterator_GuiWidgetPtr_ctor_cLListIteratorR(&r2, &it2);
    std_list_GuiWidgetPtr_end(&e2b, &o->f28);
    cLListIterator_GuiWidgetPtr_ctor_listR(&e3b, &e2b);
    if ((int)r2 == e3b) return;
    w->f1C = 0;
    hp = &o->f2C;
    if (o->f2C->obj == w) cJoystick_Debounce(nDevices_mJoystick);
    c = ((N_414BE0*)r2)->obj;
    if (c) {
        if (c->flags & 8) c->f44->v6();
        t2 = r2;
        std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR(&x2, &t2);
        std_list_deleter_voidPtr_erase_listdeleter(&y2, &o->f28, &x2);
    }
    GuiWidget_SendMessage(o, w, 0x19, 0, 0);
    if (o->f20 && w->f20 == o->f20) o->f20->f44->v8();
    w->f20 = 0;
    if (o->f28) {
        o->f20 = (*hp)->obj->f20;
        if (!o->f20) o->f20 = (*hp)->obj->v15();
    } else {
        o->f20 = 0;
    }
    if (o->f20) o->f20->f44->v7();
}
static inline void merge_flush_func_00414BE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00414BE0 */

/* merge_units: begin GuiCanvas_414F00 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vslot_pad.h"

struct C_414F00 {
    VPAD4(p) VPAD1(q)
    virtual void Show();
    virtual void s6();
    virtual void Focus();
    virtual void Unfocus();
};
struct W_414F00;
struct LNode_414F00 { LNode_414F00* prev; LNode_414F00* next; W_414F00* value; };
union LIt_414F00 {
    LNode_414F00* node;
    W_414F00* Get() const { return node->value; }
    void Next() { node = node->next; }
    bool operator!=(const LIt_414F00& o) const { return node != o.node; }
};
struct List_414F00 { int size; LNode_414F00* first; LNode_414F00* head; };
struct W_414F00 {
    VPAD8(p) VPAD4(q) VPAD2(r) VPAD1(s)
    virtual W_414F00* DefaultFocus();
    char pad4[0x10];
    unsigned short flags;
    short pri;
    char pad18[4];
    W_414F00* parent;
    W_414F00* focus;
    char pad24[4];
    List_414F00 children;
    char pad34[0x10];
    C_414F00* comp;
};
extern "C" {
void std_list_GuiWidgetPtr_begin(LIt_414F00* out, List_414F00* list);
#if 0 /* merge_units */
void std_list_GuiWidgetPtr_end(LIt_414F00* out, List_414F00* list);
#endif /* merge_units */
#define std_list_GuiWidgetPtr_end(a0, a1) ((void)std_list_GuiWidgetPtr_end((LIt_414F00 *)(a0), (List_414F00 *)(a1))) /* merge_units */


#if 0 /* merge_units */
void cLListIterator_GuiWidgetPtr_ctor_listR(LIt_414F00* out, LIt_414F00* in);
#endif /* merge_units */
#define cLListIterator_GuiWidgetPtr_ctor_listR(a0, a1) ((void)cLListIterator_GuiWidgetPtr_ctor_listR((LIt_414F00 *)(a0), (LIt_414F00 *)(a1))) /* merge_units */


#if 0 /* merge_units */
void std_list_GuiWidgetPtr_generic_iterator_opCast(LIt_414F00* out, LIt_414F00* in);
#endif /* merge_units */
void std_list_GuiWidgetPtr_generic_iterator_opCast(Word* dst, Word* src); /* merge_units */
#define std_list_GuiWidgetPtr_generic_iterator_opCast(a0, a1) (std_list_GuiWidgetPtr_generic_iterator_opCast((Word *)(a0), (Word *)(a1))) /* merge_units */



#if 0 /* merge_units */
LIt_414F00* std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR(LIt_414F00* out, LIt_414F00* in);
#endif /* merge_units */
#define std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR(a0, a1) ((LIt_414F00 *)std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR((LIt_414F00 *)(a0), (LIt_414F00 *)(a1))) /* merge_units */


#if 0 /* merge_units */
void std_list_deleter_voidPtr_insert(LIt_414F00* out, List_414F00* list, LIt_414F00* pos, W_414F00** v);
#endif /* merge_units */
void* std_list_deleter_voidPtr_insert(LIt_414F00* out, List_414F00* list, LIt_414F00* pos, W_414F00** v); /* merge_units */


#if 0 /* merge_units */
int GuiWidget_SendMessage(W_414F00* a, W_414F00* b, int msg, int c, int d);
#endif /* merge_units */
#define GuiWidget_SendMessage(a0, a1, a2, a3, a4) (GuiWidget_SendMessage((void *)(a0), (void *)(a1), (a2), (a3), (a4))) /* merge_units */


void GuiWidget_ClearSleepStatus(W_414F00* w);
}

extern "C" void GuiCanvas_PushGui(W_414F00* o, W_414F00* w, int pri)
{
    LIt_414F00 it;
    LIt_414F00 first;
    LIt_414F00 last;
    LIt_414F00 pos;
    LIt_414F00 res;
    LIt_414F00 pos2;
    LIt_414F00 beginTmp;
    LIt_414F00 endTmp;
    LIt_414F00 pos3;

    if (w == 0 || (w->flags & 8)) return;
    std_list_GuiWidgetPtr_begin(&beginTmp, &o->children);
    cLListIterator_GuiWidgetPtr_ctor_listR(&first, &beginTmp);
    it = first;
    std_list_GuiWidgetPtr_end(&endTmp, &o->children);
    cLListIterator_GuiWidgetPtr_ctor_listR(&last, &endTmp);
    while (it.node != last.node) {
        if (pri < it.Get()->pri) break;
        it.Next();
        std_list_GuiWidgetPtr_end(&endTmp, &o->children);
        cLListIterator_GuiWidgetPtr_ctor_listR(&last, &endTmp);
    }
    if ((w->flags & 2) && GuiWidget_SendMessage(o, w, 0x10, 2, 0) == 0)
        GuiWidget_SendMessage(w, o, 0x10, 2, 0);
    w->parent = o;
    w->pri = pri;
    pos.node = it.node;
    std_list_GuiWidgetPtr_generic_iterator_opCast(&pos2, &pos);
    std_list_deleter_voidPtr_insert(&res, &o->children, std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR(&pos3, &pos2), &w);
    GuiWidget_ClearSleepStatus(w);
    w->comp->Show();
    GuiWidget_SendMessage(o, w, 0x18, 0, 0);
    if (o->children.size > 0 && o->children.first->value == w) {
        cJoystick_Debounce(nDevices_mJoystick);
        if (o->focus) o->focus->comp->Unfocus();
        o->focus = w->focus;
        if (o->focus == 0) o->focus = w->DefaultFocus();
        if (o->focus) o->focus->comp->Focus();
    }
}
#undef std_list_GuiWidgetPtr_end /* merge_units */
#undef cLListIterator_GuiWidgetPtr_ctor_listR /* merge_units */
#undef std_list_GuiWidgetPtr_generic_iterator_opCast /* merge_units */
#undef std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR /* merge_units */
#undef GuiWidget_SendMessage /* merge_units */
static inline void merge_flush_GuiCanvas_414F00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiCanvas_414F00 */

/* merge_units: begin func_00415160 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose04_types.h"

void std_list_GuiWidgetPtr_generic_iterator_opCast(Word* dst, Word* src) {
    dst->value = src->value;
}
static inline void merge_flush_func_00415160(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00415160 */

/* merge_units: begin func_00415170 */
#pragma push /* merge_units */
#pragma cplusplus on

struct Ev_415170 { unsigned short type; unsigned short dev; unsigned short b; unsigned short action; unsigned short key; };
struct C_415170 {
    VPAD4(p) VPAD2(q) VPAD1(r)
    virtual void Focus();
    virtual void Unfocus();
};
struct W_415170;
struct R_415170 {
    VPAD16(p) VPAD1(q)
    virtual W_415170* Prev(W_415170* cur, int wrap);
    virtual W_415170* Next(W_415170* cur, int wrap);
};
struct H_415170 { char pad[8]; R_415170* root; };
struct W_415170 {
    void* vt;
    char pad[0x18];
    W_415170* parent;
    W_415170* focus;
    int f24;
    int on;
    H_415170* h;
    char pad30[0x14];
    C_415170* comp;
};
extern "C" void GuiWidget_SendParentsMessage(W_415170* w, int msg, int a, int b);

static inline bool IsPress_415170(Ev_415170* e) { return e->type == 1 && e->dev == 0 && e->action == 0; }

extern "C" int GuiCanvas_onInput(W_415170* o, Ev_415170* ev)
{
    if (IsPress_415170(ev)) {
        unsigned short k = ev->key;
        if (k == 0x1000 || k == 0x4000) {
            W_415170* n;
            if (o->on == 0 || o->focus == 0) return 0;
            if (k == 0x1000) n = o->h->root->Next(o->focus, 1);
            else n = o->h->root->Prev(o->focus, 1);
            if (n && n != o->focus) GuiWidget_SendParentsMessage(n, 0x10, 0, 0);
            if (n != o->focus) {
                if (o->focus) o->focus->comp->Unfocus();
                o->focus = n;
                if (o->focus) {
                    o->focus->comp->Focus();
                    if (n == o->focus && n) {
                        do {
                            if (n == o) break;
                            n->focus = o->focus;
                            n = n->parent;
                        } while (n);
                    }
                }
            }
            return 1;
        }
    }
    return 0;
}
static inline void merge_flush_func_00415170(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00415170 */

/* merge_units: begin func_00415310 */
#pragma push /* merge_units */
#pragma cplusplus on
struct N_415310 {
    VPAD8(p) VPAD1(q)
    virtual unsigned char Handle(void* arg);
    char pad[0x18];
    N_415310* next;
    N_415310* child;
};
struct H_415310 { char pad[8]; N_415310* root; };
struct O_415310 {
    VPAD8(p) VPAD1(q)
    virtual unsigned char Handle(void* arg);
    char pad[0x24];
    int on;
    H_415310* h;
};
#pragma bool off
static inline int IsZero_415310(void* c) { return ((int)c != 0) ^ 1; }
#pragma opt_rotateloops off
extern "C" void GuiCanvas_ProcessInputEvent(O_415310* o, void* arg)
{
    unsigned char r = 0;
    if (o->on) {
        N_415310* p = o->h->root;
        N_415310* n = p->child ? p->child : p;
        r = n->Handle(arg);
        if (!r) {
            for (n = n->next; !IsZero_415310(n) && !r; n = n->next)
                r = n->Handle(arg);
        }
    }
    if (!r) o->Handle(arg);
}
#pragma opt_rotateloops reset
#pragma bool reset
static inline void merge_flush_func_00415310(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00415310 */

/* merge_units: begin func_004153F0 */
#pragma push /* merge_units */
#pragma cplusplus on

struct KeyEv_4153F0 {
    short type;
    short a;
    short b;
    short c;
    short key;
    int flags;
    char ch;
};
struct Kb_4153F0 { char pad[0x94]; int flags; };
struct W_4153F0;
struct W_4153F0 {
    VPAD16(p) VPAD8(q) VPAD1(r)
    virtual void Event(KeyEv_4153F0* ev);
    char pad[0x4E];
    unsigned char b52;
};
extern "C" unsigned char cUSBKeybd_KeyToAscii(int c, int flags);
extern "C" unsigned char cUSBKeybd_GetAsciiKey(Kb_4153F0* k);
extern "C" int cUSBKeybd_Read(Kb_4153F0* k, int n);

extern "C" int GuiCanvas_ProcessInput_cUSBKeybdR(W_4153F0* w, Kb_4153F0* kb)
{
    while (cUSBKeybd_Read(kb, 1)) {
        int c = cUSBKeybd_GetAsciiKey(kb);
        if (c) {
            int f = kb->flags;
            KeyEv_4153F0 ev;
            ev.type = 2;
            ev.a = 0;
            ev.b = 1;
            ev.c = 0;
            ev.key = c;
            ev.flags = f;
            if (w->b52) ev.ch = cUSBKeybd_KeyToAscii(c, f);
            else ev.ch = c;
            w->Event(&ev);
        }
    }
}
static inline void merge_flush_func_004153F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004153F0 */

/* merge_units: begin func_00415510 */
#pragma push /* merge_units */
#pragma cplusplus on

struct Ev_415510 {
    short type;
    short pad;
    short a;
    short b;
    short button;
    short p0A;
    int p0C;
    short p10;
    short count;
};
struct Node_415510 { char pad[8]; int value; };
#if REGION_KOR
/* Korean: the focus list's front() reads the head pointer through a reference (its address is hoisted out of the loops). */
struct L_415510 { int n; Node_415510* head; Node_415510*& Head() { return head; } int front() { return Head()->value; } };
#define FRONT_415510(w) (((L_415510*)&(w)->count)->front())
#else
#undef FRONT_415510 /* merge_units */
#define FRONT_415510(w) ((w)->first->value)
#endif
struct Pad_415510 { char pad[0x14C]; unsigned int cur; char pad150[8]; unsigned int prev; char pad15C[0x1C0 - 0x15C]; };
struct W_415510 {
    VPAD16(p) VPAD8(q) VPAD1(r)
    virtual void Event(Ev_415510* ev);
    char pad[0x24];
    int count;
    Node_415510* first;
    char pad30[0x38];
    unsigned int mask;
};
static unsigned int D_004940B0[16] = {
    0x1000, 0x4000, 0x8000, 0x2000, 0x10, 0x40, 0x80, 0x20,
    0x200, 0x400, 0x4, 0x1, 0x8, 0x2, 0x800, 0x100
};
extern int g_TimerAccum;
extern long g_TickCounter64;
extern int D_00571FD8;
extern int D_00571FE0[2][16];
extern int D_00572060[2][16];

static inline int DivTime(long n)
{
    int bit = 1 << 30;
    int q = 0;
    long d = 100;
    int i;
    d <<= 30;
    for (i = 0; i < 31; i++) {
        long r = n - d;
        if (r >= 0) {
            n = r;
            q += bit;
        }
        d >>= 1;
        bit >>= 1;
    }
    return q;
}

extern "C" int GuiCanvas_ProcessInput_cJoystickR(W_415510* w, Pad_415510* pads)
{
    int now;
    int p;
    now = DivTime(g_TickCounter64 + (int)((float)(unsigned int)(*(volatile int*)0x10000800 + g_TimerAccum) / 5.76f));
    for (p = 0; p < 2; p++) {
        int j;
        for (j = 0; j < 16; j++) {
            unsigned int m = D_004940B0[j];
            unsigned int cur = pads[p].cur;
            if ((m & cur) != (m & pads[p].prev)) {
                Ev_415510 ev;
                ev.type = 1;
                ev.pad = p;
                ev.a = 0;
                unsigned int bm = D_004940B0[j];
                bool rel = !(bm & cur);
                ev.b = rel;
                ev.button = D_004940B0[j];
                ev.count = 0;
                D_00571FD8 = w->count ? FRONT_415510(w) : 0;
                D_00571FE0[p][j] = 0;
                D_00572060[p][j] = now;
                w->Event(&ev);
            } else if ((m & cur) && (w->mask & m) && w->count && D_00571FD8 == FRONT_415510(w)) {
                int e = now - D_00572060[p][j] - 300;
                if (e >= 0) {
                    int c = D_00571FE0[p][j];
                    int n = c >= 4 ? (e - 600) / 75 + 5 : e / 150 + 1;
                    if (c < n) {
                        Ev_415510 ev;
                        ev.type = 1;
                        ev.pad = p;
                        ev.a = 0;
                        ev.b = 0;
                        ev.button = D_004940B0[j];
                        ev.count = D_00571FE0[p][j]++;
                        w->Event(&ev);
                    }
                }
            }
        }
    }
}
static inline void merge_flush_func_00415510(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00415510 */

/* merge_units: begin func_00415870 */
#pragma push /* merge_units */
extern char nDevices_mKeyboard[];
#if 0 /* merge_units */
extern int GuiCanvas_ProcessInput_cUSBKeybdR(Unk415870*, void*);
#endif /* merge_units */
#define GuiCanvas_ProcessInput_cUSBKeybdR(a0, a1) (GuiCanvas_ProcessInput_cUSBKeybdR((void *)(a0), (void *)(a1))) /* merge_units */


#if 0 /* merge_units */
extern int GuiCanvas_ProcessInput_cJoystickR(Unk415870*, void*);
#endif /* merge_units */
#define GuiCanvas_ProcessInput_cJoystickR(a0, a1) (GuiCanvas_ProcessInput_cJoystickR((void *)(a0), (void *)(a1))) /* merge_units */



/* If flag bit 2 is set, calls GuiCanvas_ProcessInput_cJoystickR and, when byte +0x51 is set, GuiCanvas_ProcessInput_cUSBKeybdR. */
void GuiCanvas_ProcessInput_void(Unk415870* self) {
    if ((self->flags & 4) != 0) {
        GuiCanvas_ProcessInput_cJoystickR(self, nDevices_mJoystick);
        if (self->unk51 != 0) {
            GuiCanvas_ProcessInput_cUSBKeybdR(self, nDevices_mKeyboard);
        }
    }
}
#undef GuiCanvas_ProcessInput_cUSBKeybdR /* merge_units */
#undef GuiCanvas_ProcessInput_cJoystickR /* merge_units */
static inline void merge_flush_func_00415870(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00415870 */

/* merge_units: begin func_004158C0 */
#pragma push /* merge_units */
typedef struct W4158C0 { char p[0x14]; unsigned short flags; char p16[0x3B]; unsigned char b51; unsigned char b52; } W4158C0;
extern void cUSBKeybd_Init(void* p);
extern void cUSBKeybd_SetKeyMode(void* p);
void GuiCanvas_Activate(W4158C0* w, int on)
{
    if ((unsigned char)on == ((w->flags & 4) != 0)) return;
    if (on) w->flags |= 4; else w->flags &= ~4;
    if (w->b52 && (w->flags & 4) && w->b51) {
        cUSBKeybd_Init(nDevices_mKeyboard);
        cUSBKeybd_SetKeyMode(nDevices_mKeyboard);
    }
}
static inline void merge_flush_func_004158C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004158C0 */

/* merge_units: begin func_00415950 */
#pragma push /* merge_units */
#pragma cplusplus on

struct LNode_415950 { LNode_415950* prev; LNode_415950* next; struct W_415950* value; };
struct LIt_415950 { LNode_415950* node; };
struct List_415950 { int size; LNode_415950* a; LNode_415950* head; };
struct W_415950 {
    VPAD16(p) VPAD4(q) VPAD2(r) VPAD1(s)
    virtual void Detach(int h, int x);
    virtual void Release(int h);
    char pad4[0x10];
    unsigned short flags;
    char pad16[0x12];
    char children[0xC];
    char pad34[0x14];
    int h48;
    int h4C;
    unsigned char b50;
    char pad51[3];
    List_415950 queue;
    unsigned char busy;
    char pad61[3];
    float dt;
};
struct U_415950 {
    VPAD8(p) VPAD4(q)
    virtual void Update(float dt);
};
extern "C" {
#if 0 /* merge_units */
void std_list_deleter_voidPtr_begin_void(LIt_415950* out, void* list);
#endif /* merge_units */
void std_list_deleter_voidPtr_begin_void(void*, void*); /* merge_units */
#define std_list_deleter_voidPtr_begin_void(a0, a1) (std_list_deleter_voidPtr_begin_void((void *)(a0), (a1))) /* merge_units */



#if 0 /* merge_units */
void std_list_GuiWidgetPtr_generic_iterator_ctor(LIt_415950* out, LIt_415950* in);
#endif /* merge_units */
void std_list_GuiWidgetPtr_generic_iterator_ctor(void*, void*); /* merge_units */
#define std_list_GuiWidgetPtr_generic_iterator_ctor(a0, a1) (std_list_GuiWidgetPtr_generic_iterator_ctor((void *)(a0), (void *)(a1))) /* merge_units */



#if 0 /* merge_units */
void std_list_GuiWidgetPtr_end(LIt_415950* out, void* list);
#endif /* merge_units */
#define std_list_GuiWidgetPtr_end(a0, a1) ((void)std_list_GuiWidgetPtr_end((LIt_415950 *)(a0), (void *)(a1))) /* merge_units */



#if 0 /* merge_units */
void cLListIterator_GuiWidgetPtr_ctor_listR(LIt_415950* out, LIt_415950* in);
#endif /* merge_units */
#define cLListIterator_GuiWidgetPtr_ctor_listR(a0, a1) ((void)cLListIterator_GuiWidgetPtr_ctor_listR((LIt_415950 *)(a0), (LIt_415950 *)(a1))) /* merge_units */



void std_list_GuiWidgetPtr_push_back_GuiWidgetPR(List_415950* list, W_415950** v);
#if 0 /* merge_units */
void std_list_deleter_voidPtr_erase_listdeleter(LIt_415950* out, List_415950* list, LIt_415950* pos);
#endif /* merge_units */
#define std_list_deleter_voidPtr_erase_listdeleter(a0, a1, a2) ((void)std_list_deleter_voidPtr_erase_listdeleter((LIt_415950 *)(a0), (List_415950 *)(a1), (LIt_415950 *)(a2))) /* merge_units */


#if 0 /* merge_units */
W_415950** std_list_GuiWidgetPtr_front(List_415950* list);
#endif /* merge_units */
int* std_list_GuiWidgetPtr_front(L4Node** self); /* merge_units */
#define std_list_GuiWidgetPtr_front(a0) ((W_415950 * *)std_list_GuiWidgetPtr_front((L4Node * *)(a0))) /* merge_units */



}

#if REGION_KOR
/* Korean: the queue's front accessor reads the head pointer through a reference; its address is hoisted out of the loop. */
static inline LNode_415950*& QHead_415950(List_415950* l) { return l->head; }
#define QHEAD_415950(o) QHead_415950(&(o)->queue)
#else
#undef QHEAD_415950 /* merge_units */
#define QHEAD_415950(o) ((o)->queue.head)
#endif
extern "C" void GuiCanvas_NextFrame(W_415950* o, float dt)
{
    if (o->flags & 4) {
        LIt_415950 last;
        LIt_415950 it;
        LIt_415950 res1;
        LIt_415950 pos1;
        LIt_415950 res2;
        LIt_415950 pos2;
        LIt_415950 beginTmp;
        LIt_415950 endTmp;
        LNode_415950* n;
        o->dt = dt;
        dt *= 30.0f;
        if (o->b50) {
            o->Release(o->h48);
            o->h48 = 0;
            if (o->h4C) {
                o->Detach(o->h4C, 0);
                o->h4C = 0;
            }
            o->b50 = 0;
        }
        std_list_deleter_voidPtr_begin_void(&beginTmp, o->children);
        std_list_GuiWidgetPtr_generic_iterator_ctor(&it, &beginTmp);
        n = it.node;
        std_list_GuiWidgetPtr_end(&endTmp, o->children);
        cLListIterator_GuiWidgetPtr_ctor_listR(&last, &endTmp);
        if (n != last.node) {
            do {
                std_list_GuiWidgetPtr_push_back_GuiWidgetPR(&o->queue, &n->value);
                n = n->next;
                std_list_GuiWidgetPtr_end(&endTmp, o->children);
                cLListIterator_GuiWidgetPtr_ctor_listR(&last, &endTmp);
            } while (n != last.node);
        }
        o->busy = 1;
        while (o->queue.size) {
            if ((*std_list_GuiWidgetPtr_front(&o->queue))->flags & 4) {
                W_415950* w = QHEAD_415950(o)->value;
                ((U_415950*)w)->Update(dt);
                if (o->queue.size && w == QHEAD_415950(o)->value) {
                    pos1.node = QHEAD_415950(o);
                    std_list_deleter_voidPtr_erase_listdeleter(&res1, &o->queue, &pos1);
                }
            } else {
                pos2.node = QHEAD_415950(o);
                std_list_deleter_voidPtr_erase_listdeleter(&res2, &o->queue, &pos2);
            }
        }
        o->busy = 0;
    }
}
#undef std_list_deleter_voidPtr_begin_void /* merge_units */
#undef std_list_GuiWidgetPtr_generic_iterator_ctor /* merge_units */
#undef std_list_GuiWidgetPtr_end /* merge_units */
#undef cLListIterator_GuiWidgetPtr_ctor_listR /* merge_units */
#undef std_list_deleter_voidPtr_erase_listdeleter /* merge_units */
#undef std_list_GuiWidgetPtr_front /* merge_units */
static inline void merge_flush_func_00415950(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00415950 */

/* merge_units: begin std_list_GuiWidgetPtr_front */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern L4Iter* std_list_deleter_voidPtr_insert(L4Iter* out, void* list, L4Iter* pos, int value);
#endif /* merge_units */
#define std_list_deleter_voidPtr_insert(a0, a1, a2, a3) ((L4Iter *)std_list_deleter_voidPtr_insert((void *)(a0), (void *)(a1), (void *)(a2), (void *)(a3))) /* merge_units */



/* Address of the value in the node referenced by the word at +8. */
int* std_list_GuiWidgetPtr_front(L4Node** self) {
    return &self[2]->value;
}

/* push_back on a list whose sentinel node is at +4. */
L4Iter* std_list_GuiWidgetPtr_push_back_GuiWidgetPR_2(void* list, int value) {
    L4Iter it[2];

    it[0].node = (L4Node*)((char*)list + 4);
    return std_list_deleter_voidPtr_insert(&it[1], list, &it[0], value);
}
#undef std_list_deleter_voidPtr_insert /* merge_units */
static inline void merge_flush_std_list_GuiWidgetPtr_front(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_list_GuiWidgetPtr_front */

/* merge_units: begin func_00415B60 */
#pragma push /* merge_units */
typedef struct Ent415B60 { char pad[0x14]; unsigned short flags; } Ent415B60;
extern void GuiWidget_SendChildrenMessage(Ent415B60* e, int kind, int v, int z);
void GuiCanvas_AdvanceAnimations(Ent415B60* e, float v)
{
    if (e->flags & 4) {
        v = v * 30.0f;
        GuiWidget_SendChildrenMessage(e, 7, (int)&v, 0);
    }
}
static inline void merge_flush_func_00415B60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00415B60 */

/* merge_units: begin func_00415BB0 */
#pragma push /* merge_units */
#pragma opt_rebuildconditionals off
#pragma cplusplus on

typedef struct Mtx { __int128 r[4]; } Mtx;
typedef struct M4 { float m[16]; } __attribute__((aligned(16))) M4;
typedef struct Slot { char pad0[0xF0]; float fF0; float fF4; float fF8; char padFC[0x104 - 0xFC]; char b104; char b105; char b106; char pad107[0x110 - 0x107]; } Slot;
typedef struct Render {
    char pad0[0xA80];
    Mtx mtx[0x14];
} Render;

struct LNode { LNode* prev; LNode* next; struct W* value; };
struct LIt { LNode* node; };
struct Draw {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); 
    virtual void Paint();
};
struct W { char pad0[0x14]; unsigned short flags; char pad16[0x44 - 0x16]; Draw* d; };
struct Self { char pad0[0x14]; unsigned short flags; char pad16[0x28 - 0x16]; char children[0xC]; };

extern "C" {
extern char gXLib[];
extern int D_00538318;
extern long long XLib_alphaBlendModes;
extern long long D_005392D8;
extern int D_00538C60;
extern int D_00538C64;
extern char D_00538C68;
extern int g_DrawMode;
#if 0 /* merge_units */
void std_list_deleter_voidPtr_begin_void(LIt* out, void* list);
#endif /* merge_units */
#define std_list_deleter_voidPtr_begin_void(a0, a1) (std_list_deleter_voidPtr_begin_void((void *)(a0), (a1))) /* merge_units */



#if 0 /* merge_units */
void std_list_GuiWidgetPtr_generic_iterator_ctor(LIt* out, LIt* in);
#endif /* merge_units */
#define std_list_GuiWidgetPtr_generic_iterator_ctor(a0, a1) (std_list_GuiWidgetPtr_generic_iterator_ctor((void *)(a0), (void *)(a1))) /* merge_units */



#if 0 /* merge_units */
void std_list_GuiWidgetPtr_end(LIt* out, void* list);
#endif /* merge_units */
#define std_list_GuiWidgetPtr_end(a0, a1) ((void)std_list_GuiWidgetPtr_end((LIt *)(a0), (void *)(a1))) /* merge_units */



#if 0 /* merge_units */
void cLListIterator_GuiWidgetPtr_ctor_listR(LIt* out, LIt* in);
#endif /* merge_units */
#define cLListIterator_GuiWidgetPtr_ctor_listR(a0, a1) ((void)cLListIterator_GuiWidgetPtr_ctor_listR((LIt *)(a0), (LIt *)(a1))) /* merge_units */



void XLib_ClearZBuffer(char* r);
}

#define SlotAt(i) ((Slot*)(gXLib + 0x1F0 + (i) * 0x110))
static inline Mtx* MtxAt(int i) { return &((Render*)gXLib)->mtx[i]; }
static inline void GQR(void* d, void* s) { __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
static inline void UM(void* p) { int t; __asm__ volatile("sqc2 $vf0, 0x30(%1); qmfc2.ni %0, $vf0; pcpyud %0, %0, $zero; sq %0, 0x10(%1); pexcw %0, %0; sq %0, 0x20(%1); pcpyud %0, %0, $zero; sq %0, 0x0(%1)" : "=&r"(t) : "r"(p) : "memory"); }
static inline void MM(void* d, void* a, void* b)
{
    __asm__ volatile("lqc2 vf4, 0x0(%1); lqc2 vf5, 0x10(%1); lqc2 vf6, 0x20(%1); lqc2 vf7, 0x30(%1); lqc2 vf8, 0x0(%2); lqc2 vf9, 0x10(%2); lqc2 vf10, 0x20(%2); lqc2 vf11, 0x30(%2); vmulax.xyzw ACC, vf4, vf8x; vmadday.xyzw ACC, vf5, vf8y; vmaddaz.xyzw ACC, vf6, vf8z; vmaddw.xyzw vf12, vf7, vf8w; vmulax.xyzw ACC, vf4, vf9x; vmadday.xyzw ACC, vf5, vf9y; vmaddaz.xyzw ACC, vf6, vf9z; vmaddw.xyzw vf13, vf7, vf9w; vmulax.xyzw ACC, vf4, vf10x; vmadday.xyzw ACC, vf5, vf10y; vmaddaz.xyzw ACC, vf6, vf10z; vmaddw.xyzw vf14, vf7, vf10w; vmulax.xyzw ACC, vf4, vf11x; vmadday.xyzw ACC, vf5, vf11y; vmaddaz.xyzw ACC, vf6, vf11z; vmaddw.xyzw vf15, vf7, vf11w; sqc2 vf12, 0x0(%0); sqc2 vf13, 0x10(%0); sqc2 vf14, 0x20(%0); sqc2 vf15, 0x30(%0)" : : "r"(d), "r"(a), "r"(b) : "memory");
}

extern "C" void GuiCanvas_Render(Self* self)
{
    if (self->flags & 4) {
        M4 m;
        LIt it;
        LIt last;
        LIt first;
        LIt beginTmp;
        LIt endTmp;
        int save;
        D_00538318 = 0;
        { long long t = XLib_alphaBlendModes; int i = D_00538C64; D_005392D8 = t; GQR(MtxAt(i + 1), MtxAt(i)); }
        D_00538C64++;
        UM(MtxAt(D_00538C64));
        D_00538C68 = 1;
        save = g_DrawMode;
        {
            Slot* s = SlotAt(D_00538C60);
            s->fF0 = 0.0f;
            s->fF8 = 1000.0f;
            s->b106 = 1;
            s->b104 = 1;
        }
        m.m[0] = 1.0f; m.m[1] = 0.0f; m.m[2] = 0.0f; m.m[3] = 0.0f;
        m.m[4] = 0.0f; m.m[5] = 0.0f; m.m[6] = 1.0f; m.m[7] = 0.0f;
        m.m[8] = 0.0f; m.m[9] = 1.0f; m.m[10] = 0.0f; m.m[11] = 0.0f;
        m.m[12] = 0.0f; m.m[13] = 0.0f; m.m[14] = 1.0f; m.m[15] = 1.0f;
        { Mtx* c = MtxAt(D_00538C64); MM(c, c, &m); }
        D_00538C68 = 1;
        g_DrawMode = save | 4;
        std_list_deleter_voidPtr_begin_void(&beginTmp, self->children);
        std_list_GuiWidgetPtr_generic_iterator_ctor(&first, &beginTmp);
        for (it = first; std_list_GuiWidgetPtr_end(&endTmp, self->children), cLListIterator_GuiWidgetPtr_ctor_listR(&last, &endTmp), it.node != last.node; it.node = it.node->next) {
            if (it.node->value->flags & 2) {
                XLib_ClearZBuffer(gXLib);
                it.node->value->d->Paint();
            }
        }
        g_DrawMode = save;
        D_00538C68 = 1;
        D_00538C64--;
    }
}
#undef std_list_deleter_voidPtr_begin_void /* merge_units */
#undef std_list_GuiWidgetPtr_generic_iterator_ctor /* merge_units */
#undef std_list_GuiWidgetPtr_end /* merge_units */
#undef cLListIterator_GuiWidgetPtr_ctor_listR /* merge_units */
static inline void merge_flush_func_00415BB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00415BB0 */

/* merge_units: begin func_00415F00 */
#pragma push /* merge_units */
#pragma cplusplus on
class V415F00 {
public:
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24(int);
};
typedef struct N415F00 { char pad[8]; int arg; } N415F00;
typedef struct T415F00 { void* vt; char p0[0x24]; int count; N415F00* head; char p1[0x54 - 0x30]; char sub[4]; } T415F00;
extern "C" {
extern "C" void GuiCanvas_GetClassName();
extern "C" void GuiCanvas_IsType();
#if 0 /* merge_units */
extern "C" void GuiCanvas_onMessage();
#endif /* merge_units */


#if 0 /* merge_units */
extern "C" void GuiCanvas_PopGui();
#endif /* merge_units */
#define GuiCanvas_PopGui(a0, a1) (GuiCanvas_PopGui((O_414BE0 *)(a0), (W_414BE0 *)(a1))) /* merge_units */


#if 0 /* merge_units */
extern "C" void GuiCanvas_PushGui();
#endif /* merge_units */
#define GuiCanvas_PushGui(a0, a1, a2) (GuiCanvas_PushGui((W_414F00 *)(a0), (W_414F00 *)(a1), (int)(a2))) /* merge_units */


#if 0 /* merge_units */
extern "C" void GuiCanvas_onInput();
#endif /* merge_units */
#define GuiCanvas_onInput(a0, a1) ((void)GuiCanvas_onInput((W_415170 *)(a0), (Ev_415170 *)(a1))) /* merge_units */


#if 0 /* merge_units */
extern "C" void GuiCanvas_ProcessInputEvent();
#endif /* merge_units */
#define GuiCanvas_ProcessInputEvent(a0, a1) (GuiCanvas_ProcessInputEvent((O_415310 *)(a0), (void *)(a1))) /* merge_units */


#if 0 /* merge_units */
extern "C" void GuiCanvas_NextFrame();
#endif /* merge_units */



#if 0 /* merge_units */
extern "C" void GuiCanvas_Render();
#endif /* merge_units */
#define GuiCanvas_Render(a0) (GuiCanvas_Render((Self *)(a0))) /* merge_units */



extern "C" void GuiWidget_FindPrevFocus();
extern "C" void GuiWidget_FindNextFocus();
extern "C" void GuiWidget_FindLastFocus();
extern "C" void GuiWidget_FindFirstFocus();
extern "C" void GuiWidget_onAction();
extern "C" void GuiWidget_onLoseFocus();
extern "C" void GuiWidget_onGainFocus();
extern "C" void GuiWidget_onAdvanceTime();
extern "C" void GuiWidget_onRender();
extern "C" void GuiWidget_onSleep();
extern "C" void GuiWidget_onWake();
extern "C" void GuiWidget_onDeactivate();
extern "C" void GuiWidget_onActivate();
extern "C" void GuiWidget_onRemove();
extern "C" void GuiWidget_onAdd();
extern "C" void GuiWidget_Load();
extern void * const D_004E08D0[];
void* cLList_GuiWidgetPtr_dtor(void* p, short f);
void* GuiWidget_dtor(void* p, short f);
void operator_delete(void* p);
}
extern "C" T415F00* GuiCanvas_dtor(T415F00* self, short flag) {
    if (self) {
        self->vt = ((char*)((char*)D_004E08D0));
#if REGION_KOR
        if (self->count) {
            N415F00** pp = &self->head;
            do ((V415F00*)self)->s24((*pp)->arg); while (self->count);
        }
#else
        while (self->count) ((V415F00*)self)->s24(self->head->arg);
#endif
        if (self->sub) cLList_GuiWidgetPtr_dtor(self->sub, 0);
        GuiWidget_dtor(self, 0);
        if (flag > 0) operator_delete(self);
    }
    return self;
}
void * const D_004E08D0[28] = { (void*)0x0, (void*)0x0, (void*)GuiCanvas_dtor, (void*)GuiWidget_onAdd, (void*)GuiWidget_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiWidget_onWake, (void*)GuiWidget_onSleep, (void*)GuiWidget_onGainFocus, (void*)GuiWidget_onLoseFocus, (void*)GuiCanvas_onInput, (void*)GuiWidget_onRender, (void*)GuiWidget_onAction, (void*)GuiWidget_onAdvanceTime, (void*)GuiCanvas_onMessage, (void*)GuiWidget_Load, (void*)GuiWidget_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiCanvas_GetClassName, (void*)GuiCanvas_IsType, (void*)GuiCanvas_Render, (void*)GuiCanvas_NextFrame, (void*)GuiCanvas_PushGui, (void*)GuiCanvas_PopGui, (void*)GuiCanvas_ProcessInputEvent };
#undef GuiCanvas_PopGui /* merge_units */
#undef GuiCanvas_PushGui /* merge_units */
#undef GuiCanvas_onInput /* merge_units */
#undef GuiCanvas_ProcessInputEvent /* merge_units */
#undef GuiCanvas_Render /* merge_units */
static inline void merge_flush_func_00415F00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00415F00 */

/* merge_units: begin func_00415FC0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "base_dtor_chain.h"

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(guiCanvas_BaseDtor_415FC0, cLList_voidPtr_dtor)
static inline void merge_flush_func_00415FC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00415FC0 */

/* merge_units: begin cLList_voidPtr_dtor_416020 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "obj_list_dtor_mid.h"

/* Destroy an object list, optionally delete. */
DEFINE_OBJ_LIST_DTOR_MID(cLList_voidPtr_dtor_416020)
static inline void merge_flush_cLList_voidPtr_dtor_416020(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cLList_voidPtr_dtor_416020 */

/* merge_units: begin func_004160A0 */
#pragma push /* merge_units */
extern int std_list_deleter_voidPtr_ctor_void(L4ScalarCollection*);
extern GuiWidget* GuiWidget_ctor(GuiWidget*);

/* Constructor of a GuiWidget subclass; clears flag bit 2 of the base. */
GuiWidget4160A0* GuiCanvas_ctor(GuiWidget4160A0* self) {
    unsigned int flags;

    GuiWidget_ctor(&self->base);
    self->base.vtable = ((char*)D_004E08D0);
    std_list_deleter_voidPtr_ctor_void(&self->unk54);
    self->unk50 = 0;
    self->unk48 = 0;
    self->unk4C = 0;
    self->unk60 = 0;
    self->unk64 = 0;
    flags = self->base.flags; /* zero-extended load keeps the match */
    self->base.flags = flags & 0xFFFB;
    self->unk51 = 1;
    self->unk52 = 1;
    self->unk68 = 0xF000;
    return self;
}
static inline void merge_flush_func_004160A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004160A0 */

/* merge_units: begin GuiWidgetList_dtor_2 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(GuiWidgetList_dtor_2, std_list_GuiWidgetPtr_dtor)
static inline void merge_flush_GuiWidgetList_dtor_2(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiWidgetList_dtor_2 */

/* merge_units: begin func_00416170 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "obj_list_dtor.h"

/* Destroy an object list: erase all nodes, optionally delete. */
DEFINE_OBJ_LIST_DTOR(ReceiverList_Dtor_416170)
static inline void merge_flush_func_00416170(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00416170 */

/* merge_units: begin std_vector_deleter_cArray_int_dtor_2 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "obj_list_dtor_shallow.h"

/* Destroy an object list, optionally delete. */
DEFINE_OBJ_LIST_DTOR_SHALLOW(std_vector_deleter_cArray_int_dtor_2)
static inline void merge_flush_std_vector_deleter_cArray_int_dtor_2(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_cArray_int_dtor_2 */

/* merge_units: begin func_00416260 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "object_list_erase_range.h"

/* Erase a range of nodes from a linked list. */
DEFINE_OBJECT_LIST_ERASE_RANGE(ObjectList_EraseRange_416260)
static inline void merge_flush_func_00416260(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00416260 */

/* merge_units: begin func_004163A0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "object_list_erase_one.h"

/* Erase one node from a linked list. */
DEFINE_OBJECT_LIST_ERASE_ONE(List_Erase_4163A0)
static inline void merge_flush_func_004163A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004163A0 */

/* merge_units: begin func_004164A0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "list_insert_before.h"

/* Insert an int value before a list position. */
DEFINE_LIST_INSERT_BEFORE(List_InsertBefore_4164A0)
static inline void merge_flush_func_004164A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004164A0 */

/* merge_units: begin alloc_ptr_node_cAllocator_node_dtor_void_3 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "ptr4_holder_dtor.h"

/* Free the owned allocation, optionally delete. */
DEFINE_PTR4_HOLDER_DTOR(alloc_ptr_node_cAllocator_node_dtor_void_3, D_0049AE80)
static inline void merge_flush_alloc_ptr_node_cAllocator_node_dtor_void_3(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end alloc_ptr_node_cAllocator_node_dtor_void_3 */

/* merge_units: begin details_compressed_pair_imp_cAllocator_node_compressed_pair_number_second_void_13 */
#pragma push /* merge_units */
void* details_compressed_pair_imp_cAllocator_node_compressed_pair_number_second_void_13(char* self) {
    return self + 4;
}

List* List_Init_416750(List* l) {
    l->count = 0;
    l->first = l->last = &l->first;
    return l;
}
static inline void merge_flush_details_compressed_pair_imp_cAllocator_node_compressed_pair_number_second_void_13(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end details_compressed_pair_imp_cAllocator_node_compressed_pair_number_second_void_13 */

/* merge_units: begin GuiCanvas_416770 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_new.h"

/* Factory: allocate and construct. */
extern "C" { char D_004BEFD8[] = "guiWidget.hh"; }
struct GuiWidget4160A0;
extern "C" GuiWidget4160A0* GuiCanvas_ctor(GuiWidget4160A0* self);

extern "C" void* ConcreteWidgetClassRep_GuiCanvas_Create(void)
{
    GuiWidget4160A0* canvas;
    {
        AllocGuard guard;
        canvas = (GuiWidget4160A0*)cMemMan_Allocate(0, 0x6C, D_004BEFD8, 0x2A);
    }
    if (canvas)
        canvas = GuiCanvas_ctor(canvas);
    return canvas;
}
static inline void merge_flush_GuiCanvas_416770(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiCanvas_416770 */

/* merge_units: begin func_00416820 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


int GuiDecorator_Load(void) {
    return 1;
}
static inline void merge_flush_func_00416820(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00416820 */
