/*
 * SFOGame/Source/GuiSlideShow: 9 files, 00326DA0-00327090
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_00326DA0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

char D_004B8910[] = "GuiSlideShow";   /* "GuiSlideShow" */

/* Class name getter: "GuiSlideShow". */
char* GuiSlideShow_GetClassName(void) {
    return D_004B8910;
}
static inline void merge_flush_func_00326DA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00326DA0 */

/* merge_units: begin func_00326DB0 */
#pragma push /* merge_units */
extern int strcmp(const char* a, const char* b); /* strcmp */

/* Returns 1 if name equals the string "GuiSlideShow". */
int GuiSlideShow_IsClass(void* self, const char* name)
{
    return strcmp("GuiSlideShow", name) == 0;
}
static inline void merge_flush_func_00326DB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00326DB0 */

/* merge_units: begin func_00326DE0 */
#pragma push /* merge_units */
#pragma opt_strength_reduction off
typedef struct Item6DE0 { char pad[0x1C]; unsigned char used; char pad1D[3]; int cat; int idx; int sub; } Item6DE0;
typedef struct Grp6DE0 { char pad[0x14]; Item6DE0* items; char pad18[4]; int sel; char pad20[0]; } Grp6DE0;
typedef struct Menu6DE0 { char pad[0x48]; char list[8]; Grp6DE0* groups; char pad54[4]; int sel; } Menu6DE0;
typedef struct G6DE0 { char pad[0x25C]; int db; } G6DE0;
extern G6DE0* D_004FFC04;
extern char g_Game[];
extern char D_004B8748[];
extern char D_004B8758[];
extern char D_004B8768[];
extern char D_004B8778[];
int cGameSystem_GetAgentData(void*, int);
int nGlobalization_GetString_charP(char*);
void Libc_Strcpy(char*, const char*);
int GuiSlideShow_AddSlide(Menu6DE0*, int, char*, int, char*);
void GuiSlideShow_AddSection(Menu6DE0*, int);
void std_vector_deleter_Section_clear(void*);
int cAgentData_HasZeusItem(int, int, int, int);
int cHogFile_GetBlockIndex(int, char*, int);
int sprintf(char*, const char*, ...);
static inline Grp6DE0* G(Menu6DE0* m, int i) { return &m->groups[i]; }
#if REGION_KOR
/* Korean: the group accessor takes the embedded array object (x0, count, data) with an unsigned index; the address of its data pointer is hoisted out of the loops. */
typedef struct A6DE0 { int x0; int n; Grp6DE0* d; } A6DE0;
static inline Grp6DE0* GAt6DE0(A6DE0* a, unsigned int i) { return &a->d[i]; }
#define GRP6DE0(m, i) GAt6DE0((A6DE0*)(m)->list, i)
#else
#define GRP6DE0(m, i) G(m, i)
#endif
void GuiSlideShow_BuildZeusSlideShow(Menu6DE0* self, int cat, int selIdx, int selVal, int flag)
{
    int i;
    int j;
    unsigned char ok;
    int agent;
    int db;
    int r;
    char buf[32];
    char buf2[16];
    std_vector_deleter_Section_clear(self->list);
    self->sel = -1;
    if (cat <= 0 || cat > 18) return;
    db = D_004FFC04->db;
    if (db == 0) return;
    agent = cGameSystem_GetAgentData(g_Game, -1);
    for (i = 0; i < 5; i++) {
        sprintf(buf, D_004B8748, i);
        GuiSlideShow_AddSection(self, nGlobalization_GetString_charP(buf));
        for (j = 1; ; j++) {
            sprintf(buf, D_004B8758, cat, i + 1, j);
            if (cHogFile_GetBlockIndex(db, buf, 1) == -1) break;
            ok = 1;
            if (!cAgentData_HasZeusItem(agent, cat, i, j - 1)) {
                if (flag) continue;
                Libc_Strcpy(buf, D_004B8768);
                ok = 0;
            }
            if (ok) {
                sprintf(buf2, D_004B8778, cat, i + 1, j);
                r = GuiSlideShow_AddSlide(self, i, buf, db, buf2);
                if (r != -1) {
                    Item6DE0* it = &GRP6DE0(self, i)->items[r];
                    it->used = 1;
                    it->cat = cat;
                    it->idx = i;
                    it->sub = j - 1;
                }
            } else {
                GuiSlideShow_AddSlide(self, i, buf, db, 0);
            }
        }
    }
    self->sel = selIdx;
    G(self, selIdx)->sel = selVal;
}
static inline void merge_flush_func_00326DE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00326DE0 */

