/*
 * SFOGame/Source/GuiMissionList
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_002AAC60 */
#pragma push /* merge_units */
#include "types.h"
typedef struct O2AAC60 { void* vt; char pad[0x5C]; char m60[0xAC]; char m10C[4]; } O2AAC60;
#if 0 /* merge_units */
extern void GuiMissionList_GetClassName();
#endif /* merge_units */
int GuiMissionList_GetClassName(); /* merge_units */



#if 0 /* merge_units */
extern void GuiMissionList_IsClass();
#endif /* merge_units */
int GuiMissionList_IsClass(); /* merge_units */


extern void GuiMissionList_onElementRender();
#if 0 /* merge_units */
extern void GuiMissionList_onRowRender();
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Self_002AB2A0; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct V4_002AB2A0; /* merge_units */
#pragma pop /* merge_units */
void GuiMissionList_onRowRender(struct Self_002AB2A0* self, unsigned int idx, struct V4_002AB2A0* rect); /* merge_units */


#if 0 /* merge_units */
extern void GuiMissionList_onSleep();
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct O2ABC90; /* merge_units */
#pragma pop /* merge_units */
void GuiMissionList_onSleep(struct O2ABC90* o); /* merge_units */


#if 0 /* merge_units */
extern void GuiMissionList_Wake();
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct W2AB; /* merge_units */
#pragma pop /* merge_units */
void GuiMissionList_Wake(struct W2AB* w); /* merge_units */


#if 0 /* merge_units */
extern void GuiMissionList_onElementGainFocus();
#endif /* merge_units */
void GuiMissionList_onElementGainFocus(); /* merge_units */

extern void GuiMissionList_onAdvanceTime();
#pragma push
#pragma cplusplus on
struct MissionListAddScreen;
#pragma pop
extern void GuiMissionList_onAdd(struct MissionListAddScreen* self);
extern void GuiWidget_FindPrevFocus();
extern void GuiWidget_FindNextFocus();
extern void GuiWidget_FindLastFocus();
extern void GuiWidget_FindFirstFocus();
extern void GuiWidget_onAction();
extern void GuiWidget_onMessage();
extern void GuiWidget_onDeactivate();
extern void GuiWidget_onActivate();
extern void GuiWidget_onRemove();
extern void GuiWidget_Load();
extern void GuiArrayWidget_onElementLoseFocus();
extern void GuiArrayWidget_onColumnRender();
extern void GuiArrayWidget_onRender();
extern void GuiArrayWidget_onInput();
extern void GuiArrayWidget_SetSize();
extern void GuiArrayWidget_onLoseFocus();
extern void GuiArrayWidget_onGainFocus();
extern void * const GuiMissionList_vtable[];
extern char GuiArrayWidget_vtable[];
extern void* std_vector_deleter_SelectElem_dtor_void_2(void* p, short f);
extern void* cArray_int_dtor(void* p, short f);
extern void* GuiWidget_dtor(void* p, short f);
extern void operator_delete(void* p);
static inline void C2AAC60(void* p) { if (p) std_vector_deleter_SelectElem_dtor_void_2(p, 0); }
static inline void B2AAC60(void* p) { if (p) C2AAC60(p); }
static inline void A2AAC60(void* p) { if (p) B2AAC60(p); }
static inline void Base2AAC60(O2AAC60* p)
{
    if (p) {
        p->vt = GuiArrayWidget_vtable;
        cArray_int_dtor(p->m60, -1);
        GuiWidget_dtor(p, 0);
    }
}
O2AAC60* GuiMissionList_dtor(O2AAC60* self, short del)
{
    if (self) {
        self->vt = ((char*)GuiMissionList_vtable);
        A2AAC60(self->m10C);
        Base2AAC60(self);
        if (del > 0)
            operator_delete(self);
    }
    return self;
}
void * const GuiMissionList_vtable[30] = { (void*)0x0, (void*)0x0, (void*)GuiMissionList_dtor, (void*)GuiMissionList_onAdd, (void*)GuiWidget_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiMissionList_Wake, (void*)GuiMissionList_onSleep, (void*)GuiArrayWidget_onGainFocus, (void*)GuiArrayWidget_onLoseFocus, (void*)GuiArrayWidget_onInput, (void*)GuiArrayWidget_onRender, (void*)GuiWidget_onAction, (void*)GuiMissionList_onAdvanceTime, (void*)GuiWidget_onMessage, (void*)GuiWidget_Load, (void*)GuiWidget_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiMissionList_GetClassName, (void*)GuiMissionList_IsClass, (void*)GuiArrayWidget_SetSize, (void*)GuiArrayWidget_onColumnRender, (void*)GuiMissionList_onRowRender, (void*)GuiMissionList_onElementRender, (void*)GuiMissionList_onElementGainFocus, (void*)GuiArrayWidget_onElementLoseFocus, (void*)0x0 };
static inline void merge_flush_func_002AAC60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002AAC60 */

/* merge_units: begin func_002AAD00 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: GuiMissionList.cc. Functions are named by address
 * until real names are known.
 */



int GuiMissionList_GetClassName(void) {
    return (int)"GuiMissionList";
}
static inline void merge_flush_func_002AAD00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002AAD00 */

/* merge_units: begin func_002AAD10 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on
#include "region.h"
extern int strcmp(const char*, const char*);
/* Returns whether the test on the global object fails. */
int GuiMissionList_IsClass(void* self, const char* name) { return strcmp("GuiMissionList", name) == 0; }
static inline void merge_flush_func_002AAD10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002AAD10 */

/* merge_units: begin func_002AAD40 */
#pragma push /* merge_units */
/* GuiMissionList::onElementRender, reconstructed from the January 2004
 * AgentElem/AgentStats layouts and checked against the retail executable.
 * Matrix quad copies and identity use the existing R5900/VU0 idioms. */
