/*
 * SFOGame/Source/GuiAgentModify: 13 files, 003428D0-003437C0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003428D0 */
#pragma push /* merge_units */
#include "types.h"

#pragma cplusplus on
#pragma inline_depth(8)

/* Camera preset blend: eases the current camera preset toward the selected table entry. */

extern "C" {
float BlendFloat(float* p, float a, float b);
float BlendRot(float target, float cur, float* maxStep);
}
struct Fl { float v; Fl& operator=(const Fl& o) { v = o.v; return *this; } operator float() const { return v; } Fl& operator=(float x) { v = x; return *this; } };
struct CamE {
    char name[16];
    int id;
    Fl f0, f1, f2, f3, f4, f5, f6;
};
struct CamMgr { char pad[0x11C10]; CamE e[1]; };
extern "C" CamMgr g_AgentPartCache;
struct CamOwner { char pad[0x2E10]; signed char sel[8]; };
struct CamT {
    char pad0[0x8C];
    CamOwner* owner;
    char pad90[0xA0 - 0x90];
    CamE cur;
    char padD0[0xE0 - 0xD0];
    int c0;
    char padE4[0xF0 - 0xE4];
    int d0;
    char padF4[0x10D - 0xF4];
    signed char ed;
};
static inline void GetE(CamT* t, CamE& o) {
    if (t->d0 == 0) o = g_AgentPartCache.e[t->owner->sel[t->ed]];
    else o = g_AgentPartCache.e[0];
}