/* merge_units: begin func_00327020 */
#pragma push /* merge_units */
/* Event message built on the stack (C++ object with inlined destructor). */
typedef struct EventMsg {
    void* vtable;
    char pad04[0x1C];
    unsigned char immediate;    /* 0x20 */
    char pad21[0x57];
    char partA[0x9C];           /* 0x78 */
    char partB[0xBC];           /* 0x114 */
} EventMsg;

typedef struct ObjF4 {
    char pad[0x90];
    char target[0x44];
    unsigned char pending;      /* 0xD4 */
} ObjF4;

#if 0 /* merge_units */
extern int g_Game;
#endif /* merge_units */
#define g_Game (*(int*)&g_Game) /* merge_units */


#if 0 /* merge_units */
extern int D_004DADF0;
#endif /* merge_units */
extern char D_004DADF0 []; /* merge_units */
#define D_004DADF0 (*(int*)&D_004DADF0) /* merge_units */

#if 0 /* merge_units */
extern void cStopSoundMsg_ctor_cSndFxR_bool(EventMsg*, void*, int);
#endif /* merge_units */
void cStopSoundMsg_ctor_cSndFxR_bool(void*, void*, int); /* merge_units */
#define cStopSoundMsg_ctor_cSndFxR_bool(a0, a1, a2) (cStopSoundMsg_ctor_cSndFxR_bool((void *)(a0), (a1), (a2))) /* merge_units */

#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(EventMsg*, void*, int);
#endif /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(void* msg, void* target, int flags); /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) (QueueMessage_cMessageR_cSystemP_int((void *)(a0), (a1), (a2))) /* merge_units */

extern void* cFileMan_dtor(void*, short);
#if 0 /* merge_units */
extern void* cMessage_dtor(void*, short);
#endif /* merge_units */
void* cMessage_dtor(void* self, short deleteFlag); /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((void *)(a0), (a1))) /* merge_units */