#pragma cplusplus on
struct Rect { float x, y, w, h; };
struct TextArea { int x,y,w,h; char pad10[0x48]; unsigned char wrap; char pad59[2]; unsigned char ellipsis; };
struct AgentElem { int id; char name[32]; int status,ping,lanIpMatch,gameStatus,gameAgents,gameAgentsMax,gameSeconds,gameMissionID,gameFilter,gameID; };
struct SelectElem { int a,b,flags; };
struct SelectArray { SelectElem* data; SelectElem*& Data() { return data; } SelectElem& At(unsigned i) { return Data()[i]; } };
struct GuiMissionList {
    char pad0[0xA8]; TextArea* text; unsigned char displayMode; char padAD[7]; unsigned char displayMissionName; char padB5[0x1B];
    char* statusLabel[4]; char padE0[0x14]; char* filterLabel[6]; int extra10C; unsigned count; SelectArray select; int extra118; void* lobby;
};
struct AgentStats { unsigned char versionID,rank,marksmanship,efficiency; char rest[248]; };
struct RankRow { char pad0[32]; int text; };
struct RankArray { int a,count; RankRow* data; RankRow& At(int i) { return data[i]; } };
struct Mat { __int128 r[4]; };
extern "C" {
void GuiArrayWidget_onElementRender(GuiMissionList*,unsigned,unsigned,const Rect&);
#if 0 /* merge_units */
AgentElem* SFOLobbyList_GetSlot(void*,int);
#endif /* merge_units */
char* SFOLobbyList_GetSlot(void*, int);
namespace mu_func_002AAD40 { extern "C" AgentElem* SFOLobbyList_GetSlot(void*,int); } /* merge_units */
#define SFOLobbyList_GetSlot mu_func_002AAD40::SFOLobbyList_GetSlot /* merge_units */

void cTextArea_SetColor(TextArea*,void*);
#if 0 /* merge_units */
void cTextArea_SetText(TextArea*,const char*);
#endif /* merge_units */
void cTextArea_SetText(void*, void*); /* merge_units */
namespace mu_func_002AAD40 { extern "C" void cTextArea_SetText(TextArea*,const char*); } /* merge_units */
#define cTextArea_SetText mu_func_002AAD40::cTextArea_SetText /* merge_units */



void TextObj_Draw(TextArea*);
#if 0 /* merge_units */
char* Libc_Strcpy(char*,const char*);
#endif /* merge_units */
char* Libc_Strcpy(void* dst, const void* src); /* merge_units */
namespace mu_func_002AAD40 { extern "C" char* Libc_Strcpy(char*,const char*); } /* merge_units */
#define Libc_Strcpy mu_func_002AAD40::Libc_Strcpy /* merge_units */

int sprintf(char*,const char*,...);
char* nGlobalization_GetString_int(int);
void* cDME_GetLobby(void);
int SFOLobby_FindAgentInfo(void*,int,AgentStats*);
extern char gXLib[];
extern int D_00538C64;
#if 0 /* merge_units */
extern unsigned char D_00538C68;
#endif /* merge_units */
extern char D_00538C68 []; /* merge_units */
#define D_00538C68 (*(unsigned char*)&D_00538C68) /* merge_units */


extern char D_00587C40[],D_00587C50[],D_00587C70[];
extern char* D_0048BC30;
extern int D_0048BC64[5][4];
extern int g_OnlineMissionTable[];
extern int D_0051EF10[];
extern RankArray cAgentData_sRanks;
extern char D_004AB980[];
#if REGION_PAL || REGION_KOR
void globalization_Utf8ToLocal_charP(char*);
#endif
}
struct Render { char pad[0xA80]; Mat mtx[20]; };
static inline Mat* MtxAt(int i) { return &((Render*)gXLib)->mtx[i]; }
static inline void CopyM(void* d,void* s) { __int128 qa,qb; __asm__ volatile("lq %0,0(%3); lq %1,0x10(%3); sq %0,0(%2); lq %0,0x20(%3); sq %1,0x10(%2); lq %1,0x30(%3); sq %0,0x20(%2); sq %1,0x30(%2)" : "=&r"(qa),"=&r"(qb) : "r"(d),"r"(s) : "memory"); }
static inline void Identity(void* p) { int t; __asm__ volatile("sqc2 $vf0,0x30(%1); qmfc2.ni %0,$vf0; pcpyud %0,%0,$zero; sq %0,0x10(%1); pexcw %0,%0; sq %0,0x20(%1); pcpyud %0,%0,$zero; sq %0,0(%1)" : "=&r"(t) : "r"(p) : "memory"); }
static inline int TimeMin(AgentElem* e) { if(e->gameSeconds==-1) return 0; return e->gameSeconds/60; }
static inline int TimeSec(AgentElem* e) { if(e->gameSeconds==-1) return 0; return e->gameSeconds%60; }
static inline int Agents(AgentElem* e) { int a=e->gameAgents; if(a==-1) return 0; return a; }
static inline int AgentsMax(AgentElem* e) { int a=e->gameAgentsMax; if(a==-1) return 0; return a; }
static inline void SetXY(TextArea* t,int x,int y) { t->x=x;t->y=y; }
static inline void SetWH(TextArea* t,int w,int h) { t->w=w;t->h=h; }
namespace mu_func_002AAD40 { extern "C" /* merge_units */
void GuiMissionList_onElementRender(GuiMissionList* self,unsigned column,unsigned row,const Rect& bounds) {
    GuiArrayWidget_onElementRender(self,column,row,bounds);
    if(!self->text) return;
    if(!self->lobby) return;
    if(row>=self->count) return;
    AgentElem* elem=SFOLobbyList_GetSlot(self->lobby,self->select.At(row).b);
    if(!elem) return;
    int timeMin=TimeMin(elem);
    int timeSec=TimeSec(elem);
    int gameAgents=Agents(elem);
    int gameAgentsMax=AgentsMax(elem);
    unsigned char inGame=(elem->status==0 || elem->status==1);
    { int i=D_00538C64; CopyM(MtxAt(i+1),MtxAt(i)); }
    D_00538C64++;
    Identity(MtxAt(D_00538C64));
    D_00538C68=1;
    SetXY(self->text,(int)bounds.x,(int)bounds.y);
    SetWH(self->text,(int)bounds.w,(int)bounds.h);
    self->text->wrap=1;
    int flags=self->select.At(row).flags;
    if(flags&1) cTextArea_SetColor(self->text,D_00587C40);
    else cTextArea_SetColor(self->text,D_00587C70);
    char text[80];text[0]=0;
    unsigned char ellipsis=0;
    if(self->displayMode<0 || self->displayMode>=5) return;
    if(flags&4) Libc_Strcpy(text,D_0048BC30);
    else {
        int type=D_0048BC64[self->displayMode][column];
        switch(type) {
        case 0:
        case 3:
            ellipsis=1;Libc_Strcpy(text,elem->name);
#if REGION_PAL || REGION_KOR
            globalization_Utf8ToLocal_charP(text);
#endif
            break;
        case 1: {
            unsigned char set=0;
            if(self->displayMissionName && (elem->status==0 || elem->status==1) && elem->gameMissionID>=0 && elem->gameMissionID<9) {
                int missionIdx=g_OnlineMissionTable[elem->gameMissionID];
                char* value=nGlobalization_GetString_int(D_0051EF10[missionIdx]);
                if(value) { Libc_Strcpy(text,value);set=1; }
                if(elem->gameStatus!=1) cTextArea_SetColor(self->text,D_00587C50);
            }
            if(!set) Libc_Strcpy(text,self->statusLabel[elem->status]);
            break;
        }
        case 2: {
            unsigned char set=0;
            void* lobby=cDME_GetLobby();
            if(lobby) {
                AgentStats stats;
                if(SFOLobby_FindAgentInfo(lobby,elem->id,&stats)) {
                    RankArray& ranks=cAgentData_sRanks;
                    int rank=stats.rank;
                    if(rank>=0 && rank<ranks.count) {
                        char* rankText=nGlobalization_GetString_int(ranks.At(rank).text);
                        if(rankText) { Libc_Strcpy(text,rankText);set=1; }
                    }
                }
            }
            if(!set) Libc_Strcpy(text,D_0048BC30);
            break;
        }
        case 4:
            if((unsigned)elem->gameFilter<6) Libc_Strcpy(text,self->filterLabel[elem->gameFilter]);
            else Libc_Strcpy(text,D_0048BC30);
            break;
        case 5: {
            unsigned char offline=elem->status==3;
            if(offline || !inGame) Libc_Strcpy(text,D_0048BC30);
            else sprintf(text,D_004AB980,gameAgents,gameAgentsMax);
            break;
        }
        }
    }
    cTextArea_SetText(self->text,text);
    self->text->ellipsis=ellipsis;
    TextObj_Draw(self->text);
    D_00538C64--;
    D_00538C68=1;
}
} /* merge_units */
#define GuiMissionList_onElementRender mu_func_002AAD40::GuiMissionList_onElementRender /* merge_units */
#undef SFOLobbyList_GetSlot /* merge_units */
#undef cTextArea_SetText /* merge_units */
#undef Libc_Strcpy /* merge_units */
#undef D_00538C68 /* merge_units */
#undef GuiMissionList_onElementRender /* merge_units */
static inline void merge_flush_func_002AAD40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002AAD40 */

/* merge_units: begin func_002AB2A0 */
#pragma push /* merge_units */
/* GuiMissionList::onRowRender (GuiMissionList.cc). cMatrix/cVector operator= are quad-copy asm (proto __as__7cMatrix / __as__7cVector use u_long128 regs). */
#pragma cplusplus on

typedef struct V4_002AB2A0 { float x, y, z, w; } V4_002AB2A0;
typedef struct Mtx_002AB2A0 { __int128 q[4]; } Mtx_002AB2A0;
typedef struct Ent_002AB2A0 {
    char pad[0x28];
    V4_002AB2A0* pos;
    V4_002AB2A0* c2C;
    V4_002AB2A0* c30;
    V4_002AB2A0* c34;
} Ent_002AB2A0;
typedef struct Slot_002AB2A0 {
    float r[4];
    char pad10[0x105 - 0x10];
    char b105;
    char b106;
} Slot_002AB2A0;
typedef struct Rs_002AB2A0 {
    char pad[0xA80];
    Mtx_002AB2A0 mtx[1];
    char padAC0[0xFB0 - 0xAC0];
    Ent_002AB2A0 ents[1];
} Rs_002AB2A0;
typedef struct Self_002AB2A0 { char pad[0x4C]; unsigned int count; char pad50[4]; unsigned int sel; } Self_002AB2A0;

union Q_002AB2A0 {
    V4_002AB2A0 v;
    __int128 q;
};

