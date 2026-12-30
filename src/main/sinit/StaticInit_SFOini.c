#include "types.h"
typedef struct V3_4D59F0 { int a, b, c; } V3_4D59F0;
extern char cSFOini_mKey[];
extern char cSFOini_mVal[];
extern char D_00543670[];
extern char D_00543690[];
extern char String_Dtor_138350[];
extern void __register_global_object(void* obj, void* dtor, void* link);
void StaticInit_SFOini(void)
{
    V3_4D59F0* p;
    p = (V3_4D59F0*)cSFOini_mKey; p->a = 0; p->b = 0; p->c = 0;
    __register_global_object(p, String_Dtor_138350, D_00543670);
    p = (V3_4D59F0*)cSFOini_mVal; p->a = 0; p->b = 0; p->c = 0;
    __register_global_object(p, String_Dtor_138350, D_00543690);
}