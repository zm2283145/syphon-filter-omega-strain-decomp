/*
 * SFOGame/Source/GuiSlideShow: 40 files, 00326DA0-003292C0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00326DA0 */
#pragma push /* merge_units */
#include "region.h"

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
#if 0 /* merge_units */
extern G6DE0* D_004FFC04;
#endif /* merge_units */
extern char D_004FFC04 []; /* merge_units */
#define D_004FFC04 (*(G6DE0 **)&D_004FFC04) /* merge_units */


extern char gGameSystem[];
extern char D_004B8748[];
extern char D_004B8758[];
extern char D_004B8768[];
extern char D_004B8778[];
int cGameSystem_GetAgentData(void*, int);
int nGlobalization_GetString_charP(char*);
void Libc_Strcpy(char*, const char*);
#if 0 /* merge_units */
int GuiSlideShow_AddSlide(Menu6DE0*, int, char*, int, char*);
#endif /* merge_units */
int GuiSlideShow_AddSlide(); /* merge_units */


#if 0 /* merge_units */
void GuiSlideShow_AddSection(Menu6DE0*, int);
#endif /* merge_units */
int GuiSlideShow_AddSection(); /* merge_units */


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

#undef GRP6DE0 /* merge_units */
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
    agent = cGameSystem_GetAgentData(gGameSystem, -1);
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
#undef D_004FFC04 /* merge_units */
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
extern int gGameSystem;
#endif /* merge_units */
extern char gGameSystem []; /* merge_units */
#define gGameSystem (*(int*)&gGameSystem) /* merge_units */




extern char nMSGGAME_cStopSoundMsg_vtable[];

#if 0 /* merge_units */
extern void cStopSoundMsg_ctor_cSndFxR_bool(EventMsg*, void*, int);
#endif /* merge_units */
void cStopSoundMsg_ctor_cSndFxR_bool(void*, void*, int); /* merge_units */



#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(EventMsg*, void*, int);
#endif /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(void* msg, void* target, int immediate); /* merge_units */



extern void* cFileMan_dtor(void*, short);
extern void* cMessage_dtor(void*, short);


