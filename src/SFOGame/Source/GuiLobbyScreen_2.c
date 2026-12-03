/*
 * SFOGame/Source/GuiLobbyScreen: 5 files, 0033D0C0-0033D310
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0033D0C0 */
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
int cGameFrontEnd_PushMessageBox(void* ui, int a, char* b, char* c, void* d, int e);
void* GuiManager_OpenGui(void* a, char* b, char* c);
char* GuiLobbyScreen_GetLobbyString(void* self, int id, int a, int b, int c, int d);
void std_basic_string_char_char_traits_char_ctor_charP(void* s, char* t);
void std_basic_string_char_char_traits_char_assign_basicstringR(void* d, const void* s);
void String_Dtor(void* s, int f);
char* std_basic_string_char_char_traits_char_c_str(void* s);
void func_0033D0C0(void* self);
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
void func_0033D0C0(void* self)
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
                text = Str_3D0C0(GuiLobbyScreen_GetLobbyString(self, 0x86, 0, 0, 0, 0));
            }
            D_00532DC8 = 0;
            {
                char* tx = std_basic_string_char_char_traits_char_c_str(&text);
                cGameFrontEnd_PushMessageBox(D_004FFC04, 2, std_basic_string_char_char_traits_char_c_str(&title), tx, 0, 0);
            }
            {
                void* scr = GuiManager_OpenGui(Gui_Manager(), D_004B9B80, D_004B9B98);
                Gui_Canvas()->Show(scr, 0);
            }
            D_00532FE8 = 0;
        }
    }
}
static inline void merge_flush_func_0033D0C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033D0C0 */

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
extern "C" void func_0033D0C0(C3D310* self);
#endif /* merge_units */
#define func_0033D0C0(a0) (func_0033D0C0((void *)(a0))) /* merge_units */

extern "C" void GuiLobbyScreen_onAdvanceTime(C3D310* self)
{
    GuiWidget_onAdvanceTime(self);
    self->Slot22();
    if (D_00532FE8)
        func_0033D0C0(self);
}
#undef D_00532FE8 /* merge_units */
#undef func_0033D0C0 /* merge_units */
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