extern "C" {
typedef struct G_002AB2A0 {
    int f10; int pad14[4]; int f24; int f28; int pad2C[3]; int f38; int f3C; int pad40[2]; void* f48; int pad4C[33]; int fD0; int padD4; long long fD8;
} G_002AB2A0;
extern G_002AB2A0 D_00539210;
extern long long D_005381F8;
extern int D_00538C60;
#if 0 /* merge_units */
extern char D_00538C68;
#endif /* merge_units */
#define D_00538C68 (*(char*)&D_00538C68) /* merge_units */




extern V4_002AB2A0 D_00539170;
extern V4_002AB2A0 D_00587C60;
typedef struct Canvas_002AB2A0 { char pad[0x20]; void* top; } Canvas_002AB2A0;
Canvas_002AB2A0* Gui_Canvas(void);
void GuiArrayWidget_onRowRender(Self_002AB2A0*, unsigned int, const V4_002AB2A0&);
void XLib_NewStrip(void* s);
void XLib_NextBatchVert(void* s);
V4_002AB2A0& cVector_opAssign(V4_002AB2A0* d, const V4_002AB2A0& s);
V4_002AB2A0& tIRGBA_opAssign_tRGBAR(V4_002AB2A0* d, const V4_002AB2A0& s);
void XLib_DrawStrip(void* s);
void XLib_DrawLines(void* s);
}
#define D_00539224 (D_00539210.f24)
#define D_00539228 (D_00539210.f28)
#define D_00539238 (D_00539210.f38)
#define D_0053923C (D_00539210.f3C)
#define g_DrawMode (D_00539210.fD0)

#define RS_002AB2A0 ((Rs_002AB2A0*)gXLib)
#define SLOT_002AB2A0(i) ((Slot_002AB2A0*)(gXLib + 0x1F0 + (i) * 0x110))

static inline void UM_002AB2A0(void* m) { __asm__ volatile("sqc2 vf0, 0x30(%0); qmfc2.ni v0, vf0; pcpyud v0, v0, zero; sq v0, 0x10(%0); pexcw v0, v0; sq v0, 0x20(%0); pcpyud v0, v0, zero; sq v0, 0(%0)" : : "r"(m) : "v0", "memory"); }
static inline void QR_002AB2A0(void* dd, void* ss) { __int128 reg0, reg1; __asm__ volatile("lq %0, 0x0(%2); lq %1, 0x10(%2); sq %0, 0x0(%3); lq %0, 0x20(%2); sq %1, 0x10(%3); lq %1, 0x30(%2); sq %0, 0x20(%3); sq %1, 0x30(%3)" : "=&r"(reg0), "=&r"(reg1) : "r"(ss), "r"(dd) : "memory"); }

struct V4c_002AB2A0 {
    union { float f[4]; __int128 q; } u;
    V4c_002AB2A0() {}
    V4c_002AB2A0(float a, float b, float c, float d) { u.f[0] = a; u.f[1] = b; u.f[2] = c; u.f[3] = d; }
    V4c_002AB2A0& operator=(const V4c_002AB2A0& s) { V4c_002AB2A0* d = this; const V4c_002AB2A0* p = &s; __int128 reg; __asm__ volatile("lq %0, 0(%1); sq %0, 0(%2)" : "=r"(reg) : "r"(p), "r"(d) : "memory"); return *this; }
};
static inline void Emit_002AB2A0(V4c_002AB2A0* pos, V4_002AB2A0* col)
{
    Ent_002AB2A0* e;
    XLib_NextBatchVert(gXLib);
    e = &RS_002AB2A0->ents[D_00539210.f10];
    cVector_opAssign(&e->pos[D_00539224 - 1], *(V4_002AB2A0*)pos);
    tIRGBA_opAssign_tRGBAR(&e->c30[D_00539224 - 1], *col);
    D_005381F8 = 2LL << 32;
}
static inline unsigned char Prim_002AB2A0(void) { if (g_DrawMode & 1) return 3; return 2; }
static inline int Mode_002AB2A0(void) { if (g_DrawMode & 1) return 0x41; return 0x62; }
static inline void Begin_002AB2A0(void)
{
    Ent_002AB2A0* e;
    D_00539238 = Prim_002AB2A0();
    D_0053923C = Mode_002AB2A0();
    D_00539228 = 0;
    D_0053923C &= ~1;
    e = &RS_002AB2A0->ents[D_00539210.f10];
    e->pos += D_00539224;
    e->c2C += D_00539224;
    e->c30 += D_00539224;
    e->c34 += D_00539224;
    XLib_NewStrip(gXLib);
    D_00539224 = 0;
}

static inline void SetVp_002AB2A0(V4_002AB2A0* v)
{
    Slot_002AB2A0* s = SLOT_002AB2A0(D_00538C60);
    s->r[0] = v->x;
    s->r[1] = v->y;
    s->r[2] = v->z;
    s->r[3] = v->w;
    s->b105 = 1;
    s->b106 = 1;
}

extern "C" void GuiMissionList_onRowRender(Self_002AB2A0* self, unsigned int idx, V4_002AB2A0* rect)
{
    V4_002AB2A0* col;
    int saved;
    unsigned char strip;
    int vp;
    V4_002AB2A0 r;
    V4c_002AB2A0 p[4];
    GuiArrayWidget_onRowRender(self, idx, *rect);
    if (Gui_Canvas()->top != self) return;
    if (idx != self->sel) return;
    saved = g_DrawMode;
    strip = 1;
    col = &D_00587C60;
    QR_002AB2A0(&RS_002AB2A0->mtx[D_00538C64 + 1], &RS_002AB2A0->mtx[D_00538C64]);
    D_00538C64++;
    UM_002AB2A0(&RS_002AB2A0->mtx[D_00538C64]);
    D_00538C68 = 1;
    g_DrawMode = 0;
    vp = (int)&D_00539170;
    SetVp_002AB2A0((V4_002AB2A0*)vp);
    r = *rect;
    r.x += 1.0f;
    r.y -= 1.0f;
    r.z -= 2.0f;
    r.w -= 2.0f;
    p[0] = V4c_002AB2A0(r.x, r.y, 1.0f, 0.0f);
    p[1] = V4c_002AB2A0(r.x + r.z, r.y, 1.0f, 0.0f);
    p[2] = V4c_002AB2A0(r.x, r.y - r.w, 1.0f, 0.0f);
    p[3] = V4c_002AB2A0(r.x + r.z, r.y - r.w, 1.0f, 0.0f);
    if (strip) {
        Begin_002AB2A0();
        Emit_002AB2A0(&p[0], col);
        Emit_002AB2A0(&p[1], col);
        Emit_002AB2A0(&p[2], col);
        Emit_002AB2A0(&p[3], col);
        XLib_DrawStrip(gXLib);
    } else {
        Begin_002AB2A0();
        Emit_002AB2A0(&p[0], col);
        Emit_002AB2A0(&p[2], col);
        Emit_002AB2A0(&p[3], col);
        Emit_002AB2A0(&p[1], col);
        Emit_002AB2A0(&p[0], col);
        XLib_DrawLines(gXLib);
    }
    g_DrawMode = saved;
    D_00538C64--;
    D_00538C68 = 1;
}
#undef D_00538C68 /* merge_units */
static inline void merge_flush_func_002AB2A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002AB2A0 */

/* merge_units: begin Quad_opAssign_2ABC60 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: GuiMissionList.cc. Functions are named by address
 * until real names are known.
 */


Quad* Quad_opAssign_2ABC60(Quad* d, Quad* s) {
    d->a = s->a;
    d->b = s->b;
    d->c = s->c;
    d->d = s->d;
    return d;
}
static inline void merge_flush_Quad_opAssign_2ABC60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end Quad_opAssign_2ABC60 */

/* merge_units: begin func_002ABC90 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "alloc_guard.h"
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
void cMemMan_Deallocate(int pool, void* allocation, char* file, int line);
void *memset(void*, int, unsigned int);

#pragma cplusplus on

/* Release the owned record at +0xA0 (string member at +0x14) under the allocator guard, clear +0xA0/+0xA4. */
extern "C" {
void* String_Dtor(void* self, short flags);
void GuiArrayWidget_onSleep(void* self);
}
struct O2ABC90 { char pad[0xA8]; char* aA0; int aA4; };
extern "C" void GuiMissionList_onSleep(O2ABC90* o)
{
    char* p;
    GuiArrayWidget_onSleep(o);
    p = o->aA0;
    {
        AllocGuard guard;
        if (p) {
            char* s = p + 0x14;
            if (s)
                String_Dtor(s, 0);
        }
        cMemMan_Deallocate(0, p, "GuiMissionList.cc", 0x2E6);
    }
    o->aA0 = 0;

}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002ABC90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002ABC90 */

