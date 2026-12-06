/*
 * Libs/SFOLib/Source/MemCard: 8 files, 0040E5D0-0040F290
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_0040E5D0 */
#pragma push /* merge_units */
#include "types.h"
typedef struct E40E5D0 { int h; char p0[0x10]; int size; char p1[4]; char name[0x1C]; } E40E5D0;
typedef struct S40E5D0 {
    E40E5D0 ent[1]; char p0[0x3F4 - 0x38]; char path[0x14C];
    int busy; int state; int sub; int saveState; int saveSub; int p554; int arg; int p55C[REGION_KSEL(1, 2)]; int p560;
    int idx; int retries; int cnt; int x570; int res; int r; char p57C[0x20]; unsigned char flag;
} S40E5D0;
extern char* D_00494010;
extern char D_00571C50[];
extern int sprintf(char*, const char*, ...);
extern int sceMc2CheckAsync(int*, int*);
#if 0 /* merge_units */
extern void MemCard_MemCardIdle(S40E5D0*);
#endif /* merge_units */
void MemCard_MemCardIdle(); /* merge_units */

#if 0 /* merge_units */
extern void MemCard_MemCardMakeSFO(S40E5D0*);
#endif /* merge_units */
void MemCard_MemCardMakeSFO(); /* merge_units */

#if 0 /* merge_units */
extern void MemCard_MemCardWriteMan(S40E5D0*);
#endif /* merge_units */
void MemCard_MemCardWriteMan(); /* merge_units */

#if 0 /* merge_units */
extern void MemCard_MemCardUpdateMan(S40E5D0*);
#endif /* merge_units */
void MemCard_MemCardUpdateMan(); /* merge_units */

#if 0 /* merge_units */
extern void MemCard_MemCardRenameMan(S40E5D0*);
#endif /* merge_units */
void MemCard_MemCardRenameMan(); /* merge_units */

extern void sceMc2FormatAsync(int);
extern void sceMc2ReadFileAsync(int, char*, int, int, int);
extern void sceMc2DeleteAsync(int, char*);
extern void sceMc2GetInfoAsync(int, char*);
int MemCard_MemCardMain(S40E5D0* s) {
    s->r = sceMc2CheckAsync(&s->x570, &s->res);
    if (s->r == 0) {
        return s->busy ? s->busy : s->state;
    }
    switch (s->state) {
    case 0:
        MemCard_MemCardIdle(s);
        break;
    case 1:
        switch (s->sub) {
        case 0:
            sceMc2FormatAsync(s->ent[0].h);
            s->sub = 1;
            break;
        case 1:
            if (s->res == 0) {
                s->flag = 0;
                s->state = 0;
                s->sub = 0;
            } else {
                s->flag = 1;
                s->state = 0;
                s->sub = 0;
            }
            break;
        }
        break;
    case 2:
        MemCard_MemCardMakeSFO(s);
        break;
    case 3:
        MemCard_MemCardWriteMan(s);
        break;
    case 4:
        MemCard_MemCardUpdateMan(s);
        break;
    case 5:
        switch (s->sub) {
        case 0:
            sprintf(D_00571C50, "/%s/%s", D_00494010, s->ent[s->idx].name);
#if REGION_KOR
            { /* Korean: an explicit read size (field at 0x55C) overrides the directory entry's size */
            int sz = s->p55C[0];
            char* b = D_00571C50;
            if (sz == -1) sz = s->ent[s->idx].size;
            sceMc2ReadFileAsync(s->ent[0].h, b, s->arg, 0, sz);
            }
#else
            sceMc2ReadFileAsync(s->ent[0].h, D_00571C50, s->arg, 0, s->ent[s->idx].size);
#endif
            s->sub = 2;
            break;
        case 2:
            if (s->res < 0) {
                s->flag = 1;
                s->saveState = s->state;
                s->saveSub = 0;
                s->retries++;
                if (s->retries > 3) {
                    s->state = 0;
                    s->sub = 0;
                } else {
                    s->cnt = 0;
                    s->state = 7;
                    s->sub = 0;
                }
            } else {
                s->flag = 0;
                s->state = 0;
                s->sub = 0;
            }
            break;
        }
        break;
    case 6:
        switch (s->sub) {
        case 0:
            sprintf(D_00571C50, "/%s/%s", D_00494010, s->ent[s->idx].name);
            sceMc2DeleteAsync(s->ent[0].h, D_00571C50);
            s->sub = 2;
            break;
        case 2:
            if (s->res < 0) {
                s->flag = 1;
                s->saveState = s->state;
                s->saveSub = 0;
                s->retries++;
                if (s->retries > 3) {
                    s->state = 0;
                    s->sub = 0;
                } else {
                    s->cnt = 0;
                    s->state = 7;
                    s->sub = 0;
                }
            } else {
                s->flag = 0;
                s->state = 0;
                s->sub = 0;
            }
            break;
        }
        break;
    case 7:
        switch (s->sub) {
        case 0:
            sceMc2GetInfoAsync(s->ent[0].h, s->path);
            s->sub = 1;
            break;
        case 1:
            if (s->res < 0) {
                if (++s->cnt > 3) {
                    s->state = 0;
                    s->sub = 0;
                } else {
                    s->sub = 0;
                }
            } else {
                s->state = s->saveState;
                s->sub = s->saveSub;
            }
            break;
        }
        break;
    case 9:
        MemCard_MemCardRenameMan(s);
        break;
    }
    return s->state;
}
static inline void merge_flush_func_0040E5D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040E5D0 */

