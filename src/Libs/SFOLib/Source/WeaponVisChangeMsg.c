/*
 * Libs/SFOLib/Source/WeaponVisChangeMsg: 13 files, 0043FA40-0043FE20
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0043FA40 */
#pragma push /* merge_units */
#include "region.h"

#pragma cplusplus on
#include "types.h"
#include "alloc_guard.h"
extern "C" {
void* cMemMan_Allocate(int pool, int size, char* file, int line);
extern char D_004DFD80[];
extern char D_004E1140[];
}
struct M1EEDC0 { void* vtable; int w4, w8, wC, w10, w14, w18, w1C; char b20; int w24; };
/* Clones a weapon visibility change message. */
extern "C" M1EEDC0* cWeaponVisChangeMsg_Clone(M1EEDC0* self)
{
    M1EEDC0* p;
    {
        AllocGuard guard;
        p = (M1EEDC0*)cMemMan_Allocate(0, 0x28, "WeaponVisChangeMsg.hh", 0xA);
    }
    if (p) {
        p->vtable = D_004DFD80;
        p->w4 = self->w4;
        p->w8 = self->w8;
        p->wC = self->wC;
        p->w10 = self->w10;
        p->w14 = self->w14;
        p->w18 = self->w18;
        p->w1C = self->w1C;
        p->b20 = self->b20;
        p->vtable = D_004E1140;
        p->w24 = self->w24;
    }
    return p;
}
static inline void merge_flush_func_0043FA40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043FA40 */

/* merge_units: begin func_0043FB40 */
#pragma push /* merge_units */
/*
 * Script type registration and accessor for cWeaponVisChangeMsg.
 * Address lies after guiMLTextWidget.cc (ends 0x0043E330).
 */

#include "loose05_types.h"

extern int D_00583970; /* cWeaponVisChangeMsg key */
extern int D_00583978; /* cWeaponVisChangeMsg type id */
extern int* cMessage_SOBJ_getClassId(void);
extern void cScriptBase_declareParent(int type, int parent);

/* Script native: returns the message's visibility word. */
int Script_cWeaponVisChangeMsg_Visibility(ScriptMsg24** args) {
    volatile int value = args[0]->value; /* stored to the stack and reloaded */

    return value;
}

/* cWeaponVisChangeMsg derives from the message base type. */
void cWeaponVisChangeMsg_SOBJ_init(void) {
    int* parent = cMessage_SOBJ_getClassId();
    cScriptBase_declareParent(D_00583978, *parent);
}

/* Returns the address of the cWeaponVisChangeMsg script type key. */
int* cWeaponVisChangeMsg_GetScriptTypeKeyPtr(void) {
    return &D_00583970;
}

/* Returns the cWeaponVisChangeMsg script type id. */
int cWeaponVisChangeMsg_v03(void) {
    return D_00583970;
}
static inline void merge_flush_func_0043FB40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043FB40 */

/* merge_units: begin func_0043FBB0 */
#pragma push /* merge_units */
#if REGION_KOR
/* Korean CharMap: 16-bit glyph indices, a pointer to the character list and 0x30 pages. */
typedef struct Map_FBB0 {
    unsigned char owned;
    int size;
    int count;
    unsigned short* chars;
    unsigned short buf[0x30][0x100];
    unsigned short* pages[256];
} Map_FBB0;
#else
typedef struct Map_FBB0 {
    int count;
    unsigned short chars[0xDE];
    unsigned char buf[REGION_SEL(4, 5)][0x100];
    unsigned char* pages[256];
} Map_FBB0;
#endif

typedef struct File_FBB0 { char pad[0xC4]; char* text; char padC8[8]; } File_FBB0;

extern char D_004C02A0[];
extern unsigned int strlen(const char*);
void cFileIO_ctor_void(File_FBB0* f);
void cFileIO_Open(File_FBB0* f, const char* path, int mode);
unsigned int cFileIO_Read_void(File_FBB0* f);
void cFileIO_dtor(File_FBB0* f, int a);
#if 0 /* merge_units */
int CharMap_Parse(Map_FBB0* m, char* text);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct S43F; /* merge_units */
#pragma pop /* merge_units */
int CharMap_Parse(struct S43F* s, char* text); /* merge_units */
#define CharMap_Parse(a0, a1) (CharMap_Parse((void *)(a0), (a1))) /* merge_units */


