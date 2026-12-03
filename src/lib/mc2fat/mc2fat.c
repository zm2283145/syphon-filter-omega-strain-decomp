/*
 * lib/mc2fat: Sony libmc2 FAT layer (fat.o), 002B6318-002B9108
 * One translation unit (Sony libmc2 fat.o); each `merge_units: begin` block is one function.
 */
extern char * Libc_Strcpy();
extern int func_002BC788();
int func_002B6318(char* s, char c);
int isCorrNameSize(char *s);
int isCorrFname(char* s);
int func_002B6448(char *path);
int isWildFit(char *s, char *p);
char *_strtok(char *str, char *delim);
int _get_dir_nest(char *s);
int _make_path(int idx, char *path, char *out);
int _sceMcFatInit(void);
int func_002B6A00(int idx, int n, int *err);
int _sceMcFatFlushFatCache(int idx);
int _sceMcFatReadFatData(int idx, int n, int *err);
int _sceMcFatGetNextClust(int idx, int n, int *err);
int _sceMcFatWriteFatData(int idx, int n, int val, int *err);
int _sceMcFatGetFreeClust(int idx, int *err);
int _sceMcFatGetFreeClustSize(int idx, int *err);
int _GetEntryByPos();
int _fat_chain_trace(int ctx, int id);
int _reset_problem_patch();
int _sceMcFatGetInfo();
int _sceMcFatFormat(int idx);
int _sceMcFatUnFormat(int idx);
int func_002B8188(int idx, char *path, char *out);
int _SearchEntry();
int _sceMcFatSearchFile();
int _SetEntryByPos();
int _GetFreeEntrySize(int dev, unsigned int cl, int n, int *err);
int _CreateEntry();
/* merge_units: begin func_002B6318 */

int func_002B6318(char* s, char c)
{
    char* p = s;
    while (*p != 0 && *p != c) p++;
    if (*p == c) return p - s;
    return -1;
}
/* merge_units: end func_002B6318 */
/* merge_units: begin func_002B6380 */
extern char *strchr(const char *, int);
extern char *strrchr(const char *, int);
extern unsigned int strlen(const char *);
int isCorrNameSize(char *s)
{
    if (strchr(s, '/')) {
        if (strlen(strrchr(s, '/') + 1) >= 0x20) return 0;
    } else if (strlen(s) >= 0x20) return 0;
    return 1;
}
/* merge_units: end func_002B6380 */
/* merge_units: begin func_002B63F0 */

int isCorrFname(char* s)
{
    for (; *s != 0; s++) {
        if (*s == '?' || *s == '*' || *s < 0x20) return 0;
    }
    return 1;
}
/* merge_units: end func_002B63F0 */
/* merge_units: begin func_002B6448 */
extern int strcmp(const char *, const char *);
int func_002B6448(char *path)
{
    char buf[0x20];
    if (strchr(path, '/')) {
        if (strlen(strrchr(path, '/') + 1) >= 0x20) return 0;
        Libc_Strcpy(buf, strrchr(path, '/') + 1);
    } else {
        if (strlen(path) >= 0x20) return 0;
        Libc_Strcpy(buf, path);
    }
    if (strcmp(buf, ".") == 0 || strcmp(buf, "..") == 0) return 0;
    return 1;
}
/* merge_units: end func_002B6448 */
/* merge_units: begin func_002B6518 */
extern int Libc_Strncmp(char *a, char *b, int n);
int isWildFit(char *s, char *p)
{
    int q, a, n;
    while ((q = func_002B6318(p, '?')), (a = func_002B6318(p, '*')), q >= 0 || a >= 0) {
        if (q < 0)
            n = a;
        else if (a < 0)
            n = q;
        else
            n = q < a ? q : a;
        if (Libc_Strncmp(p, s, n) != 0)
            return 0;
        p += n;
        s += n;
        while (*p == '?') {
            if (*s == 0)
                return 1;
            s++;
            p++;
        }
        if (*p != '*')
            continue;
        do
            p++;
        while (*p == '*' || *p == '?');
        if (*p == 0)
            return 1;
        while ((n = func_002B6318(s, *p)) >= 0) {
            s += n;
            if (isWildFit(s++, p) == 1)
                return 1;
        }
        return 0;
    }
    return strcmp(p, s) == 0;
}
/* merge_units: end func_002B6518 */
/* merge_units: begin func_002B66A0 */
extern char D_00512B88_66A0[] __asm__("D_00512B88");
extern char *D_00512B80_66A0 __asm__("D_00512B80");
char *_strtok(char *str, char *delim)
{
    char *tok;
    char *e;
    if (str) {
        Libc_Strcpy(D_00512B88_66A0, str);
        str = D_00512B88_66A0;
        if (str) goto have;
    }
    str = D_00512B80_66A0;
    if (!str) goto ret0;
have:
    if (*str != 0) goto scan;
    return 0;
loop:
    if (str[-1] == 0) return 0;
scan:
    if (strchr(delim, *str++)) goto loop;
    tok = str - 1;
    if (*tok == '"') {
        tok = str;
        do {
        } while (!strchr("\"", *str++));
    } else {
        do {
        } while (!strchr(delim, *str++));
    }
    e = str - 1;
    if (*e) D_00512B80_66A0 = str;
    else D_00512B80_66A0 = 0;
    *e = 0;
    return tok;
ret0:
    return 0;
}
/* merge_units: end func_002B66A0 */
/* merge_units: begin func_002B67C0 */