/* merge_units: begin func_002ABD50 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct C2AB { char pad[0x10]; unsigned char b10; unsigned char b11; unsigned char b12; char pad2[0x45]; unsigned char b58; } C2AB;
typedef struct B2AB { char pad[0x90]; C2AB* f90; } B2AB;
typedef struct L2AB { char pad[0x2480]; int f2480; } L2AB;
typedef struct W2AB { char pad[0x3C]; float f3c; float f40; char pad2[0x64]; C2AB* fa8; char p[4]; B2AB* fb0; char p2[8]; unsigned char bbc; char p3[3]; int fc0; int fc4; char p4[4]; int fcc; char p5[0x50]; int f120; } W2AB;
extern "C" {
extern void GuiArrayWidget_onWake(W2AB*);
extern void* cMemMan_Allocate(int, unsigned int, char*, int);
extern char D_004AB9B0[];
extern char D_00587C40[];
extern int Gui_Manager(void);
extern int GuiManager_GetFont(int, char*);
extern C2AB* cTextArea_ctor(void*, int, int, int, int, int, char*);
#if 0 /* merge_units */
extern void cTextArea_SetText(C2AB*, char*);
#endif /* merge_units */
namespace mu_func_002ABD50 { extern "C" void cTextArea_SetText(C2AB*, char*); } /* merge_units */
#define cTextArea_SetText mu_func_002ABD50::cTextArea_SetText /* merge_units */



#if 0 /* merge_units */
extern L2AB* cDME_GetLobby(void);
#endif /* merge_units */
namespace mu_func_002ABD50 { extern "C" L2AB* cDME_GetLobby(void); } /* merge_units */
#define cDME_GetLobby mu_func_002ABD50::cDME_GetLobby /* merge_units */