/* Loads a character map file and builds its per-page character lookup tables; returns 0 on failure. */
int CharMap_Load(Map_FBB0* m, const char* path)
{
    File_FBB0 f;
    unsigned int size;
    int i;
    int n;
    int j;
#if REGION_KOR
    int k;
#endif
    cFileIO_ctor_void(&f);
    cFileIO_Open(&f, path, 1);
    size = cFileIO_Read_void(&f);
    if (size <= strlen(D_004C02A0) + 2) {
        cFileIO_dtor(&f, -1);
        return 0;
    }
    if (!CharMap_Parse(m, f.text)) {
        cFileIO_dtor(&f, -1);
        return 0;
    }
    for (i = 0; i < 256; i++) m->pages[i] = 0;
    m->pages[0] = m->buf[0];
    n = 1;
#if REGION_KOR
    for (k = 0; k < 32; k++) m->pages[0][k] = k;
#else
    for (i = 0; i < 32; i++) m->pages[0][i] = i;
#endif
    for (j = 0; j < m->count; j++) {
        unsigned short c = m->chars[j];
        if (!m->pages[c >> 8]) {
            if (n == REGION_KSEL(REGION_SEL(4, 5), 0x30)) {
                cFileIO_dtor(&f, -1);
                return 0;
            }
            m->pages[c >> 8] = m->buf[n];
            n++;
        }
        m->pages[c >> 8][c & 0xFF] = j;
    }
    cFileIO_dtor(&f, -1);
    return 1;
}
#undef CharMap_Parse /* merge_units */
static inline void merge_flush_func_0043FBB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043FBB0 */

/* merge_units: begin CharMap_ctor */
#pragma push /* merge_units */
#if REGION_KOR
/* Korean CharMap: a larger layout with an owning flag and source/size fields. */
typedef struct KorCharMap {
    unsigned char owned;
    int size;
    int count;
    void* src;
    char pad[0x6000];
    unsigned char* pages[256];
} KorCharMap;