int _get_dir_nest(char *s)
{
    int n = 0;
    while (*s) {
        if (*s == '/') n++;
        s++;
    }
    return n;
}
/* merge_units: end func_002B67C0 */
/* merge_units: begin func_002B6808 */
extern char *strcpy(char *, const char *);
extern char *Libc_Strcat(char *, char *);
typedef struct { char cwd[0x898]; } MC2Port_6808;
extern MC2Port_6808 D_00513490_6808[] __asm__("D_00513490");
int _make_path(int idx, char *path, char *out)
{
    char *tok;
    if (strlen(path) >= 0x80) return 0;
    Libc_Strcpy(out, D_00513490_6808[idx].cwd);
    if (*path == '/') {
        strcpy(out, "/");
        tok = _strtok(path + 1, "/");
    } else {
        tok = _strtok(path, "/");
    }
    while (tok) {
        if (strcmp(tok, ".") == 0) {
            tok = _strtok(0, "/");
        } else if (strcmp(tok, "..") == 0) {
            char *p;
            out[strlen(out) - 1] = 0;
            p = strrchr(out, '/');
            if (!p) return 0;
            p[1] = 0;
            tok = _strtok(0, "/");
        } else {
            Libc_Strcat(out, tok);
            Libc_Strcat(out, "/");
            tok = _strtok(0, "/");
        }
    }
    if (strcmp(out, "/") != 0) *strrchr(out, '/') = 0;
    return 1;
}
/* merge_units: end func_002B6808 */
/* merge_units: begin func_002B69A0 */
typedef struct { int buf[0x200]; int f800; int f804; char cwd[0x80]; int f888; int f88C; int f890; int f894; } MC2Cache69A0_69A0;
extern MC2Cache69A0_69A0 D_00512C88_69A0[] __asm__("D_00512C88");
extern void* memcpy(void*, const void*, unsigned int);
int _sceMcFatInit(void)
{
    int i;
    for (i = 0; i < 2; i++) {
        D_00512C88_69A0[i].f800 = -1;
        D_00512C88_69A0[i].f804 = -1;
        D_00512C88_69A0[i].f894 = 0;
        D_00512C88_69A0[i].f888 = 1;
        D_00512C88_69A0[i].f88C = 0;
        D_00512C88_69A0[i].f890 = 0;
        /* Reuse the shared root-directory string, including its terminator. */
        memcpy(D_00512C88_69A0[i].cwd, "/", 2);
    }
    return 1;
}
/* merge_units: end func_002B69A0 */
/* merge_units: begin func_002B6A00 */
typedef struct { int buf[0x200]; int f800; int f804; char cwd[0x8C]; int f894; } MC2Cache_6A00;
typedef struct { char pad[0x50]; int ifc[0x4D]; } MC2Super_6A00;
extern MC2Cache_6A00 D_00512C88_6A00[] __asm__("D_00512C88");
extern MC2Super_6A00 D_0048BD90_6A00[] __asm__("D_0048BD90");
extern int func_002BACB8(int, void *, int, int);
int func_002B6A00(int idx, int n, int *err)
{
    MC2Super_6A00 *sb = &D_0048BD90_6A00[idx];
    int hi = n / 0x10000;
    int lo = n / 0x100 - hi * 0x100;
    int v;
    if (D_00512C88_6A00[idx].f804 != hi) {
        if (!func_002BACB8(idx, D_00512C88_6A00[idx].buf, sb->ifc[hi], 1)) {
            *err = 0x8101006F;
            return 0;
        }
        D_00512C88_6A00[idx].f804 = hi;
    }
    v = D_00512C88_6A00[idx].buf[lo];
    if (v < 0) {
        *err = 0x81019001;
        return 0;
    }
    *err = 0;
    return v;
}
/* merge_units: end func_002B6A00 */
/* merge_units: begin func_002B6B28 */
typedef struct { int buf[0x100]; int buf2[0x100]; int f800; int f804; char cwd[0x8C]; int f894; } MC2Cache_6B28;
extern MC2Cache_6B28 D_00512C88_6B28[] __asm__("D_00512C88");
extern int func_002BAD00(int, void *, int, int);
int _sceMcFatFlushFatCache(int idx)
{
    if (D_00512C88_6B28[idx].f800 > 0 && D_00512C88_6B28[idx].f894 == 1) {
        if (!func_002BAD00(idx, D_00512C88_6B28[idx].buf2, D_00512C88_6B28[idx].f800, 1)) return 0;
    }
    D_00512C88_6B28[idx].f894 = 0;
    return 1;
}
/* merge_units: end func_002B6B28 */
/* merge_units: begin func_002B6BB0 */
typedef struct { int buf[0x100]; int buf2[0x100]; int f800; int f804; char cwd[0x8C]; int f894; } MC2Cache_6BB0;
extern MC2Cache_6BB0 D_00512C88_6BB0[] __asm__("D_00512C88");
int _sceMcFatReadFatData(int idx, int n, int *err)
{
    int lo = n % 256;
    int sec = func_002B6A00(idx, n, err);
    if (*err) return 0;
    if (D_00512C88_6BB0[idx].f800 != sec) {
        if (!_sceMcFatFlushFatCache(idx)) {
            *err = 0x8101006F;
            return 0;
        }
        if (D_00512C88_6BB0[idx].f800 > 0 && D_00512C88_6BB0[idx].f894 == 1) {
            if (!func_002BAD00(idx, D_00512C88_6BB0[idx].buf2, sec, 1)) {
                *err = 0x8101006F;
                return 0;
            }
        }
        if (!func_002BACB8(idx, D_00512C88_6BB0[idx].buf2, sec, 1)) {
            *err = 0x8101006F;
            return 0;
        }
        D_00512C88_6BB0[idx].f800 = sec;
    }
    sec = D_00512C88_6BB0[idx].buf2[lo];
    *err = 0;
    return sec;
}
/* merge_units: end func_002B6BB0 */
/* merge_units: begin func_002B6D20 */