extern int SFOLobby_List_Check_44FA40(L2AB*);
}
extern "C" void GuiMissionList_Wake(W2AB* w) {
    char buf[0x50];
    C2AB* c;
    L2AB* l;
    GuiArrayWidget_onWake(w);
    {
        AllocGuard g;
        c = (C2AB*)cMemMan_Allocate(0, 0x60, D_004AB9B0, 0x2C5);
    }
    if (c) {
        int x = (int)w->f3c;
        int y = (int)w->f40;
        c = cTextArea_ctor(c, 0, 0, x, y, GuiManager_GetFont(Gui_Manager(), "callout"), D_00587C40);
    }
    w->fa8 = c;
    w->fa8->b12 = 1;
    w->fa8->b10 = 2;
    memset(buf, 0x2A, 0x50);
    buf[0x4F] = 0;
    cTextArea_SetText(w->fa8, buf);
    w->fcc = -1;
    w->fc4 = -1;
    w->fc0 = -1;
    l = cDME_GetLobby();
    w->f120 = l ? l->f2480 : -1;
    {
        C2AB* x = w->fb0->f90;
        if (x) {
            x->b11 = 1;
            x->b58 = 1;
        }
    }
    w->bbc = l != 0 && SFOLobby_List_Check_44FA40(l) != 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cTextArea_SetText /* merge_units */
#undef cDME_GetLobby /* merge_units */
static inline void merge_flush_func_002ABD50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002ABD50 */

/* merge_units: begin func_002ABF00 */
#pragma push /* merge_units */
typedef struct ObjAD {
    char pad[0xAD];
    unsigned char mode;
    char pad2[0xC0 - 0xAE];
    int unkC0;
    int unkC4;
    char pad3[4];
    int unkCC;
} ObjAD;

#if 0 /* merge_units */
extern void GuiMissionList_UpdateSelectList(ObjAD*);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct S_002AC070; /* merge_units */
#pragma pop /* merge_units */
void GuiMissionList_UpdateSelectList(struct S_002AC070* self); /* merge_units */


/* Changes the mode byte; on change resets three cached indices and refreshes. */
void GuiMissionList_SetSelectMode(ObjAD* o, unsigned char mode) { extern void GuiMissionList_UpdateSelectList(ObjAD*); /* merge_units */
    if (o->mode != mode) {
        o->mode = mode;
        o->unkCC = -1;
        o->unkC4 = -1;
        o->unkC0 = -1;
        GuiMissionList_UpdateSelectList(o);
    }
}
static inline void merge_flush_func_002ABF00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002ABF00 */

/* merge_units: begin func_002ABF40 */
#pragma push /* merge_units */
/* library prototypes shared by the blocks below (C linkage) */
#define SFOLobbyList_GetSlot SFOLobbyList_GetSlot_UnusedDeclaration
#include "SFOLobby_helpers.h"
#undef SFOLobbyList_GetSlot
#if 0 /* merge_units */
int strcmp(const void *, const void *);
#endif /* merge_units */


#pragma cplusplus on
struct W_002ABF40 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void SetCount(int n, int a);
};
struct S_002ABF40 : W_002ABF40 {
    char pad4[0x90 - 4]; char* f90[7]; unsigned char bAC; char padAD[3]; W_002ABF40* pB0;
};
struct T_002ABF40 { int count; int ids[3]; };
static char* const D_0048BC40[8] = { (char*)0xE0, (char*)0x8C, (char*)0x3C, (char*)0xE0, (char*)0x50, (char*)0x46, (char*)0x0, (char*)0x0 };
static const T_002ABF40 D_0048BC60[5] = { { 3, { 3, 4, 5 } }, { 3, { 0, 1, 2 } }, { 1, { 0, -1, -1 } }, { 3, { 0, 1, 5 } }, { 0, { -1, -1, -1 } } };
extern "C" {
extern char D_004AB9D0[];
void GuiArrayWidget_SetColumnWidth(void* w, int i, char* s);
void GuiTextArrayWidget_SetText(void* w, int i, int a, char* s);
}
extern "C" void GuiMissionList_SetDisplayMode(S_002ABF40* self, unsigned char idx)
{
    int n;
    int i;
    const T_002ABF40* t;
    t = &D_0048BC60[idx];
    n = t->count;
    self->SetCount(n, 0);
    self->pB0->SetCount(n, 1);
    for (i = 0; i < n; i++) {
        int id = t->ids[i];
        GuiArrayWidget_SetColumnWidth(self, i, D_0048BC40[id]);
        GuiArrayWidget_SetColumnWidth(self->pB0, i, D_0048BC40[id]);
        GuiTextArrayWidget_SetText(self->pB0, i, 0, self->f90[id] ? self->f90[id] : D_004AB9D0);
    }
    self->bAC = idx;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002ABF40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002ABF40 */

/* merge_units: begin func_002AC070 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_002AC070 { extern "C" AgentElem* SFOLobbyList_GetSlot(void*,int); } /* merge_units */
#pragma pop /* merge_units */
#define SFOLobbyList_GetSlot mu_func_002AC070::SFOLobbyList_GetSlot /* merge_units */
typedef struct S_002AC470 {
    char pad0[0xAC]; unsigned char bAC; unsigned char bAD; char padAE[0xB5 - 0xAE]; unsigned char bB5;
    char padB6[0xBC - 0xB6]; unsigned char bBC; char padBD[0x120 - 0xBD]; int f120;
} S_002AC470;
typedef struct E_002AC470 {
    int id; char name[0x20]; int f24; char pad28[0x30 - 0x28]; int f30; int f34; int f38; char pad3C[0x40 - 0x3C];
    int f40; int f44;
} E_002AC470;
int GuiMissionList_CanSelectAgent(S_002AC470* self, E_002AC470* e); /* gsynth: defined below */
typedef struct It_002AC6F0 { int id; int idx; int fl; } It_002AC6F0;
typedef struct S_002AC6F0 {
    char pad0[0xAC]; unsigned char bAC; char padAD[0xBC - 0xAD]; unsigned char bBC; char padBD[0x110 - 0xBD];
    int count; It_002AC6F0* data; int f118; void* p11C;
} S_002AC6F0;
void GuiMissionList_SortSelectList(S_002AC6F0* self); /* gsynth: defined below */
#pragma cplusplus on
struct W_002AC070 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void SetCount(int n, int a);
};
struct It_002AC070 { int id; int idx; int fl; };
struct Vec_002AC070 { int f0; int count; It_002AC070* data; int f118; };
struct L_002AC070 { int f0; int count; };
struct E_002AC070 { int id; };
struct S_002AC070 : W_002AC070 {
    char pad4[0x48 - 4]; int f48; char pad4C[0xC0 - 0x4C];
    int fC0; int fC4; int fC8; int fCC; char padD0[0x10C - 0xD0];
    Vec_002AC070 list; L_002AC070* p11C;
};
extern "C" {
static int D_0048BCB0 = -1;
void std_vector_deleter_SelectElem_clear(Vec_002AC070* v);
#if 0 /* merge_units */
int GuiMissionList_CanSelectAgent(S_002AC070* self, E_002AC070* e);
#endif /* merge_units */
int GuiMissionList_CanSelectAgent(S_002AC470* self, E_002AC470* e); /* merge_units */
namespace mu_func_002AC070 { extern "C" int GuiMissionList_CanSelectAgent(S_002AC070* self, E_002AC070* e); } /* merge_units */
#define GuiMissionList_CanSelectAgent mu_func_002AC070::GuiMissionList_CanSelectAgent /* merge_units */


namespace MissionListInsertView {
extern "C" void std_vector_imp_SelectElem_insert(Vec_002AC070* v, It_002AC070* pos, int n, It_002AC070* it);
}
#if 0 /* merge_units */
void GuiMissionList_SortSelectList(S_002AC070* self);
#endif /* merge_units */
void GuiMissionList_SortSelectList(S_002AC6F0* self); /* merge_units */
namespace mu_func_002AC070 { extern "C" void GuiMissionList_SortSelectList(S_002AC070* self); } /* merge_units */
#define GuiMissionList_SortSelectList mu_func_002AC070::GuiMissionList_SortSelectList /* merge_units */


}
#if REGION_KOR
static inline It_002AC070** SelectDataPtr(Vec_002AC070* v) { return &v->data; }
#endif
static inline int Size_002AC070(Vec_002AC070* v) { return v->count; }
static inline It_002AC070* At_002AC070(Vec_002AC070* v, int i) { return &v->data[i]; }
static inline void Upd_(S_002AC070* s, int n) { s->SetCount(s->f48, n); }
#pragma opt_strength_reduction off
#pragma opt_dead_assignments off
extern "C" void GuiMissionList_UpdateSelectList(S_002AC070* self)
{
    void* g;
    int n;
    int i;
    int sel;
    std_vector_deleter_SelectElem_clear(&self->list);
    g = cDME_GetLobby();
    if (!self->p11C || !g)
        return;
    n = self->p11C->count;
    for (i = 0; i < n; i++) {
        E_002AC070* e = (E_002AC070*)SFOLobbyList_GetSlot(self->p11C, i);
        if (e) {
            int fl = GuiMissionList_CanSelectAgent(self, e);
            if (fl & 2) {
                It_002AC070 it;
#if REGION_KOR
                /* Keep the index address live across the ID allocation. */
                int& slotIndex = it.idx;
#endif
                if ((fl & 4) && e->id == 0) {
                    e->id = D_0048BCB0;
                    D_0048BCB0 = D_0048BCB0 - 1;
                }
                it.id = e->id;
#if REGION_KOR
                slotIndex = i;
                it.fl = fl;
                MissionListInsertView::std_vector_imp_SelectElem_insert(&self->list, &(*SelectDataPtr(&self->list))[self->list.count], 1, &it);
#else
                it.idx = i;
                it.fl = fl;
                MissionListInsertView::std_vector_imp_SelectElem_insert(&self->list, &self->list.data[self->list.count], 1, &it);
#endif
            }
        }
    }
    GuiMissionList_SortSelectList(self);
    sel = -1;
    if (self->fC0 != -1) {
        int j;
        for (j = 0; j < *(volatile int*)&self->list.count; j++) {
            if (self->fC0 == At_002AC070(&self->list, j)->id) {
                self->fCC = j;
                sel = j;
                break;
            }
        }
    }
    Upd_(self, self->list.count);
    if (sel == -1) {
        if (self->fCC == -1)
            self->fCC = 0;
        if (self->fCC >= self->list.count)
            self->fCC = self->list.count - 1;
    }
    if (self->fCC == -1) {
        self->fC0 = self->fC4 = self->fCC = -1;
    } else {
        int k = At_002AC070(&self->list, self->fCC)->idx;
        E_002AC070* e = (E_002AC070*)SFOLobbyList_GetSlot(self->p11C, k);
        if (e) {
            self->fC0 = e->id;
            self->fC4 = k;
        } else {
            self->fC0 = self->fC4 = self->fCC = -1;
        }
    }
    if (self->fCC >= self->list.count)
        self->fCC = self->list.count - 1;
    if (self->fCC < 0)
        self->fCC = 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef SFOLobbyList_GetSlot /* merge_units */
#undef GuiMissionList_CanSelectAgent /* merge_units */
#undef GuiMissionList_SortSelectList /* merge_units */
static inline void merge_flush_func_002AC070(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002AC070 */

/* merge_units: begin func_002AC300 */
#pragma push /* merge_units */
typedef struct I2AC300 { int x0; int x4; int x8; } I2AC300;
typedef struct S2AC300 {
    char pad0[0x74];
    int x74;
    int pad78;
    int x7C;
    char pad80[0xAC - 0x80];
    unsigned char bAC;
    char padAD[0xBC - 0xAD];
    unsigned char bBC;
    char padBD[3];
    I2AC300 cur;
    int xCC;
    char padD0[0x110 - 0xD0];
    int count;
    I2AC300* items;
} S2AC300;
extern void GuiArrayWidget_onElementGainFocus(S2AC300* s, int a, int b);
extern void* cDME_GetLobby(void);
extern void SFOLobby_SetGameListRange(void* p, int a, int b);
void GuiMissionList_onElementGainFocus(S2AC300* s, int a, int sel)
{
    GuiArrayWidget_onElementGainFocus(s, a, sel);
    s->xCC = sel;
    if (s->xCC >= 0 && s->xCC < s->count)
    {
        I2AC300* it = &s->items[s->xCC];
        s->cur.x0 = it->x0;
        s->cur.x4 = it->x4;
        s->cur.x8 = it->x8;
    }
    if (s->bBC && !s->bAC) {
        void* p = cDME_GetLobby();
        if (p) {
            int v = s->x7C;
            if (v < 0 || v >= s->count) {
                v = 0;
                if (0 < s->count)
                    v = s->items[0].x4;
            }
            if (s->bBC)
                SFOLobby_SetGameListRange(p, v, v + s->x74);
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002AC300(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002AC300 */

/* merge_units: begin func_002AC400 */
#pragma push /* merge_units */
typedef struct I2AC400 { int x0; int x4; int x8; } I2AC400;
typedef struct S2AC400 { char pad[0x110]; int count; I2AC400* items; int pad118; void* w; } S2AC400;
int GuiMissionList_GetAgentElemFromIndex(S2AC400* s, int i)
{
    if (!s->w || i < 0 || !(i < s->count))
        return 0;
    return (int)SFOLobbyList_GetSlot(s->w, ((I2AC400*)((char*)s->items + i * sizeof(I2AC400)))->x4);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002AC400(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002AC400 */

/* merge_units: begin func_002AC470 */
#pragma push /* merge_units */
typedef struct U_002AC470 { char pad0[0x248]; int f248; } U_002AC470;
extern U_002AC470* D_004FFC04;
extern unsigned char D_004FFBB5;
extern char gGameSystem[];
extern const char* D_0048C160[];
extern void* cGameSystem_GetAgentData(void* list, int idx);
extern __int128 nGlobalization_MakeTag(const char* s);
extern int HasBonusLevel__10cAgentDataF1(void* agent, __int128 key);
extern unsigned char SFOLobby_CellContainsAgent(void* g, int id, int a);
extern unsigned char SFOLobby_ContactListContainsAgent(void* g, int id, int a);
int GuiMissionList_CanSelectAgent(S_002AC470* self, E_002AC470* e)
{
    void* g;
    unsigned char ok;
    int same;
    if (!e)
        return 0;
    g = cDME_GetLobby();
    if (!g)
        return 0;
    same = e->id == self->f120;
    ok = 0;
    switch (self->bAD) {
    case 0:
        if (!same && e->f24 == 2)
            ok = 1;
        break;
    case 1:
        ok = 1;
        break;
    case 3:
        if (!same)
            ok = 1;
        break;
    case 2:
        if ((self->bB5 && e->f24 == 1) || (e->f24 == 0 && e->f30 == 1)) {
            int k = e->f40;
            if (k >= 0 && k <= 16) {
                int cur = D_004FFC04->f248;
                if (cur == -1 || k == cur) {
                    if (D_004FFBB5) {
                        void* ag = cGameSystem_GetAgentData(gGameSystem, -1);
                        if (!HasBonusLevel__10cAgentDataF1(ag, nGlobalization_MakeTag(D_0048C160[g_OnlineMissionTable[k]])))
                            goto check;
                    }
                    if (e->f34 && e->f34 < e->f38) {
                        if (e->f44 == 2)
                            ok = SFOLobby_CellContainsAgent(g, e->id, 0);
                        else if (e->f44 == 1)
                            ok = SFOLobby_ContactListContainsAgent(g, e->id, 0);
                        else
                            ok = 1;
                    }
                }
            }
        }
    check:
        if (self->bBC && !self->bAC && !ok)
            return e->name[0] ? 2 : 6;
        break;
    }
    return ok ? 3 : 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002AC470(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002AC470 */

/* merge_units: begin func_002AC6F0 */
#pragma push /* merge_units */
typedef int (*Cmp_002AC6F0)(const void*, const void*);
#if 0 /* merge_units */
extern S_002AC6F0* D_005065C0;
#endif /* merge_units */
struct NameIdMgr;
extern struct NameIdMgr* D_005065C0;
#define D_005065C0 (*(S_002AC6F0 **)&D_005065C0) /* merge_units */

extern int GuiMissionList_Sort_DisplayGames(const void* a, const void* b);
extern int GuiMissionList_Sort_Agents(const void* a, const void* b);
extern int GuiMissionList_Sort_AgentNames(const void* a, const void* b);
extern int GuiMissionList_Sort_AgentGames(const void* a, const void* b);
extern void qsort(void* base, int n, int size, Cmp_002AC6F0 cmp);
#pragma opt_dead_assignments off
void GuiMissionList_SortSelectList(S_002AC6F0* self)
{
    Cmp_002AC6F0 cmp;
    if (!self->count || !self->p11C)
        return;
    cmp = 0;
    switch (self->bAC) {
    case 0:
        cmp = self->bBC ? 0 : GuiMissionList_Sort_DisplayGames;
        break;
    case 1:
        cmp = GuiMissionList_Sort_Agents;
        break;
    case 2:
        cmp = GuiMissionList_Sort_AgentNames;
        break;
    case 3:
        cmp = GuiMissionList_Sort_AgentGames;
        break;
    case 4:
        break;
    }
    if (cmp) {
        D_005065C0 = self;
        { int n = self->count; qsort(self->data, n, 12, cmp); }
    }
}


#pragma opt_dead_assignments reset
/* merge_units: generate this block's code under its own pragmas */
#undef D_005065C0 /* merge_units */
static inline void merge_flush_func_002AC6F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002AC6F0 */

/* merge_units: begin func_002AC7E0 */
#pragma push /* merge_units */
typedef struct It_002AC7E0 { int id; int idx; int fl; } It_002AC7E0;
typedef struct S_002AC7E0 { char pad0[0x11C]; void* p11C; } S_002AC7E0;
typedef struct E_002AC7E0 {
    int f0; char name[0x20]; int f24; char pad28[0x34 - 0x28]; int f34; int f38;
} E_002AC7E0;
#if 0 /* merge_units */
extern S_002AC7E0* D_005065C0;
#endif /* merge_units */
#define D_005065C0 (*(S_002AC7E0 **)&D_005065C0) /* merge_units */


int GuiMissionList_Sort_AgentGames(const void* a, const void* b)
{ extern int strcmp(const void *, const void *); /* merge_units */
    E_002AC7E0* e1 = (E_002AC7E0*)SFOLobbyList_GetSlot(D_005065C0->p11C, ((It_002AC7E0*)a)->idx);
    E_002AC7E0* e2 = (E_002AC7E0*)SFOLobbyList_GetSlot(D_005065C0->p11C, ((It_002AC7E0*)b)->idx);
    int r1;
    int r2;
    if (!e1 || !e2)
        return 0;
    r2 = r1 = 3;
    if (e1->f24 == 0)
        r1 = 1;
    if (e2->f24 == 0)
        r2 = 1;
    if (e1->f24 == 1)
        r1 = 2;
    if (e2->f24 == 1)
        r2 = 2;
    if (r1 != r2)
        return r1 - r2;
    r1 += e1->f38 - 4;
    r2 += e2->f38 - 4;
    if (r1 != r2)
        return r1 - r2;
    r1 += e1->f34 - 4;
    r2 += e2->f34 - 4;
    if (r1 != r2)
        return r1 - r2;
    return strcmp(e1->name, e2->name);
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_005065C0 /* merge_units */
static inline void merge_flush_func_002AC7E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002AC7E0 */

/* merge_units: begin func_002AC900 */
#pragma push /* merge_units */
#include "types.h"
#include "name_id_compare.h"

/* Compare two entries by their table names. */
#pragma push
#pragma cplusplus on
namespace MissionListAgentNameCompare {
extern "C" { DEFINE_NAME_ID_COMPARE(GuiMissionList_Sort_AgentNames) }
}
#pragma pop
static inline void merge_flush_func_002AC900(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002AC900 */

/* merge_units: begin func_002AC980 */
#pragma push /* merge_units */
/* Compare two entries by their table names. */
#pragma push
#pragma cplusplus on
namespace MissionListAgentNameCompare {
extern "C" { DEFINE_NAME_ID_COMPARE(GuiMissionList_Sort_Agents) }
}
#pragma pop
static inline void merge_flush_func_002AC980(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002AC980 */

/* merge_units: begin func_002ACA00 */
#pragma push /* merge_units */
/* library prototypes shared by the blocks below (C linkage) */
#define SFOLobbyList_GetSlot SFOLobbyList_GetSlot__mu_func_002ACA00 /* merge_units */
#include "SFOLobby_helpers.h"
#undef SFOLobbyList_GetSlot /* merge_units */
#define SFOLobbyList_GetSlot(a0, a1) ((void *)SFOLobbyList_GetSlot((void *)(a0), (int)(a1))) /* merge_units */
#if 0 /* merge_units */
int strcmp(const void *, const void *);
#endif /* merge_units */
#define strcmp(a0, a1) (strcmp((const char *)(a0), (const char *)(a1))) /* merge_units */



typedef struct It_002ACA00 { int id; int idx; int fl; } It_002ACA00;
typedef struct S_002ACA00 { char pad0[0x11C]; void* p11C; } S_002ACA00;
typedef struct E_002ACA00 {
    int f0; char name[0x20]; int f24; char pad28[0x34 - 0x28]; int f34; int f38; char pad3C[0x44 - 0x3C]; int f44;
} E_002ACA00;
#if 0 /* merge_units */
extern S_002ACA00* D_005065C0;
#endif /* merge_units */
#define D_005065C0 (*(S_002ACA00 **)&D_005065C0) /* merge_units */


int GuiMissionList_Sort_DisplayGames(const void* a, const void* b)
{
    E_002ACA00* e1 = (E_002ACA00*)SFOLobbyList_GetSlot(D_005065C0->p11C, ((It_002ACA00*)a)->idx);
    E_002ACA00* e2 = (E_002ACA00*)SFOLobbyList_GetSlot(D_005065C0->p11C, ((It_002ACA00*)b)->idx);
    int r1;
    int r2;
    if (!e1 || !e2)
        return 0;
    r2 = r1 = 5;
    if (e1->f44 == 1)
        r1 = 1;
    if (e2->f44 == 1)
        r2 = 1;
    if (e1->f44 == 2)
        r1 = 2;
    if (e2->f44 == 2)
        r2 = 2;
    if (r1 != r2)
        return r1 - r2;
    if (e1->f24 == 0)
        r1 = 3;
    if (e2->f24 == 0)
        r2 = 3;
    if (e1->f24 == 1)
        r1 = 4;
    if (e2->f24 == 1)
        r2 = 4;
    if (r1 != r2)
        return r1 - r2;
    r1 += e1->f38 - 4;
    r2 += e2->f38 - 4;
    if (r1 != r2)
        return r1 - r2;
    r1 += e1->f34 - 4;
    r2 += e2->f34 - 4;
    if (r1 != r2)
        return r1 - r2;
    return strcmp(e1->name, e2->name);
}
/* merge_units: generate this block's code under its own pragmas */
#undef SFOLobbyList_GetSlot /* merge_units */
#undef strcmp /* merge_units */
#undef D_005065C0 /* merge_units */
static inline void merge_flush_func_002ACA00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002ACA00 */

/* merge_units: begin func_002ACB70 */
#pragma push /* merge_units */
#pragma cplusplus on
struct W_002ACB70 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void SetCount(int n, int a);
};
struct S_002ACB70 : W_002ACB70 {
    char pad4[0x48 - 4]; int f48; int f4C; int f50; unsigned int f54; char pad58[0x74 - 0x58];
    int f74; char pad78[0x7C - 0x78]; unsigned int f7C; char pad80[0xCC - 0x80];
    int fCC; char padD0[0x110 - 0xD0]; int count; char pad114[0x11C - 0x114]; void* p11C;
};
extern "C" {
namespace MissionListLobbyUpdateView {
extern "C" void GuiMissionList_UpdateSelectList(S_002ACB70* self);
}
void GuiArrayWidget_SetSelected(S_002ACB70* self, int a, int b);
int GuiArrayWidget_IsVisible(S_002ACB70* self, int a, unsigned int b);
void GuiArrayWidget_MakeVisible(S_002ACB70* self, int a, unsigned int b);
void SFOLobbyList_SetUpdateFlag(void* p, int a);
}
static inline void Upd_(S_002ACB70* s, int n) { s->SetCount(s->f48, n); }
#pragma opt_dead_assignments off
extern "C" int GuiMissionList_UpdateLobbyList(S_002ACB70* self)
{
    unsigned int old = 0;
    if (self->f54 > self->f7C)
        old = self->f54 - self->f7C;
    MissionListLobbyUpdateView::GuiMissionList_UpdateSelectList(self);
    Upd_(self, self->count);
    GuiArrayWidget_SetSelected(self, 0, self->fCC);
    if (self->f54 >= self->f7C) {
        unsigned int d = self->f54 - self->f7C;
        if (d != old) {
            int v;
            d -= old;
            v = d + self->f7C;
            int lim = self->f4C - self->f74;
            if (v >= lim)
                v = lim;
            if (v < 0)
                v = 0;
            self->f7C = v;
        }
    }
    if (!GuiArrayWidget_IsVisible(self, self->f50, self->f54))
        GuiArrayWidget_MakeVisible(self, self->f50, self->f54);
    if (self->p11C)
        SFOLobbyList_SetUpdateFlag(self->p11C, 0);
}



#pragma opt_dead_assignments reset
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002ACB70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002ACB70 */

/* merge_units: begin func_002ACC80 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: GuiMissionList.cc. Functions are named by address
 * until real names are known.
 */

#define GuiMissionList MissionListLobbyAttach
#include "GuiMissionList_types.h"
#undef GuiMissionList

#if 0 /* merge_units */
extern int GuiMissionList_UpdateLobbyList(GuiMissionList* self);
#endif /* merge_units */
#define GuiMissionList_UpdateLobbyList(a0) (GuiMissionList_UpdateLobbyList((void *)(a0))) /* merge_units */


/* Stores a1 at +0x11C, resets three selection indices to -1 and refreshes. */
int GuiMissionList_SetLobbyList(MissionListLobbyAttach* self, int a1) {
    self->unk11C = a1;
    self->unkCC = -1;
    self->unkC4 = -1;
    self->unkC0 = -1;
    return GuiMissionList_UpdateLobbyList(self);
}
#undef GuiMissionList_UpdateLobbyList /* merge_units */
static inline void merge_flush_func_002ACC80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002ACC80 */

/* merge_units: begin func_002ACCA0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern int GuiMissionList_UpdateLobbyList(int);
#endif /* merge_units */
#define GuiMissionList_UpdateLobbyList(a0) (GuiMissionList_UpdateLobbyList((void *)(a0))) /* merge_units */


extern int GuiWidget_onAdvanceTime(int, float);

void GuiMissionList_onAdvanceTime(int a0) {
    int s0, v0, v1;
    float f12;
    int cond;

    s0 = a0;
    v0 = GuiWidget_onAdvanceTime(a0, f12);
    v1 = *(int*)((char*)s0 + 284);
    cond = v1 == 0;
    if (cond) goto L002ACCD8;
    v1 = *(unsigned char*)((char*)v1 + 24);
    cond = v1 == 0;
    a0 = s0;
    if (cond) goto L002ACCD8;
    v0 = GuiMissionList_UpdateLobbyList(a0);
L002ACCD8:;
    goto ret;
ret:;
}
#undef GuiMissionList_UpdateLobbyList /* merge_units */
static inline void merge_flush_func_002ACCA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002ACCA0 */

/* merge_units: begin func_002ACCF0 */
#pragma push /* merge_units */
#define Screen MissionListAddScreen
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on
#pragma optimize_for_size on
#include "types.h"

struct Widget {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13();
    virtual int IsA(void* type); /* +0x58 */
};

typedef struct Screen {
    char pad[0x5C];
    int unk5C;            /* +0x5C */
    char pad60[0x90 - 0x60];
    const char* textE[6]; /* +0x90 */
    char padA8[0xB0 - 0xA8];
    Widget* child;        /* +0xB0 */
    char padB4[0xD0 - 0xB4];
    const char* textA[4]; /* +0xD0 */
    const char* textB[5]; /* +0xE0 */
    const char* textC[5]; /* +0xF4 */
} Screen;
extern int D_0048BC28;
extern char D_004ABAB0[];
extern char D_004AB9D0[]; /* fallback text */
/* key formats */
extern "C" void GuiArrayWidget_onAdd(Screen* self);
extern "C" Widget* GuiWidget_FindChild_charP(Screen* self, int id);
extern "C" int sprintf(char* buf, const char* fmt, ...);
extern "C" const char* nGlobalization_GetString_charP(const char* key);

/* Screen init: base init, caches the D_0048BC28 child (type D_004ABAB0) at +0xB0 and looks up the localized text tables (+0xD0/+0xE0/+0xF4/+0x90) from formatted keys. */
extern "C" void GuiMissionList_onAdd(Screen* self)
{
    char key1[0x20];
    char key2[0x20];
    char key3[0x20];
    char key4[0x10];
    Widget* child;
    GuiArrayWidget_onAdd(self);
    child = GuiWidget_FindChild_charP(self, D_0048BC28);
    if (!child || !child->IsA(D_004ABAB0))
    child = 0;
    self->child = child;
    {
    unsigned int i;
    Screen* p;
    for (i = 0, p = self; i < 4; i++, p = (Screen*)((char*)p + 4)) {
    sprintf(key1, "AgentStatus%d", i);
    p->textA[0] = nGlobalization_GetString_charP(key1);
    if (!p->textA[0])
    p->textA[0] = D_004AB9D0;
    }
    }
    {
    unsigned int i;
    Screen* p;
    for (i = 0, p = self; i < 5; i++, p = (Screen*)((char*)p + 4)) {
    sprintf(key2, "PingResult%d", i);
    p->textB[0] = nGlobalization_GetString_charP(key2);
    if (!p->textB[0])
    p->textB[0] = D_004AB9D0;
    }
    }
    {
    unsigned int i;
    Screen* p;
    for (i = 0, p = self; i < 5; i++, p = (Screen*)((char*)p + 4)) {
    sprintf(key3, "FilterType%d", i);
    p->textC[0] = nGlobalization_GetString_charP(key3);
    if (!p->textC[0])
    p->textC[0] = D_004AB9D0;
    }
    }
    {
    int i;
    Screen* p;
    for (i = 0, p = self; i < 6; i++, p = (Screen*)((char*)p + 4)) {
    sprintf(key4, "MisListHeader%d", i);
    p->textE[0] = nGlobalization_GetString_charP(key4);
    }
    }
    self->unk5C -= 4;
}
#undef Screen
static inline void merge_flush_func_002ACCF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002ACCF0 */

/* merge_units: begin func_002ACEA0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Probably GuiMissionList.cc: this constructor installs the GuiMissionList vtable
 * and sits just past that unit's known address range (0x002AAC60-0x002ACCF0).
 */

#include "types.h"
#include "loose02_types.h"


extern void* const GuiMissionList_vtable[];   /* GuiMissionList vtable */
extern Rel* std_vector_SelectElem_ctor(Rel* r);
extern GuiWidget* GuiArrayWidget_ctor(GuiWidget* self);

/* GuiMissionList constructor. */
GuiMissionListObj* GuiMissionList_ctor(GuiMissionListObj* self) {
    OwnedRel* items;

    GuiArrayWidget_ctor(&self->base);
    items = &self->items;
    self->base.vtable = ((char*)GuiMissionList_vtable);
    std_vector_SelectElem_ctor(&items->vec);
    items->owned = 1;
    self->unkA8 = 0;
    self->unkAC = 1;
    self->unkAD = 1;
    self->unkB0 = 0;
    self->unkB4 = 0;
    self->unkB5 = 0;
    self->unkB8 = -1;
    self->unk58 = 2;
    self->unk11C = 0;
    self->unkBC = 0;
    self->unkCC = -1;
    self->unkC4 = -1;
    self->unkC0 = -1;
    return self;
}
static inline void merge_flush_func_002ACEA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002ACEA0 */

/* merge_units: begin func_002ACF30 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "member_dtor_chain.h"

/* Deleting destructor that runs the member destructor. */
DEFINE_MEMBER_DTOR_CHAIN(cArray_SelectElem_dtor, std_vector_deleter_SelectElem_dtor_void_2)
static inline void merge_flush_func_002ACF30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002ACF30 */

/* merge_units: begin func_002ACFA0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "nested_null_dtor.h"

/* Deleting destructor around an out-of-line base destructor. */
extern "C" void* std_vector_deleter_SelectElem_dtor_void_2(void* self, short deleteFlag);
DEFINE_NESTED_NULL_DTOR2_DECLARED_BASE(std_vector_SelectElem_dtor, std_vector_deleter_SelectElem_dtor_void_2)
static inline void merge_flush_func_002ACFA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002ACFA0 */

/* merge_units: begin func_002AD000 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_member_base_dtor.h"

/* Derived destructor: member, then base, optionally delete. */
DEFINE_VTABLE_MEMBER_BASE_DTOR(GuiArrayWidget_dtor, GuiArrayWidget_vtable, 0x60, std_vector_imp_dtor_13A040, GuiWidget_dtor)
static inline void merge_flush_func_002AD000(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002AD000 */

/* merge_units: begin func_002AD080 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


Rel* std_vector_SelectElem_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
static inline void merge_flush_func_002AD080(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002AD080 */

/* merge_units: begin func_002AD0A0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "direct_base_dtor.h"

/* Deleting destructor that runs the base destructor. */
DEFINE_DIRECT_BASE_DTOR(std_vector_imp_SelectElem_dtor, std_vector_deleter_SelectElem_dtor_void_2)
static inline void merge_flush_func_002AD0A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002AD0A0 */

/* merge_units: begin String_Dtor_8 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "stream_string_dtor.h"

/* Destroy a string holder: free heap storage, optionally delete. */
DEFINE_STREAM_STRING_DTOR(String_Dtor_8)
static inline void merge_flush_String_Dtor_8(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end String_Dtor_8 */

/* merge_units: begin func_002AD1F0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "tstr_types.h"
#define DEFINE_VIF_UF(name, T, maxN, halfN, errSym, allocFile, allocLine, swapFn, freeFile, freeLine) \
    struct name##_V { unsigned int cap; unsigned int count; T* data; };       \
    static inline void name##_Construct(T* p, const T* src)                   \
    {                                                                         \
        if (p)                                                                \
            *p = *src;                                                        \
    }                                                                         \
    extern "C" {                                                              \
    extern char errSym[];                                                     \
    extern char allocFile[];                                                  \
    void swapFn(name##_V* a, name##_V* b);                                          \
    extern char freeFile[];                                         \
    }                                                                         \
    extern "C" void name(name##_V* v, T* pos, unsigned int n, const T* value)\
    {                                                                           \
        if (n == 0)                                                             \
            return;                                                             \
        if (n > (maxN) || v->count > (maxN) - n) {                          \
            Libc_Fprintf(_impure_ptr->stream, errSym);                          \
            Libc_Abort();                                                    \
        }                                                                       \
        if (v->count + n <= v->cap) {                                           \
            T* end = v->data + v->count;                                   \
            unsigned int after = end - pos;                                     \
            if (after < n) {                                                    \
                T* p = end;                                                \
                for (; after < n; n--) {                                        \
                    name##_Construct(p, value);                                     \
                    p++;                                                        \
                    v->count++;                                                 \
                }                                                               \
                for (T* q = pos; q < end; q++, p++) {                      \
                    name##_Construct(p, q);                                         \
                    v->count++;                                                 \
                }                                                               \
            } else {                                                            \
                T* src = end - n;                                          \
                T* dst = end;                                              \
                for (; src < end; src++, dst++) {                               \
                    name##_Construct(dst, src);                                     \
                    v->count++;                                                 \
                }                                                               \
                if (end - (after - n) <= value && value < end)                  \
                    value += n;                                                 \
                T* last = pos + (after - n);                               \
                T* d = end;                                                \
                while (pos < last) {                                            \
                    --last;                                                     \
                    --d;                                                        \
                    d->w = last->w;                                               \
                }                                                               \
            }                                                                   \
            if (n) do {                                                         \
                pos->w = value->w;                                                \
                --n;                                                            \
                ++pos;                                                          \
            } while (n);                                                        \
        } else {                                                                \
            name##_V tmp;                                                          \
            T* dst;                                                        \
            unsigned int newCap;                                                \
            T** tdata;                                                     \
            T* src;                                                        \
            unsigned int* tcount;                                               \
            T* srcEnd;                                                     \
            unsigned int need;                                                  \
            tcount = &tmp.count;                                                \
            tdata = &tmp.data;                                                  \
            tmp.cap = 0;                                                        \
            *tcount = 0;                                                        \
            *tdata = 0;                                                         \
            need = v->count + n;                                                \
            newCap = v->cap ? v->cap : 1;                                       \
            while (need > newCap) {                                             \
                if (newCap < (halfN))                                          \
                    newCap *= 2;                                                \
                else                                                            \
                    newCap = (maxN);                                          \
            }                                                                   \
            *tdata = (T*)TStr_Alloc(newCap * sizeof(T), allocFile, allocLine);     \
            tmp.cap = newCap;                                                   \
            src = v->data;                                                      \
            srcEnd = src + v->count;                                            \
            dst = *tdata;                                                       \
            for (; src < pos; src++, dst++) {                                   \
                name##_Construct(dst, src);                                         \
                (*tcount)++;                                                    \
            }                                                                   \
            for (; n; n--, dst++) {                                             \
                name##_Construct(dst, value);                                       \
                (*tcount)++;                                                    \
            }                                                                   \
            for (; src < srcEnd; src++, dst++) {                                \
                name##_Construct(dst, src);                                         \
                (*tcount)++;                                                    \
            }                                                                   \
            swapFn(&tmp, v);                                                    \
            *tcount = 0; { T* fp_ = tmp.data; if (fp_) { if (fp_) TStr_Free((char*)fp_, freeFile, freeLine); } } \
        }                                                                       \
    }


union E_002AD1F0 { struct { int a, b, c; } w; struct { char b[12]; } c; };
extern "C" { char D_004ABA20[] = "vector::insert length error\n"; }
DEFINE_VIF_UF(std_vector_imp_SelectElem_insert, E_002AD1F0, 0x800000, 0x400000, D_004ABA20, D_004ABA70, 0x5C, std_swap_vectordeleterR_vectordeleterR_25, D_004ABA60, 0x64)
static inline void merge_flush_func_002AD1F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002AD1F0 */
