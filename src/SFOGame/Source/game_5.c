/*
 * SFOGame/Source/game: 12 files, 0012FA00-0012FBD0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_0012FA00 */
#pragma push /* merge_units */
#include "types.h"

typedef struct Color4 {
    float r, g, b, a;
} Color4;

extern char* g_Hud;
extern void cInfoBar_SetScrollDelay(void*);
extern void cInfoBar_AddMessage(void*, void*, Color4*, int, int);

/* Global: SetScrollDelay - resets the HUD scroller and starts it with a white color. */
void Global_SetScrollDelay(void) {
    char* hud = g_Hud;
    Color4 white;
    cInfoBar_SetScrollDelay(hud + 0x100);
    white.r = 1.0f;
    white.g = 1.0f;
    white.b = 1.0f;
    white.a = 1.0f;
    cInfoBar_AddMessage(hud + 0x100, ((int*)"this is a test..only a test"), &white, 1, 0);
}
static inline void merge_flush_func_0012FA00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0012FA00 */

/* merge_units: begin func_0012FA60 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct Msg_12FA60 {
    void* vt;
    char pad04[0x1C];
    signed char kind;
    char pad21[3];
    signed char id;
    char pad25[3];
    int f28;
} Msg_12FA60;
extern "C" char D_004F5398[];
extern "C" char D_004DADB0[];
extern "C" char g_Game[];
extern "C" unsigned char g_IsMultiplayer;
extern "C" unsigned char D_005721C0;
extern "C" void cMessage_ctor_cMessageNameR(Msg_12FA60* m, void* type);
extern "C" void QueueMessage_cMessageR_cSystemP_int(Msg_12FA60* m, void* target, int c);
#if 0 /* merge_units */
extern "C" void* cMessage_dtor(void* m, short f);
#endif /* merge_units */
extern "C" void* cMessage_dtor(void* self, short deleteFlag); /* merge_units */
#define cMessage_dtor(a0, a1) ((void)cMessage_dtor((void *)(a0), (short)(a1))) /* merge_units */

extern "C" char* cGameSystem_GetAgentData(void*, int);
extern "C" void cAgentData_EndLevel(char*, bool);

#pragma opt_propagation off
extern "C" void cGameSystem_Restart(char* self, signed char arg1)
{
    bool end = false;
    unsigned char mode = arg1;
    Msg_12FA60 m;
    Msg_12FA60* p;
    if (mode == 2 || mode == 3) {
        self[REGION_KSEL(REGION_SEL(0x1C4, 0x1cc), 0x1cc)] = 1;
        self[REGION_KSEL(REGION_SEL(0x1C5, 0x1cd), 0x1cd)] = mode == 3;
        self[REGION_KSEL(REGION_SEL(0x1C6, 0x1ce), 0x1ce)] = 1;
        self[REGION_KSEL(REGION_SEL(0x1C7, 0x1cf), 0x1cf)] = 0;
    } else if (mode == 0) {
        self[REGION_KSEL(REGION_SEL(0x1C4, 0x1cc), 0x1cc)] = 0;
        self[REGION_KSEL(REGION_SEL(0x1C5, 0x1cd), 0x1cd)] = 0;
        if (g_IsMultiplayer) self[REGION_KSEL(REGION_SEL(0x1C6, 0x1ce), 0x1ce)] = 1;
        else self[REGION_KSEL(REGION_SEL(0x1C6, 0x1ce), 0x1ce)] = 0;
        self[REGION_KSEL(REGION_SEL(0x1C7, 0x1cf), 0x1cf)] = 0;
        end = true;
    } else if (mode == 1) {
        self[REGION_KSEL(REGION_SEL(0x1C4, 0x1cc), 0x1cc)] = 0;
        self[REGION_KSEL(REGION_SEL(0x1C5, 0x1cd), 0x1cd)] = 1;
        self[REGION_KSEL(REGION_SEL(0x1C6, 0x1ce), 0x1ce)] = 1;
        self[REGION_KSEL(REGION_SEL(0x1C7, 0x1cf), 0x1cf)] = 1;
    }
    cAgentData_EndLevel(cGameSystem_GetAgentData(self, -1), end);
    p = &m;
    cMessage_ctor_cMessageNameR(p, D_004F5398);
    m.vt = D_004DADB0;
    m.id = arg1;
    p->f28 = mode == 2;
    if (!(g_IsMultiplayer ? D_005721C0 : 1)) m.kind = 1;
    QueueMessage_cMessageR_cSystemP_int(&m, g_Game, 1);
    m.vt = D_004DADB0;
    cMessage_dtor(&m, 0);
}
#undef cMessage_dtor /* merge_units */
static inline void merge_flush_func_0012FA60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0012FA60 */

