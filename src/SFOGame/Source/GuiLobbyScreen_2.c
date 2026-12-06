/*
 * SFOGame/Source/GuiLobbyScreen: 8 files, 0033D0C0-0033D430
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin GuiLobbyScreen_ReturnToOnlineOfflineSelect */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma opt_propagation off
#include "types.h"
struct Top_3D0C0 { char pad[8]; void* w; };
struct Stack_3D0C0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20();
    virtual void Draw(); virtual void Update(float dt);
    virtual void Show(void* p, int a); virtual void Hide(void* p);
    char pad4[0x24];
    int count;
    char pad2C[4];
    Top_3D0C0* top;
};
extern "C" {
extern void* D_004FFC04;
extern unsigned char D_00532FE8;
extern unsigned char D_00532DC8;
extern char D_00532DD0[];
extern char D_004B9B80[];
extern char D_004B9B98[];
Stack_3D0C0* Gui_Canvas(void);
void* Gui_Manager(void);
int cGameFrontEnd_PopMessageBox(void* ui, int id);
int cGameFrontEnd_PushMessageBox(void* ui, int a, char* b, char* c, void* d, int e REGION_PAL_ARG(int) REGION_KARG(int));
void* GuiManager_OpenGui(void* a, char* b, char* c);
char* GuiLobbyScreen_GetLobbyString(void* self, int id, int a, int b, int c, int d);
void std_basic_string_char_char_traits_char_ctor_charP(void* s, char* t);
void std_basic_string_char_char_traits_char_assign_basicstringR(void* d, const void* s);
void* String_Dtor(void* s, short f);
char* std_basic_string_char_char_traits_char_c_str(void* s);
void GuiLobbyScreen_ReturnToOnlineOfflineSelect(void* self);
#if REGION_PAL || REGION_KOR
char* nGlobalization_GetString_charP(const char* tag);
#endif
}
static inline void Zero3(int* p) { int* q = p; q[0] = 0; q[1] = 0; q[2] = 0; }
#pragma define_section DROPDTOR ".dtors_drop" far_absolute RX
struct Str_3D0C0 {
    int a, b, c;
    Str_3D0C0() { Zero3(&a); }
    Str_3D0C0(char* s) { std_basic_string_char_char_traits_char_ctor_charP(this, s); }
    /* out-of-line copy is weak and dropped at link (as include/alloc_guard.h) */
    __declspec(weak) __declspec(DROPDTOR) ~Str_3D0C0() { String_Dtor(this, 0); }
    Str_3D0C0& operator=(const Str_3D0C0& o) { std_basic_string_char_char_traits_char_assign_basicstringR(this, &o); return *this; }
};
#if REGION_KOR
struct KScr_3D0C0 { char pad[0x10]; int state10; };
#endif
void GuiLobbyScreen_ReturnToOnlineOfflineSelect(void* self)
{
    if (D_00532FE8) {
        while (cGameFrontEnd_PopMessageBox(D_004FFC04, -1)) {
        }
        while (Gui_Canvas()->count) {
            Stack_3D0C0* s = Gui_Canvas();
            Gui_Canvas()->Hide(s->top->w);
        }
        {
            Str_3D0C0 title(GuiLobbyScreen_GetLobbyString(self, 0x14, 0, 0, 0, 0));
            Str_3D0C0 text;
            if (D_00532DC8) {
                if (D_00532DD0[0]) text = Str_3D0C0(D_00532DD0);
                else text = Str_3D0C0(GuiLobbyScreen_GetLobbyString(self, 0x85, 0, 0, 0, 0));
            } else {
#if REGION_PAL || REGION_KOR
                title = Str_3D0C0(nGlobalization_GetString_charP("NET_ERROR"));
#endif
                text = Str_3D0C0(GuiLobbyScreen_GetLobbyString(self, 0x86, 0, 0, 0, 0));
            }
            D_00532DC8 = 0;
            {
                char* tx = std_basic_string_char_char_traits_char_c_str(&text);
                cGameFrontEnd_PushMessageBox(D_004FFC04, 2, std_basic_string_char_char_traits_char_c_str(&title), tx, 0, 0 REGION_PAL_ARG(0) REGION_KARG(0));
            }
            {
                void* scr = GuiManager_OpenGui(Gui_Manager(), D_004B9B80, D_004B9B98);
#if REGION_KOR
                /* Korean: the online/offline select screen starts in state 1 (connection lost: ask to reconnect) */
                if (scr)
                    ((KScr_3D0C0*)scr)->state10 = 1;
#endif
                Gui_Canvas()->Show(scr, 0);
            }
            D_00532FE8 = 0;
        }
    }
}
static inline void merge_flush_func_0033D0C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiLobbyScreen_ReturnToOnlineOfflineSelect */

