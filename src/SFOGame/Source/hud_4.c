/*
 * SFOGame/Source/hud: 7 files, 00242900-002429F0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_00242900 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on


struct VC00242900 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(); virtual int v21(); virtual int v22(); virtual int v23(); virtual int v24(...); };
extern "C" {
int cGameSystem_PauseGame(...);                            
int cJoystick_Debounce(...);                               
int Gui_Manager(...);                                
void **Gui_Canvas(...);                             
int GuiManager_FindOpenGui(...);                        
extern char g_Game;
extern unsigned char D_004FFBB7;
extern char D_0055A300;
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
static inline void merge_flush_func_00242900(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00242900 */

/* merge_units: begin func_002429F0 */
#pragma push /* merge_units */
#include "vslot_pad.h"

/* library prototypes shared by the blocks below (C linkage) */
int cMemMan_Deallocate();

#pragma cplusplus on
struct Obj2426 { char pad[0x6A4]; void* snd; unsigned char b6A8; unsigned char b6A9; unsigned char b6AA; };
class Mgr2427 {
public:
    VPAD16(a) VPAD4(b) VPAD2(c) VPAD1(d) virtual void s23(void* x, int y);
};
extern "C" {
#if 0 /* merge_units */
void* Gui_Manager(void);
#endif /* merge_units */
#define Gui_Manager() ((void *)Gui_Manager()) /* merge_units */

#if 0 /* merge_units */
Mgr2427* Gui_Canvas(void);
#endif /* merge_units */
#define Gui_Canvas() ((Mgr2427 *)Gui_Canvas()) /* merge_units */

void* GuiManager_OpenGui(void* a, void* b, void* c);
#if 0 /* merge_units */
void cGameSystem_PauseGame(void* p, int v);
#endif /* merge_units */
#define cGameSystem_PauseGame(a0, a1) ((void)cGameSystem_PauseGame((void *)(a0), (int)(a1))) /* merge_units */

void cHud_DeactivateMap(Obj2426* s);
int Hud_IsGuiFocused(Obj2426* s);
#if 0 /* merge_units */
void cJoystick_Debounce(void* p);
#endif /* merge_units */
#define cJoystick_Debounce(a0) ((void)cJoystick_Debounce((void *)(a0))) /* merge_units */

void GuiGameScreen_ActivateWeaponSelect(void* p, int v);
void cHeadSet_Record(int v);
#if 0 /* merge_units */
extern char g_Game[];
#endif /* merge_units */
#define g_Game ((char*)&g_Game) /* merge_units */

#if 0 /* merge_units */
extern char D_0055A300[];
#endif /* merge_units */
#define D_0055A300 ((char*)&D_0055A300) /* merge_units */

extern char D_004A7260[];
extern char D_004A7248[];
}
extern "C" void cHud_ActivateObjectiveMenu(Obj2426* s) {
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
#undef cJoystick_Debounce /* merge_units */
#undef g_Game /* merge_units */
#undef D_0055A300 /* merge_units */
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
extern unsigned char g_ProfileLockEnabled;
extern int g_ProfileLockDepth;
void Alloc_Lock(int id);
void EnableIntc(int id);
typedef struct Msg_242B40 { void* vtable; char pad[0x18]; int x1C; unsigned char x20; char pad21[3]; unsigned char x24; char pad25[3]; int key; char pad2C[0x18]; int id; unsigned char flag; unsigned char x49; } Msg_242B40;
typedef struct Ent_242B40 { int key; int x4; int id; int c; int d; } Ent_242B40;
typedef struct Node_242B40 { struct Node_242B40* prev; struct Node_242B40* next; Ent_242B40* ent; } Node_242B40;
typedef struct It_242B40 { Node_242B40* n; } It_242B40;

extern unsigned char g_IsMultiplayer;
extern char D_0051EE48[];
extern char D_004DE0F0[];
extern char D_004A7210[];
#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR(Msg_242B40* m, void* type);
#endif /* merge_units */
void cMessage_ctor_cMessageNameR(void*, void*); /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) (cMessage_ctor_cMessageNameR((void *)(a0), (a1))) /* merge_units */


