/*
 * SFOGame/Source/GuiMissionList: 9 files, 002AAC60-002AAD10
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_002AAC60 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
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

extern void GuiMissionList_onElementGainFocus();
extern void GuiMissionList_onAdvanceTime();
extern void GuiMissionList_onAdd();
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
extern void * const D_004DDB80[];
extern char D_004E0D20[];
extern void std_vector_deleter_SelectElem_dtor_void_2(void* p, int f);
extern void* cArray_int_dtor(void* p, short f);
extern void* GuiWidget_dtor(void* p, short f);
extern void operator_delete(void* p);
static inline void C2AAC60(void* p) { if (p) std_vector_deleter_SelectElem_dtor_void_2(p, 0); }
static inline void B2AAC60(void* p) { if (p) C2AAC60(p); }
static inline void A2AAC60(void* p) { if (p) B2AAC60(p); }
static inline void Base2AAC60(O2AAC60* p)
{
    if (p) {
        p->vt = D_004E0D20;
        cArray_int_dtor(p->m60, -1);
        GuiWidget_dtor(p, 0);
    }
}
O2AAC60* GuiMissionList_dtor(O2AAC60* self, short del)
{
    if (self) {
        self->vt = ((char*)D_004DDB80);
        A2AAC60(self->m10C);
        Base2AAC60(self);
        if (del > 0)
            operator_delete(self);
    }
    return self;
}
void * const D_004DDB80[30] = { (void*)0x0, (void*)0x0, (void*)GuiMissionList_dtor, (void*)GuiMissionList_onAdd, (void*)GuiWidget_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiMissionList_Wake, (void*)GuiMissionList_onSleep, (void*)GuiArrayWidget_onGainFocus, (void*)GuiArrayWidget_onLoseFocus, (void*)GuiArrayWidget_onInput, (void*)GuiArrayWidget_onRender, (void*)GuiWidget_onAction, (void*)GuiMissionList_onAdvanceTime, (void*)GuiWidget_onMessage, (void*)GuiWidget_Load, (void*)GuiWidget_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiMissionList_GetClassName, (void*)GuiMissionList_IsClass, (void*)GuiArrayWidget_SetSize, (void*)GuiArrayWidget_onColumnRender, (void*)GuiMissionList_onRowRender, (void*)GuiMissionList_onElementRender, (void*)GuiMissionList_onElementGainFocus, (void*)GuiArrayWidget_onElementLoseFocus, (void*)0x0 };
static inline void merge_flush_func_002AAC60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002AAC60 */

/* merge_units: begin func_002AAD00 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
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
#pragma dont_reuse_strings on /* merge_units */
#include "region.h"
extern int strcmp(const char*, const char*);
/* Returns whether the test on the global object fails. */
int GuiMissionList_IsClass(void* self, const char* name) { return strcmp("GuiMissionList", name) == 0; }
static inline void merge_flush_func_002AAD10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002AAD10 */

/* merge_units: begin func_002AAD40 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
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
AgentElem* SFOLobbyList_GetSlot(void*,int);
void cTextArea_SetColor(TextArea*,void*);
#if 0 /* merge_units */
void cTextArea_SetText(TextArea*,const char*);
#endif /* merge_units */
void cTextArea_SetText(void*, void*); /* merge_units */
namespace mu_func_002AAD40 { extern "C" void cTextArea_SetText(TextArea*,const char*); } /* merge_units */
#define cTextArea_SetText mu_func_002AAD40::cTextArea_SetText /* merge_units */


void TextObj_Draw(TextArea*);
char* Libc_Strcpy(char*,const char*);
int sprintf(char*,const char*,...);
char* nGlobalization_GetString_int(int);
void* cDME_GetLobby(void);
int SFOLobby_FindAgentInfo(void*,int,AgentStats*);
extern char g_Video[];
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
extern RankArray g_RankRows;
extern char D_004AB980[];
#if REGION_PAL || REGION_KOR
void globalization_Utf8ToLocal_charP(char*);
#endif
}
struct Render { char pad[0xA80]; Mat mtx[20]; };
static inline Mat* MtxAt(int i) { return &((Render*)g_Video)->mtx[i]; }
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
                    RankArray& ranks=g_RankRows;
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
#undef cTextArea_SetText /* merge_units */
#undef D_00538C68 /* merge_units */
#undef GuiMissionList_onElementRender /* merge_units */
static inline void merge_flush_func_002AAD40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002AAD40 */

/* merge_units: begin func_002AB2A0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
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

#define RS_002AB2A0 ((Rs_002AB2A0*)g_Video)
#define SLOT_002AB2A0(i) ((Slot_002AB2A0*)(g_Video + 0x1F0 + (i) * 0x110))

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
    XLib_NextBatchVert(g_Video);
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
    XLib_NewStrip(g_Video);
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
        XLib_DrawStrip(g_Video);
    } else {
        Begin_002AB2A0();
        Emit_002AB2A0(&p[0], col);
        Emit_002AB2A0(&p[2], col);
        Emit_002AB2A0(&p[3], col);
        Emit_002AB2A0(&p[1], col);
        Emit_002AB2A0(&p[0], col);
        XLib_DrawLines(g_Video);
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
#pragma dont_reuse_strings on /* merge_units */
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
#pragma dont_reuse_strings on /* merge_units */
#pragma push
#pragma cplusplus on
#include "alloc_guard.h"
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
int cMemMan_Deallocate();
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
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
typedef struct C2AB { char pad[0x10]; unsigned char b10; unsigned char b11; unsigned char b12; char pad2[0x45]; unsigned char b58; } C2AB;
typedef struct B2AB { char pad[0x90]; C2AB* f90; } B2AB;
typedef struct L2AB { char pad[0x2480]; int f2480; } L2AB;
typedef struct W2AB { char pad[0x3C]; float f3c; float f40; char pad2[0x64]; C2AB* fa8; char p[4]; B2AB* fb0; char p2[8]; unsigned char bbc; char p3[3]; int fc0; int fc4; char p4[4]; int fcc; char p5[0x50]; int f120; } W2AB;
extern "C" {
extern void GuiArrayWidget_onWake(W2AB*);
extern void* cMemMan_Allocate(int, int, char*, int);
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


extern int func_0044FA40(L2AB*);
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
    w->bbc = l != 0 && func_0044FA40(l) != 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cTextArea_SetText /* merge_units */
#undef cDME_GetLobby /* merge_units */
static inline void merge_flush_func_002ABD50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002ABD50 */

/* merge_units: begin func_002ABF00 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct ObjAD {
    char pad[0xAD];
    unsigned char mode;
    char pad2[0xC0 - 0xAE];
    int unkC0;
    int unkC4;
    char pad3[4];
    int unkCC;
} ObjAD;

extern void GuiMissionList_UpdateSelectList(ObjAD*);

/* Changes the mode byte; on change resets three cached indices and refreshes. */
void GuiMissionList_SetSelectMode(ObjAD* o, unsigned char mode) {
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
