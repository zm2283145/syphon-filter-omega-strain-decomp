/*
 * main/guiMLTextWidget: 4 files, 0043FA40-0043FDD0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_0043FA40 */
#pragma push /* merge_units */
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
int CharMap_Parse(Map_FBB0* m, char* text);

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
#pragma pop /* merge_units */
/* merge_units: end CharMap_ctor */
