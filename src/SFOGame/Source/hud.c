/*
 * SFOGame/Source/hud
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00241AC0 */
#pragma push /* merge_units */
#include "region.h"

#pragma cplusplus on
#include "types.h"
struct S20 { char pad[0x14]; unsigned short f14; };
struct Mgr { char pad[0x20]; S20* p20; };
extern "C" {
extern void* D_004FFC04;
int cGameFrontEnd_IsMessageBoxAwake_void_2(void*);
#if 0 /* merge_units */
Mgr* Gui_Canvas(void);
#endif /* merge_units */
void* Gui_Canvas(void); /* merge_units */
namespace mu_func_00241AC0 { extern "C" Mgr* Gui_Canvas(void); } /* merge_units */
#define Gui_Canvas mu_func_00241AC0::Gui_Canvas /* merge_units */

}
/* Going through an inline wrapper keeps the bool locals from being folded. */
static inline Mgr* M() { return Gui_Canvas(); }
extern "C" bool Hud_IsGuiFocused(void)
{
    bool r = 1;
    if (!cGameFrontEnd_IsMessageBoxAwake_void_2(D_004FFC04)) {
        bool b = 0;
        bool a = 0;
        if (M() && M()->p20) a = 1;
        if (a) { if (M()->p20->f14 & 0x80) b = 1; }
        if (!b) r = 0;
    }
    return r;
}
#undef Gui_Canvas /* merge_units */
static inline void merge_flush_func_00241AC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00241AC0 */

/* merge_units: begin func_00241B70 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
int Alloc_Lock(int);                                    
int EnableIntc(int);                                  
int cFileMan_EncodeFilename_charP_cHogFileR_bool(char *, char *, int, int);                     
int cMemMan_Allocate(int, int, char *, int);                        
void* cFileMan_dtor(void*, short);                            
int cFileMan_ctor_void(char *);                               
int cInterface_ctor(int, char *);                        
#if 0 /* merge_units */
int sprintf(char *, char *, int);
#endif /* merge_units */
int sprintf(char*, const char*, ...); /* merge_units */

extern unsigned char g_ProfileLockEnabled;
extern int g_ProfileLockDepth;

int LoadInterface_charP_cHogFileR(int arg0, int arg1) { extern int sprintf(char *, char *, int); /* merge_units */
    int spD0[12];
    int sp30[40];
    int var_s0;

    cFileMan_ctor_void(sp30);
    sprintf(spD0, "%s.IE", arg0);
    cFileMan_EncodeFilename_charP_cHogFileR_bool(sp30, spD0, arg1, 0);
    if (g_ProfileLockEnabled != 0) {
        Alloc_Lock(9);
    }
    g_ProfileLockDepth += 1;
    var_s0 = cMemMan_Allocate(0, 8, "hud.cc", REGION_KSEL(REGION_SEL(0x704, 0x707), 0x70B));
    if (g_ProfileLockEnabled != 0) {
        EnableIntc(9);
    }
    g_ProfileLockDepth -= 1;
    if (var_s0 != 0) {
        var_s0 = cInterface_ctor(var_s0, sp30);
    }
    cFileMan_dtor(sp30, -1);
    return var_s0;
}
static inline void merge_flush_func_00241B70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00241B70 */

/* merge_units: begin func_00241C70 */
#pragma push /* merge_units */
#pragma mpwc_relax on
/*fc*/
#if 0 /* merge_units */
int Alloc_Lock();
#endif /* merge_units */

#if 0 /* merge_units */
int EnableIntc();
#endif /* merge_units */

int cHogList_Open();
#if 0 /* merge_units */
int cFileMan_EncodeFilename_charP_cHogFileR_bool();
#endif /* merge_units */

#if 0 /* merge_units */
int cMemMan_Allocate();
#endif /* merge_units */

void* cFileMan_dtor(void* self, short deleteFlag);
#if 0 /* merge_units */
int cFileMan_ctor_void();
#endif /* merge_units */

#if 0 /* merge_units */
int cInterface_ctor();
#endif /* merge_units */

#if 0 /* merge_units */
int sprintf();
#endif /* merge_units */

