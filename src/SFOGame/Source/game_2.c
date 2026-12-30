/*
 * SFOGame/Source/game: 72 files, 0012FA00-00131E70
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
extern "C" char nMSGGAME_cEndLevelMsg_mName[];
extern "C" char D_004DADB0[];
extern "C" char gGameSystem[];
extern "C" unsigned char cDME_m_bIsMultiplayer;
extern "C" unsigned char cDME_m_bIsHost;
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
        if (cDME_m_bIsMultiplayer) self[REGION_KSEL(REGION_SEL(0x1C6, 0x1ce), 0x1ce)] = 1;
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
    cMessage_ctor_cMessageNameR(p, nMSGGAME_cEndLevelMsg_mName);
    m.vt = D_004DADB0;
    m.id = arg1;
    p->f28 = mode == 2;
    if (!(cDME_m_bIsMultiplayer ? cDME_m_bIsHost : 1)) m.kind = 1;
    QueueMessage_cMessageR_cSystemP_int(&m, gGameSystem, 1);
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


extern char cGameSound_mSystemName[];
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
            cGameSound_SetMasterVolume(cSystemContainer_GetSystem(self, cGameSound_mSystemName), 2, D_004EA048);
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


extern unsigned char cTimerDisable_m_bEnable;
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
    svc = cSystemContainer_GetSystem(o, cGameSound_mSystemName);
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
extern char gGameSystem[];
#endif /* merge_units */
#define gGameSystem (*(char (*)[])&gGameSystem) /* merge_units */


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
            cGameSystem_LoadHud(gGameSystem);
            return 1;
        }
        Libc_Strcpy(out, "Cannot reload that system.");
        return 0;
    }
    Libc_Strcpy(out, "Name your system.");
    return 0;
}
#undef gGameSystem /* merge_units */
#undef cGameSystem_LoadHud /* merge_units */
#undef Libc_Strcpy /* merge_units */
static inline void merge_flush_func_00130770(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00130770 */

/* merge_units: begin func_001307F0 */
#pragma push /* merge_units */
#define D_0049A890 (*(char (*)[])&D_0049A890) /* merge_units */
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
extern char gSkeletonDataBank[];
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
    cSkeletonDataBank_Clear(gSkeletonDataBank);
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
    if (cTimerDisable_m_bEnable != 0) {
        Alloc_Lock(9);
    }
    g_ProfileLockDepth += 1;
    temp_s3_2 = (char *)(cMemMan_Allocate(0, temp_s3, &D_0049A890, REGION_KSEL(REGION_SEL(0x92C, 0x936), 0x94d)));
    if (cTimerDisable_m_bEnable != 0) {
        EnableIntc(9);
    }
    var_s4 = NULL;
    g_ProfileLockDepth -= 1;
    Libc_Strcpy(temp_s3_2, arg2);
    if (arg3 != 0) {
        temp_s4 = strlen(arg3) + 1;
        if (cTimerDisable_m_bEnable != 0) {
            Alloc_Lock(9);
        }
        g_ProfileLockDepth += 1;
        var_s4 = (char *)(cMemMan_Allocate(0, temp_s4, &D_0049A890, REGION_KSEL(REGION_SEL(0x933, 0x93d), 0x954)));
        if (cTimerDisable_m_bEnable != 0) {
            EnableIntc(9);
        }
        g_ProfileLockDepth -= 1;
        Libc_Strcpy(var_s4, arg3);
    }
    if (cTimerDisable_m_bEnable != 0) {
        Alloc_Lock(9);
    }
    g_ProfileLockDepth += 1;
    temp_s2 = (char *)(cMemMan_Allocate(0, 0xC, &D_0049A890, REGION_KSEL(REGION_SEL(0x937, 0x941), 0x958)));
    if (cTimerDisable_m_bEnable != 0) {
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
extern AlObj_r* cCAMERA_GOBJ_smActiveCamera;
#endif /* merge_units */
extern char cCAMERA_GOBJ_smActiveCamera []; /* merge_units */
#define cCAMERA_GOBJ_smActiveCamera (*(AlObj_r **)&cCAMERA_GOBJ_smActiveCamera) /* merge_units */


extern int D_0058387C;
extern void std_list_imp_voidPtr_remove_if(int* list, AlPred_r pred);
void cGameSystem_RemoveCamera(AlList_r* l, AlObj_r* o);
}
static inline void AlSetCurrent_r(AlObj_r* o)
{
    int def[1];
    int* p;
    cCAMERA_GOBJ_smActiveCamera = o;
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
#undef cCAMERA_GOBJ_smActiveCamera /* merge_units */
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
extern AlObj_f3* cCAMERA_GOBJ_smActiveCamera;
#endif /* merge_units */
#define cCAMERA_GOBJ_smActiveCamera (*(AlObj_f3 **)&cCAMERA_GOBJ_smActiveCamera) /* merge_units */






extern void std_list_deleter_voidPtr_erase_listdeleter(AlNode_f3** out, int* list, AlNode_f3** it);
AlObj_f3* cGameSystem_PopCamera(AlList_f3* l);
}
static inline void AlSetCurrent_f3(AlObj_f3* o)
{
    int def[1];
    int* p;
    cCAMERA_GOBJ_smActiveCamera = o;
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
#undef cCAMERA_GOBJ_smActiveCamera /* merge_units */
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
extern Obj_1320* cCAMERA_GOBJ_smActiveCamera;
#endif /* merge_units */
#define cCAMERA_GOBJ_smActiveCamera (*(Obj_1320 **)&cCAMERA_GOBJ_smActiveCamera) /* merge_units */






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
    cCAMERA_GOBJ_smActiveCamera = o;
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
#undef cCAMERA_GOBJ_smActiveCamera /* merge_units */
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

#if 0 /* merge_units */
extern ListIter* std_list_deleter_voidPtr_insert(ListIter* out, LinkList* list, ListIter* pos, void* value);
#endif /* merge_units */
void* std_list_deleter_voidPtr_insert(void*, void*, void*, void*); /* merge_units */

extern ListIter* std_list_cGOBJPtr_push_back(LinkList* list, int* value);
extern int cHud_SetOwner(int);

/* Inserts *value at the front of the list. */
ListIter* std_list_cCAMERA_GOBJPtr_push_front(LinkList* list, void* value) { extern ListIter* std_list_deleter_voidPtr_insert(ListIter* out, LinkList* list, ListIter* pos, void* value); /* merge_units */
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
ListIter* std_list_cGOBJPtr_push_back(LinkList* list, int* value) { extern ListIter* std_list_deleter_voidPtr_insert(ListIter* out, LinkList* list, ListIter* pos, void* value); /* merge_units */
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
typedef struct Cfg_1470 { char pad[5]; unsigned char v; } Cfg_1470;
typedef struct S_1470 { char pad[REGION_KSEL(REGION_SEL(0x67, 0x6b), 0x6b)]; unsigned char on; char pad68[0x1DC - 0x68 + REGION_KSEL(REGION_SEL(0, 4), 4)]; Cfg_1470* cfg; } S_1470;
typedef struct G_1470 { char pad[0xC]; unsigned char flag; } G_1470;
#if 0 /* merge_units */
extern unsigned char cDME_m_bIsMultiplayer;
#endif /* merge_units */
#define cDME_m_bIsMultiplayer (*(unsigned char*)&cDME_m_bIsMultiplayer) /* merge_units */

extern G_1470* g_Fader;
void nRumbleManager_StopAll(void);
void nRumbleManager_SetEnabled(unsigned char v);
void cGameSystem_PauseGame(S_1470* self, unsigned char on)
{
    if (!cDME_m_bIsMultiplayer)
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
#undef cDME_m_bIsMultiplayer /* merge_units */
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
extern float WpnCamAngz, WpnCamDist, D_00489BD0;
extern char cLosRequestMessage_mName[], cLosRequestMessage_vtable[], gGameSystem[], cLosManager_cCollisionModelList_Game_mSystemName[];
#if 0 /* merge_units */
void* cSKM_GOBJ_GetSkeleton_void(H*);
#endif /* merge_units */
void* cSKM_GOBJ_GetSkeleton_void(char* self); /* merge_units */
namespace mu_func_00131540 { extern "C" void* cSKM_GOBJ_GetSkeleton_void(H*); } /* merge_units */
#define cSKM_GOBJ_GetSkeleton_void mu_func_00131540::cSKM_GOBJ_GetSkeleton_void /* merge_units */

#if 0 /* merge_units */
V cSkeleton_GetBoneToWorldTranslation(void*, int);
#endif /* merge_units */
struct V_910; /* merge_units */
struct Mdl_910; /* merge_units */
V_910 cSkeleton_GetBoneToWorldTranslation(Mdl_910* self, int idx); /* merge_units */
namespace mu_func_00131540 { extern "C" V cSkeleton_GetBoneToWorldTranslation(void*, int); } /* merge_units */
#define cSkeleton_GetBoneToWorldTranslation mu_func_00131540::cSkeleton_GetBoneToWorldTranslation /* merge_units */

float Libc_Sinf(float);
float Libc_Asinf(float);
void GetTargetAngle_cHumanP_cGOBJP_cEulerAngleTP(H*, H*, E*);
#if 0 /* merge_units */
float cVector_X_void(V*);
#endif /* merge_units */
float cVector_X_void(char* self); /* merge_units */
namespace mu_func_00131540 { extern "C" float cVector_X_void(V*); } /* merge_units */
#define cVector_X_void mu_func_00131540::cVector_X_void /* merge_units */

#if 0 /* merge_units */
float cVector_Y_void(V*);
#endif /* merge_units */
float cVector_Y_void(char* self); /* merge_units */
namespace mu_func_00131540 { extern "C" float cVector_Y_void(V*); } /* merge_units */
#define cVector_Y_void mu_func_00131540::cVector_Y_void /* merge_units */

#if 0 /* merge_units */
float cVector_Z_void(V*);
#endif /* merge_units */
float cVector_Z_void(char* self); /* merge_units */
namespace mu_func_00131540 { extern "C" float cVector_Z_void(V*); } /* merge_units */
#define cVector_Z_void mu_func_00131540::cVector_Z_void /* merge_units */

#if 0 /* merge_units */
void cMatrix_SetWithAxisAngle(M*, float, float, float, float);
#endif /* merge_units */
struct Mtx_f4; /* merge_units */
Mtx_f4* cMatrix_SetWithAxisAngle(Mtx_f4* out, float x, float y, float z, float angle); /* merge_units */
namespace mu_func_00131540 { extern "C" void cMatrix_SetWithAxisAngle(M*, float, float, float, float); } /* merge_units */
#define cMatrix_SetWithAxisAngle mu_func_00131540::cMatrix_SetWithAxisAngle /* merge_units */

void cMessage_ctor_cMessageNameR(void*, void*);
void* cMessage_dtor(void*, short);
V cVector_Cross(V*, V*);
#if 0 /* merge_units */
int cVector_IsZeroXYZ(V*);
#endif /* merge_units */
int cVector_IsZeroXYZ(void* v); /* merge_units */
namespace mu_func_00131540 { extern "C" int cVector_IsZeroXYZ(V*); } /* merge_units */
#define cVector_IsZeroXYZ mu_func_00131540::cVector_IsZeroXYZ /* merge_units */

V cVector_GetNormalized_void(V*);
V* cVector_Normalize_void(V*);
#if 0 /* merge_units */
void cVector_ctor_cVectorR(V*, V*);
#endif /* merge_units */
Vec4* cVector_ctor_cVectorR(Vec4* d, Vec4* s); /* merge_units */
namespace mu_func_00131540 { extern "C" void cVector_ctor_cVectorR(V*, V*); } /* merge_units */
#define cVector_ctor_cVectorR mu_func_00131540::cVector_ctor_cVectorR /* merge_units */

#if 0 /* merge_units */
V* cVector_ctor_float_float_float_float(V*, float, float, float, float);
#endif /* merge_units */
Vec4* cVector_ctor_float_float_float_float(Vec4* v, float x, float y, float z, float w); /* merge_units */
namespace mu_func_00131540 { extern "C" V* cVector_ctor_float_float_float_float(V*, float, float, float, float); } /* merge_units */
#define cVector_ctor_float_float_float_float mu_func_00131540::cVector_ctor_float_float_float_float /* merge_units */

#if 0 /* merge_units */
void cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR(M*, V*, V*, V*, V*);
#endif /* merge_units */
struct Obj40; /* merge_units */
Obj40* cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR(Obj40* o, int unused, int a, int b, Q* q); /* merge_units */
namespace mu_func_00131540 { extern "C" void cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR(M*, V*, V*, V*, V*); } /* merge_units */
#define cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR mu_func_00131540::cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR /* merge_units */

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
        cMessage_ctor_cMessageNameR(m, cLosRequestMessage_mName);
        m->vtable = cLosRequestMessage_vtable;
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
    __declspec(weak) __declspec(MSG_DTOR) ~LosMsg() { vtable = cLosRequestMessage_vtable; }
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
        float angB = Deg(WpnCamAngz);
        float lenB = (farpos - nearHeadPos).GetLength();
        float lenA = WpnCamDist;
        float numer = lenA * Libc_Sinf(angB);
        float angA = Libc_Asinf(numer / lenB);
        float angC = PiMinus(angA + angB);
        E result;
        GetTargetAngle_cHumanP_cGOBJP_cEulerAngleTP(nearHuman, farHuman, &result);
        camAngz = result.z + angC;
        camHeight = WpnCamDist * (nearHuman->GetPos().z - farpos.z) / lenB;
    } else {
        camAngz = Deg(WpnCamAngz);
        camHeight = D_00489BD0;
    }
    M mat = nearHuman->GetMtx();
    mat.r3 = nearHeadPos;
    V off(0.0f, WpnCamDist, camHeight, 1.0f);
    M rotMat;
    SetAxisAngle(&rotMat, V(0.0f, 0.0f, 1.0f, 1.0f, 0), camAngz);
    Apply(&off, &rotMat, &off);
    Apply(&off, &mat, &off);
    V dir = nearHeadPos - off;
    LosRes result;
    LosMsg msg(&result, nearHeadPos, -dir, nearHuman, 4);
    ((Svc*)cSystemContainer_GetSystem(gGameSystem, cLosManager_cCollisionModelList_Game_mSystemName))->Post(&msg);
    if (result.hit) {
        off = (result.pt * 8.0f + nearHeadPos) / 9.0f;
    }
    LookAt(&mat, dir, V(0.0f, 0.0f, 1.0f, 1.0f));
    Translate(&mat, &off);
    self->weaponCam->node->SetMatrix(&mat);
    cGameSystem_PushCamera((S_1320*)self, (Obj_1320*)self->weaponCam);
    self->pushed = 1;
}
#undef cSKM_GOBJ_GetSkeleton_void /* merge_units */
#undef cSkeleton_GetBoneToWorldTranslation /* merge_units */
#undef cVector_X_void /* merge_units */
#undef cVector_Y_void /* merge_units */
#undef cVector_Z_void /* merge_units */
#undef cMatrix_SetWithAxisAngle /* merge_units */
#undef cVector_IsZeroXYZ /* merge_units */
#undef cVector_ctor_cVectorR /* merge_units */
#undef cVector_ctor_float_float_float_float /* merge_units */
#undef cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR /* merge_units */
#undef cMatrix_MakeLookAtMatrix_cVectorR /* merge_units */
static inline void merge_flush_func_00131540(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00131540 */

/* merge_units: begin func_00131B10 */
#pragma push /* merge_units */
#pragma cplusplus on

DEFINE_VTABLE_BASE_DTOR(cLosRequestMessage_dtor, cLosRequestMessage_vtable, cMessage_dtor)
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
#if 0 /* merge_units */
extern "C" void cMatrix_SetAxes(M_00131C70* m, V_00131C70* a, V_00131C70* b, V_00131C70* c);
#endif /* merge_units */
extern "C" Mtx34* cMatrix_SetAxes(Mtx34* m, Float4* r0, Float4* r1, Float4* r2); /* merge_units */
namespace mu_func_00131C70 { extern "C" void cMatrix_SetAxes(M_00131C70* m, V_00131C70* a, V_00131C70* b, V_00131C70* c); } /* merge_units */
#define cMatrix_SetAxes mu_func_00131C70::cMatrix_SetAxes /* merge_units */

#if 0 /* merge_units */
extern "C" void cMatrix_SetTranslation(M_00131C70* m, V_00131C70* t);
#endif /* merge_units */
struct TranslationMatrix; /* merge_units */
extern "C" TranslationMatrix* cMatrix_SetTranslation(TranslationMatrix* m, Vec4* t); /* merge_units */
namespace mu_func_00131C70 { extern "C" void cMatrix_SetTranslation(M_00131C70* m, V_00131C70* t); } /* merge_units */
#define cMatrix_SetTranslation mu_func_00131C70::cMatrix_SetTranslation /* merge_units */

struct M_00131C70 { V_00131C70 r[3]; V_00131C70 t; void Set(const V_00131C70& a, const V_00131C70& b, const V_00131C70& c, const V_00131C70& d) { cMatrix_SetAxes(this, (V_00131C70*)&a, (V_00131C70*)&b, (V_00131C70*)&c); cMatrix_SetTranslation(this, (V_00131C70*)&d); } };
static inline V_00131C70 Normalized(V_00131C70 v) { v.Normalize(); return v; }
static inline V_00131C70 NormalizedL(const V_00131C70& v) { V_00131C70 t(v); V_00131C70* p = &t; p->Normalize(); return *p; }
static inline void CrossTo(V_00131C70* c, const V_00131C70* a, const V_00131C70* b) { __asm__ volatile("lqc2 vf1, 0x0(%1); lqc2 vf2, 0x0(%2); vopmula.xyz ACC, vf1, vf2; vopmsub.xyz vf3, vf2, vf1; vsubw.w vf3, vf0, vf0w; sqc2 vf3, 0x0(%0)" : : "r"(c), "r"(a), "r"(b) : "memory"); }
extern "C" {
extern signed char D_004E1DA0;
extern signed char D_004E1DA8;
extern V_00131C70 D_00497F20;
extern V_00131C70 D_00497F30;
#if 0 /* merge_units */
void cMatrix_SetAxes(M_00131C70* m, V_00131C70* a, V_00131C70* b, V_00131C70* c);
#endif /* merge_units */
namespace mu_func_00131C70 { extern "C" void cMatrix_SetAxes(M_00131C70* m, V_00131C70* a, V_00131C70* b, V_00131C70* c); } /* merge_units */
#define cMatrix_SetAxes mu_func_00131C70::cMatrix_SetAxes /* merge_units */

#if 0 /* merge_units */
void cMatrix_SetTranslation(M_00131C70* m, V_00131C70* t);
#endif /* merge_units */
struct TranslationMatrix; /* merge_units */
namespace mu_func_00131C70 { extern "C" void cMatrix_SetTranslation(M_00131C70* m, V_00131C70* t); } /* merge_units */
#define cMatrix_SetTranslation mu_func_00131C70::cMatrix_SetTranslation /* merge_units */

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
#undef cMatrix_SetAxes /* merge_units */
#undef cMatrix_SetTranslation /* merge_units */
#undef cMatrix_SetAxes /* merge_units */
#undef cMatrix_SetTranslation /* merge_units */
static inline void merge_flush_func_00131C70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00131C70 */

/* merge_units: begin func_00131E70 */
#pragma push /* merge_units */
#pragma peephole off
#pragma opt_common_subs off
typedef struct TranslationMatrix { Vec4 r[3]; Vec4 t; } TranslationMatrix;
/* Sets the translation row (+0x30) of a matrix and returns it. */
TranslationMatrix* cMatrix_SetTranslation(TranslationMatrix* m, Vec4* t) { m->t = *t; return m; }
#pragma opt_common_subs reset
#pragma peephole reset
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00131E70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00131E70 */

/* merge_units: begin func_00131E90 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


/* Sets the three rows of a 3x4 matrix from three 4-float vectors. */
Mtx34* cMatrix_SetAxes(Mtx34* m, Float4* r0, Float4* r1, Float4* r2) {
    float x0, y0, z0, w0;
    float x1, y1, z1, w1;
    float x2, y2, z2, w2;
    w0 = r0->w; z0 = r0->z; y0 = r0->y; x0 = r0->x;

    m->row[0].x = x0;
    m->row[0].y = y0;
    m->row[0].z = z0;
    m->row[0].w = w0;
    w1 = r1->w; z1 = r1->z; y1 = r1->y; x1 = r1->x;
    m->row[1].x = x1;
    m->row[1].y = y1;
    m->row[1].z = z1;
    m->row[1].w = w1;
    w2 = r2->w; z2 = r2->z; y2 = r2->y; x2 = r2->x;
    m->row[2].x = x2;
    m->row[2].y = y2;
    m->row[2].z = z2;
    m->row[2].w = w2;
    return m;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00131E90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00131E90 */

/* merge_units: begin func_00131F00 */
#pragma push /* merge_units */
#pragma peephole off

typedef struct Obj40 {
    char pad[0x30];
    Q q;
} Obj40;

#if 0 /* merge_units */
extern void cMatrix_SetXAxis(Obj40*);
#endif /* merge_units */
Mtx34 * cMatrix_SetXAxis(); /* merge_units */


#if 0 /* merge_units */
extern void cMatrix_SetYAxis(Obj40*, int);
#endif /* merge_units */
Mtx34 * cMatrix_SetYAxis(); /* merge_units */


#if 0 /* merge_units */
extern void cMatrix_SetZAxis(Obj40*, int);
#endif /* merge_units */
Mtx34 * cMatrix_SetZAxis(); /* merge_units */



/* Constructor: base init, two setters, then copies a vector to +0x30. */
Obj40* cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR(Obj40* o, int unused, int a, int b, Q* q) {
    cMatrix_SetXAxis(o);
    cMatrix_SetYAxis(o, a);
    cMatrix_SetZAxis(o, b);
    o->q = *q;
    return o;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00131F00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00131F00 */

/* merge_units: begin func_00131F70 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


/* Sets matrix row 2. */
Mtx34* cMatrix_SetZAxis(Mtx34* m, Float4* v) {
    float x, y, z, w;
    w = v->w; z = v->z; y = v->y; x = v->x;

    m->row[2].x = x;
    m->row[2].y = y;
    m->row[2].z = z;
    m->row[2].w = w;
    return m;
}

/* Sets matrix row 1. */
Mtx34* cMatrix_SetYAxis(Mtx34* m, Float4* v) {
    float x, y, z, w;
    w = v->w; z = v->z; y = v->y; x = v->x;

    m->row[1].x = x;
    m->row[1].y = y;
    m->row[1].z = z;
    m->row[1].w = w;
    return m;
}

/* Sets matrix row 0. */
Mtx34* cMatrix_SetXAxis(Mtx34* m, Float4* v) {
    float x, y, z, w;
    w = v->w; z = v->z; y = v->y; x = v->x;

    m->row[0].x = x;
    m->row[0].y = y;
    m->row[0].z = z;
    m->row[0].w = w;
    return m;
}

Vec4* cVector_ctor_float_float_float_float(Vec4* v, float x, float y, float z, float w) {
    v->x = x;
    v->y = y;
    v->z = z;
    v->w = w;
    return v;
}

Vec4* cVector_ctor_cVectorR(Vec4* d, Vec4* s) {
    *d = *s;
    return d;
}
static inline void merge_flush_func_00131F70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00131F70 */

/* merge_units: begin func_00132030 */
#pragma push /* merge_units */
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4;
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00132030 { extern "C" /* merge_units */
V4* cVector_Normalize_void(V4* a) {
    asm {
        lqc2 vf1, 0x0(a)
        vmul.xyz vf2, vf1, vf1
        vmulax.w ACC, vf0, vf2x
        vmadday.w ACC, vf0, vf2y
        vmaddz.w vf3, vf0, vf2z
        vrsqrt Q, vf0w, vf3w
        vwaitq 
        vmulq.xyz vf1, vf1, Q
        sqc2 vf1, 0x0(a)
    }
    return a;
}
} /* merge_units */
#pragma pop /* merge_units */
#define cVector_Normalize_void mu_func_00132030::cVector_Normalize_void /* merge_units */

/* merge_units: generate this block's code under its own pragmas */
#undef cVector_Normalize_void /* merge_units */
static inline void merge_flush_func_00132030(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00132030 */

/* merge_units: begin func_00132060 */
#pragma push /* merge_units */
#pragma push
#pragma peephole off
#pragma opt_propagation off
#pragma opt_common_subs off
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00132060 { extern "C" /* merge_units */
V4 cVector_GetNormalized_void(V4 v) {
    V4* p = &v;
    asm {
        lqc2 vf1, 0x0(p)
        vmul.xyz vf2, vf1, vf1
        vmulax.w ACC, vf0, vf2x
        vmadday.w ACC, vf0, vf2y
        vmaddz.w vf3, vf0, vf2z
        vrsqrt Q, vf0w, vf3w
        vwaitq
        vmulq.xyz vf1, vf1, Q
        sqc2 vf1, 0x0(p)
    }
    return *p;
}
} /* merge_units */
#pragma pop /* merge_units */
#define cVector_GetNormalized_void mu_func_00132060::cVector_GetNormalized_void /* merge_units */

#pragma pop
/* merge_units: generate this block's code under its own pragmas */
#undef cVector_GetNormalized_void /* merge_units */
static inline void merge_flush_func_00132060(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00132060 */

/* merge_units: begin func_001320B0 */
#pragma push /* merge_units */
int cVector_IsZeroXYZ(void* v) {
    return VU0_IsZero3(v);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001320B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001320B0 */

/* merge_units: begin func_001320F0 */
#pragma push /* merge_units */
#pragma push
#pragma opt_common_subs off
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_001320F0 { extern "C" /* merge_units */
V4 cVector_Cross(V4* b, V4* c) {
    V4 l0;
    V4* q1 = &l0;
    asm {
        lqc2 vf1, 0x0(b)
        lqc2 vf2, 0x0(c)
        vopmula.xyz ACC, vf1, vf2
        vopmsub.xyz vf3, vf2, vf1
        vsubw.w vf3, vf0, vf0w
        sqc2 vf3, 0x0(q1)
    }
    return l0;
}
} /* merge_units */
#pragma pop /* merge_units */
#define cVector_Cross mu_func_001320F0::cVector_Cross /* merge_units */

#pragma pop
/* merge_units: generate this block's code under its own pragmas */
#undef cVector_Cross /* merge_units */
static inline void merge_flush_func_001320F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001320F0 */

/* merge_units: begin func_00132130 */
#pragma push /* merge_units */
typedef struct Mtx_f4 { float m[4][4]; } Mtx_f4;
extern float Libc_Sinf(float);
extern float Libc_Cosf(float);
Mtx_f4* cMatrix_SetWithAxisAngle(Mtx_f4* out, float x, float y, float z, float angle)
{
    float c, t;
    float txy, tyz, tzx, sx, sy, sz;
    float s = Libc_Sinf(angle);
    c = Libc_Cosf(angle);
    t = 1.0f - c;
    txy = t * x * y;
    tyz = t * y * z;
    tzx = t * z * x;
    sx = s * x;
    sy = s * y;
    sz = s * z;
    out->m[0][0] = c + t * (x * x);
    out->m[0][1] = txy + sz;
    out->m[0][2] = tzx - sy;
    out->m[1][0] = txy - sz;
    out->m[1][1] = c + t * (y * y);
    out->m[1][2] = tyz + sx;
    out->m[2][0] = tzx + sy;
    out->m[2][1] = tyz - sx;
    out->m[2][2] = c + t * (z * z);
    out->m[0][3] = 0.0f;
    out->m[1][3] = 0.0f;
    out->m[2][3] = 0.0f;
    out->m[3][0] = 0.0f;
    out->m[3][1] = 0.0f;
    out->m[3][2] = 0.0f;
    out->m[3][3] = 1.0f;
    return out;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00132130(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00132130 */

/* merge_units: begin func_00132250 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


float cVector_Z_void(char* self) {
    return *(float*)(self + 8);
}

float cVector_Y_void(char* self) {
    return *(float*)(self + 4);
}

float cVector_X_void(char* self) {
    return *(float*)(self + 0);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00132250(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00132250 */

/* merge_units: begin func_00132280 */
#pragma push /* merge_units */
typedef struct Mtx40 {
    float m[16];
} __attribute__((aligned(16))) Mtx40;

typedef struct RootP {
    char pad0000[0x3290];
    void* root; /* 0x3290 */
} RootP;

struct F8RootW;
struct F8Root;
#if 0 /* merge_units */
struct F8RootW* cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(struct F8Root* root);
#endif /* merge_units */
struct F8RootW; struct F8RootW * cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(); /* merge_units */

#if 0 /* merge_units */
extern void* cQuatVec_Rotation(void* placement);
#endif /* merge_units */
void * cQuatVec_Rotation(); /* merge_units */

V4* cMatrix_ctor_cQuaternionR(V4* a, V4* b);
#if 0 /* merge_units */
extern void* cQuatVec_Translation(char* placement);
#endif /* merge_units */
void * cQuatVec_Translation(); /* merge_units */

typedef struct { float v[4]; } __attribute__((aligned(16))) V4D4;
typedef struct MtxD4 { float m[3][4]; V4D4 pos; } MtxD4;
MtxD4* cMatrix_Set_cMatrixR_cVectorR(MtxD4* d, MtxD4* b, V4D4* p);

/* Builds the world matrix of obj's root placement into out. */
void cHuman_GetTransform_ForFloorTravel(void* out, RootP* obj) {
    Mtx40 rot;
    void* placement = cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(obj->root);
    void* basis = cMatrix_ctor_cQuaternionR((V4*)&rot, cQuatVec_Rotation(placement));
    cMatrix_Set_cMatrixR_cVectorR(out, basis, cQuatVec_Translation(placement));
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00132280(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00132280 */

/* merge_units: begin func_001322F0 */
#pragma push /* merge_units */
#pragma peephole off
MtxD4* cMatrix_Set_cMatrixR_cVectorR(MtxD4* d, MtxD4* b, V4D4* p)
{
    
    d->m[0][0] = b->m[0][0];
    d->m[0][1] = b->m[0][1];
    d->m[0][2] = b->m[0][2];
    d->m[1][0] = b->m[1][0];
    d->m[1][1] = b->m[1][1];
    d->m[1][2] = b->m[1][2];
    d->m[2][0] = b->m[2][0];
    d->m[2][1] = b->m[2][1];
    d->m[2][2] = b->m[2][2];
    d->m[0][3] = b->m[0][3];
    d->m[1][3] = b->m[1][3];
    d->m[2][3] = b->m[2][3];
    d->pos = *p;
    return d;
}
#pragma peephole reset
static inline void merge_flush_func_001322F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001322F0 */

/* merge_units: begin func_00132370 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void* cQuatVec_Translation(char* self) {
    return self + 16;
}
static inline void merge_flush_func_00132370(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00132370 */

/* merge_units: begin func_00132380 */
#pragma push /* merge_units */
V4* cMatrix_ctor_cQuaternionR(V4* a, V4* b) {
    asm {
        lqc2 vf1, 0x0(b)
        vadd.xyzw vf2, vf1, vf1
        vaddw.xyz vf3, vf0, vf0w
        vmulx.w vf8, vf0, vf0x
        vmulx.w vf9, vf0, vf0x
        vmuly.xyzw vf5, vf1, vf2y
        vmulz.xyzw vf6, vf1, vf2z
        vmulx.xyzw vf4, vf1, vf2x
        vmulx.w vf10, vf0, vf0x
        vsubay.x ACC, vf3, vf5y
        vmsubz.x vf8, vf3, vf6z
        vsubw.x vf9, vf5, vf6w
        vaddw.x vf10, vf6, vf5w
        vaddw.y vf8, vf4, vf6w
        vsubax.y ACC, vf3, vf4x
        vmsubz.y vf9, vf3, vf6z
        vsubw.y vf10, vf6, vf4w
        vsubw.z vf8, vf4, vf5w
        vaddw.z vf9, vf5, vf4w
        vsubax.z ACC, vf3, vf4x
        vmsuby.z vf10, vf3, vf5y
        sqc2 vf0, 0x30(a)
        sqc2 vf8, 0x0(a)
        sqc2 vf9, 0x10(a)
        sqc2 vf10, 0x20(a)
    }
    return a;
}
static inline void merge_flush_func_00132380(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00132380 */

/* merge_units: begin func_001323F0 */
#pragma push /* merge_units */
void* cQuatVec_Rotation(void* self) {
    return self;
}
static inline void merge_flush_func_001323F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001323F0 */

/* merge_units: begin func_00132400 */
#pragma push /* merge_units */
#if 0 /* merge_units */
V4* cQuatVec_Translate(V4* a, V4* b); /* gsynth: defined below */
#endif /* merge_units */
V4 * cQuatVec_Translate(); /* merge_units */

typedef struct F8Plc { Vec4 q; Vec4 pos; } F8Plc;
typedef struct F8RootW { F8Plc world; char pad20[0x30]; F8Plc local; } F8RootW;
typedef struct F8Root { char pad0[0xA0]; unsigned char dirty; char padA1[0xF]; struct F8Root* parent; } F8Root;
#if 0 /* merge_units */
extern F8RootW* cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(void* self);
#endif /* merge_units */
void * cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(); /* merge_units */
#define cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(...) ((F8RootW *)cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(__VA_ARGS__)) /* merge_units */


#if 0 /* merge_units */
extern int cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(F8Root* r);
#endif /* merge_units */
int cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(); /* merge_units */


#if 0 /* merge_units */
extern void cSkaAnimAnchor_TreeNode_UpdateTransform(F8Root* r);
#endif /* merge_units */
void cSkaAnimAnchor_TreeNode_UpdateTransform(); /* merge_units */


extern Vec4* cQuaternion_opAssign(Vec4* d, Vec4* s);
extern Vec4* cVector_opAssign(Vec4* d, Vec4* s);
#if 0 /* merge_units */
extern void* cQuatVec_Rotation(F8Plc* p);
#endif /* merge_units */



#if 0 /* merge_units */
extern void* cQuatVec_Translation(F8Plc* p);
#endif /* merge_units */



#if 0 /* merge_units */
extern void cQuatVec_Rotate(F8RootW* w, void* q);
#endif /* merge_units */
struct P_2530; struct P_2530 * cQuatVec_Rotate(); /* merge_units */


#if 0 /* merge_units */
extern void cQuatVec_Translate(F8RootW* w, void* pos);
#endif /* merge_units */
V4 * cQuatVec_Translate(); /* merge_units */




static inline void F8PlcCopy(F8Plc* d, F8Plc* s)
{
    cQuaternion_opAssign(&d->q, &s->q);
    cVector_opAssign(&d->pos, &s->pos);
}
F8RootW* cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(F8Root* r)
{ extern void* cQuatVec_Rotation(F8Plc* p); extern void* cQuatVec_Translation(F8Plc* p); /* merge_units */
    F8Root* p = r->parent;
    if (p != 0) {
        if (p && r->dirty) {
            F8Plc* pp;
            F8Plc* local;
            F8RootW* world;
            F8RootW* w;
            if (cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(p)) {
                cSkaAnimAnchor_TreeNode_UpdateTransform(p);
                pp = &cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(p)->world;
            } else {
                pp = &cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(p)->local;
            }
            F8PlcCopy(&cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(r)->world, &cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(r)->local);
            w = cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(r);
            cQuatVec_Rotate(w, cQuatVec_Rotation(pp));
            cQuatVec_Translate(w, cQuatVec_Translation(pp));
            r->dirty = 0;
        }
        return (F8RootW*)r;
    }
    return (F8RootW*)&((F8RootW*)r)->local;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void /* merge_units */
static inline void merge_flush_func_00132400(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00132400 */

/* merge_units: begin func_00132510 */
#pragma push /* merge_units */
V4* cQuatVec_Translate(V4* a, V4* b) {
    char* pv0 = (char*)a + 0x10;
    asm {
        lqc2 vf1, 0x0(pv0)
        lqc2 vf2, 0x0(b)
        vadd.xyz vf1, vf1, vf2
        sqc2 vf1, 0x0(pv0)
    }
    return a;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00132510(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00132510 */

/* merge_units: begin func_00132530 */
#pragma push /* merge_units */
#include "vu0_quat_rot.h"

typedef struct P_2530 { V4 rot; V4 pos; } P_2530;
#pragma push
#pragma peephole off
#pragma opt_propagation off
#pragma opt_common_subs off
P_2530* cQuatVec_Rotate(P_2530* p, V4* q) {
    V4 u; V4 t;
    V4* vp;
    V4* s2;
    V4* rq;
    V4* s1x;
    V4* d1;
    rq = &t;
    asm {
        lqc2 vf1, 0x0(q)
        lqc2 vf2, 0x0(p)
        vmul.xyzw vf3, vf1, vf2
        vopmula.xyz ACC, vf1, vf2
        vmaddaw.xyz ACC, vf1, vf2w
        vmaddaw.xyz ACC, vf2, vf1w
        vopmsub.xyz vf4, vf2, vf1
        vsubaz.w ACC, vf3, vf3z
        vmsubay.w ACC, vf0, vf3y
        vmsubx.w vf4, vf0, vf3x
        sqc2 vf4, 0x0(rq)
    }
    d1 = &u;
    vp = &p->pos;
    s2 = &u;
    s1x = &t;
    *d1 = *s1x;
    p->rot = *s2;
    VU0_QROT(vp, q, vp)
    return p;
}
#pragma pop
static inline void merge_flush_func_00132530(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00132530 */

/* merge_units: begin func_001325E0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


Vec4* cVector_opAssign(Vec4* d, Vec4* s) {
    *d = *s;
    return d;
}

Vec4* cQuaternion_opAssign(Vec4* d, Vec4* s) {
    *d = *s;
    return d;
}

void* cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(void* self) {
    return self;
}
static inline void merge_flush_func_001325E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001325E0 */

/* merge_units: begin func_00132610 */
#pragma push /* merge_units */
typedef struct F8Plc_00132610 { V4 q; V4 pos; } F8Plc_00132610;
typedef struct F8RootW_00132610 { F8Plc_00132610 world; char pad20[0x30]; F8Plc_00132610 local; } F8RootW_00132610;
typedef struct F8Root_00132610 { F8Plc_00132610 world; char pad20[0x30]; F8Plc_00132610 local; char pad70[0x30]; unsigned char dirty; char padA1[0xF]; struct F8Root_00132610* parent; } F8Root_00132610;
#if 0 /* merge_units */
extern F8RootW_00132610* cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(void* self);
#endif /* merge_units */




#if 0 /* merge_units */
extern int cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(F8Root_00132610* r);
#endif /* merge_units */
int cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(); /* merge_units */



#if 0 /* merge_units */
extern V4* cQuaternion_opAssign(V4* d, V4* s);
#endif /* merge_units */




#if 0 /* merge_units */
extern V4* cVector_opAssign(V4* d, V4* s);
#endif /* merge_units */




#if 0 /* merge_units */
extern void* cQuatVec_Rotation(F8Plc_00132610* p);
#endif /* merge_units */


#if 0 /* merge_units */
extern void* cQuatVec_Translation(F8Plc_00132610* p);
#endif /* merge_units */


#if 0 /* merge_units */
extern void cQuatVec_Rotate(F8RootW_00132610* w, void* q);
#endif /* merge_units */




#if 0 /* merge_units */
extern void cQuatVec_Translate(F8RootW_00132610* w, void* pos);
#endif /* merge_units */


#if 0 /* merge_units */
extern V4* cQuaternion_ctor_void(V4* self);
#endif /* merge_units */
void * cQuaternion_ctor_void(); /* merge_units */
#define cQuaternion_ctor_void(...) ((V4 *)cQuaternion_ctor_void(__VA_ARGS__)) /* merge_units */



extern void cQuaternion_VU0Multiply(V4* a, V4* b, V4* c);
#if 0 /* merge_units */
extern V4* cQuaternion_ctor_cQuaternionR(V4* d, V4* s);
#endif /* merge_units */
Vec4 * cQuaternion_ctor_cQuaternionR(); /* merge_units */
#define cQuaternion_ctor_cQuaternionR(...) ((V4 *)cQuaternion_ctor_cQuaternionR(__VA_ARGS__)) /* merge_units */



void cSkaAnimAnchor_TreeNode_UpdateTransform(F8Root_00132610* r);
static inline void F8PlcCopy_00132610(F8Plc_00132610* d, F8Plc_00132610* s)
{ extern V4* cQuaternion_opAssign(V4* d, V4* s); extern V4* cVector_opAssign(V4* d, V4* s); /* merge_units */
    cQuaternion_opAssign(&d->q, &s->q);
    cVector_opAssign(&d->pos, &s->pos);
}
static inline F8Plc_00132610* ParentPlc_(F8Root_00132610* p)
{ extern F8RootW_00132610* cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(void* self); /* merge_units */
    if (cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(p)) {
        cSkaAnimAnchor_TreeNode_UpdateTransform(p);
        return &cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(p)->world;
    }
    return &cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(p)->local;
}
static inline F8Plc_00132610* RootWorld_(F8Root_00132610* r)
{ extern F8RootW_00132610* cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(void* self); extern void* cQuatVec_Rotation(F8Plc_00132610* p); extern void* cQuatVec_Translation(F8Plc_00132610* p); extern void cQuatVec_Rotate(F8RootW_00132610* w, void* q); extern void cQuatVec_Translate(F8RootW_00132610* w, void* pos); /* merge_units */
    F8Root_00132610* p = r->parent;
    if (p != 0) {
        if (p && r->dirty) {
            F8Plc_00132610* pp = ParentPlc_(p);
            F8RootW_00132610* w;
            F8PlcCopy_00132610(&cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(r)->world, &cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(r)->local);
            w = cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(r);
            cQuatVec_Rotate(w, cQuatVec_Rotation(pp));
            cQuatVec_Translate(w, cQuatVec_Translation(pp));
            r->dirty = 0;
        }
        return (F8Plc_00132610*)r;
    }
    return &r->local;
}
/* GCC-style lq/sq quad copy: acts as a CSE barrier so MW recomputes addresses,
   and keeps a following dead address local alive (retail's dead addiu). */
static inline void Q6(void* d,const void* s){ __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(d), "r"(s) : "memory"); }
#pragma opt_propagation off
#pragma opt_common_subs off
void cSkaAnimAnchor_TreeNode_UpdateTransform(F8Root_00132610* r)
{
    F8Root_00132610* p = r->parent;
    if (p && r->dirty) {
        F8Plc_00132610* pp = RootWorld_(p);
        V4 u;
        V4 t;
        V4* vp;
        V4* pq;
        V4* pv;
        { V4* s = &r->local.q; Q6(&r->world.q,s); Q6(&r->world.pos,s+1); }
        cQuaternion_ctor_void(&t);
        cQuaternion_VU0Multiply(&t, &pp->q, &r->world.q);
        cQuaternion_ctor_cQuaternionR(&u, &t);
        r->world.q = u;
        { void* xx = &u; } /* dead: retail's duplicate addiu v1,sp,0x70 */
        vp = &r->world.pos;
        pq = &pp->q;
        VU0_QROT(vp, pq, vp)
        pv = &r->world.pos;
        vp = &pp->pos;
        asm {
            lqc2 vf1, 0x0(pv)
            lqc2 vf2, 0x0(vp)
            vadd.xyz vf1, vf1, vf2
            sqc2 vf1, 0x0(pv)
        }
        r->dirty = 0;
    }
}
#undef cQuaternion_ctor_void /* merge_units */
#undef cQuaternion_ctor_cQuaternionR /* merge_units */
static inline void merge_flush_func_00132610(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00132610 */

/* merge_units: begin func_00132800 */
#pragma push /* merge_units */
Vec4* cQuaternion_ctor_cQuaternionR(Vec4* d, Vec4* s) {
    *d = *s;
    return d;
}
static inline void merge_flush_func_00132800(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00132800 */

/* merge_units: begin func_00132810 */
#pragma push /* merge_units */
void cQuaternion_VU0Multiply(V4* a, V4* b, V4* c) {
    asm {
        lqc2 vf1, 0x0(b)
        lqc2 vf2, 0x0(c)
        vmul.xyzw vf3, vf1, vf2
        vopmula.xyz ACC, vf1, vf2
        vmaddaw.xyz ACC, vf1, vf2w
        vmaddaw.xyz ACC, vf2, vf1w
        vopmsub.xyz vf4, vf2, vf1
        vsubaz.w ACC, vf3, vf3z
        vmsubay.w ACC, vf0, vf3y
        vmsubx.w vf4, vf0, vf3x
        sqc2 vf4, 0x0(a)
    }
}
static inline void merge_flush_func_00132810(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00132810 */

/* merge_units: begin func_00132840 */
#pragma push /* merge_units */
void* cQuaternion_ctor_void(void* self) {
    return self;
}

int cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(char* self) {
    return *(int*)(self + 176);
}
static inline void merge_flush_func_00132840(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00132840 */

/* merge_units: begin func_00132860 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vc_copy.h"
#include "v4_asm_copy.h"
typedef struct V_2860 { __int128 q; } V_2860;
struct Mdl_2860 { VPAD16(a) VPAD4(b) virtual void Update(); int pad4[3]; V_2860 m[4]; unsigned char dirty; };
struct Ctx_2860 { char pad[0x2E78]; Mdl_2860* model; char pad2e7c[0x24]; V_2860 pos; };
/* anchor point (sibling of cSkeleton_GetCenterOfMass): refresh the model if dirty, transform pos by its matrix (VU0) */
#pragma push
#pragma opt_propagation off
#pragma opt_common_subs off
extern "C" V_2860 cSKM_GOBJ_GetCenterOfMass(Ctx_2860* self)
{
    Mdl_2860* m = self->model;
    if (m->dirty) m->Update();
    V_2860 p;
    V_2860* mm;
    V_2860* pp;
    VCopyF(&p, &self->pos);
    mm = m->m;
    pp = &p;
    asm {
        lqc2 vf8, 0x0(pp)
        lqc2 vf4, 0x0(mm)
        lqc2 vf5, 0x10(mm)
        lqc2 vf6, 0x20(mm)
        lqc2 vf7, 0x30(mm)
        vmulax.xyzw ACC, vf4, vf8x
        vmadday.xyzw ACC, vf5, vf8y
        vmaddaz.xyzw ACC, vf6, vf8z
        vmaddw.xyzw vf12, vf7, vf8w
        sqc2 vf12, 0x0(pp)
    }
    return *pp;
}
#pragma pop
static inline void merge_flush_func_00132860(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00132860 */

/* merge_units: begin func_00132900 */
#pragma push /* merge_units */
void cXform_UpdateTreeNode(char* self) {
    self[80] = 0;
}
static inline void merge_flush_func_00132900(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00132900 */

/* merge_units: begin func_00132910 */
#pragma push /* merge_units */
#pragma cplusplus on
struct V_910 { __int128 q; V_910() {} V_910(const V_910& o) { V_910* pd = this; const V_910* ps = &o; __int128 t; asm volatile { lq t, 0(ps); sq t, 0(pd) } } };
static inline void VCp(V_910* pd, const V_910* ps) { asm volatile { lq ps, 0(ps); sq ps, 0(pd) } }
struct Node_910 { VPAD16(a) VPAD4(b) virtual void Update(); int pad4[3]; V_910 m[4]; unsigned char dirty; char pad51[0x1D0 - 0x51]; };
struct Mdl_910 { char pad[0x14]; unsigned char hasSkel; char pad15[0xB]; Node_910* nodes; char pad24[4]; Node_910* root; };

extern "C" V_910 cSkeleton_GetBoneToWorldTranslation(Mdl_910* self, int idx)
{
    if (self->hasSkel) {
        Node_910* r = self->root;
        if (r->dirty) r->Update();
        V_910* mm = r->m;
        Node_910* n = &self->nodes[idx];
        if (n->dirty) n->Update();
        V_910 p; VCp(&p, &n->m[3]);
        V_910* pp = &p;
        asm {
            lqc2 vf8, 0x0(pp)
            lqc2 vf4, 0x0(mm)
            lqc2 vf5, 0x10(mm)
            lqc2 vf6, 0x20(mm)
            lqc2 vf7, 0x30(mm)
            vmulax.xyzw ACC, vf4, vf8x
            vmadday.xyzw ACC, vf5, vf8y
            vmaddaz.xyzw ACC, vf6, vf8z
            vmaddw.xyzw vf12, vf7, vf8w
            sqc2 vf12, 0x0(pp)
        }
        return *pp;
    }
    Node_910* r = self->root;
    if (r->dirty) r->Update();
    return r->m[3];
}
static inline void merge_flush_func_00132910(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00132910 */

/* merge_units: begin func_00132A30 */
#pragma push /* merge_units */
void* cSKM_GOBJ_GetSkeleton_void(char* self) {
    return self + 11856;
}
static inline void merge_flush_func_00132A30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00132A30 */

/* merge_units: begin func_00132A40 */
#pragma push /* merge_units */
#pragma cplusplus on

struct AlEq_c { char c; };
struct AlPred_c { AlEq_c op; void** ref; AlPred_c(const AlEq_c& e, void** r) : op(e), ref(r) {} };

extern "C" {
#if 0 /* merge_units */
void cMemMan_Deallocate(int pool, void* p, char* file, int line);
#endif /* merge_units */
namespace mu_func_00132A40 { extern "C" void cMemMan_Deallocate(int pool, void* p, char* file, int line); } /* merge_units */
#define cMemMan_Deallocate mu_func_00132A40::cMemMan_Deallocate /* merge_units */

void nGobjManager_RemoveGOBJ(void*);
void cTargetManager_RemoveGobj(void*, void*);
void cSystem_ActualScheduleDelete(void*, float);
void* GetSceneManager(void);
struct Container;
#if 0 /* merge_units */
void cLList_cScenePtr_Clear(struct Container* self);
#endif /* merge_units */
struct Container; /* merge_units */
void cLList_cScenePtr_Clear(Container* self); /* merge_units */
namespace mu_func_00132A40 { extern "C" void cLList_cScenePtr_Clear(struct Container* self); } /* merge_units */
#define cLList_cScenePtr_Clear mu_func_00132A40::cLList_cScenePtr_Clear /* merge_units */

#if 0 /* merge_units */
extern void std_list_imp_voidPtr_remove_if(int* list, AlPred_c pred);
#endif /* merge_units */
namespace mu_func_00132A40 { extern "C" void std_list_imp_voidPtr_remove_if(int* list, AlPred_c pred); } /* merge_units */
#define std_list_imp_voidPtr_remove_if mu_func_00132A40::std_list_imp_voidPtr_remove_if /* merge_units */

#if 0 /* merge_units */
extern char D_0049A890[];
#endif /* merge_units */
#define D_0049A890 (*(char (*)[])&D_0049A890) /* merge_units */

extern char gTargetManager[];
}

struct World132A40 {
    char pad[REGION_KSEL(REGION_SEL(0xC0, 0xc8), 0xc8)];
    void* c0;
    int list;
    char padc8[8];
    void* d0;
    void* d4;
};

static inline void Erase_c(int* l, void** r) { AlEq_c eq; std_list_imp_voidPtr_remove_if(l, AlPred_c(eq, r)); }
extern "C" void cGameSystem_DestroyPlayerCameraAndScene(World132A40* w)
{
    void* p;
    Erase_c(&w->list, &w->c0);
    cTargetManager_RemoveGobj(gTargetManager, w->c0);
    nGobjManager_RemoveGOBJ(w->c0);
    nGobjManager_RemoveGOBJ(w->d4);
    if (w->c0) {
        cSystem_ActualScheduleDelete(w->c0, 0.1f);
        w->c0 = 0;
    }
    if (w->d4) {
        cSystem_ActualScheduleDelete(w->d4, 0.1f);
        w->d4 = 0;
    }
    p = w->d0;
    if (p) {
        {
            AllocGuard g;
            cMemMan_Deallocate(0, p, D_0049A890, REGION_KSEL(REGION_SEL(0x563, 0x56d), 0x584));
        }
        cLList_cScenePtr_Clear((struct Container*)GetSceneManager());
    }
}
#undef cMemMan_Deallocate /* merge_units */
#undef cLList_cScenePtr_Clear /* merge_units */
#undef std_list_imp_voidPtr_remove_if /* merge_units */
#undef D_0049A890 /* merge_units */
static inline void merge_flush_func_00132A40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00132A40 */

/* merge_units: begin func_00132B80 */
#pragma push /* merge_units */
typedef struct Container { int unk0; int unk4; int unk8; } Container;

extern void std_list_deleter_voidPtr_erase_listdeleter_listdeleter(int* out, Container* self, int* value, int** where);

/* Calls std_list_deleter_voidPtr_erase_listdeleter_listdeleter with the container's +8 value and a pointer to its +4 field. */
void cLList_cScenePtr_Clear(Container* self)
{
    int result;
    int value;
    int* where;
    where = &self->unk4;
    value = self->unk8;
    std_list_deleter_voidPtr_erase_listdeleter_listdeleter(&result, self, &value, &where);
}
static inline void merge_flush_func_00132B80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00132B80 */

/* merge_units: begin func_00132BC0 */
#pragma push /* merge_units */
#pragma cplusplus on

struct Pair132BC0 { short a; short b; };
struct Obj132BC0 { char pad[0x30]; int v30; char pad34[0x24]; int v58; };

extern "C" {
#if 0 /* merge_units */
void* cMemMan_Allocate(int, int, char*, int);
#endif /* merge_units */
namespace mu_func_00132BC0 { extern "C" void* cMemMan_Allocate(int, int, char*, int); } /* merge_units */
#define cMemMan_Allocate mu_func_00132BC0::cMemMan_Allocate /* merge_units */

void* cPlayerCamera_ctor(void*, int*, float);
void* Camera_ConstructFov(void*, int*, int, float);
void nGobjManager_AddGOBJ(void*);
void cTargetManager_AddGobj(void*, void*);
#if 0 /* merge_units */
void cGameSystem_PushCamera(void*, void*);
#endif /* merge_units */
namespace mu_func_00132BC0 { extern "C" void cGameSystem_PushCamera(void*, void*); } /* merge_units */
#define cGameSystem_PushCamera mu_func_00132BC0::cGameSystem_PushCamera /* merge_units */

void cPlayer_SetCamera(Obj132BC0*, void*);
void* cScene_ctor(void*, int);
ListIter* cLList_cScenePtr_PushBackActual(LinkList*, void**);
#if 0 /* merge_units */
extern char D_0049A890[];
#endif /* merge_units */
#define D_0049A890 (*(char (*)[])&D_0049A890) /* merge_units */

}

struct World132BC0 {
    char pad[REGION_KSEL(REGION_SEL(0xBC, 0xc4), 0xc4)];
    Obj132BC0* bc;
    void* c0;
    char padc4[0xC];
    void* d0;
    void* d4;
};

extern "C" void cGameSystem_CreatePlayerCameraAndScene(World132BC0* w)
{
    void* o;
    int k1;
    int k2;
    {
        AllocGuard g;
        o = cMemMan_Allocate(0, 0xDE0, D_0049A890, REGION_KSEL(REGION_SEL(0x53C, 0x546), 0x55d));
    }
    if (o) {
        k1 = 0x620000;
        o = cPlayerCamera_ctor(o, &k1, 0.0f);
    }
    w->c0 = o;
    nGobjManager_AddGOBJ(w->c0);
    cTargetManager_AddGobj(gTargetManager, w->c0);
    cGameSystem_PushCamera(w, w->c0);
    {
        AllocGuard g;
        o = cMemMan_Allocate(0, 0xCF0, D_0049A890, REGION_KSEL(REGION_SEL(0x542, 0x54c), 0x563));
    }
    if (o) {
        k2 = 0x620062;
        o = Camera_ConstructFov(o, &k2, 0, 1.134464f);
    }
    w->d4 = o;
    nGobjManager_AddGOBJ(w->d4);
    cPlayer_SetCamera(w->bc, w->c0);
    w->bc->v58 = w->bc->v30;
    {
        AllocGuard g;
        o = cMemMan_Allocate(0, 0xC, D_0049A890, REGION_KSEL(REGION_SEL(0x549, 0x553), 0x56a));
    }
    if (o)
        o = cScene_ctor(o, w->bc->v30);
    w->d0 = o;
    {
        void* t = w->d0;
        cLList_cScenePtr_PushBackActual((LinkList*)GetSceneManager(), &t);
    }
}
#undef cMemMan_Allocate /* merge_units */
#undef cGameSystem_PushCamera /* merge_units */
#undef D_0049A890 /* merge_units */
static inline void merge_flush_func_00132BC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00132BC0 */

/* merge_units: begin func_00132E20 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#if 0 /* merge_units */
extern ListIter* std_list_deleter_voidPtr_insert(ListIter* out, LinkList* list, ListIter* pos, void** value);
#endif /* merge_units */


/* Inserts *value at the back of the list (before the header node). */
ListIter* cLList_cScenePtr_PushBackActual(LinkList* list, void** value) { extern ListIter* std_list_deleter_voidPtr_insert(ListIter* out, LinkList* list, ListIter* pos, void** value); /* merge_units */
    ListIter result;
    ListIter pos;

    pos.node = &list->header;
    return std_list_deleter_voidPtr_insert(&result, list, &pos, value);
}
static inline void merge_flush_func_00132E20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00132E20 */

/* merge_units: begin func_00132E50 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)
#pragma opt_propagation off

struct ViewColor { float x, y, z, w; ViewColor() {} ViewColor(const ViewColor& o, int) { x = o.x; y = o.y; z = o.z; w = o.w; } ViewColor(const ViewColor& o) { float ty, tz, tw, tx; tw = o.w; tz = o.z; ty = o.y; tx = o.x; w = tw; z = tz; y = ty; x = tx; } };
struct Mq { __int128 q[4]; Mq() {} };
struct Slot { char pad[0x1F0]; ViewColor col; char pad200[0x2E4 - 0x200]; float f2E4; int pad2E8; float f2EC; float f2F0; char f2F4; char f2F5; char f2F6; };
struct Rs { char pad[0xA80]; Mq mtx[1]; };
struct Fog { char pad0[0x64]; float x64; char pad68[0x14]; unsigned char b7C; };
struct Env { char pad0[0xC]; Fog* fog; unsigned char b10; char pad11[0xB]; float t; char pad20[0x18]; float a; float b; };
struct Cam_00132E50 { char pad0[0x60]; float x60; };
struct CamHolder { char pad0[8]; Cam_00132E50* cam; };
struct World {
    char pad0[REGION_KSEL(REGION_SEL(0x84, 0x8c), 0x8c)];
    Env* env;
    char pad88[0xCC - 0x88];
    CamHolder* ch;
    char padD0[0xD9 - 0xD0];
    unsigned char bD9;
    char padDA[2];
    int xDC;
    char padE0[8];
    int xE8;
};

extern "C" {
extern char gXLib[];
extern int g_DrawMode;
extern int D_00538C60;
extern int D_00538C64;
extern char D_00538C68;
extern int gShadowMan;
extern int D_00543794;
extern long D_005392D8;
extern long XLib_alphaBlendModes;
void* cGOBJ_GetXform_void(void* o);
#if 0 /* merge_units */
Mq cXform_GetInverseMatrix(void* xf);
#endif /* merge_units */
struct Mtx_00133190; /* merge_units */
struct Transform; /* merge_units */
void cXform_GetInverseMatrix(Mtx_00133190* out, Transform* xf); /* merge_units */
namespace mu_func_00132E50 { extern "C" Mq cXform_GetInverseMatrix(void* xf); } /* merge_units */
#define cXform_GetInverseMatrix mu_func_00132E50::cXform_GetInverseMatrix /* merge_units */


void cSceneManager_UpdateActivation(void* self);
void cSceneManager_Render(void* self);
void cBulletManager_Render(void);
void cGrenade_RenderArc(void);
void cAirTaser_RenderAll(void);
void cHud_Render(int x);
void cScreenFader_Render(int x, int y);
#if REGION_KOR
extern unsigned char KOR_00552F90;
extern void* g_TextureMgr;
int cTexMan_UseMrYuckTexture(void* self);
#endif
void cGameSystem_Render(World* self);
}

#define RS ((Rs*)gXLib)
#define SLOT(i) ((Slot*)(gXLib + (i) * 0x110))

static inline void QR(void* d, void* s) { __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
static inline void SetTop(const Mq& m) { const Mq* xx = &m; QR(&RS->mtx[D_00538C64], (void*)&m); }

static inline float FogDensity(World* self)
{
    Env* e = self->env;
    if (e->b10) return e->a + e->t * (e->b - e->a);
    return e->fog->x64 + 0;
}

static inline Cam_00132E50* SetView(ViewColor c, World* self)
{
    ViewColor* p = &c;
    Slot* s = SLOT(D_00538C60);
    Cam_00132E50* cam = self->ch->cam;
    s->col.x = p->x;
    s->col.y = p->y;
    s->col.z = p->z;
    s->col.w = p->w;
    s->f2F5 = 1;
    s->f2F6 = 1;
    Fog* fg = self->env->fog;
    float fa = cam->x60;
    float fx = fg->x64;
    s->f2F0 = fa;
    s->f2E4 = 2.0f;
    s->f2EC = 12.0f + fx;
    s->f2F6 = 1;
    s->f2F4 = 0;
    return cam;
}
void cGameSystem_Render(World* self)
{
    int mode = 0x75;
    Cam_00132E50* cam;
    float f;
    {
        Env* e = self->env;
        if (e->b10) f = e->a + e->t * (e->b - e->a);
        else f = *(float*)((char*)e->fog + 0x6C);
    }
    if (!(f <= 0.0f)) {
        if (self->env->fog->b7C) mode |= 0x100;
        else mode |= 0x80;
    }
    g_DrawMode = mode;
    D_005392D8 = XLib_alphaBlendModes;
    gShadowMan = 2;
    D_00543794 = 4;
    {
        ViewColor c(SLOT(*(volatile int*)&D_00538C60)->col, 0);
        D_00538C60++;
        SLOT(D_00538C60)->f2F6 = 1;
        cam = SetView(c, self);
    }
    QR(&RS->mtx[D_00538C64 + 1], &RS->mtx[D_00538C64]);
    D_00538C64++;
    SetTop(cXform_GetInverseMatrix(cGOBJ_GetXform_void(cam)));
    D_00538C68 = 1;
    cSceneManager_UpdateActivation(GetSceneManager());
    if (!self->bD9) {
        cSceneManager_Render(GetSceneManager());
        cBulletManager_Render();
        cGrenade_RenderArc();
        cAirTaser_RenderAll();
    }
    cHud_Render(self->xDC);
    D_00538C68 = 1;
    D_00538C64--;
    D_00538C60--;
    SLOT(D_00538C60)->f2F6 = 1;
    cScreenFader_Render(self->xE8, 1);
#if REGION_KOR
    KOR_00552F90 = 1;
    cTexMan_UseMrYuckTexture(g_TextureMgr);
    KOR_00552F90 = 0;
#endif
}
#undef cXform_GetInverseMatrix /* merge_units */
static inline void merge_flush_func_00132E50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00132E50 */

/* merge_units: begin func_00133190 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef struct Mtx_00133190 { float m[4][4]; } Mtx_00133190;

struct Transform {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13();
    virtual void Update(); /* +0x58 */
    char pad04[0x10 - 4];
    Mtx_00133190 matrix;          /* +0x10 */
    unsigned char dirty; /* +0x50 */
};

extern "C" Mtx_00133190* cMatrix_ctor_cMatrixR(Mtx_00133190* dst, Mtx_00133190* src);
extern "C" Mtx_00133190* cMatrix_InvertRotTrans(Mtx_00133190* m);

/* Writes the inverse of the transform world matrix to out (updating it first when dirty). */
extern "C" void cXform_GetInverseMatrix(Mtx_00133190* out, Transform* xf)
{
    Mtx_00133190 tmp;
    if (xf->dirty)
    xf->Update();
    cMatrix_ctor_cMatrixR(out, cMatrix_InvertRotTrans(cMatrix_ctor_cMatrixR(&tmp, &xf->matrix)));
}
static inline void merge_flush_func_00133190(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00133190 */

/* merge_units: begin func_00133200 */
#pragma push /* merge_units */
/* cMatrix_InvertRotTrans: in-place inverse of a rigid transform (transpose the 3x3, translation = -(R^T t)). */
#pragma opt_lifetimes off
#pragma cplusplus on

typedef struct V4_00133200 { float x, y, z, w; } __attribute__((aligned(16))) V4_00133200;

static inline bool XY0(const float* v) { bool r = false; if (v[0] == 0.0f && v[1] == 0.0f) r = true; return r; }
static inline bool XYZ0(const float* v) { bool r = false; if (XY0(v) && v[2] == 0.0f) r = true; return r; }

static inline void VCopyA(void* d, const void* s) {
    __int128 t;
    __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s));
    asm { sq t, 0(d) }
}

static inline void V4_Neg(V4_00133200* d, const V4_00133200* s) {
    __asm__ volatile("lqc2 vf1, 0x0(%1); vsub.xyz vf1, vf0, vf1; sqc2 vf1, 0x0(%0)" : : "r"(d), "r"(s) : "memory");
}

static inline void V4_MulRot(V4_00133200* d, const V4_00133200* s, const Mtx_00133190* b) {
    __asm__ volatile("lqc2 vf8, 0x0(%1); lqc2 vf4, 0x0(%2); lqc2 vf5, 0x10(%2); lqc2 vf6, 0x20(%2); vmulax.xyz ACC, vf4, vf8x; vmadday.xyz ACC, vf5, vf8y; vmaddz.xyz vf8, vf6, vf8z; sqc2 vf8, 0x0(%0)" : : "r"(d), "r"(s), "r"(b) : "memory");
}

extern "C" Mtx_00133190* cMatrix_InvertRotTrans(Mtx_00133190* m) {
    float t;
    t = m->m[0][1]; m->m[0][1] = m->m[1][0]; m->m[1][0] = t;
    t = m->m[0][2]; m->m[0][2] = m->m[2][0]; m->m[2][0] = t;
    t = m->m[1][2]; m->m[1][2] = m->m[2][1]; m->m[2][1] = t;
    if (!XYZ0(m->m[3])) {
        V4_00133200 v;
        const float* src = m->m[3];
        VCopyA(&v, src);
        V4_Neg(&v, &v);
        V4_MulRot(&v, &v, m);
        VCopyA(m->m[3], &v);
    }
    return m;
}
static inline void merge_flush_func_00133200(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00133200 */
