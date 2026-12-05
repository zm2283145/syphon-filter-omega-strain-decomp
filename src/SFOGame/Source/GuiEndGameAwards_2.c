/*
 * SFOGame/Source/GuiEndGameAwards: 5 files, 004610F0-00461270
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_004610F0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "types.h"

typedef struct SoundMsg_4610F0 { void* vtbl; char pad004[0x1C]; unsigned char flag; char pad021[0x57]; char partA[0x9C]; char partB[0xAC]; } SoundMsg_4610F0;
typedef struct SoundEventMsg_4610F0 { void* vtbl; char pad004[0x1C]; unsigned char flag; char pad021[0x57]; char partA[0x9C]; char partB[0xAC]; char pad1C0[0x10]; } SoundEventMsg_4610F0;

typedef struct Line_4610F0 {
    char voice[8];
    int duration;
} Line_4610F0;

typedef struct Self_4610F0 {
    char pad0[4];
    int count;              /* 0x04 */
    Line_4610F0* lines;     /* 0x08 */
    char pad0C[4];
    float duration;         /* 0x10 */
    char pad14[0xC];
    char action[0x44];      /* 0x20 */
    unsigned char playing;  /* 0x64 */
    char pad65[0x1B0 - 0x65];
    int cur;                /* 0x1B0 */
} Self_4610F0;

extern "C" {
extern char g_Game[];
extern char D_004DADF0[];
extern char D_004DAE10[];
extern void cStopSoundMsg_ctor_cSndFxR_bool(SoundEventMsg_4610F0* msg, void* action, int flags);
extern void QueueMessage_cMessageR_cSystemP_int(void* msg, void* target, int flags);
extern void* cFileMan_dtor(void* part, short flags);
extern void* cMessage_dtor(void* msg, short flags);
extern void cSndFx_SetSndFx(void* action, int kind, char* voice, int a, int b);
extern void SoundMsg_WrapAction(SoundMsg_4610F0* msg, void* action);
}

static inline void StopVoice_4610F0(Self_4610F0* self)
{
    SoundEventMsg_4610F0 stop;
    self->playing = 0;
    cStopSoundMsg_ctor_cSndFxR_bool(&stop, self->action, 0);
    stop.flag = 1;
    QueueMessage_cMessageR_cSystemP_int(&stop, g_Game, 1);
    stop.vtbl = D_004DADF0;
    cFileMan_dtor(stop.partB, -1);
    cFileMan_dtor(stop.partA, -1);
    cMessage_dtor(&stop, 0);
}

static inline void PlayVoice_4610F0(Self_4610F0* self, char* voice)
{
    SoundMsg_4610F0 play;
    StopVoice_4610F0(self);
    cSndFx_SetSndFx(self->action, 4, voice, 0, 0);
    self->playing = 0;
    SoundMsg_WrapAction(&play, self->action);
    play.flag = 1;
    QueueMessage_cMessageR_cSystemP_int(&play, g_Game, 1);
    play.vtbl = D_004DAE10;
    cFileMan_dtor(play.partB, -1);
    cFileMan_dtor(play.partA, -1);
    cMessage_dtor(&play, 0);
}

extern "C" void cQuipList_NextQuip(Self_4610F0* self)
{
    if (self->cur < self->count) {
        Line_4610F0* line = &self->lines[self->cur++];
        PlayVoice_4610F0(self, line->voice);
        self->duration = line->duration;
    }
}
static inline void merge_flush_func_004610F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004610F0 */

/* merge_units: begin func_00461220 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Address lies after GuiGameScreen.cc (ends 0x0045F090).
 */

#include "loose05_types.h"

extern char D_004F2CC0[];

/* Address of 12-byte element `i`. */
char* cArray_tQuip_opIndex(Vec12* v, int i) {
    return v->data + i * 12;
}

int cArray_tQuip_Size(Vec12* v) {
    return v->count;
}

char* cGameSound_Name(void) {
    return D_004F2CC0;
}

char* GuiEndGameAwards_GetClassName(void) {
    return "GuiEndGameAwards";
}
static inline void merge_flush_func_00461220(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00461220 */

/* merge_units: begin GuiGameScreen_461270 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
extern int strcmp(const char*, const char*);

/* Returns whether the lookup of "GuiEndGameAwards" yields null. */
int GuiEndGameAwards_IsType(void* self, const char* name) {
    return strcmp("GuiEndGameAwards", name) == 0;
}
static inline void merge_flush_GuiGameScreen_461270(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiGameScreen_461270 */

/* merge_units: begin func_004612A0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "ptrvec_insert.h"

extern "C" { char D_004C2500[] = "vector::insert length error\n"; }
DEFINE_PTRVEC_INSERT(Vector_Insert_4612A0, 0x1800000, 0xC00000, D_004C2500, D_0049AE50, 0x5C, D_0049AF00, 0x64)
static inline void merge_flush_func_004612A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004612A0 */

/* merge_units: begin func_00461770 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "vector_insert_fill_cnt.h"
#define VIFC_ASSIGN(d, s) ((d)->m0 = (s)->m0, (d)->m1 = (s)->m1)
#define VIFC_COPY(d, s) ((d)->m0 = (s)->m0, (d)->m1 = (s)->m1)
struct B8_00461770 { char a[8]; };
struct E_00461770 { B8_00461770 m0; int m1; };
DEFINE_VECTOR_INSERT_FILL_CNT(std_vector_imp_tQuip_insert, E_00461770, 0x800000, 0x400000, D_004C2500, D_004C2578, 0x5C, std_swap_vectordeleterR_vectordeleterR_52, extern char D_004C2568[]; void std_vector_deleter_tQuip_clear_void(std_vector_imp_tQuip_insert_V* v);, std_vector_deleter_tQuip_clear_void(&tmp); { E_00461770* fp_ = tmp.data; if (fp_) { if (fp_) TStr_Free((char*)fp_, D_004C2568, 0x64); } }, VIFC_ASSIGN, VIFC_COPY)
static inline void merge_flush_func_00461770(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00461770 */