extern char D_0048B2F8;
extern char D_004A7208;
extern char D_004A7210;

int LoadInterface_charP_cHogListR(char *arg0, int arg1) { extern int Alloc_Lock(); extern int EnableIntc(); extern int cFileMan_EncodeFilename_charP_cHogFileR_bool(); extern int cMemMan_Allocate(); extern int cFileMan_ctor_void(); extern int cInterface_ctor(); extern int sprintf(); /* merge_units */
    int spF0[36];
    int spD0[8];
    int sp30[40];
    int var_s0;

    cFileMan_ctor_void(sp30);
    sprintf(spF0, "%s\\COMMON\\%s.HOG", &D_0048B2F8, arg0);
    sprintf(spD0, &D_004A7208, arg0);
    cFileMan_EncodeFilename_charP_cHogFileR_bool(sp30, spD0, cHogList_Open(arg1, spF0, 0, 0), 0);
    if (g_ProfileLockEnabled != 0) {
        Alloc_Lock(9);
    }
    g_ProfileLockDepth += 1;
    var_s0 = cMemMan_Allocate(0, 8, &D_004A7210, REGION_KSEL(REGION_SEL(0x6F1, 0x6f4), 0x6f8));
    if (g_ProfileLockEnabled != 0) {
        EnableIntc(9);
    }
    g_ProfileLockDepth -= 1;
    if (var_s0 != 0) {
        var_s0 = cInterface_ctor(var_s0, sp30);
    }
    cFileMan_dtor(sp30, -1);
    return var_s0;
}
static inline void merge_flush_func_00241C70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00241C70 */

/* merge_units: begin func_00241DA0 */
#pragma push /* merge_units */
/* library prototypes shared by the blocks below (C linkage) */
#include "SFOLobby_helpers.h"

typedef struct Entry21 { char flag; char name[16]; char value[16]; } Entry21; /* size 0x21 */
typedef struct EntryVec { int unk0; int count; Entry21* data; } EntryVec;
extern void* Gui_Canvas(void);
extern void GuiWidget_SendMessage(void* a, void* b, int a2, int a3, int a4);
extern void std_vector_imp_PDAQuip_insert(EntryVec* v, Entry21* pos, int n, Entry21* value);

