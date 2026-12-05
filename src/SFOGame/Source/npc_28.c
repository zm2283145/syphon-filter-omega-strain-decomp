/*
 * SFOGame/Source/npc: 1 file, 0014F2E0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0014F2E0 */
#pragma push /* merge_units */
#include "types.h"

typedef struct Container { int unk0; int unk4; int unk8; } Container;
typedef struct Npc14F {
    char pad[0x15C];
    int unk15C;
    int priority;
    unsigned char a;
    unsigned char b;
    unsigned char unk166;
    char pad167;
    unsigned char unk168;
    char pad169[0x4F];
    Container* list;
} Npc14F;

extern void std_list_deleter_cLookAtListItem_erase(int* out, Container* self, int* value, int** where);

/* Sets a new request if its priority is at least the current one, clearing the pending list. */
void cNPC_NewLookAtList(Npc14F* self, unsigned char a, unsigned char b, int priority)
{
    if (priority >= self->priority) {
        Container* list = self->list;
        if (list) {
            int* where;
            int value;
            int result;
            where = &list->unk4;
            value = list->unk8;
            std_list_deleter_cLookAtListItem_erase(&result, list, &value, &where);
        }
        self->unk15C = 0;
        self->a = a;
        self->b = b;
        self->unk166 = 0;
        self->priority = priority;
        self->unk168 = 0;
    }
}
static inline void merge_flush_func_0014F2E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014F2E0 */