/* merge_units: begin func_0040E980 */
#pragma push /* merge_units */
extern char D_004BED60[];
extern void sceMc2WriteFileAsync(int, char*, int, int, int);

void MemCard_MemCardUpdateMan(S40E5D0* s) {
    switch (s->sub) {
    case 0:
        sprintf(D_00571C50, D_004BED60, D_00494010, s->ent[s->idx].name);
        sceMc2WriteFileAsync(s->ent[0].h, D_00571C50, s->arg, 0, s->ent[s->idx].size);
        s->sub = 2;
        break;
    case 2:
        if (s->res < 0) {
            if ((unsigned short)s->res == 0x1C) {
                if (s->p560 > 1)
                    s->flag = 4;
                else
                    s->flag = 2;
                s->state = 0;
                s->sub = 0;
            } else {
                s->flag = 1;
                s->saveState = s->state;
                s->saveSub = 0;
                s->retries++;
                if (s->retries > 3) {
                    s->state = 0;
                    s->sub = 0;
                } else {
                    s->cnt = 0;
                    s->state = 7;
                    s->sub = 0;
                }
            }
        } else {
            s->flag = 0;
            s->state = 0;
            s->sub = 0;
        }
        break;
    }
}
static inline void merge_flush_func_0040E980(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040E980 */

/* merge_units: begin func_0040EAE0 */
#pragma push /* merge_units */
extern void sceMc2RenameAsync(int, char*, char*);
extern char* Libc_Strcpy(char*, const char*);

void MemCard_MemCardRenameMan(S40E5D0* s) {
    switch (s->sub) {
    case 0:
        sprintf(D_00571C50, D_004BED60, D_00494010, s->ent[s->idx].name);
        sceMc2RenameAsync(s->ent[0].h, D_00571C50, s->p57C);
        s->sub = 1;
        break;
    case 1:
        if (s->res) {
            if ((s->res & 0xFFFF) == 0x1C) {
                s->flag = 2;
                s->state = 0;
                s->sub = 0;
            } else if ((s->res & 0xFFFF) == 0x11) {
                s->flag = 3;
                s->state = 0;
                s->sub = 0;
            } else if ((s->res & 0xFFFF) == 0x16) {
                s->flag = 1;
                s->state = 0;
                s->sub = 0;
            } else if ((s->res & 0xFFFF) == 2) {
                s->flag = 1;
                s->state = 0;
                s->sub = 0;
            } else {
                s->flag = 1;
                s->saveState = s->state;
                s->saveSub = 0;
                s->retries++;
                if (s->retries > 3) {
                    s->state = 0;
                    s->sub = 0;
                } else {
                    s->cnt = 0;
                    s->state = 7;
                    s->sub = 0;
                }
            }
        } else {
            s->flag = 0;
            s->state = 0;
            s->sub = 0;
            Libc_Strcpy(s->ent[s->idx].name, s->p57C);
        }
        break;
    }
}
static inline void merge_flush_func_0040EAE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040EAE0 */

/* merge_units: begin func_0040EC80 */
#pragma push /* merge_units */
extern void sceMc2CreateFileAsync(int);

void MemCard_MemCardWriteMan(S40E5D0* s) {
    char* buf;
    sprintf(D_00571C50, D_004BED60, D_00494010, s->ent[s->idx].name);
    buf = D_00571C50;
    switch (s->sub) {
    case 0:
        sceMc2CreateFileAsync(s->ent[0].h);
        s->sub = 1;
        break;
    case 1:
        if ((s->res & 0xFFFF) == 0x1C) {
            if (s->p560 > 1)
                s->flag = 4;
            else
                s->flag = 2;
            s->state = 0;
            s->sub = 0;
            break;
        } else if ((s->res & 0xFFFF) == 0x11) {
            s->flag = 3;
            s->state = 0;
            s->sub = 0;
            break;
        } else if (s->res) {
            s->flag = 1;
            s->saveState = s->state;
            s->saveSub = 0;
            s->retries++;
            if (s->retries > 3) {
                s->state = 0;
                s->sub = 0;
            } else {
                s->cnt = 0;
                s->state = 7;
                s->sub = 0;
            }
            break;
        }
    case 2:
        sceMc2WriteFileAsync(s->ent[0].h, buf, s->arg, 0, s->ent[s->idx].size);
        s->sub = 3;
        break;
    case 3:
        if (s->res < 0) {
            if ((s->res & 0xFFFF) == 0x1C) {
                if (s->p560 > 1)
                    s->flag = 4;
                else
                    s->flag = 2;
                s->state = 0;
                s->sub = 0;
            } else {
                s->saveState = s->state;
                s->saveSub = 2;
                s->retries++;
                if (s->retries > 3) {
                    s->state = 0;
                    s->sub = 0;
                } else {
                    s->cnt = 0;
                    s->state = 7;
                    s->sub = 0;
                }
                s->flag = 1;
            }
        } else {
            s->flag = 0;
            s->state = 0;
            s->sub = 0;
        }
        break;
    }
}
static inline void merge_flush_func_0040EC80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040EC80 */

/* merge_units: begin func_0040EED0 */
#pragma push /* merge_units */
extern void sceMc2MkdirAsync(int, char*);

void MemCard_MemCardMakeSFO(S40E5D0* s) {
    char buf[0x80];
    switch (s->sub) {
    case 0:
        sprintf(buf, "/%s", D_00494010);
        sceMc2MkdirAsync(s->ent[0].h, buf);
        s->sub = 1;
        break;
    case 1:
        if ((s->res & 0xFFFF) == 0x1C) {
            s->flag = 2;
        } else if ((s->res & 0xFFFF) == 0x11) {
            s->flag = 3;
        } else if (s->res) {
            s->flag = 1;
        } else {
            s->flag = 0;
        }
        s->state = 0;
        s->sub = 0;
        break;
    }
}
static inline void merge_flush_func_0040EED0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040EED0 */

/* merge_units: begin func_0040EFA0 */
#pragma push /* merge_units */
typedef struct S40E5D0_0040EFA0 {
    E40E5D0 ent[1]; char p0[0x3F4 - 0x38]; int t0; int t1; int t2; char path[0x140];
    int busy; int state; int sub; int saveState; int saveSub; int p554; int arg; int p55C[REGION_KSEL(1, 2)]; int p560;
    int idx; int retries; int cnt; int x570; int res; int r; char p57C[0x20]; unsigned char flag;
    unsigned char f59D; unsigned char f59E; unsigned char f59F; unsigned char f5A0; char p5A1[3];
    int x5A4; int x5A8;
} S40E5D0_0040EFA0;
#if 0 /* merge_units */
extern void sceMc2GetInfoAsync(int, int*);
#endif /* merge_units */
#define sceMc2GetInfoAsync(a0, a1) (sceMc2GetInfoAsync((a0), (char *)(a1))) /* merge_units */

extern void sceMc2GetDirAsync(int, char*, int, int, void*, int*);
extern int atoi(const char*);

void MemCard_MemCardIdle(S40E5D0_0040EFA0* s) {
    int i;
    if (s->busy) {
        s->state = s->busy;
        s->busy = 0;
        s->sub = 0;
        return;
    }
    switch (s->sub) {
    case 0:
        sceMc2GetInfoAsync(s->ent[0].h, &s->t0);
        s->sub = 1;
        break;
    case 1:
        s->f59D = s->t0 == 2;
        s->f59E = s->t1 == 1;
        if (s->res < 0) {
            s->x5A8 = REGION_KSEL(REGION_SEL(-1, s->f59D ? -2 : -3), s->f59D ? -2 : -3);
            s->p560 = 0;
            s->x5A4 = 0;
            s->f59F = 0;
            s->f59E = 0;
            if (++s->retries > 6) {
                s->f5A0 = 1;
                s->retries = 0;
            }
            if (*(unsigned short*)&s->res != 0x2F)
                s->f59D = 0;
            s->sub = 0;
        } else {
            s->x5A4 = s->t2;
            sprintf(D_00571C50, D_004BED60, D_00494010, "*");
            sceMc2GetDirAsync(s->ent[0].h, D_00571C50, 0, 0x12, s->ent[0].p0, &s->p560);
            s->sub = 2;
        }
        break;
    case 2:
        s->x5A8 = -1;
        if (s->res < 0) {
            s->p560 = 0;
            s->f59F = 0;
        } else {
            s->f59F = 1;
            for (i = 0; i < s->p560; i++) {
                if (s->ent[i].name[0] == '#')
                    s->x5A8 = atoi(s->ent[i].name + 1);
            }
        }
        s->retries = 0;
        s->f5A0 = 1;
        s->sub = 0;
        break;
    }
}
#undef sceMc2GetInfoAsync /* merge_units */
static inline void merge_flush_func_0040EFA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040EFA0 */

/* merge_units: begin func_0040F190 */
#pragma push /* merge_units */
typedef struct MemCard {
    int iconSys;
    char pad[0x10];
    int unk14;
    char pad2[0x400 - 0x18];
    int iconParams[3];
    char pad3[0x440 - 0x40C];
    char iconData[0x100];
    int unk540, unk544, unk548, unk54C, unk550;
    int pad554;
    int unk558;
    int pad55C[REGION_KSEL(1, 2)];
    int unk560, unk564, unk568, unk56C;
    char pad4[0x2C];
    unsigned char flag59C, flag59D, flag59E, flag59F, flag5A0;
    char pad5[3];
    int unk5A4;
} MemCard;

extern int sceMc2CreateSocket(int* params, char* data);
#if 0 /* merge_units */
extern void Libc_Strcpy(char* dst, const char* src); /* Libc_Strcpy */
#endif /* merge_units */
#define Libc_Strcpy(a0, a1) ((void)Libc_Strcpy((a0), (a1))) /* merge_units */

extern void strncpy(void* dst, const void* src, int size); /* strncpy-style copy */
#if 0 /* merge_units */
extern void ConvertToSJIS(void* dst, const void* src, int size);
#endif /* merge_units */
void ConvertToSJIS(); /* merge_units */

extern char* D_00494008;
extern char D_00493D84[];
extern char D_00493D44[];
extern char D_00493DC4[];
extern char D_00493C40[];
extern char D_00493D00[];

/* Resets the memory card state and builds the icon.sys header strings. */
MemCard* MemCard_ctor(MemCard* self) {
    self->iconParams[0] = 2;
    self->iconParams[1] = 2;
    self->iconParams[2] = 0;
    self->iconSys = sceMc2CreateSocket(self->iconParams, self->iconData);
    self->unk540 = 0;
    self->unk544 = 0;
    self->unk548 = 0;
    self->unk54C = 0;
    self->unk550 = 0;
    self->unk560 = 0;
    self->unk564 = 0;
    self->unk568 = 0;
    self->unk14 = 0x10;
    self->unk558 = 0;
    self->unk56C = 0;
    self->flag59D = 0;
    self->flag59E = 0;
    self->flag59F = 0;
    self->flag5A0 = 0;
    self->flag59C = 0;
    self->unk5A4 = 0;
    Libc_Strcpy(D_00493D84, D_00494008);
    Libc_Strcpy(D_00493D44, D_00494008);
    Libc_Strcpy(D_00493DC4, D_00494008);
    strncpy(D_00493C40, "PS2D", 4);
    ConvertToSJIS(D_00493D00, "Syphon Filter:The Omega Strain", 0x20);
    return self;
}
#undef Libc_Strcpy /* merge_units */
static inline void merge_flush_func_0040F190(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040F190 */

/* merge_units: begin func_0040F290 */
#pragma push /* merge_units */
typedef struct T40F290 { unsigned short code; char ch; char pad; } T40F290;
static T40F290 D_00494020[] = {
    { 0x8140, ' ' },
    { 0x8149, '!' },
    { 0x8168, '"' },
    { 0x8194, '#' },
    { 0x8190, '$' },
    { 0x8193, '%' },
    { 0x8195, '&' },
    { 0x8166, '\'' },
    { 0x8169, '(' },
    { 0x816A, ')' },
    { 0x8196, '*' },
    { 0x817B, '+' },
    { 0x8143, ',' },
    { 0x817C, '-' },
    { 0x8144, '.' },
    { 0x815E, '/' },
    { 0x8146, ':' },
    { 0x8147, ';' },
    { 0x8171, '<' },
    { 0x8181, '=' },
    { 0x8172, '>' },
    { 0x8148, '?' },
    { 0x8197, '@' },
    { 0x816D, '[' },
    { 0x818F, '\\' },
    { 0x816E, ']' },
    { 0x814F, '^' },
    { 0x8151, '_' },
    { 0x8165, '`' },
    { 0x816F, '{' },
    { 0x8162, '|' },
    { 0x8170, '}' },
    { 0x8150, '~' }
};
extern int strlen(const char*);
void ConvertToSJIS(unsigned short* dst, char* src, int max) {
    int len = strlen(src);
    int i;
    if (max < len)
        len = max;
    for (i = 0; i < len; i++) {
        char c = src[i];
        unsigned short w = 0;
        if (c >= 'a' && c <= 'z') {
            w = c + 0x8220;
        } else if (c >= 'A' && c <= 'Z') {
            w = c + 0x821F;
        } else if (c >= '1' && c <= '9') {
            w = c + 0x821F;
        } else {
            unsigned int j;
            for (j = 0; j < 0x21; j++) {
                if (c == D_00494020[j].ch) {
                    w = D_00494020[j].code;
                    break;
                }
            }
        }
        dst[i] = ((w & 0xFF) << 8) + ((int)w >> 8);
    }
    dst[len] = 0;
}
static inline void merge_flush_func_0040F290(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040F290 */
