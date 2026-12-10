/*
 * SFOGame/Source/game: 27 files, 0012FA00-00130AE0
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
extern "C" void cMessage_ctor_cMessageNameR(Msg_12FA60* m, void* type);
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





void std_list_cCAMERA_GOBJPtr_push_front(void* list, Obj_1320** o);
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
    std_list_cCAMERA_GOBJPtr_push_front(&self->list, &o);
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_00583878 /* merge_units */
static inline void merge_flush_func_00131320(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00131320 */
