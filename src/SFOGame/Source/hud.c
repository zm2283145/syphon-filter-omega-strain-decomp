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
void** Gui_Canvas(...); /* merge_units */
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
#if 0 /* merge_units */
extern char D_004A7210;
#endif /* merge_units */
extern char D_004A7210 []; /* merge_units */
#define D_004A7210 (*(char*)&D_004A7210) /* merge_units */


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
#undef D_004A7210 /* merge_units */
static inline void merge_flush_func_00241C70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00241C70 */

/* merge_units: begin func_00241DA0 */
#pragma push /* merge_units */
/* library prototypes shared by the blocks below (C linkage) */
#include "SFOLobby_helpers.h"

typedef struct Entry21 { char flag; char name[16]; char value[16]; } Entry21; /* size 0x21 */
typedef struct EntryVec { int unk0; int count; Entry21* data; } EntryVec;
#if 0 /* merge_units */
extern void* Gui_Canvas(void);
#endif /* merge_units */

extern void GuiWidget_SendMessage(void* a, void* b, int a2, int a3, int a4);
extern void std_vector_imp_PDAQuip_insert(EntryVec* v, Entry21* pos, int n, Entry21* value);

/* Appends a (name, value) entry to the vector after notifying the UI. */
void cHud_AddPDAQuip(EntryVec* self, const char* value, const char* name)
{ extern void* Gui_Canvas(void); /* merge_units */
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
void cInterfaceElement_Activate(int a, int b); /* merge_units */
namespace mu_func_00241EC0 { extern "C" void cInterfaceElement_Activate(Spr*, int); } /* merge_units */
#define cInterfaceElement_Activate mu_func_00241EC0::cInterfaceElement_Activate /* merge_units */




#if 0 /* merge_units */
void cAnimator_SetFrame(Spr*, float);
#endif /* merge_units */
void cAnimator_SetFrame(int a, float f); /* merge_units */
namespace mu_func_00241EC0 { extern "C" void cAnimator_SetFrame(Spr*, float); } /* merge_units */
#define cAnimator_SetFrame mu_func_00241EC0::cAnimator_SetFrame /* merge_units */

#if 0 /* merge_units */
void cAnimator_AnimateTo(Spr*, float);
#endif /* merge_units */
void cAnimator_AnimateTo(float f, int c); /* merge_units */
namespace mu_func_00241EC0 { extern "C" void cAnimator_AnimateTo(Spr*, float); } /* merge_units */
#define cAnimator_AnimateTo mu_func_00241EC0::cAnimator_AnimateTo /* merge_units */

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
#undef cAnimator_SetFrame /* merge_units */
#undef cAnimator_AnimateTo /* merge_units */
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




#if 0 /* merge_units */
Obj_2423* nGobjManager_LookupGOBJ_cObjectIdR(Ent_2423* e);
#endif /* merge_units */
void* nGobjManager_LookupGOBJ_cObjectIdR(void*); /* merge_units */
namespace mu_func_00242330 { extern "C" Obj_2423* nGobjManager_LookupGOBJ_cObjectIdR(Ent_2423* e); } /* merge_units */
#define nGobjManager_LookupGOBJ_cObjectIdR mu_func_00242330::nGobjManager_LookupGOBJ_cObjectIdR /* merge_units */

#if 0 /* merge_units */
int cHud_ClearCallout(Hud_2423* o, Ent_2423* key, int id, signed char flag, int send);
#endif /* merge_units */
int cHud_ClearCallout(char* o, int* key, int id, signed char flag, int send); /* merge_units */
namespace mu_func_00242330 { extern "C" int cHud_ClearCallout(Hud_2423* o, Ent_2423* key, int id, signed char flag, int send); } /* merge_units */
#define cHud_ClearCallout mu_func_00242330::cHud_ClearCallout /* merge_units */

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
#undef nGobjManager_LookupGOBJ_cObjectIdR /* merge_units */
#undef cHud_ClearCallout /* merge_units */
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
#if 0 /* merge_units */
extern void cJoystick_Debounce(void* p);
#endif /* merge_units */
int cJoystick_Debounce(...); /* merge_units */

extern char D_0055A300[];void cHud_DeactivateQuickChat(Obj2426* s) { extern void cJoystick_Debounce(void* p); /* merge_units */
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
void cHud_ActivateQuickChat(Obj2426* s) { extern void cJoystick_Debounce(void* p); /* merge_units */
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
#if 0 /* merge_units */
void* Gui_Manager(void);
#endif /* merge_units */
int Gui_Manager(...); /* merge_units */
namespace mu_func_002427F0 { extern "C" void* Gui_Manager(void); } /* merge_units */
#define Gui_Manager mu_func_002427F0::Gui_Manager /* merge_units */

#if 0 /* merge_units */
Mgr2427* Gui_Canvas(void);
#endif /* merge_units */
namespace mu_func_002427F0 { extern "C" Mgr2427* Gui_Canvas(void); } /* merge_units */
#define Gui_Canvas mu_func_002427F0::Gui_Canvas /* merge_units */



#if 0 /* merge_units */
void* GuiManager_FindOpenGui(void* a, void* b);
#endif /* merge_units */
int GuiManager_FindOpenGui(...); /* merge_units */
namespace mu_func_002427F0 { extern "C" void* GuiManager_FindOpenGui(void* a, void* b); } /* merge_units */
#define GuiManager_FindOpenGui mu_func_002427F0::GuiManager_FindOpenGui /* merge_units */

void* GuiManager_OpenGui(void* a, void* b, void* c);
extern char D_004A7240[];
}extern "C" void cHud_DeactivateMap(Obj2426_002427F0* s) {
    if (s->b6A9) {
        void* x = GuiManager_FindOpenGui(Gui_Manager(), "GuiMapScreen");
        if (x) Gui_Canvas()->s24(x);
        s->b6A9 = 0;
    }
}
#undef Gui_Manager /* merge_units */
#undef Gui_Canvas /* merge_units */
#undef GuiManager_FindOpenGui /* merge_units */
static inline void merge_flush_func_002427F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002427F0 */

/* merge_units: begin func_00242870 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00242870 { extern "C" void* Gui_Canvas(void); } /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00242870 { extern "C" void* Gui_Manager(void); } /* merge_units */
#pragma pop /* merge_units */
#define Gui_Manager mu_func_00242870::Gui_Manager /* merge_units */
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

#undef Gui_Manager /* merge_units */
static inline void merge_flush_func_00242870(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00242870 */

/*
 * SFOGame/Source/hud: 21 files, 00242900-00243430
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00242900 */
#pragma push /* merge_units */
#pragma cplusplus on
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on


struct VC00242900 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(); virtual int v21(); virtual int v22(); virtual int v23(); virtual int v24(...); };
extern "C" {
int cGameSystem_PauseGame(...);
int cJoystick_Debounce(...);
int Gui_Manager(...);
void **Gui_Canvas(...);
int GuiManager_FindOpenGui(...);
#if 0 /* merge_units */
extern char g_Game;
#endif /* merge_units */
extern char g_Game []; /* merge_units */
#define g_Game (*(char*)&g_Game) /* merge_units */

#if 0 /* merge_units */
extern char D_0055A300;
#endif /* merge_units */
extern char D_0055A300 []; /* merge_units */
#define D_0055A300 (*(char*)&D_0055A300) /* merge_units */


}
#pragma push
#pragma opt_common_subs off
extern "C" void cHud_DeactivateObjectiveMenu(char * arg0) {
    int temp_v0;
    int temp_v0_3;
    void **temp_v0_2;
    void **temp_v0_4;

    if (F_(arg0, 0x6A8, unsigned char) != 0) {
        temp_v0 = GuiManager_FindOpenGui(Gui_Manager(), "GuiStartMenu");
        if (temp_v0 != 0) {
            temp_v0_2 = Gui_Canvas();
            ((VC00242900 *)(temp_v0_2))->v24(temp_v0);
        }
        temp_v0_3 = GuiManager_FindOpenGui(Gui_Manager(), "GuiStartMenuBackdrop");
        if (temp_v0_3 != 0) {
            temp_v0_4 = Gui_Canvas();
            ((VC00242900 *)(temp_v0_4))->v24(temp_v0_3);
        }
        cJoystick_Debounce(&D_0055A300);
        if (D_004FFBB7 != 0) {
            cGameSystem_PauseGame(&g_Game, 0);
        }
        F_(arg0, 0x6A8, unsigned char) = 0U;
    }
}
#pragma pop
#undef g_Game /* merge_units */
#undef D_0055A300 /* merge_units */
static inline void merge_flush_func_00242900(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00242900 */

/* merge_units: begin func_002429F0 */
#pragma push /* merge_units */
/* library prototypes shared by the blocks below (C linkage) */
int cMemMan_Deallocate();

#pragma cplusplus on
struct Obj2426_002429F0 { char pad[0x6A4]; void* snd; unsigned char b6A8; unsigned char b6A9; unsigned char b6AA; };
class Mgr2427_002429F0 {
public:
    VPAD16(a) VPAD4(b) VPAD2(c) VPAD1(d) virtual void s23(void* x, int y);
};
extern "C" {
#if 0 /* merge_units */
void* Gui_Manager(void);
#endif /* merge_units */
namespace mu_func_002429F0 { extern "C" void* Gui_Manager(void); } /* merge_units */
#define Gui_Manager mu_func_002429F0::Gui_Manager /* merge_units */



#if 0 /* merge_units */
Mgr2427_002429F0* Gui_Canvas(void);
#endif /* merge_units */
namespace mu_func_002429F0 { extern "C" Mgr2427_002429F0* Gui_Canvas(void); } /* merge_units */
#define Gui_Canvas mu_func_002429F0::Gui_Canvas /* merge_units */

#if 0 /* merge_units */
void cGameSystem_PauseGame(void* p, int v);
#endif /* merge_units */
namespace mu_func_002429F0 { extern "C" void cGameSystem_PauseGame(void* p, int v); } /* merge_units */
#define cGameSystem_PauseGame mu_func_002429F0::cGameSystem_PauseGame /* merge_units */



#if 0 /* merge_units */
void cHud_DeactivateMap(Obj2426_002429F0* s);
#endif /* merge_units */
namespace mu_func_002429F0 { extern "C" void cHud_DeactivateMap(Obj2426_002429F0* s); } /* merge_units */
#define cHud_DeactivateMap mu_func_002429F0::cHud_DeactivateMap /* merge_units */

#if 0 /* merge_units */
int Hud_IsGuiFocused(Obj2426_002429F0* s);
#endif /* merge_units */
namespace mu_func_002429F0 { extern "C" int Hud_IsGuiFocused(Obj2426_002429F0* s); } /* merge_units */
#define Hud_IsGuiFocused mu_func_002429F0::Hud_IsGuiFocused /* merge_units */

#if 0 /* merge_units */
void cJoystick_Debounce(void* p);
#endif /* merge_units */
namespace mu_func_002429F0 { extern "C" void cJoystick_Debounce(void* p); } /* merge_units */
#define cJoystick_Debounce mu_func_002429F0::cJoystick_Debounce /* merge_units */



void GuiGameScreen_ActivateWeaponSelect(void* p, int v);
void cHeadSet_Record(int v);
#if 0 /* merge_units */
extern char g_Game[];
#endif /* merge_units */
#define g_Game (*(char (*)[])&g_Game) /* merge_units */



extern char D_004A7260[];
extern char D_004A7248[];
}
extern "C" void cHud_ActivateObjectiveMenu(Obj2426_002429F0* s) {
    if (s->b6A8) return;
    cGameSystem_PauseGame(g_Game, 1);
    if (s->b6A9) cHud_DeactivateMap(s);
    if (!Hud_IsGuiFocused(s)) cJoystick_Debounce(D_0055A300);
    {
        void* x = GuiManager_OpenGui(Gui_Manager(), D_004A7260, "GAMEBACK");
        Gui_Canvas()->s23(x, -1);
    }
    {
        void* x = GuiManager_OpenGui(Gui_Manager(), D_004A7248, "INGAMENU");
        Gui_Canvas()->s23(x, 0);
    }
    GuiGameScreen_ActivateWeaponSelect(s->snd, 0);
    cHeadSet_Record(0);
    s->b6A8 = 1;
}
/* merge_units: generate this block's code under its own pragmas */
#undef Gui_Manager /* merge_units */
#undef Gui_Canvas /* merge_units */
#undef cGameSystem_PauseGame /* merge_units */
#undef cHud_DeactivateMap /* merge_units */
#undef Hud_IsGuiFocused /* merge_units */
#undef cJoystick_Debounce /* merge_units */
#undef g_Game /* merge_units */
static inline void merge_flush_func_002429F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002429F0 */

/* merge_units: begin func_00242B00 */
#pragma push /* merge_units */
typedef struct C1Hud_242B { char p0[0x100]; char list[0x6E4 - 0x100]; int owner; } C1Hud_242B;
extern void cInfoBar_AddMessage(void* list, void* item, int owner, int a, int b);
void cHud_Message(C1Hud_242B* h, void* item)
{
    if (item)
        cInfoBar_AddMessage(h->list, item, h->owner, 1, 0);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00242B00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00242B00 */

/* merge_units: begin func_00242B40 */
#pragma push /* merge_units */
#if 0 /* merge_units */
void Alloc_Lock(int id);
#endif /* merge_units */

#if 0 /* merge_units */
void EnableIntc(int id);
#endif /* merge_units */

typedef struct Msg_242B40 { void* vtable; char pad[0x18]; int x1C; unsigned char x20; char pad21[3]; unsigned char x24; char pad25[3]; int key; char pad2C[0x18]; int id; unsigned char flag; unsigned char x49; } Msg_242B40;
typedef struct Ent_242B40 { int key; int x4; int id; int c; int d; } Ent_242B40;
typedef struct Node_242B40 { struct Node_242B40* prev; struct Node_242B40* next; Ent_242B40* ent; } Node_242B40;
typedef struct It_242B40 { Node_242B40* n; } It_242B40;

extern unsigned char g_IsMultiplayer;
extern char D_0051EE48[];
extern char D_004DE0F0[];
#if 0 /* merge_units */
extern char D_004A7210[];
#endif /* merge_units */
#define D_004A7210 (*(char (*)[])&D_004A7210) /* merge_units */

#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR(Msg_242B40* m, void* type);
#endif /* merge_units */
void cMessage_ctor_cMessageNameR(void*, void*); /* merge_units */




#if 0 /* merge_units */
void cNetObj_SendMessage_int_cMessageR_int_int(int a, Msg_242B40* m, int b, int c);
#endif /* merge_units */
void cNetObj_SendMessage_int_cMessageR_int_int(int, void*, int, int); /* merge_units */




void* cMessage_dtor(void* m, short flags);

#if 0 /* merge_units */
void std_list_tCalloutPtr_begin(It_242B40* out, char* l);
#endif /* merge_units */
void std_list_tCalloutPtr_begin(); /* merge_units */




#if 0 /* merge_units */
void std_list_tCalloutPtr_end_void(It_242B40* out, char* l);
#endif /* merge_units */


#if 0 /* merge_units */
void cLListIterator_tCalloutPtr_ctor(It_242B40* out, It_242B40* in);
#endif /* merge_units */


void std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR(It_242B40* out, It_242B40* in);
void std_list_deleter_voidPtr_erase_listdeleter(It_242B40* out, char* l, It_242B40* pos);
void cAnimator_SetFrame(int a, float f);
void cInterfaceElement_Activate(int a, int b);
#if 0 /* merge_units */
void cInterfaceElement_SetText(int a, int b);
#endif /* merge_units */

#if 0 /* merge_units */
void cIE_GOBJ_AnimateOff(int a);
#endif /* merge_units */
int cIE_GOBJ_AnimateOff(int); /* merge_units */



static inline void BeginI_(It_242B40* out, char* l) { extern void cLListIterator_tCalloutPtr_ctor(It_242B40* out, It_242B40* in); /* merge_units */ extern void cLListIterator_tCalloutPtr_ctor(It_242B40* out, It_242B40* in); /* merge_units */ It_242B40 t; std_list_tCalloutPtr_begin(&t, l); cLListIterator_tCalloutPtr_ctor(out, &t); }
static inline void Begin__00242B40(It_242B40* out, char* l) { BeginI_(out, l); }
static inline void EndI_(It_242B40* out, char* l) { extern void std_list_tCalloutPtr_end_void(It_242B40* out, char* l); extern void cLListIterator_tCalloutPtr_ctor(It_242B40* out, It_242B40* in); /* merge_units */ extern void std_list_tCalloutPtr_end_void(It_242B40* out, char* l); extern void cLListIterator_tCalloutPtr_ctor(It_242B40* out, It_242B40* in); /* merge_units */ It_242B40 t; std_list_tCalloutPtr_end_void(&t, l); cLListIterator_tCalloutPtr_ctor(out, &t); }
static inline void End__00242B40(It_242B40* out, char* l) { EndI_(out, l); }
static inline void EraseI_(char* l, Node_242B40* n) { It_242B40 ac; It_242B40 a8; It_242B40 a4; ac.n = n; std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR(&a4, &ac); std_list_deleter_voidPtr_erase_listdeleter(&a8, l, &a4); }

#pragma opt_dead_assignments off
int cHud_ClearCallout(char* o, int* key, int id, signed char flag, int send)
{ extern void Alloc_Lock(int id); extern void EnableIntc(int id); extern void cMessage_ctor_cMessageNameR(Msg_242B40* m, void* type); extern void cNetObj_SendMessage_int_cMessageR_int_int(int a, Msg_242B40* m, int b, int c); extern void cInterfaceElement_SetText(int a, int b); extern void cIE_GOBJ_AnimateOff(int a); /* merge_units */
    Msg_242B40 m;
    It_242B40 it;
    It_242B40 b8;
    It_242B40 b4;
    int gap;
    if (g_IsMultiplayer && send) {
        cMessage_ctor_cMessageNameR(&m, D_0051EE48);
        m.vtable = D_004DE0F0;
        m.x24 = 1;
        m.key = *key;
        m.x1C = 0x40;
        m.x20 = 4;
        m.id = id;
        m.flag = flag;
        m.x49 = 0;
        cNetObj_SendMessage_int_cMessageR_int_int(0, &m, -1, -1);
        m.vtable = D_004DE0F0;
        cMessage_dtor(&m, 0);
    }
    { int* p = &gap; }
    Begin__00242B40(&b8, o + 0x6E8);
    for (it = b8; End__00242B40(&b4, o + 0x6E8), it.n != b4.n; it.n = it.n->next) {
        if (it.n->ent->key == *key && id == it.n->ent->id) {
            Ent_242B40* e;
            if (flag) {
                cAnimator_SetFrame(it.n->ent->c, 0.0f);
                cInterfaceElement_Activate(it.n->ent->c, 0);
            }
            e = it.n->ent;
            {
                if (g_ProfileLockEnabled) Alloc_Lock(9);
                g_ProfileLockDepth++;
                if (e) {
                    if (e->c)
                        cInterfaceElement_SetText(e->c, 0);
                    if (e->d)
                        cIE_GOBJ_AnimateOff(e->d);
                }
                cMemMan_Deallocate(0, e, D_004A7210, REGION_KSEL(REGION_SEL(0x55F, 0x562), 0x562));
                if (g_ProfileLockEnabled) EnableIntc(9);
                g_ProfileLockDepth--;
            }
            EraseI_(o + 0x6E8, it.n);
            return 1;
        }
    }
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_004A7210 /* merge_units */
static inline void merge_flush_func_00242B40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00242B40 */

/* merge_units: begin func_00242DD0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_base_dtor.h"

DEFINE_VTABLE_BASE_DTOR(cNetCalloutMsg_dtor, D_004DE0F0, cMessage_dtor)
static inline void merge_flush_func_00242DD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00242DD0 */

/* merge_units: begin func_00242E30 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: hud.cc. Functions are named by address
 * until real names are known.
 */


void std_list_tCalloutPtr_begin(Iter* out, PtrVec* v) {
    out->p = v->data;
}
static inline void merge_flush_func_00242E30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00242E30 */

/* merge_units: begin func_00242E40 */
#pragma push /* merge_units */
typedef struct Msg_242E40 {
    void* vt; char pad04[0x18]; int w1C; signed char kind; char pad21[3]; signed char b24; char pad25[3];
    int id; float f0; float f1; char key[16]; int a3; signed char c0; signed char c1;
} Msg_242E40;
extern int nGlobalization_GetString_charP(char* key);
#if 0 /* merge_units */
extern void cHud_SetCallout(int a0, int* a1, float f0, float f1, int text, int a3, signed char c0, signed char c1);
#endif /* merge_units */
int cHud_SetCallout(char* o, float scale, float fade, int* key, int a2, int id, int big, signed char kind); /* merge_units */


#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(Msg_242E40* m, void* type);
#endif /* merge_units */




extern char* strncpy(char*, const char*, unsigned int);
#if 0 /* merge_units */
extern void cNetObj_SendMessage_int_cMessageR_int_int(int a, Msg_242E40* m, int b, int c);
#endif /* merge_units */




extern void* cMessage_dtor(void* m, short f);



void cHud_SetCalloutLabel(int a0, int* a1, float f0, float f1, char* key, int a3, signed char c0, signed char c1, int send)
{ extern void cHud_SetCallout(int a0, int* a1, float f0, float f1, int text, int a3, signed char c0, signed char c1); extern void cMessage_ctor_cMessageNameR(Msg_242E40* m, void* type); extern void cNetObj_SendMessage_int_cMessageR_int_int(int a, Msg_242E40* m, int b, int c); /* merge_units */
    int text = nGlobalization_GetString_charP(key);
    if (text) {
        cHud_SetCallout(a0, a1, f0, f1, text, a3, c0, c1);
        if (g_IsMultiplayer && send) {
            Msg_242E40 m;
            Msg_242E40* p = &m;
            cMessage_ctor_cMessageNameR(p, D_0051EE48);
            m.b24 = 0;
            m.vt = D_004DE0F0;
            m.id = *a1;
            m.f0 = f0;
            m.f1 = f1;
            m.a3 = a3;
            m.c0 = c0;
            m.c1 = c1;
            if (key) {
                strncpy(p->key, key, 16);
            }
            m.w1C = 0x40;
            m.kind = 4;
            cNetObj_SendMessage_int_cMessageR_int_int(0, &m, -1, -1);
            m.vt = D_004DE0F0;
            cMessage_dtor(&m, 0);
        }
    }
}
static inline void merge_flush_func_00242E40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00242E40 */

/* merge_units: begin func_00242FA0 */
#pragma push /* merge_units */
#define D_004A7210 (*(char (*)[])&D_004A7210) /* merge_units */
typedef struct Ent_242FA0 { int key; float f4; int id; int c; int d; int x14; signed char x18; } Ent_242FA0;
typedef struct Node_242FA0 { struct Node_242FA0* prev; struct Node_242FA0* next; Ent_242FA0* ent; } Node_242FA0;
typedef struct It_242FA0 { Node_242FA0* n; } It_242FA0;
typedef struct Buf_242FA0 { float v[4]; } Buf_242FA0;
extern char D_004A7508[];
extern char D_004A7510[];
extern char D_004A7518[];
extern int D_004F7DAC;
extern int D_004F7DB0;
extern char D_00587D90[];
extern char D_00587DA0[];
extern char D_00587DB0[];
#if 0 /* merge_units */
void* cMemMan_Allocate(int pool, int size, char* file, int line);
#endif /* merge_units */

void* opNew_uint_int_charP_int(int size, int pool, char* file, int line);
void cObjectId_ctor_cObjectIdR(void* dst, void* src);
#if 0 /* merge_units */
void std_list_tCalloutPtr_begin(It_242FA0* out, char* l);
#endif /* merge_units */


#if 0 /* merge_units */
void std_list_tCalloutPtr_end_void(It_242FA0* out, char* l);
#endif /* merge_units */


#if 0 /* merge_units */
void cLListIterator_tCalloutPtr_ctor(It_242FA0* out, It_242FA0* in);
#endif /* merge_units */


#if 0 /* merge_units */
void std_list_tCalloutPtr_push_back(char* l, Ent_242FA0** v);
#endif /* merge_units */
ListPos * std_list_tCalloutPtr_push_back(); /* merge_units */


#if 0 /* merge_units */
void TextObj_SetWrap(float f, int h);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct X3460; /* merge_units */
#pragma pop /* merge_units */
void TextObj_SetWrap(struct X3460* t, float x); /* merge_units */


#if 0 /* merge_units */
void TextObj_SetAlign(int h, int v);
#endif /* merge_units */
void TextObj_SetAlign(HudElement* self, char value); /* merge_units */


#if 0 /* merge_units */
void TextObj_SetEllipsis(int h, int v);
#endif /* merge_units */
void TextObj_SetEllipsis(HudElement* self, char value); /* merge_units */


#if 0 /* merge_units */
int cInterfaceElement_GetTextArea(int c);
#endif /* merge_units */
int cInterfaceElement_GetTextArea(); /* merge_units */


#if 0 /* merge_units */
int cPROJECTED_GOBJ_ctor(void* self, int c, int* key);
#endif /* merge_units */
void * cPROJECTED_GOBJ_ctor(); /* merge_units */
#define cPROJECTED_GOBJ_ctor(...) ((int)cPROJECTED_GOBJ_ctor(__VA_ARGS__)) /* merge_units */


int cIE_GOBJ_ctor(void* self, int c, int* key);
#if 0 /* merge_units */
void nHud_ComputeColor(Buf_242FA0* out, float t);
#endif /* merge_units */
void nHud_ComputeColor(void*, float); /* merge_units */


int TextObj_GetLineCount(int h);
void cTextArea_SetColor(int a, char* b);
#if 0 /* merge_units */
void cInterfaceElement_SetText(int c, int a);
#endif /* merge_units */

void cInterfaceElement_SetFilterColor(int c, void* b);
void cInterfaceElement_Activate(int c, int a);
void cIE_GOBJ_SetHost(int d, Ent_242FA0* e, int id);
int cInterfaceModel_CreateInstance(int a);
void cAnimator_AnimateTo(float f, int c);

static inline void BeginI__00242FA0(It_242FA0* out, char* l) { extern void std_list_tCalloutPtr_begin(It_242FA0* out, char* l); extern void cLListIterator_tCalloutPtr_ctor(It_242FA0* out, It_242FA0* in); /* merge_units */ extern void std_list_tCalloutPtr_begin(It_242FA0* out, char* l); extern void cLListIterator_tCalloutPtr_ctor(It_242FA0* out, It_242FA0* in); /* merge_units */ It_242FA0 t; std_list_tCalloutPtr_begin(&t, l); cLListIterator_tCalloutPtr_ctor(out, &t); }
static inline void Begin__00242FA0(It_242FA0* out, char* l) { BeginI__00242FA0(out, l); }
static inline void EndI__00242FA0(It_242FA0* out, char* l) { extern void std_list_tCalloutPtr_end_void(It_242FA0* out, char* l); extern void cLListIterator_tCalloutPtr_ctor(It_242FA0* out, It_242FA0* in); /* merge_units */ extern void std_list_tCalloutPtr_end_void(It_242FA0* out, char* l); extern void cLListIterator_tCalloutPtr_ctor(It_242FA0* out, It_242FA0* in); /* merge_units */ It_242FA0 t; std_list_tCalloutPtr_end_void(&t, l); cLListIterator_tCalloutPtr_ctor(out, &t); }
static inline void End__00242FA0(It_242FA0* out, char* l) { EndI__00242FA0(out, l); }

#pragma opt_dead_assignments off
int cHud_SetCallout(char* o, float scale, float fade, int* key, int a2, int id, int big, signed char kind)
{ extern void Alloc_Lock(int id); extern void EnableIntc(int id); extern void* cMemMan_Allocate(int pool, int size, char* file, int line); extern void TextObj_SetWrap(float f, int h); extern void TextObj_SetAlign(int h, int v); extern void TextObj_SetEllipsis(int h, int v); extern void nHud_ComputeColor(Buf_242FA0* out, float t); extern void cInterfaceElement_SetText(int c, int a); /* merge_units */
    It_242FA0 it;
    Ent_242FA0* p;
    It_242FA0 b8;
    It_242FA0 b4;
    It_242FA0 e2;
    int gap;
    Buf_242FA0 buf;
    { int* q = &gap; }
#if REGION_PAL || REGION_KOR
    if (!(char*)a2 || !*(char*)a2)
        return 0;
#endif
    Begin__00242FA0(&b8, o + 0x6E8);
    for (it = b8; End__00242FA0(&b4, o + 0x6E8), it.n != b4.n; it.n = it.n->next) {
        if (it.n->ent->key == *key && id == it.n->ent->id)
            break;
    }
    End__00242FA0(&e2, o + 0x6E8);
    if (it.n == e2.n) {
        Ent_242FA0* e;
        if (g_ProfileLockEnabled) Alloc_Lock(9);
        g_ProfileLockDepth++;
        e = cMemMan_Allocate(0, 0x1C, D_004A7210, REGION_KSEL(REGION_SEL(0x505, 0x508), 0x508));
        if (g_ProfileLockEnabled) EnableIntc(9);
        g_ProfileLockDepth--;
        if (e) {
            cObjectId_ctor_cObjectIdR(e, key);
            e->f4 = scale;
            e->x18 = kind;
            if (big) {
                void* m;
                int h;
                e->c = cInterfaceModel_CreateInstance(D_004F7DB0);
                m = opNew_uint_int_charP_int(0x90, 0, D_004A7518, 0x8E);
                if (m) m = (void*)cPROJECTED_GOBJ_ctor(m, e->c, key);
                e->d = (int)m;
                h = cInterfaceElement_GetTextArea(e->c);
                if (h) {
                    TextObj_SetEllipsis(h, 1);
                    TextObj_SetAlign(h, 2);
                }
            } else {
                int h;
                if (kind) {
                    void* m;
                    e->c = cInterfaceModel_CreateInstance(D_004F7DAC);
                    m = opNew_uint_int_charP_int(0x90, 0, D_004A7510, 0x9E);
                    if (m) m = (void*)cIE_GOBJ_ctor(m, e->c, key);
                    e->d = (int)m;
                } else {
                    void* m;
                    e->c = cInterfaceModel_CreateInstance(D_004F7D90);
                    m = opNew_uint_int_charP_int(0x90, 0, D_004A7508, 0xA3);
                    if (m) m = (void*)cIE_GOBJ_ctor(m, e->c, key);
                    e->d = (int)m;
                }
                h = cInterfaceElement_GetTextArea(e->c);
                if (h) TextObj_SetWrap(1.0f, h);
            }
            e->id = id;
            if (e->c) {
                float t;
                int n;
                cInterfaceElement_SetText(e->c, a2);
                t = 10.0f;
                n = TextObj_GetLineCount(cInterfaceElement_GetTextArea(e->c));
                if (n > 1) t += (float)(n - 1);
                cAnimator_AnimateTo(t, e->c);
                cIE_GOBJ_SetHost(e->d, e, e->id);
            }
            e->x14 = 0;
        }
        p = e;
        if (p->c) cInterfaceElement_Activate(p->c, 0);
        std_list_tCalloutPtr_push_back(o + 0x6E8, &p);
    } else {
        p = it.n->ent;
        cInterfaceElement_SetText(p->c, a2);
        p->f4 = scale;
    }
    if (fade == 0.0f) {
        cInterfaceElement_SetFilterColor(p->c, D_00587D90);
    } else if (fade < 0.0f) {
        ((char*)p->c)[0x19] = 0;
        cTextArea_SetColor(*(int*)((char*)p->c + 0x74), D_00587DB0);
    } else {
        nHud_ComputeColor(&buf, fade);
        cInterfaceElement_SetFilterColor(p->c, &buf);
        cTextArea_SetColor(*(int*)((char*)p->c + 0x74), D_00587DA0);
    }
    return 1;
}
#undef D_004A7210 /* merge_units */
#undef cPROJECTED_GOBJ_ctor /* merge_units */
static inline void merge_flush_func_00242FA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00242FA0 */

/* merge_units: begin func_00243430 */
#pragma push /* merge_units */
extern ListPos* std_list_deleter_voidPtr_insert(ListPos* result, void* list, ListPos* pos, int value);

/* push_back on a list whose sentinel node is at +4. */
ListPos* std_list_tCalloutPtr_push_back(void* list, int value) {
    ListPos result;
    ListPos end;

    end.node = (char*)list + 4;
    return std_list_deleter_voidPtr_insert(&result, list, &end, value);
}
static inline void merge_flush_func_00243430(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00243430 */

/* merge_units: begin TextObj_SetWrap */
#pragma push /* merge_units */
typedef struct X3460 { char pad[0x54]; float v; } X3460;
static inline float clamp_3460(float x, float lo, float hi) { asm { max.s lo, x, lo
 min.s lo, lo, hi } return lo; }
void TextObj_SetWrap(X3460* t, float x) {
    t->v = clamp_3460(x, 0.0f, 1.0f);
}
static inline void merge_flush_TextObj_SetWrap(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end TextObj_SetWrap */

/* merge_units: begin TextObj_SetAlign */
#pragma push /* merge_units */
extern void cGOBJ_ReceiveDamage();
extern void cGOBJ_CriticalNextFrame();
extern void cGOBJ_UpdateMotion();
extern void cGOBJ_CriticalUpdateMotion();
extern void cGOBJ_Die();
extern void cGOBJ_Disable();
extern void cGOBJ_IsEnabled();
extern void cGOBJ_Enable();
extern void cGOBJ_Activate();
extern void cGOBJ_CreateXform();
extern void cGOBJ_ScriptGetRealObj();
extern void cGOBJ_getSOBJClassId();
extern void cGOBJ_ScriptHandleMessage();
extern void cSystem_ScriptGetObjectId();
extern void cSystem_SendCreated();
extern void cSystem_NetEnable();
extern void cSystem_NetDisable();
extern void cSystem_IsDeliverable();
extern void cGOBJ_GetFloorPlane();
extern void cGOBJ_GetBBox();
extern void cGOBJ_GetMovementState_140E90();
extern void cGOBJ_GetHealthState();
extern void cGOBJ_IsGeneratorCreated();
extern void cGOBJ_GetTargetPosition();
extern void cGOBJ_GetLosPosition();
extern void cGOBJ_HasHeadset();
extern void cGOBJ_SetStatus();
extern void cGOBJ_GetStatus();
extern void cGOBJ_GetChildList_void();
extern void cGOBJ_GetChildList_void_2();
extern void cGOBJ_ScaleBBox();
extern void cGOBJ_GetTargetPriority();
extern void cGOBJ_GetMovementState();
extern void cGOBJ_GetSubTargetAimAdjust();
extern void cGOBJ_GetNumSubTargets();
extern void cGOBJ_IsAimed();
extern void cGOBJ_InitNetwork();
extern void cGOBJ_IsNetworked();
extern void cGOBJ_CheckBullet();
extern void cIE_GOBJ_Render();
extern void cGOBJ_GetTransform_ForFloorTravel();
extern void cGOBJ_GetCameraCollisionReferencePoint();
extern void cGOBJ_GetTransform_ForCameraTracking();
extern void cGOBJ_GetTransform_ForTeleporting();
extern void cGOBJ_GetCenterOfMass();
extern void cGOBJ_GetActivationPoint();
extern void cGOBJ_v35();
extern void cGOBJ_GetMatrix();
extern void cGOBJ_SetTranslation_ResetPhysics();
extern void cGOBJ_SetRotation_ResetPhysics();
extern void cGOBJ_SetTransform_ResetPhysics();
extern void cGOBJ_ApplyTranslation();
extern void cGOBJ_ApplyLocalRotation();
extern void cGOBJ_ApplyTransform();
extern void cGOBJ_SetTranslation();
extern void cGOBJ_SetRotation();
extern void cGOBJ_SetTransform();
extern void cGOBJ_Deactivate();
extern void cGOBJ_NetDeactivate();
extern void cGOBJ_NetActivate();
extern void cGOBJ_Load();
extern void cGOBJ_Init();
extern void cGOBJ_ProcessMessage();
extern void cGOBJ_HandleMessage();
extern void cPROJECTED_GOBJ_dtor();
extern void cPROJECTED_GOBJ_UpdatePosition();
extern void cIE_GOBJ_NextFrame();
void * const D_004E0240[72] = { (void*)0x0, (void*)0x0, (void*)cPROJECTED_GOBJ_dtor, (void*)cGOBJ_HandleMessage, (void*)cSystem_ScriptGetObjectId, (void*)cGOBJ_ScriptGetRealObj, (void*)cGOBJ_IsNetworked, (void*)cSystem_SendCreated, (void*)cGOBJ_NetActivate, (void*)cGOBJ_NetDeactivate, (void*)cSystem_NetEnable, (void*)cSystem_NetDisable, (void*)cSystem_IsDeliverable, (void*)cGOBJ_getSOBJClassId, (void*)cGOBJ_ScriptHandleMessage, (void*)cGOBJ_ProcessMessage, (void*)cGOBJ_Init, (void*)cGOBJ_Load, (void*)cIE_GOBJ_NextFrame, (void*)cGOBJ_CriticalNextFrame, (void*)cGOBJ_UpdateMotion, (void*)cGOBJ_CriticalUpdateMotion, (void*)cIE_GOBJ_Render, (void*)cGOBJ_Activate, (void*)cGOBJ_Deactivate, (void*)cGOBJ_Enable, (void*)cGOBJ_Disable, (void*)cGOBJ_IsEnabled, (void*)cGOBJ_HasHeadset, (void*)cGOBJ_SetStatus, (void*)cGOBJ_GetStatus, (void*)cGOBJ_IsGeneratorCreated, (void*)cGOBJ_GetChildList_void_2, (void*)cGOBJ_GetChildList_void, (void*)cGOBJ_GetBBox, (void*)cGOBJ_ScaleBBox, (void*)cGOBJ_CreateXform, (void*)cGOBJ_SetTransform, (void*)cGOBJ_SetRotation, (void*)cGOBJ_SetTranslation, (void*)cGOBJ_ApplyTransform, (void*)cGOBJ_ApplyLocalRotation, (void*)cGOBJ_ApplyTranslation, (void*)cGOBJ_SetTransform_ResetPhysics, (void*)cGOBJ_SetRotation_ResetPhysics, (void*)cGOBJ_SetTranslation_ResetPhysics, (void*)cGOBJ_GetTargetPriority, (void*)cGOBJ_GetLosPosition, (void*)cGOBJ_GetTargetPosition, (void*)cGOBJ_GetMovementState, (void*)cGOBJ_GetMovementState_140E90, (void*)cGOBJ_GetSubTargetAimAdjust, (void*)cGOBJ_GetNumSubTargets, (void*)cGOBJ_IsAimed, (void*)cGOBJ_GetMatrix, (void*)cGOBJ_v35, (void*)cGOBJ_GetActivationPoint, (void*)cGOBJ_GetCenterOfMass, (void*)cGOBJ_GetTransform_ForTeleporting, (void*)cGOBJ_GetTransform_ForCameraTracking, (void*)cGOBJ_GetCameraCollisionReferencePoint, (void*)cGOBJ_GetTransform_ForFloorTravel, (void*)cGOBJ_GetFloorPlane, (void*)cGOBJ_InitNetwork, (void*)cGOBJ_ReceiveDamage, (void*)cGOBJ_CheckBullet, (void*)cGOBJ_GetHealthState, (void*)cGOBJ_Die, (void*)cPROJECTED_GOBJ_UpdatePosition, (void*)0x0, (void*)0x0, (void*)0x0 };
#if 0 /* merge_units */
extern void* cIE_GOBJ_ctor(void* self, int a1, int a2);
#endif /* merge_units */



void TextObj_SetAlign(HudElement* self, char value) {
    self->unk10 = value;
}

void TextObj_SetEllipsis(HudElement* self, char value) {
    self->unk5B = value;
}

int cInterfaceElement_GetTextArea(HudElement* self) {
    return self->unk74;
}

/* Constructor: base constructor cIE_GOBJ_ctor, then vtable 0x004E0240. */
void* cPROJECTED_GOBJ_ctor(void* self, int a1, int a2) { extern void* cIE_GOBJ_ctor(void* self, int a1, int a2); /* merge_units */
    cIE_GOBJ_ctor(self, a1, a2);
    *(void**)self = ((char*)D_004E0240);
    return self;
}
static inline void merge_flush_TextObj_SetAlign(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end TextObj_SetAlign */

/* merge_units: begin func_002434F0 */
#pragma push /* merge_units */
/* best cHud_UpdateEdgeCallouts: score 116 (0xb88 vs 0xb80) - draft d37 */
#pragma cplusplus on
#pragma inline_depth(10)
struct Vec4_H;
struct M4_H;
extern "C" {
float cVector_X_void(Vec4_H* v);
float cVector_Y_void(Vec4_H* v);
float cVector_Z_void(Vec4_H* v);
void cMatrix_SetWithAxisAngle(M4_H* m, float x, float y, float z, float a);
}

struct V4_H {
    float x, y, z, w;
    V4_H() {}
    V4_H(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    V4_H(const V4_H& o) { V4_H* d = this; const V4_H* s = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(d), "r"(s) : "memory"); }
    V4_H& operator=(const V4_H& o) { V4_H* d = this; const V4_H* s = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=&r"(t) : "r"(s), "r"(d) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct V4C_H : V4_H { V4C_H(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; } };
struct Vec4_H { float x, y, z, w; };
struct Row_H { float x, y, z, w; } __attribute__((aligned(16)));
struct M4_H {
    Row_H r[4];
    M4_H() {}
    M4_H(const M4_H& o) { M4_H* d = this; __int128 t0; __int128 t1; const M4_H* s = &o; asm volatile("lq %0,0(%2)\n\tlq %1,16(%2)\n\tsq %0,0(%3)\n\tlq %0,32(%2)\n\tsq %1,16(%3)\n\tlq %1,48(%2)\n\tsq %0,32(%3)\n\tsq %1,48(%3)" : "=&r"(t0), "=&r"(t1) : "r"(s), "r"(d) : "memory"); }
} __attribute__((aligned(16)));
struct Rect_H { float x, y, w, h; };
struct Pt_H { float x, y; Pt_H() {} Pt_H(float a, float b) { x = a; y = b; } };
struct Word_H { int value; };

class String_H {
public:
    String_H(const char* s);
    ~String_H();
    const char* CStr();
    char pad[0xC];
};

static inline V4_H Xf2_H(const M4_H* m, const V4_H& v0) {
    V4_H v; V4_H* p;
    { V4_H* d = &v; const V4_H* s = &v0; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(d), "r"(s) : "memory"); }
    p = &v;
    asm volatile("lqc2 vf8, 0x0(%0)\n\tlqc2 vf4, 0x0(%1)\n\tlqc2 vf5, 0x10(%1)\n\tlqc2 vf6, 0x20(%1)\n\tlqc2 vf7, 0x30(%1)\n\tvmulax.xyzw ACC, vf4, vf8x\n\tvmadday.xyzw ACC, vf5, vf8y\n\tvmaddaz.xyzw ACC, vf6, vf8z\n\tvmaddw.xyzw vf12, vf7, vf8w\n\tsqc2 vf12, 0x0(%0)" : : "r"(p), "r"(m) : "memory");
    return *p;
}
static inline V4_H Xf_H(const M4_H* m, const V4_H& v0) { return Xf2_H(m, v0); }
static inline V4_H Xf3_H(const M4_H* m, const V4_H& v0) { return Xf_H(m, v0); }
static inline V4_H Xf4_H(const M4_H* m, const V4_H& v0) { return Xf3_H(m, v0); }
static inline M4_H MMul_H(const M4_H* a, const M4_H* b) {
    M4_H r;
    asm volatile("lqc2 vf4, 0x0(%1)\n\tlqc2 vf5, 0x10(%1)\n\tlqc2 vf6, 0x20(%1)\n\tlqc2 vf7, 0x30(%1)\n\tlqc2 vf8, 0x0(%2)\n\tlqc2 vf9, 0x10(%2)\n\tlqc2 vf10, 0x20(%2)\n\tlqc2 vf11, 0x30(%2)\n\t"
        "vmulax.xyzw ACC, vf4, vf8x\n\tvmadday.xyzw ACC, vf5, vf8y\n\tvmaddaz.xyzw ACC, vf6, vf8z\n\tvmaddw.xyzw vf12, vf7, vf8w\n\t"
        "vmulax.xyzw ACC, vf4, vf9x\n\tvmadday.xyzw ACC, vf5, vf9y\n\tvmaddaz.xyzw ACC, vf6, vf9z\n\tvmaddw.xyzw vf13, vf7, vf9w\n\t"
        "vmulax.xyzw ACC, vf4, vf10x\n\tvmadday.xyzw ACC, vf5, vf10y\n\tvmaddaz.xyzw ACC, vf6, vf10z\n\tvmaddw.xyzw vf14, vf7, vf10w\n\t"
        "vmulax.xyzw ACC, vf4, vf11x\n\tvmadday.xyzw ACC, vf5, vf11y\n\tvmaddaz.xyzw ACC, vf6, vf11z\n\tvmaddw.xyzw vf15, vf7, vf11w\n\t"
        "sqc2 vf12, 0x0(%0)\n\tsqc2 vf13, 0x10(%0)\n\tsqc2 vf14, 0x20(%0)\n\tsqc2 vf15, 0x30(%0)" : : "r"(&r), "r"(a), "r"(b) : "memory");
    return r;
}
static inline V4_H Sub_H(const V4_H& a, const V4_H& b) {
    V4_H r;
    asm volatile("lqc2 vf1, 0x0(%1)\n\tlqc2 vf2, 0x0(%2)\n\tvsub.xyzw vf1, vf1, vf2\n\tsqc2 vf1, 0x0(%0)" : : "r"(&r), "r"(&a), "r"(&b) : "memory");
    return r;
}
static inline void Nrm_H(V4_H& v) {
    asm volatile("lqc2 vf1, 0x0(%0)\n\tvmul.xyz vf2, vf1, vf1\n\tvmulax.w ACC, vf0, vf2x\n\tvmadday.w ACC, vf0, vf2y\n\tvmaddz.w vf3, vf0, vf2z\n\tvrsqrt Q, vf0w, vf3w\n\tvwaitq\n\tvmulq.xyz vf1, vf1, Q\n\tsqc2 vf1, 0x0(%0)" : : "r"(&v) : "memory");
}
static inline V4_H Crs_H(const V4_H& a, const V4_H& b) {
    V4_H r;
    asm volatile("lqc2 vf1, 0x0(%1)\n\tlqc2 vf2, 0x0(%2)\n\tvopmula.xyz ACC, vf1, vf2\n\tvopmsub.xyz vf3, vf2, vf1\n\tvsubw.w vf3, vf0, vf0w\n\tsqc2 vf3, 0x0(%0)" : : "r"(&r), "r"(&a), "r"(&b) : "memory");
    return r;
}
static inline float Dot_H(const V4_H& a0, const V4_H& b0) {
    const V4_H* a = &a0;
    const V4_H* b = &b0;
    float ret = 0.0f;
    int rv0;
    asm {
        lqc2 vf1, 0x0(a)
        lqc2 vf2, 0x0(b)
        vmul.xyzw vf3, vf1, vf2
        mtsah zero, 0x6
        vmulax.w ACC, vf0, vf3x
        vmadday.w ACC, vf0, vf3y
        vmaddz.w vf4, vf0, vf3z
        qmfc2.ni rv0, vf4
        qfsrv rv0, rv0, rv0
        mtc1 rv0, ret
    }
    return ret;
}static inline float Clamp_H(float x, float lo, float hi) { float r = 0.0f; __asm__ volatile("max.s %0, %1, %2; min.s %0, %0, %3" : "=f"(r) : "f"(x), "f"(lo), "f"(hi)); return r; }

struct AxI_H { int x, y, z, w; AxI_H(int a, int b, int c, int d) { x = a; y = b; z = c; w = d; } };
static inline void Rot_H(M4_H* m, const AxI_H& ax, float a) {
    float x = cVector_X_void((Vec4_H*)&ax);
    float y = cVector_Y_void((Vec4_H*)&ax);
    cMatrix_SetWithAxisAngle(m, x, y, cVector_Z_void((Vec4_H*)&ax), a);
}

extern "C" unsigned char PointInRect(Pt_H* p, Rect_H* r);
static inline unsigned char OnScr_H(const V4_H& p, Rect_H* r) {
    Pt_H pt(p.x, p.y);
    return PointInRect(&pt, r);
}

class Node3D_H {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void Update();
    char pad4[0xC];
    M4_H mtx;
    unsigned char b50;
};
struct Cam_H { char pad[0x50]; Node3D_H* node; char pad54[0xC]; float fov; };
class Obj_H {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45();
    virtual V4_H GetPos(int id);
};
struct Font_H { char pad[0xD0]; struct Glyph_H* fD0; };
struct Glyph_H { float f0; float f4; };
struct Text_H { char pad[0x14]; char name[0xC]; int f20; char pad24[0x30]; float f54; };
struct Sprite_H {
    char pad0[4];
    float f4, f8, fC, f10;
    unsigned char b14;
    char pad15[3];
    unsigned char b18;
    char pad19[0x70 - 0x19];
    Font_H* f70;
    Text_H* f74;
};
struct Marker_H { char pad[0x60]; Sprite_H* f60; char pad64[0xC]; V4_H pos; };
struct Ent_H { char pad[8]; int id; Sprite_H* sprite; Marker_H* marker; float dist; unsigned char b18; };
struct Node_H { Node_H* prev; Node_H* next; Ent_H* data; };
struct Str_H { char pad[0xC]; };
extern "C" { void std_basic_string_char_char_traits_char_ctor_basicstringR(Str_H* s, const char* c); const char* std_basic_string_char_char_traits_char_c_str(Str_H* s); void* String_Dtor(void* s, short f); }
struct Hud_H { char pad[0x40]; float f40, f44, f48, f4C; char pad50[0x6E8 - 0x50]; char list[4]; };

extern "C" {
extern int D_00538200;
extern int D_00538204;
extern int D_004F7DA0[];
void std_list_deleter_voidPtr_begin_void_2(Word_H* w, void* l);
int* std_list_tCalloutPtr_generic_iterator_1_ctor(int* dst, int value);
#if 0 /* merge_units */
void std_list_tCalloutPtr_end_void_2(Word_H* w, void* l);
#endif /* merge_units */
struct IterRet; /* merge_units */
struct IterContainer; /* merge_units */
void std_list_tCalloutPtr_end_void_2(IterRet* out, IterContainer* c); /* merge_units */
namespace mu_func_002434F0 { extern "C" void std_list_tCalloutPtr_end_void_2(Word_H* w, void* l); } /* merge_units */
#define std_list_tCalloutPtr_end_void_2 mu_func_002434F0::std_list_tCalloutPtr_end_void_2 /* merge_units */




#if 0 /* merge_units */
Word_H* cConstLListIterator_tCalloutPtr_ctor(Word_H* dst, Word_H* src);
#endif /* merge_units */
Word* cConstLListIterator_tCalloutPtr_ctor(Word* dst, Word* src); /* merge_units */
namespace mu_func_002434F0 { extern "C" Word_H* cConstLListIterator_tCalloutPtr_ctor(Word_H* dst, Word_H* src); } /* merge_units */
#define cConstLListIterator_tCalloutPtr_ctor mu_func_002434F0::cConstLListIterator_tCalloutPtr_ctor /* merge_units */




unsigned char PointInRect(Pt_H* p, Rect_H* r);
#if 0 /* merge_units */
Obj_H* nGobjManager_LookupGOBJ_cObjectIdR(Ent_H* e);
#endif /* merge_units */
namespace mu_func_002434F0 { extern "C" Obj_H* nGobjManager_LookupGOBJ_cObjectIdR(Ent_H* e); } /* merge_units */
#define nGobjManager_LookupGOBJ_cObjectIdR mu_func_002434F0::nGobjManager_LookupGOBJ_cObjectIdR /* merge_units */

int cLList_cCAMERA_GOBJPtr_Size_2(void* l);
#if 0 /* merge_units */
Cam_H** cLList_cCAMERA_GOBJPtr_Front(void* l);
#endif /* merge_units */
namespace mu_func_002434F0 { extern "C" Cam_H** cLList_cCAMERA_GOBJPtr_Front(void* l); } /* merge_units */
#define cLList_cCAMERA_GOBJPtr_Front mu_func_002434F0::cLList_cCAMERA_GOBJPtr_Front /* merge_units */

float Libc_Tanf(float);
float Libc_Atanf(float);
float Math_Acos(float);
#if 0 /* merge_units */
int TextObj_GetLineCount(Text_H* t);
#endif /* merge_units */
namespace mu_func_002434F0 { extern "C" int TextObj_GetLineCount(Text_H* t); } /* merge_units */
#define TextObj_GetLineCount mu_func_002434F0::TextObj_GetLineCount /* merge_units */


int cFont_GetCharH(int a);
#if 0 /* merge_units */
Sprite_H* cInterfaceModel_CreateInstance(int a);
#endif /* merge_units */
namespace mu_func_002434F0 { extern "C" Sprite_H* cInterfaceModel_CreateInstance(int a); } /* merge_units */
#define cInterfaceModel_CreateInstance mu_func_002434F0::cInterfaceModel_CreateInstance /* merge_units */


void cTextArea_SetText(Text_H* t, const char* s);
#if 0 /* merge_units */
void cInterfaceElement_Destroy(Sprite_H* s);
#endif /* merge_units */
int cInterfaceElement_Destroy(int); /* merge_units */
namespace mu_func_002434F0 { extern "C" void cInterfaceElement_Destroy(Sprite_H* s); } /* merge_units */
#define cInterfaceElement_Destroy mu_func_002434F0::cInterfaceElement_Destroy /* merge_units */




#if 0 /* merge_units */
void cInterfaceElement_SetFilterColor(Sprite_H* s, void* p);
#endif /* merge_units */
namespace mu_func_002434F0 { extern "C" void cInterfaceElement_SetFilterColor(Sprite_H* s, void* p); } /* merge_units */
#define cInterfaceElement_SetFilterColor mu_func_002434F0::cInterfaceElement_SetFilterColor /* merge_units */




void cInterfaceElement_SetLocation(Sprite_H* s, V4_H* p);
}

static inline void SetP_H(Marker_H* m, V4_H p) { m->pos = p; }
static inline void SetP2_H(Marker_H* m, const V4_H& p) { m->pos = V4_H(p); }
static inline void SetP3_H(Marker_H* m, const V4_H& p) { V4_H t(p); m->pos = t; }
extern "C" void cHud_UpdateEdgeCallouts(Hud_H* self)
{
    float w;
    float hw;
    float nhw;
    float h;
    float hh;
    float nhh;
    Rect_H rect;
    Word_H it; Word_H e2; int r; Word_H tmp; Word_H e;

    w = (float)D_00538200;
    hw = w / 2.0f;
    h = (float)D_00538204;
    hh = h / 2.0f;
    nhw = -hw;
    nhh = -hh;

    rect.w = w;
    rect.h = h;
    rect.x = nhw;
    rect.y = nhh;
    std_list_deleter_voidPtr_begin_void_2(&tmp, self->list);
    std_list_tCalloutPtr_generic_iterator_1_ctor(&r, tmp.value);
    for (it.value = r; std_list_tCalloutPtr_end_void_2(&e, self->list), cConstLListIterator_tCalloutPtr_ctor(&e2, &e), it.value != e2.value; it.value = (int)((Node_H*)it.value)->next) {
        Ent_H* ent = ((Node_H*)it.value)->data;
        if (ent->marker && ent->sprite && ent->b18 && ent->sprite->b18) {
            V4_H pos = ent->marker->pos;

            if (!(pos.z < 0.0f)) {
                if (OnScr_H(pos, &rect)) goto clamp;
            }
            {
                Obj_H* o = nGobjManager_LookupGOBJ_cObjectIdR(ent);
                Cam_H* cam;
                Node3D_H* node;
                float fov;
                float dist;
                float vfov;
                if (!o) continue;
                cam = cLList_cCAMERA_GOBJPtr_Size_2(g_CameraObject) ? *cLList_cCAMERA_GOBJPtr_Front(g_CameraObject) : 0;
                node = cam->node;
                if (node->b50) node->Update();
                {
                M4_H* mtx = &node->mtx;
                fov = cam->fov;
                dist = (w / 2.0f) / Libc_Tanf(fov);
                vfov = Libc_Atanf((h / 2.0f) / dist);
                {
                V4_H campos(*(V4_H*)&mtx->r[3]);
                V4_H tgt(o->GetPos(ent->id));
                    float ang = 0.0f;
                    float sign;
                    V4_H a = Xf4_H(mtx, V4C_H(0.0f, 1.0f, 0.0f, 0.0f));
                    V4_H d = Sub_H(tgt, campos);
                    a.z = d.z = 0.0f;
                    Nrm_H(a);
                    Nrm_H(d);
                    V4_H c = Crs_H(a, d);
                    sign = Dot_H(c, V4C_H(0.0f, 0.0f, 1.0f, 0.0f));
                    ang = Math_Acos(Dot_H(d, a));
                    if (ang < fov) {
                        float x = dist * Libc_Tanf(ang);
                        pos.x = (sign > 0.0f) ? -x : x;
                    } else {
                        pos.x = (sign > 0.0f) ? nhw : hw;
                    }
                    ang *= (sign > 0.0f) ? 1.0f : -1.0f;
                    {
                        M4_H rot;
                        Rot_H(&rot, AxI_H(0, 0, 0x3F800000, 0), ang);
                        {
                            M4_H m2 = MMul_H(&rot, mtx);
                            V4_H a2 = Xf4_H(&m2, V4C_H(0.0f, 1.0f, 0.0f, 0.0f));
                            V4_H d2 = Sub_H(tgt, campos);

                            float sign2;
                            float ang2;
                            Nrm_H(a2);
                            Nrm_H(d2);
                            V4_H c2 = Crs_H(a2, d2);
                            sign2 = Dot_H(c2, Xf3_H(&m2, V4C_H(1.0f, 0.0f, 0.0f, 0.0f)));
                            ang2 = Math_Acos(Dot_H(d2, a2));
                            if (ang2 < vfov) {
                                float y = dist * Libc_Tanf(ang2);
                                y = (sign2 <= 0.0f) ? -y : y;
                                pos.y = y;
                            } else {
                                pos.y = (sign2 <= 0.0f) ? nhh : hh;
                            }
                        }
                    }
                }
                }
            }
clamp:
            {
                unsigned char cur;
                Rect_H sz;
                Sprite_H* sp;
                Text_H* t;
                int dir;
                int i;
                bool clip;
                float lim;
                sz.x = self->f40;
                sz.y = self->f44;
                sz.w = self->f48;
                sz.h = self->f4C;
                sp = ent->marker->f60;
                t = sp->f74;
                if (t) {
                    Glyph_H* g;
                    int k = t->f20;
                    if (k) {
                        g = sp->f70->fD0;
                        float top = g->f4 - (float)(TextObj_GetLineCount(t) * cFont_GetCharH(k));
                        if (top < sz.y) {
                            float dd = sz.y - top;
                            sz.y -= dd;
                            sz.h += dd;
                        }
                    }
                }
                dir = 3;
                for (i = 0; i < 4; i++) {
                    Font_H* fv = ent->sprite->f70; if ((Font_H*)D_004F7DA0[i] == fv) {
                        cur = i;
                        break;
                    }
                }
                clip = 0;
                if (pos.x + sz.x < nhw) {
                    pos.x = nhw - sz.x;
                    dir = 0;
                    clip = 1;
                }
                if (!(pos.x < hw)) {
                    dir = 1;
                    clip = 1;
                    pos.x = (hw - sz.w) - sz.x;
                }
                if (!(sz.h + (pos.y + sz.y) <= hh)) {
                    if ((unsigned char)dir) dir = 2;
                    clip = 1;
                    pos.y = (hh - sz.h) - sz.y;
                }
                lim = 112.0f + nhh;
                if (pos.y + sz.y < lim) {
                    if ((unsigned char)dir) dir = 3;
                    clip = 1;
                    pos.y = lim - sz.y;
                }
                if (!clip || ent->dist <= 3600.0f) {
                    pos.z = 10.0f;
                    if ((unsigned char)dir != cur) {
                        Sprite_H* old = ent->sprite;
                        Str_H name;
                        std_basic_string_char_char_traits_char_ctor_basicstringR(&name, old->f74->name);
                        ent->sprite = cInterfaceModel_CreateInstance(D_004F7DA0[(unsigned char)dir]);
                        cTextArea_SetText(ent->sprite->f74, std_basic_string_char_char_traits_char_c_str(&name));
                        Sprite_H* ss = ent->sprite; Text_H* h74 = ss->f74; h74->f54 = Clamp_H(1.0f, 0.0f, 1.0f);
                        {
                            Sprite_H* ns = ent->sprite;
                            ns->f4 = old->f4;
                            ns->f8 = old->f8;
                            ns->fC = old->fC;
                            ns->f10 = old->f10;
                            ns->b14 = old->b14;
                        }
                        cInterfaceElement_Destroy(old);
                        { Marker_H* m6; Sprite_H* s6; s6 = ent->sprite; m6 = ent->marker; m6->f60 = s6; }
                        cInterfaceElement_SetFilterColor(ent->sprite, D_00587D90);
                        String_Dtor(&name, 0);
                    }
                    SetP_H(ent->marker, pos);

                    cInterfaceElement_SetLocation(ent->marker->f60, &pos);
                }
            }
        }
    }
}
#undef std_list_tCalloutPtr_end_void_2 /* merge_units */
#undef cConstLListIterator_tCalloutPtr_ctor /* merge_units */
#undef nGobjManager_LookupGOBJ_cObjectIdR /* merge_units */
#undef cLList_cCAMERA_GOBJPtr_Front /* merge_units */
#undef TextObj_GetLineCount /* merge_units */
#undef cInterfaceModel_CreateInstance /* merge_units */
#undef cInterfaceElement_Destroy /* merge_units */
#undef cInterfaceElement_SetFilterColor /* merge_units */
static inline void merge_flush_func_002434F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002434F0 */

/* merge_units: begin func_00244070 */
#pragma push /* merge_units */
Word* cConstLListIterator_tCalloutPtr_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}
static inline void merge_flush_func_00244070(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00244070 */

/* merge_units: begin func_00244080 */
#pragma push /* merge_units */
#include "iter_return_copy.h"

/* Return the end iterator. */
DEFINE_ITER_END(std_list_tCalloutPtr_end_void_2)
static inline void merge_flush_func_00244080(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00244080 */

/* merge_units: begin func_002440B0 */
#pragma push /* merge_units */
/* Stores value into *dst; volatile mirrors the original stack temporary. */
int* std_list_tCalloutPtr_generic_iterator_1_ctor(int* dst, int value) {
    volatile int tmp = value;

    *dst = tmp;
    return dst;
}
static inline void merge_flush_func_002440B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002440B0 */

/* merge_units: begin func_002440D0 */
#pragma push /* merge_units */
typedef struct Vec4_002440D0 { float v[4]; } Vec4_002440D0;
typedef struct Obj { char pad[0x10]; float m[4][4]; } Obj;
extern Vec4_002440D0 cInterfaceModel_GetBounds(int a, float b);

void Hud_InitCalloutRects(Obj* p)
{
    int i;
    Vec4_002440D0 v;
    for (i = 0; i < 4; i++) {
        v = cInterfaceModel_GetBounds(D_004F7DA0[i], 10.0f);
        p->m[i][0] = v.v[0];
        p->m[i][1] = v.v[1];
        p->m[i][2] = v.v[2];
        p->m[i][3] = v.v[3];
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002440D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002440D0 */

/* merge_units: begin func_00244180 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void cAnimator_AnimateTo(void* p, float x);
#endif /* merge_units */


typedef struct D6Hud { char pad[0x70]; void* meter; } D6Hud;
void cHud_SetArmor(D6Hud* hud, int cur, int max)
{ extern void cAnimator_AnimateTo(void* p, float x); /* merge_units */
    if (hud->meter) {
        cAnimator_AnimateTo(hud->meter, 45.0f * (((float)max - (float)cur) / (float)max));
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00244180(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00244180 */

/* merge_units: begin func_002441E0 */
#pragma push /* merge_units */
typedef struct H_2441E0 { char pad[0x6C]; void* widget; } H_2441E0;
#if 0 /* merge_units */
extern void cAnimator_AnimateTo(void* w, float v);
#endif /* merge_units */





void cHud_SetHealth(H_2441E0* h, int cur, int max) { extern void cAnimator_AnimateTo(void* w, float v); /* merge_units */
    if (h->widget != 0) {
        cAnimator_AnimateTo(h->widget, 45.0f * (((float)max - (float)cur) / (float)max));
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002441E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002441E0 */

/* merge_units: begin func_00244240 */
#pragma push /* merge_units */
#if 0 /* merge_units */
void cHud_ClearTarget(int arg0); /* gsynth: defined below */
#endif /* merge_units */
void cHud_ClearTarget(); /* merge_units */




#if 0 /* merge_units */
extern void cHud_ClearTarget(int);
#endif /* merge_units */
void cHud_ClearTarget(); /* merge_units */





extern void HudLockTracker_Changed(int);

void cHud_ClearTargetNow(int a0) {
    int s0;
    int cond;

    s0 = a0;
    a0 = *(int*)((char*)a0 + 100);
    cond = a0 == 0;
    if (cond) goto L00244268;
    HudLockTracker_Changed(a0);
L00244268:;
    a0 = s0;
    cHud_ClearTarget(a0);
    goto ret;
ret:;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00244240(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00244240 */

/* merge_units: begin func_00244280 */
#pragma push /* merge_units */
int cInterfaceElement_Destroy(int);
int cIE_GOBJ_AnimateOff(int);

#pragma opt_common_subs off
void cHud_ClearTarget(int arg0) {
    int temp_a0;
    int temp_a0_2;

    temp_a0 = F_(arg0, 0x68, int);
    if (temp_a0 != 0) {
        if (F_(arg0, 0x64, int) == 0) {
            cInterfaceElement_Destroy(temp_a0);
        }
        F_(arg0, 0x68, int) = 0;
    }
    temp_a0_2 = F_(arg0, 0x64, int);
    if (temp_a0_2 != 0) {
        cIE_GOBJ_AnimateOff(temp_a0_2);
        F_(arg0, 0x64, int) = 0;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00244280(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00244280 */

/* merge_units: begin func_002442E0 */
#pragma push /* merge_units */
typedef struct Obj_42E0 { char pad[0x68]; void* p68; } Obj_42E0;
typedef struct Buf_42E0 { float v[4]; } Buf_42E0;
#if 0 /* merge_units */
extern void nHud_ComputeColor(Buf_42E0* out, float t);
#endif /* merge_units */


#if 0 /* merge_units */
extern void cInterfaceElement_SetFilterColor(void* p, Buf_42E0* b);
#endif /* merge_units */




#if 0 /* merge_units */
extern void cAnimator_SetFrame(void* p, float f);
#endif /* merge_units */



void cHud_SetToHit(Obj_42E0* o, float t) { extern void nHud_ComputeColor(Buf_42E0* out, float t); extern void cInterfaceElement_SetFilterColor(void* p, Buf_42E0* b); extern void cAnimator_SetFrame(void* p, float f); /* merge_units */
    Buf_42E0 b;
    if (o->p68) {
        nHud_ComputeColor(&b, 1.0f - t);
        cInterfaceElement_SetFilterColor(o->p68, &b);
        if (t < 0.95f) cAnimator_SetFrame(o->p68, 15.0f * t);
        else cAnimator_SetFrame(o->p68, 15.0f);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002442E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002442E0 */
