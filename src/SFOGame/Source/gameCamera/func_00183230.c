#include "types.h"

typedef struct Handle { int value; } Handle;
typedef struct HSrc { int unk0; int unk4; int value; } HSrc;

/* Writes a handle holding the source's field at +8 to *out. */
void std_vector_cGOBJPtr_rend(Handle* out, HSrc* s)
{
    Handle h;
    Handle tmp;
    tmp.value = s->value;
    h = tmp;
    out->value = h.value;
}
