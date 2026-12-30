/*
 * SFOGame/Source/GuiEndGameAwards: 13 files, 00460E90-00461EB0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00460E90 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Address lies after GuiGameScreen.cc (ends 0x0045F090).
 */

#include "loose05_types.h"

extern Rel* std_vector_imp_tQuip_ctor(Rel* r);

/* Constructor: clears the triple and sets the enabled flag. */
FlaggedRel* cArray_tQuip_ctor(FlaggedRel* self) {
    std_vector_imp_tQuip_ctor(&self->rel);
    self->enabled = 1;
    return self;
}
static inline void merge_flush_func_00460E90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00460E90 */

/* merge_units: begin std_vector_tQuip_dtor */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on

#include "types.h"
#include "base_dtor_chain.h"

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(std_vector_tQuip_dtor, std_vector_deleter_tQuip_dtor_461DC0)
static inline void merge_flush_std_vector_tQuip_dtor(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_tQuip_dtor */

/* merge_units: begin std_vector_imp_tQuip_ctor */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Not inside a known source-file range: after GuiGameScreen.cc (ends 0x0045F090),
 * before inventory.cc (starts 0x004702A0).
 */


Rel* std_vector_imp_tQuip_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
static inline void merge_flush_std_vector_imp_tQuip_ctor(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_imp_tQuip_ctor */

/* merge_units: begin func_00460F40 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
void* cFileMan_dtor(void*, short);                         
void* GuiWidget_dtor(void*, short);                           
#if 0 /* merge_units */
int std_vector_deleter_tQuip_dtor_461DC0(char * , int);
#endif /* merge_units */

                         
#if 0 /* merge_units */
int operator_delete(char **);
#endif /* merge_units */

                            
extern char D_004E1730;

#pragma push
#pragma opt_common_subs off
char **GuiEndGameAwards_dtor(char **arg0, short arg1) { extern int std_vector_deleter_tQuip_dtor_461DC0(char * , int); extern int operator_delete(char **); /* merge_units */
    char * temp_a0;

    if (arg0 != NULL) {
        *arg0 = &D_004E1730;
        if (((char *)arg0 + 0x350) != 0) {
            if (((char *)arg0 + 0x370) != NULL) {
                cFileMan_dtor((char *)arg0 + 0x454, -1);
                cFileMan_dtor((char *)arg0 + 0x3B8, -1);
            }
            temp_a0 = (char *)arg0 + 0x350;
            if ((temp_a0 != NULL) && (temp_a0 != NULL) && (temp_a0 != NULL)) {
                std_vector_deleter_tQuip_dtor_461DC0(temp_a0, 0);
            }
        }
        if (((char *)arg0 + 0x1C0) != NULL) {
            cFileMan_dtor((char *)arg0 + 0x2A4, -1);
            cFileMan_dtor((char *)arg0 + 0x208, -1);
        }
        GuiWidget_dtor(arg0, 0);
        if (arg1 > 0) {
            operator_delete(arg0);
        }
    }
    return arg0;
}
#pragma pop
static inline void merge_flush_func_00460F40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00460F40 */

/* merge_units: begin func_00461020 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#include "fam5_timed_retry.h"
extern void GuiWidget_onAdvanceTime(char*, float);
DEFINE_TIMED_RETRY(GuiEndGameAwards_onAdvanceTime, 0x500, 0x350, GuiWidget_onAdvanceTime)
static inline void merge_flush_func_00461020(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00461020 */

/* merge_units: begin func_004610F0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on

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
extern char gGameSystem[];
extern char nMSGGAME_cStopSoundMsg_vtable[];
extern char nMSGGAME_cPlaySoundMsg_vtable[];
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
    QueueMessage_cMessageR_cSystemP_int(&stop, gGameSystem, 1);
    stop.vtbl = nMSGGAME_cStopSoundMsg_vtable;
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
    QueueMessage_cMessageR_cSystemP_int(&play, gGameSystem, 1);
    play.vtbl = nMSGGAME_cPlaySoundMsg_vtable;
    cFileMan_dtor(play.partB, -1);
    cFileMan_dtor(play.partA, -1);
    cMessage_dtor(&play, 0);
}

namespace mu_func_004610F0 { extern "C" /* merge_units */
void cQuipList_NextQuip(Self_4610F0* self)
{
    if (self->cur < self->count) {
        Line_4610F0* line = &self->lines[self->cur++];
        PlayVoice_4610F0(self, line->voice);
        self->duration = line->duration;
    }
}
} /* merge_units */
#define cQuipList_NextQuip mu_func_004610F0::cQuipList_NextQuip /* merge_units */
#undef cQuipList_NextQuip /* merge_units */
static inline void merge_flush_func_004610F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004610F0 */

/* merge_units: begin func_00461220 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
extern char cGameSound_mSystemName[];

/* Address of 12-byte element `i`. */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00461220 { extern "C" /* merge_units */
char* cArray_tQuip_opIndex(Vec12* v, int i) {
    return v->data + i * 12;
}
} /* merge_units */
#pragma pop /* merge_units */
#define cArray_tQuip_opIndex mu_func_00461220::cArray_tQuip_opIndex /* merge_units */


#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00461220 { extern "C" /* merge_units */
int cArray_tQuip_Size(Vec12* v) {
    return v->count;
}
} /* merge_units */
#pragma pop /* merge_units */
#define cArray_tQuip_Size mu_func_00461220::cArray_tQuip_Size /* merge_units */