/* merge_units: begin func_0033D310 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vslot_pad.h"
class C3D310 {
public:
    VPAD16(p) VPAD4(q) VPAD2(r)
    virtual void Slot22();
};
#if 0 /* merge_units */
extern "C" unsigned char D_00532FE8;
#endif /* merge_units */
#define D_00532FE8 (*(unsigned char*)&D_00532FE8) /* merge_units */


extern "C" void GuiWidget_onAdvanceTime(C3D310* self);
#if 0 /* merge_units */
extern "C" void GuiLobbyScreen_ReturnToOnlineOfflineSelect(C3D310* self);
#endif /* merge_units */
#define GuiLobbyScreen_ReturnToOnlineOfflineSelect(a0) (GuiLobbyScreen_ReturnToOnlineOfflineSelect((void *)(a0))) /* merge_units */


extern "C" void GuiLobbyScreen_onAdvanceTime(C3D310* self)
{
    GuiWidget_onAdvanceTime(self);
    self->Slot22();
    if (D_00532FE8)
        GuiLobbyScreen_ReturnToOnlineOfflineSelect(self);
}
#undef D_00532FE8 /* merge_units */
#undef GuiLobbyScreen_ReturnToOnlineOfflineSelect /* merge_units */
static inline void merge_flush_func_0033D310(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033D310 */

/* merge_units: begin func_0033D360 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

struct Object {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void Method68(); /* +0x68 */
};

extern "C" void GuiWidget_onSleep(Object* self);