int _sceMcFatGetNextClust(int idx, int n, int *err)
{
    int v = _sceMcFatReadFatData(idx, n, err);
    if (v == 0x7FFFFFFF) *err = 0x81019002;
    return v;
}
/* merge_units: end func_002B6D20 */
/* merge_units: begin func_002B6D60 */
typedef struct { int buf[0x100]; int buf2[0x100]; int f800; int f804; char cwd[0x8C]; int f894; } MC2Cache_6D60;
extern MC2Cache_6D60 D_00512C88_6D60[] __asm__("D_00512C88");
int _sceMcFatWriteFatData(int idx, int n, int val, int *err)
{
    int lo = n % 256;
    int sec = func_002B6A00(idx, n, err);
    if (*err) return 0;
    if (D_00512C88_6D60[idx].f800 != sec) {
        if (!_sceMcFatFlushFatCache(idx)) { *err = 0x8101006F; return 0; }
        if (!func_002BACB8(idx, D_00512C88_6D60[idx].buf2, sec, 1)) { *err = 0x8101006F; return 0; }
        D_00512C88_6D60[idx].f800 = sec;
    }
    D_00512C88_6D60[idx].buf2[lo] = val;
    D_00512C88_6D60[idx].f894 = 1;
    *err = 0;
    return 1;
}
/* merge_units: end func_002B6D60 */
/* merge_units: begin func_002B6EA8 */
typedef struct { int buf[0x100]; int buf2[0x100]; int f800; int f804; char cwd[0x88]; int f890; int f894; } MC2Cache_6EA8;
typedef struct { char pad[0x170]; int f170; char pad2[0x10]; } MC2Super_6EA8;
extern MC2Cache_6EA8 D_00512C88_6EA8[] __asm__("D_00512C88");
extern MC2Super_6EA8 D_0048BD90_6EA8[] __asm__("D_0048BD90");
int _sceMcFatGetFreeClust(int idx, int *err)
{
    MC2Super_6EA8 *sb = &D_0048BD90_6EA8[idx];
    int i;
    *err = 0;
    for (;;) {
        for (i = D_00512C88_6EA8[idx].f890; i < sb->f170; i++) {
            int v = _sceMcFatReadFatData(idx, i, err);
            if (*err) return 0;
            if (!(v & 0x80000000)) {
                *err = 0;
                D_00512C88_6EA8[idx].f890 = i;
                return i;
            }
        }
        if (D_00512C88_6EA8[idx].f890 == 0) break;
        D_00512C88_6EA8[idx].f890 = 0;
    }
    *err = 0x8101001C;
    return 0;
}
/* merge_units: end func_002B6EA8 */
/* merge_units: begin func_002B6FF0 */
typedef struct { int buf[0x100]; int buf2[0x100]; int f800; int f804; char cwd[0x88]; int f890; int f894; } MC2Cache_6FF0;
typedef struct { char pad[0x170]; int f170; char pad2[0x10]; } MC2Super_6FF0;
extern MC2Cache_6FF0 D_00512C88_6FF0[] __asm__("D_00512C88");
extern MC2Super_6FF0 D_0048BD90_6FF0[] __asm__("D_0048BD90");
int _sceMcFatGetFreeClustSize(int idx, int *err)
{
    MC2Super_6FF0 *sb = &D_0048BD90_6FF0[idx];
    int i;
    int cnt = 0;
    *err = 0;
    for (i = D_00512C88_6FF0[idx].f890; i < sb->f170; i++) {
        int v = _sceMcFatReadFatData(idx, i, err);
        if (*err) return 0;
        if (!(v & 0x80000000)) cnt++;
    }
    return cnt;
}
/* merge_units: end func_002B6FF0 */
/* merge_units: begin func_002B70C8 */
typedef struct { char d[0x200]; } MC2Ent_70C8;
extern MC2Ent_70C8 D_00513DC0_70C8[] __asm__("D_00513DC0");
extern int func_002BB2D0(int, void *, int, int);
int _GetEntryByPos(int idx, MC2Ent_70C8 *out, int cl, int n)
{
    int err = 0;
    for (;;) {
        if (n < 2) {
            if (!func_002BB2D0(idx, D_00513DC0_70C8, cl, 1)) return 0x8101006F;
            *out = D_00513DC0_70C8[n];
            out->d[0x5F] = 0;
            return 0;
        }
        cl = _sceMcFatGetNextClust(idx, cl, &err);
        if (err) return err;
        if (cl == -1) return 0x81010002;
        cl &= 0x7FFFFFFF;
        n -= 2;
    }
}
/* merge_units: end func_002B70C8 */
/* merge_units: begin func_002B7260 */

