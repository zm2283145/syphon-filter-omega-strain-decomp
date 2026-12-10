/*
 * Libs/SFOLib/Source/guiInterfaceDecorator: 2 files, 00416D10-00416E40
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin guiManager_416D10 */
#pragma push /* merge_units */
#include "types.h"

typedef struct E_416D10 { char name[0xC]; unsigned char kind; char pad[3]; int x; int y; } E_416D10;
typedef struct O_416D10 { char pad[0x24]; void* inst; char pad28[0x58]; E_416D10* cur; } O_416D10;

#if 0 /* merge_units */
extern E_416D10* GuiInterfaceDecorator_FindEvent(O_416D10* o, char* name);
#endif /* merge_units */
struct E_416E40; struct E_416E40 * GuiInterfaceDecorator_FindEvent(); /* merge_units */
#define GuiInterfaceDecorator_FindEvent(...) ((E_416D10 *)GuiInterfaceDecorator_FindEvent(__VA_ARGS__)) /* merge_units */

extern void cAnimator_SetFrame(void* i, float t);
extern void cAnimator_AnimateTo(void* i, float t);
extern void cAnimator_StartAnimation(void* i, float a, float b, int f);

int GuiInterfaceDecorator_StartAnimation(O_416D10* o, char* name)
{
    E_416D10* e;
    if (o->inst == 0) return 0;
    e = GuiInterfaceDecorator_FindEvent(o, name);
    if (e != 0) {
    switch (e->kind) {
    case 1:
        cAnimator_SetFrame(o->inst, e->x);
        cAnimator_AnimateTo(o->inst, e->y);
        break;
    case 2:
        cAnimator_SetFrame(o->inst, e->x);
        cAnimator_StartAnimation(o->inst, e->x, e->y, 1);
        break;
    case 3:
        cAnimator_SetFrame(o->inst, e->x);
        cAnimator_StartAnimation(o->inst, e->x, e->y, 0);
        break;
    }
    o->cur = e;
    return 1;
    }
    return 0;
}
#undef GuiInterfaceDecorator_FindEvent /* merge_units */
static inline void merge_flush_guiManager_416D10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end guiManager_416D10 */

/* merge_units: begin guiManager_416E40 */
#pragma push /* merge_units */
typedef struct E_416E40 { char name[0xC]; unsigned char kind; char pad[3]; int x; int y; } E_416E40;
typedef struct It_416E40 { E_416E40* p; } It_416E40;
typedef struct O_416E40 { char pad[0x70]; char v70[0x10]; E_416E40* cur; } O_416E40;

extern void std_vector_GuiAnimationTrack_pointer2iterator(It_416E40* out, void* v, It_416E40* src);
extern E_416E40* std_vector_imp_GuiAnimationTrack_end(void* v);
extern E_416E40** std_vector_deleter_GuiAnimationTrack_data(void* v);
extern int std_basic_string_char_char_traits_char_compare_charP(E_416E40* s, char* c);

#pragma bool off
static inline int Ne_416E40(E_416E40* a, E_416E40* b) { return (a == b) ^ 1; }

E_416E40* GuiInterfaceDecorator_FindEvent(O_416E40* o, char* name)
{
    E_416E40* it;
    It_416E40 end;
    It_416E40 tmp;
    if (name == 0 || *name == 0) return o->cur;
    it = *std_vector_deleter_GuiAnimationTrack_data(o->v70);
    while ((tmp.p = std_vector_imp_GuiAnimationTrack_end(o->v70), std_vector_GuiAnimationTrack_pointer2iterator(&end, o->v70, &tmp), Ne_416E40(it, end.p))) {
        if (std_basic_string_char_char_traits_char_compare_charP(it, name) == 0) return it;
        it++;
    }
    return 0;
}
#pragma bool reset
static inline void merge_flush_guiManager_416E40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end guiManager_416E40 */
