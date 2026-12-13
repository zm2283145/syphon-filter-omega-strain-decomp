/*
 * SFOGame/Source/hud_netlobby: 18 files, 0027A740-0027B4E0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0027A740 */
#pragma push /* merge_units */
#include "types.h"
typedef struct Menu27A7 { char pad[0x3C]; int mode; char pad2[0x16]; unsigned char busy; } Menu27A7;
typedef struct Pad27A7 { char pad[0x14C]; unsigned int pressed; char pad2[8]; unsigned int held; } Pad27A7;
#if 0 /* merge_units */
extern void cHudNetLobby_NextButton(Menu27A7* s, int dir);
#endif /* merge_units */
void cHudNetLobby_NextButton(); /* merge_units */



#if 0 /* merge_units */
extern void cHudNetLobby_ButtonPressed(Menu27A7* s);
#endif /* merge_units */
void cHudNetLobby_ButtonPressed(); /* merge_units */




#if 0 /* merge_units */
extern void cHudNetLobby_InitCurrentScreen(Menu27A7* s);
#endif /* merge_units */
void cHudNetLobby_InitCurrentScreen(); /* merge_units */


void cHudNetLobby_HandleInput(Menu27A7* s, Pad27A7* p) {
    unsigned int bits;
    if (s->busy) return;
    bits = p->pressed & ~p->held;
    if (bits & 0x1000) cHudNetLobby_NextButton(s, 0);
    if (bits & 0x4000) cHudNetLobby_NextButton(s, 1);
    if (bits & 0x40) cHudNetLobby_ButtonPressed(s);
    if (s->mode == 1 && (bits & 0x10)) {
        s->mode = 0;
        cHudNetLobby_InitCurrentScreen(s);
    }
}
static inline void merge_flush_func_0027A740(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0027A740 */

/* merge_units: begin func_0027A7F0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose01_types.h"

extern char g_Video[];
extern int D_00538C60;
extern int cInterface_Render(int*);

/* Resets the current slot record (index D_00538C60) and calls cInterface_Render on the handle. */
int cHudNetLobby_Render(HandleHolder* self) {
    Slot110View* slot = (Slot110View*)(g_Video + D_00538C60 * 272);

    slot->unk2E0 = 0;
    slot->unk2E8 = 100.0f;
    slot->unk2F6 = 1;
    slot->unk2F4 = 1;
    return cInterface_Render(self->handle);
}
static inline void merge_flush_func_0027A7F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0027A7F0 */

/* merge_units: begin func_0027A830 */
#pragma push /* merge_units */
typedef struct B8S_27A830 { int a; char pad[0x52]; unsigned char b56; } B8S_27A830;
extern void cInterface_NextFrame(int);
#if 0 /* merge_units */
extern void cHudNetLobby_UpdateGameInfo(B8S_27A830*);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct cHudNetLobby; /* merge_units */
#pragma pop /* merge_units */
void cHudNetLobby_UpdateGameInfo(struct cHudNetLobby* self); /* merge_units */

extern float D_00504048;
void cHudNetLobby_NextFrame(B8S_27A830* p, float dt) { extern void cHudNetLobby_UpdateGameInfo(B8S_27A830*); /* merge_units */
    cInterface_NextFrame(p->a);
    if (p->b56 == 0) {
        D_00504048 += dt;
        if (D_00504048 > 5.0f) {
            cHudNetLobby_UpdateGameInfo(p);
            D_00504048 = 0.0f;
        }
    }
}
static inline void merge_flush_func_0027A830(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0027A830 */

/* merge_units: begin func_0027A8B0 */
#pragma push /* merge_units */
typedef struct Name27A8 { char c[16]; } Name27A8;
typedef struct Entry27A8 { Name27A8 name; int x10; } Entry27A8;
typedef struct Node27A8 { int prev; struct Node27A8 *next; Entry27A8 *e; } Node27A8;
typedef struct It27A8 { Node27A8 *p; } It27A8;
typedef struct Menu27A8 {
    char pad[0x2C]; int count; char pad30[8]; int sel; int mode;
    Name27A8 name; int x50; unsigned char b54; unsigned char b55;
} Menu27A8;
#if 0 /* merge_units */
extern unsigned char D_00504040;
#endif /* merge_units */
extern char D_00504040 []; /* merge_units */
#define D_00504040 (*(unsigned char*)&D_00504040) /* merge_units */

#if 0 /* merge_units */
extern void std_list_deleter_voidPtr_begin_void(It27A8 *r, void *l);
#endif /* merge_units */
void std_list_deleter_voidPtr_begin_void(void* out, void* list); /* merge_units */

#if 0 /* merge_units */
extern void std_list_GameInfoPtr_generic_iterator_ctor(It27A8 *r, It27A8 *s);
#endif /* merge_units */
Word * std_list_GameInfoPtr_generic_iterator_ctor(); /* merge_units */



#if 0 /* merge_units */
extern char *std_list_GameInfoPtr_front(void *l);
#endif /* merge_units */
char * std_list_GameInfoPtr_front(); /* merge_units */



#if 0 /* merge_units */
extern void cHudNetLobby_InitCurrentScreen(Menu27A8 *s);
#endif /* merge_units */
void cHudNetLobby_InitCurrentScreen(); /* merge_units */





void cHudNetLobby_ButtonPressed(Menu27A8 *s)
{ extern void std_list_deleter_voidPtr_begin_void(It27A8 *r, void *l); /* merge_units */
    if (s->mode == 0) {
        if (s->sel == 1) {
            if (D_00504040 == 0) {
                s->mode = 1;
                cHudNetLobby_InitCurrentScreen(s);
            } else if (s->count != 0) {
                Entry27A8 *e;
                s->b54 = 1;
                s->b55 = 0;
                e = *(Entry27A8 **)std_list_GameInfoPtr_front(&s->count);
                s->name = e->name;
                s->x50 = e->x10;
            }
        } else if (s->sel == 0) {
            s->b54 = 1;
            s->b55 = 1;
        }
    } else if (s->mode == 1) {
        if (s->count > s->sel) {
            It27A8 it, t;
            Node27A8 *n;
            Entry27A8 *e;
            int i;
            std_list_deleter_voidPtr_begin_void(&t, &s->count);
            std_list_GameInfoPtr_generic_iterator_ctor(&it, &t);
            n = it.p;
            for (i = 0; i < s->sel; i++) n = n->next;
            s->b54 = 1;
            s->b55 = 0;
            e = n->e;
            s->name = e->name;
            s->x50 = e->x10;
        }
    }
}
#undef D_00504040 /* merge_units */
static inline void merge_flush_func_0027A8B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0027A8B0 */

/* merge_units: begin func_0027AA80 */
#pragma push /* merge_units */
Word* std_list_GameInfoPtr_generic_iterator_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

/* Address 8 bytes past the node stored at +8. */
char* std_list_GameInfoPtr_front(PtrVec* self) {
    return (char*)self->data + 8;
}
static inline void merge_flush_func_0027AA80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0027AA80 */

/* merge_units: begin func_0027AAA0 */
#pragma push /* merge_units */
#define D_00504040 (*(unsigned char*)&D_00504040) /* merge_units */
typedef struct Menu27AA { char pad[0x2C]; int count; char pad2[8]; int sel; int mode; } Menu27AA;
void cHudNetLobby_SetActive(void* self);
void cHudNetLobby_NextButton(Menu27AA* s, int dir) {
    int n = 0;
    if (s->mode == 0) {
        if (D_00504040 || !s->count) return;
        n = 2;
    } else if (s->mode == 1) {
        n = s->count;
    }
    if (n) {
        if (dir) {
            s->sel++;
            if (s->sel >= n) s->sel = 0;
        } else {
            s->sel--;
            if (s->sel < 0) s->sel = n - 1;
        }
    }
    cHudNetLobby_SetActive(s);
}
#undef D_00504040 /* merge_units */
static inline void merge_flush_func_0027AAA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0027AAA0 */

/* merge_units: begin hud_netlobby_27AB60 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
/*fc*/
#if 0 /* merge_units */
int std_list_deleter_voidPtr_begin_void();
#endif /* merge_units */

                       
#if 0 /* merge_units */
int std_list_GameInfoPtr_generic_iterator_ctor();
#endif /* merge_units */

                      
#if 0 /* merge_units */
int cLListIterator_GameInfoPtr_ctor();
#endif /* merge_units */
Word * cLListIterator_GameInfoPtr_ctor(); /* merge_units */
#define cLListIterator_GameInfoPtr_ctor(...) ((int)cLListIterator_GameInfoPtr_ctor(__VA_ARGS__)) /* merge_units */
                        
#if 0 /* merge_units */
int std_list_GameInfoPtr_end();
#endif /* merge_units */
void std_list_GameInfoPtr_end(); /* merge_units */
                       
#if 0 /* merge_units */
int cHudNetLobby_DeactivateControls();
#endif /* merge_units */
int cHudNetLobby_DeactivateControls(); /* merge_units */

                            
#if 0 /* merge_units */
int cInterfaceElement_Activate();
#endif /* merge_units */
int cInterfaceElement_Activate(void* widget, int visible); /* merge_units */
                            

void cHudNetLobby_InitCurrentScreen(char * arg0) { extern int std_list_deleter_voidPtr_begin_void(); extern int std_list_GameInfoPtr_generic_iterator_ctor(); extern int cInterfaceElement_Activate(); /* merge_units */
    int sp3C;
    char * sp38;
    int sp34;
    int sp30;
    int temp_v0;
    char * var_s0;

    cHudNetLobby_DeactivateControls();
    temp_v0 = F_(arg0, 0x3C, int);
    if (temp_v0 == 0) {
        F_(arg0, 0x38, int) = 0;
        cInterfaceElement_Activate(F_(arg0, 0x4, int), 1);
        cInterfaceElement_Activate(F_(arg0, 0x8, int), 1);
        cInterfaceElement_Activate(F_(arg0, 0xC, int), 1);
        cInterfaceElement_Activate(F_(arg0, 0x10, int), 1);
    } else if (temp_v0 == 1) {
        F_(arg0, 0x38, int) = 0;
        cInterfaceElement_Activate(F_(arg0, 0x28, int), 1);
        std_list_deleter_voidPtr_begin_void(&sp34, arg0 + 0x2C);
        std_list_GameInfoPtr_generic_iterator_ctor(&sp38, &sp34);
        var_s0 = sp38;
        std_list_GameInfoPtr_end(&sp30, arg0 + 0x2C);
        cLListIterator_GameInfoPtr_ctor(&sp3C, &sp30);
        if ((int)var_s0 != (int)sp3C) {
            do {
                cInterfaceElement_Activate(F_(F_(var_s0, 0x8, int), 0x14, int), 1);
                var_s0 = (char *)(F_(var_s0, 0x4, int));
                std_list_GameInfoPtr_end(&sp30, arg0 + 0x2C);
                cLListIterator_GameInfoPtr_ctor(&sp3C, &sp30);
            } while ((int)var_s0 != (int)sp3C);
        }
    }
    cHudNetLobby_SetActive(arg0);
}
#undef cLListIterator_GameInfoPtr_ctor /* merge_units */
static inline void merge_flush_hud_netlobby_27AB60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end hud_netlobby_27AB60 */

/* merge_units: begin func_0027AC70 */
#pragma push /* merge_units */
Word* cLListIterator_GameInfoPtr_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

void std_list_GameInfoPtr_end(Iter* out, Tree* t) {
    out->p = &t->header;
}
static inline void merge_flush_func_0027AC70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0027AC70 */

/* merge_units: begin func_0027AC90 */
#pragma push /* merge_units */
typedef struct Item27A { char pad[0x14]; void* widget; } Item27A;
typedef struct ListNode27A { struct ListNode27A* prev; struct ListNode27A* next; Item27A* item; } ListNode27A;
typedef struct Iter27A { ListNode27A* node; } Iter27A;
typedef struct List27A { void* head; } List27A;
typedef struct Panel27A {
    int unk0;
    void* w4;
    void* w8;
    void* wC;
    void* w10;
    char pad[0x14];
    void* w28;
    List27A items;
} Panel27A;
#if 0 /* merge_units */
extern void cInterfaceElement_Activate(void* widget, int visible);
#endif /* merge_units */

extern void cAnimator_SetFrame(void* widget, float alpha);
#if 0 /* merge_units */
extern void std_list_deleter_voidPtr_begin_void(Iter27A* out, List27A* list);
#endif /* merge_units */


#if 0 /* merge_units */
extern void std_list_GameInfoPtr_generic_iterator_ctor(Iter27A* out, Iter27A* in);
#endif /* merge_units */


#if 0 /* merge_units */
extern void std_list_GameInfoPtr_end(Iter27A* out, List27A* list);
#endif /* merge_units */



#if 0 /* merge_units */
extern void cLListIterator_GameInfoPtr_ctor(Iter27A* out, Iter27A* in);
#endif /* merge_units */




static inline ListNode27A* std_list_cCBDataPtr_push_back(List27A* list, Iter27A* raw, Iter27A* end)
{ extern void std_list_GameInfoPtr_end(Iter27A* out, List27A* list); extern void cLListIterator_GameInfoPtr_ctor(Iter27A* out, Iter27A* in); /* merge_units */
    std_list_GameInfoPtr_end(raw, list);
    cLListIterator_GameInfoPtr_ctor(end, raw);
    return end->node;
}

/* Hides all of the panel's widgets (and fades some to 0), including every item widget in its list. */
int cHudNetLobby_DeactivateControls(Panel27A* p)
{ extern void cInterfaceElement_Activate(void* widget, int visible); extern void std_list_deleter_voidPtr_begin_void(Iter27A* out, List27A* list); extern void std_list_GameInfoPtr_generic_iterator_ctor(Iter27A* out, Iter27A* in); /* merge_units */
    Iter27A end;
    Iter27A it;
    Iter27A beginRaw;
    Iter27A endRaw;
    ListNode27A* node;
    cInterfaceElement_Activate(p->w4, 0);
    cInterfaceElement_Activate(p->wC, 0);
    cInterfaceElement_Activate(p->w8, 0);
    cAnimator_SetFrame(p->w8, 0.0f);
    cInterfaceElement_Activate(p->w10, 0);
    cAnimator_SetFrame(p->w10, 0.0f);
    cInterfaceElement_Activate(p->w28, 0);
    std_list_deleter_voidPtr_begin_void(&beginRaw, &p->items);
    std_list_GameInfoPtr_generic_iterator_ctor(&it, &beginRaw);
    node = it.node;
    if (node != std_list_cCBDataPtr_push_back(&p->items, &endRaw, &end)) {
        do {
            cInterfaceElement_Activate(node->item->widget, 0);
            cAnimator_SetFrame(node->item->widget, 0.0f);
            node = node->next;
        } while (node != std_list_cCBDataPtr_push_back(&p->items, &endRaw, &end));
    }
}
static inline void merge_flush_func_0027AC90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0027AC90 */

/* merge_units: begin func_0027ADA0 */
#pragma push /* merge_units */
typedef struct Col27AD { float r, g, b, a; } Col27AD;
typedef struct Menu27AD { char pad0[4]; void* p4; char pad8[4]; void* pC; char pad10[0x1C]; int count; char pad30[8]; int sel; int mode; } Menu27AD;
#if 0 /* merge_units */
extern unsigned char D_00504040;
#endif /* merge_units */
#define D_00504040 (*(unsigned char*)&D_00504040) /* merge_units */


extern void cInterfaceElement_SetFilterColor(void* o, Col27AD* c);

void cHudNetLobby_UpdateGameAvailable(Menu27AD* s)
{
    if (s->mode == 0 && s->count && D_00504040 && s->sel == 0) {
        s->sel = 1;
        cHudNetLobby_SetActive(s);
    }
    if (s->count == 0) {
        Col27AD a, b;
        a.r = 1.0f; a.g = 1.0f; a.b = 1.0f; a.a = 1.0f;
        cInterfaceElement_SetFilterColor(s->p4, &a);
        b.r = 0.5f; b.g = 0.5f; b.b = 0.5f; b.a = 1.0f;
        cInterfaceElement_SetFilterColor(s->pC, &b);
    } else {
        Col27AD c, d;
        if (D_00504040) {
            c.r = 0.5f; c.g = 0.5f; c.b = 0.5f; c.a = 1.0f;
            cInterfaceElement_SetFilterColor(s->p4, &c);
        }
        d.r = 1.0f; d.g = 1.0f; d.b = 1.0f; d.a = 1.0f;
        cInterfaceElement_SetFilterColor(s->pC, &d);
    }
}
#undef D_00504040 /* merge_units */
static inline void merge_flush_func_0027ADA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0027ADA0 */

/* merge_units: begin func_0027AEA0 */
#pragma push /* merge_units */
/* 0027AEA0 cHudNetLobby_UpdateGameInfo (cHudNetLobby::UpdateGameInfo); iterator temporaries are named
 * locals declared in the original frame-slot order; lq/sq copies follow the project cVector/cMatrix convention */
#pragma cplusplus on
#include "alloc_guard.h"

struct cVector {
    float x, y, z, w;
    cVector() {}
    cVector(const cVector& o) { __int128 t; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=&r"(t) : "r"(&o), "r"(this) : "memory"); }
    cVector(float ax, float ay, float az, float aw) { x = ax; y = ay; z = az; w = aw; }
    cVector& operator=(const cVector& o) { void* xx = this; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct cMatrix {
    __int128 r0, r1, r2, r3;
    cMatrix() {}
    cMatrix(const cMatrix& o) {
        cMatrix* d = this; const cMatrix* s = &o; __int128 qa, qb;
        __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory");
    }
};
struct cTextArea;
struct cXform { char pad[0x20]; cMatrix m; };
struct cInterfaceElement { char pad[0x19]; unsigned char b19; char pad2[0x56]; cXform* xf; cTextArea* text; };
struct cInterfaceModel;
struct cInterface { cInterfaceModel* model; };

struct tServer {
    char ServerIpString[16];
    int ServerPort;
    tServer() { ServerPort = 3658; }
};

struct GameInfo {
    tServer mServerInfo;
    cInterfaceElement* mElement;
    unsigned char mValid;
    GameInfo() { mElement = 0; mValid = 0; }
};

struct LNode { LNode* prev; LNode* next; GameInfo* data; };
struct It {
    LNode* n;
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~It() {}
    GameInfo*& operator*() const { return n->data; }
};
struct BA { LNode* n[1]; };
struct GList { int size; LNode* head; int x8; };

struct cHudNetLobby {
    cInterface* mInterface;
    char pad4[0x28];
    GList mGameInfo;
    int mCurrentButton;
    int mCurrentScreen;
    tServer mJoinServer;
    unsigned char mSelectionMade;
    unsigned char mCreateServer;
    unsigned char mPassiveMode;
};

extern "C" {
#if 0 /* merge_units */
void std_list_deleter_voidPtr_begin_void(It*, GList*);
#endif /* merge_units */
namespace mu_func_0027AEA0 { extern "C" void std_list_deleter_voidPtr_begin_void(It*, GList*); } /* merge_units */
#define std_list_deleter_voidPtr_begin_void mu_func_0027AEA0::std_list_deleter_voidPtr_begin_void /* merge_units */


#if 0 /* merge_units */
void std_list_GameInfoPtr_generic_iterator_ctor(It*, It*);
#endif /* merge_units */
namespace mu_func_0027AEA0 { extern "C" void std_list_GameInfoPtr_generic_iterator_ctor(It*, It*); } /* merge_units */
#define std_list_GameInfoPtr_generic_iterator_ctor mu_func_0027AEA0::std_list_GameInfoPtr_generic_iterator_ctor /* merge_units */


#if 0 /* merge_units */
void std_list_GameInfoPtr_end(It*, GList*);
#endif /* merge_units */
namespace mu_func_0027AEA0 { extern "C" void std_list_GameInfoPtr_end(It*, GList*); } /* merge_units */
#define std_list_GameInfoPtr_end mu_func_0027AEA0::std_list_GameInfoPtr_end /* merge_units */


#if 0 /* merge_units */
void cLListIterator_GameInfoPtr_ctor(It*, It*);
#endif /* merge_units */
namespace mu_func_0027AEA0 { extern "C" void cLListIterator_GameInfoPtr_ctor(It*, It*); } /* merge_units */
#define cLListIterator_GameInfoPtr_ctor mu_func_0027AEA0::cLListIterator_GameInfoPtr_ctor /* merge_units */


void std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR(It*, It*);
#if 0 /* merge_units */
void std_list_GameInfoPtr_generic_iterator_opCast(It*, It*);
#endif /* merge_units */
void std_list_GameInfoPtr_generic_iterator_opCast(int* dst, int* src); /* merge_units */
namespace mu_func_0027AEA0 { extern "C" void std_list_GameInfoPtr_generic_iterator_opCast(It*, It*); } /* merge_units */
#define std_list_GameInfoPtr_generic_iterator_opCast mu_func_0027AEA0::std_list_GameInfoPtr_generic_iterator_opCast /* merge_units */


void std_list_deleter_voidPtr_erase_listdeleter(It*, GList*, It*);
#if 0 /* merge_units */
void std_list_GameInfoPtr_push_back(GList*, GameInfo* const&);
#endif /* merge_units */
struct ListPos; /* merge_units */
ListPos* std_list_GameInfoPtr_push_back(void* list, int value); /* merge_units */
namespace mu_func_0027AEA0 { extern "C" void std_list_GameInfoPtr_push_back(GList*, GameInfo* const&); } /* merge_units */
#define std_list_GameInfoPtr_push_back mu_func_0027AEA0::std_list_GameInfoPtr_push_back /* merge_units */


#if 0 /* merge_units */
void cHudNetLobby_SetActive(cHudNetLobby*);
#endif /* merge_units */
void cHudNetLobby_SetActive(void* self); /* merge_units */
namespace mu_func_0027AEA0 { extern "C" void cHudNetLobby_SetActive(cHudNetLobby*); } /* merge_units */
#define cHudNetLobby_SetActive mu_func_0027AEA0::cHudNetLobby_SetActive /* merge_units */



#if 0 /* merge_units */
void cHudNetLobby_UpdateGameAvailable(cHudNetLobby*);
#endif /* merge_units */
namespace mu_func_0027AEA0 { extern "C" void cHudNetLobby_UpdateGameAvailable(cHudNetLobby*); } /* merge_units */
#define cHudNetLobby_UpdateGameAvailable mu_func_0027AEA0::cHudNetLobby_UpdateGameAvailable /* merge_units */



void cDME_CreateServerList(void);
int cDME_GetServerFromList(tServer*);
int String_CompareNoCase(const char*, const char*);
int sprintf(char*, const char*, ...);
#if 0 /* merge_units */
void* cMemMan_Allocate(int, int, const char*, int);
#endif /* merge_units */
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line); /* merge_units */
namespace mu_func_0027AEA0 { extern "C" void* cMemMan_Allocate(int, int, const char*, int); } /* merge_units */
#define cMemMan_Allocate mu_func_0027AEA0::cMemMan_Allocate /* merge_units */

void cMemMan_Deallocate(int, void*, char*, int);
#if 0 /* merge_units */
void cInterfaceElement_Destroy(cInterfaceElement*);
#endif /* merge_units */
void cInterfaceElement_Destroy(void*); /* merge_units */
namespace mu_func_0027AEA0 { extern "C" void cInterfaceElement_Destroy(cInterfaceElement*); } /* merge_units */
#define cInterfaceElement_Destroy mu_func_0027AEA0::cInterfaceElement_Destroy /* merge_units */

cInterfaceElement* nHud_CreateHudElement(cInterfaceModel*, const char*);
void cInterfaceElement_SetText(cInterfaceElement*, const char*);
void cTextArea_SetColor(cTextArea*, const int*);
#if 0 /* merge_units */
void cInterfaceElement_Activate(cInterfaceElement*, bool);
#endif /* merge_units */
namespace mu_func_0027AEA0 { extern "C" void cInterfaceElement_Activate(cInterfaceElement*, bool); } /* merge_units */
#define cInterfaceElement_Activate mu_func_0027AEA0::cInterfaceElement_Activate /* merge_units */


void cInterfaceElement_SetLocation(cInterfaceElement*, const cVector&);
extern int D_004A9260[];
extern char D_004A9270[];
extern char D_004A9280[];
extern char D_004A9288[];
extern int D_0048B358;
}

inline void ALock() { if (g_ProfileLockEnabled) Alloc_Lock(9); g_ProfileLockDepth++; }
inline void AUnlock() { if (g_ProfileLockEnabled) EnableIntc(9); g_ProfileLockDepth--; }
inline void* operator new(__typeof__(sizeof(0)) sz, const char* f, int l) { ALock(); void* p = cMemMan_Allocate(0, sz, f, l); AUnlock(); return p; }
#pragma opt_common_subs off
#pragma opt_loop_invariants off
#pragma opt_rotateloops off
#pragma opt_dead_code off
#pragma opt_propagation off
extern "C" void cHudNetLobby_UpdateGameInfo(cHudNetLobby* self)
{
    if (self->mPassiveMode)
        return;
    It itr1;
    It itr2;
    GameInfo* info;
    It itr3;
    It itr4;
    It res1, endL1, res2, endL2, res3, eLIt, endL4;
    It gIt1, ret1, gIt2, ret2, pad18C, gIt3, ret3, gIt4, pad17C, eGIt;
    It eDIt, tmp1, tmp2, tmp3;
    It dIt1, endG1, dIt2, endG2, dIt3, dIt4, eRes, eCast, endG4;

    std_list_deleter_voidPtr_begin_void(&dIt1, &self->mGameInfo);
    std_list_GameInfoPtr_generic_iterator_ctor(&gIt1, &dIt1);
    for (itr1.n = gIt1.n;
         std_list_GameInfoPtr_end(&endG1, &self->mGameInfo), cLListIterator_GameInfoPtr_ctor(&endL1, &endG1), itr1.n != endL1.n;
         tmp1.n = itr1.n, itr1.n = itr1.n->next, ret1.n = tmp1.n, res1.n = ret1.n)
        itr1.n->data->mValid = 0;
    tServer server;
    int lastSize = self->mGameInfo.size;
    cDME_CreateServerList();
    while (cDME_GetServerFromList(&server)) {
        unsigned char newServer = 1;
        std_list_deleter_voidPtr_begin_void(&dIt2, &self->mGameInfo);
        std_list_GameInfoPtr_generic_iterator_ctor(&gIt2, &dIt2);
        for (itr2.n = gIt2.n;
             std_list_GameInfoPtr_end(&endG2, &self->mGameInfo), cLListIterator_GameInfoPtr_ctor(&endL2, &endG2), itr2.n != endL2.n;
             tmp2.n = itr2.n, itr2.n = itr2.n->next, ret2.n = tmp2.n, res2.n = ret2.n) {
            if (String_CompareNoCase(itr2.n->data->mServerInfo.ServerIpString, server.ServerIpString) == 0) {
                newServer = 0;
                itr2.n->data->mValid = 1;
                break;
            }
        }
        if (newServer) {
            info = new (D_004A9270, 0x12E) GameInfo;
            info->mServerInfo = server;
            info->mValid = 1;
            char buttonText[128];
            sprintf(buttonText, D_004A9280, D_0048B358, server.ServerIpString);
            cInterfaceElement* e = nHud_CreateHudElement(self->mInterface->model, D_004A9288);
            if (e)
                cInterfaceElement_SetText(e, buttonText);
            info->mElement = e;
            info->mElement->b19 = 0;
            cTextArea_SetColor(info->mElement->text, D_004A9260);
            cInterfaceElement_Activate(info->mElement, self->mCurrentScreen == 1);
            std_list_GameInfoPtr_push_back(&self->mGameInfo, info);
        }
    }
    unsigned char resetActive = 1;
    int one = 1;
    if (self->mCurrentScreen == one) {
        if (self->mGameInfo.size > self->mCurrentButton) {
            int newCurrentButton = 0;
            GList* gl = &self->mGameInfo;
            std_list_deleter_voidPtr_begin_void(&dIt3, gl);
            std_list_GameInfoPtr_generic_iterator_ctor(&gIt3, &dIt3);
            itr3.n = gIt3.n;
            for (int i = 0; i < self->mCurrentButton; i++, tmp3.n = itr3.n, itr3.n = itr3.n->next, ret3.n = tmp3.n, res3.n = ret3.n) {
                if (itr3.n->data->mValid)
                    newCurrentButton++;
            }
            if (itr3.n->data->mValid) {
                self->mCurrentButton = newCurrentButton;
                resetActive = 0;
            } else {
                self->mCurrentButton = 0;
            }
        } else {
            self->mCurrentButton = 0;
        }
        if (lastSize == 0 && self->mGameInfo.size != 0)
            resetActive = 1;
    } else {
        resetActive = 0;
    }
    std_list_deleter_voidPtr_begin_void(&dIt4, &self->mGameInfo);
    std_list_GameInfoPtr_generic_iterator_ctor(&gIt4, &dIt4);
    int curY = 210;
    for (itr4.n = gIt4.n;
         std_list_GameInfoPtr_end(&endG4, &self->mGameInfo), cLListIterator_GameInfoPtr_ctor(&endL4, &endG4), itr4.n != endL4.n;) {
        GameInfo* info = itr4.n->data;
        if (!info->mValid) {
            {
                ALock();
                if (info) {
                    cInterfaceElement* e = info->mElement;
                    if (e)
                        cInterfaceElement_Destroy(e);
                }
                cMemMan_Deallocate(0, info, D_004A9270, 0x168);
                AUnlock();
            }
            std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR(&eDIt, &itr4);
            { It* src = &eDIt; std_list_GameInfoPtr_generic_iterator_opCast(&eCast, src); }
            std_list_deleter_voidPtr_erase_listdeleter(&eRes, &self->mGameInfo, &eCast);
            std_list_GameInfoPtr_generic_iterator_ctor(&eGIt, &eRes);
            eLIt.n = eGIt.n;
            *(BA*)&itr4 = *(BA*)&eLIt;
        } else {
            cMatrix parentView = info->mElement->xf->m;
            cVector parentOffset = *(cVector*)&parentView.r3;
            cVector location(160.0f - parentOffset.x, 0.0f, -parentOffset.z + (float)curY, 1.0f);
            cInterfaceElement_SetLocation((*itr4)->mElement, location);
            curY -= 32;
            itr4.n = itr4.n->next;
        }
    }
    if (resetActive)
        cHudNetLobby_SetActive(self);
    cHudNetLobby_UpdateGameAvailable(self);
}
#undef std_list_deleter_voidPtr_begin_void /* merge_units */
#undef std_list_GameInfoPtr_generic_iterator_ctor /* merge_units */
#undef std_list_GameInfoPtr_end /* merge_units */
#undef cLListIterator_GameInfoPtr_ctor /* merge_units */
#undef std_list_GameInfoPtr_generic_iterator_opCast /* merge_units */
#undef std_list_GameInfoPtr_push_back /* merge_units */
#undef cHudNetLobby_SetActive /* merge_units */
#undef cHudNetLobby_UpdateGameAvailable /* merge_units */
#undef cMemMan_Allocate /* merge_units */
#undef cInterfaceElement_Destroy /* merge_units */
#undef cInterfaceElement_Activate /* merge_units */
static inline void merge_flush_func_0027AEA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0027AEA0 */

/* merge_units: begin func_0027B4A0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: hud_netlobby.cc. Functions are named by address
 * until real names are known.
 */

#include "hud_netlobby_types.h"

extern ListPos* std_list_deleter_voidPtr_insert(ListPos* result, void* list, ListPos* pos, int value);

void std_list_GameInfoPtr_generic_iterator_opCast(int* dst, int* src) {
    *dst = *src;
}

/* push_back on a list whose sentinel node is at +4. */
ListPos* std_list_GameInfoPtr_push_back(void* list, int value) {
    ListPos result;
    ListPos end;

    end.node = (char*)list + 4;
    return std_list_deleter_voidPtr_insert(&result, list, &end, value);
}
static inline void merge_flush_func_0027B4A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0027B4A0 */

/* merge_units: begin func_0027B4E0 */
#pragma push /* merge_units */
void std_list_deleter_voidPtr_begin_void(void* out, void* list);
#if 0 /* merge_units */
void std_list_GameInfoPtr_generic_iterator_ctor(void* out, void* in);
#endif /* merge_units */

#if 0 /* merge_units */
void cLListIterator_GameInfoPtr_ctor(void* out, void* in);
#endif /* merge_units */

#if 0 /* merge_units */
void std_list_GameInfoPtr_end(void* out, void* list);
#endif /* merge_units */

void cAnimator_AnimateTo(int h, float a);
void cAnimator_StartAnimation(int h, int b, float a, float c);

#pragma opt_loop_invariants off
void cHudNetLobby_SetActive(void* self) { extern void std_list_GameInfoPtr_generic_iterator_ctor(void* out, void* in); extern void cLListIterator_GameInfoPtr_ctor(void* out, void* in); extern void std_list_GameInfoPtr_end(void* out, void* list); /* merge_units */
    char* arg0 = (char*)self;
    int sp5C;
    char* sp58;
    int sp54;
    int sp50;
    int arr[2];

    if (F_(arg0, 0x56, unsigned char) != 0) return;
    if (F_(arg0, 0x3C, int) == 0) {
        int i;
        int* q;
        __clear((char*)arr, 8);
        arr[0] = F_(arg0, 0x10, int);
        arr[1] = F_(arg0, 0x8, int);
        for (i = 0, q = arr; i < 2; i++, q++) {
            if (i == F_(arg0, 0x38, int)) {
                cAnimator_StartAnimation(*q, 1, 0.0f, 8.0f);
            } else {
                cAnimator_AnimateTo(*q, 0.0f);
            }
        }
    } else if (F_(arg0, 0x3C, int) == 1) {
        int j = 0;
        char* n;
        std_list_deleter_voidPtr_begin_void(&sp54, arg0 + 0x2C);
        std_list_GameInfoPtr_generic_iterator_ctor(&sp58, &sp54);
        n = sp58;
        std_list_GameInfoPtr_end(&sp50, arg0 + 0x2C);
        cLListIterator_GameInfoPtr_ctor(&sp5C, &sp50);
        if ((int)n != sp5C) {
            do {
                if (j == F_(arg0, 0x38, int)) {
                    cAnimator_StartAnimation(F_(F_(n, 0x8, int), 0x14, int), 1, 0.0f, 8.0f);
                } else {
                    cAnimator_AnimateTo(F_(F_(n, 0x8, int), 0x14, int), 0.0f);
                }
                n = F_(n, 0x4, char*);
                j++;
                std_list_GameInfoPtr_end(&sp50, arg0 + 0x2C);
                cLListIterator_GameInfoPtr_ctor(&sp5C, &sp50);
            } while ((int)n != sp5C);
        }
    }
}
static inline void merge_flush_func_0027B4E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0027B4E0 */

/* merge_units: begin cHudNetLobby_Activate */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: hud_netlobby.cc. Functions are named by address
 * until real names are known.
 */


void cHudNetLobby_Activate(void) {
}
static inline void merge_flush_func_0027B680(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cHudNetLobby_Activate */

/* merge_units: begin func_0027B690 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Raw_B690 { int p; };
extern "C" {
#if 0 /* merge_units */
Raw_B690 std_list_deleter_voidPtr_begin_void(void*);
#endif /* merge_units */
namespace mu_func_0027B690 { extern "C" Raw_B690 std_list_deleter_voidPtr_begin_void(void*); } /* merge_units */
#define std_list_deleter_voidPtr_begin_void mu_func_0027B690::std_list_deleter_voidPtr_begin_void /* merge_units */


#if 0 /* merge_units */
Raw_B690 std_list_GameInfoPtr_end(void*);
#endif /* merge_units */
namespace mu_func_0027B690 { extern "C" Raw_B690 std_list_GameInfoPtr_end(void*); } /* merge_units */
#define std_list_GameInfoPtr_end mu_func_0027B690::std_list_GameInfoPtr_end /* merge_units */


#if 0 /* merge_units */
void std_list_GameInfoPtr_generic_iterator_ctor(char**, const Raw_B690&);
#endif /* merge_units */
namespace mu_func_0027B690 { extern "C" void std_list_GameInfoPtr_generic_iterator_ctor(char**, const Raw_B690&); } /* merge_units */
#define std_list_GameInfoPtr_generic_iterator_ctor mu_func_0027B690::std_list_GameInfoPtr_generic_iterator_ctor /* merge_units */


#if 0 /* merge_units */
void cLListIterator_GameInfoPtr_ctor(char**, const Raw_B690&);
#endif /* merge_units */
namespace mu_func_0027B690 { extern "C" void cLListIterator_GameInfoPtr_ctor(char**, const Raw_B690&); } /* merge_units */
#define cLListIterator_GameInfoPtr_ctor mu_func_0027B690::cLListIterator_GameInfoPtr_ctor /* merge_units */


void cInterfaceElement_Destroy(void*);
void cInterface_dtor(void*, int);
#if 0 /* merge_units */
void std_list_GameInfoPtr_dtor(void*, int);
#endif /* merge_units */
void* std_list_GameInfoPtr_dtor(void* self, short deleteFlag); /* merge_units */
namespace mu_func_0027B690 { extern "C" void std_list_GameInfoPtr_dtor(void*, int); } /* merge_units */
#define std_list_GameInfoPtr_dtor mu_func_0027B690::std_list_GameInfoPtr_dtor /* merge_units */



void operator_delete(void*);
#if 0 /* merge_units */
extern char D_004A9270;
#endif /* merge_units */
extern char D_004A9270 []; /* merge_units */
#define D_004A9270 (*(char*)&D_004A9270) /* merge_units */

}
extern "C" char* cHudNetLobby_dtor(char* self, short flag) {
    if (self) {
        char* end;
        {
            char* e;
            char* n;
            char* it;
            std_list_GameInfoPtr_generic_iterator_ctor(&it, std_list_deleter_voidPtr_begin_void(self + 0x2C));
            n = it;
            while ((cLListIterator_GameInfoPtr_ctor(&end, std_list_GameInfoPtr_end(self + 0x2C)), n != end)) {
                e = F_(n, 0x8, char*);
                {
                    AllocGuard g;
                    if (e) { if (F_(e, 0x14, void*)) cInterfaceElement_Destroy(F_(e, 0x14, void*)); }
                    cMemMan_Deallocate(0, e, &D_004A9270, 0x68);
                }
                n = F_(n, 0x4, char*);
            }
        }
        {
            char* p = F_(self, 0x0, char*);
            AllocGuard g;
            cInterface_dtor(p, -1);
            cMemMan_Deallocate(0, p, &D_004A9270, 0x6A);
        }
        if (self + 0x2C) std_list_GameInfoPtr_dtor(self + 0x2C, 0);
        if (flag > 0) operator_delete(self);
    }
    return self;
}
#undef std_list_deleter_voidPtr_begin_void /* merge_units */
#undef std_list_GameInfoPtr_end /* merge_units */
#undef std_list_GameInfoPtr_generic_iterator_ctor /* merge_units */
#undef cLListIterator_GameInfoPtr_ctor /* merge_units */
#undef std_list_GameInfoPtr_dtor /* merge_units */
#undef D_004A9270 /* merge_units */
static inline void merge_flush_func_0027B690(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0027B690 */

/* merge_units: begin func_0027B880 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "obj_list_dtor.h"

/* Destroy an object list: erase all nodes, optionally delete. */
DEFINE_OBJ_LIST_DTOR(std_list_GameInfoPtr_dtor)
static inline void merge_flush_func_0027B880(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0027B880 */

/* merge_units: begin func_0027B900 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern char D_00504040;
#endif /* merge_units */
#define D_00504040 (*(char*)&D_00504040) /* merge_units */

extern int D_00504058;
extern void std_list_deleter_voidPtr_ctor_void(ScalarCollection*);
extern int* LoadInterface_charP_cHogFileR(int, int);
extern int cInterfaceModel_Activate(int, int, int);

/* Constructor: init embedded collection, acquire a handle and clear all fields. */
Unk27B900* cHudNetLobby_ctor(Unk27B900* self, int a1, int a2) {
    std_list_deleter_voidPtr_ctor_void(&self->list);
    self->unk50 = 3658;
    self->handle = LoadInterface_charP_cHogFileR(a2, a1);
    cInterfaceModel_Activate(*self->handle, 0, 1);
    self->unk38 = 0;
    self->unk3C = 0;
    self->unk04 = 0;
    self->unk0C = 0;
    self->unk18 = 0;
    self->unk1C = 0;
    self->unk20 = 0;
    self->unk14 = 0;
    self->unk28 = 0;
    self->unk54 = 0;
    self->unk55 = 0;
    self->unk56 = 0;
    D_00504040 = 0;
    return self;
}

int cNetTaserMsg_GetMsgId(void) {
    return D_00504058;
}
#undef D_00504040 /* merge_units */
static inline void merge_flush_func_0027B900(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0027B900 */

/* merge_units: begin func_0027B9C0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "net_msg_clone.h"
#include "v4_asm_copy.h"

/* Clone a network message (payload ends with a 16-byte vector at 0x40). */
#define NMC_UB(off) (*(unsigned char*)((char*)p + (off)) = *(unsigned char*)((char*)self + (off)))
extern "C" { char D_004A92A8[] = "netTaserMsg.hh"; }
DEFINE_NET_MSG_CLONE(cNetTaserMsg_Clone, 0x50, D_004A92A8, 0x22, D_004DCDA0,
                     NMC_B(0x24); NMC_W(0x28); NMC_W(0x2C); NMC_UB(0x30); NMC_W(0x34);
                     { char* d = (char*)p + 0x40; char* s = (char*)self + 0x40; V4Copy(d, s); })
static inline void merge_flush_func_0027B9C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0027B9C0 */