/* Calls GuiWidget_onSleep then virtual slot +0x68. */
extern "C" void GuiScreen_Sleep(Object* self)
{
    GuiWidget_onSleep(self);
    self->Method68();
}
static inline void merge_flush_func_0033D360(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033D360 */

/* merge_units: begin func_0033D3A0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Sub3D3A0 { char pad[0x10]; int state; };
class C3D3A0 {
public:
    VPAD16(p) VPAD4(q) VPAD2(r) VPAD1(s)
    virtual void Slot23();
    char pad[0x78];
    Sub3D3A0* sub;
};
extern "C" void GuiWidget_onWake(C3D3A0* self);
extern "C" void GuiScreen_Wake(C3D3A0* self)
{
    GuiWidget_onWake(self);
    self->Slot23();
    if (self->sub)
        self->sub->state = -1;
}
static inline void merge_flush_func_0033D3A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033D3A0 */

/* merge_units: begin func_0033D3F0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: GuiLobbyScreen.cc. Functions are named by address
 * until real names are known.
 */


extern char D_004B99C8[];
static void * const dat_004928A8[2] = { (void*)D_004B99C8, (void*)0x0 };
extern int GuiWidget_FindChild_charP(void* self, int a1);
extern int GuiWidget_onAdd(void* self);

void GuiLobbyScreen_onAdd(char* self) {
    GuiWidget_onAdd(self);
    *(int*)(self + 124) = GuiWidget_FindChild_charP(self, (*(int*)dat_004928A8));
}
static inline void merge_flush_func_0033D3F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033D3F0 */

/* merge_units: begin func_0033D430 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "alloc_guard.h"
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
int cMemMan_Deallocate();

#pragma cplusplus on
struct O33D430 { void* vt; };
extern "C" {
extern char D_004DE830[];
extern char D_004E1220[];
extern int D_00532FD8;
extern void* D_00532FE0;
#if 0 /* merge_units */
void* String_Dtor(void* p, short f);
#endif /* merge_units */
#define String_Dtor(a0, a1) (String_Dtor((a0), (a1))) /* merge_units */

void* GuiWidget_dtor(void* p, short f);
void operator_delete(void* p);
}
extern "C" O33D430* GuiLobbyScreen_dtor(O33D430* self, short del)
{
    if (self) {
        self->vt = D_004DE830;
        if (D_00532FD8) {
            D_00532FD8--;
            if (D_00532FD8 == 0) {
                void* p = D_00532FE0;
                if (p) {
                    AllocGuard g;
                    if (p)
                        String_Dtor(p, 0);
                    cMemMan_Deallocate(0, p, "GuiLobbyScreen.cc", 0x6F);
                }
                D_00532FE0 = 0;
            }
        }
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
static inline void merge_flush_func_0033D430(void) {}
#undef String_Dtor /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033D430 */

/* merge_units: begin func_0033D580 */
#pragma push /* merge_units */
#pragma cplusplus on
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on


extern "C" {
int GuiWidget_ctor(...);                                 
char * cMemMan_Allocate(...);                      
extern char D_004B9BB0;
#if 0 /* merge_units */
extern char D_004DE830;
#endif /* merge_units */
#define D_004DE830 (*(char*)&D_004DE830) /* merge_units */



#if 0 /* merge_units */
extern char D_004E1220;
#endif /* merge_units */
#define D_004E1220 (*(char*)&D_004E1220) /* merge_units */



#if 0 /* merge_units */
extern char * D_00532FE0;
#endif /* merge_units */
#define D_00532FE0 (*(char **)&D_00532FE0) /* merge_units */



extern unsigned char g_ProfileLockEnabled;
}
extern "C" char * GuiLobbyScreen_ctor(char * arg0) {
    char * temp_s1;

    GuiWidget_ctor();
    F_(arg0, 0x0, int) = (int)(&D_004E1220);
    F_(arg0, 0x48, int) = -2;
    F_(arg0, 0x0, int) = (int)(&D_004DE830);
    if ((D_00532FD8 == 0) && (D_00532FE0 == NULL)) {
        {
            AllocGuard g;
        temp_s1 = cMemMan_Allocate(0, 0xC, &D_004B9BB0, 0x5B);
        }
        if (temp_s1 != NULL) {
            F_(temp_s1, 0x0, int) = 0;
            F_(temp_s1, 0x4, int) = 0;
            F_(temp_s1, 0x8, int) = 0;
        }
        D_00532FE0 = temp_s1;
    }
    D_00532FD8 += 1;
    F_(arg0, 0x78, signed char) = 0;
    F_(arg0, 0x80, signed char) = 0;
    return arg0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0033D580(void) {}
#undef D_004DE830 /* merge_units */
#undef D_004E1220 /* merge_units */
#undef D_00532FE0 /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033D580 */

/* merge_units: begin func_0033D6A0 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct String { char* begin; char* end; char* cap; } String;
extern "C" {
#if 0 /* merge_units */
void std_basic_string_char_char_traits_char_ctor_charP(String* s, const char* text);
#endif /* merge_units */
#define std_basic_string_char_char_traits_char_ctor_charP(a0, a1) (std_basic_string_char_char_traits_char_ctor_charP((void *)(a0), (char *)(a1))) /* merge_units */

#if 0 /* merge_units */
void std_basic_string_char_char_traits_char_assign_basicstringR(void* list, String* s);
#endif /* merge_units */
#define std_basic_string_char_char_traits_char_assign_basicstringR(a0, a1) (std_basic_string_char_char_traits_char_assign_basicstringR((a0), (const void *)(a1))) /* merge_units */

#if 0 /* merge_units */
void* String_Dtor(void* s, short flags);
#endif /* merge_units */
#define String_Dtor(a0, a1) (String_Dtor((void *)(a0), (a1))) /* merge_units */



void FormatString(void* self, const char* fmt, const char* a0, const char* a1, const char* a2, const char* a3) {
    String s;
    const char* args[4] = {0};
    char buf[0x400];
    int n;

    args[1] = a1;
    args[0] = a0;
    n = 0;
    args[2] = a2;
    args[3] = a3;
    while (!((fmt != 0) ^ 1) && n < 0x3FF) {
        char c = fmt[0];
        if (c == '$' && fmt[1] >= '1' && fmt[1] < '5') {
            const char* a = args[fmt[1] - '1'];
            if (a != 0) {
                buf[n++] = fmt[1] - 0x20;
                while (!((*a != 0) ^ 1) && n < 0x3FF) {
                    buf[n++] = *a++;
                }
                buf[n++] = 0x10;
            }
            fmt += 2;
        } else {
            buf[n] = c;
            fmt++;
            n++;
        }
    }
    buf[n] = 0;
    std_basic_string_char_char_traits_char_ctor_charP(&s, buf);
    std_basic_string_char_char_traits_char_assign_basicstringR(self, &s);
    String_Dtor(&s, 0);
}
}
#undef std_basic_string_char_char_traits_char_ctor_charP /* merge_units */
#undef std_basic_string_char_char_traits_char_assign_basicstringR /* merge_units */
#undef String_Dtor /* merge_units */
static inline void merge_flush_func_0033D6A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033D6A0 */