int _fat_chain_trace(int ctx, int id)
{
    int status; int depth = 1; int cl; int more;
    if (id == -1) return 0;
    cl = id;
    for (;;) {
        cl = _sceMcFatGetNextClust(ctx, cl, &status);
        if (status) return status;
        if (cl == -1) return depth;
        if (!(cl & 0x80000000)) break;
        cl &= 0x7FFFFFFF;
        depth++;
    }
    return 0x81019002;
}
/* merge_units: end func_002B7260 */
/* merge_units: begin func_002B7308 */
typedef struct { char pad[0x28]; unsigned short f28; short p; unsigned short f2C; short p2; int f30; } A_7308;
typedef struct { int a, b, c, d; } M_7308;
extern int func_002BB970(int, M_7308 *);
int _reset_problem_patch(int x, A_7308 *a)
{
    M_7308 m;
    m.a = a->f28;
    m.b = a->f2C;
    m.c = (a->f30 << 10) / a->f28;
    m.d = 1;
    return func_002BB970(x, &m);
}
/* merge_units: end func_002B7308 */
/* merge_units: begin func_002B7360 */
typedef struct { int buf[0x100]; int buf2[0x100]; int f800; int f804; char cwd[0x80]; int f888; int f88C; int f890; int f894; } MC2Cache_7360;
typedef struct { char magic[0x1C]; char ver[0x14]; int f30; int f34; int f38; int f3C; char pad[0x130]; int f170; char pad2[0x10]; } MC2Super_7360;
typedef struct { unsigned short mode; char pad[0x3E]; char name[0x20]; char rest[0x1A0]; } MC2Dirent_7360;
typedef struct { int type; int f4; int free; } MC2Info_7360;
extern MC2Cache_7360 D_00512C88_7360[] __asm__("D_00512C88");
extern MC2Super_7360 D_0048BD90_7360[] __asm__("D_0048BD90");
extern int func_002BAA38(int);
extern int func_002BAA20(int, int *);
extern int _sceMcpReadSysInfo(int);
extern void _sceMcCoreWriteBack(int);
extern int func_002BB358(int, int);
int _sceMcFatGetInfo(int idx, MC2Info_7360 *info)
{
    int tmp[2];
    MC2Dirent_7360 ent;
    int err;
    MC2Super_7360 *sb = &D_0048BD90_7360[idx];
    int t;
    int cl, cnt, i, lim, n;

    if (!func_002BC788(idx)) return 0x81010013;
    if (info) {
        info->f4 = 0;
        info->type = 0;
        info->free = 0;
    }
    t = func_002BAA38(idx);
    if (t == 0) return 0x8101006F;
    if (t == 2) D_00512C88_7360[idx].f888 = 1;
    if (D_00512C88_7360[idx].f888) {
        if (!func_002BAA20(idx, tmp)) return 0x8101006F;
        if (tmp[0] == 0) return 0x8101006F;
        D_00512C88_7360[idx].f894 = 0;
        D_00512C88_7360[idx].f800 = -1;
        D_00512C88_7360[idx].f804 = -1;
        D_00512C88_7360[idx].f890 = 0;
        __builtin_memcpy(D_00512C88_7360[idx].cwd, "/", 2);
        if (!_sceMcpReadSysInfo(idx)) return 0x8101006F;
        if (info) info->type = 2;
        if (Libc_Strncmp(sb->magic, "Sony PS2 Memory Card Format", 0x1B)) {
            if (info) info->f4 = 0;
            return 0x8101002F;
        }
        n = (sb->ver[0] - '0') * 10 + (sb->ver[2] - '0');
        if (n < 11) return 0x81010086;
        _reset_problem_patch(idx, sb);
        _sceMcCoreWriteBack(idx);
        cl = sb->f34;
        lim = sb->f30 / 1000 * 1000 + 1;
        cnt = 0;
        for (i = 0; i < sb->f38; i++) {
            if (cnt == lim) sb->f170 = cl - sb->f34;
            if (func_002BB358(idx, cl++) == 0) cnt++;
        }
        err = _GetEntryByPos(idx, &ent, sb->f3C, 0);
        if (err) return err;
        if (!(ent.mode & 0x8000)) return 0x8101002F;
        if (strcmp(ent.name, ".")) return 0x8101002F;
        err = _GetEntryByPos(idx, &ent, sb->f3C, 1);
        if (err) return err;
        if (!(ent.mode & 0x8000)) return 0x8101002F;
        if (strcmp(ent.name, "..")) return 0x8101002F;
        D_00512C88_7360[idx].f88C = 1;
    }
    if (!D_00512C88_7360[idx].f88C) return 0x8101002F;
    if (info) {
        n = _sceMcFatGetFreeClustSize(idx, &err);
        if (err) return err;
        info->f4 = D_00512C88_7360[idx].f88C;
        info->free = n;
        info->type = 2;
    }
    if (D_00512C88_7360[idx].f888) {
        D_00512C88_7360[idx].f888 = 0;
        return 0x81019003;
    }
    return 0;
}
/* merge_units: end func_002B7360 */
/* merge_units: begin func_002B7718 */
typedef struct { int buf[0x100]; int buf2[0x100]; int f800; int f804; char cwd[0x80]; int f888; int f88C; int f890; int f894; } MC2Cache_7718;
typedef struct {
    char magic[0x1C];
    char ver[0xC];
    unsigned short pagesize;
    unsigned short ppc;
    unsigned short ppb;
    unsigned short f2E;
    int cpc;
    int alloc_off;
    int alloc_end;
    int root;
    int bb1;
    int bb2;
    int f48;
    int f4C;
    int ifc[32];
    int bad[32];
    unsigned char type;
    unsigned char flags;
    unsigned short f152;
    int clsize;
    int fpc;
    int cpb;
    int form;
    int f164;
    int f168;
    int f16C;
    int maxalloc;
    int f174;
    int f178;
    int f17C;
    int f180;
} MC2Super_7718;
typedef struct { unsigned char zero, sec, min, hour, day, month; unsigned short year; } MCDate_7718;
typedef struct { unsigned short mode, pad; int size; MCDate_7718 created; int cl, index; MCDate_7718 modified; int f20; char pad24[0x1C]; short name[0x10]; char rest[0x1A0]; } MCEnt_7718;
typedef struct { int w[7]; } Magic_7718;
extern MC2Cache_7718 D_00512C88_7718[] __asm__("D_00512C88");
extern MC2Super_7718 D_0048BD90_7718[] __asm__("D_0048BD90");
extern MCEnt_7718 D_00513DC0_7718[] __asm__("D_00513DC0");
extern int func_002BB3B0(int, int *, int *);
extern int func_002BB300(int, int);
extern int _sceMcCoreReadClock(int, void *);
extern int func_002BB2E8(int, void *, int, int);
extern int func_002BAD48(int);
extern int _sceMcpWriteSysInfo(int);
extern void scePrintf(char *, ...);
extern void *memset(void *, int, unsigned int);
static __inline__ int BCD_7718(unsigned int v) { int d = (v >> 4) * 10; return d + (v & 15); }
int _sceMcFatFormat(int idx)
{
    int info[3];
    unsigned char rtc[8];
    int err;
    MC2Super_7718 *sb = &D_0048BD90_7718[idx];
    MCEnt_7718 *ent;
    int i, j, k, r, cl, fatlen, ifclen, lim, m, n;

    if (!func_002BC788(idx)) return 0x81010013;
    D_00512C88_7718[idx].f894 = 0;
    D_00512C88_7718[idx].f800 = -1;
    D_00512C88_7718[idx].f804 = -1;
    D_00512C88_7718[idx].f890 = 0;
    __builtin_memcpy(D_00512C88_7718[idx].cwd, "/", 2);
    if (!func_002BAA20(idx, info)) goto fail;
    if (!_sceMcpReadSysInfo(idx)) goto fail;
    if (Libc_Strncmp(sb->magic, "Sony PS2 Memory Card Format", 0x1B)) {
        for (i = 0; i < 32; i++) sb->bad[i] = -1;
        if (!func_002BB3B0(idx, info, sb->bad)) goto fail;
    }
    memset(sb, 0, 0x28);
    __builtin_memcpy(sb->magic, "Sony PS2 Memory Card Format", 28);
    Libc_Strcat(sb->magic, " 1.2.0.0");
    sb->pagesize = info[0];
    sb->ppc = 0x400 / info[0];
    sb->ppb = info[1];
    sb->f2E = 0xFF00;
    sb->cpc = info[2] / sb->ppc;
    sb->type = 2;
    sb->flags = 0x2B;
    sb->clsize = 0x400;
    sb->fpc = 0x100;
    sb->root = 0;
    sb->f48 = 0;
    sb->f4C = 0;
    sb->maxalloc = 0;
    sb->cpb = sb->ppb / sb->ppc;
    sb->f164 = 0;
    sb->f168 = 0;
    sb->f16C = 0;
    sb->f174 = -1;
    sb->f178 = -1;
    sb->f17C = -1;
    sb->f180 = -1;
    sb->bb1 = info[2] / info[1] - 1;
    while (func_002BB300(idx, sb->bb1)) sb->bb1--;
    sb->bb2 = sb->bb1 - 1;
    while ((r = func_002BB300(idx, sb->bb2))) sb->bb2--;
    fatlen = (sb->cpc * 4 - 1) / 1024 + 1;
    ifclen = (fatlen * 4 - 1) / 1024 + 1;
    m = info[1] * info[0] / 1024;
    if (ifclen > 32) {
        ifclen = 32;
        fatlen = 0x2000;
    }
    cl = m;
    memset(sb->ifc, 0, 0x80);
    for (i = 0; i < ifclen; i++) {
        do {
            r = func_002BB358(idx, cl);
            if (r == 1) cl++;
        } while (r);
        sb->ifc[i] = cl++;
    }
    j = 0;
    k = 0;
    for (i = 0; i < 256; i++) D_00512C88_7718[idx].buf[i] = -1;
    for (i = 0; i < 256; i++) D_00512C88_7718[idx].buf2[i] = -1;
    for (i = fatlen - 1; i >= 0; i--, cl++) {
        while (func_002BB358(idx, cl)) cl++;
        if (!func_002BAD00(idx, D_00512C88_7718[idx].buf2, cl, 1)) goto fail;
        D_00512C88_7718[idx].buf[j++] = cl;
        if (j >= 0x100 || i == 0) {
            if (!func_002BAD00(idx, D_00512C88_7718[idx].buf, sb->ifc[k++], 1)) goto fail;
            for (j = 0; j < 256; j++) D_00512C88_7718[idx].buf[j] = -1;
            j = 0;
        }
    }
    sb->alloc_off = cl;
    n = 0;
    sb->alloc_end = sb->bb2 * sb->ppb / sb->ppc - cl;
    lim = sb->cpc / 1000 * 1000 + 1;
    for (i = 0; i < sb->alloc_end; i++, cl++) {
        if (n == lim) sb->maxalloc = cl - sb->alloc_off;
        if (func_002BB358(idx, cl) == 1) {
            _sceMcFatWriteFatData(idx, i, -3, &err);
            if (err) return err;
        } else {
            if (n == 0) sb->alloc_off = cl;
            _sceMcFatWriteFatData(idx, i, 0x7FFFFFFF, &err);
            if (err) return err;
            n++;
        }
    }
    sb->alloc_end = sb->bb2 * sb->ppb / sb->ppc - sb->alloc_off;
    cl = _sceMcFatGetFreeClust(idx, &err);
    if (err) return err;
    if (cl) {
        scePrintf("libmc2: Fatal Error [%08x]\n", cl);
        return 0x81019001;
    }
    _sceMcCoreReadClock(idx, rtc);
    ent = D_00513DC0_7718;
    memset(ent, 0, 0x200);
    ent->mode = 0x8427;
    ent->created.year = BCD_7718(rtc[7]) + 2000;
    ent->created.month = BCD_7718(rtc[6]);
    ent->created.day = BCD_7718(rtc[5]);
    ent->created.hour = BCD_7718(rtc[3]);
    ent->created.min = BCD_7718(rtc[2]);
    ent->created.sec = BCD_7718(rtc[1]);
    ent->pad = 0;
    ent->created.zero = 0;
    ent->size = 2;
    ent->modified = ent->created;
    __builtin_memcpy(ent->name, ".", 2);
    ent->cl = 0;
    ent->index = 0;
    ent->f20 = 0;
    ent++;
    memset(ent, 0, 0x200);
    ent->mode = 0xA426;
    ent->created.year = BCD_7718(rtc[7]) + 2000;
    ent->created.month = BCD_7718(rtc[6]);
    ent->created.day = BCD_7718(rtc[5]);
    ent->created.hour = BCD_7718(rtc[3]);
    ent->created.min = BCD_7718(rtc[2]);
    ent->created.sec = BCD_7718(rtc[1]);
    ent->pad = 0;
    ent->created.zero = 0;
    ent->size = 0;
    ent->modified = ent->created;
    ent->cl = 0;
    ent->index = 0;
    ent->f20 = 0;
    __builtin_memcpy(ent->name, "..", 3);
    r = func_002BB2E8(idx, D_00513DC0_7718, 0, 1);
    if (!r) goto fail;
    _sceMcFatWriteFatData(idx, 0, -1, &err);
    if (err) return err;
    if (!func_002BAD48(idx)) goto fail;
    if (!_sceMcFatFlushFatCache(idx)) goto fail;
    if (!_sceMcpWriteSysInfo(idx)) {
fail:
        return 0x8101006F;
    }
    D_00512C88_7718[idx].f88C = 1;
    D_00512C88_7718[idx].f888 = 0;
    return 0;
}
/* merge_units: end func_002B7718 */
/* merge_units: begin func_002B8070 */
typedef struct { int buf[0x100]; int buf2[0x100]; int f800; int f804; char cwd[0x84]; int f88C; int f890; int f894; } MC2Cache_8070;
typedef struct { char c[2]; } MC2Str2_8070;
extern MC2Cache_8070 D_00512C88_8070[] __asm__("D_00512C88");
extern int _sceMcCoreBlockErase(int, int);
int _sceMcFatUnFormat(int idx)
{
    int info[4];
    int i, n;
    if (!func_002BC788(idx)) return 0x81010013;
    if (!func_002BAA20(idx, info)) return 0x8101006F;
    D_00512C88_8070[idx].f894 = 0;
    D_00512C88_8070[idx].f800 = -1;
    D_00512C88_8070[idx].f804 = -1;
    D_00512C88_8070[idx].f890 = 0;
    D_00512C88_8070[idx].f88C = 0;
    __builtin_memcpy(D_00512C88_8070[idx].cwd, "/", 2);
    n = info[2] / info[1];
    for (i = 0; i < n; i++) {
        if (!_sceMcCoreBlockErase(idx, i)) return 0x8101006F;
    }
    return 0;
}
/* merge_units: end func_002B8070 */
/* merge_units: begin func_002B8188 */
typedef struct { int x; char pad[0x894]; } E2B8188_8188;
extern E2B8188_8188 D_00513514_8188[] __asm__("D_00513514");
extern int func_002BAA50(int);
int func_002B8188(int idx, char *path, char *out)
{
    if (!func_002BC788()) return 0x81010013;
    if (D_00513514_8188[idx].x == 0) return 0x8101006F;
    if (!_make_path(idx, path, out)) return 0x81010016;
    if (!isCorrFname(out)) return 0x81010016;
    if (!isCorrNameSize(out)) return 0x8101005B;
    return func_002BAA50(idx) ? 0 : 0x8101006F;
}
/* merge_units: end func_002B8188 */
/* merge_units: begin func_002B8260 */
typedef struct { unsigned short mode; char pad[0x3E]; char name[0x20]; char rest[0x1A0]; } MC2Dirent_8260;
int _SearchEntry(int idx, MC2Dirent_8260 *out, int *pos, char *name, int cl, int n)
{
    MC2Dirent_8260 buf[2];
    int err = 0;
    int first = 1;
    int k = 0;
    MC2Dirent_8260 *e;
    int i;
    /* do/while(0) keeps loop.c from moving the return blocks out of the loop */
    do {
    for (;;) {
        if (!func_002BB2D0(idx, buf, cl, 1)) return 0x8101006F;
        e = buf;
        if (first) {
            first = 0;
            if (strlen(e->name) >= 0x20) break;
            if (strcmp(e->name, ".")) return 0x81019002;
            e++;
            if (strlen(e->name) >= 0x20) return 0x81019002;
            if (strcmp(e->name, "..")) return 0x81019002;
            e = buf;
        }
        for (i = 0; i < 2 && n; i++, e++, k++) {
            if (e->mode & 0x8000) {
                e->name[0x1F] = 0;
                if (strcmp(name, e->name) == 0) {
                    if (out) *out = *e;
                    if (pos) *pos = k;
                    return 0;
                }
            }
            if (n > 0) n--;
        }
        cl = _sceMcFatGetNextClust(idx, cl, &err);
        if (err) return err;
        if (cl == -1) goto nf;
        cl &= 0x7FFFFFFF;
    }
    return 0x81019002;
nf:
    return 0x81010002;
    } while (0);
}
/* merge_units: end func_002B8260 */
/* merge_units: begin func_002B84E0 */
typedef struct { unsigned short mode; unsigned short pad; int f4; int f8; int fC; int f10; char pad2[0x2C]; char name[0x20]; char rest[0x1A0]; } MC2Dirent_84E0;
typedef struct { char pad[0x3C]; int f3C; char pad2[0x144]; } MC2Super_84E0;
extern MC2Super_84E0 D_0048BD90_84E0[] __asm__("D_0048BD90");
int _sceMcFatSearchFile(int idx, char *path, MC2Dirent_84E0 *st, int *x, int *y)
{
    MC2Dirent_84E0 buf;
    MC2Dirent_84E0 dir;
    char name[0x20];
    char full[0x80];
    int pos;
    char *f = full;
    MC2Super_84E0 *sb = &D_0048BD90_84E0[idx];
    char *p;
    int last;
    int r;

    r = func_002B8188(idx, path, f);
    if (r) return r;
    /* do/while(0) pins loop.c's return blocks; its LOOP_BEG note must follow the first call */
    do {
    last = 0;
    r = _GetEntryByPos(idx, &buf, sb->f3C, 0);
    if (r) return r;
    if (strlen(buf.name) >= 0x20) return 0x81019002;
    if (strcmp(buf.name, ".")) return 0x81019002;
    if (strcmp(f, "/") == 0) {
        *st = buf;
        return 0x81010011;
    }
    p = _strtok(f + 1, "/");
    for (;;) {
        Libc_Strcpy(name, p);
        p = _strtok(0, "/");
        if (p == 0) last = 1;
        dir = buf;
        r = _SearchEntry(idx, &buf, &pos, name, dir.f10, dir.f4);
        if (buf.mode & 0x2000) return 0x8101000D;
        if (last == 1) goto done;
        if (r) return r == 0x81010002 ? 0x81019FFF : r;
    }
done:
    if (r == 0) {
        if (st) *st = buf;
        if (y) *y = pos;
        if (x) *x = dir.f10;
        return 0x81010011;
    }
    if (r == 0x81010002) {
        *st = dir;
        return 0x81010002;
    }
    return r;
    } while (0);
}
/* merge_units: end func_002B84E0 */
/* merge_units: begin func_002B8928 */
typedef struct { char d[0x200]; } MC2Ent_8928;
extern MC2Ent_8928 D_00513DC0_8928[] __asm__("D_00513DC0");
int _SetEntryByPos(int idx, MC2Ent_8928 *ent, int cl, int n)
{
    int err = 0;
    for (;;) {
        if (n < 2) {
            if (!func_002BB2D0(idx, D_00513DC0_8928, cl, 1)) return 0x8101006F;
            D_00513DC0_8928[n] = *ent;
            return func_002BB2E8(idx, D_00513DC0_8928, cl, 1) ? 0 : 0x8101006F;
        }
        cl = _sceMcFatGetNextClust(idx, cl, &err);
        if (err) return err;
        if (cl == -1) return 0x8101006F;
        cl &= 0x7FFFFFFF;
        n -= 2;
    }
}
/* merge_units: end func_002B8928 */
/* merge_units: begin func_002B8AE8 */
extern unsigned short D_00513DC0_8AE8[] __asm__("D_00513DC0");
int _GetFreeEntrySize(int dev, unsigned int cl, int n, int *err)
{
    int cnt = 0;
    *err = 0;
    for (;;) {
        int i;
        unsigned short *p;
        if (func_002BB2D0(dev, D_00513DC0_8AE8, cl, 1) == 0) {
            *err = 0x8101006F;
            return -1;
        }
        for (i = 0, p = D_00513DC0_8AE8; i < 2; i++) {
            if (!(*p & 0x8000)) cnt++;
            p += 0x100;
            if (--n == 0) { int r = cnt + 1; if (i) r = cnt; return r; }
        }
        cl = _sceMcFatGetNextClust(dev, cl, err);
        if (*err) return -1;
        if (cl == 0xFFFFFFFF) return cnt;
        cl &= 0x7FFFFFFF;
    }
}
/* merge_units: end func_002B8AE8 */
/* merge_units: begin func_002B8C10 */
/* Layout follows the matched libmc2 neighbours at 002B84E0 and 002B96D0. */
typedef struct { unsigned char b[8]; } MCDate_8C10;
typedef struct { char b[32]; } MCName_8C10;
typedef struct {
    unsigned short mode, pad;
    int size;
    MCDate_8C10 created;
    int cl, index;
    MCDate_8C10 modified;
    int f20;
    char pad24[0x1c];
    MCName_8C10 name;
    char rest[0x1a0];
} MCEnt_8C10;
extern MCEnt_8C10 D_00513DC0_8C10[] __asm__("D_00513DC0");
int _CreateEntry(int dev, MCEnt_8C10 *entry, int cl, int skip, int *err)
{
    MCEnt_8C10 buf;
    MCEnt_8C10 parent;
    int root = cl == 0;
    int count = 0;
    int i;
    int old;
    int r;
    int pcl;
    MCEnt_8C10 *p;
    parent.cl = -1;
    for (;;) {
        if (!func_002BB2D0(dev,D_00513DC0_8C10,cl,1)) { *err=0x8101006f; return -1; }
        for (i=0,p=D_00513DC0_8C10;i<2;i++,p++,count++) {
            if ((unsigned short)(p->mode & 1)) {
                if (!strcmp(p->name.b,".")) parent=*p;
            }
            if (!(p->mode & 0x8000) || skip==0) {
                *p=*entry;
                if (!func_002BB2E8(dev,D_00513DC0_8C10,cl,1)) { *err=0x8101006f; return -1; }
                if (skip) { *err=0; goto success; }
                pcl = parent.cl;
                if (pcl == -1) { *err = 0x81019002; return -1; }
                goto update;
            }
            skip -= skip>0;
        }
        if (!root && count>=20) { *err=0x81010017; return -1; }
        old=cl;
        cl=_sceMcFatGetNextClust(dev,old,err);
        if (*err) return -1;
        if (cl == -1) {
            cl=_sceMcFatGetFreeClust(dev,err);
            if (*err) return -1;
            _sceMcFatWriteFatData(dev,old,cl|0x80000000,err);
            if (*err) return -1;
            _sceMcFatWriteFatData(dev,cl,-1,err);
            if (*err) return -1;
            p=D_00513DC0_8C10;
            *p=*entry;
            p[1].mode=0;
            if (!func_002BB2E8(dev,D_00513DC0_8C10,cl,1)) { *err=0x8101006f; return -1; }
            if (parent.cl == -1) return 0x81019002;
            pcl = parent.cl;
        update:
            r = _GetEntryByPos(dev, &buf, pcl, parent.index);
            if (r) goto fail;
            buf.size++;
            r = _SetEntryByPos(dev, &buf, parent.cl, parent.index);
            if (r == 0) { *err = 0; goto success; }
        fail:
            *err = r;
            return -1;
        success:
            return count;
        }
        cl = cl & 0x7fffffff;
    }
}
/* merge_units: end func_002B8C10 */