#if 0 /* merge_units */
void cNetObj_SendMessage_int_cMessageR_int_int(int a, Msg_242B40* m, int b, int c);
#endif /* merge_units */
void cNetObj_SendMessage_int_cMessageR_int_int(int, void*, int, int); /* merge_units */
#define cNetObj_SendMessage_int_cMessageR_int_int(a0, a1, a2, a3) (cNetObj_SendMessage_int_cMessageR_int_int((a0), (void *)(a1), (a2), (a3))) /* merge_units */


void* cMessage_dtor(void* m, short flags);

#if 0 /* merge_units */
void std_list_tCalloutPtr_begin(It_242B40* out, char* l);
#endif /* merge_units */
void std_list_tCalloutPtr_begin(); /* merge_units */


void std_list_tCalloutPtr_end_void(It_242B40* out, char* l);
void cLListIterator_tCalloutPtr_ctor(It_242B40* out, It_242B40* in);
void std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR(It_242B40* out, It_242B40* in);
void std_list_deleter_voidPtr_erase_listdeleter(It_242B40* out, char* l, It_242B40* pos);
void cAnimator_SetFrame(int a, float f);
void cInterfaceElement_Activate(int a, int b);
void cInterfaceElement_SetText(int a, int b);
void cIE_GOBJ_AnimateOff(int a);

static inline void BeginI_(It_242B40* out, char* l) { It_242B40 t; std_list_tCalloutPtr_begin(&t, l); cLListIterator_tCalloutPtr_ctor(out, &t); }
static inline void Begin_(It_242B40* out, char* l) { BeginI_(out, l); }
static inline void EndI_(It_242B40* out, char* l) { It_242B40 t; std_list_tCalloutPtr_end_void(&t, l); cLListIterator_tCalloutPtr_ctor(out, &t); }
static inline void End_(It_242B40* out, char* l) { EndI_(out, l); }
static inline void EraseI_(char* l, Node_242B40* n) { It_242B40 ac; It_242B40 a8; It_242B40 a4; ac.n = n; std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR(&a4, &ac); std_list_deleter_voidPtr_erase_listdeleter(&a8, l, &a4); }

#pragma opt_dead_assignments off
int cHud_ClearCallout(char* o, int* key, int id, signed char flag, int send)
{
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
    Begin_(&b8, o + 0x6E8);
    for (it = b8; End_(&b4, o + 0x6E8), it.n != b4.n; it.n = it.n->next) {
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
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef cNetObj_SendMessage_int_cMessageR_int_int /* merge_units */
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
extern void cHud_SetCallout(int a0, int* a1, float f0, float f1, int text, int a3, signed char c0, signed char c1);
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(Msg_242E40* m, void* type);
#endif /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) (cMessage_ctor_cMessageNameR((void *)(a0), (a1))) /* merge_units */


extern char* strncpy(char*, const char*, unsigned int);
#if 0 /* merge_units */
extern void cNetObj_SendMessage_int_cMessageR_int_int(int a, Msg_242E40* m, int b, int c);
#endif /* merge_units */
#define cNetObj_SendMessage_int_cMessageR_int_int(a0, a1, a2, a3) (cNetObj_SendMessage_int_cMessageR_int_int((a0), (void *)(a1), (a2), (a3))) /* merge_units */


#if 0 /* merge_units */
extern void* cMessage_dtor(void* m, short f);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((a0), (a1))) /* merge_units */



void cHud_SetCalloutLabel(int a0, int* a1, float f0, float f1, char* key, int a3, signed char c0, signed char c1, int send)
{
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
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef cNetObj_SendMessage_int_cMessageR_int_int /* merge_units */
#undef cMessage_dtor /* merge_units */
static inline void merge_flush_func_00242E40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00242E40 */