/* Clears the pending flag and sends an immediate event message for the target. */
void GuiSlideShow_StopPlayback(ObjF4* o) { extern void cStopSoundMsg_ctor_cSndFxR_bool(EventMsg*, void*, int); extern void QueueMessage_cMessageR_cSystemP_int(EventMsg*, void*, int); /* merge_units */
    EventMsg msg;
    o->pending = 0;
    cStopSoundMsg_ctor_cSndFxR_bool(&msg, o->target, 0);
    msg.immediate = 1;
    QueueMessage_cMessageR_cSystemP_int(&msg, &gGameSystem, 1);
    msg.vtable = nMSGGAME_cStopSoundMsg_vtable;
    cFileMan_dtor(msg.partB, -1);
    cFileMan_dtor(msg.partA, -1);
    cMessage_dtor(&msg, 0);
}
#undef gGameSystem /* merge_units */
static inline void merge_flush_func_00327020(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00327020 */

/* merge_units: begin cStopSoundMsg_dtor_4 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "message_two_member_dtor.h"

/* Message destructor: payload members, then cMessage base. */
DEFINE_MESSAGE_TWO_MEMBER_DTOR(cStopSoundMsg_dtor_4, nMSGGAME_cStopSoundMsg_vtable)
static inline void merge_flush_cStopSoundMsg_dtor_4(void) {} /* merge_units */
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

extern char nMSGGAME_cPlaySoundMsg_vtable[];
#if 0 /* merge_units */
extern void cStopSoundMsg_ctor_cSndFxR_bool(SoundEventMsg_327120* msg, void* action, int flags);
#endif /* merge_units */



extern void QueueMessage_cMessageR_cSystemP_int(void* msg, void* target, int flags);
extern void* cFileMan_dtor(void* part, short flags);


extern void* cMessage_dtor(void* msg, short flags);


extern void cSndFx_SetSndFx(void* action, int kind, char* voice, int a, int b);
#if 0 /* merge_units */
extern void SoundMsg_WrapAction(SoundMsg_327120* msg, void* action);
#endif /* merge_units */
void SoundMsg_WrapAction(void*, void*); /* merge_units */




static inline void StopVoice_327120(Self_327120* self)
{ extern void cStopSoundMsg_ctor_cSndFxR_bool(SoundEventMsg_327120* msg, void* action, int flags); /* merge_units */
    SoundEventMsg_327120 stop;
    self->playing = 0;
    cStopSoundMsg_ctor_cSndFxR_bool(&stop, self->action, 0);
    stop.flag = 1;
    QueueMessage_cMessageR_cSystemP_int(&stop, gGameSystem, 1);
    stop.vtbl = nMSGGAME_cStopSoundMsg_vtable;
    cFileMan_dtor(stop.partB, -1);
    cFileMan_dtor(stop.partA, -1);
    cMessage_dtor(&stop, 0);
}

static inline void PlayVoice_327120(Self_327120* self, char* voice)
{ extern void SoundMsg_WrapAction(SoundMsg_327120* msg, void* action); /* merge_units */
    SoundMsg_327120 play;
    StopVoice_327120(self);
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

void GuiSlideShow_StartPlayback(Self_327120* self, char* voice)
{
    PlayVoice_327120(self, voice);
}
static inline void merge_flush_func_00327120(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00327120 */

/* merge_units: begin cPlaySoundMsg_dtor_327220 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Message destructor: payload members, then cMessage base. */
DEFINE_MESSAGE_TWO_MEMBER_DTOR(cPlaySoundMsg_dtor_327220, nMSGGAME_cPlaySoundMsg_vtable)
static inline void merge_flush_cPlaySoundMsg_dtor_327220(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cPlaySoundMsg_dtor_327220 */

/* merge_units: begin func_003272B0 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct G_3272B0 { char pad[0x10]; int n; char pad14[8]; int sel; } G_3272B0;
typedef struct S_3272B0 { char pad[0x4C]; int count; G_3272B0* groups; int pad54; int cur; } S_3272B0;
struct T27890;
extern "C" void GuiSlideShow_UpdateCurrentSlide(T27890* self);
#if REGION_KOR
static inline G_3272B0** GroupsPtr(S_3272B0* o) { return &o->groups; }
#else
/* the US and PAL builds pass the slide direction as a second argument */
namespace slide_dir { extern "C" void GuiSlideShow_UpdateCurrentSlide(S_3272B0* o, int dir); }
#endif

static inline G_3272B0* At_3272B0(G_3272B0** gp, int i) { return &(*gp)[i]; }
#pragma push
#pragma opt_rotateloops off
#pragma opt_strength_reduction off
#if REGION_KOR
static inline void AdvanceGroup(S_3272B0* o, G_3272B0** scan, bool found)
{
    do {
        o->cur++;
        if (o->cur == o->count) o->cur = 0;
        if ((*scan)[o->cur].n) found = true;
    } while (!found);
}
#endif
extern "C" bool GuiSlideShow_NextSlide(S_3272B0* o, int dir)
{
    unsigned char any = 0;
    int i;
#if REGION_KOR
    G_3272B0** scan;
#else
    bool f;
#endif
    int oldSel;
    int oldCur;
    G_3272B0** gp;
    G_3272B0* g;
#if REGION_KOR
    scan = &o->groups;
#endif
    for (i = 0; (unsigned char)any == 0 && i < o->count; i++) {
#if REGION_KOR
        if ((*scan)[i].n) any = 1;
#else
        if (o->groups[i].n) any = 1;
#endif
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
#if REGION_KOR
            AdvanceGroup(o, GroupsPtr(o), false);
#else
            f = 0;
            do {
                o->cur++;
                if (o->cur == o->count) o->cur = 0;
                if (o->groups[o->cur].n) f = 1;
            } while (!f);
#endif
            At_3272B0(gp, o->cur)->sel = 0;
        }
    } else {
        At_3272B0(gp, o->cur)->sel--;
        if (At_3272B0(gp, o->cur)->sel < 0) {
#if REGION_KOR
            any = 0;
            do {
                o->cur--;
                if (o->cur < 0) o->cur = o->count - 1;
                scan = GroupsPtr(o);
                if ((*scan)[o->cur].n) any = 1;
            } while (!any);
#else
            f = 0;
            do {
                o->cur--;
                if (o->cur < 0) o->cur = o->count - 1;
                if (o->groups[o->cur].n) f = 1;
            } while (!f);
#endif
            At_3272B0(gp, o->cur)->sel = At_3272B0(gp, o->cur)->n - 1;
        }
    }
#if REGION_KOR
    GuiSlideShow_UpdateCurrentSlide((T27890*)o);
#else
    slide_dir::GuiSlideShow_UpdateCurrentSlide(o, dir);
#endif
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




#if 0 /* merge_units */
extern void SoundMsg_WrapAction(SoundMsg_327530* msg, void* action);
#endif /* merge_units */




extern char* std_basic_string_char_char_traits_char_c_str(void* s);
extern int cString_Length(void* s);
extern void GuiBitmapWidget_SetBitmap(int w, char* s, int v);
extern void GuiTextWidget_SetText(int w, char* s, int v);
extern int sprintf(char* buf, const char* fmt, ...);
extern int cGameSystem_GetAgentData(void* a, int i);

extern int cAgentData_SeenZeusItem(int agent, int a, int b, int c);
extern void cAgentData_SetZeusItemSeen(int agent, int a, int b, int c, int d);

static inline void PlayVoice_327530(Self_327530* self, char* voice)
{ extern void cStopSoundMsg_ctor_cSndFxR_bool(SoundEventMsg_327530* msg, void* action, int flags); extern void SoundMsg_WrapAction(SoundMsg_327530* msg, void* action); /* merge_units */
    SoundMsg_327530 play;
    SoundEventMsg_327530 stop;
    self->playing = 0;
    cStopSoundMsg_ctor_cSndFxR_bool(&stop, self->action, 0);
    stop.flag = 1;
    QueueMessage_cMessageR_cSystemP_int(&stop, gGameSystem, 1);
    stop.vtbl = nMSGGAME_cStopSoundMsg_vtable;
    cFileMan_dtor(stop.partB, -1);
    cFileMan_dtor(stop.partA, -1);
    cMessage_dtor(&stop, 0);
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
            int a = cGameSystem_GetAgentData(gGameSystem, -1);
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
static inline void merge_flush_func_00327530(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00327530 */

/* merge_units: begin message_327890 */
#pragma push /* merge_units */
typedef struct E27890 { char p0[0x10]; int active; char p14[8]; int arg; } E27890;
typedef struct T27890 { char pad[0x4C]; int count; E27890* items; char p54[4]; int cur; } T27890;
#if 0 /* merge_units */
extern void GuiSlideShow_SetCurrentSlide(T27890* self, int idx, int arg);
#endif /* merge_units */


#if 0 /* merge_units */
extern void GuiSlideShow_NextSlide(T27890* self, int flag);
#endif /* merge_units */





static inline E27890* At27890(T27890* self, int i)
{
    if (i < 0 || self->count <= i) return 0;
    return &self->items[i];
}
void GuiSlideShow_UpdateCurrentSlide(T27890* self)
{ extern void GuiSlideShow_SetCurrentSlide(T27890* self, int idx, int arg); extern void GuiSlideShow_NextSlide(T27890* self, int flag); /* merge_units */
    int i = self->cur;
    E27890* e = At27890(self, i);
    if (e && e->active)
        GuiSlideShow_SetCurrentSlide(self, i, e->arg);
    else
        GuiSlideShow_NextSlide(self, 1);
}
static inline void merge_flush_message_327890(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end message_327890 */

/* merge_units: begin func_00327910 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vslot_pad.h"
class C27910 {
public:
    VPAD8(p) VPAD2(q)
    virtual void Slot10();
};
struct H27910 { char pad[0x44]; C27910* obj; };
struct T27910 { char pad[0x5C]; H27910* h; };
extern "C" char gXLib[];
extern "C" void XLib_ClearZBuffer(char* p);
extern "C" void GuiWidget_onRender(T27910* self);
extern "C" void GuiSlideShow_onRender(T27910* self)
{
    if (self->h) {
        self->h->obj->Slot10();
        XLib_ClearZBuffer(gXLib);
    }
    GuiWidget_onRender(self);
}
static inline void merge_flush_func_00327910(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00327910 */

/* merge_units: begin func_00327960 */
#pragma push /* merge_units */
#pragma opt_unroll_loops off
#pragma opt_strength_reduction off
#pragma cplusplus on
typedef struct E27960 { char p0[0x10]; int n; char p14[0xC]; } E27960;
typedef struct Ev27960 { unsigned short type; unsigned short mod; unsigned short p4; unsigned short x6; unsigned short key; } Ev27960;
typedef struct T27960 { char pad[0x4C]; int count; E27960* items; char p54[0x18]; char s6C[0xC]; char s78[0xC]; int x84; } T27960;
#if 0 /* merge_units */
extern "C" int GuiSlideShow_NextSlide(T27960* self, int flag);
#endif /* merge_units */
namespace mu_func_00327960 { extern "C" int GuiSlideShow_NextSlide(T27960* self, int flag); } /* merge_units */
#define GuiSlideShow_NextSlide mu_func_00327960::GuiSlideShow_NextSlide /* merge_units */





extern "C" int Gui_Canvas(void);
extern "C" int Gui_Manager(void);
extern "C" void GuiWidget_SendMessage(T27960* self, int v, int f, int a, int b);
#if 0 /* merge_units */
extern "C" int std_basic_string_char_char_traits_char_c_str(void* s);
#endif /* merge_units */
namespace mu_func_00327960 { extern "C" int std_basic_string_char_char_traits_char_c_str(void* s); } /* merge_units */
#define std_basic_string_char_char_traits_char_c_str mu_func_00327960::std_basic_string_char_char_traits_char_c_str /* merge_units */


extern "C" int GuiManager_OpenGui(int a, int b, int c);
extern "C" void GuiCanvas_Transition(int a, T27960* self, int b);

#if REGION_KOR
/* Keep the count reload in each handler. Inlining Total folds it away. */
#pragma opt_propagation off
static inline int* SlideCount(E27960* item) { return &item->n; }
#define COUNT_SLIDES(self, total, items) do { \
        E27960* item; \
        int* pn; \
        int i; \
        int j; \
        E27960* d; \
        int count; \
        total = 0; \
        i = 0; \
        if (0 < *(volatile int*)&self->count) { \
            d = self->items; \
            do { \
                item = &d[i]; \
                count = *(volatile int*)&item->n; \
                j = 0; \
                if (0 < count) do { \
                    pn = SlideCount(item); \
                    total++; \
                    j++; \
                } while (j < *pn); \
                i++; \
            } while (i < *(volatile int*)&self->count); \
        } \
} while (0)
#else
static inline int Total(T27960* self)
{
    int total = 0;
    int i;
    int j;
    E27960* d;
    int n;
    i = 0;
    if (0 < *(volatile int*)&self->count) {
        d = self->items;
        do {
            n = d[i].n;
            for (j = 0; j < n; j++) total++;
            i++;
        } while (i < *(volatile int*)&self->count);
    }
    return total;
}

#endif

static inline bool IsKey(Ev27960* e, unsigned short key)
{
    return e->type == 1 && e->mod == 0 && e->key == key && e->x6 == 0;
}

extern "C" int GuiSlideShow_onInput(T27960* self, Ev27960* e)
{
    if (IsKey(e, 0x2000)) {
#if REGION_KOR
        int total;
        COUNT_SLIDES(self, total, items);
        if (total > 1 && GuiSlideShow_NextSlide(self, 1))
#else
        if (Total(self) > 1 && GuiSlideShow_NextSlide(self, 1))
#endif
            GuiWidget_SendMessage(self, Gui_Canvas(), 0x10, 2, 0);
        return 1;
    }
    if (IsKey(e, 0x8000)) {
#if REGION_KOR
        int total;
        COUNT_SLIDES(self, total, items);
        if (total > 1 && GuiSlideShow_NextSlide(self, 0))
#else
        if (Total(self) > 1 && GuiSlideShow_NextSlide(self, 0))
#endif
            GuiWidget_SendMessage(self, Gui_Canvas(), 0x10, 2, 0);
        return 1;
    }
    if (IsKey(e, 0x10)) {
        int b = std_basic_string_char_char_traits_char_c_str(self->s78);
        int a = std_basic_string_char_char_traits_char_c_str(self->s6C);
        int r = GuiManager_OpenGui(Gui_Manager(), a, b);
        if (r) {
            GuiWidget_SendMessage(self, r, 0x3000, self->x84, 0);
            GuiCanvas_Transition(Gui_Canvas(), self, r);
        }
        return 1;
    }
    return 0;
}
#undef GuiSlideShow_NextSlide /* merge_units */
#undef std_basic_string_char_char_traits_char_c_str /* merge_units */
static inline void merge_flush_func_00327960(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00327960 */

/* merge_units: begin func_00327C70 */
#pragma push /* merge_units */
typedef struct String {
    int a, b, c;
} String;

typedef struct Obj84 {
    char pad[0x6C];
    String name;
    String desc;
    int value;
} Obj84;

#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_ctor_charP(String*, const char*);
#endif /* merge_units */
void std_basic_string_char_char_traits_char_ctor_charP(void*, void*); /* merge_units */




#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_assign_basicstringR(String*, String*);
#endif /* merge_units */
void std_basic_string_char_char_traits_char_assign_basicstringR(void*, void*); /* merge_units */




extern void* String_Dtor(void*, short);

/* Sets two string fields and an int. */
void GuiSlideShow_SetInfo(Obj84* o, const char* name, const char* desc, int value) { extern void std_basic_string_char_char_traits_char_ctor_charP(String*, const char*); extern void std_basic_string_char_char_traits_char_assign_basicstringR(String*, String*); /* merge_units */
    String tmp1;
    String tmp2;
    std_basic_string_char_char_traits_char_ctor_charP(&tmp1, name);
    std_basic_string_char_char_traits_char_assign_basicstringR(&o->name, &tmp1);
    String_Dtor(&tmp1, 0);
    std_basic_string_char_char_traits_char_ctor_charP(&tmp2, desc);
    std_basic_string_char_char_traits_char_assign_basicstringR(&o->desc, &tmp2);
    String_Dtor(&tmp2, 0);
    o->value = value;
}
static inline void merge_flush_func_00327C70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00327C70 */

/* merge_units: begin func_00327CF0 */
#pragma push /* merge_units */
typedef struct SubObj { char data[0x9C]; } SubObj;
typedef struct Event {
    void* vtable;          /* +0x00 */
    char pad04[0x20 - 4];
    unsigned char flag;    /* +0x20 */
    char pad21[0x78 - 0x21];
    SubObj a;              /* +0x78 */
    SubObj b;              /* +0x114 */
    char pad1B0[0x1D0 - 0x1B0];
} Event; /* 0x1D0-byte stack object */
typedef struct Screen {
    char pad[0x58];
    int state;             /* +0x58 */
    char pad5C[0x90 - 0x5C];
    char ev[0x44];         /* +0x90 */
    unsigned char active;  /* +0xD4 */
} Screen;
extern void GuiWidget_onSleep(Screen* self);
#if 0 /* merge_units */
extern void cStopSoundMsg_ctor_cSndFxR_bool(Event* e, void* src, int a2);
#endif /* merge_units */


#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(Event* e, const char* name, int enable);
#endif /* merge_units */



extern void* cFileMan_dtor(void* s, short flags);
extern void* cMessage_dtor(void* e, short flags);
extern void* GetFileStreamMan(void);
extern void cFileStreamMan_Purge(void* p);
extern void cMemMan_ReleaseBin(int a0);

/* Closes the screen: base handler, dispatches a close event, then resets global state. */
void GuiSlideShow_onSleep(Screen* self)
{ extern void cStopSoundMsg_ctor_cSndFxR_bool(Event* e, void* src, int a2); extern void QueueMessage_cMessageR_cSystemP_int(Event* e, const char* name, int enable); /* merge_units */
    Event e;
    GuiWidget_onSleep(self);
    self->active = 0;
    cStopSoundMsg_ctor_cSndFxR_bool(&e, self->ev, 0);
    e.flag = 1;
    QueueMessage_cMessageR_cSystemP_int(&e, gGameSystem, 1);
    e.vtable = nMSGGAME_cStopSoundMsg_vtable;
    cFileMan_dtor(&e.b, -1);
    cFileMan_dtor(&e.a, -1);
    cMessage_dtor(&e, 0);
    cFileStreamMan_Purge(GetFileStreamMan());
    cMemMan_ReleaseBin(1);
    self->state = -1;
}
static inline void merge_flush_func_00327CF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00327CF0 */

/* merge_units: begin func_00327D90 */
#pragma push /* merge_units */
typedef E27960 E327D90;
typedef struct W327D90 { char p0[0x14]; unsigned short flags; } W327D90;
typedef struct S327D90 {
    char p0[0x4C]; int count; E327D90* data; char p54[0x10]; W327D90* w64;
    char p68[0xD4 - 0x68]; unsigned char active;
} S327D90;
#if 0 /* merge_units */
extern void* D_004FFC04;
#endif /* merge_units */
#define D_004FFC04 (*(void **)&D_004FFC04) /* merge_units */


extern char* D_00491560;
extern char* D_00491568;
extern void GuiWidget_onWake(S327D90* self);
extern void cMemMan_Init_int_uint_uint(int a0, unsigned int a1, unsigned int a2);
extern void cGameFrontEnd_PlayMusic(void* a0, int a1);
#if 0 /* merge_units */
extern void GuiSlideShow_UpdateCurrentSlide(S327D90* self);
#endif /* merge_units */




#if 0 /* merge_units */
extern W327D90* GuiWidget_FindChild_charP(S327D90* self, char* name);
#endif /* merge_units */
void* GuiWidget_FindChild_charP(void*, char*); /* merge_units */




#pragma opt_strength_reduction off
#pragma opt_unroll_loops off
#if REGION_KOR
#pragma opt_propagation off
#else
/* Total number of sub-items over all entries (inlined GuiSlideShow_GetNumSlides; the
   data pointer is loaded once after the guard). */
static inline int Count327D90(S327D90* l)
{
    int total = 0;
    int i;
    int j;
    E327D90* d;
    int n;
    i = 0;
    if (0 < *(volatile int*)&l->count) {
        d = l->data;
        do {
            n = d[i].n;
            for (j = 0; j < n; j++) total++;
            i++;
        } while (i < *(volatile int*)&l->count);
    }
    return total;
}
#endif
void GuiSlideShow_onWake(S327D90* self)
{ extern void GuiSlideShow_UpdateCurrentSlide(S327D90* self); extern W327D90* GuiWidget_FindChild_charP(S327D90* self, char* name); /* merge_units */
    int n;
    W327D90* w;
    GuiWidget_onWake(self);
    cMemMan_ReleaseBin(1);
    cMemMan_Init_int_uint_uint(1, 0x100000, 0x800);
    cGameFrontEnd_PlayMusic(D_004FFC04, 2);
    self->active = 0;
    GuiSlideShow_UpdateCurrentSlide(self);
#if REGION_KOR
    COUNT_SLIDES(self, n, data);
#else
    n = Count327D90(self);
#endif
    w = self->w64;
    if (w) {
        if (n > 1) w->flags |= 2;
        else w->flags &= ~2;
    }
    w = GuiWidget_FindChild_charP(self, D_00491560);
    if (w) {
        if (n > 1) w->flags |= 2;
        else w->flags &= ~2;
    }
    w = GuiWidget_FindChild_charP(self, D_00491568);
    if (w) {
        if (n > 1) w->flags |= 2;
        else w->flags &= ~2;
    }
}
#undef COUNT_SLIDES
#undef D_004FFC04 /* merge_units */
static inline void merge_flush_func_00327D90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00327D90 */

/* merge_units: begin func_00327F20 */
#pragma push /* merge_units */
typedef struct E327F20 { char p0[0x10]; int n; char p14[0xC]; } E327F20;
typedef struct L327F20 { char p0[0x4C]; int count; E327F20* data; } L327F20;
#pragma opt_strength_reduction off
/* Total number of sub-items over all entries. */
int GuiSlideShow_GetNumSlides(L327F20* l)
{
    int total = 0; int i;
    for (i = 0; i < *(volatile int*)&l->count; i++) {
        int j; int n = l->data[i].n;
        for (j = 0; j < n; j++) total++;
    }
    return total;
}
static inline void merge_flush_func_00327F20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00327F20 */

/* merge_units: begin func_00327FD0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct W327FD0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual int IsA(void* type);
};
struct F327FD0 { char p0[0x14]; unsigned short flags; };
struct S327FD0 { char p0[0x5C]; W327FD0* w5C; W327FD0* w60; W327FD0* w64; W327FD0* w68; };
extern "C" {
extern char* D_00491548;
extern char* D_00491540;
extern char* D_00491550;
extern char* D_00491558;
extern char D_004B88F0[];
extern char D_004A7520[];
void GuiWidget_onAdd(S327FD0* self);
#if 0 /* merge_units */
W327FD0* GuiWidget_FindChild_charP(S327FD0* a, char* b);
#endif /* merge_units */
namespace mu_func_00327FD0 { extern "C" W327FD0* GuiWidget_FindChild_charP(S327FD0* a, char* b); } /* merge_units */
#define GuiWidget_FindChild_charP mu_func_00327FD0::GuiWidget_FindChild_charP /* merge_units */






void GuiTextWidget_SetDisableWrap(W327FD0* w, int a);
}
extern "C" void GuiSlideShow_onAdd(S327FD0* self)
{
    W327FD0* p;
    GuiWidget_onAdd(self);
    p = GuiWidget_FindChild_charP(self, D_00491548);
    self->w5C = (p && p->IsA(D_004B88F0)) ? p : 0;
    if (self->w5C)
        ((F327FD0*)self->w5C)->flags &= ~2;
    p = GuiWidget_FindChild_charP(self, D_00491540);
    self->w60 = (p && p->IsA(D_004A7520)) ? p : 0;
    if (self->w60)
        GuiTextWidget_SetDisableWrap(self->w60, 1);
    p = GuiWidget_FindChild_charP(self, D_00491550);
    self->w64 = (p && p->IsA(D_004A7520)) ? p : 0;
    p = GuiWidget_FindChild_charP(self, D_00491558);
    self->w68 = (p && p->IsA(D_004A7520)) ? p : 0;
}
#undef GuiWidget_FindChild_charP /* merge_units */
static inline void merge_flush_func_00327FD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00327FD0 */

/* merge_units: begin func_00328140 */
#pragma push /* merge_units */
typedef struct Str_328140 { int a, b, c; } Str_328140;
typedef struct E_328140 { Str_328140 name; int val; Str_328140 desc; unsigned char flag; char pad[0x2C - 0x1D]; } E_328140;
typedef struct G_328140 { char p0[0xC]; char list[4]; int count; E_328140* data; char p18[8]; } G_328140;
typedef struct O_328140 {
    char pad[0x4C];
    int count;
    G_328140* data;
} O_328140;
void cString_ctor_void(void* s);
#if 0 /* merge_units */
void std_basic_string_char_char_traits_char_ctor_charP(Str_328140* s, char* c);
#endif /* merge_units */




#if 0 /* merge_units */
void std_basic_string_char_char_traits_char_assign_basicstringR(Str_328140* d, Str_328140* s);
#endif /* merge_units */




void* String_Dtor(void* s, short f);


#if 0 /* merge_units */
void std_vector_imp_Slide_insert(void* v, E_328140* pos, int n, E_328140* e);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct V_3292C0; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct E_3292C0; /* merge_units */
#pragma pop /* merge_units */
void std_vector_imp_Slide_insert(struct V_3292C0* v, struct E_3292C0* pos, unsigned int n, const struct E_3292C0* value); /* merge_units */


static inline void CtorE_328140(E_328140* e)
{
    cString_ctor_void(&e->name);
    cString_ctor_void(&e->desc);
}
static inline void DtorS_328140(Str_328140* s)
{
    if (s) String_Dtor(s, 0);
}
static inline G_328140* At_328140(O_328140* self, int i)
{
    if (i < 0 || self->count <= i) return 0;
    return &self->data[i];
}

int GuiSlideShow_AddSlide(O_328140* o, int idx, char* name, int val, char* desc)
{ extern void std_basic_string_char_char_traits_char_ctor_charP(Str_328140* s, char* c); extern void std_basic_string_char_char_traits_char_assign_basicstringR(Str_328140* d, Str_328140* s); extern void std_vector_imp_Slide_insert(void* v, E_328140* pos, int n, E_328140* e); /* merge_units */
    G_328140* g = At_328140(o, idx);
    if (g == 0) return -1;
    {
        E_328140 e;
        Str_328140 ta;
        Str_328140 tb;
        int r;
        CtorE_328140(&e);
        std_basic_string_char_char_traits_char_ctor_charP(&ta, name);
        std_basic_string_char_char_traits_char_assign_basicstringR(&e.name, &ta);
        String_Dtor(&ta, 0);
        e.val = val;
        { Str_328140* p = &tb; std_basic_string_char_char_traits_char_ctor_charP(p, desc ? desc : D_004B8790); }
        std_basic_string_char_char_traits_char_assign_basicstringR(&e.desc, &tb);
        String_Dtor(&tb, 0);
        e.flag = 0;
        std_vector_imp_Slide_insert(g->list, g->data + g->count, 1, &e);
        r = g->count - 1;
        DtorS_328140(&e.desc);
        String_Dtor(&e, 0);
        return r;
    }
}
static inline void merge_flush_func_00328140(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00328140 */

/* merge_units: begin func_003282A0 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" void operator_delete(void*);
extern "C" void* String_Dtor(void*, short);

extern "C" void* GuiSlideShow_Slide_dtor(void* self, short del)
{
    if (self) {
        char* m = (char*)self + 0x10;
        if (m) String_Dtor(m, 0);
        if (self) String_Dtor(self, 0);
        if (del > 0) operator_delete(self);
    }
    return self;
}
static inline void merge_flush_func_003282A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003282A0 */

/* merge_units: begin func_00328310 */
#pragma push /* merge_units */
typedef struct Str_328310 { int a, b, c; } Str_328310;
typedef struct Sub_328310 { int a, b, c, d; } Sub_328310;
typedef struct E_328310 { Str_328310 name; Sub_328310 sub; int x; } E_328310;
typedef struct O_328310 {
    char pad[0x48];
    char v48[4];
    int n4C;
    E_328310* v50;
} O_328310;
#if 0 /* merge_units */
void cArray_Slide_ctor(void* s);
#endif /* merge_units */
struct OwnedRel; struct OwnedRel * cArray_Slide_ctor(); /* merge_units */



#if 0 /* merge_units */
void std_basic_string_char_char_traits_char_ctor_charP(Str_328310* s, char* c);
#endif /* merge_units */





#if 0 /* merge_units */
void std_basic_string_char_char_traits_char_assign_basicstringR(Str_328310* d, Str_328310* s);
#endif /* merge_units */






void std_vector_imp_Section_insert(void* v, E_328310* pos, int n, E_328310* e);
#if 0 /* merge_units */
void std_vector_deleter_Slide_dtor(void* s, short f);
#endif /* merge_units */
void* std_vector_deleter_Slide_dtor(void* self, short deleteFlag); /* merge_units */




int GuiSlideShow_AddSection(O_328310* o, char* s)
{ extern void std_basic_string_char_char_traits_char_ctor_charP(Str_328310* s, char* c); extern void std_basic_string_char_char_traits_char_assign_basicstringR(Str_328310* d, Str_328310* s); extern void std_vector_deleter_Slide_dtor(void* s, short f); /* merge_units */
    E_328310 e;
    Str_328310 t;
    int r;
    Sub_328310* m;
    cString_ctor_void(&e);
    m = &e.sub;
    cArray_Slide_ctor(m);
    { Str_328310* p = &t; std_basic_string_char_char_traits_char_ctor_charP(p, s ? s : D_004B8790); }
    std_basic_string_char_char_traits_char_assign_basicstringR(&e.name, &t);
    String_Dtor(&t, 0);
    e.x = 0;
    std_vector_imp_Section_insert(o->v48, o->v50 + o->n4C, 1, &e);
    r = o->n4C - 1;
    if (m) {
        if (m) {
            if (m) std_vector_deleter_Slide_dtor(m, 0);
        }
    }
    String_Dtor(&e, 0);
    return r;
}
static inline void merge_flush_func_00328310(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00328310 */

/* merge_units: begin func_003283F0 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" void* std_vector_deleter_Slide_dtor(void*, short);

extern "C" void* GuiSlideShow_Section_dtor(void* self, short del)
{
    if (self) {
        char* m = (char*)self + 0xC;
        if (m) {
            if (m) {
                if (m) std_vector_deleter_Slide_dtor(m, 0);
            }
        }
        if (self) String_Dtor(self, 0);
        if (del > 0) operator_delete(self);
    }
    return self;
}
static inline void merge_flush_func_003283F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003283F0 */

/* merge_units: begin func_00328470 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "nested_null_dtor.h"

extern "C" void* std_vector_deleter_Slide_dtor(void* self, short deleteFlag);

DEFINE_NESTED_NULL_DTOR3_DECLARED_BASE(cArray_Slide_dtor, std_vector_deleter_Slide_dtor)
static inline void merge_flush_func_00328470(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00328470 */

/* merge_units: begin func_003284E0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose02_types.h"

extern Rel* std_vector_imp_Slide_ctor(Rel* r);

/* Owning vector constructor. */
OwnedRel* cArray_Slide_ctor(OwnedRel* self) {
    std_vector_imp_Slide_ctor(&self->vec);
    self->owned = 1;
    return self;
}
static inline void merge_flush_func_003284E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003284E0 */

/* merge_units: begin func_00328510 */
#pragma push /* merge_units */
#pragma cplusplus on


DEFINE_NESTED_NULL_DTOR2_DECLARED_BASE(std_vector_Slide_dtor, std_vector_deleter_Slide_dtor)
static inline void merge_flush_func_00328510(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00328510 */

/* merge_units: begin func_00328570 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "direct_base_dtor.h"

DEFINE_DIRECT_BASE_DTOR(std_vector_imp_Slide_dtor, std_vector_deleter_Slide_dtor)
static inline void merge_flush_func_00328570(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00328570 */

/* merge_units: begin func_003285D0 */
#pragma push /* merge_units */
Rel* std_vector_imp_Slide_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
static inline void merge_flush_func_003285D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003285D0 */

/* merge_units: begin func_003285F0 */
#pragma push /* merge_units */
typedef struct E285F0 { char d[0x20]; } E285F0;
typedef struct T285F0 { char pad[0x4C]; int count; E285F0* items; } T285F0;E285F0* GuiSlideShow_GetSection(T285F0* self, int i)
{
    if (i < 0 || self->count <= i) return 0;
    return &self->items[i];
}
static inline void merge_flush_func_003285F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003285F0 */

/* merge_units: begin func_00328630 */
#pragma push /* merge_units */
extern void std_vector_deleter_Section_clear(void* rec);

void GuiSlideShow_Clear(Obj328630* self) {
    std_vector_deleter_Section_clear(self->unk48);
    self->unk58 = -1;
}
static inline void merge_flush_func_00328630(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00328630 */

/* merge_units: begin func_00328660 */
#pragma push /* merge_units */
#define SOUND_EVENT_NO_PROTOS
#include "sound_event.h"
typedef struct Voice_328660 { int pad[3]; int id; } Voice_328660;
typedef struct Obj_328660 {
    char base[0x48];
    char a[0xC];
    unsigned char a0C;
    char pad55[3];
    int x58;
    char pad5C[0x10];
    int x6C;
    int x70;
    int x74;
    int x78;
    int x7C;
    int x80;
    char pad84[0xC];
    SoundRequest req;
} Obj_328660;
extern char GuiSlideShow_vtable[];
extern void GuiWidget_ctor(void* self);
#if 0 /* merge_units */
extern void std_vector_Section_ctor(void* p);
#endif /* merge_units */
Rel * std_vector_Section_ctor(); /* merge_units */





extern void std_vector_deleter_Section_clear(void* p);



static inline void Req_Init_328660(SoundRequest* p, int type, __int128 name, Voice_328660* voice, int x180) {
    int tmp; int* r = &tmp;
    p->type = type;
    *(__int128*)p->name = name;
    p->voice = voice;
    if (voice) r = &voice->id; else tmp = -1;
    p->voiceId = *r;
    p->x30 = 0; p->x34 = 0; p->x38 = 0;
    p->x184 = -1;
    p->x180 = x180;
}
Obj_328660* GuiSlideShow_ctor(Obj_328660* o)
{
    SoundRequest* p;
    char* pa;
    GuiWidget_ctor(o);
    *(char**)o = GuiSlideShow_vtable;
    pa = o->a;
    std_vector_Section_ctor(pa);
    pa[0xC] = 1;
    o->x6C = 0;
    o->x70 = 0;
    o->x74 = 0;
    o->x78 = 0;
    o->x7C = 0;
    o->x80 = 0;
    p = &o->req;
    p->voiceId = -2;
    p->voice = 0;
    cFileMan_ctor_void(&p->a);
    cFileMan_ctor_void(&p->b);
    Req_Init_328660(p, -1, -1, 0, 0);
    p->x186 = 0;
    std_vector_deleter_Section_clear(pa);
    o->x58 = -1;
    return o;
}
static inline void merge_flush_func_00328660(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00328660 */

/* merge_units: begin func_00328740 */
#pragma push /* merge_units */
#pragma cplusplus on

DEFINE_NESTED_NULL_DTOR3(cArray_Section_dtor, std_vector_deleter_Section_dtor)
static inline void merge_flush_func_00328740(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00328740 */

/* merge_units: begin func_003287B0 */
#pragma push /* merge_units */
#pragma cplusplus on

DEFINE_NESTED_NULL_DTOR2(std_vector_Section_dtor, std_vector_deleter_Section_dtor)
static inline void merge_flush_func_003287B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003287B0 */

/* merge_units: begin func_00328810 */
#pragma push /* merge_units */
Rel* std_vector_Section_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
static inline void merge_flush_func_00328810(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00328810 */

/* merge_units: begin func_00328830 */
#pragma push /* merge_units */
#pragma cplusplus on

namespace mu_func_00328830 { /* merge_units */
DEFINE_DIRECT_BASE_DTOR(std_vector_imp_Section_dtor, std_vector_deleter_Section_dtor)
} /* merge_units */
#define std_vector_imp_Section_dtor mu_func_00328830::std_vector_imp_Section_dtor /* merge_units */
#define std_vector_deleter_Section_dtor mu_func_00328830::std_vector_deleter_Section_dtor /* merge_units */
#undef std_vector_imp_Section_dtor /* merge_units */
#undef std_vector_deleter_Section_dtor /* merge_units */
static inline void merge_flush_func_00328830(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00328830 */

/* merge_units: begin func_00328890 */
#pragma push /* merge_units */
/* Empty tag object passed by value (an allocator in the original C++). */
typedef struct Tag {
    signed char unused;
} Tag;

extern int strlen(const char*);
extern void std_basic_string_char_char_traits_char_reserve(String*, int);
extern void std_basic_string_char_char_traits_char_do_replace(String*, int, int, const char*, const char*, Tag);

/* Constructs a string from a C string. */
String* String_CtorCStr_328890(String* self, const char* text) {
    Tag tag;
    int len;
    self->a = 0;
    self->b = 0;
    self->c = 0;
    len = strlen(text);
    std_basic_string_char_char_traits_char_reserve(self, len);
    std_basic_string_char_char_traits_char_do_replace(self, 0, 0, text, text + len, tag);
    return self;
}
static inline void merge_flush_func_00328890(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00328890 */

/* merge_units: begin func_00328910 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "string_replace_range.h"

extern "C" { char D_004B87A0[] = "basic_string: out_of_range"; }
extern "C" { char D_004B87C0[] = "basic_string: length_error"; }
DEFINE_STRING_REPLACE_RANGE(String_Replace_328910, D_004B87A0, D_004B87C0, D_0049ADE0, 0x5C, D_0049AE90, 0x64, D_00491570, D_00491578, Libc_Memmove, std_basic_string_char_char_traits_char_assign_charP_charP_intP)
static inline void merge_flush_func_00328910(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00328910 */

/* merge_units: begin func_00328E00 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "short_string_assign.h"

/* Assign one string to another. */
DEFINE_SHORT_STRING_ASSIGN(std_basic_string_char_char_traits_char_assign_basicstringR_17)
static inline void merge_flush_func_00328E00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00328E00 */

/* merge_units: begin func_00328E90 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "string_reserve.h"

extern "C" { char D_004B87E0[] = "basic_string::reserve length_error"; }
DEFINE_STRING_RESERVE(String_Reserve_328E90, D_004B87E0, D_0049ADE0, 0x5C, D_0049AE90, 0x64)
static inline void merge_flush_func_00328E90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00328E90 */

/* merge_units: begin func_003291D0 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "stream_string_dtor.h"

/* Destroy a string holder: free heap storage, optionally delete. */
DEFINE_STREAM_STRING_DTOR(String_Dtor_3291D0)
static inline void merge_flush_func_003291D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003291D0 */

/* merge_units: begin func_003292C0 */
#pragma push /* merge_units */
/* std_vector_imp_Slide_insert: vector<T>::insert(pos, n, value) for a 0x2C-byte element holding two strings
 * (copy-constructed by std_basic_string_char_char_traits_char_ctor_basicstringR); same shape as std_vector_imp_GuiAnimationTrack_insert. */
#pragma cplusplus on
#include "tstr_types.h"

struct E_3292C0 { char s[0xC]; int x0C; char t[0xC]; unsigned char x1C; int x20; int x24; int x28; };
struct V_3292C0 { unsigned int cap; unsigned int count; E_3292C0* data; };
extern "C" {
extern char D_004B8810[];
extern char D_004B88C0[];
void std_basic_string_char_char_traits_char_ctor_basicstringR(void* d, const void* s);
E_3292C0* std_copy_backward_Slide_copy_backward(E_3292C0* first, E_3292C0* last, E_3292C0* result);
void std_fill_n_Slide_int_fill_n(E_3292C0* p, unsigned int n, const E_3292C0* v);
#if 0 /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_26(V_3292C0* a, V_3292C0* b);
#endif /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_26(PtrVec* a, PtrVec* b); /* merge_units */
namespace mu_func_003292C0 { extern "C" void std_swap_vectordeleterR_vectordeleterR_26(V_3292C0* a, V_3292C0* b); } /* merge_units */
#define std_swap_vectordeleterR_vectordeleterR_26 mu_func_003292C0::std_swap_vectordeleterR_vectordeleterR_26 /* merge_units */


#if 0 /* merge_units */
void std_vector_deleter_Slide_dtor(void* v, short f);
#endif /* merge_units */
namespace mu_func_003292C0 { extern "C" void std_vector_deleter_Slide_dtor(void* v, short f); } /* merge_units */
#define std_vector_deleter_Slide_dtor mu_func_003292C0::std_vector_deleter_Slide_dtor /* merge_units */

}

static inline void construct(E_3292C0* p, const E_3292C0* s)
{
    if (p) {
        std_basic_string_char_char_traits_char_ctor_basicstringR(p, s);
        p->x0C = s->x0C;
        std_basic_string_char_char_traits_char_ctor_basicstringR(p->t, s->t);
        p->x1C = s->x1C;
        p->x20 = s->x20;
        p->x24 = s->x24;
        p->x28 = s->x28;
    }
}

#define T E_3292C0
namespace mu_func_003292C0 { extern "C" /* merge_units */
void std_vector_imp_Slide_insert(V_3292C0* v, T* pos, unsigned int n, const T* value)
{
    if (n == 0)
        return;
    if (n > 0x22E8BA || v->count > 0x22E8BA - n) {
        Libc_Fprintf(_impure_ptr->stream, D_004B8810);
        Libc_Abort();
    }
    if (v->count + n <= v->cap) {
        T* p; T* q; T* src; T* dst; T* end;
        end = v->data + v->count;
        unsigned int after = end - pos;
        if (after < n) {
            p = end;
            for (; after < n; n--) {
                construct(p, value);
                p++;
                v->count++;
            }
            for (q = pos; q < end; q++, p++) {
                construct(p, q);
                v->count++;
            }
        } else {
            src = end - n;
            dst = end;
            for (; src < end; src++, dst++) {
                construct(dst, src);
                v->count++;
            }
            if (end - (after - n) <= value && value < end)
                value += n;
            std_copy_backward_Slide_copy_backward(pos, pos + (after - n), end);
        }
        std_fill_n_Slide_int_fill_n(pos, n, value);
    } else {
        V_3292C0 tmp;
        T* dst;
        unsigned int newCap;
        T** tdata;
        T* src;
        unsigned int* tcount;
        T* srcEnd;
        unsigned int need;
        tcount = &tmp.count;
        tdata = &tmp.data;
        tmp.cap = 0;
        *tcount = 0;
        *tdata = 0;
        need = v->count + n;
        newCap = v->cap ? v->cap : 1;
        while (need > newCap) {
            if (newCap < 0x11745D)
                newCap *= 2;
            else
                newCap = 0x22E8BA;
        }
        *tdata = (T*)TStr_Alloc(newCap * sizeof(T), D_004B88C0, 0x5C);
        tmp.cap = newCap;
        src = v->data;
        srcEnd = src + v->count;
        dst = *tdata;
        for (; src < pos; src++, dst++) {
            construct(dst, src);
            (*tcount)++;
        }
        for (; n; n--, dst++) {
            construct(dst, value);
            (*tcount)++;
        }
        for (; src < srcEnd; src++, dst++) {
            construct(dst, src);
            (*tcount)++;
        }
        std_swap_vectordeleterR_vectordeleterR_26(&tmp, v);
        std_vector_deleter_Slide_dtor(&tmp, -1);
    }
}
} /* merge_units */
#define std_vector_imp_Slide_insert mu_func_003292C0::std_vector_imp_Slide_insert /* merge_units */
#undef std_swap_vectordeleterR_vectordeleterR_26 /* merge_units */
#undef std_vector_deleter_Slide_dtor /* merge_units */
#undef std_vector_imp_Slide_insert /* merge_units */
static inline void merge_flush_func_003292C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003292C0 */

/* merge_units: begin func_00329860 */
#pragma push /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_26(PtrVec* a, PtrVec* b) {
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
static inline void merge_flush_func_00329860(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00329860 */
