/*
 * SFOGame/Source/GuiQuickChat: 13 files, 002B0E80-002B1B30
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_002B0E80 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

char D_004ABF40[] = "GuiQuickChat";   /* "GuiQuickChat" */

/* Class name getter: "GuiQuickChat". */
char* GuiQuickChat_GetClassName(void) {
    return D_004ABF40;
}
static inline void merge_flush_func_002B0E80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002B0E80 */

/* merge_units: begin func_002B0E90 */
#pragma push /* merge_units */
extern int strcmp(const char*, const char*);

/* Returns whether the lookup of "GuiQuickChat" yields null. */
int GuiQuickChat_IsClass(void* self, const char* name) {
    return strcmp("GuiQuickChat", name) == 0;
}
static inline void merge_flush_func_002B0E90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002B0E90 */

/* merge_units: begin func_002B0EC0 */
#pragma push /* merge_units */
#include "loose02_types.h"

extern void* cGOBJ_SOBJ_convert(void* obj);
#if 0 /* merge_units */
extern int Global_SetLocation(void* obj, int location);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Hum_2B0F00; /* merge_units */
#pragma pop /* merge_units */
void Global_SetLocation(struct Hum_2B0F00* h, int key); /* merge_units */
#define Global_SetLocation(a0, a1) (Global_SetLocation((void *)(a0), (a1))) /* merge_units */




/* Script native: SetLocation(object, location). */
int Script_SetLocation(ScriptArg* args) {
    int loc[1];

    loc[0] = args[1].i;
    Global_SetLocation(cGOBJ_SOBJ_convert(args[0].p), STACK_COPY(loc));
    return 0;
}
#undef Global_SetLocation /* merge_units */
static inline void merge_flush_func_002B0EC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002B0EC0 */

/* merge_units: begin func_002B0F00 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vslot_pad.h"
struct Ctl_2B0F00 { VPAD16(a) VPAD2(b) VPAD1(c) virtual unsigned char IsPlayer(); };
struct Hum_2B0F00 { char pad[0xC]; unsigned int flags; char pad10[0x48]; Ctl_2B0F00* ctl; };
struct Msg_2B0F00 { void* vtable; char base[0x1C]; unsigned char b20; char pad21[3]; int f24; int f28; };
extern "C" {
extern unsigned char cDME_m_bIsMultiplayer;
extern char gGameSystem[];
extern char cNetQuickChatMsg_m_Name[];
extern char cNetQuickChatMsg_vtable[];
extern char cNetMsg_vtable[];
int nGlobalization_GetStringIndex(int key);
void cGameSystem_SetClientPlayerLocation(void* list, int id, int key);
#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR(Msg_2B0F00* m, void* type);
#endif /* merge_units */
void cMessage_ctor_cMessageNameR(void* msg, void* type); /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) (cMessage_ctor_cMessageNameR((void *)(a0), (a1))) /* merge_units */


#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(Msg_2B0F00* m, Hum_2B0F00* h, int a);
#endif /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(void* msg, void* target, int immediate); /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) (QueueMessage_cMessageR_cSystemP_int((void *)(a0), (void *)(a1), (a2))) /* merge_units */


void* cMessage_dtor(void* m, short flags);

}
static inline unsigned char IsPlayer_2B0F00(Hum_2B0F00* h) { unsigned char r = 0; if (h->ctl && h->ctl->IsPlayer()) r = 1; return r; }
static inline int LocalId_2B0F00(Hum_2B0F00* h) { int id; if (cDME_m_bIsMultiplayer) { if (IsPlayer_2B0F00(h)) id = ((h->flags & 0x7F000000) >> 24) - 1; else id = -1; } else id = 0; return id; }
extern "C" void Global_SetLocation(Hum_2B0F00* h, int key)
{
    if (!h || LocalId_2B0F00(h) < 0 || LocalId_2B0F00(h) >= 4)
        return;
    key = nGlobalization_GetStringIndex(key);
    cGameSystem_SetClientPlayerLocation(gGameSystem, LocalId_2B0F00(h), key);
    if (cDME_m_bIsMultiplayer) {
        Msg_2B0F00 m;
        cMessage_ctor_cMessageNameR(&m, cNetQuickChatMsg_m_Name);
        m.vtable = cNetQuickChatMsg_vtable;
        m.f24 = -1;
        m.b20 = 8;
        m.f28 = key;
        QueueMessage_cMessageR_cSystemP_int(&m, h, 0);
        m.vtable = cNetMsg_vtable;
        cMessage_dtor(&m, 0);
    }
}
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
static inline void merge_flush_func_002B0F00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002B0F00 */