#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00461220 { extern "C" /* merge_units */
char* cGameSound_Name(void) {
    return cGameSound_mSystemName;
}
} /* merge_units */
#pragma pop /* merge_units */
#define cGameSound_Name mu_func_00461220::cGameSound_Name /* merge_units */


char* GuiEndGameAwards_GetClassName(void) {
    return "GuiEndGameAwards";
}
#undef cArray_tQuip_opIndex /* merge_units */
#undef cArray_tQuip_Size /* merge_units */
#undef cGameSound_Name /* merge_units */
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
#include "vector_destroy_dtor.h"
#define VIFC_ASSIGN(d, s) ((d)->m0 = (s)->m0, (d)->m1 = (s)->m1)
#define VIFC_COPY(d, s) ((d)->m0 = (s)->m0, (d)->m1 = (s)->m1)
struct B8_00461770 { char a[8]; };
struct E_00461770 { B8_00461770 m0; int m1; };
DEFINE_VECTOR_INSERT_FILL_CNT_WITH_SWAP_TYPE(std_vector_imp_tQuip_insert, E_00461770, 0x800000, 0x400000, D_004C2500, D_004C2578, 0x5C, std_swap_vectordeleterR_vectordeleterR_52, PtrVec, extern char D_004C2568[]; void std_vector_deleter_tQuip_clear_void(DestroyVector* v);, std_vector_deleter_tQuip_clear_void((DestroyVector*)&tmp); { E_00461770* fp_ = tmp.data; if (fp_) { if (fp_) TStr_Free((char*)fp_, D_004C2568, 0x64); } }, VIFC_ASSIGN, VIFC_COPY)
static inline void merge_flush_func_00461770(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00461770 */

/* merge_units: begin func_00461D80 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Not inside a known source-file range: after GuiGameScreen.cc (ends 0x0045F090),
 * before inventory.cc (starts 0x004702A0).
 */

#include "types.h"

void std_swap_vectordeleterR_vectordeleterR_52(PtrVec* a, PtrVec* b) {
    if (a != b) {
        int t;
        int* p;
        t = a->unk0;
        a->unk0 = b->unk0;
        b->unk0 = t;
        p = a->data;
        a->data = b->data;
        b->data = p;
        t = a->count;
        a->count = b->count;
        b->count = t;
    }
}
#pragma pop /* merge_units */
/* merge_units: end func_00461D80 */

/* merge_units: begin std_vector_deleter_tQuip_dtor_461DC0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_destroy_dtor.h"

/* Destroy a vector: destroy elements, free the buffer, optionally delete. */
DEFINE_VECTOR_DESTROY_DTOR_FILE(std_vector_deleter_tQuip_dtor_461DC0, std_vector_deleter_tQuip_clear_void, D_004C2568)
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_tQuip_dtor_461DC0 */

/* merge_units: begin func_00461EB0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Destroy a vector: destroy elements, free the buffer, optionally delete. */
DEFINE_VECTOR_DESTROY_DTOR_FILE(std_vector_deleter_tQuip_dtor, std_vector_deleter_tAchievementInfo_clear, D_004AA5B8)
#pragma pop /* merge_units */
/* merge_units: end func_00461EB0 */
