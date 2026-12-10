/*
 * SFOGame/Source/GuiSlideShow: 23 files, 00327890-003283F0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin message_327890 */
#pragma push /* merge_units */
typedef struct E27890 { char p0[0x10]; int active; char p14[8]; int arg; } E27890;
typedef struct T27890 { char pad[0x4C]; int count; E27890* items; char p54[4]; int cur; } T27890;
extern void GuiSlideShow_SetCurrentSlide(T27890* self, int idx, int arg);
#if 0 /* merge_units */
extern void GuiSlideShow_NextSlide(T27890* self, int flag);
#endif /* merge_units */
int GuiSlideShow_NextSlide(void*, int); /* merge_units */
#define GuiSlideShow_NextSlide(a0, a1) ((void)GuiSlideShow_NextSlide((void *)(a0), (a1))) /* merge_units */



static inline E27890* At27890(T27890* self, int i)
{
    if (i < 0 || self->count <= i) return 0;
    return &self->items[i];
}
void GuiSlideShow_UpdateCurrentSlide(T27890* self)
{
    int i = self->cur;
    E27890* e = At27890(self, i);
    if (e && e->active)
        GuiSlideShow_SetCurrentSlide(self, i, e->arg);
    else
        GuiSlideShow_NextSlide(self, 1);
}
#undef GuiSlideShow_NextSlide /* merge_units */
static inline void merge_flush_message_327890(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end message_327890 */

/* merge_units: begin func_00327910 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vslot_pad.h"
class C27910 {
public:
    VPAD8(p) VPAD2(q)
    virtual void Slot10();
};
struct H27910 { char pad[0x44]; C27910* obj; };
struct T27910 { char pad[0x5C]; H27910* h; };
extern "C" char g_Video[];
extern "C" void XLib_ClearZBuffer(char* p);
extern "C" void GuiWidget_onRender(T27910* self);
extern "C" void GuiSlideShow_onRender(T27910* self)
{
    if (self->h) {
        self->h->obj->Slot10();
        XLib_ClearZBuffer(g_Video);
    }
    GuiWidget_onRender(self);
}
static inline void merge_flush_func_00327910(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00327910 */

/* merge_units: begin func_00327960 */
#pragma push /* merge_units */
#pragma opt_unroll_loops off
#pragma opt_strength_reduction off
#pragma cplusplus on
typedef struct E27960 { char p0[0x10]; int n; char p14[0xC]; } E27960;
typedef struct Ev27960 { unsigned short type; unsigned short mod; unsigned short p4; unsigned short x6; unsigned short key; } Ev27960;
typedef struct T27960 { char pad[0x4C]; int count; E27960* items; char p54[0x18]; char s6C[0xC]; char s78[0xC]; int x84; } T27960;
#if 0 /* merge_units */
extern "C" int GuiSlideShow_NextSlide(T27960* self, int flag);
#endif /* merge_units */
#define GuiSlideShow_NextSlide(a0, a1) (GuiSlideShow_NextSlide((void *)(a0), (a1))) /* merge_units */



extern "C" int Gui_Canvas(void);
extern "C" int Gui_Manager(void);
extern "C" void GuiWidget_SendMessage(T27960* self, int v, int f, int a, int b);
extern "C" int std_basic_string_char_char_traits_char_c_str(void* s);
extern "C" int GuiManager_OpenGui(int a, int b, int c);
extern "C" void GuiCanvas_Transition(int a, T27960* self, int b);

static inline int Total(T27960* self)
{
    int total = 0;
    int i;
    int j;
    E27960* d;
    int n;
    i = 0;
    if (0 < *(volatile int*)&self->count) {
        d = self->items;
        do {
            n = d[i].n;
            for (j = 0; j < n; j++) total++;
            i++;
        } while (i < *(volatile int*)&self->count);
    }
    return total;
}

static inline bool IsKey(Ev27960* e, unsigned short key)
{
    return e->type == 1 && e->mod == 0 && e->key == key && e->x6 == 0;
}

extern "C" int GuiSlideShow_onInput(T27960* self, Ev27960* e)
{
    if (IsKey(e, 0x2000)) {
        if (Total(self) > 1 && GuiSlideShow_NextSlide(self, 1))
            GuiWidget_SendMessage(self, Gui_Canvas(), 0x10, 2, 0);
        return 1;
    }
    if (IsKey(e, 0x8000)) {
        if (Total(self) > 1 && GuiSlideShow_NextSlide(self, 0))
            GuiWidget_SendMessage(self, Gui_Canvas(), 0x10, 2, 0);
        return 1;
    }
    if (IsKey(e, 0x10)) {
        int b = std_basic_string_char_char_traits_char_c_str(self->s78);
        int a = std_basic_string_char_char_traits_char_c_str(self->s6C);
        int r = GuiManager_OpenGui(Gui_Manager(), a, b);
        if (r) {
            GuiWidget_SendMessage(self, r, 0x3000, self->x84, 0);
            GuiCanvas_Transition(Gui_Canvas(), self, r);
        }
        return 1;
    }
    return 0;
}
#undef GuiSlideShow_NextSlide /* merge_units */
static inline void merge_flush_func_00327960(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00327960 */

/* merge_units: begin func_00327C70 */
#pragma push /* merge_units */
#include "types.h"

typedef struct String {
    int a, b, c;
} String;

typedef struct Obj84 {
    char pad[0x6C];
    String name;
    String desc;
    int value;
} Obj84;

#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_ctor_charP(String*, const char*);
#endif /* merge_units */
void std_basic_string_char_char_traits_char_ctor_charP(void*, void*); /* merge_units */
#define std_basic_string_char_char_traits_char_ctor_charP(a0, a1) (std_basic_string_char_char_traits_char_ctor_charP((void *)(a0), (void *)(a1))) /* merge_units */


#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_assign_basicstringR(String*, String*);
#endif /* merge_units */
void std_basic_string_char_char_traits_char_assign_basicstringR(void*, void*); /* merge_units */
#define std_basic_string_char_char_traits_char_assign_basicstringR(a0, a1) (std_basic_string_char_char_traits_char_assign_basicstringR((void *)(a0), (void *)(a1))) /* merge_units */


extern void* String_Dtor(void*, short);

/* Sets two string fields and an int. */
void GuiSlideShow_SetInfo(Obj84* o, const char* name, const char* desc, int value) {
    String tmp1;
    String tmp2;
    std_basic_string_char_char_traits_char_ctor_charP(&tmp1, name);
    std_basic_string_char_char_traits_char_assign_basicstringR(&o->name, &tmp1);
    String_Dtor(&tmp1, 0);
    std_basic_string_char_char_traits_char_ctor_charP(&tmp2, desc);
    std_basic_string_char_char_traits_char_assign_basicstringR(&o->desc, &tmp2);
    String_Dtor(&tmp2, 0);
    o->value = value;
}
#undef std_basic_string_char_char_traits_char_ctor_charP /* merge_units */
#undef std_basic_string_char_char_traits_char_assign_basicstringR /* merge_units */
static inline void merge_flush_func_00327C70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00327C70 */

/* merge_units: begin func_00327CF0 */
#pragma push /* merge_units */
typedef struct SubObj { char data[0x9C]; } SubObj;
typedef struct Event {
    void* vtable;          /* +0x00 */
    char pad04[0x20 - 4];
    unsigned char flag;    /* +0x20 */
    char pad21[0x78 - 0x21];
    SubObj a;              /* +0x78 */
    SubObj b;              /* +0x114 */
    char pad1B0[0x1D0 - 0x1B0];
} Event; /* 0x1D0-byte stack object */
typedef struct Screen {
    char pad[0x58];
    int state;             /* +0x58 */
    char pad5C[0x90 - 0x5C];
    char ev[0x44];         /* +0x90 */
    unsigned char active;  /* +0xD4 */
} Screen;
extern char g_Game[];
extern char D_004DADF0[];
extern void GuiWidget_onSleep(Screen* self);
extern void cStopSoundMsg_ctor_cSndFxR_bool(Event* e, void* src, int a2);
#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(Event* e, const char* name, int enable);
#endif /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(void* msg, void* target, int immediate); /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) (QueueMessage_cMessageR_cSystemP_int((void *)(a0), (void *)(a1), (a2))) /* merge_units */

extern void* cFileMan_dtor(void* s, short flags);
extern void* cMessage_dtor(void* e, short flags);
extern void* GetFileStreamMan(void);
extern void cFileStreamMan_Purge(void* p);
extern void cMemMan_ReleaseBin(int a0);

/* Closes the screen: base handler, dispatches a close event, then resets global state. */
void GuiSlideShow_onSleep(Screen* self)
{
    Event e;
    GuiWidget_onSleep(self);
    self->active = 0;
    cStopSoundMsg_ctor_cSndFxR_bool(&e, self->ev, 0);
    e.flag = 1;
    QueueMessage_cMessageR_cSystemP_int(&e, g_Game, 1);
    e.vtable = D_004DADF0;
    cFileMan_dtor(&e.b, -1);
    cFileMan_dtor(&e.a, -1);
    cMessage_dtor(&e, 0);
    cFileStreamMan_Purge(GetFileStreamMan());
    cMemMan_ReleaseBin(1);
    self->state = -1;
}
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
static inline void merge_flush_func_00327CF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00327CF0 */

/* merge_units: begin func_00327D90 */
#pragma push /* merge_units */
typedef struct E327D90 { char p0[0x10]; int n; char p14[0xC]; } E327D90;
typedef struct W327D90 { char p0[0x14]; unsigned short flags; } W327D90;
typedef struct S327D90 {
    char p0[0x4C]; int count; E327D90* data; char p54[0x10]; W327D90* w64;
    char p68[0xD4 - 0x68]; unsigned char active;
} S327D90;
extern void* D_004FFC04;
extern char* D_00491560;
extern char* D_00491568;
extern void GuiWidget_onWake(S327D90* self);
extern void cMemMan_Init_int_uint_uint(int a0, unsigned int a1, unsigned int a2);
extern void cGameFrontEnd_PlayMusic(void* a0, int a1);
#if 0 /* merge_units */
extern void GuiSlideShow_UpdateCurrentSlide(S327D90* self);
#endif /* merge_units */
#define GuiSlideShow_UpdateCurrentSlide(a0) (GuiSlideShow_UpdateCurrentSlide((void *)(a0))) /* merge_units */


#if 0 /* merge_units */
extern W327D90* GuiWidget_FindChild_charP(S327D90* self, char* name);
#endif /* merge_units */
void* GuiWidget_FindChild_charP(void*, char*); /* merge_units */
#define GuiWidget_FindChild_charP(a0, a1) ((W327D90 *)GuiWidget_FindChild_charP((void *)(a0), (a1))) /* merge_units */


#pragma opt_strength_reduction off
#pragma opt_unroll_loops off
/* Total number of sub-items over all entries (inlined GuiSlideShow_GetNumSlides; the
   data pointer is loaded once after the guard). */
static inline int Count327D90(S327D90* l)
{
    int total = 0;
    int i;
    int j;
    E327D90* d;
    int n;
    i = 0;
    if (0 < *(volatile int*)&l->count) {
        d = l->data;
        do {
            n = d[i].n;
            for (j = 0; j < n; j++) total++;
            i++;
        } while (i < *(volatile int*)&l->count);
    }
    return total;
}
void GuiSlideShow_onWake(S327D90* self)
{
    int n;
    W327D90* w;
    GuiWidget_onWake(self);
    cMemMan_ReleaseBin(1);
    cMemMan_Init_int_uint_uint(1, 0x100000, 0x800);
    cGameFrontEnd_PlayMusic(D_004FFC04, 2);
    self->active = 0;
    GuiSlideShow_UpdateCurrentSlide(self);
    n = Count327D90(self);
    w = self->w64;
    if (w) {
        if (n > 1) w->flags |= 2;
        else w->flags &= ~2;
    }
    w = GuiWidget_FindChild_charP(self, D_00491560);
    if (w) {
        if (n > 1) w->flags |= 2;
        else w->flags &= ~2;
    }
    w = GuiWidget_FindChild_charP(self, D_00491568);
    if (w) {
        if (n > 1) w->flags |= 2;
        else w->flags &= ~2;
    }
}
#undef GuiSlideShow_UpdateCurrentSlide /* merge_units */
#undef GuiWidget_FindChild_charP /* merge_units */
static inline void merge_flush_func_00327D90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00327D90 */

/* merge_units: begin func_00327F20 */
#pragma push /* merge_units */
typedef struct E327F20 { char p0[0x10]; int n; char p14[0xC]; } E327F20;
typedef struct L327F20 { char p0[0x4C]; int count; E327F20* data; } L327F20;
#pragma opt_strength_reduction off
/* Total number of sub-items over all entries. */
int GuiSlideShow_GetNumSlides(L327F20* l)
{
    int total = 0; int i;
    for (i = 0; i < *(volatile int*)&l->count; i++) {
        int j; int n = l->data[i].n;
        for (j = 0; j < n; j++) total++;
    }
    return total;
}
static inline void merge_flush_func_00327F20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00327F20 */

/* merge_units: begin func_00327FD0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct W327FD0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual int IsA(void* type);
};
struct F327FD0 { char p0[0x14]; unsigned short flags; };
struct S327FD0 { char p0[0x5C]; W327FD0* w5C; W327FD0* w60; W327FD0* w64; W327FD0* w68; };
extern "C" {
extern char* D_00491548;
extern char* D_00491540;
extern char* D_00491550;
extern char* D_00491558;
extern char D_004B88F0[];
extern char D_004A7520[];
void GuiWidget_onAdd(S327FD0* self);
#if 0 /* merge_units */
W327FD0* GuiWidget_FindChild_charP(S327FD0* a, char* b);
#endif /* merge_units */
#define GuiWidget_FindChild_charP(a0, a1) ((W327FD0 *)GuiWidget_FindChild_charP((void *)(a0), (a1))) /* merge_units */




void GuiTextWidget_SetDisableWrap(W327FD0* w, int a);
}
extern "C" void GuiSlideShow_onAdd(S327FD0* self)
{
    W327FD0* p;
    GuiWidget_onAdd(self);
    p = GuiWidget_FindChild_charP(self, D_00491548);
    self->w5C = (p && p->IsA(D_004B88F0)) ? p : 0;
    if (self->w5C)
        ((F327FD0*)self->w5C)->flags &= ~2;
    p = GuiWidget_FindChild_charP(self, D_00491540);
    self->w60 = (p && p->IsA(D_004A7520)) ? p : 0;
    if (self->w60)
        GuiTextWidget_SetDisableWrap(self->w60, 1);
    p = GuiWidget_FindChild_charP(self, D_00491550);
    self->w64 = (p && p->IsA(D_004A7520)) ? p : 0;
    p = GuiWidget_FindChild_charP(self, D_00491558);
    self->w68 = (p && p->IsA(D_004A7520)) ? p : 0;
}
#undef GuiWidget_FindChild_charP /* merge_units */
static inline void merge_flush_func_00327FD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00327FD0 */

/* merge_units: begin func_00328140 */
#pragma push /* merge_units */
typedef struct Str_328140 { int a, b, c; } Str_328140;
typedef struct E_328140 { Str_328140 name; int val; Str_328140 desc; unsigned char flag; char pad[0x2C - 0x1D]; } E_328140;
typedef struct G_328140 { char p0[0xC]; char list[4]; int count; E_328140* data; char p18[8]; } G_328140;
typedef struct O_328140 {
    char pad[0x4C];
    int count;
    G_328140* data;
} O_328140;
extern char D_004B8790[];
void cString_ctor_void(void* s);
#if 0 /* merge_units */
void std_basic_string_char_char_traits_char_ctor_charP(Str_328140* s, char* c);
#endif /* merge_units */
#define std_basic_string_char_char_traits_char_ctor_charP(a0, a1) (std_basic_string_char_char_traits_char_ctor_charP((void *)(a0), (void *)(a1))) /* merge_units */


#if 0 /* merge_units */
void std_basic_string_char_char_traits_char_assign_basicstringR(Str_328140* d, Str_328140* s);
#endif /* merge_units */
#define std_basic_string_char_char_traits_char_assign_basicstringR(a0, a1) (std_basic_string_char_char_traits_char_assign_basicstringR((void *)(a0), (void *)(a1))) /* merge_units */


#if 0 /* merge_units */
void* String_Dtor(void* s, short f);
#endif /* merge_units */
#define String_Dtor(a0, a1) (String_Dtor((a0), (a1))) /* merge_units */


void std_vector_imp_Slide_insert(void* v, E_328140* pos, int n, E_328140* e);

static inline void CtorE_328140(E_328140* e)
{
    cString_ctor_void(&e->name);
    cString_ctor_void(&e->desc);
}
static inline void DtorS_328140(Str_328140* s)
{
    if (s) String_Dtor(s, 0);
}
static inline G_328140* At_328140(O_328140* self, int i)
{
    if (i < 0 || self->count <= i) return 0;
    return &self->data[i];
}

int GuiSlideShow_AddSlide(O_328140* o, int idx, char* name, int val, char* desc)
{
    G_328140* g = At_328140(o, idx);
    if (g == 0) return -1;
    {
        E_328140 e;
        Str_328140 ta;
        Str_328140 tb;
        int r;
        CtorE_328140(&e);
        std_basic_string_char_char_traits_char_ctor_charP(&ta, name);
        std_basic_string_char_char_traits_char_assign_basicstringR(&e.name, &ta);
        String_Dtor(&ta, 0);
        e.val = val;
        { Str_328140* p = &tb; std_basic_string_char_char_traits_char_ctor_charP(p, desc ? desc : D_004B8790); }
        std_basic_string_char_char_traits_char_assign_basicstringR(&e.desc, &tb);
        String_Dtor(&tb, 0);
        e.flag = 0;
        std_vector_imp_Slide_insert(g->list, g->data + g->count, 1, &e);
        r = g->count - 1;
        DtorS_328140(&e.desc);
        String_Dtor(&e, 0);
        return r;
    }
}
#undef std_basic_string_char_char_traits_char_ctor_charP /* merge_units */
#undef std_basic_string_char_char_traits_char_assign_basicstringR /* merge_units */
#undef String_Dtor /* merge_units */
static inline void merge_flush_func_00328140(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00328140 */

/* merge_units: begin func_003282A0 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" void operator_delete(void*);
extern "C" void* String_Dtor(void*, short);

extern "C" void* GuiSlideShow_Slide_dtor(void* self, short del)
{
    if (self) {
        char* m = (char*)self + 0x10;
        if (m) String_Dtor(m, 0);
        if (self) String_Dtor(self, 0);
        if (del > 0) operator_delete(self);
    }
    return self;
}
static inline void merge_flush_func_003282A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003282A0 */

/* merge_units: begin func_00328310 */
#pragma push /* merge_units */
typedef struct Str_328310 { int a, b, c; } Str_328310;
typedef struct Sub_328310 { int a, b, c, d; } Sub_328310;
typedef struct E_328310 { Str_328310 name; Sub_328310 sub; int x; } E_328310;
typedef struct O_328310 {
    char pad[0x48];
    char v48[4];
    int n4C;
    E_328310* v50;
} O_328310;
#if 0 /* merge_units */
void cArray_Slide_ctor(void* s);
#endif /* merge_units */
struct OwnedRel; struct OwnedRel * cArray_Slide_ctor(); /* merge_units */

#if 0 /* merge_units */
void std_basic_string_char_char_traits_char_ctor_charP(Str_328310* s, char* c);
#endif /* merge_units */
#define std_basic_string_char_char_traits_char_ctor_charP(a0, a1) (std_basic_string_char_char_traits_char_ctor_charP((void *)(a0), (void *)(a1))) /* merge_units */



#if 0 /* merge_units */
void std_basic_string_char_char_traits_char_assign_basicstringR(Str_328310* d, Str_328310* s);
#endif /* merge_units */
#define std_basic_string_char_char_traits_char_assign_basicstringR(a0, a1) (std_basic_string_char_char_traits_char_assign_basicstringR((void *)(a0), (void *)(a1))) /* merge_units */




void std_vector_imp_Section_insert(void* v, E_328310* pos, int n, E_328310* e);
#if 0 /* merge_units */
void std_vector_deleter_Slide_dtor(void* s, short f);
#endif /* merge_units */
void* std_vector_deleter_Slide_dtor(void* self, short deleteFlag); /* merge_units */
#define std_vector_deleter_Slide_dtor(a0, a1) ((void)std_vector_deleter_Slide_dtor((a0), (a1))) /* merge_units */


int GuiSlideShow_AddSection(O_328310* o, char* s)
{
    E_328310 e;
    Str_328310 t;
    int r;
    Sub_328310* m;
    cString_ctor_void(&e);
    m = &e.sub;
    cArray_Slide_ctor(m);
    { Str_328310* p = &t; std_basic_string_char_char_traits_char_ctor_charP(p, s ? s : D_004B8790); }
    std_basic_string_char_char_traits_char_assign_basicstringR(&e.name, &t);
    String_Dtor(&t, 0);
    e.x = 0;
    std_vector_imp_Section_insert(o->v48, o->v50 + o->n4C, 1, &e);
    r = o->n4C - 1;
    if (m) {
        if (m) {
            if (m) std_vector_deleter_Slide_dtor(m, 0);
        }
    }
    String_Dtor(&e, 0);
    return r;
}
#undef std_basic_string_char_char_traits_char_ctor_charP /* merge_units */
#undef std_basic_string_char_char_traits_char_assign_basicstringR /* merge_units */
#undef std_vector_deleter_Slide_dtor /* merge_units */
static inline void merge_flush_func_00328310(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00328310 */

/* merge_units: begin func_003283F0 */
#pragma push /* merge_units */
#pragma cplusplus on

#if 0 /* merge_units */
extern "C" void* std_vector_deleter_Slide_dtor(void*, short);
#endif /* merge_units */
#define std_vector_deleter_Slide_dtor(a0, a1) (std_vector_deleter_Slide_dtor((a0), (a1))) /* merge_units */

extern "C" void* GuiSlideShow_Section_dtor(void* self, short del)
{
    if (self) {
        char* m = (char*)self + 0xC;
        if (m) {
            if (m) {
                if (m) std_vector_deleter_Slide_dtor(m, 0);
            }
        }
        if (self) String_Dtor(self, 0);
        if (del > 0) operator_delete(self);
    }
    return self;
}
#undef std_vector_deleter_Slide_dtor /* merge_units */
static inline void merge_flush_func_003283F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003283F0 */

/* merge_units: begin func_00328470 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "nested_null_dtor.h"

extern "C" void* std_vector_deleter_Slide_dtor(void* self, short deleteFlag);

DEFINE_NESTED_NULL_DTOR3_DECLARED_BASE(cArray_Slide_dtor, std_vector_deleter_Slide_dtor)
static inline void merge_flush_func_00328470(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00328470 */

/* merge_units: begin func_003284E0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose02_types.h"

extern Rel* std_vector_imp_Slide_ctor(Rel* r);

/* Owning vector constructor. */
OwnedRel* cArray_Slide_ctor(OwnedRel* self) {
    std_vector_imp_Slide_ctor(&self->vec);
    self->owned = 1;
    return self;
}
static inline void merge_flush_func_003284E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003284E0 */

/* merge_units: begin func_00328510 */
#pragma push /* merge_units */
#pragma cplusplus on


DEFINE_NESTED_NULL_DTOR2_DECLARED_BASE(std_vector_Slide_dtor, std_vector_deleter_Slide_dtor)
static inline void merge_flush_func_00328510(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00328510 */

/* merge_units: begin func_00328570 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "direct_base_dtor.h"

DEFINE_DIRECT_BASE_DTOR(std_vector_imp_Slide_dtor, std_vector_deleter_Slide_dtor)
static inline void merge_flush_func_00328570(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00328570 */

/* merge_units: begin func_003285D0 */
#pragma push /* merge_units */
Rel* std_vector_imp_Slide_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
static inline void merge_flush_func_003285D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003285D0 */

/* merge_units: begin func_003285F0 */
#pragma push /* merge_units */
typedef struct E285F0 { char d[0x20]; } E285F0;
typedef struct T285F0 { char pad[0x4C]; int count; E285F0* items; } T285F0;E285F0* GuiSlideShow_GetSection(T285F0* self, int i)
{
    if (i < 0 || self->count <= i) return 0;
    return &self->items[i];
}
static inline void merge_flush_func_003285F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003285F0 */

/* merge_units: begin func_00328630 */
#pragma push /* merge_units */
extern void std_vector_deleter_Section_clear(void* rec);

void GuiSlideShow_Clear(Obj328630* self) {
    std_vector_deleter_Section_clear(self->unk48);
    self->unk58 = -1;
}
static inline void merge_flush_func_00328630(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00328630 */

/* merge_units: begin func_00328660 */
#pragma push /* merge_units */
#define SOUND_EVENT_NO_PROTOS
#define cStopSoundMsg_ctor_cSndFxR_bool cStopSoundMsg_ctor_cSndFxR_bool__mu_func_00328660 /* merge_units */
#include "sound_event.h"
#undef cStopSoundMsg_ctor_cSndFxR_bool /* merge_units */
#define cStopSoundMsg_ctor_cSndFxR_bool(a0, a1, a2) (cStopSoundMsg_ctor_cSndFxR_bool((void *)(a0), (a1), (a2))) /* merge_units */
typedef struct Voice_328660 { int pad[3]; int id; } Voice_328660;
typedef struct Obj_328660 {
    char base[0x48];
    char a[0xC];
    unsigned char a0C;
    char pad55[3];
    int x58;
    char pad5C[0x10];
    int x6C;
    int x70;
    int x74;
    int x78;
    int x7C;
    int x80;
    char pad84[0xC];
    SoundRequest req;
} Obj_328660;
extern char D_004DE710[];
extern void GuiWidget_ctor(void* self);
#if 0 /* merge_units */
extern void std_vector_Section_ctor(void* p);
#endif /* merge_units */
Rel * std_vector_Section_ctor(); /* merge_units */



#if 0 /* merge_units */
extern void std_vector_deleter_Section_clear(void* p);
#endif /* merge_units */
#define std_vector_deleter_Section_clear(a0) (std_vector_deleter_Section_clear((a0))) /* merge_units */



static inline void Req_Init_328660(SoundRequest* p, int type, __int128 name, Voice_328660* voice, int x180) {
    int tmp; int* r = &tmp;
    p->type = type;
    *(__int128*)p->name = name;
    p->voice = voice;
    if (voice) r = &voice->id; else tmp = -1;
    p->voiceId = *r;
    p->x30 = 0; p->x34 = 0; p->x38 = 0;
    p->x184 = -1;
    p->x180 = x180;
}
Obj_328660* GuiSlideShow_ctor(Obj_328660* o)
{
    SoundRequest* p;
    char* pa;
    GuiWidget_ctor(o);
    *(char**)o = D_004DE710;
    pa = o->a;
    std_vector_Section_ctor(pa);
    pa[0xC] = 1;
    o->x6C = 0;
    o->x70 = 0;
    o->x74 = 0;
    o->x78 = 0;
    o->x7C = 0;
    o->x80 = 0;
    p = &o->req;
    p->voiceId = -2;
    p->voice = 0;
    cFileMan_ctor_void(&p->a);
    cFileMan_ctor_void(&p->b);
    Req_Init_328660(p, -1, -1, 0, 0);
    p->x186 = 0;
    std_vector_deleter_Section_clear(pa);
    o->x58 = -1;
    return o;
}
#undef cStopSoundMsg_ctor_cSndFxR_bool /* merge_units */
#undef std_vector_deleter_Section_clear /* merge_units */
static inline void merge_flush_func_00328660(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00328660 */

/* merge_units: begin func_00328740 */
#pragma push /* merge_units */
#pragma cplusplus on

DEFINE_NESTED_NULL_DTOR3(cArray_Section_dtor, std_vector_deleter_Section_dtor)
static inline void merge_flush_func_00328740(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00328740 */

/* merge_units: begin func_003287B0 */
#pragma push /* merge_units */
#pragma cplusplus on

DEFINE_NESTED_NULL_DTOR2(std_vector_Section_dtor, std_vector_deleter_Section_dtor)
static inline void merge_flush_func_003287B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003287B0 */

/* merge_units: begin func_00328810 */
#pragma push /* merge_units */
Rel* std_vector_Section_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
static inline void merge_flush_func_00328810(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00328810 */
