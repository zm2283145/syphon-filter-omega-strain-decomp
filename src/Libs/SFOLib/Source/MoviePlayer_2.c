/*
 * Libs/SFOLib/Source/MoviePlayer: 7 files, 003F8390-003F9300
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_003F8390 */
#pragma push /* merge_units */
#include "types.h"

typedef struct Sys3F83 {
    char pad00[0x30];
    void* device;      /* 0x30 */
    char pad34[0x1C];
    int sema50;        /* 0x50 */
    int sema54;        /* 0x54 */
    char part58[4];    /* 0x58 */
} Sys3F83;

extern char D_0055C460[];
extern char D_0055C480[];
extern char D_0055C540[];
extern char D_00571CF0[];
extern int D_0055C530;
extern void readBufDelete(void* device);
extern void voBufDelete(void* obj);
extern void TerminateThread(int sema);
extern void DeleteThread(int sema);
extern void DisableDmac(int channel);
extern void RemoveDmacHandler(int channel, int handler);
extern void sceGsSyncVCallback(int arg);
extern void videoDecDelete(void* obj);
extern void audioDecDelete(void* obj);
extern void strFileClose(void* part);
extern void snd_CloseMovieSound(void);
extern void cMovieSubtitles_Purge(void* obj);

/* Shuts the subsystem down: stops the device, releases semaphores and handlers, clears the DMA flag. */
void cMoviePlayer_Purge(Sys3F83* sys) {
    readBufDelete(sys->device);
    voBufDelete(D_0055C460);
    TerminateThread(sys->sema50);
    DeleteThread(sys->sema50);
    TerminateThread(sys->sema54);
    DeleteThread(sys->sema54);
    DisableDmac(2);
    RemoveDmacHandler(2, D_0055C530);
    sceGsSyncVCallback(0);
    videoDecDelete(D_0055C480);
    audioDecDelete(D_0055C540);
    strFileClose(sys->part58);
    *(volatile unsigned int*)0x1000E000 &= ~2;
    snd_CloseMovieSound();
    cMovieSubtitles_Purge(D_00571CF0);
}
static inline void merge_flush_func_003F8390(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F8390 */

/* merge_units: begin func_003F8450 */
#pragma push /* merge_units */
typedef struct ThreadParam8450 {
    int status;
    void* entry;
    void* stack;
    int stackSize;
    void* gpReg;
    int initPriority;
    int currentPriority;
    unsigned int attr;
    unsigned int option;
} ThreadParam8450;
typedef struct Obj8450 { char pad[0xA0]; } Obj8450;
typedef struct Sys8450 {
    unsigned int f0;
    int pad4;
    int f8;
    int padC;
    int f10;
    int pad14;
    int f18;
    int pad1C;
    int f20;
    int pad24;
    void* f28;
    int pad2C;
    int f30;
    int pad34;
    int f38;
    int pad3C;
    void* f40;
    int pad44;
    int f48;
    int pad4C;
    int f50;
    int f54;
    char part58[8];
    int f60;
    char pad64[0x188 - 0x64];
    int f188;
    int f18C;
    char part190[4];
    char name[0x22C - 0x194];
#if REGION_KOR
    char subFile[0x9C]; /* Korean only: cFileMan of the subtitle file (built by the constructor) */
#endif
    int f22C;
    unsigned char f230;
    char pad231[4];
    unsigned char f235;
    unsigned char f236;
} Sys8450;
extern int g_Video;
extern unsigned char D_0055C740;
#if REGION_PAL || REGION_KOR
extern unsigned char D_pal_00567888; /* PAL: 50 Hz video mode */
#endif
extern int g_TextureMgr;
extern char D_004BE1D8[];
extern char D_0055C230[];
extern int D_00538200;
extern int D_00538204;
extern int D_0055C748;
extern int D_0055C750;
extern char D_004E9B70[];
extern void ClearVram(int a, int b, int c, int d);
extern void cTexMan_AllocStaticVram(int a, int b, int c, int d);
extern int strlen(const char* s);
extern char* strncpy(char* d, const char* s, unsigned int n);
extern void Libc_Strcpy(char* d, const char* s);
extern void cFileMan_ctor_charP_cFileManR(Obj8450* o, char* path, void* p);
#if 0 /* merge_units */
extern void* cFileMan_dtor(void* o, short f);
#endif /* merge_units */
void* cFileMan_dtor(void* p, short del); /* merge_units */
#define cFileMan_dtor(a0, a1) (cFileMan_dtor((void *)(a0), (a1))) /* merge_units */

extern void cMovieSubtitles_Init(void* a, Obj8450* o, int b);
extern void Alloc_Lock(int id);
extern int GetThreadId(void);
extern void ChangeThreadPriority(int tid, int prio);
extern void sceGsSetDefDBuff(void* db, int psm, short w, short h, int ztest, int zpsm, int clear);
extern void FlushCache(int a);
extern void readBufCreate(int a);
extern void sceMpegInit(void);
extern void videoDecCreate(void* a, int b, int c, int d, int e, int f, int g, int h);
extern void audioDecCreate(void* a, int b, int c, int d);
extern void videoDecSetStream(void* a, int b, int c, void* d, int e);
extern void voBufCreate(void* a, unsigned int b, int c, int d);
extern int CreateThread(ThreadParam8450* tp);
extern void StartThread(int tid, void* arg);
#if 0 /* merge_units */
extern void sceGsSyncVCallback(void* f);
#endif /* merge_units */
#define sceGsSyncVCallback(a0) (sceGsSyncVCallback((int)(a0))) /* merge_units */



extern int AddDmacHandler(int a, void* f, int b);
extern void EnableDmac(int a);
extern int strFileOpen(void* a, void* b);
extern void cMoviePlayer_VideoCallback(void);
extern void cMoviePlayer_PcmCallback(void);
extern void cMoviePlayer_DefMain(void);
extern void videoDecMain(void);
extern void vblankHandler(void);
extern void handler_endimage(void);
void cMoviePlayer_Init(Sys8450* s)
{
#if !REGION_KOR
    char path[0x80];
    Obj8450 obj;
#endif
    ThreadParam8450 tp;
#if !REGION_KOR
    int len;
    char* name;
#endif
    int n;
    D_0055C740 = (g_Video & 4) != 0;
#if REGION_PAL || REGION_KOR
    D_pal_00567888 = (g_Video & 2) != 0;
#endif
    ClearVram(0, 0, 0, 0x80);
    cTexMan_AllocStaticVram(g_TextureMgr, 0x2D0, 0x240, 0x20);
#if REGION_KOR
    /* Korean: the subtitle file is a member set up by the constructor */
    cMovieSubtitles_Init(D_00571CF0, (Obj8450*)s->subFile, s->f22C);
#else
    name = s->name;
    len = strlen(name);
    strncpy(path, name, len);
    Libc_Strcpy(path + len - 3, D_004BE1D8);
    cFileMan_ctor_charP_cFileManR(&obj, path, s->part190);
    cMovieSubtitles_Init(D_00571CF0, &obj, s->f22C);
#endif
    *(volatile int*)0x10003010 = 0;
    Alloc_Lock(5);
    ChangeThreadPriority(GetThreadId(), 5);
    if (D_0055C740) {
        sceGsSetDefDBuff(D_0055C230, 0, D_00538200, D_00538204, 0, 0, 1);
    } else {
        sceGsSetDefDBuff(D_0055C230, 0, D_00538200, D_00538204 / 2, 0, 0, 1);
    }
    FlushCache(0);
    *(volatile unsigned int*)0x1000E000 |= 3;
    *(volatile unsigned int*)0x1000E010 = 4;
    readBufCreate(s->f30);
    n = 2;
    switch (D_0055C748) {
    case 0:
        n = 2;
        break;
    case 1:
        n = 3;
        break;
    case 2:
        n = 4;
        break;
    }
    sceMpegInit();
    videoDecCreate(D_0055C480, s->f18, 0x1CA200, s->f38, s->f10, 0x100, s->f48, 0x200);
    audioDecCreate(D_0055C540, s->f20, 0xC000, n);
    videoDecSetStream(D_0055C480, 0, 0, cMoviePlayer_VideoCallback, s->f30);
    if (s->f236) {
        videoDecSetStream(D_0055C480, (unsigned char)n, D_0055C750, cMoviePlayer_PcmCallback, s->f30);
    }
    voBufCreate(D_0055C460, (s->f0 & 0x0FFFFFFF) | 0x20000000, s->f8, 2);
    tp.entry = cMoviePlayer_DefMain;
    tp.stack = s->f28;
    tp.stackSize = 0x800;
    tp.initPriority = 5;
    tp.gpReg = D_004E9B70;
    tp.option = 0;
    s->f54 = CreateThread(&tp);
    StartThread(s->f54, 0);
    tp.entry = videoDecMain;
    tp.stack = s->f40;
    tp.stackSize = 0x4000;
    tp.initPriority = 5;
    tp.gpReg = D_004E9B70;
    tp.option = 0;
    s->f50 = CreateThread(&tp);
    StartThread(s->f50, D_0055C480);
    sceGsSyncVCallback(vblankHandler);
    D_0055C530 = AddDmacHandler(2, handler_endimage, 0);
    EnableDmac(2);
    if (!strFileOpen(s->part58, s->part190)) {
        s->f235 = 1;
    }
    s->f188 = s->f60;
    s->f18C = s->f60;
    s->f230 = 0;
#if !REGION_KOR
    cFileMan_dtor(&obj, -1);
#endif
}
#undef cFileMan_dtor /* merge_units */
#undef sceGsSyncVCallback /* merge_units */
static inline void merge_flush_func_003F8450(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F8450 */

/* merge_units: begin func_003F8840 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
#include "movie_player.h"
extern "C" {
void cMemMan_Deallocate(int heap, void* p, char* file, int line);
}
/* cMemMan_Deallocate from heap 1 under the allocator lock; line is the MoviePlayer.cc source line. */
static inline void MovieFree(void* p, int line) { AllocGuard g; cMemMan_Deallocate(1, p, "MoviePlayer.cc", line); }
/* Releases the ten work buffers allocated by MoviePlayer_AllocBuffers. */
extern "C" void cMoviePlayer_PurgeBuffers(MovieBuffers* self)
{
    MovieFree(self->buf[0].raw, REGION_KSEL(REGION_SEL(0x7E, 0x7f), 0x81));
    MovieFree(self->buf[1].raw, REGION_KSEL(REGION_SEL(0x7F, 0x80), 0x82));
    MovieFree(self->buf[2].raw, REGION_KSEL(REGION_SEL(0x80, 0x81), 0x83));
    MovieFree(self->buf[3].raw, REGION_KSEL(REGION_SEL(0x82, 0x83), 0x85));
    MovieFree(self->buf[4].raw, REGION_KSEL(REGION_SEL(0x83, 0x84), 0x86));
    MovieFree(self->buf[5].raw, REGION_KSEL(REGION_SEL(0x85, 0x86), 0x88));
    MovieFree(self->buf[6].raw, REGION_KSEL(REGION_SEL(0x86, 0x87), 0x89));
    MovieFree(self->buf[7].raw, REGION_KSEL(REGION_SEL(0x87, 0x88), 0x8a));
    MovieFree(self->buf[8].raw, REGION_KSEL(REGION_SEL(0x88, 0x89), 0x8b));
    MovieFree(self->buf[9].raw, REGION_KSEL(REGION_SEL(0x89, 0x8a), 0x8c));
}
static inline void merge_flush_func_003F8840(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F8840 */

/* merge_units: begin func_003F8D20 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
extern char MoviePlayer_srcFile[];
void* cMemMan_Allocate(int heap, int size, char* file, int line);
}
/* cMemMan_Allocate from heap 1 under the allocator lock; line is the MoviePlayer.cc source line. */
static inline char* MovieAlloc(int size, int line) { AllocGuard g; return (char*)cMemMan_Allocate(1, size, MoviePlayer_srcFile, line); }
/* Allocates the ten work buffers (64-byte aligned except the last). */
extern "C" void MoviePlayer_AllocBuffers(MovieBuffers* self)
{
    self->buf[0].raw = MovieAlloc(MOVIE_BUF_SIZE_0, REGION_KSEL(REGION_SEL(0x51, 0x52), 0x54));
    self->buf[0].aligned = MOVIE_ALIGN64(self->buf[0].raw);
    self->buf[1].raw = MovieAlloc(MOVIE_BUF_SIZE_1, REGION_KSEL(REGION_SEL(0x55, 0x56), 0x58));
    self->buf[1].aligned = MOVIE_ALIGN64(self->buf[1].raw);
    self->buf[2].raw = MovieAlloc(MOVIE_BUF_SIZE_2, REGION_KSEL(REGION_SEL(0x59, 0x5a), 0x5c));
    self->buf[2].aligned = MOVIE_ALIGN64(self->buf[2].raw);
    self->buf[3].raw = MovieAlloc(MOVIE_BUF_SIZE_3, REGION_KSEL(REGION_SEL(0x5E, 0x5f), 0x61));
    self->buf[3].aligned = MOVIE_ALIGN64(self->buf[3].raw);
    self->buf[4].raw = MovieAlloc(MOVIE_BUF_SIZE_4, REGION_KSEL(REGION_SEL(0x62, 0x63), 0x65));
    self->buf[4].aligned = MOVIE_ALIGN64(self->buf[4].raw);
    self->buf[5].raw = MovieAlloc(MOVIE_BUF_SIZE_5, REGION_KSEL(REGION_SEL(0x67, 0x68), 0x6a));
    self->buf[5].aligned = MOVIE_ALIGN64(self->buf[5].raw);
    self->buf[6].raw = MovieAlloc(MOVIE_BUF_SIZE_6, REGION_KSEL(REGION_SEL(0x6B, 0x6c), 0x6e));
    self->buf[6].aligned = MOVIE_ALIGN64(self->buf[6].raw);
    self->buf[7].raw = MovieAlloc(MOVIE_BUF_SIZE_7, REGION_KSEL(REGION_SEL(0x6F, 0x70), 0x72));
    self->buf[7].aligned = MOVIE_ALIGN64(self->buf[7].raw);
    self->buf[8].raw = MovieAlloc(MOVIE_BUF_SIZE_8, REGION_KSEL(REGION_SEL(0x73, 0x74), 0x76));
    self->buf[8].aligned = MOVIE_ALIGN64(self->buf[8].raw);
    self->buf[9].raw = MovieAlloc(MOVIE_BUF_SIZE_9, REGION_KSEL(REGION_SEL(0x77, 0x78), 0x7a));
    self->buf[9].aligned = self->buf[9].raw;
}
static inline void merge_flush_func_003F8D20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F8D20 */

/* merge_units: begin func_003F9300 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void cMoviePlayer_Purge(void* self);
#endif /* merge_units */
#define cMoviePlayer_Purge(a0) (cMoviePlayer_Purge((Sys3F83 *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern void cMoviePlayer_PurgeBuffers(void* self);
#endif /* merge_units */
#define cMoviePlayer_PurgeBuffers(a0) (cMoviePlayer_PurgeBuffers((MovieBuffers *)(a0))) /* merge_units */

extern void* cFileMan_dtor(void* p, short del);
extern void operator_delete(void* p);
void* cMoviePlayer_dtor(void* self, short del)
{
    if (self) {
        void* m;
        cMoviePlayer_Purge(self);
        cMoviePlayer_PurgeBuffers(self);
#if REGION_KOR
        cFileMan_dtor((char*)self + 0x22C, -1);
#endif
        cFileMan_dtor((char*)self + 0x190, -1);
        m = (char*)self + 0x58;
        if (m)
            cFileMan_dtor((char*)self + 0x6C, -1);
        if (del > 0)
            operator_delete(self);
    }
    return self;
}
#undef cMoviePlayer_Purge /* merge_units */
#undef cMoviePlayer_PurgeBuffers /* merge_units */
static inline void merge_flush_func_003F9300(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F9300 */

/* merge_units: begin func_003F9380 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet (calls into MoviePlayer.cc);
 * functions are named by address until real names are known.
 */

#include "loose04_types.h"

extern int cFileMan_EncodeFilename_charP_cFileManR(void*, void*, int*);
extern int cFileMan_ctor_void(void*);
#if 0 /* merge_units */
extern int cMoviePlayer_Init(Unk3F9380*);
#endif /* merge_units */
#define cMoviePlayer_Init(a0) (cMoviePlayer_Init((Sys8450 *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern int MoviePlayer_AllocBuffers(Unk3F9380*);
#endif /* merge_units */
#define MoviePlayer_AllocBuffers(a0) (MoviePlayer_AllocBuffers((MovieBuffers *)(a0))) /* merge_units */


/* Constructor: clears the object, copies *src into the second sub-object, then runs two setup passes.
 * Korean: a second source record names the subtitle file. */
#if REGION_KOR
#define REGION_KOR_PARAM int* subSrc,
#else
#define REGION_KOR_PARAM
#endif
Unk3F9380* cMoviePlayer_ctor(Unk3F9380* self, int* src, REGION_KOR_PARAM int arg) {
    self->unk00[0] = 0;
    self->unk00[1] = 0;
    self->unk00[2] = 0;
    self->unk00[3] = 0;
    self->unk00[4] = 0;
    self->unk00[5] = 0;
    self->unk00[6] = 0;
    self->unk00[7] = 0;
    self->unk00[8] = 0;
    self->unk00[9] = 0;
    self->unk00[10] = 0;
    self->unk00[11] = 0;
    self->unk00[12] = 0;
    self->unk00[13] = 0;
    self->unk00[14] = 0;
    self->unk00[15] = 0;
    self->unk00[16] = 0;
    self->unk00[17] = 0;
    self->unk00[18] = 0;
    self->unk00[19] = 0;
    cFileMan_ctor_void(self->unk6C);
    self->unk188 = 0;
    self->unk18C = 0;
    cFileMan_ctor_void(self->unk190);
#if REGION_KOR
    cFileMan_ctor_void(self->korSubFile);
#endif
    self->unk22C = arg;
    self->unk230 = 0;
    self->unk231 = 0;
    self->unk232 = 0;
    self->unk233 = 0;
    self->unk234 = 0;
    self->unk235 = 0;
    self->unk236 = 1;
    cFileMan_EncodeFilename_charP_cFileManR(self->unk190, src + 1, src);
#if REGION_KOR
    cFileMan_EncodeFilename_charP_cFileManR(self->korSubFile, subSrc + 1, subSrc);
#endif
    MoviePlayer_AllocBuffers(self);
    cMoviePlayer_Init(self);
    return self;
}
#undef cMoviePlayer_Init /* merge_units */
#undef MoviePlayer_AllocBuffers /* merge_units */
static inline void merge_flush_func_003F9380(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F9380 */

/* merge_units: begin func_003F9470 */
#pragma push /* merge_units */
typedef struct O9470 { char pad[0x14C]; unsigned char active; } O9470;
typedef struct N9470 { int m0; struct N9470* next; O9470 obj; char pad[0x170 - 0x8 - sizeof(O9470)]; unsigned char keep; } N9470;
typedef struct T9470 { int m0; int list; } T9470;
extern N9470* details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_11(void* list);
extern void cHogFile_CloseHog(O9470* o);
extern void std_list_deleter_cHogFile_erase_listdeleter(N9470** out, T9470* self, N9470** pos);
void cHogList_CloseAll(T9470* self)
{
    N9470* end;
    N9470* n = details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_11(&self->list)->next;
    end = details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_11(&self->list);
    while (n != end) {
        O9470* o = &n->obj;
        if (!n->keep || !o->active) {
            N9470* r;
            N9470* pos;
            if (o->active)
                cHogFile_CloseHog(o);
            pos = n;
            std_list_deleter_cHogFile_erase_listdeleter(&r, self, &pos);
            n = r;
        } else {
            n = n->next;
        }
    }
}
static inline void merge_flush_func_003F9470(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F9470 */