extern "C" void GuiAgentModify_BlendMenOnOff(CamT* t)
{
    if (t->c0) {
        float acc = 0.0f;
        CamE e; GetE(t, e);
        t->cur.f0 = BlendFloat(&acc, e.f0, t->cur.f0);
        t->cur.f1 = BlendFloat(&acc, e.f1, t->cur.f1);
        t->cur.f2 = BlendFloat(&acc, e.f2, t->cur.f2);
        t->cur.f3 = BlendFloat(&acc, e.f3, t->cur.f3);
        t->cur.f4 = BlendRot(e.f4, t->cur.f4, &acc);
        t->cur.f5 = BlendRot(e.f5, t->cur.f5, &acc);
        t->cur.f6 = BlendRot(e.f6, t->cur.f6, &acc);
        t->c0++;
        if (acc < 0.0001f) {
            t->c0 = 0;
            GetE(t, t->cur);
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003428D0(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_003428D0 */

/* merge_units: begin func_00342CD0 */
#pragma push /* merge_units */
extern int g_Pad0HeldMask;

typedef struct Obj {
    char pad0[0xCC];
    float angle;
    char padD0[0xE0 - 0xD0];
    int locked;
} Obj;

void GuiWidget_onAdvanceTime(Obj *o, float dt);

#pragma push
#pragma opt_propagation off
void GuiAgentModify_onAdvanceTime(Obj *o, float dt)
{
    int flags;
    float step;
    GuiWidget_onAdvanceTime(o, dt);
    flags = g_Pad0HeldMask;
    step = 3.1415927f * (dt / 30.0f);
    if (o->locked == 0) {
        if (flags & 1) {
            o->angle += step;
            if (o->angle > 3.1415927f) {
                o->angle -= 6.2831855f;
            }
        }
        if (flags & 2) {
            o->angle -= step;
            if (o->angle < -3.1415927f) {
                o->angle += 6.2831855f;
            }
        }
    }
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00342CD0(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_00342CD0 */

/* merge_units: begin func_00342DC0 */
#pragma push /* merge_units */
#pragma push
#pragma opt_propagation off
void GuiAgentModify_UserInterfaceRotate(Obj *o, float dt)
{
    int flags = g_Pad0HeldMask;
    float step = 3.1415927f * (dt / 30.0f);
    if (o->locked == 0) {
        if (flags & 1) {
            o->angle += step;
            if (o->angle > 3.1415927f) {
                o->angle -= 6.2831855f;
            }
        }
        if (flags & 2) {
            o->angle -= step;
            if (o->angle < -3.1415927f) {
                o->angle += 6.2831855f;
            }
        }
    }
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00342DC0(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_00342DC0 */

/* merge_units: begin func_00342E80 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: GuiAgentModify.cc. Functions are named by address
 * until real names are known.
 */

#include "GuiAgentModify_types.h"

#if 0 /* merge_units */
extern char g_AgentPartCache[];
#endif /* merge_units */
#define g_AgentPartCache ((char*)&g_AgentPartCache) /* merge_units */


extern int Monster_RestoreLockedPartsTex(void* p);
extern void cMotionManager_FlushUpdateList(void);
extern GuiManagerState* Gui_Canvas(void);
extern int GuiWidget_onSleep(void* self);
extern int GuiWidget_onRemove(void* self);

int GuiAgentModify_onRemove(void* self) {
    Monster_RestoreLockedPartsTex(g_AgentPartCache);
    cMotionManager_FlushUpdateList();
    return GuiWidget_onRemove(self);
}

/* Calls the base handler, then clears bits 2-3 of the gui manager flags. */
GuiManagerState* GuiAgentModify_onSleep(void* self) {
    GuiManagerState* gui;

    GuiWidget_onSleep(self);
    gui = Gui_Canvas();
    gui->flags &= ~12;
    return gui;
}
#undef g_AgentPartCache /* merge_units */
static inline void merge_flush_func_00342E80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00342E80 */

/* merge_units: begin func_00342F00 */
#pragma push /* merge_units */
typedef struct W342F00 { char pad[0x14]; unsigned short a14; } W342F00;
typedef struct S342F00 { char pad[0x78]; W342F00* a78; char pad7C[0xDC]; unsigned char a158; } S342F00;
typedef struct G342F00 { char pad[0x2F]; unsigned char a2F; } G342F00;
typedef struct M342F00 { char pad[0x68]; unsigned int a68; } M342F00;
typedef struct A342F00 { char pad[0xB68]; unsigned char aB68; char padB69[9]; unsigned char aB72; } A342F00;
extern G342F00* D_004FFC04;
extern char g_Game[];
extern void GuiWidget_onWake(S342F00* o);
extern void GuiWidget_SendMessage(void* self, void* w, int a, int b, int c);
#if 0 /* merge_units */
extern M342F00* Gui_Canvas(void);
#endif /* merge_units */
#define Gui_Canvas() ((M342F00 *)Gui_Canvas()) /* merge_units */


extern A342F00* cGameSystem_GetAgentData(void* list, int idx);
void GuiAgentModify_onWake(S342F00* o)
{
    M342F00* m;
    A342F00* ag;
    D_004FFC04->a2F = 1;
    GuiWidget_onWake(o);
    if (o->a78) GuiWidget_SendMessage(o, o->a78, 10, 0, 0);
    if (o->a78) o->a78->a14 &= ~2;
    m = Gui_Canvas();
    m->a68 |= 0xC;
    ag = cGameSystem_GetAgentData(g_Game, -1);
    ag->aB68 = 0;
    ag->aB72 = 1;
    o->a158 = 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00342F00(void) {}
#undef Gui_Canvas /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00342F00 */

/* merge_units: begin func_00342FA0 */
#pragma push /* merge_units */
typedef struct E { char data[0x10]; __int128 key; } E;
typedef struct Sub {
    char pad[0x80];
    E e[(0x22C0 - 0x80) / 0x20];
    short a[0x20];
    short b[0x20];
    char pad2340[0x2C0C - 0x2340];
    unsigned char u;
    signed char s;
} Sub;
typedef struct P { char pad[0x60]; Sub sub; } P;
typedef struct O { char pad[0x8C]; P *p; } O;
void GuiAgentModify_CheckBigPatch(O* o, int idx); /* gsynth: defined below */
#pragma cplusplus on
struct W_342FA0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual int IsA(void* t);
    char pad4[0x44];
    void* f48;
};
typedef struct C_342FA0 { char pad[0xA0]; char fA0[4]; } C_342FA0;
typedef struct A_342FA0 { char pad[0xB70]; unsigned char bB70; } A_342FA0;
typedef struct O_342FA0 {
    char pad[0x78]; W_342FA0* f78; W_342FA0* f7C; W_342FA0* f80; W_342FA0* f84; W_342FA0* f88; C_342FA0* f8C;
    char pad90[0x114 - 0x90];
    int f114; int f118; int f11C; int f120; int f124; int f128;
    W_342FA0* f12C; W_342FA0* f130; W_342FA0* f134; W_342FA0* f138; W_342FA0* f13C; W_342FA0* f140;
    W_342FA0* f144; W_342FA0* f148; W_342FA0* f14C; W_342FA0* f150; W_342FA0* f154;
} O_342FA0;
extern "C" {
extern char D_004B9F58[]; extern char D_004B9F50[]; extern char D_004B9F60[]; extern char D_004B9F68[];
extern char D_004B9F20[];
extern char D_004A9870[]; extern char D_004A9C40[]; extern char D_004A7520[]; extern char D_004B88F0[]; extern char D_004A9BF0[];
extern O_342FA0* D_005331D0;
void GuiWidget_onAdd(O_342FA0* o);
int SKL_FindPartIndex(void* p, char* name);
void GuiAgentModify_CheckSmallPatch(O* o, int v);
#if 0 /* merge_units */
void GuiAgentModify_CheckBigPatch(O_342FA0* o, int v);
#endif /* merge_units */
#define GuiAgentModify_CheckBigPatch(a0, a1) (GuiAgentModify_CheckBigPatch((O *)(a0), (a1))) /* merge_units */



W_342FA0* GuiWidget_FindChild_charP(void* o, char* name);
void GuiAgentModify_MakeChildrenInvisible(O_342FA0* o, W_342FA0* w);
void AgentRenderWrapper(void);
#if 0 /* merge_units */
A_342FA0* cGameSystem_GetAgentData(void* p, int i);
#endif /* merge_units */
#define cGameSystem_GetAgentData(a0, a1) ((A_342FA0 *)cGameSystem_GetAgentData((a0), (a1))) /* merge_units */



char* cAgentData_GetUserName(A_342FA0* a);
char* AgentData_GetRankText(A_342FA0* a);
void GuiTextWidget_SetText(W_342FA0* w, char* s, int f);
int nGlobalization_GetStringIndex(const char* k);
char* nGlobalization_GetString_int(int id);
void GuiAgentModify_TattooPatchesLockout(O_342FA0* o);
void GuiAgentModify_onAdd(O_342FA0* o);
}
static inline W_342FA0* Cast_342FA0(W_342FA0* w, void* t) { return w && w->IsA(t) ? w : 0; }

void GuiAgentModify_onAdd(O_342FA0* o)
{
    W_342FA0* p;
    W_342FA0* a;
    W_342FA0* b;
    GuiWidget_onAdd(o);
    o->f114 = SKL_FindPartIndex(o->f8C->fA0, "TATT1");
    o->f118 = SKL_FindPartIndex(o->f8C->fA0, "TATT2");
    o->f11C = SKL_FindPartIndex(o->f8C->fA0, "TATT3");
    o->f120 = SKL_FindPartIndex(o->f8C->fA0, "PATC1");
    o->f124 = SKL_FindPartIndex(o->f8C->fA0, "PATC2");
    o->f128 = SKL_FindPartIndex(o->f8C->fA0, "PATC3");
    GuiAgentModify_CheckSmallPatch((O*)o, o->f120);
    GuiAgentModify_CheckSmallPatch((O*)o, o->f124);
    GuiAgentModify_CheckBigPatch(o, o->f128);
    o->f12C = Cast_342FA0(GuiWidget_FindChild_charP(o, "leftarm"), D_004A9870);
    o->f130 = Cast_342FA0(GuiWidget_FindChild_charP(o, "rightarm"), D_004A9870);
    o->f134 = Cast_342FA0(GuiWidget_FindChild_charP(o, "back"), D_004A9870);
    o->f138 = Cast_342FA0(GuiWidget_FindChild_charP(o, "leftarm2"), D_004A9870);
    o->f13C = Cast_342FA0(GuiWidget_FindChild_charP(o, "rightarm2"), D_004A9870);
    o->f140 = Cast_342FA0(GuiWidget_FindChild_charP(o, "hat2"), D_004A9870);
    o->f144 = Cast_342FA0(GuiWidget_FindChild_charP(o, D_004B9F58), D_004A9870);
    o->f148 = Cast_342FA0(GuiWidget_FindChild_charP(o, D_004B9F50), D_004A9870);
    o->f14C = Cast_342FA0(GuiWidget_FindChild_charP(o, D_004B9F60), D_004A9870);
    o->f150 = Cast_342FA0(GuiWidget_FindChild_charP(o, D_004B9F68), D_004A9870);
    o->f154 = GuiWidget_FindChild_charP(o, "createagent_grp");
    o->f78 = Cast_342FA0(GuiWidget_FindChild_charP(o, "selectindicator"), D_004A9C40);
    o->f7C = Cast_342FA0(GuiWidget_FindChild_charP(o, "value_slot"), D_004A7520);
    o->f88 = Cast_342FA0(GuiWidget_FindChild_charP(o, "beard"), D_004A9870);
    o->f80 = Cast_342FA0(GuiWidget_FindChild_charP(o, "bitmap_preview"), D_004B88F0);
    o->f84 = Cast_342FA0(GuiWidget_FindChild_charP(o, "value_name"), D_004A7520);
    GuiAgentModify_MakeChildrenInvisible(o, o->f144);
    GuiAgentModify_MakeChildrenInvisible(o, o->f148);
    GuiAgentModify_MakeChildrenInvisible(o, o->f14C);
    GuiAgentModify_MakeChildrenInvisible(o, o->f150);
    p = Cast_342FA0(GuiWidget_FindChild_charP(o, "playercharacter"), D_004A9BF0);
    if (p) {
        D_005331D0 = o;
        p->f48 = (void*)AgentRenderWrapper;
    }
    a = Cast_342FA0(GuiWidget_FindChild_charP(o, "value_agent"), D_004A7520);
    b = Cast_342FA0(GuiWidget_FindChild_charP(o, "value_rank"), D_004A7520);
    if (cGameSystem_GetAgentData(g_Game, -1)->bB70) {
        GuiTextWidget_SetText(a, cAgentData_GetUserName(cGameSystem_GetAgentData(g_Game, -1)), 0);
        GuiTextWidget_SetText(b, AgentData_GetRankText(cGameSystem_GetAgentData(g_Game, -1)), 0);
    } else {
        GuiTextWidget_SetText(a, "Player", 0);
        GuiTextWidget_SetText(b, nGlobalization_GetString_int(nGlobalization_GetStringIndex("Rank_00") + 1), 0);
    }
    if (o->f7C) GuiTextWidget_SetText(o->f7C, D_004B9F20, 0);
    GuiAgentModify_TattooPatchesLockout(o);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00342FA0(void) {}
#undef GuiAgentModify_CheckBigPatch /* merge_units */
#undef cGameSystem_GetAgentData /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00342FA0 */

/* merge_units: begin func_00343680 */
#pragma push /* merge_units */
#pragma opt_propagation off
typedef union Key { __int128 q; char c[16]; } Key;




#if 0 /* merge_units */
extern char g_AgentPartCache[];
#endif /* merge_units */
#define g_AgentPartCache ((char*)&g_AgentPartCache) /* merge_units */


extern int FindTex__7MonsterF1(void *t, __int128 key);
extern void Monster_FindTheTexture(void *t, __int128 key, E *e, short *a, short *b, unsigned char u, signed char s);

void GuiAgentModify_CheckBigPatch(O *o, int idx)
{
    Key k;
    char *lo, *hi, *b;
    int i;
    k.q = o->p->sub.e[idx].key;
    if (FindTex__7MonsterF1(g_AgentPartCache, k.q) != -1)
        return;

    b = k.c;
    lo = b + 12;
    hi = b + 11;
    i = 0;
    do {
        if (*lo == '9') {
            (*hi)++;
            *lo = '0';
        } else {
            (*lo)++;
        }
        if (FindTex__7MonsterF1(g_AgentPartCache, k.q) != -1) {
            Sub *s = &o->p->sub;
            Monster_FindTheTexture(g_AgentPartCache, k.q, &s->e[idx], &s->a[idx], &s->b[idx], s->u, s->s);
            o->p->sub.e[idx].key = k.q;
            return;
        }
    } while (++i < 0x20);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00343680(void) {}
#undef g_AgentPartCache /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00343680 */

/* merge_units: begin func_003437C0 */
#pragma push /* merge_units */
#pragma opt_propagation off

#if 0 /* merge_units */
extern struct CamMgr g_AgentPartCache;
#endif /* merge_units */
#define g_AgentPartCache (*(struct CamMgr*)&g_AgentPartCache) /* merge_units */


void GuiAgentModify_CheckSmallPatch(O *o, int idx)
{
    Key k;
    char *lo, *hi, *b;
    int i;
    k.q = o->p->sub.e[idx].key;
    if (FindTex__7MonsterF1(&g_AgentPartCache, k.q) != -1)
        return;

    b = k.c;
    lo = b + 13;
    hi = b + 12;
    i = 0;
    do {
        if (*lo == '-') {
            if (*hi == '9') {
                *hi = '1';
                *lo = '0';
            } else {
                (*hi)++;
            }
        } else if (*lo == '9') {
            (*hi)++;
            *lo = '0';
        } else {
            (*lo)++;
        }
        if (FindTex__7MonsterF1(&g_AgentPartCache, k.q) != -1) {
            Sub *s = &o->p->sub;
            Monster_FindTheTexture(&g_AgentPartCache, k.q, &s->e[idx], &s->a[idx], &s->b[idx], s->u, s->s);
            o->p->sub.e[idx].key = k.q;
            return;
        }
    } while (++i < 0x20);
}
#undef g_AgentPartCache /* merge_units */
static inline void merge_flush_func_003437C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003437C0 */

/* merge_units: begin func_00343940 */
#pragma push /* merge_units */
typedef struct GmEnt { __int128 a; __int128 b; } GmEnt;
typedef struct GmMan { char pad[0x80]; GmEnt e[1]; } GmMan;
typedef struct GmModel { char pad[0x60]; GmMan man; } GmModel;
typedef struct GmSelf {
    char pad0[0x8C];
    GmModel* model;
    char pad90[0xE4 - 0x90];
    int fE4;
    int fE8;
    char padEC[0xF8 - 0xEC];
    int fF8;
    int fFC;
    char pad100[0x10D - 0x100];
    signed char f10D;
    char pad10E;
    signed char f10F;
} GmSelf;
typedef struct GmTab { unsigned char mode; signed char slot; short pos; } GmTab;
typedef struct GmTabS { signed char slot; char pad[3]; } GmTabS;
typedef struct GmTabP { short pos; short pad; } GmTabP;
extern GmTab D_00492A00[16];
extern GmTabS D_00492A01[16];
extern GmTabP D_00492A02[16];
#if 0 /* merge_units */
extern __int128 g_AgentPartCache;
#endif /* merge_units */
#define g_AgentPartCache (*(__int128*)&g_AgentPartCache) /* merge_units */


extern __int128 D_0055DE00;
int Monster_CountPartsAndTexByName(void* s, __int128 key, __int128 sub, int* out, int mode, int a, int noSwap);
int Monster_CountTexByName(void* s, __int128 key, int* out, int mode, int a, int b);
int Monster_CountPartsByName(void* s, __int128 key, int* out, int mode, int cmp);

/* MMI masked 128-bit comparison and bitwise selection; MW cannot express these quadword operations in C. */
static inline int GmEq(__int128 b, __int128 a, __int128 m) {
    __int128 r;
    asm {
        pand b, m, b
        pand r, m, a
        pceqw r, r, b
        ppach r, r, r
    }
    return (long)r == -1;
}
static inline __int128 GmAnd(__int128 a, __int128 b) { __int128 r; asm { pand r, a, b } return r; }
static inline __int128 GmOr(__int128 a, __int128 b) { __int128 r; asm { por r, a, b } return r; }
static inline __int128 GmNot(__int128 a) { __int128 r; asm { pnor r, a, a } return r; }
static inline GmMan* GmM(GmModel* m) { return &m->man; }
static inline __int128 GmSel(__int128 a, __int128 b, __int128 m) { __int128 x = GmAnd(a, m); __int128 n = GmNot(m); __int128 y = GmAnd(b, n); asm { por y, y, x } return y; }
void GuiAgentModify_CountSelections(GmSelf* self)
{
    int out = -1;
    int mode;
    if (self->f10F >= 16) {
        self->fE8 = 0;
        return;
    }
    self->f10D = D_00492A01[self->f10F].slot;
    if (self->f10D == -1) {
        self->fE8 = 0;
        self->fE4 = 0;
        return;
    }
    mode = D_00492A00[self->f10F].mode;
    if (mode == 3) {
        self->fE4 = Monster_CountPartsAndTexByName(&g_AgentPartCache, GmM(self->model)->e[self->f10D].a, GmM(self->model)->e[self->f10D].b, &out, self->fF8, self->fFC, 3);
    }
    if (mode == 0) {
        self->fE4 = Monster_CountPartsByName(&g_AgentPartCache, self->model->man.e[self->f10D].a, &out, self->fF8, 0);
    }
    if (mode == 4) {
        self->fE4 = Monster_CountPartsByName(&g_AgentPartCache, self->model->man.e[self->f10D].a, &out, self->fF8, 1);
    }
    if (mode == 1) {
        if (GmEq(g_AgentPartCache, GmM(self->model)->e[self->f10D].a, D_0055DE00) == 0) {
            self->fE4 = Monster_CountTexByName(&g_AgentPartCache, GmSel(GmM(self->model)->e[self->f10D].a, GmM(self->model)->e[self->f10D].b, D_0055DE00), &out, self->fF8, self->fFC, 2);
        } else {
            self->fE4 = 0;
            out = 0;
        }
    }
    if (mode == 2) {
        self->fE4 = Monster_CountTexByName(&g_AgentPartCache, self->model->man.e[self->f10D].b, &out, self->fF8, self->fFC, 0);
    }
    if (mode == 5) {
        self->fE4 = Monster_CountTexByName(&g_AgentPartCache, self->model->man.e[self->f10D].b, &out, self->fF8, self->fFC, 1);
    }
    if (out != -1) {
        D_00492A02[self->f10F].pos = out;
    }
    self->fE8 = D_00492A02[self->f10F].pos;
}
#undef g_AgentPartCache /* merge_units */
static inline void merge_flush_func_00343940(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00343940 */

/* merge_units: begin func_00343BF0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "alloc_guard.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "vtable_base_dtor.h"
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
int cMemMan_Deallocate();

#pragma cplusplus on
struct V00343BF0 { virtual void v0(int f); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(); virtual int v21(); virtual void v22(int f); char pad4[0x2420 - 4]; short h2420; char pad2422[0x2C74 - 0x2422]; int x2C74; };
struct O00343BF0 { void* vt; char pad[0x88]; V00343BF0* p8C; V00343BF0* p90; };
extern "C" {
extern char D_004DE920[];
extern char D_004E1220[];
extern int D_00506500;
#if 0 /* merge_units */
void Monster_RestoreLockedPartsTex(void* p);
#endif /* merge_units */
#define Monster_RestoreLockedPartsTex(a0) ((void)Monster_RestoreLockedPartsTex((a0))) /* merge_units */

void cMotionManager_FlushUpdateList(void);
void GuiEquipmentModify_EmptyQue(void* p);
void* GuiWidget_dtor(void* p, short f);
#if 0 /* merge_units */
void operator_delete(void* p);
#endif /* merge_units */
#define operator_delete(a0) (operator_delete((a0))) /* merge_units */



}
static inline void Del00343BF0(V00343BF0* o, int line)
{
    AllocGuard g;
    o->v0(-1);
    cMemMan_Deallocate(0, o, "GuiAgentModify.cc", line);
}
extern "C" O00343BF0* GuiAgentModify_dtor(O00343BF0* self, short del)
{
    if (self) {
        int i;
        self->vt = D_004DE920;
        Del00343BF0(self->p90, 0x176);
        self->p8C->v22(1);
        Del00343BF0(self->p8C, 0x178);
        Monster_RestoreLockedPartsTex(&g_AgentPartCache);
        cMotionManager_FlushUpdateList();
        if (self) {
            self->vt = D_004E1220;
            GuiWidget_dtor(self, 0);
        }
        if (del > 0)
            operator_delete(self);
    }
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00343BF0(void) {}
#undef Monster_RestoreLockedPartsTex /* merge_units */
#undef operator_delete /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00343BF0 */

/* merge_units: begin cCAMERA_GOBJ_dtor_5 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Derived destructor: restore vtable, run cGOBJ base destructor, optionally delete. */
DEFINE_VTABLE_BASE_DTOR(cCAMERA_GOBJ_dtor_5, D_004DA470, cGOBJ_dtor)
static inline void merge_flush_func_00343DB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cCAMERA_GOBJ_dtor_5 */

/* merge_units: begin func_00343E10 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop
#include "vslot_pad.h"
#include "SFOLobby_helpers.h"

#pragma cplusplus on
#pragma inline_depth(10)
#pragma opt_loop_invariants on
#pragma opt_propagation off
#pragma opt_dead_assignments off
#pragma opt_common_subs on

/* Empty 'asm { .set reorder }' blocks below are scheduling barriers only (emit no instructions). */

struct V4_E10 { float x, y, z, w; };
struct M4_E10 { float m[4][4]; } __attribute__((aligned(16)));
struct M4Q_E10 { __int128 r[4]; };
static inline void M4Cp_E10(M4Q_E10* d0, const M4Q_E10* s0) { M4Q_E10* d = d0; __int128 qa, qb; const M4Q_E10* s = s0; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
struct V4C_E10 { float x, y, z, w; V4C_E10(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; } V4C_E10(float a, float b, float c) { x = a; y = b; z = c; } } __attribute__((aligned(16)));
static inline void* QAsg0_E10(void* d0, const void* s0) { void* d = d0; __int128 q = 0; const void* s = s0; q = *(const __int128*)s; *(__int128*)d = q; return d; }
struct Ent_E10 { __int128 a; __int128 b; };
struct Name_E10 { char s[16]; };
struct Sph_E10 { char pad[0x20]; };
struct SVec_E10 { char pad[0x10]; };
struct Word_E10 { int w; };
struct H_E10 { char pad[0xC]; int serial; };
struct Aw_E10 { char pad[0xC]; unsigned char bC; char padD[3]; };

class Xf_E10 {
public:
    VPAD2(a) virtual void SetMtx(M4_E10* m);
};

struct Man_E10 {
    char pad0[0x40];
    char app[0x30];
    char name[0x10];
    Ent_E10 e[(0x23C0 - 0x80) / 0x20];
    unsigned short cnt;
    char pad23C2[0x23F0 - 0x23C2];
    float f23F0;
    float f23F4;
    char pad23F8[0x2BD0 - 0x23F8];
    int f2BD0;
    char pad2BD4[0x2C04 - 0x2BD4];
    void* f2C04;
    char pad2C08[0x2C0D - 0x2C08];
    signed char b2C0D;
    char pad2C0E[0x2C11 - 0x2C0E];
    unsigned char b2C11;
    char pad2C12[0x2D70 - 0x2C12];
    H_E10* f2D70;
    int f2D74;
    char pad2D78[8];
    V4_E10 pos;
    char pad2D90[4];
    short s2D94;
    char pad2D96[0xA];
    unsigned char b2DA0;
};

class Model_E10 {
public:
    VPAD8(a) VPAD4(b) VPAD2(c) virtual void SetMtx(M4_E10* m);
    VPAD4(d) VPAD2(e) virtual void Init(int a);
    char pad4[0x4C];
    Xf_E10* xf;
    char pad54[0xC];
    Man_E10 man;
};

struct Self_E10 {
    void* vt;
    char pad4[0x10];
    unsigned short flags;
    char pad16[0x48 - 0x16];
    int f48;
    char pad4C[0x7C - 0x4C];
    int f7C;
    char pad80[0x8C - 0x80];
    Model_E10* model;
    void* f90;
    char pad94[0xA0 - 0x94];
    Name_E10 name;
    int fB0;
    float fB4[7];
    V4_E10 fD0;
    int fE0;
    char padE4[0xEC - 0xE4];
    int fEC;
    int fF0;
    int fF4;
    int fF8;
    int fFC;
    int f100;
    int f104;
    int f108;
    signed char f10C;
    signed char f10D;
    unsigned char f10E;
    signed char f10F;
    unsigned char f110;
};

struct Tab_E10 { unsigned char mode; signed char slot; short pos; };
struct TabS_E10 { signed char slot; char pad[3]; };
struct TabP_E10 { short pos; short pad; };
struct Blk_E10 { char d[0x440]; };
struct GDef_E10 { Name_E10 name; int i; float f[7]; };

extern "C" {
extern char D_004DA470[];
#if 0 /* merge_units */
extern int D_004FFC04;
#endif /* merge_units */
#define D_004FFC04 (*(int*)&D_004FFC04) /* merge_units */

extern signed char D_00493A60;
extern char D_004BA0A0[];
extern char D_004BA0B8[];
extern char D_004BA0C8[];
extern char D_004B9F80[];
extern char g_IdentityMatrix[];
extern Blk_E10 D_0055D510[];
extern void* D_004F77A0;
extern char D_00492900[2][16][8];
#if 0 /* merge_units */
extern Tab_E10 D_00492A00[16];
#endif /* merge_units */
#define D_00492A00 ((Tab_E10*)&D_00492A00) /* merge_units */


#if 0 /* merge_units */
extern TabS_E10 D_00492A01[16];
#endif /* merge_units */
#define D_00492A01 ((TabS_E10*)&D_00492A01) /* merge_units */


#if 0 /* merge_units */
extern TabP_E10 D_00492A02[16];
#endif /* merge_units */
#define D_00492A02 ((TabP_E10*)&D_00492A02) /* merge_units */


extern GDef_E10 D_0056F9B0;
void GuiWidget_ctor(Self_E10* self);
void FrontEnd_GetCharacterData(int a);
void* cMemMan_Allocate(int pool, int size, char* file, int line);
void cGOBJ_ctor(void* p, int* a, int b, int* c);
void cGOBJ_CreateXform(void* p, void* t, int a);
Model_E10* cSKM_GOBJ_ctor_cObjectIdR(void* p, int* idx);
float SIN(float a);
float COS(float a);
void cMatrix_Set_ColumnMajorForm(M4_E10* m, float a, float b, float c, float d, float e, float f, float g, float h, float i);
unsigned short SKL_CountAttribs(void* app);
unsigned short SKL_AddBlankParts(void* app, unsigned short n);
void cMan_SortParts(Man_E10* m);
int SKL_FindSex(void* app);
int SKL_FindRace(void* app);
void cSKM_GOBJ_ResetSkeleton(Model_E10* m, char* name);
void cArrayCapacity_ctor(Word_E10* w, int n);
void cArray_cSkeletonBBoxContributionPtr_ctor(SVec_E10* v, Word_E10* w, unsigned char f);
V4_E10* cVector_ctor_float_float_float_float(V4_E10* v, float x, float y, float z, float w);
void cSkeletonBBoxContribution_ctor(Sph_E10* s, int bone, float r, V4_E10* off);
void cArray_cSkeletonBBoxContributionPtr_PushBackActual(SVec_E10* v, Sph_E10** p);
void* cSkeletonBBoxContribution_dtor(void* s, short f);
void* cSKM_GOBJ_GetSkeleton_void_2(Model_E10* m);
void cSkeleton_ResetBBoxContributors(void* n, SVec_E10* v);
void* cArray_cSkeletonBBoxContributionPtr_dtor(void* v, short f);
void cSkaParams_HandleNewAnimationSet(void* a, void* b);
void cSkaSystem_SetInitialAnimation(void* a);
void cMan_SetGunOffsets(Man_E10* m);
void cMan_GetTextureIDs(Man_E10* m);
void cMan_BuildMan(Man_E10* m, int flag);
void cMan_SetBoneSet(Man_E10* m, int a);
int FindPartNumber__7MonsterF1(void* db, __int128 key);
int FindTextureNumber__7MonsterF1(void* db, __int128 key);
#if 0 /* merge_units */
void GuiAgentModify_CountSelections(Self_E10* self);
#endif /* merge_units */
#define GuiAgentModify_CountSelections(a0) (GuiAgentModify_CountSelections((GmSelf *)(a0))) /* merge_units */


void std_vector_charPtr_ctor_void_2(Aw_E10* a);
#if 0 /* merge_units */
void* cGameSystem_GetAgentData(void* p, int n);
#endif /* merge_units */
#define cGameSystem_GetAgentData(a0, a1) ((void *)cGameSystem_GetAgentData((a0), (a1))) /* merge_units */

void cAgentData_GetLockedParts_cArrayP(void* ag, Aw_E10* a);
void Monster_HideLockedPartsTex(void* db, Aw_E10* a);
void* std_vector_charPtr_dtor_void_2(void* a, short flags);
Self_E10* GuiAgentModify_ctor(Self_E10* self);
}

static inline void QCopy_E10(void* d0, void* s0, int n0) { int n = n0; void* d = d0; void* s = s0;
    asm {
        .set noreorder
    loop:
        lq $v0, 0(s)
        addiu d, d, 0x10
        addi n, n, -1
        addiu s, s, 0x10
        bgtz n, loop
        sq $v0, -0x10(d)
        .set reorder
    }
}
static inline long KeyR_E10(__int128 m, __int128 a, __int128 b) {
    __int128 r, o;
    asm {
        pand r, m, a
        pand b, m, b
        pceqw r, r, b
        ppach o, r, r
    }
    return (long)o;
}
static inline void* Alloc_E10(int n, int line) { AllocGuard g; return cMemMan_Allocate(0, n, D_004BA0A0, line); }
static inline int Eq5_E10(const char* a, const char* b) {
    int k;
    for (k = 0; k < 5; k++) {
        if (*++a != *++b) return 0;
    }
    return 1;
}

static inline Man_E10* MANP_E10(Model_E10* m) { return &m->man; }
static inline char* APP_E10(Man_E10* m) { return m->app; }
static inline char* NAME_E10(Man_E10* m) { return m->name; }
static inline V4_E10* Splat_E10(V4_E10* t, float) { float z = 0.0f; return cVector_ctor_float_float_float_float(t, z, z, z, z); }
static inline void Spheres_E10(Model_E10* md)
{
            Word_E10 w;
            {
                SVec_E10 vec;
                Sph_E10 arr[12];
                V4_E10 t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
                int k;
                cArrayCapacity_ctor(&w, 0x15);
                cArray_cSkeletonBBoxContributionPtr_ctor(&vec, &w, 1);
                cSkeletonBBoxContribution_ctor(&arr[0], 0, 0.75f, Splat_E10(&t0, 0.0f));
                cSkeletonBBoxContribution_ctor(&arr[1], 4, 0.41666666f, Splat_E10(&t1, 0.0f));
                cSkeletonBBoxContribution_ctor(&arr[2], 6, 0.41666666f, Splat_E10(&t2, 0.0f));
                cSkeletonBBoxContribution_ctor(&arr[3], 0xC, 0.75f, Splat_E10(&t3, 0.0f));
                cSkeletonBBoxContribution_ctor(&arr[4], 0x10, 0.75f, Splat_E10(&t4, 0.0f));
                cSkeletonBBoxContribution_ctor(&arr[5], 0xE, 1.0f, Splat_E10(&t5, 0.0f));
                cSkeletonBBoxContribution_ctor(&arr[6], 0xD, 0.33333334f, Splat_E10(&t6, 0.0f));
                cSkeletonBBoxContribution_ctor(&arr[7], 0xF, 0.33333334f, Splat_E10(&t7, 0.0f));
                cSkeletonBBoxContribution_ctor(&arr[8], 0x11, 0.33333334f, Splat_E10(&t8, 0.0f));
                cSkeletonBBoxContribution_ctor(&arr[9], 0x12, 0.33333334f, Splat_E10(&t9, 0.0f));
                cSkeletonBBoxContribution_ctor(&arr[10], 0x13, 0.6666667f, Splat_E10(&t10, 0.0f));
                cSkeletonBBoxContribution_ctor(&arr[11], 0x14, 0.6666667f, Splat_E10(&t11, 0.0f));
                for (k = 0; k < 12; k++) {
                    Sph_E10* sp; Sph_E10** pp = &sp; sp = &arr[k]; cArray_cSkeletonBBoxContributionPtr_PushBackActual(&vec, pp);
                }
                cSkeletonBBoxContribution_dtor(&arr[11], -1);
                cSkeletonBBoxContribution_dtor(&arr[10], -1);
                cSkeletonBBoxContribution_dtor(&arr[9], -1);
                cSkeletonBBoxContribution_dtor(&arr[8], -1);
                cSkeletonBBoxContribution_dtor(&arr[7], -1);
                cSkeletonBBoxContribution_dtor(&arr[6], -1);
                cSkeletonBBoxContribution_dtor(&arr[5], -1);
                cSkeletonBBoxContribution_dtor(&arr[4], -1);
                cSkeletonBBoxContribution_dtor(&arr[3], -1);
                cSkeletonBBoxContribution_dtor(&arr[2], -1);
                cSkeletonBBoxContribution_dtor(&arr[1], -1);
                cSkeletonBBoxContribution_dtor(&arr[0], -1);
                cSkeleton_ResetBBoxContributors(cSKM_GOBJ_GetSkeleton_void_2(md), &vec);
                cArray_cSkeletonBBoxContributionPtr_dtor(&vec, -1);
            }
}
static inline void QAsgB_E10(void* d0, const void* s0) { void* d = d0; const void* s = s0; __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s) : "memory"); __asm__ volatile("sq %0, 0x0(%1)" : : "r"(t), "r"(d) : "memory"); }
static inline char* Buf_E10(Model_E10* m) { return (char*)m + 0x2E50; }
static inline void SetF_E10(Model_E10* md, float v) { md->man.f23F0 = v; }
static inline int& Neg1_E10(int& d) { d = -1; return d; }
static inline int& Ser_E10(H_E10* o, int& d) { return *(o ? &o->serial : &Neg1_E10(d)); }
static inline void SetS_E10(Model_E10* md, short v) { md->man.s2D94 = v; }
static inline void SetB_E10(Model_E10* md, unsigned char v) { md->man.b2C11 = v; }
static inline void G_E10(void* p, int a, int n, int b) { int* pa = &a; cGOBJ_ctor(p, pa, n, &b); }
static inline void Tail_E10(Self_E10* self, V4_E10& v)
{
    int d;
            {
                Spheres_E10(self->model);
            }
            {
                void** an;
                void* a = D_004F77A0;
                an = (void**)((char*)self->model + 0x2EC0);
                cSkaParams_HandleNewAnimationSet(an + 4, a);
                *an = a;
                cSkaSystem_SetInitialAnimation(an);
            }
            {
                SetF_E10(self->model, 1.0f);
                self->model->man.f23F4 = 0.0f;
                cMan_SetGunOffsets(&self->model->man);
            }
            {
                Man_E10* m;
                v.x = 0.0f; v.y = 30.0f; v.z = 0.0f; v.w = 1.0f;
                { Model_E10* md = self->model; md->man.f2D70 = 0; m = &md->man; }
                m->f2D74 = Ser_E10(0, d);
                { QAsgB_E10(&m->pos, &v); m->pos.w = 1.0f; }
            }
            { Man_E10* mm = &self->model->man; mm->b2DA0 = 1; }
            cMan_GetTextureIDs(&self->model->man);
            {
                int c;
                Model_E10* m;
                c = 1; m = self->model; m->man.f2BD0 = c;
                cMan_BuildMan(&self->model->man, 1);
            }
            cMan_SetBoneSet(&self->model->man, -1);
            {
                SetS_E10(self->model, 0);
                SetB_E10(self->model, 1);
            }
}
extern "C" Self_E10* GuiAgentModify_ctor(Self_E10* p0)
{
    Self_E10* self = p0;
    M4_E10 mtx;
    Aw_E10 a;
    GuiWidget_ctor(p0);
    self->vt = D_004E1220;
    self->f48 = -2;
    self->vt = D_004DE920;
    self->flags |= 0x20;
    self->fEC = -1;
    self->fF0 = 0;
    self->f7C = 0;
    FrontEnd_GetCharacterData(D_004FFC04);
    {
        void* p;
        p = Alloc_E10(0x68, 0x11C);
        if (p) {
            G_E10(p, 0, 9, 0);
            *(char**)p = D_004DA470;
            ((int*)p)[0x60 / 4] = 0;
            ((int*)p)[0x64 / 4] = 0;
            cGOBJ_CreateXform(p, g_IdentityMatrix, 0);
            ((int*)p)[0x30 / 4] = 0;
        }
        self->f90 = p;
    }
    {
        Model_E10* p;
        p = (Model_E10*)Alloc_E10(0x3030, 0x11D);
        if (p) {
            int x[1]; x[0] = 0;
            p = cSKM_GOBJ_ctor_cObjectIdR(p, x);
        }
        self->model = p;
    }
    {
        {
            M4_E10 t;
            float one = 1.0f; float tz = -3.25f;
            t.m[0][0] = one; t.m[0][1] = 0.0f; t.m[0][2] = 0.0f; t.m[0][3] = 0.0f;
            t.m[1][0] = 0.0f; t.m[1][1] = one; t.m[1][2] = 0.0f; t.m[1][3] = 0.0f;
            t.m[2][0] = 0.0f; t.m[2][1] = 0.0f; t.m[2][2] = one; t.m[2][3] = 0.0f;
            t.m[3][0] = 0.0f; t.m[3][1] = 0.0f; t.m[3][2] = tz; t.m[3][3] = one;
            M4Cp_E10((M4Q_E10*)&mtx, (M4Q_E10*)&t);
        }
        float pb = 3.1415927f;
        {
            V4C_E10 r(0.0f, 0.0f, pb);
            QAsg0_E10(&self->fD0, &r);
        }
        self->fF4 = 0;
        self->f108 = 0;
        self->f10D = 0;
        self->f10E = 0;
        self->f10F = 0x10;
        self->f110 = 0;
        {
            MANP_E10(self->model)->f2C04 = Buf_E10(self->model);
            self->model->SetMtx(&mtx);
        }
        {
            Xf_E10* xf = self->model->xf;
            M4_E10 rot;
            float s = SIN(0.0f);
            float c = COS(0.0f);
            { M4_E10* pr = &rot; float z = 0.0f; cMatrix_Set_ColumnMajorForm(pr, c, -s, z, s, c, z, z, z, 1.0f); }
            { M4_E10* pr = &rot; xf->SetMtx(pr); }
        }
        if (D_00493A60 == -1) D_00493A60 = 0;
        { int n = 0x44; int j = D_00493A60; Model_E10* m = self->model; Man_E10* mn = MANP_E10(m); QCopy_E10(APP_E10(mn), &D_0055D510[j], n); }
        {
            Man_E10* m = &self->model->man;
            m->cnt = SKL_CountAttribs(m->app);
        }
        {
            Man_E10* m = &self->model->man;
            m->cnt = SKL_AddBlankParts(m->app, m->cnt);
        }
        cMan_SortParts(&self->model->man);
        self->fF8 = SKL_FindSex(APP_E10(&self->model->man));
        self->fFC = (signed char)SKL_FindRace(APP_E10(&self->model->man));
        { Model_E10* m = self->model; m->man.b2C0D = self->fFC; }
        {
            char* nm; if (self->fF8 == 0) nm = D_004BA0B8; else { nm = D_004BA0C8; asm { .set reorder } }
            cSKM_GOBJ_ResetSkeleton(self->model, nm);
            Libc_Strcpy(NAME_E10(&self->model->man), nm);
        }
        self->model->Init(1);
        { V4_E10 v; Tail_E10(self, v); }
    }
    {
        int n;
        int j;
        const char* str;
        int k;
        for (j = 0; j < 16; j++) {
            n = self->fF8;
            str = D_00492900[n][j];
            for (k = 0; k <= MANP_E10(self->model)->cnt; k++) {
                if (Eq5_E10(str, (char*)&MANP_E10(self->model)->e[k].a)) {
                    D_00492A01[j].slot = k;
                    break;
                }
                if (Eq5_E10(str, (char*)&MANP_E10(self->model)->e[k].b)) {
                    D_00492A01[j].slot = k;
                    break;
                }
            }
            D_00492A02[j].pos = 0;
        }
    }
    {
        __int128 mask;
        { long v = 0xFFFFFFFF00; asm { pcpyld mask, $zero, v } }
        union { __int128 q; char s[16]; } key;
        Libc_Strcpy(key.s, D_004B9F80);
        {
            int k;
            for (k = 0; k < self->model->man.cnt; k++) {
                if (KeyR_E10(mask, key.q, MANP_E10(self->model)->e[k].a) == -1) {
                    self->f10C = k;
                    break;
                }
            }
        }
    }
    self->f10D = D_00492A01[self->f10F].slot;
    self->f10E = D_00492A00[self->f10F].mode;
    self->f100 = FindPartNumber__7MonsterF1(&g_AgentPartCache, MANP_E10(self->model)->e[self->f10D].a);
    self->f104 = FindTextureNumber__7MonsterF1(&g_AgentPartCache, MANP_E10(self->model)->e[self->f10D].b);
    GuiAgentModify_CountSelections(self);
    self->fE0 = 0;
    self->name = D_0056F9B0.name;
    self->fB0 = D_0056F9B0.i;
    self->fB4[0] = D_0056F9B0.f[0];
    self->fB4[1] = D_0056F9B0.f[1];
    self->fB4[2] = D_0056F9B0.f[2];
    self->fB4[3] = D_0056F9B0.f[3];
    self->fB4[4] = D_0056F9B0.f[4];
    self->fB4[5] = D_0056F9B0.f[5];
    self->fB4[6] = D_0056F9B0.f[6];
    {
        Aw_E10* pa = &a;
        std_vector_charPtr_ctor_void_2(pa);
        pa->bC = 1;
        cAgentData_GetLockedParts_cArrayP(cGameSystem_GetAgentData(g_Game, -1), pa);
        Monster_HideLockedPartsTex(&g_AgentPartCache, pa);
        std_vector_charPtr_dtor_void_2(pa, -1);
    }
    return self;
}
#undef D_004FFC04 /* merge_units */
#undef D_00492A00 /* merge_units */
#undef D_00492A01 /* merge_units */
#undef D_00492A02 /* merge_units */
#undef GuiAgentModify_CountSelections /* merge_units */
#undef cGameSystem_GetAgentData /* merge_units */
static inline void merge_flush_func_00343E10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00343E10 */

/* merge_units: begin cArray_charPtr_dtor_void_5 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "base_dtor_chain.h"

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(cArray_charPtr_dtor_void_5, std_vector_imp_charPtr_1_dtor_void_2)
static inline void merge_flush_func_00344A40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cArray_charPtr_dtor_void_5 */