/* merge_units: begin func_0012FBD0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "vtable_base_dtor.h"
#pragma pop

#pragma cplusplus on

DEFINE_VTABLE_BASE_DTOR(cEndLevelMsg_dtor, D_004DADB0, cMessage_dtor)
static inline void merge_flush_func_0012FBD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0012FBD0 */

/* merge_units: begin func_0012FC30 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct Obj_0012FC30 { char pad0[REGION_KSEL(REGION_SEL(0x3C, 0x40), 0x40)]; char x3C[0x26]; unsigned char b62; char pad1[0xB4-0x63 + REGION_KSEL(REGION_SEL(0, 4), 4)]; void* pB4; } Obj_0012FC30;
extern "C" {
void EventQueue_ClearAll(void);
void cGameFrontEnd_DestroyGui(void* p);
void ClearMessages(void);
void cHogList_CloseAll(void* p);
}
extern "C" void cGameSystem_ShutdownFrontEnd(Obj_0012FC30* o)
{
    EventQueue_ClearAll();
    if (o->b62) cGameFrontEnd_DestroyGui(o->pB4);
    ClearMessages();
    cHogList_CloseAll(o->x3C);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0012FC30(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_0012FC30 */

/* merge_units: begin func_0012FC80 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct Obj_0012FC80 { char pad0[REGION_KSEL(REGION_SEL(0x62, 0x66), 0x66)]; unsigned char b62; char p63; unsigned char b64; char pad1[0xB4-0x65 + REGION_KSEL(REGION_SEL(0, 4), 4)]; void* pB4; } Obj_0012FC80;
extern "C" {
void cGameFrontEnd_NextFrame(void* p);
void cGameFrontEnd_Render(void* p);
}
extern "C" void cGameSystem_UpdateFrontEnd(Obj_0012FC80* o)
{
    if (o->b62 || o->b64) {
        cGameFrontEnd_NextFrame(o->pB4);
        cGameFrontEnd_Render(o->pB4);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0012FC80(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_0012FC80 */

/* merge_units: begin func_0012FCD0 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct Sub_0012FCD0 { char pad[0x2B]; unsigned char b2B; } Sub_0012FCD0;
typedef struct Obj_0012FCD0 { char pad0[REGION_KSEL(REGION_SEL(0x62, 0x66), 0x66)]; unsigned char b62; char p63; unsigned char b64; char pad1[0xB4-0x65 + REGION_KSEL(REGION_SEL(0, 4), 4)]; Sub_0012FCD0* pB4; } Obj_0012FCD0;
extern "C" {
void cGameSystem_InitAgentData(void);
void cGameFrontEnd_Init(void* p);
}
extern "C" void cGameSystem_InitFrontEnd(Obj_0012FCD0* o)
{
    cGameSystem_InitAgentData();
    if (o->b64) {
        o->pB4->b2B = 1;
        cGameFrontEnd_Init(o->pB4);
    } else if (o->b62) {
        cGameFrontEnd_Init(o->pB4);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0012FCD0(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_0012FCD0 */

/* merge_units: begin func_0012FD40 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


/* Returns true if byte +0x64 or byte +0x62 of the object is set. */
int cGameSystem_FrontEndRunning(unsigned char* self) {
    return self[REGION_KSEL(REGION_SEL(100, 0x68), 0x68)] != 0 || self[REGION_KSEL(REGION_SEL(98, 0x66), 0x66)] != 0;
}
static inline void merge_flush_func_0012FD40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0012FD40 */