/* merge_units: begin func_002B1120 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable2_base_dtor.h"

/* Two-level destructor: restore vtables, run base destructor, optionally delete. */
DEFINE_VTABLE2_BASE_DTOR(cNetQuickChatMsg_dtor, cNetQuickChatMsg_vtable, cNetMsg_vtable, cMessage_dtor)
static inline void merge_flush_func_002B1120(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002B1120 */

/* merge_units: begin func_002B1190 */
#pragma push /* merge_units */
extern char D_004ABEB8[];
extern char D_004ABEC8[];
extern char D_004ABED0[];
extern char D_00587C90[];
extern char* g_Hud;
extern int sprintf(char* buf, const char* fmt, ...);
extern char* nGlobalization_GetString_charP(char* key);
extern char* nGlobalization_GetString_int(int id);
extern char* nGlobalization_GetStringTag(int id);
#if 0 /* merge_units */
extern void Libc_Strcpy(char* d, const char* s);
#endif /* merge_units */
char* Libc_Strcpy(char*, const char*); /* merge_units */
#define Libc_Strcpy(a0, a1) ((void)Libc_Strcpy((a0), (a1))) /* merge_units */


extern void cInfoBar_AddMessage(void* list, char* text, void* a, int b, int c);
#pragma opt_propagation off
void GuiQuickChat_HandleMessage(int a, int b, int id)
{
    char name[0x20];
    char key[0x20];
    char out[0x200];
    char* fmt;
    char* txt;
    char* p;
    char* np = name;
    np[0] = 0;
    key[0] = 0;
    sprintf(key, D_004ABEB8, 0x1E, a, b);
    fmt = nGlobalization_GetString_charP(key);
    txt = 0;
    if (id > 0)
        txt = nGlobalization_GetString_int(id);
    p = nGlobalization_GetStringTag(id);
    if (p)
        Libc_Strcpy(np, p);
    sprintf(out, D_004ABEC8, fmt, txt ? txt : D_004ABED0);
    cInfoBar_AddMessage(g_Hud + 0x100, out, D_00587C90, 1, 0);
}


#pragma opt_propagation reset
#undef Libc_Strcpy /* merge_units */
static inline void merge_flush_func_002B1190(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002B1190 */

/* merge_units: begin func_002B1280 */
#pragma push /* merge_units */
#pragma cplusplus on
class C_2B1280 { public: VPAD16(a) VPAD2(b) VPAD1(c) virtual int IsLocal(); };
struct O_2B1280 { char pad[0xC]; unsigned int id; char pad10[0x48]; C_2B1280* ctl; };
struct G_2B1280 { char pad[0x30]; O_2B1280* obj; };
extern "C" { 
#if 0 /* merge_units */
extern G_2B1280* g_LocalPlayer;
#endif /* merge_units */
extern char g_LocalPlayer []; /* merge_units */
#define g_LocalPlayer (*(G_2B1280 **)&g_LocalPlayer) /* merge_units */

int cGameSystem_GetClientPlayerLocation(void* list, int idx); }
static inline unsigned char Has_2B1280(O_2B1280* o)
{
    unsigned char r = 0;
    if (o->ctl && o->ctl->IsLocal()) r = 1;
    return r;
}
/* Looks up the local player's entry for the current object (-1 when there is none). */
extern "C" int GuiQuickChat_GetLocationID(void)
{
    if (g_LocalPlayer && g_LocalPlayer->obj) {
        O_2B1280* o = g_LocalPlayer->obj;
        int idx;
        if (cDME_m_bIsMultiplayer) {
            if (Has_2B1280(o)) idx = ((o->id & 0x7F000000) >> 24) - 1;
            else idx = -1;
        } else {
            idx = 0;
        }
        return cGameSystem_GetClientPlayerLocation(gGameSystem, idx);
    }
    return -1;
}
#undef g_LocalPlayer /* merge_units */
static inline void merge_flush_func_002B1280(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002B1280 */

/* merge_units: begin func_002B1350 */
#pragma push /* merge_units */
#pragma push
// Preserve the retail register allocation across the two navigation paths.
#pragma opt_dead_assignments off
#pragma inline_depth(8)
#pragma cplusplus on
#include "cmessage.h"
struct EventMessage { CMSG_HEADER; int value; int agent; };
#include "gui_grid_types.h"
typedef GuiGridInput Input;
struct Screen { char pad0[0x14]; unsigned short unk14; char pad16[0x32]; int unk48; void* unk4C; };struct Interface { VPAD16(a) VPAD2(b) VPAD1(c) virtual int Valid(); };
struct Entity { char pad0[0xC]; unsigned int unkC; char pad10[0x48]; Interface* unk58; };
struct State { char pad0[0x30]; Entity* unk30; };
extern "C" {
    void* Gui_Canvas();
    
#if 0 /* merge_units */
char* nGlobalization_GetString_int(int);
#endif /* merge_units */
#define nGlobalization_GetString_int(a0) (nGlobalization_GetString_int((a0))) /* merge_units */


    
#if 0 /* merge_units */
char* nGlobalization_GetString_charP(char*);
#endif /* merge_units */
#define nGlobalization_GetString_charP(a0) (nGlobalization_GetString_charP((a0))) /* merge_units */


    void cInfoBar_AddMessage(void*,char*,void*,int,int=0);
    char* Libc_Strcpy(char*, const char*);
    
#if 0 /* merge_units */
int cGameSystem_GetClientPlayerLocation(void*,int);
#endif /* merge_units */
#define cGameSystem_GetClientPlayerLocation(a0, a1) (cGameSystem_GetClientPlayerLocation((a0), (a1))) /* merge_units */


    void cHud_DeactivateQuickChat(void*);
    
#if 0 /* merge_units */
char* nGlobalization_GetStringTag(int);
#endif /* merge_units */
#define nGlobalization_GetStringTag(a0) (nGlobalization_GetStringTag((a0))) /* merge_units */


    void GuiTextWidget_SetText(void*,char*,int);
    void GuiWidget_SendMessage(void*,void*,int,int,int=0);
    int sprintf(char*,const char*,...);
    
#if 0 /* merge_units */
extern unsigned char chatMenus[];
#endif /* merge_units */
extern char chatMenus []; /* merge_units */
#define chatMenus ((unsigned char*)&chatMenus) /* merge_units */


    extern char D_0048BD14[],D_004ABEB8[],D_004ABEC8[],D_004ABED0[],D_004ABED8[],D_004ABEE8[],D_004ABEF8[],cNetMsg_vtable[],cNetQuickChatMsg_vtable[],gGameSystem[],cNetQuickChatMsg_m_Name[],D_00587C90[];
    
#if 0 /* merge_units */
extern State* g_LocalPlayer;
#endif /* merge_units */
#define g_LocalPlayer (*(State **)&g_LocalPlayer) /* merge_units */


}
static inline unsigned char B13Has(Entity* e) {
    unsigned char ok=0;
    if(e->unk58 && e->unk58->Valid()) ok=1;
    return ok;
}
static inline int B13Index(Entity* e) {
    int idx;
    if(cDME_m_bIsMultiplayer) {
        if(B13Has(e)) idx=((e->unkC & 0x7F000000)>>24)-1;
        else idx=-1;
    } else idx=0;
    return idx;
}
static inline int B13Player() {
    if(g_LocalPlayer && g_LocalPlayer->unk30) {
        Entity* e=g_LocalPlayer->unk30;
        return cGameSystem_GetClientPlayerLocation(gGameSystem,B13Index(e));
    }
    return -1;
}
#pragma push
// Materialize each comparison as an integer short-circuit result.
#pragma bool off
static inline int InputOk(Input*p){return p->type==1 && p->device==0 && p->action==0;}
#pragma pop
extern "C" int GuiQuickChat_onInput(Screen* arg0, Input* arg1) {
    EventMessage msg;
    char sp2D0[32];
    char sp2B0[32];
    char sp290[32];
    char sp90[512];
    int var_s2;
    char* temp_s6;
    Screen* var_s1;
    int var_s2_3;
    int var_s4;
    unsigned short temp_v1;
    char *var_s3_2;
    int temp_a0;
    int var_s2_2;
    int temp_v1_2;
    int var_s0;
    State* temp_s1;
    int temp_s0_2;
    char* temp_v0_2;
    char* savedName;
    int temp_a2;
    unsigned char *temp_v1_3;
    void** slot;
    int var_s0_2;
    Entity* temp_s2;
    int temp_s0;

    if (InputOk(arg1)) {
        temp_v1 = arg1->button;
        var_s4 = -1;
        if (temp_v1 == 0x1000) {
            var_s4 = 0;
        }
        if (temp_v1 == 0x4000) {
            var_s4 = 1;
        }
        if (temp_v1 == 0x8000) {
            var_s4 = 2;
        }
        if (temp_v1 == 0x2000) {
            var_s4 = 3;
        }
        if (var_s4 != -1) {
            temp_v1_2 = arg0->unk48 * 0x14;
            if (*(chatMenus + temp_v1_2) != 0) {
                temp_a0 = var_s4 * 4;
                arg0->unk48 = (int) *(int*)(temp_a0 + (D_0048BD14 + temp_v1_2));
                slot = &((Screen*)(temp_a0 + (int)arg0))->unk4C;
                GuiWidget_SendMessage(arg0, *slot, 6, (int)D_004ABED8);
                GuiWidget_SendMessage(*slot, Gui_Canvas(), 0x10, 0);
                var_s2 = 0;
                var_s1 = arg0;
                var_s0 = 0;
                do {
                    if (var_s1->unk4C != 0) {
                        temp_v1_3 = chatMenus + (arg0->unk48 * 0x14);
                        if (*temp_v1_3 != 0) {
                            sprintf(sp2D0, D_004ABEE8, *(int*)(temp_v1_3 + var_s0 + 4));
                        } else {
                            sprintf(sp2D0, D_004ABEF8, *(int*)(temp_v1_3 + var_s0 + 4));
                        }
                        GuiTextWidget_SetText(var_s1->unk4C, nGlobalization_GetString_charP(sp2D0), 0);
                    }
                    var_s2 += 1;
                    var_s1 = (Screen*)((char*)var_s1+4);
                    var_s0 += 4;
                } while (var_s2 < 4);
            } else {
                temp_s1 = g_LocalPlayer;
                if (temp_s1 != 0) {
                    temp_s2 = temp_s1->unk30;
                    var_s0_2=1;
                    if(temp_s2) var_s0_2=B13Index(temp_s2)+1;
                    var_s2_2=B13Player();
                    temp_s0 = var_s4 * 4;
                    int row=*(int*)(temp_s0 + (D_0048BD14 + (arg0->unk48 * 0x14)));
                    savedName=sp2B0;
                    *(char*)(int)savedName = 0;
                    sp290[0] = 0;
                    sprintf(sp290, D_004ABEB8, 0x1E, row, var_s0_2);
                    temp_s6 = nGlobalization_GetString_charP(sp290);
                    var_s3_2 = 0;
                    if (var_s2_2 > 0) {
                        var_s3_2 = nGlobalization_GetString_int(var_s2_2);
                    }
                    temp_v0_2 = nGlobalization_GetStringTag(var_s2_2);
                    if (temp_v0_2 != 0) {
                        Libc_Strcpy(savedName, temp_v0_2);
                    }
                    var_s3_2=var_s3_2 ? var_s3_2 : D_004ABED0;
                    sprintf(sp90, D_004ABEC8, temp_s6, var_s3_2);
                    cInfoBar_AddMessage(g_Hud + 0x100, sp90, D_00587C90, 1);
                    if (cDME_m_bIsMultiplayer != 0) {
                        var_s2_3=B13Player();
                        temp_a2 = arg0->unk48;
                        temp_s0_2 = *(int*)(temp_s0 + (D_0048BD14 + (temp_a2 * 0x14)));
                        cMessage_ctor_cMessageNameR(&msg, cNetQuickChatMsg_m_Name);
                        msg.value = temp_s0_2;
                        msg.vtable = cNetQuickChatMsg_vtable;
                        msg.agent = var_s2_3;
                        msg.kind = 4;
                        QueueMessage_cMessageR_cSystemP_int(&msg, temp_s1->unk30, 0);
                        msg.vtable = cNetMsg_vtable;
                        cMessage_dtor(&msg, 0);
                    }
                }
                GuiWidget_SendMessage(((Screen*)((var_s4<<2)+(int)arg0))->unk4C, Gui_Canvas(), 0x10, 1);
                if (g_Hud != 0) {
                    cHud_DeactivateQuickChat(g_Hud);
                } else {
                    arg0->unk14 = (unsigned short) (arg0->unk14 & 0xFFFD);
                }
            }
            return 1;
        }
        if (temp_v1 == 0x10) {
            GuiWidget_SendMessage(arg0, Gui_Canvas(), 0x10, 1);
            if (g_Hud != 0) {
                cHud_DeactivateQuickChat(g_Hud);
            } else {
                arg0->unk14 = (unsigned short) (arg0->unk14 & 0xFFFD);
            }
            return 1;
        }
        goto block_80;
    }
block_80:
    return 0;
}

#pragma pop
#undef nGlobalization_GetString_int /* merge_units */
#undef nGlobalization_GetString_charP /* merge_units */
#undef cGameSystem_GetClientPlayerLocation /* merge_units */
#undef nGlobalization_GetStringTag /* merge_units */
#undef chatMenus /* merge_units */
#undef g_LocalPlayer /* merge_units */
static inline void merge_flush_func_002B1350(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002B1350 */

/* merge_units: begin func_002B1970 */
#pragma push /* merge_units */
#define nGlobalization_GetString_charP(a0) (nGlobalization_GetString_charP((a0))) /* merge_units */
typedef struct Row2B1970 { unsigned char flag; char p1[3]; int vals[4]; } Row2B1970;
typedef struct S2B1970 { char p0[0x48]; int sel; void* labels[4]; } S2B1970;
#if 0 /* merge_units */
extern Row2B1970 chatMenus[];
#endif /* merge_units */
#define chatMenus ((Row2B1970*)&chatMenus) /* merge_units */



extern char D_004ABEE8[];
extern char D_004ABEF8[];

#if 0 /* merge_units */
extern void GuiTextWidget_SetText(void* w, char* text, int flags);
#endif /* merge_units */
#define GuiTextWidget_SetText(a0, a1, a2) (GuiTextWidget_SetText((a0), (a1), (a2))) /* merge_units */



/* Resets the selection and relabels the four value buttons from the table row. */
void GuiQuickChat_Reset(S2B1970* s)
{
    int i;
    s->sel = 0;
    for (i = 0; i < 4; i++) {
        if (s->labels[i]) {
            char buf[0x20];
            Row2B1970* r = &chatMenus[s->sel];
            if (r->flag) sprintf(buf, D_004ABEE8, r->vals[i]);
            else sprintf(buf, D_004ABEF8, r->vals[i]);
            GuiTextWidget_SetText(s->labels[i], nGlobalization_GetString_charP(buf), 0);
        }
    }
}
#undef nGlobalization_GetString_charP /* merge_units */
#undef chatMenus /* merge_units */
#undef GuiTextWidget_SetText /* merge_units */
static inline void merge_flush_func_002B1970(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002B1970 */

/* merge_units: begin func_002B1A50 */
#pragma push /* merge_units */
#define nGlobalization_GetString_charP(a0) (nGlobalization_GetString_charP((a0))) /* merge_units */
typedef struct Row2B1A50 { unsigned char flag; char p1[3]; int vals[4]; } Row2B1A50;
typedef struct S2B1A50 { char p0[0x48]; int sel; void* labels[4]; } S2B1A50;
#if 0 /* merge_units */
extern Row2B1A50 chatMenus[];
#endif /* merge_units */
#define chatMenus ((Row2B1A50*)&chatMenus) /* merge_units */



#if 0 /* merge_units */
extern void GuiTextWidget_SetText(void* w, char* text, int flags);
#endif /* merge_units */
#define GuiTextWidget_SetText(a0, a1, a2) (GuiTextWidget_SetText((a0), (a1), (a2))) /* merge_units */



/* Relabels the four value buttons from the table row. */
void GuiQuickChat_UpdateDirText(S2B1A50* s)
{
    int i;
    for (i = 0; i < 4; i++) {
        if (s->labels[i]) {
            char buf[0x20];
            Row2B1A50* r = &chatMenus[s->sel];
            if (r->flag) sprintf(buf, D_004ABEE8, r->vals[i]);
            else sprintf(buf, D_004ABEF8, r->vals[i]);
            GuiTextWidget_SetText(s->labels[i], nGlobalization_GetString_charP(buf), 0);
        }
    }
}
#undef nGlobalization_GetString_charP /* merge_units */
#undef chatMenus /* merge_units */
#undef GuiTextWidget_SetText /* merge_units */
static inline void merge_flush_func_002B1A50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002B1A50 */

/* merge_units: begin func_002B1B30 */
#pragma push /* merge_units */
typedef struct Slot { char pad[0x4C]; int id; } Slot;
extern int GuiWidget_FindChild_charP(void* self, const char* name);
extern void GuiWidget_onAdd(void* self);

/* Looks up four numbered children by name into the ids at +0x4C, then finishes setup. */
void GuiQuickChat_onAdd(void* self)
{
    char buf[0x20];
    int i;
    Slot* slot;
    for (i = 0, slot = (Slot*)self; i < 4; i++) {
        sprintf(buf, "dpad%d", i);
        slot->id = GuiWidget_FindChild_charP(self, buf);
        slot = (Slot*)((int*)slot + 1);
    }
    GuiWidget_onAdd(self);
}
static inline void merge_flush_func_002B1B30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002B1B30 */

/* merge_units: begin func_002B1BB0 */
#pragma push /* merge_units */
extern char GuiQuickChat_vtable[];   /* GuiQuickChat vtable */
#if 0 /* merge_units */
extern void GuiWidget_ctor(GuiWidget* self);
#endif /* merge_units */
void GuiWidget_ctor(void* self); /* merge_units */
#define GuiWidget_ctor(a0) (GuiWidget_ctor((void *)(a0))) /* merge_units */



/* GuiQuickChat constructor. */
GuiQuickChat* GuiQuickChat_ctor(GuiQuickChat* self) {
    GuiWidget_ctor(&self->base);
    self->base.vtable = GuiQuickChat_vtable;
    self->unk48 = 0;
    return self;
}
#undef GuiWidget_ctor /* merge_units */
static inline void merge_flush_func_002B1BB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002B1BB0 */

/* merge_units: begin func_002B1BF0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_new_init.h"

/* Factory: allocate, run the base constructor, set the vtable and members. */
extern "C" { char D_004ABF30[] = "guiWidget.hh"; }
DEFINE_GUARDED_NEW_VT_INIT(ConcreteWidgetClassRep_GuiQuickChat_Create, 0x5C, D_004ABF30, GuiWidget_ctor, GuiQuickChat_vtable,
                           GN_W(0x48, 0))
static inline void merge_flush_func_002B1BF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002B1BF0 */
