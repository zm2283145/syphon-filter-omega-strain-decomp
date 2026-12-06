/*
 * SFOGame/Source/GuiPersonnelMenu: 8 files, 00355270-00355790
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin cStopSoundMsg_dtor_3 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "types.h"
#include "message_two_member_dtor.h"

/* Message destructor: payload members, then cMessage base. */
DEFINE_MESSAGE_TWO_MEMBER_DTOR(cStopSoundMsg_dtor_3, D_004DADF0)
static inline void merge_flush_func_00355270(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cStopSoundMsg_dtor_3 */

/* merge_units: begin func_00355300 */
#pragma push /* merge_units */
typedef struct SoundMsg_355490 { void* vtbl; char pad004[0x1C]; unsigned char flag; char pad021[0x57]; char partA[0x9C]; char partB[0xAC]; } SoundMsg_355490;
typedef struct SoundEventMsg_355490 { void* vtbl; char pad004[0x1C]; unsigned char flag; char pad021[0x57]; char partA[0x9C]; char partB[0xAC]; char pad1C0[0x10]; } SoundEventMsg_355490;
typedef struct Widget_355490 { char pad[0x14]; unsigned short flags; } Widget_355490;
typedef struct Self_355490 {
    char pad0[0x8C]; int f8C; int f90; char pad94[4]; Widget_355490* w98; Widget_355490* w9C; Widget_355490* wA0;
    char padA4[0xC]; char action[0x44]; unsigned char playing; char padF5[0x240 - 0xF5]; int state;
} Self_355490;
typedef struct Cfg_355490 { char pad[0x25C]; int f25C; } Cfg_355490;

extern char g_Game[];
extern char D_004DADF0[];
extern char D_004DAE10[];
extern char D_004BB0E0[];
extern char D_004BB0F0[];
extern Cfg_355490* D_004FFC04;
#if 0 /* merge_units */
extern void cStopSoundMsg_ctor_cSndFxR_bool(SoundEventMsg_355490* msg, void* action, int flags);
#endif /* merge_units */
void cStopSoundMsg_ctor_cSndFxR_bool(void*, void*, int); /* merge_units */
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
extern void SoundMsg_WrapAction(SoundMsg_355490* msg, void* action);
extern void GuiBitmapWidget_SetBitmap(Widget_355490* w, char* s, int v);
extern void GuiBitmapWidget_ClearBitmap(Widget_355490* w);
extern int sprintf(char* buf, const char* fmt, ...);
#if REGION_PAL
extern unsigned char Loc_GetLanguage(void);
extern char* Libc_Strcpy(char*, const char*);
#endif

static inline void StopVoice_355490(Self_355490* self)
{
    SoundEventMsg_355490 stop;
    self->playing = 0;
    cStopSoundMsg_ctor_cSndFxR_bool(&stop, self->action, 0);
    stop.flag = 1;
    QueueMessage_cMessageR_cSystemP_int(&stop, g_Game, 1);
    stop.vtbl = D_004DADF0;
    cFileMan_dtor(stop.partB, -1);
    cFileMan_dtor(stop.partA, -1);
    cMessage_dtor(&stop, 0);
}

static inline void PlayVoice_355490(Self_355490* self, char* voice)
{
    SoundMsg_355490 play;
    StopVoice_355490(self);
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

void GuiPersonnelMenu_StartPlayback(Self_355490* self, char* voice)
{
    PlayVoice_355490(self, voice);
}
#undef cStopSoundMsg_ctor_cSndFxR_bool /* merge_units */
#undef cFileMan_dtor /* merge_units */
#undef cMessage_dtor /* merge_units */
static inline void merge_flush_func_00355300(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00355300 */

/* merge_units: begin cPlaySoundMsg_dtor_355400 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Message destructor: payload members, then cMessage base. */
DEFINE_MESSAGE_TWO_MEMBER_DTOR(cPlaySoundMsg_dtor_355400, D_004DAE10)
static inline void merge_flush_func_00355400(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cPlaySoundMsg_dtor_355400 */

/* merge_units: begin func_00355490 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void* cFileMan_dtor(void* part, short flags);
#endif /* merge_units */
#define cFileMan_dtor(a0, a1) (cFileMan_dtor((a0), (a1))) /* merge_units */


#if 0 /* merge_units */
extern void* cMessage_dtor(void* msg, short flags);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((a0), (a1))) /* merge_units */



void GuiPersonnelMenu_SetMode(Self_355490* self, int on)
{
    char buf[0x20];
#if REGION_PAL || REGION_KOR
    self->state = on;
#endif
    if (on == 1) {
        if (self->wA0) self->wA0->flags |= 2;
        if (self->w9C) self->w9C->flags &= ~2;
        if (self->w98) {
            sprintf(buf, "0_%d_%d.tdx", self->f8C, self->f90);
            GuiBitmapWidget_SetBitmap(self->w98, buf, D_004FFC04->f25C);
            self->w98->flags |= 2;
            sprintf(buf, "0_%d_%d", self->f8C, self->f90);
#if REGION_PAL
            if (Loc_GetLanguage() == 2 && self->f8C == 4) {
                if (self->f90 == 6) Libc_Strcpy(buf, "0_4_7");
                else if (self->f90 == 7) Libc_Strcpy(buf, "0_4_6");
            }
            if (!(self->f8C == 2 && self->f90 == 12) && !(Loc_GetLanguage() == 2 && self->f8C == 2 && self->f90 == 13))
#endif
            PlayVoice_355490(self, buf);
        }
    } else {
        if (self->wA0) self->wA0->flags &= ~2;
        if (self->w9C) self->w9C->flags |= 2;
        if (self->w98) {
            GuiBitmapWidget_ClearBitmap(self->w98);
            self->w98->flags &= ~2;
        }
        StopVoice_355490(self);
    }
#if !REGION_PAL && !REGION_KOR
    self->state = on;
#endif
}
#undef cFileMan_dtor /* merge_units */
#undef cMessage_dtor /* merge_units */
static inline void merge_flush_func_00355490(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00355490 */

/* merge_units: begin func_003556F0 */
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
    char pad[0xB0];
    char target[0x44];
    unsigned char pending;      /* 0xF4 */
} ObjF4;

#if 0 /* merge_units */
extern int g_Game;
#endif /* merge_units */
#define g_Game (*(int*)&g_Game) /* merge_units */


#if 0 /* merge_units */
extern int D_004DADF0;
#endif /* merge_units */
#define D_004DADF0 (*(int*)&D_004DADF0) /* merge_units */


#if 0 /* merge_units */
extern void cStopSoundMsg_ctor_cSndFxR_bool(EventMsg*, void*, int);
#endif /* merge_units */
#define cStopSoundMsg_ctor_cSndFxR_bool(a0, a1, a2) (cStopSoundMsg_ctor_cSndFxR_bool((void *)(a0), (a1), (a2))) /* merge_units */


#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(EventMsg*, void*, int);
#endif /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) (QueueMessage_cMessageR_cSystemP_int((void *)(a0), (a1), (a2))) /* merge_units */


#if 0 /* merge_units */
extern void* cFileMan_dtor(void*, short);
#endif /* merge_units */
#define cFileMan_dtor(a0, a1) (cFileMan_dtor((a0), (a1))) /* merge_units */


#if 0 /* merge_units */
extern void* cMessage_dtor(void*, short);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((a0), (a1))) /* merge_units */


extern void GuiWidget_onSleep(ObjF4*);
extern void* GetFileStreamMan(void);
extern void cFileStreamMan_Purge(void*);
#if 0 /* merge_units */
extern void cMemMan_ReleaseBin(int);
#endif /* merge_units */
int cMemMan_ReleaseBin(int); /* merge_units */
#define cMemMan_ReleaseBin(a0) ((void)cMemMan_ReleaseBin((a0))) /* merge_units */


/* Shutdown: base cleanup, sends an immediate event for the target, then notifies the singleton. */
void GuiPersonnelMenu_onSleep(ObjF4* o) {
    EventMsg msg;
    GuiWidget_onSleep(o);
    o->pending = 0;
    cStopSoundMsg_ctor_cSndFxR_bool(&msg, o->target, 0);
    msg.immediate = 1;
    QueueMessage_cMessageR_cSystemP_int(&msg, &g_Game, 1);
    msg.vtable = &D_004DADF0;
    cFileMan_dtor(msg.partB, -1);
    cFileMan_dtor(msg.partA, -1);
    cMessage_dtor(&msg, 0);
    cFileStreamMan_Purge(GetFileStreamMan());
    cMemMan_ReleaseBin(1);
}
#undef g_Game /* merge_units */
#undef D_004DADF0 /* merge_units */
#undef cStopSoundMsg_ctor_cSndFxR_bool /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cFileMan_dtor /* merge_units */
#undef cMessage_dtor /* merge_units */
#undef cMemMan_ReleaseBin /* merge_units */
static inline void merge_flush_func_003556F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003556F0 */

/* merge_units: begin func_00355790 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * GuiPersonnelMenu virtual (vtable D_004DF020 slot 5).
 */

#include "loose03_types.h"

extern void GuiPersonnelScreen_onWake(GuiPersonnelScreen*);   /* GuiPersonnelScreen slot 5 */
extern int cMemMan_ReleaseBin(int);                      /* mem.cc */
extern int cMemMan_Init_int_uint_uint(int, int, int);            /* mem.cc */

/* Calls the base implementation, then two mem.cc functions. */
int GuiPersonnelMenu_onWake(GuiPersonnelScreen* self) {
    GuiPersonnelScreen_onWake(self);
    cMemMan_ReleaseBin(1);
    return cMemMan_Init_int_uint_uint(1, 0x100000, 2048);
}
static inline void merge_flush_func_00355790(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00355790 */

/* merge_units: begin func_003557D0 */
#pragma push /* merge_units */
#pragma cplusplus on
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on


struct VC003557D0 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(...); };
extern "C" {
int std_basic_string_char_char_traits_char_ctor_charP(...);                 
void* String_Dtor(void* self, short deleteFlag);                            
int std_basic_string_char_char_traits_char_assign_basicstringR(...);                          
#if 0 /* merge_units */
int GuiPersonnelMenu_SetMode(...);
#endif /* merge_units */
#define GuiPersonnelMenu_SetMode(a0, a1) (GuiPersonnelMenu_SetMode((Self_355490 *)(a0), (int)(a1))) /* merge_units */
                         
int GuiPersonnelScreen_onAdd(...);                                  
void **GuiWidget_FindChild_charP(...);                  
int GuiArrayWidget_SetRowHeight(...);                       
extern "C" char D_004BB098[];
extern "C" char D_004BB0A8[];
extern "C" char D_004BB0B8[];
extern "C" char D_004BB0C8[];
static void * const dat_00492C50[2] = { (void*)D_004BB098, (void*)0x0 };
static void * const dat_00492C58[2] = { (void*)D_004BB0A8, (void*)0x0 };
static void * const dat_00492C60[2] = { (void*)D_004BB0B8, (void*)0x0 };
static void * const dat_00492C68[2] = { (void*)D_004BB0C8, (void*)0x0 };
extern char D_004B88F0;
extern char D_004BB0F8;
}
extern "C" void GuiPersonnelMenu_onAdd(char * arg0) {
    int sp40[4];
    int sp30[4];
    void **temp_v1;
    void **var_s0;
    char * temp_a0;

    GuiPersonnelScreen_onAdd();
    std_basic_string_char_char_traits_char_ctor_charP(sp40, &D_004BB0F8);
    std_basic_string_char_char_traits_char_assign_basicstringR(arg0 + 0x6C, sp40);
    String_Dtor(sp40, 0);
    std_basic_string_char_char_traits_char_ctor_charP(sp30, &D_004BB0F8);
    std_basic_string_char_char_traits_char_assign_basicstringR(arg0 + 0x78, sp30);
    String_Dtor(sp30, 0);
    F_(arg0, 0x84, signed char) = 0;
    F_(arg0, 0x88, int) = -1;
    F_(arg0, 0x8C, int) = 0;
    F_(arg0, 0x90, int) = 0;
    var_s0 = GuiWidget_FindChild_charP(arg0, (*(int*)dat_00492C60));
    F_(arg0, 0x98, int) = (int)(((var_s0 != NULL) && (((VC003557D0 *)(var_s0))->v20(&D_004B88F0) != 0)) ? var_s0 : NULL);
    temp_v1 = (void **)(F_(arg0, 0x98, int));
    if (temp_v1 != NULL) {
        F_(temp_v1, 0x70, int) = 0x42B40000;
    }
    F_(arg0, 0x9C, int) = (int)(GuiWidget_FindChild_charP(arg0, (*(int*)dat_00492C50)));
    F_(arg0, 0xA0, int) = (int)(GuiWidget_FindChild_charP(arg0, (*(int*)dat_00492C58)));
    F_(arg0, 0xA4, int) = (int)(GuiWidget_FindChild_charP(arg0, (*(int*)dat_00492C68)));
    F_(arg0, 0xF4, signed char) = 0;
    temp_a0 = (char *)(F_(arg0, 0x48, int));
    GuiArrayWidget_SetRowHeight(temp_a0, F_(temp_a0, 0x5C, int) - 2);
    GuiPersonnelMenu_SetMode(arg0, 0);
}
#undef GuiPersonnelMenu_SetMode /* merge_units */
static inline void merge_flush_func_003557D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003557D0 */

/* merge_units: begin func_00355920 */
#pragma push /* merge_units */
typedef struct Alloc003491C0 { char unused; } Alloc003491C0; /* empty allocator object passed by value */
typedef struct Str003491C0 { int w0, w4, w8; } Str003491C0;
extern int strlen(const char* s);
extern void std_basic_string_char_char_traits_char_reserve(Str003491C0* str, int n);
extern void std_basic_string_char_char_traits_char_do_replace(Str003491C0* str, int pos, int count, const char* first, const char* last, Alloc003491C0 alloc);
/* Construct a string from a C string. */
Str003491C0* String_CtorCStr_355920(Str003491C0* str, const char* s)
{
    Alloc003491C0 alloc;
    int n;
    str->w0 = 0;
    str->w4 = 0;
    str->w8 = 0;
    n = strlen(s);
    std_basic_string_char_char_traits_char_reserve(str, n);
    std_basic_string_char_char_traits_char_do_replace(str, 0, 0, s, s + n, alloc);
    return str;
}
static inline void merge_flush_func_00355920(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00355920 */