/* merge_units: begin func_0012FD60 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "alloc_guard.h"
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
#include "SFOLobby_helpers.h"
int cMemMan_Deallocate();
int sprintf(void *, const void *, ...);

#pragma cplusplus on
extern "C" {
float cGameSystem_UpdateTimeStep(void);
int cMoviePlayer_NextFrame(void*, float);
void cMoviePlayer_dtor(void*, int);
void cMemMan_ReleaseBin(int);
void* cSystemContainer_GetSystem(void*, void*);
void cGameSound_SetMasterVolume(void*, int, int);
void GameFlow_StartMovie(void*, void*, int);
extern char D_0049A890;
extern char D_004F2CC0[];
extern int D_004EA048;
}
class Q_12FD60 {
public:
    char e[0x10][0x80];
    int cur;
    int count;
    bool AtEnd() { return cur == count; }
    char* Next() {
        char* r = 0;
        int i;
        cur++;
        i = cur;
        if (i <= count) r = e[i - 1];
        return r;
    }
};
typedef struct S_12FD60 {
    char pad[REGION_KSEL(REGION_SEL(0xAC, 0xb4), 0xb4)];
    Q_12FD60* q;
    void* b0;
} S_12FD60;

#pragma opt_common_subs off
extern "C" void cGameSystem_UpdateMovie(S_12FD60* self)
{
    if (self->b0) {
        bool done = !cMoviePlayer_NextFrame(self->b0, cGameSystem_UpdateTimeStep());
        if (done) {
            void* p = self->b0;
            {
                AllocGuard g;
                cMoviePlayer_dtor(p, -1);
                cMemMan_Deallocate(0, p, &D_0049A890, REGION_KSEL(0xAE2, 0xb16));
            }
            self->b0 = 0;
            cMemMan_ReleaseBin(1);
            cGameSound_SetMasterVolume(cSystemContainer_GetSystem(self, D_004F2CC0), 2, D_004EA048);
        }
    }
    if (!self->b0) {
        Q_12FD60* q = self->q;
        if (q) {
            if (!q->AtEnd()) {
                GameFlow_StartMovie(self, q->Next(), 1);
            } else {
                {
                    AllocGuard g;
                    cMemMan_Deallocate(0, q, &D_0049A890, REGION_KSEL(0xAF7, 0xb2b));
                }
                self->q = 0;
            }
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0012FD60(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_0012FD60 */