/* Clears the pending flag and sends an immediate event message for the target. */
void GuiSlideShow_StopPlayback(ObjF4* o) {
    EventMsg msg;
    o->pending = 0;
    cStopSoundMsg_ctor_cSndFxR_bool(&msg, o->target, 0);
    msg.immediate = 1;
    QueueMessage_cMessageR_cSystemP_int(&msg, &g_Game, 1);
    msg.vtable = &D_004DADF0;
    cFileMan_dtor(msg.partB, -1);
    cFileMan_dtor(msg.partA, -1);
    cMessage_dtor(&msg, 0);
}
#undef g_Game /* merge_units */
#undef D_004DADF0 /* merge_units */
#undef cStopSoundMsg_ctor_cSndFxR_bool /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cMessage_dtor /* merge_units */
static inline void merge_flush_func_00327020(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00327020 */

/* merge_units: begin cStopSoundMsg_dtor_4 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "message_two_member_dtor.h"

/* Message destructor: payload members, then cMessage base. */
DEFINE_MESSAGE_TWO_MEMBER_DTOR(cStopSoundMsg_dtor_4, D_004DADF0)
static inline void merge_flush_func_00327090(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cStopSoundMsg_dtor_4 */

/* merge_units: begin func_00327120 */
#pragma push /* merge_units */
/* Stops the current voice line and plays a new one. */

typedef struct SoundMsg_327120 { void* vtbl; char pad004[0x1C]; unsigned char flag; char pad021[0x57]; char partA[0x9C]; char partB[0xAC]; } SoundMsg_327120;
typedef struct SoundEventMsg_327120 { void* vtbl; char pad004[0x1C]; unsigned char flag; char pad021[0x57]; char partA[0x9C]; char partB[0xAC]; char pad1C0[0x10]; } SoundEventMsg_327120;
typedef struct Self_327120 {
    char pad0[0x90]; char action[0x44]; unsigned char playing;
} Self_327120;
#if 0 /* merge_units */
extern char D_004DADF0[];
#endif /* merge_units */
#define D_004DADF0 ((char*)&D_004DADF0) /* merge_units */

extern char D_004DAE10[];
#if 0 /* merge_units */
extern void cStopSoundMsg_ctor_cSndFxR_bool(SoundEventMsg_327120* msg, void* action, int flags);
#endif /* merge_units */
#define cStopSoundMsg_ctor_cSndFxR_bool(a0, a1, a2) (cStopSoundMsg_ctor_cSndFxR_bool((void *)(a0), (a1), (a2))) /* merge_units */

extern void QueueMessage_cMessageR_cSystemP_int(void* msg, void* target, int flags);
#if 0 /* merge_units */
extern void* cFileMan_dtor(void* part, short flags);
#endif /* merge_units */
#define cFileMan_dtor(a0, a1) (cFileMan_dtor((a0), (a1))) /* merge_units */


#if 0 /* merge_units */
extern void* cMessage_dtor(void* msg, short flags);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((a0), (a1))) /* merge_units */


extern void cSndFx_SetSndFx(void* action, int kind, char* voice, int a, int b);
#if 0 /* merge_units */
extern void SoundMsg_WrapAction(SoundMsg_327120* msg, void* action);
#endif /* merge_units */
void SoundMsg_WrapAction(void*, void*); /* merge_units */
#define SoundMsg_WrapAction(a0, a1) (SoundMsg_WrapAction((void *)(a0), (a1))) /* merge_units */


static inline void StopVoice_327120(Self_327120* self)
{
    SoundEventMsg_327120 stop;
    self->playing = 0;
    cStopSoundMsg_ctor_cSndFxR_bool(&stop, self->action, 0);
    stop.flag = 1;
    QueueMessage_cMessageR_cSystemP_int(&stop, g_Game, 1);
    stop.vtbl = D_004DADF0;
    cFileMan_dtor(stop.partB, -1);
    cFileMan_dtor(stop.partA, -1);
    cMessage_dtor(&stop, 0);
}

static inline void PlayVoice_327120(Self_327120* self, char* voice)
{
    SoundMsg_327120 play;
    StopVoice_327120(self);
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

void GuiSlideShow_StartPlayback(Self_327120* self, char* voice)
{
    PlayVoice_327120(self, voice);
}
#undef D_004DADF0 /* merge_units */
#undef cStopSoundMsg_ctor_cSndFxR_bool /* merge_units */
#undef cFileMan_dtor /* merge_units */
#undef cMessage_dtor /* merge_units */
#undef SoundMsg_WrapAction /* merge_units */
static inline void merge_flush_func_00327120(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00327120 */

/* merge_units: begin cPlaySoundMsg_dtor_327220 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Message destructor: payload members, then cMessage base. */
DEFINE_MESSAGE_TWO_MEMBER_DTOR(cPlaySoundMsg_dtor_327220, D_004DAE10)
static inline void merge_flush_func_00327220(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cPlaySoundMsg_dtor_327220 */

/* merge_units: begin func_003272B0 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct G_3272B0 { char pad[0x10]; int n; char pad14[8]; int sel; } G_3272B0;
typedef struct S_3272B0 { char pad[0x4C]; int count; G_3272B0* groups; int pad54; int cur; } S_3272B0;
extern "C" void GuiSlideShow_UpdateCurrentSlide(S_3272B0* o, int dir);

static inline G_3272B0* At_3272B0(G_3272B0** gp, int i) { return &(*gp)[i]; }
#pragma push
#pragma opt_rotateloops off
#pragma opt_strength_reduction off
extern "C" bool GuiSlideShow_NextSlide(S_3272B0* o, int dir)
{
    unsigned char any = 0;
    int i;
    bool f;
    int oldSel;
    int oldCur;
    G_3272B0** gp;
    G_3272B0* g;
    for (i = 0; (unsigned char)any == 0 && i < o->count; i++) {
        if (o->groups[i].n) any = 1;
    }
    if (!any) return 0;
    if (o->cur < 0 || o->cur >= o->count) o->cur = 0;
    oldCur = o->cur;
    g = o->groups;
    g += oldCur;
    oldSel = g->sel;
    gp = &o->groups;
    if (oldSel < 0 || oldSel >= g->n) g->sel = 0;
    if (dir) {
        At_3272B0(gp, o->cur)->sel++;
        if (At_3272B0(gp, o->cur)->sel >= At_3272B0(gp, o->cur)->n) {
            f = 0;
            do {
                o->cur++;
                if (o->cur == o->count) o->cur = 0;
                if (o->groups[o->cur].n) f = 1;
            } while (!f);
            At_3272B0(gp, o->cur)->sel = 0;
        }
    } else {
        At_3272B0(gp, o->cur)->sel--;
        if (At_3272B0(gp, o->cur)->sel < 0) {
            f = 0;
            do {
                o->cur--;
                if (o->cur < 0) o->cur = o->count - 1;
                if (o->groups[o->cur].n) f = 1;
            } while (!f);
            At_3272B0(gp, o->cur)->sel = At_3272B0(gp, o->cur)->n - 1;
        }
    }
    GuiSlideShow_UpdateCurrentSlide(o, dir);
    {
        bool r = 1;
        if (oldCur == o->cur && oldSel == At_3272B0(gp, o->cur)->sel) r = 0;
        return r;
    }
}
#pragma pop
static inline void merge_flush_func_003272B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003272B0 */

/* merge_units: begin func_00327530 */
#pragma push /* merge_units */
typedef struct SoundMsg_327530 { void* vtbl; char pad004[0x1C]; unsigned char flag; char pad021[0x57]; char partA[0x9C]; char partB[0xAC]; } SoundMsg_327530;
typedef struct SoundEventMsg_327530 { void* vtbl; char pad004[0x1C]; unsigned char flag; char pad021[0x57]; char partA[0x9C]; char partB[0xAC]; char pad1C0[0x10]; } SoundEventMsg_327530;
typedef struct Widget_327530 { char pad[0x14]; unsigned short flags; } Widget_327530;
typedef struct Item_327530 { char name[0xC]; int fC; char sound[0xC]; unsigned char b1C; char pad1D[3]; int f20; int f24; int f28; } Item_327530;
typedef struct Group_327530 { char name[0x10]; int n; Item_327530* items; char pad18[4]; int sel; } Group_327530;
typedef struct Self_327530 {
    char pad0[0x4C]; int count; Group_327530* groups; char pad54[4]; int cur; int w5C; int w60; int w64; Widget_327530* w68;
    char pad6C[0x24]; char action[0x44]; unsigned char playing;
} Self_327530;
extern char D_004B8790[];
#if 0 /* merge_units */
extern void cStopSoundMsg_ctor_cSndFxR_bool(SoundEventMsg_327530* msg, void* action, int flags);
#endif /* merge_units */
#define cStopSoundMsg_ctor_cSndFxR_bool(a0, a1, a2) (cStopSoundMsg_ctor_cSndFxR_bool((void *)(a0), (a1), (a2))) /* merge_units */


#if 0 /* merge_units */
extern void* cFileMan_dtor(void* part, short flags);
#endif /* merge_units */
#define cFileMan_dtor(a0, a1) (cFileMan_dtor((a0), (a1))) /* merge_units */


#if 0 /* merge_units */
extern void* cMessage_dtor(void* msg, short flags);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((a0), (a1))) /* merge_units */


#if 0 /* merge_units */
extern void SoundMsg_WrapAction(SoundMsg_327530* msg, void* action);
#endif /* merge_units */
#define SoundMsg_WrapAction(a0, a1) (SoundMsg_WrapAction((void *)(a0), (a1))) /* merge_units */


extern char* std_basic_string_char_char_traits_char_c_str(void* s);
extern int cString_Length(void* s);
extern void GuiBitmapWidget_SetBitmap(int w, char* s, int v);
extern void GuiTextWidget_SetText(int w, char* s, int v);
extern int sprintf(char* buf, const char* fmt, ...);
#if 0 /* merge_units */
extern int cGameSystem_GetAgentData(void* a, int i);
#endif /* merge_units */
#define cGameSystem_GetAgentData(a0, a1) (cGameSystem_GetAgentData((a0), (a1))) /* merge_units */

extern int cAgentData_SeenZeusItem(int agent, int a, int b, int c);
extern void cAgentData_SetZeusItemSeen(int agent, int a, int b, int c, int d);

static inline void PlayVoice_327530(Self_327530* self, char* voice)
{
    SoundMsg_327530 play;
    SoundEventMsg_327530 stop;
    self->playing = 0;
    cStopSoundMsg_ctor_cSndFxR_bool(&stop, self->action, 0);
    stop.flag = 1;
    QueueMessage_cMessageR_cSystemP_int(&stop, g_Game, 1);
    stop.vtbl = D_004DADF0;
    cFileMan_dtor(stop.partB, -1);
    cFileMan_dtor(stop.partA, -1);
    cMessage_dtor(&stop, 0);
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

void GuiSlideShow_SetCurrentSlide(Self_327530* self, int sel, int sub)
{
    char buf[0x20];
    Group_327530* g;
    int i;
    if (sel < 0 || sel >= self->count) sel = 0;
    if (sub < 0 || sub >= ((Group_327530*)((char*)self->groups + (sel << 5)))->n) sub = 0;
    self->cur = sel;
    if (self->w68) self->w68->flags &= ~2;
    i = self->cur;
    if (i < 0 || self->count <= i) g = 0;
    else g = &self->groups[i];
    if (g && g->n) {
        Item_327530* item;
        g->sel = sub;
        item = &g->items[sub];
        if (self->w5C) GuiBitmapWidget_SetBitmap(self->w5C, std_basic_string_char_char_traits_char_c_str(item), item->fC);
        if (cString_Length(item->sound)) PlayVoice_327530(self, std_basic_string_char_char_traits_char_c_str(item->sound));
        if (self->w60) GuiTextWidget_SetText(self->w60, std_basic_string_char_char_traits_char_c_str(g), 0);
        if (self->w64) {
            sprintf(buf, "%d/%d", sub + 1, g->n);
            GuiTextWidget_SetText(self->w64, buf, 0);
        }
        if (item->b1C) {
            int a = cGameSystem_GetAgentData(g_Game, -1);
            if (!cAgentData_SeenZeusItem(a, item->f20, item->f24, item->f28)) {
                if (self->w68) self->w68->flags |= 2;
                cAgentData_SetZeusItemSeen(a, item->f20, item->f24, item->f28, 1);
            }
        }
    } else {
        if (self->w5C) GuiBitmapWidget_SetBitmap(self->w5C, D_004B8790, 0);
        if (self->w60) GuiTextWidget_SetText(self->w60, D_004B8790, 0);
        if (self->w64) GuiTextWidget_SetText(self->w64, D_004B8790, 0);
        if (self->w68) self->w68->flags &= ~2;
    }
}
#undef cStopSoundMsg_ctor_cSndFxR_bool /* merge_units */
#undef cFileMan_dtor /* merge_units */
#undef cMessage_dtor /* merge_units */
#undef SoundMsg_WrapAction /* merge_units */
#undef cGameSystem_GetAgentData /* merge_units */
static inline void merge_flush_func_00327530(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00327530 */
