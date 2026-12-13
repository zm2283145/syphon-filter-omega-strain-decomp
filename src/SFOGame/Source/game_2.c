/*
 * SFOGame/Source/game: 38 files, 0012FA00-00131C70
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0012FA00 */
#pragma push /* merge_units */
#include "region.h"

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
extern "C" void cMessage_ctor_cMessageNameR(void* m, void* type);
extern "C" void QueueMessage_cMessageR_cSystemP_int(Msg_12FA60* m, void* target, int c);
extern "C" void* cMessage_dtor(void* m, short f);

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
static inline void merge_flush_func_0012FC30(void) {} /* merge_units */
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
static inline void merge_flush_func_0012FC80(void) {} /* merge_units */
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
static inline void merge_flush_func_0012FCD0(void) {} /* merge_units */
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
#if 0 /* merge_units */
int cMemMan_Deallocate();
#endif /* merge_units */
int cMemMan_Deallocate(...); /* merge_units */

int sprintf(void *, const void *, ...);

#pragma cplusplus on
extern "C" {
float cGameSystem_UpdateTimeStep(void);
int cMoviePlayer_NextFrame(void*, float);
void cMoviePlayer_dtor(void*, int);
void cMemMan_ReleaseBin(int);
void* cSystemContainer_GetSystem(void*, void*);
void cGameSound_SetMasterVolume(void*, int, int);
#if 0 /* merge_units */
void GameFlow_StartMovie(void*, void*, int);
#endif /* merge_units */
struct O130; /* merge_units */
void GameFlow_StartMovie(O130* o, void* name, unsigned char flag); /* merge_units */
namespace mu_func_0012FD60 { extern "C" void GameFlow_StartMovie(void*, void*, int); } /* merge_units */
#define GameFlow_StartMovie mu_func_0012FD60::GameFlow_StartMovie /* merge_units */

#if 0 /* merge_units */
extern char D_0049A890;
#endif /* merge_units */
extern char D_0049A890 []; /* merge_units */
#define D_0049A890 (*(char*)&D_0049A890) /* merge_units */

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
#undef GameFlow_StartMovie /* merge_units */
#undef D_0049A890 /* merge_units */
static inline void merge_flush_func_0012FD60(void) {} /* merge_units */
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
static inline void merge_flush_func_0012FF50(void) {} /* merge_units */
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


extern int String_CompareNoCase(const char *, const char *);
#if 0 /* merge_units */
extern int Game_PickAttractMovie(Obj12FF80 *, char *);
#endif /* merge_units */
int Game_PickAttractMovie(); /* merge_units */




#if 0 /* merge_units */
extern void GameFlow_StartMovie(Obj12FF80 *, char *, int);
#endif /* merge_units */




#if 0 /* merge_units */
extern void cGameSystem_QueueMovie(Obj12FF80 *, char *);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct PS0_001303F0; /* merge_units */
#pragma pop /* merge_units */
void cGameSystem_QueueMovie(struct PS0_001303F0* arg0, int arg1); /* merge_units */

extern void cGameFrontEnd_BuildFinalMovie(void *);
extern void cAgentData_UnlockZeus(void *, int, int, int);
extern void cAgentData_SetZeusItemSeen(void *, int, int, int, int);
extern void *D_004FFC04;
extern signed char g_GameState;
extern signed char g_PrevGameState;

void cGameSystem_PlayMovie_void(Obj12FF80 *o)
{ extern void *cGameSystem_GetAgentData(void *, int); extern void GameFlow_StartMovie(Obj12FF80 *, char *, int); extern void cGameSystem_QueueMovie(Obj12FF80 *, char *); /* merge_units */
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
static inline void merge_flush_func_0012FF80(void) {} /* merge_units */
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
static inline void merge_flush_func_001301D0(void) {} /* merge_units */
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
static inline void merge_flush_func_001302F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001302F0 */

/* merge_units: begin func_001303F0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma mpwc_relax on


extern "C" {
/*fc*/
char * cMemMan_Allocate(...);                      
int strncpy(...);                            
#if 0 /* merge_units */
extern char D_0049A890;
#endif /* merge_units */
#define D_0049A890 (*(char*)&D_0049A890) /* merge_units */

extern unsigned char g_ProfileLockEnabled;
}
typedef struct PS0_001303F0 { char p0[REGION_KSEL(REGION_SEL(172, 0xb4), 0xb4)]; int fAC; } PS0_001303F0;
#pragma push
#pragma opt_common_subs off
extern "C" void cGameSystem_QueueMovie(PS0_001303F0 *arg0, int arg1) {
    char * temp_a0;
    char * temp_s0;
    int var_a1;
    int temp_v1;
    char * var_a0;

    if (arg0->fAC == NULL) {
        {
            AllocGuard g;
        temp_s0 = (char *)(cMemMan_Allocate(0, 0x808, &D_0049A890, REGION_KSEL(REGION_SEL(0x9FD, 0xa07), 0xa3b)));
        }
        if (temp_s0 != NULL) {
            var_a1 = 0;
            var_a0 = temp_s0;
            do {
                F_(var_a0, 0x0, signed char) = 0;
                F_(var_a0, 0x80, signed char) = 0;
                var_a1 += 8;
                F_(var_a0, 0x100, signed char) = 0;
                F_(var_a0, 0x180, signed char) = 0;
                F_(var_a0, 0x200, signed char) = 0;
                F_(var_a0, 0x280, signed char) = 0;
                F_(var_a0, 0x300, signed char) = 0;
                F_(var_a0, 0x380, signed char) = 0;
                var_a0 += 0x400;
            } while (var_a1 < 0x10);
            F_(temp_s0, 0x804, int) = 0;
            F_(temp_s0, 0x800, int) = 0;
        }
        arg0->fAC = (int)(temp_s0);
    }
    temp_a0 = (char *)(arg0->fAC);
    temp_v1 = F_(temp_a0, 0x804, int);
    if (temp_v1 < 0x10) {
        F_(temp_a0, 0x804, int) = (int) (temp_v1 + 1);
        strncpy(temp_a0 + (temp_v1 << 7), arg1, 0x80);
    }
}
#pragma pop
#undef D_0049A890 /* merge_units */
static inline void merge_flush_func_001303F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001303F0 */

/* merge_units: begin func_00130520 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct O130 { char pad[REGION_KSEL(REGION_SEL(0x3C, 0x40), 0x40)]; char f3c[0x24]; char pad2; unsigned char b61; char pad3[0x4E + REGION_KSEL(REGION_SEL(0, 4), 4)]; void* fb0; } O130;
typedef struct H130 { int a[REGION_KSEL(0x24, 0x27)]; } H130;
extern "C" {
#if 0 /* merge_units */
extern int cSystemContainer_GetSystem(O130*, char*);
#endif /* merge_units */
namespace mu_func_00130520 { extern "C" int cSystemContainer_GetSystem(O130*, char*); } /* merge_units */
#define cSystemContainer_GetSystem mu_func_00130520::cSystemContainer_GetSystem /* merge_units */

extern char D_0049A950[];
#if 0 /* merge_units */
extern char D_0049A890[];
#endif /* merge_units */
#define D_0049A890 (*(char (*)[])&D_0049A890) /* merge_units */




extern int cGameSound_GetMasterVolume(int, int);
#if 0 /* merge_units */
extern void cGameSound_SetMasterVolume(int, int, int);
#endif /* merge_units */
namespace mu_func_00130520 { extern "C" void cGameSound_SetMasterVolume(int, int, int); } /* merge_units */
#define cGameSound_SetMasterVolume mu_func_00130520::cGameSound_SetMasterVolume /* merge_units */

extern void cMemMan_ReleaseBin(int);
extern void cMemMan_Init_int_uint_uint(int, unsigned int, unsigned int);
extern void cFileMan_ctor_void(H130*);
#if 0 /* merge_units */
extern int sprintf(char*, const char*, ...);
#endif /* merge_units */
namespace mu_func_00130520 { extern "C" int sprintf(char*, const char*, ...); } /* merge_units */
#define sprintf mu_func_00130520::sprintf /* merge_units */

#if 0 /* merge_units */
extern int cHogList_Open(char*, char*, int, int);
#endif /* merge_units */
namespace mu_func_00130520 { extern "C" int cHogList_Open(char*, char*, int, int); } /* merge_units */
#define cHogList_Open mu_func_00130520::cHogList_Open /* merge_units */

extern void cFileMan_EncodeFilename_charP_cHogFileR_bool(H130*, void*, int, int);
extern void cFileMan_EncodeFilename_charP_cFileIOP_bool(H130*, void*, int, int);
extern int Loc_GetLanguage(void);
extern void Subtitles_SelectTrack(int);
extern void Subtitles_SetEnabled(int);
#if 0 /* merge_units */
extern void* cMemMan_Allocate(int, int, char*, int);
#endif /* merge_units */
namespace mu_func_00130520 { extern "C" void* cMemMan_Allocate(int, int, char*, int); } /* merge_units */
#define cMemMan_Allocate mu_func_00130520::cMemMan_Allocate /* merge_units */




extern void* cMoviePlayer_ctor(void*, H130*, unsigned char);
#if REGION_KOR
extern char* strrchr(const char*, int);
extern int strlen(const char*);
#if 0 /* merge_units */
extern void Libc_Strcpy(char* d, const char* s);
#endif /* merge_units */
namespace mu_func_00130520 { extern "C" void Libc_Strcpy(char* d, const char* s); } /* merge_units */
#define Libc_Strcpy mu_func_00130520::Libc_Strcpy /* merge_units */

extern char KOR_004A7688[];
extern char KOR_004A7690[];
extern void* KOR_0041E9F0(void*, H130*, H130*, unsigned char);
#endif
extern void* cFileMan_dtor(void*, short);
}
extern "C" void GameFlow_StartMovie(O130* o, void* name, unsigned char flag) {
    int svc;
    if (!o->b61) return;
    svc = cSystemContainer_GetSystem(o, D_004F2CC0);
    D_004EA048 = cGameSound_GetMasterVolume(svc, 2);
    cGameSound_SetMasterVolume(svc, 2, 0x400);
    if (!o->fb0) {
        H130 hog;
        int lang;
        unsigned char l;
        int sel;
        void* p;
        cMemMan_ReleaseBin(1);
        cMemMan_Init_int_uint_uint(1, 0x700000, 0x800);
        cFileMan_ctor_void(&hog);
        if (flag == 1) {
            char buf[0x80];
            sprintf(buf, D_0049A950);
            cFileMan_EncodeFilename_charP_cHogFileR_bool(&hog, name, cHogList_Open(o->f3c, buf, 1, 0), 0);
        } else {
            cFileMan_EncodeFilename_charP_cFileIOP_bool(&hog, name, 0, 0);
        }
#if REGION_KOR
        H130 sub;
        char subName[0x80];
        char subHog[0x40];
        {
            char* base;
            int len;
            cFileMan_ctor_void(&sub);
            base = strrchr((char*)name, '\\');
            if (base == 0) base = (char*)name;
            else base++;
            len = strlen(base);
            strncpy(subName, base, len);
            Libc_Strcpy(subName + len - 3, KOR_004A7688);
            sprintf(subHog, KOR_004A7690);
            cFileMan_EncodeFilename_charP_cHogFileR_bool(&sub, subName, cHogList_Open(o->f3c, subHog, 0, 0), 0);
        }
#endif
        lang = Loc_GetLanguage();
        l = lang;
        switch (l) {
#if REGION_KOR
        case 7: sel = 8; break;
#endif
        case 6: sel = 6; break;
        case 2: sel = 2; break;
        case 5: sel = 3; break;
        case 4: sel = 5; break;
        case 3: sel = 4; break;
        case 0: sel = 1; break;
        case 1: sel = 1; break;
        default: sel = 0; break;
        }
#if REGION_KOR
        if (l != 0 && l != 7) {
            if (l == 7) lang = 1;
            Subtitles_SelectTrack((unsigned char)lang);
#else
        if (l) {
            Subtitles_SelectTrack((unsigned char)lang);
#endif
            Subtitles_SetEnabled(1);
        } else {
            Subtitles_SelectTrack(-1);
            Subtitles_SetEnabled(0);
        }
        {
            AllocGuard g;
            p = cMemMan_Allocate(0, REGION_KSEL(0x238, 0x2D4), D_0049A890, REGION_KSEL(REGION_SEL(0x9F3, 0x9fd), 0xA31));
        }
#if REGION_KOR
        if (p) p = KOR_0041E9F0(p, &hog, &sub, sel);
        o->fb0 = p;
        cFileMan_dtor(&sub, -1);
#else
        if (p) p = cMoviePlayer_ctor(p, &hog, sel);
        o->fb0 = p;
#endif
        cFileMan_dtor(&hog, -1);
    }
}
#undef cSystemContainer_GetSystem /* merge_units */
#undef D_0049A890 /* merge_units */
#undef cGameSound_SetMasterVolume /* merge_units */
#undef sprintf /* merge_units */
#undef cHogList_Open /* merge_units */
#undef cMemMan_Allocate /* merge_units */
#undef Libc_Strcpy /* merge_units */
static inline void merge_flush_func_00130520(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00130520 */

/* merge_units: begin func_00130770 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
#if 0 /* merge_units */
extern char g_Game[];
#endif /* merge_units */
#define g_Game (*(char (*)[])&g_Game) /* merge_units */

int String_CompareNoCase(const char* a, const char* b); 
#if 0 /* merge_units */
void cGameSystem_LoadHud(void* p);
#endif /* merge_units */
int cGameSystem_LoadHud(char* arg0); /* merge_units */
namespace mu_func_00130770 { extern "C" void cGameSystem_LoadHud(void* p); } /* merge_units */
#define cGameSystem_LoadHud mu_func_00130770::cGameSystem_LoadHud /* merge_units */

#if 0 /* merge_units */
void Libc_Strcpy(char* d, const char* s);
#endif /* merge_units */
namespace mu_func_00130770 { extern "C" void Libc_Strcpy(char* d, const char* s); } /* merge_units */
#define Libc_Strcpy mu_func_00130770::Libc_Strcpy /* merge_units */
}
extern "C" int confunc_RELOADSYS(int n, char** args, char* out)
{
    if (n == 1) {
        if (!String_CompareNoCase("INTERFACE", args[0])) {
            cGameSystem_LoadHud(g_Game);
            return 1;
        }
        Libc_Strcpy(out, "Cannot reload that system.");
        return 0;
    }
    Libc_Strcpy(out, "Name your system.");
    return 0;
}
#undef g_Game /* merge_units */
#undef cGameSystem_LoadHud /* merge_units */
#undef Libc_Strcpy /* merge_units */
static inline void merge_flush_func_00130770(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00130770 */

/* merge_units: begin func_001307F0 */
#pragma push /* merge_units */
#define D_0049A890 (*(char*)&D_0049A890) /* merge_units */
#pragma cplusplus on
#pragma mpwc_relax on


extern "C" {
#if 0 /* merge_units */
int cMemMan_Allocate(...);
#endif /* merge_units */
namespace mu_func_001307F0 { extern "C" int cMemMan_Allocate(...); } /* merge_units */
#define cMemMan_Allocate mu_func_001307F0::cMemMan_Allocate /* merge_units */

                        
int cMemMan_Deallocate(...);                         
int cHud_dtor(...);                            
int cHud_ctor(...);
}
#pragma opt_common_subs off
extern "C" int cGameSystem_LoadHud(char * arg0) {
    int temp_s1;
    int var_s1;

    temp_s1 = F_(arg0, REGION_KSEL(REGION_SEL(0xDC, 0xe4), 0xe4), int);
    if (temp_s1 != 0) {
        {
            AllocGuard g;
        cHud_dtor(temp_s1, -1);
        cMemMan_Deallocate(0, temp_s1, &D_0049A890, REGION_KSEL(REGION_SEL(0x97D, 0x987), 0x99e));
        }
    }
    {
        AllocGuard g;
    var_s1 = cMemMan_Allocate(0, 0x700, &D_0049A890, REGION_KSEL(REGION_SEL(0x97F, 0x989), 0x9a0));
    }
    if (var_s1 != 0) {
        var_s1 = cHud_ctor(var_s1, arg0 + REGION_KSEL(REGION_SEL(0x3C, 0x40), 0x40), "IARCADEN", "IAMAP");
    }
    F_(arg0, REGION_KSEL(REGION_SEL(0xDC, 0xe4), 0xe4), int) = var_s1;
    return 1;
}
#undef D_0049A890 /* merge_units */
#undef cMemMan_Allocate /* merge_units */
static inline void merge_flush_func_001307F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001307F0 */

/* merge_units: begin func_00130950 */
#pragma push /* merge_units */
extern char D_0053BB70[];
extern char D_0049AA00[]; /* format string */
extern void cSkeletonDataBank_Clear(void* obj);
#if 0 /* merge_units */
extern void sprintf(char* buf, const char* fmt, const char* arg); /* sprintf */
#endif /* merge_units */


#if 0 /* merge_units */
extern void cHogList_Close(void* str, const char* text);
#endif /* merge_units */


/* Formats D_0049AA00 with "GAMEDATA" into a buffer and assigns it to the string at self+0x3C. */
void cGameSystem_DestroySkeletons(char* self) { extern void sprintf(char* buf, const char* fmt, const char* arg); extern void cHogList_Close(void* str, const char* text); /* merge_units */
    char buf[128];
    cSkeletonDataBank_Clear(D_0053BB70);
    sprintf(buf, D_0049AA00, "GAMEDATA");
    cHogList_Close(self + REGION_KSEL(REGION_SEL(0x3C, 0x40), 0x40), buf);
}
static inline void merge_flush_func_00130950(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00130950 */

/* merge_units: begin func_001309A0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct N_09A0 { char pad[0x18]; void* val; };
struct It_09A0 { N_09A0* n; It_09A0() {} };
struct E_09A0 { int a; E_09A0() {} };
struct S_09A0 { char pad[REGION_KSEL(REGION_SEL(0x70, 0x78), 0x78)]; char map[4]; };
extern "C" {
#if 0 /* merge_units */
extern char D_0049A890[];
#endif /* merge_units */
#define D_0049A890 (*(char (*)[])&D_0049A890) /* merge_units */



#if 0 /* merge_units */
void cMemMan_Deallocate(int pool, void* allocation, char* file, int line);
#endif /* merge_units */
namespace mu_func_001309A0 { extern "C" void cMemMan_Deallocate(int pool, void* allocation, char* file, int line); } /* merge_units */
#define cMemMan_Deallocate mu_func_001309A0::cMemMan_Deallocate /* merge_units */



void cSkaAnimationSet_dtor(void* p, int flags);
#if 0 /* merge_units */
It_09A0 std_tree_pair_cString_value_compare_begin(void* map);
#endif /* merge_units */
void std_tree_pair_cString_value_compare_begin(Iter* out, Tree* t); /* merge_units */
namespace mu_func_001309A0 { extern "C" It_09A0 std_tree_pair_cString_value_compare_begin(void* map); } /* merge_units */
#define std_tree_pair_cString_value_compare_begin mu_func_001309A0::std_tree_pair_cString_value_compare_begin /* merge_units */

#if 0 /* merge_units */
void std_map_cString_cSkaAnimationSetPtr_end(E_09A0* out, void* map);
#endif /* merge_units */
void std_map_cString_cSkaAnimationSetPtr_end(Iter* out, Tree* t); /* merge_units */
namespace mu_func_001309A0 { extern "C" void std_map_cString_cSkaAnimationSetPtr_end(E_09A0* out, void* map); } /* merge_units */
#define std_map_cString_cSkaAnimationSetPtr_end mu_func_001309A0::std_map_cString_cSkaAnimationSetPtr_end /* merge_units */

#if 0 /* merge_units */
void cAssocArray_cString_cSkaAnimationSetPtr_Iterator_ctor(It_09A0* out, E_09A0* e);
#endif /* merge_units */
Word* cAssocArray_cString_cSkaAnimationSetPtr_Iterator_ctor(Word* dst, Word* src); /* merge_units */
namespace mu_func_001309A0 { extern "C" void cAssocArray_cString_cSkaAnimationSetPtr_Iterator_ctor(It_09A0* out, E_09A0* e); } /* merge_units */
#define cAssocArray_cString_cSkaAnimationSetPtr_Iterator_ctor mu_func_001309A0::cAssocArray_cString_cSkaAnimationSetPtr_Iterator_ctor /* merge_units */

void std_red_black_tree_1_increment(It_09A0* it);
void std_tree_pair_cString_value_compare_clear(void* map);
}
static inline void End_09A0(S_09A0* self, It_09A0* out) { E_09A0 e; std_map_cString_cSkaAnimationSetPtr_end(&e, self->map); cAssocArray_cString_cSkaAnimationSetPtr_Iterator_ctor(out, &e); }
static inline int Ne_09A0(It_09A0* a, It_09A0* b) { return (a->n == b->n) ^ 1; }
extern "C" void cGameSystem_DestroyAnimationSets(S_09A0* self)
{
    It_09A0 it;
    It_09A0 end;
    It_09A0 tb = std_tree_pair_cString_value_compare_begin(self->map);
    it = tb;
    while (End_09A0(self, &end), Ne_09A0(&it, &end)) {
        void* v = it.n->val;
        {
            AllocGuard g;
            cSkaAnimationSet_dtor(v, -1);
            cMemMan_Deallocate(0, v, D_0049A890, REGION_KSEL(REGION_SEL(0x962, 0x96c), 0x983));
        }
        std_red_black_tree_1_increment(&it);
    }
    std_tree_pair_cString_value_compare_clear(self->map);
}
#undef D_0049A890 /* merge_units */
#undef cMemMan_Deallocate /* merge_units */
#undef std_tree_pair_cString_value_compare_begin /* merge_units */
#undef std_map_cString_cSkaAnimationSetPtr_end /* merge_units */
#undef cAssocArray_cString_cSkaAnimationSetPtr_Iterator_ctor /* merge_units */
static inline void merge_flush_func_001309A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001309A0 */

/* merge_units: begin func_00130AE0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


Word* cAssocArray_cString_cSkaAnimationSetPtr_Iterator_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

void std_map_cString_cSkaAnimationSetPtr_end(Iter* out, Tree* t) {
    out->p = &t->header;
}

void std_tree_pair_cString_value_compare_begin(Iter* out, Tree* t) {
    out->p = t->leftmost;
}
static inline void merge_flush_func_00130AE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00130AE0 */

/* merge_units: begin func_00130B10 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
#if 0 /* merge_units */
extern char D_0049A890[];
#endif /* merge_units */
#define D_0049A890 (*(char (*)[])&D_0049A890) /* merge_units */

#if 0 /* merge_units */
void cMemMan_Deallocate(int heap, void* p, char* file, int line);
#endif /* merge_units */
namespace mu_func_00130B10 { extern "C" void cMemMan_Deallocate(int heap, void* p, char* file, int line); } /* merge_units */
#define cMemMan_Deallocate mu_func_00130B10::cMemMan_Deallocate /* merge_units */

void std_vector_pod_int_reserve(void* p, int a);
}
struct E_00130B10 { int x0; void* a; void* b; };
struct S_00130B10 { char pad[0x2C]; char m2C[4]; int n; E_00130B10** arr; };
static inline void Free_00130B10(void* p, int line) { AllocGuard g; cMemMan_Deallocate(0, p, D_0049A890, line); }
static inline void Del_00130B10(void* p, int line) { if (p) { AllocGuard g; cMemMan_Deallocate(0, p, D_0049A890, line); } }
#pragma opt_strength_reduction off
extern "C" void cGameSystem_RemoveVUMGOBJNames(S_00130B10* self)
{
    int i;
#if REGION_KOR
    i = 0;
    if (0 < self->n) {
        E_00130B10* e;
        E_00130B10*** pp = &self->arr;
        do {
            e = (*pp)[i];
            Free_00130B10(e->a, 0x969);
            Del_00130B10(e->b, 0x96C);
            e->a = 0;
            e->b = 0;
            e->x0 = 0;
            Free_00130B10(e, 0x971);
            i++;
        } while (i < self->n);
    }
#else
    for (i = 0; i < self->n; i++) {
        E_00130B10* e = self->arr[i];
        Free_00130B10(e->a, REGION_SEL(0x948, 0x952));
        Del_00130B10(e->b, REGION_SEL(0x94B, 0x955));
        e->a = 0;
        e->b = 0;
        e->x0 = 0;
        Free_00130B10(e, REGION_SEL(0x950, 0x95a));
    }
#endif
    self->n = 0;
    std_vector_pod_int_reserve(self->m2C, 0x100);
}
#undef D_0049A890 /* merge_units */
#undef cMemMan_Deallocate /* merge_units */
static inline void merge_flush_func_00130B10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00130B10 */

/* merge_units: begin func_00130D10 */
#pragma push /* merge_units */
#pragma mpwc_relax on
/*fc*/
#if 0 /* merge_units */
int Alloc_Lock(int);
#endif /* merge_units */

                                    
#if 0 /* merge_units */
int EnableIntc(int);
#endif /* merge_units */

                                  
#if 0 /* merge_units */
int *cMemMan_Allocate(int, int, char *, int);
#endif /* merge_units */
                     
#if 0 /* merge_units */
int Libc_Strcpy(int *, int);
#endif /* merge_units */
                          
#if 0 /* merge_units */
int std_vector_tVUMNamePairPtr_push_back(int, int **);
#endif /* merge_units */
int std_vector_tVUMNamePairPtr_push_back(); /* merge_units */


                       
#if 0 /* merge_units */
int strlen(int);
#endif /* merge_units */
                                    
#if 0 /* merge_units */
extern char D_0049A890;
#endif /* merge_units */
#define D_0049A890 (*(char*)&D_0049A890) /* merge_units */

extern int g_ProfileLockDepth;

void cGameSystem_AddVUMGOBJ(int arg0, int arg1, int arg2, int arg3) { extern int Alloc_Lock(int); extern int EnableIntc(int); extern int *cMemMan_Allocate(int, int, char *, int); extern int Libc_Strcpy(int *, int); extern int strlen(int); /* merge_units */
    int temp_s4;
    int *var_s4;
    int *sp6C;
    int *temp_s3_2;
    int *temp_s2;
    int temp_s3;

    temp_s3 = strlen(arg2) + 1;
    if (g_ProfileLockEnabled != 0) {
        Alloc_Lock(9);
    }
    g_ProfileLockDepth += 1;
    temp_s3_2 = (char *)(cMemMan_Allocate(0, temp_s3, &D_0049A890, REGION_KSEL(REGION_SEL(0x92C, 0x936), 0x94d)));
    if (g_ProfileLockEnabled != 0) {
        EnableIntc(9);
    }
    var_s4 = NULL;
    g_ProfileLockDepth -= 1;
    Libc_Strcpy(temp_s3_2, arg2);
    if (arg3 != 0) {
        temp_s4 = strlen(arg3) + 1;
        if (g_ProfileLockEnabled != 0) {
            Alloc_Lock(9);
        }
        g_ProfileLockDepth += 1;
        var_s4 = (char *)(cMemMan_Allocate(0, temp_s4, &D_0049A890, REGION_KSEL(REGION_SEL(0x933, 0x93d), 0x954)));
        if (g_ProfileLockEnabled != 0) {
            EnableIntc(9);
        }
        g_ProfileLockDepth -= 1;
        Libc_Strcpy(var_s4, arg3);
    }
    if (g_ProfileLockEnabled != 0) {
        Alloc_Lock(9);
    }
    g_ProfileLockDepth += 1;
    temp_s2 = (char *)(cMemMan_Allocate(0, 0xC, &D_0049A890, REGION_KSEL(REGION_SEL(0x937, 0x941), 0x958)));
    if (g_ProfileLockEnabled != 0) {
        EnableIntc(9);
    }
    sp6C = temp_s2;
    g_ProfileLockDepth -= 1;
    *temp_s2 = arg1;
    F_(sp6C, 0x4, int) = (int)(temp_s3_2);
    F_(sp6C, 0x8, int) = (int)(var_s4);
    std_vector_tVUMNamePairPtr_push_back(arg0 + 0x2C, &sp6C);
}
#undef D_0049A890 /* merge_units */
static inline void merge_flush_func_00130D10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00130D10 */

/* merge_units: begin func_00130F20 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


extern void std_vector_pod_int_insert(IndexedList* list, int* end, int n, void* arg);

int std_vector_tVUMNamePairPtr_push_back(IndexedList* list, void* arg) {
    std_vector_pod_int_insert(list, list->base + list->count, 1, arg);
}
static inline void merge_flush_func_00130F20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00130F20 */

/* merge_units: begin func_00130F40 */
#pragma push /* merge_units */
#include "vslot_pad.h"

#pragma opt_strength_reduction off
extern int String_CompareNoCase(const char* a, const char* b);

typedef struct Entry {
    int value;
    const char* name;
    const char* alias;
} Entry;

typedef struct Table {
    char pad0[0x30];
    int count;
    Entry** entries;
} Table;

int cGameSystem_FindVUMGOBJ_charP_cVUMGOBJPP(Table* t, const char* name, int* out)
{
    int i;
#if REGION_KOR
    i = 0;
    if (0 < t->count) {
        Entry*** pp = &t->entries;
        do {
            Entry* e = (*pp)[i];
            if (!String_CompareNoCase(e->name, name) || (e->alias && !String_CompareNoCase(e->alias, name))) {
                *out = e->value;
                return 1;
            }
            i++;
        } while (i < t->count);
    }
#else
    for (i = 0; i < t->count; i++) {
        Entry* e = t->entries[i];
        if (!String_CompareNoCase(e->name, name) || (e->alias && !String_CompareNoCase(e->alias, name))) {
            *out = e->value;
            return 1;
        }
    }
#endif
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00130F40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00130F40 */

/* merge_units: begin func_00131010 */
#pragma push /* merge_units */
#pragma opt_strength_reduction off


int cGameSystem_FindVUMGOBJ_charP_charP_cVUMGOBJPP(Table* t, const char* name, const char* alias, int* out)
{
    int i;
#if REGION_KOR
    i = 0;
    if (0 < t->count) {
        Entry* e;
        Entry*** pp = &t->entries;
        do {
            e = (*pp)[i];
            if (!String_CompareNoCase(e->name, name) && e->alias && !String_CompareNoCase(e->alias, alias)) {
                *out = e->value;
                return 1;
            }
            i++;
        } while (i < t->count);
    }
#else
    for (i = 0; i < t->count; i++) {
        Entry* e = t->entries[i];
        if (!String_CompareNoCase(e->name, name) && e->alias && !String_CompareNoCase(e->alias, alias)) {
            *out = e->value;
            return 1;
        }
    }
#endif
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00131010(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00131010 */

/* merge_units: begin func_001310F0 */
#pragma push /* merge_units */
#pragma cplusplus on
class AlObj_r {
public:
    VPAD16(a) VPAD4(b) VPAD1(c)
    virtual void Activate(int on);
    virtual void Deactivate(int on);
    char pad4[8];
    int id;
    char pad10[0x1C];
    unsigned char b2C;
    unsigned char b2D;
    unsigned char b2E;
    bool IsActive() { return b2D && b2C && !b2E; }
};
typedef struct AlNode_r { struct AlNode_r* next; struct AlNode_r* prev; AlObj_r* obj; } AlNode_r;
typedef struct AlList_r { char pad[REGION_KSEL(REGION_SEL(0xC4, 0xcc), 0xcc)]; int list; int padC8; AlNode_r* head; } AlList_r;
struct AlEq_r { char c; };
struct AlPred_r { AlEq_r op; AlObj_r** ref; AlPred_r(const AlEq_r& e, AlObj_r** r) : op(e), ref(r) {} };
extern "C" {
#if 0 /* merge_units */
extern AlObj_r* D_00583878;
#endif /* merge_units */
extern char D_00583878 []; /* merge_units */
#define D_00583878 (*(AlObj_r **)&D_00583878) /* merge_units */

extern int D_0058387C;
extern void std_list_imp_voidPtr_remove_if(int* list, AlPred_r pred);
void cGameSystem_RemoveCamera(AlList_r* l, AlObj_r* o);
}
static inline void AlSetCurrent_r(AlObj_r* o)
{
    int def[1];
    int* p;
    D_00583878 = o;
    if (o) {
        p = &o->id;
    } else {
        def[0] = -1;
        p = def;
    }
    D_0058387C = *p;
}
void cGameSystem_RemoveCamera(AlList_r* l, AlObj_r* o)
{
    if (o) {
        AlEq_r eq;
        AlObj_r* next;
        std_list_imp_voidPtr_remove_if(&l->list, AlPred_r(eq, &o));
        if (o->IsActive())
            o->Deactivate(1);
        next = l->head->obj;
        if (next && !next->IsActive()) {
            next->Activate(1);
            AlSetCurrent_r(next);
        } else {
            AlSetCurrent_r(0);
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_00583878 /* merge_units */
static inline void merge_flush_func_001310F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001310F0 */

/* merge_units: begin func_00131240 */
#pragma push /* merge_units */
#pragma cplusplus on
class AlObj_f3 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20();
    virtual void Activate(int on);
    virtual void Deactivate(int on);
    char pad4[8];
    int id;
};
typedef struct AlNode_f3 { struct AlNode_f3* next; struct AlNode_f3* prev; AlObj_f3* obj; } AlNode_f3;
typedef struct AlList_f3 { char pad[REGION_KSEL(REGION_SEL(0xC4, 0xcc), 0xcc)]; int list; int padC8; AlNode_f3* head; } AlList_f3;
extern "C" {
#if 0 /* merge_units */
extern AlObj_f3* D_00583878;
#endif /* merge_units */
#define D_00583878 (*(AlObj_f3 **)&D_00583878) /* merge_units */





extern void std_list_deleter_voidPtr_erase_listdeleter(AlNode_f3** out, int* list, AlNode_f3** it);
AlObj_f3* cGameSystem_PopCamera(AlList_f3* l);
}
static inline void AlSetCurrent_f3(AlObj_f3* o)
{
    int def[1];
    int* p;
    D_00583878 = o;
    if (o) {
        p = &o->id;
    } else {
        def[0] = -1;
        p = def;
    }
    D_0058387C = *p;
}
AlObj_f3* cGameSystem_PopCamera(AlList_f3* l)
{
    AlNode_f3* ret[1];
    AlNode_f3* it[1];
    AlObj_f3* obj;
    AlObj_f3* next;
    AlNode_f3** hp;
    AlNode_f3* n;
    hp = &l->head;
    n = *hp;
    obj = n->obj;
    it[0] = n;
    std_list_deleter_voidPtr_erase_listdeleter(ret, &l->list, it);
    obj->Deactivate(1);
    next = (*hp)->obj;
    if (next) {
        next->Activate(1);
        AlSetCurrent_f3(next);
    } else {
        AlSetCurrent_f3(0);
    }
    return obj;
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_00583878 /* merge_units */
static inline void merge_flush_func_00131240(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00131240 */

/* merge_units: begin func_00131320 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "game_types.h"
class Obj_1320 {
public:
    VPAD16(a) VPAD4(b) VPAD1(c)
    virtual void Attach(int on);
    virtual void Detach(int on);
    char pad[8];
    int id;
};
struct C_1320 { int pad0; int pad4; Obj_1320* cur; };
struct S_1320 { char pad[REGION_KSEL(REGION_SEL(0xC4, 0xcc), 0xcc)]; int list; int pad8; C_1320* ctl; };
extern "C" {
#if 0 /* merge_units */
extern Obj_1320* D_00583878;
#endif /* merge_units */
#define D_00583878 (*(Obj_1320 **)&D_00583878) /* merge_units */





ListIter* std_list_cCAMERA_GOBJPtr_push_front(LinkList* list, void* value);
}
extern "C" void cGameSystem_PushCamera(S_1320* self, Obj_1320* o)
{
    int m1;
    int* p;
    if (self->list) {
        Obj_1320* c = self->ctl->cur;
        if (c)
            c->Detach(1);
    }
    o->Attach(1);
    D_00583878 = o;
    if (o)
        p = &o->id;
    else {
        m1 = -1;
        p = &m1;
    }
    D_0058387C = *p;
    std_list_cCAMERA_GOBJPtr_push_front((LinkList*)&self->list, &o);
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_00583878 /* merge_units */
static inline void merge_flush_func_00131320(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00131320 */

/* merge_units: begin func_001313D0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

extern ListIter* std_list_deleter_voidPtr_insert(ListIter* out, LinkList* list, ListIter* pos, void* value);
extern ListIter* std_list_cGOBJPtr_push_back(LinkList* list, int* value);
extern int cHud_SetOwner(int);

/* Inserts *value at the front of the list. */
ListIter* std_list_cCAMERA_GOBJPtr_push_front(LinkList* list, void* value) {
    ListIter result;
    ListIter pos;

    pos.node = list->first;
    return std_list_deleter_voidPtr_insert(&result, list, &pos, value);
}

/* Stores the actor in world +0xBC and registers actor->+0x30 (+0xC) with cHud_SetOwner. */
int cGameSystem_SetPlayer(char* world, char* actor) {
    *(char**)(world + REGION_KSEL(REGION_SEL(0xBC, 0xc4), 0xc4)) = actor;
    return cHud_SetOwner(*(int*)(actor + 0x30) + 12);
}

/* Appends node to the list at world +0x9C. */
void cGameSystem_AddTeleport(char* world, int node) {
    int tmp;

    tmp = node;
    std_list_cGOBJPtr_push_back((LinkList*)(world + REGION_KSEL(REGION_SEL(0x9C, 0xa4), 0xa4)), &tmp);
}

/* Inserts *value at the back of the list (before the header node). */
ListIter* std_list_cGOBJPtr_push_back(LinkList* list, int* value) {
    ListIter result;
    ListIter pos;

    pos.node = &list->header;
    return std_list_deleter_voidPtr_insert(&result, list, &pos, value);
}
static inline void merge_flush_func_001313D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001313D0 */

/* merge_units: begin func_00131470 */
#pragma push /* merge_units */

#include "types.h"

typedef struct Cfg_1470 { char pad[5]; unsigned char v; } Cfg_1470;
typedef struct S_1470 { char pad[REGION_KSEL(REGION_SEL(0x67, 0x6b), 0x6b)]; unsigned char on; char pad68[0x1DC - 0x68 + REGION_KSEL(REGION_SEL(0, 4), 4)]; Cfg_1470* cfg; } S_1470;
typedef struct G_1470 { char pad[0xC]; unsigned char flag; } G_1470;
extern unsigned char g_IsMultiplayer;
extern G_1470* g_Fader;
void nRumbleManager_StopAll(void);
void nRumbleManager_SetEnabled(unsigned char v);
void cGameSystem_PauseGame(S_1470* self, unsigned char on)
{
    if (!g_IsMultiplayer)
        self->on = on;
    if (self->on) {
        nRumbleManager_StopAll();
        nRumbleManager_SetEnabled(0);
        g_Fader->flag = 1;
    } else {
        nRumbleManager_SetEnabled(self->cfg->v);
        g_Fader->flag = 0;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00131470(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00131470 */

/* merge_units: begin func_001314F0 */
#pragma push /* merge_units */
char* cGameSystem_GetAgentData(void* a0, int a1) {
    int v0;
    int cond;

    v0 = 0 + -1;
    cond = a1 != v0;
    if (cond) goto L00131500;
    a1 = *(int*)((char*)a0 + REGION_KSEL(REGION_SEL(472, 0x1e0), 0x1e0));
L00131500:;
    v0 = a1 << 2;
    v0 = v0 + (int)a0;
    v0 = *(int*)((char*)v0 + REGION_KSEL(REGION_SEL(456, 0x1d0), 0x1d0));
    goto ret;
ret:
    return (char*)v0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001314F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001314F0 */

/* merge_units: begin func_00131510 */
#pragma push /* merge_units */
typedef struct Pending {
    char pad[REGION_KSEL(REGION_SEL(0xD4, 0xdc), 0xdc)];
    int arg;
    unsigned char pending;
} Pending;

/* If the pending flag is set, clears it and calls cGameSystem_RemoveCamera(self, arg). */
void cGameSystem_PopWeaponCam(Pending* p) {
    if (p->pending) {
        p->pending = 0;
        cGameSystem_RemoveCamera((AlList_r*)p, (struct AlObj_r*)p->arg);
    }
}
static inline void merge_flush_func_00131510(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00131510 */

/* merge_units: begin func_00131540 */
#pragma push /* merge_units */
#include "vslot_pad.h"

#pragma cplusplus on
#pragma inline_depth(8)
static inline void ScaleV(void* rp, const void* tp, float k) { __int128 t = 0; __asm__ volatile(".set noreorder; lqc2 $vf1, 0x0(%2); mfc1 %0, %3; qmtc2.ni %0, $vf2; vmulx.xyzw $vf1, $vf1, $vf2x; sqc2 $vf1, 0x0(%1); .set reorder" : "+r"(t) : "r"(rp), "r"(tp), "f"(k) : "memory"); }
struct V {
    float x, y, z, w;
    V() {}
    V(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    V(float a, float b, float c, float d, int) { V* t = this; x = a; y = b; z = c; w = d; }
    V(const V& o) { __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(&o)); asm { sq t, 0(this) } }
    V& operator=(const V& o) { __int128* d = (__int128*)this; const __int128* s = (const __int128*)&o; __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s)); *d = t; return *this; }
    V operator-() const { V t; __asm__ volatile("lqc2 $vf1, 0x0(%1); vmulax.xyzw $ACC, $vf0, $vf0x; vmsubw.xyzw $vf1, $vf1, $vf0w; sqc2 $vf1, 0x0(%0)" : : "r"(&t), "r"(this) : "memory"); return t; }
    float GetLength() const { int t; float r = 0.0f; __asm__ volatile("lqc2 $vf1, 0x0(%2); vmul.xyz $vf2, $vf1, $vf1; vmulax.w $ACC, $vf0, $vf2x; vmadday.w $ACC, $vf0, $vf2y; vmaddz.w $vf3, $vf0, $vf2z; vsqrt $Q, $vf3w; vwaitq; vaddq.x $vf4, $vf0, $Q; qmfc2.ni %1, $vf4; mtc1 %1, %0" : "+f"(r), "=&r"(t) : "r"(this) : "memory"); return r; }
    V operator*(float k) const { V r; ScaleV(&r, this, k); return r; }
    static void VU0Subtract(V& vecOut, const V& vecIn0, const V& vecIn1) { __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(&vecOut), "r"(&vecIn0), "r"(&vecIn1) : "memory"); }
    V operator-(const V& vector) const { V result; VU0Subtract(result, *this, vector); return result; }
    static void VU0Add(V& vecOut, const V& vecIn0, const V& vecIn1) { __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vadd.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(&vecOut), "r"(&vecIn0), "r"(&vecIn1) : "memory"); }
    V operator+(const V& vector) const { V result; VU0Add(result, *this, vector); return result; }
    V operator/(float scale) const { return *this * (1.0f / scale); }

} __attribute__((aligned(16)));


static inline float PiMinus(float a) { float p = 3.1415927f; return p - a; }
static inline float Deg(float d) { return 0.017453292f * d; }
struct VP { float x, y, z, w; } __attribute__((aligned(16)));
struct M { V r0, r1, r2, r3; };
static inline void Apply(V* o, M* m, V* v) { __asm__ volatile("lqc2 $vf8, 0x0(%2); lqc2 $vf4, 0x0(%1); lqc2 $vf5, 0x10(%1); lqc2 $vf6, 0x20(%1); lqc2 $vf7, 0x30(%1); vmulax.xyzw $ACC, $vf4, $vf8x; vmadday.xyzw $ACC, $vf5, $vf8y; vmaddaz.xyzw $ACC, $vf6, $vf8z; vmaddw.xyzw $vf12, $vf7, $vf8w; sqc2 $vf12, 0x0(%0)" : : "r"(o), "r"(m), "r"(v) : "memory"); }
static inline void Translate(M* d, V* s) { __asm__ volatile("lqc2 $vf1, 0x30(%0); lqc2 $vf2, 0x0(%1); vadd.xyz $vf1, $vf1, $vf2; sqc2 $vf1, 0x30(%0)" : : "r"(d), "r"(s) : "memory"); }

struct LosHit {
    VP arr[3];
    V normal;
    unsigned char b40; char p41; unsigned char b42; char p43[0x1D];
    int x60;
    void* x64;
    char pad68[0x18];
    void Init() { LosHit* q = this; VP* i = q->arr; do { i++; } while (i != q->arr + 3); q->b40 = 0; q->b42 = 0; q->x60 = 0; q->x64 = 0; }
};
struct LosRes {
    bool hit;
    char pad1[0xF];
    V pt;
    LosHit h;
    LosRes() { LosRes* p = this; p->h.Init(); }
};
struct Svc { VPAD1(a) virtual void Post(void* m); };
struct E { float x, y, z; unsigned int pad; };
struct H {
    VPAD32(a) VPAD16(b) VPAD4(c) VPAD2(d) VPAD1(e)
    virtual V GetPos();
    VPAD2(f) VPAD1(g)
    virtual M GetMtx();
};
struct XNode { VPAD1(a) virtual void SetMatrix(M* m); };
struct Cam { char pad0[0x50]; XNode* node; };
struct G { char pad[REGION_KSEL(REGION_SEL(0xD4, 0xdc), 0xdc)]; Cam* weaponCam; unsigned char pushed; };

extern "C" {
extern signed char g_HeadNodeCode;
extern float D_00489BD8, D_00489BC8, D_00489BD0;
extern char g_LosRequestMsgClass[], D_004D9180[], g_Game[], g_LosCheckService[];
void* cSKM_GOBJ_GetSkeleton_void(H*);
V cSkeleton_GetBoneToWorldTranslation(void*, int);
float Libc_Sinf(float);
float Libc_Asinf(float);
void GetTargetAngle_cHumanP_cGOBJP_cEulerAngleTP(H*, H*, E*);
float cVector_X_void(V*);
float cVector_Y_void(V*);
float cVector_Z_void(V*);
void cMatrix_SetWithAxisAngle(M*, float, float, float, float);
void cMessage_ctor_cMessageNameR(void*, void*);
void* cMessage_dtor(void*, short);
V cVector_Cross(V*, V*);
int cVector_IsZeroXYZ(V*);
V cVector_GetNormalized_void(V*);
V* cVector_Normalize_void(V*);
void cVector_ctor_cVectorR(V*, V*);
V* cVector_ctor_float_float_float_float(V*, float, float, float, float);
void cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR(M*, V*, V*, V*, V*);
#if 0 /* merge_units */
void cMatrix_MakeLookAtMatrix_cVectorR(M*, V*);
#endif /* merge_units */
struct M_00131C70; /* merge_units */
struct V_00131C70; /* merge_units */
M_00131C70* cMatrix_MakeLookAtMatrix_cVectorR(M_00131C70* m, V_00131C70* axis); /* merge_units */
namespace mu_func_00131540 { extern "C" void cMatrix_MakeLookAtMatrix_cVectorR(M*, V*); } /* merge_units */
#define cMatrix_MakeLookAtMatrix_cVectorR mu_func_00131540::cMatrix_MakeLookAtMatrix_cVectorR /* merge_units */

void cMatrix_SetUnit(M*);
}
#pragma define_section MSG_DTOR ".dtors_drop" far_absolute RX
struct MsgB {
    void* vtable; void* type; int pad8[5]; int flags; unsigned char kind; char pad21[3];
    __declspec(weak) __declspec(MSG_DTOR) ~MsgB() { cMessage_dtor(this, 0); }
};
struct LosMsg : MsgB {
    int x24;
    int x28;
    LosRes* res;
    V from;
    V dir;
    void* self;
    int x54;
    int mask;
    unsigned char b5C;
    LosMsg(LosRes* r, const V& f, V d, void* o, int mask)
    {
        LosMsg* m = this;
        cMessage_ctor_cMessageNameR(m, g_LosRequestMsgClass);
        m->vtable = D_004D9180;
        m->x24 = 0;
        m->x28 = 0;
        m->res = r;
        m->from = f;
        m->dir = d;
        m->self = o;
        m->x54 = 0;
        m->mask = mask;
        m->b5C = 0;
        m->from.w = 1.0f;
        m->dir.w = 0.0f;
    }
    __declspec(weak) __declspec(MSG_DTOR) ~LosMsg() { vtable = D_004D9180; }
};

static inline void SetAxisAngle(M* m, V axis, float a) { cMatrix_SetWithAxisAngle(m, cVector_X_void(&axis), cVector_Y_void(&axis), cVector_Z_void(&axis), a); }

static inline void LookAt2(M* mat, V& dir, V& up)
{
    V side = cVector_Cross(&dir, &up);
    if (!cVector_IsZeroXYZ(&side)) {
        V fwd = cVector_GetNormalized_void(&dir);
        V right; cVector_ctor_cVectorR(&right, cVector_Normalize_void(&side));
        V up2 = cVector_Cross(&right, &fwd);
        V w;
        cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR(mat, &right, &fwd, &up2, cVector_ctor_float_float_float_float(&w, 0.0f, 0.0f, 0.0f, 1.0f));
    } else if (!cVector_IsZeroXYZ(&dir)) {
        cMatrix_MakeLookAtMatrix_cVectorR(mat, &dir);
    } else {
        cMatrix_SetUnit(mat);
    }
}

static inline void LookAt3(M* mat, V& dir, V& up) { LookAt2(mat, dir, up); }
static inline void LookAt4(M* mat, V& dir, V& up) { LookAt3(mat, dir, up); }
static inline void LookAt(M* mat, V& dir, V up) { V* pu = &up; LookAt4(mat, dir, *pu); }

extern "C" void cGameSystem_PushWeaponCam(G* self, H* nearHuman, H* farHuman)
{
    V nearHeadPos = cSkeleton_GetBoneToWorldTranslation(cSKM_GOBJ_GetSkeleton_void(nearHuman), g_HeadNodeCode);
    float camAngz;
    float camHeight;
    if (farHuman) {
        V farpos = farHuman->GetPos();
        float angB = Deg(D_00489BD8);
        float lenB = (farpos - nearHeadPos).GetLength();
        float lenA = D_00489BC8;
        float numer = lenA * Libc_Sinf(angB);
        float angA = Libc_Asinf(numer / lenB);
        float angC = PiMinus(angA + angB);
        E result;
        GetTargetAngle_cHumanP_cGOBJP_cEulerAngleTP(nearHuman, farHuman, &result);
        camAngz = result.z + angC;
        camHeight = D_00489BC8 * (nearHuman->GetPos().z - farpos.z) / lenB;
    } else {
        camAngz = Deg(D_00489BD8);
        camHeight = D_00489BD0;
    }
    M mat = nearHuman->GetMtx();
    mat.r3 = nearHeadPos;
    V off(0.0f, D_00489BC8, camHeight, 1.0f);
    M rotMat;
    SetAxisAngle(&rotMat, V(0.0f, 0.0f, 1.0f, 1.0f, 0), camAngz);
    Apply(&off, &rotMat, &off);
    Apply(&off, &mat, &off);
    V dir = nearHeadPos - off;
    LosRes result;
    LosMsg msg(&result, nearHeadPos, -dir, nearHuman, 4);
    ((Svc*)cSystemContainer_GetSystem(g_Game, g_LosCheckService))->Post(&msg);
    if (result.hit) {
        off = (result.pt * 8.0f + nearHeadPos) / 9.0f;
    }
    LookAt(&mat, dir, V(0.0f, 0.0f, 1.0f, 1.0f));
    Translate(&mat, &off);
    self->weaponCam->node->SetMatrix(&mat);
    cGameSystem_PushCamera((S_1320*)self, (Obj_1320*)self->weaponCam);
    self->pushed = 1;
}
#undef cMatrix_MakeLookAtMatrix_cVectorR /* merge_units */
static inline void merge_flush_func_00131540(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00131540 */

/* merge_units: begin func_00131B10 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_base_dtor.h"

DEFINE_VTABLE_BASE_DTOR(cLosRequestMessage_dtor, D_004D9180, cMessage_dtor)
static inline void merge_flush_func_00131B10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00131B10 */

/* merge_units: begin func_00131B70 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "trivial_dtor.h"

/* Deleting destructor with nothing to destroy. */
DEFINE_TRIVIAL_DTOR(cCollisionFace_dtor)
static inline void merge_flush_func_00131B70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00131B70 */

/* merge_units: begin func_00131BC0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor with nothing to destroy. */
DEFINE_TRIVIAL_DTOR(cCollisionModel_FaceProperties_dtor)
static inline void merge_flush_func_00131BC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00131BC0 */

/* merge_units: begin func_00131C10 */
#pragma push /* merge_units */
typedef struct M31C10_ { __int128 q[4]; } M31C10_;
typedef struct S31C10_ { char pad[0x10]; M31C10_ m; } S31C10_;
#pragma peephole off
void cXform_SetMatrix(S31C10_* dst, M31C10_* src)
{
    M31C10_* d = &dst->m;
    __int128 qa, qb;
    qa = src->q[0]; qb = src->q[1];
    d->q[0] = qa; qa = src->q[2];
    d->q[1] = qb; qb = src->q[3];
    d->q[2] = qa;
    d->q[3] = qb;
}
#pragma peephole reset
static inline void merge_flush_func_00131C10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00131C10 */

/* merge_units: begin func_00131C40 */
#pragma push /* merge_units */
#include "vu0_ops.h"
typedef struct { float m[4][4]; } __attribute__((aligned(16))) Mtx;
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00131C40 { extern "C" /* merge_units */
Mtx* cMatrix_SetUnit(Mtx* m) {
    VU0_UnitMatrix(m);
    return m;
}
} /* merge_units */
#pragma pop /* merge_units */
#define cMatrix_SetUnit mu_func_00131C40::cMatrix_SetUnit /* merge_units */
#undef cMatrix_SetUnit /* merge_units */
static inline void merge_flush_func_00131C40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00131C40 */

/* merge_units: begin func_00131C70 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
static inline void Q16(void* d, const void* s) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(d), "r"(s) : "memory"); }
static inline float Fabs(float x) { float r; asm { abs.s r, x } return r; }
static inline void Nrm_(void* p) { __asm__ volatile("lqc2 vf1, 0x0(%0); vmul.xyz vf2, vf1, vf1; vmulax.w ACC, vf0, vf2x; vmadday.w ACC, vf0, vf2y; vmaddz.w vf3, vf0, vf2z; vrsqrt Q, vf0w, vf3w; vwaitq; vmulq.xyz vf1, vf1, Q; sqc2 vf1, 0x0(%0)" : : "r"(p) : "memory"); }
static inline void Crs_(void* d, const void* l, const void* r) { __asm__ volatile("lqc2 vf1, 0x0(%1); lqc2 vf2, 0x0(%2); vopmula.xyz ACC, vf1, vf2; vopmsub.xyz vf3, vf2, vf1; vsubw.w vf3, vf0, vf0w; sqc2 vf3, 0x0(%0)" : : "r"(d), "r"(l), "r"(r) : "memory"); }
struct V_00131C70 {
    float x, y, z, w;
    V_00131C70() {}
    V_00131C70(float a, float b, float c, float d) { void* xx = this; x = a; y = b; z = c; w = d; }
    V_00131C70(const V_00131C70& o) { V_00131C70* d = this; const V_00131C70* s = &o; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }
    V_00131C70(const V_00131C70& a, const V_00131C70& b, int) { __asm__ volatile("lqc2 vf1, 0x0(%1); lqc2 vf2, 0x0(%2); vopmula.xyz ACC, vf1, vf2; vopmsub.xyz vf3, vf2, vf1; vsubw.w vf3, vf0, vf0w; sqc2 vf3, 0x0(%0)" : : "r"(this), "r"(&a), "r"(&b) : "memory"); }
    V_00131C70& operator=(const V_00131C70& o) { Q16(this, &o); return *this; }
    V_00131C70& NormalizeR() { V_00131C70* p = this; __asm__ volatile("lqc2 vf1, 0x0(%0); vmul.xyz vf2, vf1, vf1; vmulax.w ACC, vf0, vf2x; vmadday.w ACC, vf0, vf2y; vmaddz.w vf3, vf0, vf2z; vrsqrt Q, vf0w, vf3w; vwaitq; vmulq.xyz vf1, vf1, Q; sqc2 vf1, 0x0(%0)" : : "r"(p) : "memory"); return *p; }
    void Normalize() { Nrm_(this); }

} __attribute__((aligned(16)));
static inline V_00131C70 Cross(const V_00131C70& a, const V_00131C70& b) { V_00131C70 c; Crs_(&c, &a, &b); return c; }
struct M_00131C70;
extern "C" void cMatrix_SetAxes(M_00131C70* m, V_00131C70* a, V_00131C70* b, V_00131C70* c);
extern "C" void cMatrix_SetTranslation(M_00131C70* m, V_00131C70* t);
struct M_00131C70 { V_00131C70 r[3]; V_00131C70 t; void Set(const V_00131C70& a, const V_00131C70& b, const V_00131C70& c, const V_00131C70& d) { cMatrix_SetAxes(this, (V_00131C70*)&a, (V_00131C70*)&b, (V_00131C70*)&c); cMatrix_SetTranslation(this, (V_00131C70*)&d); } };
static inline V_00131C70 Normalized(V_00131C70 v) { v.Normalize(); return v; }
static inline V_00131C70 NormalizedL(const V_00131C70& v) { V_00131C70 t(v); V_00131C70* p = &t; p->Normalize(); return *p; }
static inline void CrossTo(V_00131C70* c, const V_00131C70* a, const V_00131C70* b) { __asm__ volatile("lqc2 vf1, 0x0(%1); lqc2 vf2, 0x0(%2); vopmula.xyz ACC, vf1, vf2; vopmsub.xyz vf3, vf2, vf1; vsubw.w vf3, vf0, vf0w; sqc2 vf3, 0x0(%0)" : : "r"(c), "r"(a), "r"(b) : "memory"); }
extern "C" {
extern signed char D_004E1DA0;
extern signed char D_004E1DA8;
extern V_00131C70 D_00497F20;
extern V_00131C70 D_00497F30;
void cMatrix_SetAxes(M_00131C70* m, V_00131C70* a, V_00131C70* b, V_00131C70* c);
void cMatrix_SetTranslation(M_00131C70* m, V_00131C70* t);
}
static inline V_00131C70& XAxis()
{
    if (!D_004E1DA0) {
        D_00497F20.x = 1.0f; D_00497F20.y = 0.0f; D_00497F20.z = 0.0f; D_00497F20.w = 0.0f;
        D_004E1DA0 = 1;
    }
    return D_00497F20;
}
static inline V_00131C70& ZAxis()
{
    if (!D_004E1DA8) {
        D_00497F30.x = 0.0f; D_00497F30.y = 0.0f; D_00497F30.z = 1.0f; D_00497F30.w = 0.0f;
        D_004E1DA8 = 1;
    }
    return D_00497F30;
}
extern "C" M_00131C70* cMatrix_MakeLookAtMatrix_cVectorR(M_00131C70* m, V_00131C70* axis)
{
    XAxis();
    ZAxis();
    const V_00131C70* up = Fabs(axis->z) < 0.70700002f ? &D_00497F30 : &D_00497F20;
    V_00131C70 f = NormalizedL(*axis);
    V_00131C70 r = Normalized(Cross(*axis, *up));
    V_00131C70 u = Cross(r, f);
    m->Set(r, f, u, V_00131C70(0.0f, 0.0f, 0.0f, 1.0f));
    return m;
}
static inline void merge_flush_func_00131C70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00131C70 */