/* merge_units: begin func_0012FF50 */
#pragma push /* merge_units */
void cGameSystem_EndMovie(int a0) {
    int v1;
    int cond;

    a0 = *(int*)((char*)a0 + REGION_KSEL(REGION_SEL(176, 0xb8), 0xb8));
    cond = a0 == 0;
    if (cond) goto L0012FF70;
    v1 = *(unsigned char*)((char*)a0 + REGION_KSEL(561, 0x2cd));
    cond = v1 != 0;
    v1 = 0 + 1;
    if (cond) goto L0012FF70;
    *(char*)((char*)a0 + REGION_KSEL(565, 0x2d1)) = v1;
L0012FF70:;
    goto ret;
ret:;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0012FF50(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_0012FF50 */

/* merge_units: begin func_0012FF80 */
#pragma push /* merge_units */
#if 0 /* merge_units */
int Game_PickAttractMovie(void* o, char* out); /* gsynth: defined below */
#endif /* merge_units */
int Game_PickAttractMovie(); /* merge_units */


typedef struct Sub12FF80 {
    char pad0[0xC4];
    int id;
} Sub12FF80;

typedef struct Ent12FF80 {
    char x0;
    char name[0x1F];
} Ent12FF80;

typedef struct Info12FF80 {
    char pad0[0x38];
    Ent12FF80 ents[1];
    char pad58[0xE4];
    int count;
    char pad140[0x48];
    Sub12FF80 sub;
} Info12FF80;

typedef struct Obj12FF80 {
    char pad0[REGION_KSEL(REGION_SEL(0x50, 0x54), 0x54)];
    unsigned char state;
    signed char prev;
    char pad52[0xF];
    unsigned char x61;
    char pad62[0x52 + REGION_KSEL(REGION_SEL(0, 4), 4)];
    Info12FF80 * volatile info;
    char padB8[0x88];
    char name[0x20];
} Obj12FF80;

#if 0 /* merge_units */
extern void *cGameSystem_GetAgentData(void *, int);
#endif /* merge_units */
#define cGameSystem_GetAgentData(a0, a1) ((void *)cGameSystem_GetAgentData((a0), (a1))) /* merge_units */

extern int String_CompareNoCase(const char *, const char *);
#if 0 /* merge_units */
extern int Game_PickAttractMovie(Obj12FF80 *, char *);
#endif /* merge_units */
int Game_PickAttractMovie(); /* merge_units */



#if 0 /* merge_units */
extern void GameFlow_StartMovie(Obj12FF80 *, char *, int);
#endif /* merge_units */
#define GameFlow_StartMovie(a0, a1, a2) (GameFlow_StartMovie((void *)(a0), (void *)(a1), (a2))) /* merge_units */



extern void cGameSystem_QueueMovie(Obj12FF80 *, char *);
extern void cGameFrontEnd_BuildFinalMovie(void *);
extern void cAgentData_UnlockZeus(void *, int, int, int);
extern void cAgentData_SetZeusItemSeen(void *, int, int, int, int);
extern void *D_004FFC04;
extern signed char g_GameState;
extern signed char g_PrevGameState;

void cGameSystem_PlayMovie_void(Obj12FF80 *o)
{
    char out[0x80];
    char sel[0x90];
    char buf[0x100];
    const char *a;
    const char *b;
    int i;

    if (o->x61 == 0)
        return;
    if (o->state != 8) {
        sel[0] = 0;
        switch (o->state) {
        case 7:
            a = "";
            b = "INTRO";
            if (Game_PickAttractMovie(o, sel) != 0)
                b = &sel[1];
            break;
        case 9:
            a = "";
            b = "INTRO";
            break;
        case 11:
            a = o->name;
            b = "_SOL";
            break;
        case 12: {
            int id;
            Sub12FF80 *sub;
            Info12FF80 *in;
            a = o->name;
            in = o->info;
            id = in->sub.id;
            sub = &in->sub;
            if (id != -1 && id != 0x11) {
                cAgentData_UnlockZeus(cGameSystem_GetAgentData(o, -1), id + 1, 6, 2);
                cAgentData_SetZeusItemSeen(cGameSystem_GetAgentData(o, -1), sub->id + 1, 5, 1, 1);
            }
            if (String_CompareNoCase(a, "UKRAINE") == 0) {
                cGameFrontEnd_BuildFinalMovie(o->info);
                o->prev = *(signed char *)&o->state;
                o->state = 8;
                cGameSystem_PlayMovie_void(o);
                return;
            }
            cGameFrontEnd_BuildFinalMovie(D_004FFC04);
            b = "_EOL";
            g_PrevGameState = g_GameState;
            g_GameState = 8;
            break;
        }
        default:
            return;
        }
        sprintf(out, "%s%s.PSS", a, b);
        GameFlow_StartMovie(o, out, 1);
    } else {
        for (i = 0; i < o->info->count; i++) {
            sprintf(buf, "%s.PSS", o->info->ents[i].name);
            cGameSystem_QueueMovie(o, buf);
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0012FF80(void) {}
#undef cGameSystem_GetAgentData /* merge_units */
#undef GameFlow_StartMovie /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0012FF80 */

/* merge_units: begin func_001301D0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
int Game_CountAttractMovies(int arg0); /* gsynth: defined below */
#endif /* merge_units */
int Game_CountAttractMovies(); /* merge_units */


#if 0 /* merge_units */
extern int Game_CountAttractMovies(void *);
#endif /* merge_units */
int Game_CountAttractMovies(); /* merge_units */



extern char D_0049A908[];
extern int D_004EA050;
extern int g_TimerAccum;

int Game_PickAttractMovie(void *o, char *out)
{
    char buf[0x20];
    int count;
    int r;
    char *d;
    char *s;
    char c;
    int n;

    count = Game_CountAttractMovies(o);
    r = (*(volatile int *)0x10000800 + g_TimerAccum) % count;
    if (r == D_004EA050 && count > 1) {
        r = (r == count - 1) ? 0 : r + 1;
    }
    D_004EA050 = r;
    if (r == 0)
        Libc_Strcpy(buf, D_0049A908);
    else
        sprintf(buf, "DEMO%2.2d", r);
    d = out + 1;
    s = buf;
    n = 0;
    while ((*d++ = *s++) != 0) {
        if (++n >= 0x7E) {
            n++;
            d[0] = '\n';
            d[1] = 0;
            break;
        }
    }
    out[0] = n;
    return 1;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001301D0(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_001301D0 */

/* merge_units: begin func_001302F0 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
/*fc*/
char * cHogList_Open(int, char *, int, int);                 
int cHogFile_GetBlockIndex();                  
int cHogList_Close();                       
extern int D_00489BE0;

int Game_CountAttractMovies(int arg0) {
    int sp50[32];
    int sp30[8];
    char * temp_v0;

    if (D_00489BE0 != -1) {
        return D_00489BE0;
    }
    sprintf(sp50, "ZMEDIA\\ZMOVIES.HOG");
    temp_v0 = (char *)(cHogList_Open(arg0 + REGION_KSEL(REGION_SEL(0x3C, 0x40), 0x40), sp50, 1, 0));
    if (F_(temp_v0, 0x14C, unsigned char) != 0) {
        D_00489BE0 = 0;
loop_5:
        sprintf(sp30, "DEMO%2.2d.PSS", D_00489BE0 + 1);
        if (cHogFile_GetBlockIndex(temp_v0, sp30, 1) != -1) {
            D_00489BE0 += 1;
            goto loop_5;
        }
    }
    cHogList_Close(arg0 + REGION_KSEL(REGION_SEL(0x3C, 0x40), 0x40), temp_v0);
    D_00489BE0 += 1;
    return D_00489BE0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001302F0(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_001302F0 */