KorCharMap* CharMap_ctor(KorCharMap* self, void* src, int size) {
    int index;
    self->count = 0;
    self->size = size;
    self->owned = src == 0;
    self->src = src;
    for (index = 0; index < 256; index++) {
        self->pages[index] = 0;
    }
    return self;
}
#else
/* Initialize an empty lookup table without touching its inline storage. */
Lookup43FDD0* CharMap_ctor(Lookup43FDD0* self) {
    int index;
    self->count = 0;
    for (index = 0; index < 256; index++) {
        self->pages[index] = 0;
    }
    return self;
}
#endif
static inline void merge_flush_CharMap_ctor(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end CharMap_ctor */

/* merge_units: begin guiMLTextWidget_43FE20 */
#pragma push /* merge_units */
extern char* strchr(const char*, int);
#if REGION_KOR
#pragma cplusplus on
struct S43F { unsigned char owned; int capacity; int n; unsigned short* v; };
extern "C" {
#if 0 /* merge_units */
void* cMemMan_Allocate(int, int, char*, int);
#endif /* merge_units */
#define cMemMan_Allocate(a0, a1, a2, a3) (cMemMan_Allocate((a0), (a1), (a2), (a3))) /* merge_units */

void cMemMan_Deallocate(int, void*, char*, int);
extern int Libc_Sscanf(const char*, const char*, ...);
int CharMap_Parse(S43F* s, char* text) {
    int ver[1];
    int n[1];
    int v[1];
    int i;
    unsigned short* buf;
    int count;
    s->n = 0;
    if (Libc_Sscanf(text, D_004C02A0, ver, n) != 2) return 0;
    if (ver[0] != 1 || n[0] == 0) return 0;
    count = n[0];
    if (s->capacity < count && s->owned) {
        buf = s->v;
        if (buf) {
            AllocGuard guard;
            cMemMan_Deallocate(0, buf, "char_util.cc", 0x5C);
        }
        unsigned short* result;
        {
            AllocGuard guard;
            result = (unsigned short*)cMemMan_Allocate(0, count * 2, "char_util.cc", 0x5E);
        }
        s->v = result;
        s->capacity = count;
    }
    for (i = 0; i < n[0]; i++) {
        text = strchr(text + 1, '\n');
        if (!text) return 0;
        if (Libc_Sscanf(text + 1, "%x", v) != 1) return 0;
        if (v[0] & 0xFFFF0000) return 0;
        s->v[i] = v[0];
        s->n++;
    }
    return 1;
}
}
#else
typedef struct S43F { int n; unsigned short v[1]; } S43F;
int CharMap_Parse(S43F* s, char* text) {
    int ver[1];
    int n[1];
    int v[1];
    int i;
    s->n = 0;
    if (Libc_Sscanf(text, D_004C02A0, ver, n) != 2) return 0;
    if (ver[0] != 1 || n[0] >= 0xDF || n[0] == 0) return 0;
    for (i = 0; i < n[0]; i++) {
        text = strchr(text + 1, '\n');
        if (!text) return 0;
        if (Libc_Sscanf(text + 1, "%x", v) != 1) return 0;
        if (v[0] & 0xFFFF0000) return 0;
        s->v[i] = v[0];
        s->n++;
    }
    return s->v[0] == 0x20;
}
#endif
#undef cMemMan_Allocate /* merge_units */
static inline void merge_flush_guiMLTextWidget_43FE20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end guiMLTextWidget_43FE20 */

/* merge_units: begin func_0043FF70 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
extern char D_004E1160[];
}
extern "C" M1EEDC0* cNetTransferRecvMsg_v01(M1EEDC0* self)
{
    M1EEDC0* p;
    {
        AllocGuard guard;
        p = (M1EEDC0*)cMemMan_Allocate(0, 0x28, "NetTransferRecvMsg.hh", 0x14);
    }
    if (p) {
        p->vtable = D_004DFD80;
        p->w4 = self->w4;
        p->w8 = self->w8;
        p->wC = self->wC;
        p->w10 = self->w10;
        p->w14 = self->w14;
        p->w18 = self->w18;
        p->w1C = self->w1C;
        p->b20 = self->b20;
        p->vtable = D_004E1160;
        p->w24 = self->w24;
    }
    return p;
}
static inline void merge_flush_func_0043FF70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043FF70 */

/* merge_units: begin func_00440070 */
#pragma push /* merge_units */
extern int NetRegisterMessageStart(void);
extern int cMessage_RegisterFields(void* p);
extern int NetMessageField(void* a, void* b, int c, int d);
extern int NetRegisterMessage(void* t, int id, void* fn);
extern int D_00583988;
#if 0 /* merge_units */
extern int cNetTransferRecvMsg_NetReceive();
#endif /* merge_units */
int cNetTransferRecvMsg_NetReceive(); /* merge_units */


unsigned char cNetTransferRecvMsg_NetRegister(void) {
    int a[2];
    int buf[2];
    int busy;
    unsigned char r = 0;
    busy = NetRegisterMessageStart();
    if (!busy && cMessage_RegisterFields(buf) && !busy && NetMessageField(buf, a, 4, 1) == 0 && NetRegisterMessage(&D_00583988, 2, cNetTransferRecvMsg_NetReceive) == 0) {
        r = 1;
    }
    return r;
}
static inline void merge_flush_func_00440070(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00440070 */

/* merge_units: begin func_00440100 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
int NetObjectMgr_RemoveTransferTimer_42D300(int *);                             
extern unsigned char cDME_m_bNetSync;
extern unsigned char cDME_m_bInCallback;

int cNetTransferRecvMsg_NetReceive(int d0, int d1, int d2, char * arg3) {
    int sp18[2];

    if (cDME_m_bInCallback == 0) {
        cDME_m_bInCallback = 1;
    }
    if (cDME_m_bNetSync != 0) {
        sp18[0] = F_(arg3, 0x8, int);
        NetObjectMgr_RemoveTransferTimer_42D300(sp18);
    }
    cDME_m_bInCallback = 0;
    return 0xC;
}
static inline void merge_flush_func_00440100(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00440100 */

/* merge_units: begin func_00440160 */
#pragma push /* merge_units */
#include "message_pack.h"

#define PACK_PRE(e)
#define PACK_BODY(e, b) MP_I(b, 8) = MP_I(e, 0x24);

DEFINE_MESSAGE_PACK_PRE(cNetTransferRecvMsg_v02, 12, D_00583988, PACK_PRE, PACK_BODY)
static inline void merge_flush_func_00440160(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00440160 */

/* merge_units: begin func_004401E0 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
extern char D_004E1180[];
}
extern "C" M1EEDC0* cNetLevelInfoMsg_v01(M1EEDC0* self)
{
    M1EEDC0* p;
    {
        AllocGuard guard;
        p = (M1EEDC0*)cMemMan_Allocate(0, 0x28, "NetLevelInfoMsg.hh", 0x14);
    }
    if (p) {
        p->vtable = D_004DFD80;
        p->w4 = self->w4;
        p->w8 = self->w8;
        p->wC = self->wC;
        p->w10 = self->w10;
        p->w14 = self->w14;
        p->w18 = self->w18;
        p->w1C = self->w1C;
        p->b20 = self->b20;
        p->vtable = D_004E1180;
        p->w24 = self->w24;
    }
    return p;
}
static inline void merge_flush_func_004401E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004401E0 */

/* merge_units: begin func_004402E0 */
#pragma push /* merge_units */
extern int D_00583998;
#if 0 /* merge_units */
extern int cNetLevelInfoMsg_NetReceive();
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct E440; /* merge_units */
#pragma pop /* merge_units */
int cNetLevelInfoMsg_NetReceive(int a0, int a1, int a2, struct E440* ev); /* merge_units */
#define cNetLevelInfoMsg_NetReceive(a0, a1, a2, a3) (cNetLevelInfoMsg_NetReceive((int)(a0), (int)(a1), (int)(a2), (void *)(a3))) /* merge_units */


unsigned char cNetMsg_InitNet(void) {
    int a[2];
    int buf[2];
    int busy;
    unsigned char r = 0;
    busy = NetRegisterMessageStart();
    if (!busy && cMessage_RegisterFields(buf) && !busy && NetMessageField(buf, a, 4, 1) == 0 && NetRegisterMessage(&D_00583998, 2, cNetLevelInfoMsg_NetReceive) == 0) {
        r = 1;
    }
    return r;
}
#undef cNetLevelInfoMsg_NetReceive /* merge_units */
static inline void merge_flush_func_004402E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004402E0 */

/* merge_units: begin func_00440370 */
#pragma push /* merge_units */
#pragma cplusplus on
#if 0 /* merge_units */
extern "C" unsigned char cDME_m_bInCallback;
#endif /* merge_units */
#define cDME_m_bInCallback (*(unsigned char*)&cDME_m_bInCallback) /* merge_units */


#pragma define_section REENT_DTOR ".dtors_drop" far_absolute RX
struct ReentGuard {
    ReentGuard() { if (!cDME_m_bInCallback) cDME_m_bInCallback = 1; }
    __declspec(weak) __declspec(REENT_DTOR) ~ReentGuard() { cDME_m_bInCallback = 0; }
};typedef struct E440 { int a, b, f8; } E440;
extern "C" {
extern int D_00494198;
extern int Gui_Canvas(void);
extern void GuiWidget_SendMessage(int, int, int, int, int);
}
extern "C" int cNetLevelInfoMsg_NetReceive(int a0, int a1, int a2, E440* ev) {
    ReentGuard g;
    if (ev->f8 == D_00494198) {
        if (Gui_Canvas()) GuiWidget_SendMessage(Gui_Canvas(), Gui_Canvas(), 0x1E, 1, 0);
    } else {
        if (Gui_Canvas()) GuiWidget_SendMessage(Gui_Canvas(), Gui_Canvas(), 0x1E, 0, (int)"F_TO_CONNECT");
    }
    return 12;
}
#undef cDME_m_bInCallback /* merge_units */
static inline void merge_flush_func_00440370(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00440370 */

/* merge_units: begin func_00440450 */
#pragma push /* merge_units */
extern void printf(char* s);
int NetLevelInfoMsg_Send(void* e, int a1, int* type, int a3, int a4, unsigned int sz, void* buf)
{
    int r = -1;
    if (sz >= 12 && buf) {
        char* b = (char*)buf;
        Event_PackHeader(e, a1, type, a3, a4, sz, buf);
        MP_I(b, 8) = MP_I(e, 0x24);
        if (type) {
            r = 12;
            *type = D_00583998;
        }
    }
    printf("\n\n*** cNetLevelInfoMsg: sending\n");
    return r;
}
static inline void merge_flush_func_00440450(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00440450 */