/* Appends a (name, value) entry to the vector after notifying the UI. */
void cHud_AddPDAQuip(EntryVec* self, const char* value, const char* name)
{
    Entry21 e;
    void* ui;
    Libc_Strcpy(e.value, value);
    Libc_Strcpy(e.name, name);
    e.flag = 0;
    ui = Gui_Canvas();
    GuiWidget_SendMessage(ui, Gui_Canvas(), 0x10, 5, 0);
    std_vector_imp_PDAQuip_insert(self, self->data + self->count, 1, &e);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00241DA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00241DA0 */

/* merge_units: begin func_00241E30 */
#pragma push /* merge_units */
typedef struct Color4 {
    float r, g, b, a;
} Color4;

typedef struct Obj6E4 {
    char pad[0x6E4];
    Color4* color;
} Obj6E4;

extern Color4 g_HudTextColour;
extern Color4 g_NvHudTextColour;
extern float g_TextColourBlock;
extern float D_0055A284;
extern float D_0055A288;
extern float D_0055A28C;
extern void nHud_UseNightVisionColors(int);

/* Selects one of two color presets and publishes it to the global color. */
void cHud_UseNightVisionColors(Obj6E4* o, int alt) {
    Color4* c;
    nHud_UseNightVisionColors(alt);
    o->color = alt ? &g_NvHudTextColour : &g_HudTextColour;
    c = o->color;
    g_TextColourBlock = c->r;
    D_0055A284 = c->g;
    D_0055A288 = c->b;
    D_0055A28C = c->a;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00241E30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00241E30 */

/* merge_units: begin func_00241EC0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Spr { int f0; float f4; };
#if REGION_KOR
/* Korean: the element accessor reads the data pointer through a reference (its address is hoisted out of the loop). */
struct SprVec { int cap; int n; Spr** data; int pad; Spr**& Data() { return data; } };
#define SPR_AT(h, i) ((h)->v.Data()[i])
#else
struct SprVec { int cap; int n; Spr** data; int pad; };
#undef SPR_AT /* merge_units */
#define SPR_AT(h, i) ((h)->v.data[i])
#endif
struct Tgt { char pad[0x130]; int f130; };
struct Ent { char pad[0xF0]; unsigned char type; char padF1[0xF]; signed char b100; char p101[0x2F]; int f130; };
struct Hud { char pad[0x7C]; SprVec v; int cur; };
extern "C" {
extern char g_CameraObject[];
extern void* D_004FFC10;
int cLList_cCAMERA_GOBJPtr_Size_2(void*);
void** cLList_cCAMERA_GOBJPtr_Front(void*);
void cHud_ActivateAimCursor(Hud*);
void cHud_DeactivateAimCursor(Hud*);
void cHud_DeactivateNoFireIcon(Hud*);
#if 0 /* merge_units */
Spr** std_vector_cInterfaceElementPtr_opIndex(SprVec*, int);
#endif /* merge_units */
int* std_vector_cInterfaceElementPtr_opIndex(PtrVec* v, int i); /* merge_units */
namespace mu_func_00241EC0 { extern "C" Spr** std_vector_cInterfaceElementPtr_opIndex(SprVec*, int); } /* merge_units */
#define std_vector_cInterfaceElementPtr_opIndex mu_func_00241EC0::std_vector_cInterfaceElementPtr_opIndex /* merge_units */



#if 0 /* merge_units */
void cInterfaceElement_Activate(Spr*, int);
#endif /* merge_units */
void cInterfaceElement_Activate(void*, int); /* merge_units */
namespace mu_func_00241EC0 { extern "C" void cInterfaceElement_Activate(Spr*, int); } /* merge_units */
#define cInterfaceElement_Activate mu_func_00241EC0::cInterfaceElement_Activate /* merge_units */



void cAnimator_SetFrame(Spr*, float);
void cAnimator_AnimateTo(Spr*, float);
}
static inline void* GetCam() { if (cLList_cCAMERA_GOBJPtr_Size_2(g_CameraObject)) return *cLList_cCAMERA_GOBJPtr_Front(g_CameraObject); return 0; }
static inline bool IsNoCross(Ent* e) {
    unsigned char b = 0;
    unsigned int k = e->type - 3;
    if (k < 8 && ((1 << k) & 0x83)) b = 1;
    return b;
}
static inline void Select(Hud* h, int idx) {
    if (idx >= 0) {
        if (idx == 0) cHud_ActivateAimCursor(h);
        else {
            Spr* s = h->v.data[(unsigned)(idx - 1)];
            if (s) {
                cInterfaceElement_Activate(s, 1);
                cAnimator_SetFrame(s, 1.0f);
                cAnimator_AnimateTo(s, 10.0f);
            }
            cHud_DeactivateAimCursor(h);
        }
    }
}
static inline void Unselect(Hud* h, int c) {
    if (c >= 0) {
        if (c == 0) cHud_DeactivateAimCursor(h);
        else {
            Spr* s = h->v.data[(unsigned)(c - 1)];
            if (s) cAnimator_AnimateTo(s, 0.0f);
        }
    }
}
#pragma push
#pragma opt_strength_reduction off
extern "C" int cHud_SetScope(Hud* h, int on, int a2_, Ent* e, Tgt* t)
{
    int idx = -1;
    int a2 = a2_;
    bool ok = true;
    if (on) {
        if (!a2 && t) {
            idx = t->f130 + 1;
            ok = idx < 0;
        }
        if (ok && e && !IsNoCross(e) && D_004FFC10 == GetCam()) {
            if (!a2 && e->f130 >= 0) idx = e->f130 + 1;
            else if (idx < 0 || e->type == 1) idx = 0;
        }
    }
    if (idx >= 0 && e) a2 = e->b100;
    else a2 = 0;
    if (idx != h->cur) {
        Select(h, idx);
        Unselect(h, h->cur);
    }
    if (idx < 0) cHud_DeactivateNoFireIcon(h);
    if (e && e->type == 1) cHud_DeactivateNoFireIcon(h);
    for (int i = 0; i < h->v.n; i++) {
        if (i != idx - 1 && SPR_AT(h, i)->f4 == 0.0f)
            cInterfaceElement_Activate(*std_vector_cInterfaceElementPtr_opIndex(&h->v, i), 0);
    }
    h->cur = idx;
    return a2;
}
#pragma pop
#undef std_vector_cInterfaceElementPtr_opIndex /* merge_units */
#undef cInterfaceElement_Activate /* merge_units */
static inline void merge_flush_func_00241EC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00241EC0 */

/* merge_units: begin func_00242180 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: hud.cc. Functions are named by address
 * until real names are known.
 */


int* std_vector_cInterfaceElementPtr_opIndex(PtrVec* v, int i) {
    return v->data + i;
}
static inline void merge_flush_func_00242180(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00242180 */

/* merge_units: begin func_00242190 */
#pragma push /* merge_units */
typedef struct S242 { int a, b, id, c; } S242;
typedef struct I242 { S242 s[8]; char pad[4]; unsigned char b84; } I242;
typedef struct P242 { char pad[0x3524]; I242* f3524; } P242;
typedef struct T242 { char pad[0xD4]; int fd4; int fd8; } T242;
typedef struct H242 { char pad[0x694]; int f694; unsigned char b698; char p699[3]; void* f69c; char pad2[4]; T242* f6a4; unsigned char b6a8; } H242;
typedef struct W242 { char pad[0xF0]; unsigned char bf0; char pad2[0x2B]; int f11c; char pad3[0x1C]; int f13c; } W242;
extern void cInterfaceElement_SetText(void*, char*);
extern char D_004A7218[];
extern int cWeapon_GetEquipmentType(I242*);
extern int cWeapon_GetAmmo(I242*, int);
extern int cWeapon_HasAmmoCount(I242*, int);
extern int cWeapon_GetClipAmmo(I242*, int);
extern int sprintf(char*, const char*, ...);


extern int g_WeaponDatabase;
extern W242* cWeaponDB_GetEntry(int, int);
void cHud_UpdateWeapon(H242* h, P242* p) {
    char buf[0x20];
    I242* inv = p->f3524;
    int id;
    W242* w;
    if (inv->b84 != 6) id = inv->s[inv->b84].id;
    else id = -1;
    if (id == -1) {
        cInterfaceElement_SetText(h->f69c, D_004A7218);
        h->f694 = h->f6a4->fd8;
        h->b698 = 7;
        return;
    }
    buf[0] = 0;
    if (!h->b6a8 && h->f6a4->fd4 != 1) {
        if ((unsigned char)cWeapon_GetEquipmentType(inv) == 1 || (unsigned char)cWeapon_GetEquipmentType(inv) == 7) {
            sprintf(buf, "%d", cWeapon_GetAmmo(inv, 6));
        } else if (cWeapon_HasAmmoCount(inv, -1)) {
            int a = cWeapon_GetClipAmmo(inv, 6);
            sprintf(buf, "%d/%d", a, cWeapon_GetAmmo(inv, 6));
        }
    }
    cInterfaceElement_SetText(h->f69c, buf);
    w = cWeaponDB_GetEntry(g_WeaponDatabase, id);
    if (w->bf0 == 7) {
        h->f694 = w->f11c;
        h->b698 = 7;
    } else {
        h->f694 = w->f13c;
        h->b698 = 7;
    }
}
static inline void merge_flush_func_00242190(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00242190 */

/* merge_units: begin func_00242330 */
#pragma push /* merge_units */
#pragma optimization_level 0
#pragma schedule on
#pragma peephole on
#pragma inline_depth(8)
#pragma cplusplus on
#include "vslot_pad.h"

struct V;
// VU0 macro-mode vector op (COP2), not expressible in C
static inline void SubV(V* d, const V* a, const V* b) { __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(d), "r"(a), "r"(b) : "memory"); }
struct V {
    float x, y, z, w;
    V() {}
    // 128-bit lq/sq quadword copy idiom
    V(const V& o) { const __int128* s = (const __int128*)&o; __int128* d = (__int128*)this; __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s)); *d = t; }
    V operator-(const V& o) const { V r; SubV(&r, this, &o); return r; }
} __attribute__((aligned(16)));
// VU0 macro-mode vector op (COP2), not expressible in C
static inline float LenSq(const V* a) { int t; float r = 0.0f; __asm__("lqc2 $vf1, 0x0(%2); vaddw.x $vf3, $vf0, $vf0w; vmul.xyz $vf2, $vf1, $vf1; vmulax.x $ACC, $vf3, $vf2x; vmadday.x $ACC, $vf3, $vf2y; vmaddz.x $vf4, $vf3, $vf2z; qmfc2.ni %1, $vf4; mtc1 %1, %0" : "+f"(r), "=&r"(t) : "r"(a) : "memory"); return r; }
static inline float LenSqV(V v) { return LenSq(&v); }

class Obj_2423 {
public:
    VPAD32(a) VPAD16(b) VPAD4(c) VPAD2(d) VPAD1(e)
    virtual V GetPos();
    VPAD8(f)
    virtual unsigned char GetKind();
    char pad4[0x28];
    unsigned char b2C, b2D, b2E;
    bool Shown() { return !b2E; }
};
struct Player_2423 { char pad0[0x30]; Obj_2423* obj; };
struct Elem_2423 { char pad0[0x70]; int x70; };
struct Ent_2423 { int key; float timer; int id; Elem_2423* elem; char pad10[4]; float distSq; unsigned char b18; };
struct Node_2423 { Node_2423* prev; Node_2423* next; Ent_2423* ent; };
struct It_2423 { Node_2423* n; };
struct Sub_2423 { char pad0[0xD4]; int xD4; };
struct Hud_2423 { char pad0[0x6A0]; int x6A0; Sub_2423* x6A4; unsigned char b6A8; unsigned char b6A9; char pad6AA[0x6E8 - 0x6AA]; char list[4]; };

extern "C" {
extern unsigned char D_004FFBB7;
extern int D_004F7D90;
extern Player_2423* g_LocalPlayer;
void std_list_deleter_voidPtr_begin_void(It_2423* out, char* l);
#if 0 /* merge_units */
void std_list_tCalloutPtr_end_void(It_2423* out, char* l);
#endif /* merge_units */
void std_list_tCalloutPtr_end_void(Iter* out, Tree* t); /* merge_units */
namespace mu_func_00242330 { extern "C" void std_list_tCalloutPtr_end_void(It_2423* out, char* l); } /* merge_units */
#define std_list_tCalloutPtr_end_void mu_func_00242330::std_list_tCalloutPtr_end_void /* merge_units */




#if 0 /* merge_units */
void cLListIterator_tCalloutPtr_ctor(It_2423* out, It_2423* in);
#endif /* merge_units */
Word* cLListIterator_tCalloutPtr_ctor(Word* dst, Word* src); /* merge_units */
namespace mu_func_00242330 { extern "C" void cLListIterator_tCalloutPtr_ctor(It_2423* out, It_2423* in); } /* merge_units */
#define cLListIterator_tCalloutPtr_ctor mu_func_00242330::cLListIterator_tCalloutPtr_ctor /* merge_units */




#if 0 /* merge_units */
void std_list_tCalloutPtr_generic_iterator_ctor(It_2423* out, It_2423* in);
#endif /* merge_units */
Word* std_list_tCalloutPtr_generic_iterator_ctor(Word* dst, Word* src); /* merge_units */
namespace mu_func_00242330 { extern "C" void std_list_tCalloutPtr_generic_iterator_ctor(It_2423* out, It_2423* in); } /* merge_units */
#define std_list_tCalloutPtr_generic_iterator_ctor mu_func_00242330::std_list_tCalloutPtr_generic_iterator_ctor /* merge_units */




#if 0 /* merge_units */
int Hud_IsGuiFocused(Hud_2423* s);
#endif /* merge_units */
namespace mu_func_00242330 { extern "C" int Hud_IsGuiFocused(Hud_2423* s); } /* merge_units */
#define Hud_IsGuiFocused mu_func_00242330::Hud_IsGuiFocused /* merge_units */

#if 0 /* merge_units */
void cInterfaceElement_Activate(Elem_2423* e, int v);
#endif /* merge_units */
namespace mu_func_00242330 { extern "C" void cInterfaceElement_Activate(Elem_2423* e, int v); } /* merge_units */
#define cInterfaceElement_Activate mu_func_00242330::cInterfaceElement_Activate /* merge_units */



Obj_2423* nGobjManager_LookupGOBJ_cObjectIdR(Ent_2423* e);
int cHud_ClearCallout(Hud_2423* o, Ent_2423* key, int id, signed char flag, int send);
}

static inline bool Visible(Obj_2423* o)
{
    bool ok = 0;
    bool vis = 0;
    if (o->b2D) { if (o->b2C) vis = 1; }
    if (vis) { if (o->Shown()) ok = 1; }
    return ok;
}
static inline void Begin_(It_2423* out, char* l) { It_2423 t; std_list_deleter_voidPtr_begin_void(&t, l); std_list_tCalloutPtr_generic_iterator_ctor(out, &t); }
static inline void End_(It_2423* out, char* l) { It_2423 t; std_list_tCalloutPtr_end_void(&t, l); cLListIterator_tCalloutPtr_ctor(out, &t); }

extern "C" void cHud_UpdateCallouts(Hud_2423* self, float dt)
{
    It_2423 it;
    It_2423 e;
    It_2423 b;
    Begin_(&b, self->list);
    for (it = b; End_(&e, self->list), it.n != e.n; ) {
        Ent_2423* ent = it.n->ent;
        if (ent->elem) {
            if (D_004FFBB7 || (Hud_IsGuiFocused(self) && self->x6A4->xD4 != 1)) {
                cInterfaceElement_Activate(ent->elem, 0);
                it.n = it.n->next;
                continue;
            }
            if (self->b6A9) {
                Elem_2423* el = ent->elem;
                if (el->x70 == D_004F7D90) {
                    cInterfaceElement_Activate(el, 0);
                    it.n = it.n->next;
                    continue;
                }
            }
            cInterfaceElement_Activate(ent->elem, 1);
            {
                Obj_2423* o = nGobjManager_LookupGOBJ_cObjectIdR(ent);
                if (!o || !Visible(o)) {
                    cInterfaceElement_Activate(ent->elem, 0);
                } else if (ent->b18 && o->GetKind() == 3) {
                    it.n = it.n->next;
                    cHud_ClearCallout(self, ent, ent->id, 0, 0);
                    continue;
                } else if (!self->x6A0 || !self->b6A9) {
                    Player_2423* p = g_LocalPlayer;
                    if (p && p->obj) {
                        V d = p->obj->GetPos() - o->GetPos();
                        ent->distSq = LenSq(&d);
                        if (!(ent->distSq <= 8100.0f))
                            cInterfaceElement_Activate(ent->elem, 0);
                    }
                }
            }
        }
        float z = 0.0f;
        float t = ent->timer;
        if (t > z) {
            t -= dt;
            ent->timer = t;
            if (t <= z) {
                it.n = it.n->next;
                cHud_ClearCallout(self, ent, ent->id, 0, 0);
            } else {
                it.n = it.n->next;
            }
        } else {
            it.n = it.n->next;
        }

    }
}
#undef std_list_tCalloutPtr_end_void /* merge_units */
#undef cLListIterator_tCalloutPtr_ctor /* merge_units */
#undef std_list_tCalloutPtr_generic_iterator_ctor /* merge_units */
#undef Hud_IsGuiFocused /* merge_units */
#undef cInterfaceElement_Activate /* merge_units */
static inline void merge_flush_func_00242330(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00242330 */

/* merge_units: begin func_002426A0 */
#pragma push /* merge_units */
#include "hud_types.h"

extern int D_004F7DB8;
extern void cRADAR_GOBJ_SetRelative(int* p);

Word* cLListIterator_tCalloutPtr_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

void std_list_tCalloutPtr_end_void(Iter* out, Tree* t) {
    out->p = &t->header;
}

Word* std_list_tCalloutPtr_generic_iterator_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

/* Stores *p into the global at 0x004F7DB8, then forwards p. */
void cHud_SetOwner(int* p) {
    D_004F7DB8 = *p;
    cRADAR_GOBJ_SetRelative(p);
}
static inline void merge_flush_func_002426A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002426A0 */

/* merge_units: begin func_002426E0 */
#pragma push /* merge_units */
typedef struct Obj2426 { char pad[0x6A4]; void* snd; unsigned char b6A8; unsigned char b6A9; unsigned char b6AA; } Obj2426;
extern void GuiGameScreen_ActivateQuickChat(void* p, int on);
extern void cJoystick_Debounce(void* p);
extern char D_0055A300[];void cHud_DeactivateQuickChat(Obj2426* s) {
    if (!s->b6AA || !s->snd) return;
    GuiGameScreen_ActivateQuickChat(s->snd, 0);
    cJoystick_Debounce(D_0055A300);
    s->b6AA = 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002426E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002426E0 */

/* merge_units: begin func_00242740 */
#pragma push /* merge_units */
void cHud_ActivateQuickChat(Obj2426* s) {
    if (s->b6AA || !s->snd) return;
    cJoystick_Debounce(D_0055A300);
    GuiGameScreen_ActivateQuickChat(s->snd, 1);
    s->b6AA = 1;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00242740(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00242740 */

/* merge_units: begin func_002427A0 */
#pragma push /* merge_units */
extern int D_0055A6C0;
#if 0 /* merge_units */
extern void cHud_DeactivateMap(Obj2426* s);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Obj2426_002427F0; /* merge_units */
#pragma pop /* merge_units */
void cHud_DeactivateMap(struct Obj2426_002427F0* s); /* merge_units */


extern void cHud_ActivateMap(Obj2426* s);
void cHud_ToggleMap(Obj2426* s) { extern void cHud_DeactivateMap(Obj2426* s); /* merge_units */
    D_0055A6C0 = REGION_KSEL(-0x41, -0x21);
    if (s->b6A9) cHud_DeactivateMap(s);
    else cHud_ActivateMap(s);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002427A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002427A0 */

/* merge_units: begin func_002427F0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Obj2426_002427F0 { char pad[0x6A4]; void* snd; unsigned char b6A8; unsigned char b6A9; unsigned char b6AA; };
class Mgr2427 {
public:
    VPAD16(a) VPAD4(b) VPAD2(c) VPAD1(d) virtual void s23(void* x, int y); virtual void s24(void* x);
};
extern "C" {
void* Gui_Manager(void);
#if 0 /* merge_units */
Mgr2427* Gui_Canvas(void);
#endif /* merge_units */
namespace mu_func_002427F0 { extern "C" Mgr2427* Gui_Canvas(void); } /* merge_units */
#define Gui_Canvas mu_func_002427F0::Gui_Canvas /* merge_units */


void* GuiManager_FindOpenGui(void* a, void* b);
void* GuiManager_OpenGui(void* a, void* b, void* c);
extern char D_004A7240[];
}extern "C" void cHud_DeactivateMap(Obj2426_002427F0* s) {
    if (s->b6A9) {
        void* x = GuiManager_FindOpenGui(Gui_Manager(), "GuiMapScreen");
        if (x) Gui_Canvas()->s24(x);
        s->b6A9 = 0;
    }
}
#undef Gui_Canvas /* merge_units */
static inline void merge_flush_func_002427F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002427F0 */

/* merge_units: begin func_00242870 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" {
extern char D_004A7230[];
}extern "C" void cHud_ActivateMap(Obj2426* s) {
    if (s->b6A9 || s->b6A8) return;
    {
        void* x = GuiManager_OpenGui(Gui_Manager(), D_004A7230, "MAPSCRN");
        mu_func_002427F0::Gui_Canvas()->s23(x, 0);
        s->b6A9 = 1;
    }
}
static inline void merge_flush_func_00242870(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00242870 */
