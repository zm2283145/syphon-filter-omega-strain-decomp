/* Confirmed Main.cc constructor; Init grouped with preceding Main functions. */
#include "types.h"
extern char* D_00585E60;
int memset(char*, int, int);
int SFOLobbyList_AllocList();

/* merge_units: begin SFOLobby_Main_453E20 */
#pragma push /* merge_units */
typedef struct { char pad[0x1A]; unsigned char flag; char pad1B; } Slot;
typedef struct {
    Slot slots[13];
    char state[0x1EA4 - 0x16C];   /* cleared block starts here */
    int mode;
    char pad1EA8[0x23B5 - 0x1EA8];
    char name[0x20];
    unsigned char active;
    char pad23D6[0x2414 - 0x23D6];
    int unk2414;
    char pad2418[0x26AC - 0x2418];
} Game;
#if 0 /* merge_units */
extern Game* D_00585E60;
#endif /* merge_units */
#define D_00585E60 (*(Game **)&D_00585E60) /* merge_units */

extern void SFOLobbyList_ctor(Slot* slot);
#if 0 /* merge_units */
extern void* memset(void* p, int c, int n);
#endif /* merge_units */
#define memset(a0, a1, a2) ((void *)memset((char *)(a0), (a1), (a2))) /* merge_units */

#if 0 /* merge_units */
extern void SFOLobbyList_AllocList(Slot* slot, int a, int b, int c);
#endif /* merge_units */

extern char* Libc_Strcpy(char* dst, const char* src);

/* Game state constructor: builds the slots, clears the data block and sets defaults. */
Game* SFOLobby_ctor(Game* self)
{
    SFOLobbyList_ctor(&self->slots[0]);
    SFOLobbyList_ctor(&self->slots[1]);
    SFOLobbyList_ctor(&self->slots[2]);
    SFOLobbyList_ctor(&self->slots[3]);
    SFOLobbyList_ctor(&self->slots[4]);
    SFOLobbyList_ctor(&self->slots[5]);
    SFOLobbyList_ctor(&self->slots[6]);
    SFOLobbyList_ctor(&self->slots[7]);
    SFOLobbyList_ctor(&self->slots[8]);
    SFOLobbyList_ctor(&self->slots[9]);
    SFOLobbyList_ctor(&self->slots[10]);
    SFOLobbyList_ctor(&self->slots[11]);
    SFOLobbyList_ctor(&self->slots[12]);
    D_00585E60 = self;
    memset(self->state, 0, (char*)(self + 1) - self->state);
    self->unk2414 = 0;
    self->mode = 8;
    self->active = 1;
    self->slots[1].flag = 1;
    SFOLobbyList_AllocList(&self->slots[1], 0x40, 0, 0xAC);
    SFOLobbyList_AllocList(&self->slots[2], 8, 0, 0x214);
    SFOLobbyList_AllocList(&self->slots[3], 0x10, 0, 9);
    Libc_Strcpy(self->name, "MediusLobby");
    return self;
}
#undef D_00585E60 /* merge_units */
#undef memset /* merge_units */
static inline void merge_flush_SFOLobby_Main_453E20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end SFOLobby_Main_453E20 */
