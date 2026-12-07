/*
 * lib/mc2fat: Sony libmc2 FAT layer (fat.o), 002B6318-002BAA20
 * One translation unit (Sony libmc2 fat.o); each `merge_units: begin` block is one function.
 */
extern char * Libc_Strcpy();
extern int _sceMcCoreGetConnection();
int func_002B6318(char* s, char c);
int isCorrNameSize(char *s);
int isCorrFname(char* s);
int func_002B6448(char *path);
int isWildFit(char *s, char *p);
char *_strtok(char *str, char *delim);
int _get_dir_nest(char *s);
int _make_path(int idx, char *path, char *out);
int _sceMcFatInit(void);
int _sceMcFatGetFatClustNum(int idx, int n, int *err);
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
int _sceMcFatCheckPath(int idx, char *path, char *out);
int _SearchEntry();
int _sceMcFatSearchFile();
int _SetEntryByPos();
int _GetFreeEntrySize(int dev, unsigned int cl, int n, int *err);
int _CreateEntry();
int _sceMcFatCreateFile(int dev,char *path,int mode);
int _sceMcFatReadFile(int idx, char *path, char *buf, int off, int len);
int _sceMcFatWriteFile(int dev,char *path,char *data,int off,int len);
int _sceMcFatDeleteFile(int dev, char *path);
int _sceMcFatChDir(int idx, char *path, char *out);
int _sceMcFatGetDir();
int _sceMcFatSetAttr(int idx, int path, unsigned short mode);
int _sceMcFatRename(int idx, char *path, char *newname);
int _sceMcFatGetEntSpace(int a, int b);
int _sceMcpInit(void);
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
extern int Libc_Strncmp(const char* a, const char* b, int n);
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
extern char *Libc_Strcat(char*, const char*);
typedef struct MC2Port_6808 { char cwd[0x898]; } MC2Port_6808;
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
typedef struct MC2Cache69A0_69A0 { int buf[0x200]; int f800; int f804; char cwd[0x80]; int f888; int f88C; int f890; int f894; } MC2Cache69A0_69A0;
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
/* merge_units: begin _sceMcFatGetFatClustNum */
typedef struct MC2Cache_6A00 { int buf[0x200]; int f800; int f804; char cwd[0x8C]; int f894; } MC2Cache_6A00;
typedef struct MC2Super_6A00 { char pad[0x50]; int ifc[0x4D]; } MC2Super_6A00;
extern MC2Cache_6A00 D_00512C88_6A00[] __asm__("D_00512C88");
extern MC2Super_6A00 D_0048BD90_6A00[] __asm__("D_0048BD90");
extern int _sceMcpReadClust(int, void *, int, int);
int _sceMcFatGetFatClustNum(int idx, int n, int *err)
{
    MC2Super_6A00 *sb = &D_0048BD90_6A00[idx];
    int hi = n / 0x10000;
    int lo = n / 0x100 - hi * 0x100;
    int v;
    if (D_00512C88_6A00[idx].f804 != hi) {
        if (!_sceMcpReadClust(idx, D_00512C88_6A00[idx].buf, sb->ifc[hi], 1)) {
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
/* merge_units: end _sceMcFatGetFatClustNum */
/* merge_units: begin func_002B6B28 */
typedef struct MC2Cache_6B28 { int buf[0x100]; int buf2[0x100]; int f800; int f804; char cwd[0x8C]; int f894; } MC2Cache_6B28;
extern MC2Cache_6B28 D_00512C88_6B28[] __asm__("D_00512C88");
extern int _sceMcpWriteClust(int, void *, int, int);
int _sceMcFatFlushFatCache(int idx)
{
    if (D_00512C88_6B28[idx].f800 > 0 && D_00512C88_6B28[idx].f894 == 1) {
        if (!_sceMcpWriteClust(idx, D_00512C88_6B28[idx].buf2, D_00512C88_6B28[idx].f800, 1)) return 0;
    }
    D_00512C88_6B28[idx].f894 = 0;
    return 1;
}
/* merge_units: end func_002B6B28 */
/* merge_units: begin func_002B6BB0 */
typedef struct MC2Cache_6BB0 { int buf[0x100]; int buf2[0x100]; int f800; int f804; char cwd[0x8C]; int f894; } MC2Cache_6BB0;
extern MC2Cache_6BB0 D_00512C88_6BB0[] __asm__("D_00512C88");
int _sceMcFatReadFatData(int idx, int n, int *err)
{
    int lo = n % 256;
    int sec = _sceMcFatGetFatClustNum(idx, n, err);
    if (*err) return 0;
    if (D_00512C88_6BB0[idx].f800 != sec) {
        if (!_sceMcFatFlushFatCache(idx)) {
            *err = 0x8101006F;
            return 0;
        }
        if (D_00512C88_6BB0[idx].f800 > 0 && D_00512C88_6BB0[idx].f894 == 1) {
            if (!_sceMcpWriteClust(idx, D_00512C88_6BB0[idx].buf2, sec, 1)) {
                *err = 0x8101006F;
                return 0;
            }
        }
        if (!_sceMcpReadClust(idx, D_00512C88_6BB0[idx].buf2, sec, 1)) {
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
typedef struct MC2Cache_6D60 { int buf[0x100]; int buf2[0x100]; int f800; int f804; char cwd[0x8C]; int f894; } MC2Cache_6D60;
extern MC2Cache_6D60 D_00512C88_6D60[] __asm__("D_00512C88");
int _sceMcFatWriteFatData(int idx, int n, int val, int *err)
{
    int lo = n % 256;
    int sec = _sceMcFatGetFatClustNum(idx, n, err);
    if (*err) return 0;
    if (D_00512C88_6D60[idx].f800 != sec) {
        if (!_sceMcFatFlushFatCache(idx)) { *err = 0x8101006F; return 0; }
        if (!_sceMcpReadClust(idx, D_00512C88_6D60[idx].buf2, sec, 1)) { *err = 0x8101006F; return 0; }
        D_00512C88_6D60[idx].f800 = sec;
    }
    D_00512C88_6D60[idx].buf2[lo] = val;
    D_00512C88_6D60[idx].f894 = 1;
    *err = 0;
    return 1;
}
/* merge_units: end func_002B6D60 */
/* merge_units: begin func_002B6EA8 */
typedef struct MC2Cache_6EA8 { int buf[0x100]; int buf2[0x100]; int f800; int f804; char cwd[0x88]; int f890; int f894; } MC2Cache_6EA8;
typedef struct MC2Super_6EA8 { char pad[0x170]; int f170; char pad2[0x10]; } MC2Super_6EA8;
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
typedef struct MC2Cache_6FF0 { int buf[0x100]; int buf2[0x100]; int f800; int f804; char cwd[0x88]; int f890; int f894; } MC2Cache_6FF0;
typedef struct MC2Super_6FF0 { char pad[0x170]; int f170; char pad2[0x10]; } MC2Super_6FF0;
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
typedef struct MC2Ent_70C8 { char d[0x200]; } MC2Ent_70C8;
extern MC2Ent_70C8 D_00513DC0_70C8[] __asm__("D_00513DC0");
extern int _sceMcpReadUserClust(int, void *, int, int);
int _GetEntryByPos(int idx, MC2Ent_70C8 *out, int cl, int n)
{
    int err = 0;
    for (;;) {
        if (n < 2) {
            if (!_sceMcpReadUserClust(idx, D_00513DC0_70C8, cl, 1)) return 0x8101006F;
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
typedef struct A_7308 { char pad[0x28]; unsigned short f28; short p; unsigned short f2C; short p2; int f30; } A_7308;
typedef struct M_7308 { int a, b, c, d; } M_7308;
extern int _sceMcCoreSetCardSpec(int, M_7308 *);
int _reset_problem_patch(int x, A_7308 *a)
{
    M_7308 m;
    m.a = a->f28;
    m.b = a->f2C;
    m.c = (a->f30 << 10) / a->f28;
    m.d = 1;
    return _sceMcCoreSetCardSpec(x, &m);
}
/* merge_units: end func_002B7308 */
/* merge_units: begin func_002B7360 */
typedef struct MC2Cache_7360 { int buf[0x100]; int buf2[0x100]; int f800; int f804; char cwd[0x80]; int f888; int f88C; int f890; int f894; } MC2Cache_7360;
typedef struct MC2Super_7360 { char magic[0x1C]; char ver[0x14]; int f30; int f34; int f38; int f3C; char pad[0x130]; int f170; char pad2[0x10]; } MC2Super_7360;
typedef struct MC2Dirent_7360 { unsigned short mode; char pad[0x3E]; char name[0x20]; char rest[0x1A0]; } MC2Dirent_7360;
typedef struct MC2Info_7360 { int type; int f4; int free; } MC2Info_7360;
extern MC2Cache_7360 D_00512C88_7360[] __asm__("D_00512C88");
extern MC2Super_7360 D_0048BD90_7360[] __asm__("D_0048BD90");
extern int _sceMcpGetCardSpec(int);
extern int func_002BAA20(int, int *);
extern int _sceMcpReadSysInfo(int);
extern void _sceMcCoreWriteBack(int);
extern int _sceMcpIsSpeckOutClust(int, int);
int _sceMcFatGetInfo(int idx, MC2Info_7360 *info)
{
    int tmp[2];
    MC2Dirent_7360 ent;
    int err;
    MC2Super_7360 *sb = &D_0048BD90_7360[idx];
    int t;
    int cl, cnt, i, lim, n;

    if (!_sceMcCoreGetConnection(idx)) return 0x81010013;
    if (info) {
        info->f4 = 0;
        info->type = 0;
        info->free = 0;
    }
    t = _sceMcpGetCardSpec(idx);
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
            if (_sceMcpIsSpeckOutClust(idx, cl++) == 0) cnt++;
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
typedef struct MC2Cache_7718 { int buf[0x100]; int buf2[0x100]; int f800; int f804; char cwd[0x80]; int f888; int f88C; int f890; int f894; } MC2Cache_7718;
typedef struct MC2Super_7718 {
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
typedef struct MCDate_7718 { unsigned char zero, sec, min, hour, day, month; unsigned short year; } MCDate_7718;
typedef struct MCEnt_7718 { unsigned short mode, pad; int size; MCDate_7718 created; int cl, index; MCDate_7718 modified; int f20; char pad24[0x1C]; short name[0x10]; char rest[0x1A0]; } MCEnt_7718;
typedef struct Magic_7718 { int w[7]; } Magic_7718;
extern MC2Cache_7718 D_00512C88_7718[] __asm__("D_00512C88");
extern MC2Super_7718 D_0048BD90_7718[] __asm__("D_0048BD90");
extern MCEnt_7718 D_00513DC0_7718[] __asm__("D_00513DC0");
extern int _sceMcpMakeSpecoutBlock(int, int *, int *);
extern int _sceMcpIsSpeckOutBlock(int, int);
extern int _sceMcCoreReadClock(int, void *);
extern int _sceMcpWriteUserClust(int, void *, int, int);
extern int _sceMcpFlushCache(int);
extern int _sceMcpWriteSysInfo(int);
extern void scePrintf(const char*, ...);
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

    if (!_sceMcCoreGetConnection(idx)) return 0x81010013;
    D_00512C88_7718[idx].f894 = 0;
    D_00512C88_7718[idx].f800 = -1;
    D_00512C88_7718[idx].f804 = -1;
    D_00512C88_7718[idx].f890 = 0;
    __builtin_memcpy(D_00512C88_7718[idx].cwd, "/", 2);
    if (!func_002BAA20(idx, info)) goto fail;
    if (!_sceMcpReadSysInfo(idx)) goto fail;
    if (Libc_Strncmp(sb->magic, "Sony PS2 Memory Card Format", 0x1B)) {
        for (i = 0; i < 32; i++) sb->bad[i] = -1;
        if (!_sceMcpMakeSpecoutBlock(idx, info, sb->bad)) goto fail;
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
    while (_sceMcpIsSpeckOutBlock(idx, sb->bb1)) sb->bb1--;
    sb->bb2 = sb->bb1 - 1;
    while ((r = _sceMcpIsSpeckOutBlock(idx, sb->bb2))) sb->bb2--;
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
            r = _sceMcpIsSpeckOutClust(idx, cl);
            if (r == 1) cl++;
        } while (r);
        sb->ifc[i] = cl++;
    }
    j = 0;
    k = 0;
    for (i = 0; i < 256; i++) D_00512C88_7718[idx].buf[i] = -1;
    for (i = 0; i < 256; i++) D_00512C88_7718[idx].buf2[i] = -1;
    for (i = fatlen - 1; i >= 0; i--, cl++) {
        while (_sceMcpIsSpeckOutClust(idx, cl)) cl++;
        if (!_sceMcpWriteClust(idx, D_00512C88_7718[idx].buf2, cl, 1)) goto fail;
        D_00512C88_7718[idx].buf[j++] = cl;
        if (j >= 0x100 || i == 0) {
            if (!_sceMcpWriteClust(idx, D_00512C88_7718[idx].buf, sb->ifc[k++], 1)) goto fail;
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
        if (_sceMcpIsSpeckOutClust(idx, cl) == 1) {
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
    r = _sceMcpWriteUserClust(idx, D_00513DC0_7718, 0, 1);
    if (!r) goto fail;
    _sceMcFatWriteFatData(idx, 0, -1, &err);
    if (err) return err;
    if (!_sceMcpFlushCache(idx)) goto fail;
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
typedef struct MC2Cache_8070 { int buf[0x100]; int buf2[0x100]; int f800; int f804; char cwd[0x84]; int f88C; int f890; int f894; } MC2Cache_8070;
typedef struct MC2Str2_8070 { char c[2]; } MC2Str2_8070;
extern MC2Cache_8070 D_00512C88_8070[] __asm__("D_00512C88");
extern int _sceMcCoreBlockErase(int, int);
int _sceMcFatUnFormat(int idx)
{
    int info[4];
    int i, n;
    if (!_sceMcCoreGetConnection(idx)) return 0x81010013;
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
/* merge_units: begin _sceMcFatCheckPath */
typedef struct E2B8188_8188 { int x; char pad[0x894]; } E2B8188_8188;
extern E2B8188_8188 D_00513514_8188[] __asm__("D_00513514");
extern int _sceMcpCheckNewCard(int);
int _sceMcFatCheckPath(int idx, char *path, char *out)
{
    if (!_sceMcCoreGetConnection()) return 0x81010013;
    if (D_00513514_8188[idx].x == 0) return 0x8101006F;
    if (!_make_path(idx, path, out)) return 0x81010016;
    if (!isCorrFname(out)) return 0x81010016;
    if (!isCorrNameSize(out)) return 0x8101005B;
    return _sceMcpCheckNewCard(idx) ? 0 : 0x8101006F;
}
/* merge_units: end _sceMcFatCheckPath */
/* merge_units: begin func_002B8260 */
typedef struct MC2Dirent_8260 { unsigned short mode; char pad[0x3E]; char name[0x20]; char rest[0x1A0]; } MC2Dirent_8260;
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
        if (!_sceMcpReadUserClust(idx, buf, cl, 1)) return 0x8101006F;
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
typedef struct MC2Dirent_84E0 { unsigned short mode; unsigned short pad; int f4; int f8; int fC; int f10; char pad2[0x2C]; char name[0x20]; char rest[0x1A0]; } MC2Dirent_84E0;
typedef struct MC2Super_84E0 { char pad[0x3C]; int f3C; char pad2[0x144]; } MC2Super_84E0;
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

    r = _sceMcFatCheckPath(idx, path, f);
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
typedef struct MC2Ent_8928 { char d[0x200]; } MC2Ent_8928;
extern MC2Ent_8928 D_00513DC0_8928[] __asm__("D_00513DC0");
int _SetEntryByPos(int idx, MC2Ent_8928 *ent, int cl, int n)
{
    int err = 0;
    for (;;) {
        if (n < 2) {
            if (!_sceMcpReadUserClust(idx, D_00513DC0_8928, cl, 1)) return 0x8101006F;
            D_00513DC0_8928[n] = *ent;
            return _sceMcpWriteUserClust(idx, D_00513DC0_8928, cl, 1) ? 0 : 0x8101006F;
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
        if (_sceMcpReadUserClust(dev, D_00513DC0_8AE8, cl, 1) == 0) {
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
typedef struct MCDate_8C10 { unsigned char b[8]; } MCDate_8C10;
typedef struct MCName_8C10 { char b[32]; } MCName_8C10;
typedef struct MCEnt_8C10 {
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
        if (!_sceMcpReadUserClust(dev,D_00513DC0_8C10,cl,1)) { *err=0x8101006f; return -1; }
        for (i=0,p=D_00513DC0_8C10;i<2;i++,p++,count++) {
            if ((unsigned short)(p->mode & 1)) {
                if (!strcmp(p->name.b,".")) parent=*p;
            }
            if (!(p->mode & 0x8000) || skip==0) {
                *p=*entry;
                if (!_sceMcpWriteUserClust(dev,D_00513DC0_8C10,cl,1)) { *err=0x8101006f; return -1; }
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
            if (!_sceMcpWriteUserClust(dev,D_00513DC0_8C10,cl,1)) { *err=0x8101006f; return -1; }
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
/* merge_units: begin func_002B9108 */
/* libmc2 directory layout, shared with the matching neighbouring units. */
typedef struct MCDate_9108 { unsigned char zero,sec,min,hour,day,month; unsigned short year; } MCDate_9108;
typedef struct MCName_9108 { char b[32]; } MCName_9108;
typedef struct MCEnt_9108 { unsigned short mode,pad; int size; MCDate_9108 created; int cl,index; MCDate_9108 modified; int f20; char pad24[0x1c]; MCName_9108 name; char rest[0x1a0]; } MCEnt_9108;
struct Tail3_9108 { short a; signed char b; } __attribute__((packed));
extern MCEnt_9108 D_00513DC0_9108[] __asm__("D_00513DC0");
static __inline__ int BCD_9108(unsigned int v) { int d=(v>>4)*10; return d+(v&15); }
int _sceMcFatCreateFile(int dev,char *path,int mode)
{
    MCEnt_9108 st;
    MCEnt_9108 ent;
    char full[0x80];
    unsigned char rtc[8];
    int err;
    int root;
    int count;
    int free;
    int cl;
    int dir;
    int index;
    MCEnt_9108 *p;
    err=_sceMcFatCheckPath(dev,path,full);
    if (err) return err;
    mode=mode?mode:0x8417;
    dir=mode&0x20;
    if (dir && _get_dir_nest(full)>=2) return 0x81019004;
    root=_get_dir_nest(full)==1;
    err=_sceMcFatSearchFile(dev,full,&st,0,0);
    if (err!=0x81010002) return err;
    if (!root && st.size-count>=20) return 0x81010017;
    free=_sceMcFatGetFreeClustSize(dev,&err);
    if (err) return err;
    count=_GetFreeEntrySize(dev,st.cl,st.size,&err);
    if (err) return err;
    { int required=dir?2:1; free+=(err<count); if(free<required)return 0x8101001c; }
    if (dir) {
        cl=_sceMcFatGetFreeClust(dev,&err);
        if (err) return err;
        _sceMcFatWriteFatData(dev,cl,-1,&err);
        if (err) return err;
    }
    _sceMcCoreReadClock(dev,rtc);
    memset(&ent,0,0x200);
    ent.mode=mode;
    ent.created.month=BCD_9108(rtc[6]);
    ent.created.year=BCD_9108(rtc[7])+2000;
    ent.created.day=BCD_9108(rtc[5]);
    ent.created.hour=BCD_9108(rtc[3]);
    ent.created.min=BCD_9108(rtc[2]);
    ent.created.sec=BCD_9108(rtc[1]);
    ent.pad=0;
    ent.created.zero=0;
    ent.cl=dir?cl:-1;
    ent.modified=ent.created;
    ent.size=dir?2:0;
    ent.index=0;
    ent.f20=0;
    __builtin_memcpy(ent.name.b,strrchr(full,'/')+1,32);
    index=_CreateEntry(dev,&ent,st.cl,st.size,&err);
    if(index<0)return err;
    if(dir) {
        p=D_00513DC0_9108;
        memset(p,0,0x200);
        p->mode=0x8427;
        p->created.month=BCD_9108(rtc[6]);
        p->created.year=BCD_9108(rtc[7])+2000;
        p->created.day=BCD_9108(rtc[5]);
        p->created.hour=BCD_9108(rtc[3]);
        p->created.min=BCD_9108(rtc[2]);
        p->created.sec=BCD_9108(rtc[1]);
        p->pad=0;
        p->modified=p->created;
        p->index=index;
        __builtin_memcpy(p->name.b,".",2);
        p->size=0;
        p->cl=0;
        p++;
        memset(p,0,0x200);
        p->mode=0x8427;
        p->created.year=BCD_9108(rtc[7])+2000;
        p->created.month=BCD_9108(rtc[6]);
        p->created.day=BCD_9108(rtc[5]);
        p->created.hour=BCD_9108(rtc[3]);
        p->created.min=BCD_9108(rtc[2]);
        p->created.sec=BCD_9108(rtc[1]);
        p->created.zero=0;
        p->pad=0;
        p->modified=p->created;
        p->size=0;
        p->cl=0;
        p->index=0;
        p->f20=0;
        __builtin_memcpy(p->name.b,"..",3);
        if(!_sceMcpWriteUserClust(dev,D_00513DC0_9108,ent.cl,1))return 0x8101006f;
    }
    if(!_sceMcFatFlushFatCache(dev))return 0x8101006f;
    if (_sceMcpFlushCache(dev) == 0) return 0x8101006f;
    return err;
}
/* merge_units: end func_002B9108 */
/* merge_units: begin func_002B96D0 */
/* _sceMcFatReadFile: libmc2 file read (read len bytes at off from path into buf). */
typedef struct MC2Dirent_96D0 { unsigned short mode; unsigned short pad; int size; int f8; int fC; int cl; char pad2[0x1EC]; } MC2Dirent_96D0;
extern char D_00513DC0_96D0[] __asm__("D_00513DC0");
int _sceMcFatReadFile(int idx, char *path, char *buf, int off, int len)
{
    MC2Dirent_96D0 st;
    char full[0x80];
    int err;
    int r;
    int total;
    int cl;
    int n;
    char *p;

    r = _sceMcFatCheckPath(idx, path, full);
    if (r) return r;
    if (_sceMcFatSearchFile(idx, full, &st, 0, 0) != 0x81010011) return err;
    if (!(unsigned short)(st.mode & 1)) return 0x8101000D;
    if (st.mode & 0x2000) return 0x8101000D;
    if (st.mode & 0x20) return 0x81010002;
    if (st.size < off) return 0x81010016;
    p = buf;
    if (len == 0) len = st.size - off;
    if (st.size < len + off) len = st.size - off;
    cl = st.cl;
    total = len;
    while (len) {
        if (off < 0x400) {
            err = _sceMcpReadUserClust(idx, D_00513DC0_96D0, cl, 1);
            if (!err) return 0x8101006F;
            n = 0x400 - off;
            if (n < len) {
                memcpy(p, D_00513DC0_96D0 + off, n);
                p += n;
                len = len + off - 0x400;
                off = 0;
            } else {
                memcpy(p, D_00513DC0_96D0 + off, len);
                break;
            }
        }
        cl = _sceMcFatGetNextClust(idx, cl, &err);
        if (err) return err;
        if (cl == -1) return 0x81019002;
        if (off) off -= 0x400;
        cl &= 0x7FFFFFFF;
    }
    return total;
}
/* merge_units: end func_002B96D0 */
/* merge_units: begin func_002B98D0 */
typedef struct MCDate_98D0 { unsigned char zero,sec,min,hour,day,month; unsigned short year; } MCDate_98D0;
typedef struct MCEnt_98D0 { unsigned short mode,pad; int size; MCDate_98D0 created; int cl,index; MCDate_98D0 modified; int f20; char pad24[0x3c]; unsigned char extra; char rest[0x19f]; } MCEnt_98D0;
extern char D_00513DC0_98D0[] __asm__("D_00513DC0");
static __inline__ int BCD_98D0(unsigned int v) { int d=(v>>4)*10; return d+(v&15); }
/* _sceMcFatWriteFile: libmc2 file write (name from the SDK libmc2 fat.o; basic_thread dispatcher). */
int _sceMcFatWriteFile(int dev,char *path,char *data,int off,int len)
{
    MCEnt_98D0 st;
    char full[0x80];
    unsigned char rtc[8];
    int parent,index;
    int err;
    int io;
    int total;
    /* Retail behaviour, kept as source (owner ruling 2026-12-03): on the first-cluster
       allocation path the size update reads position before it is first assigned. */
    int position;
    int n;
    int cl;
    int old;
    int need;
    int have;
    int sum;
    char *p;
    char *cache;
    err=_sceMcFatCheckPath(dev,path,full);
    if(err)return err;
    err=_sceMcFatSearchFile(dev,full,&st,&parent,&index);
    if(err!=0x81010011)return err;
    if(st.extra)return 0x81019002;
    { int mode=st.mode&0xf000; if(mode!=0x8000 && mode!=0xa000)return 0x81019002; }
    { int mode=st.mode&0xf00; if(mode!=0x400 && mode!=0)return 0x81019002; }
    if(!(st.mode&2))return 0x8101000d;
    if(st.mode&0x20)return 0x81010002;
    if(st.size<off)return 0x81010016;
    need=(off+len+0x3ff)/0x400;
    have=_fat_chain_trace(dev,st.cl);
    if(have<0)return have;
    if(have<need) {
        int space=_sceMcFatGetFreeClustSize(dev,&err);
        if(err)return err;
        if(space<need-have)return 0x8101001c;
    }
    if(st.cl==-1) {
        cl=_sceMcFatGetFreeClust(dev,&err);
        if(err)return err;
        _sceMcFatWriteFatData(dev,cl,-1,&err);
        if(err)return err;
        st.cl=cl;
        _sceMcCoreReadClock(dev,rtc);
        st.size=st.size<position?position:st.size;
        st.modified.month=BCD_98D0(rtc[6]);
        st.modified.year=BCD_98D0(rtc[7])+2000;
        st.modified.day=BCD_98D0(rtc[5]);
        st.modified.hour=BCD_98D0(rtc[3]);
        st.modified.min=BCD_98D0(rtc[2]);
        st.modified.sec=BCD_98D0(rtc[1]);
        err=_SetEntryByPos(dev,&st,parent,index);
        if(err)return err;
        io=_sceMcFatFlushFatCache(dev);
        if(!io)goto fail;
        io=_sceMcpFlushCache(dev);
        if(!io)goto fail;
    }
    p=data;
    cache=D_00513DC0_98D0;
    total=len;
    cl=st.cl;
    position=off;
for (;;) {
        if(off<0x400) {
            sum=off+len;
            if(sum<0x400) {
                if(position<st.size) {
                    io=_sceMcpReadUserClust(dev,D_00513DC0_98D0,cl,1);
                    if(!io)goto fail;
                }
            }
            n=0x400-off;
            if(n<len) {
                {char *dst=(char*)off; dst+=(unsigned int)cache; memcpy(dst,p,n); }
                io=_sceMcpWriteUserClust(dev,cache,cl,1);
                if(!io)goto fail;
                p+=n;
                len=sum-0x400;
                position=position-off+0x400;
                off=0;
            } else {
                {char *dst=(char*)off; dst+=(unsigned int)cache; memcpy(dst,p,len); }
                io=_sceMcpWriteUserClust(dev,cache,cl,1);
                if(!io)goto fail;
                position+=len;
                goto finished;
            }
        }
        old=cl;
        cl=_sceMcFatGetNextClust(dev,old,&io);
        if(io)return io;
        if(cl==-1) {
            cl=_sceMcFatGetFreeClust(dev,&err);
            if(err)return err;
            _sceMcFatWriteFatData(dev,cl,-1,&err);
            if(err)return err;
            _sceMcFatWriteFatData(dev,old,cl|0x80000000,&err);
            if(err)return err;
        }
        off=off?off-0x400:off;
        cl&=0x7fffffff;
        continue;
    }
finished:
    io=_sceMcFatFlushFatCache(dev);
    if(!io)return 0x8101006f;
    io=_sceMcpFlushCache(dev);
    if(!io)return 0x8101006f;
    _sceMcCoreReadClock(dev,rtc);
    st.size=st.size<position?position:st.size;
    st.mode|=0x80;
    st.modified.year=BCD_98D0(rtc[7])+2000;
    st.modified.month=BCD_98D0(rtc[6]);
    st.modified.day=BCD_98D0(rtc[5]);
    st.modified.hour=BCD_98D0(rtc[3]);
    st.modified.min=BCD_98D0(rtc[2]);
    st.modified.sec=BCD_98D0(rtc[1]);
    err=_SetEntryByPos(dev,&st,parent,index);
    if(!err)goto last;
    return err;
fail:
    return 0x8101006f;
last:
    io=_sceMcpFlushCache(dev);
    return io?total:0x8101006f;
}
/* merge_units: end func_002B98D0 */
/* merge_units: begin func_002B9F10 */
typedef struct MCDate_9F10 { unsigned char zero,sec,min,hour,day,month; unsigned short year; } MCDate_9F10;
typedef struct MCEnt_9F10 { unsigned short mode,pad; int size; MCDate_9F10 created; int cl,index; MCDate_9F10 modified; int f20; char pad24[0x3c]; unsigned char extra; char rest[0x19f]; } MCEnt_9F10;
typedef struct MCPortTail_9F10 { int busy; char pad[0x894]; } MCPortTail_9F10;
extern MCPortTail_9F10 D_00513518_9F10[] __asm__("D_00513518");
int _sceMcFatDeleteFile(int dev, char *path)
{
    MCEnt_9F10 st;
    char full[0x80];
    char tmp[0x80];
    int parent, index;
    int cnt;
    int err;
    int cur, cl;
    err = _sceMcFatCheckPath(dev, path, full);
    if (err) return err;
    err = _sceMcFatSearchFile(dev, full, &st, &parent, &index);
    if (err != 0x81010011) return err;
    if (!(st.mode & 2)) return 0x8101000D;
    if (st.mode & 0x20) {
        Libc_Strcpy(tmp, full);
        Libc_Strcat(tmp, "/*");
        err = _sceMcFatGetDir(dev, tmp, 0, -1, 0, &cnt);
        if (err) return err;
        if (cnt > 0) return 0x8101005A;
    }
    st.mode ^= 0x8000;
    err = _SetEntryByPos(dev, &st, parent, index);
    if (err) return err;
    if (!_sceMcpFlushCache(dev)) goto fail;
    { int first = st.cl;
    if (first == -1) return 0;
    cl = first; }
    while (1) {
        cur = cl;
        cl = _sceMcFatGetNextClust(dev, cur, &err);
        if (err) return err;
        if (cl == -3) break;
        if (!(cl & 0x80000000)) break;
        _sceMcFatWriteFatData(dev, cur, cl ^ 0x80000000, &err);
        if (err) return err;
        if (cl == -1) break;
        cl &= 0x7FFFFFFF;
    }
    if (!_sceMcFatFlushFatCache(dev)) goto fail;
    if (!_sceMcpFlushCache(dev)) {
fail:
        return 0x8101006F;
    }
    D_00513518_9F10[dev].busy = 0;
    return 0;
}
/* merge_units: end func_002B9F10 */
/* merge_units: begin func_002BA110 */
typedef struct MC2Port_A110 { char cwd[0x898]; } MC2Port_A110;
extern MC2Port_A110 D_00513490_A110[] __asm__("D_00513490");
int _sceMcFatChDir(int idx, char *path, char *out)
{
    unsigned short st[0x100];
    char name[0x80];
    int r;
    r = _sceMcFatCheckPath(idx, path, name);
    if (r) return r;
    if (strcmp(name, "/") == 0) {
        Libc_Strcpy(D_00513490_A110[idx].cwd, name);
        if (out) Libc_Strcpy(out, name);
        return 0;
    }
    r = _sceMcFatSearchFile(idx, name, st, 0, 0);
    if (r != 0x81010011) return r;
    if (!(st[0] & 0x20)) return 0x81010014;
    Libc_Strcpy(D_00513490_A110[idx].cwd, name);
    Libc_Strcat(D_00513490_A110[idx].cwd, "/");
    if (out) Libc_Strcpy(out, name);
    return 0;
}
/* merge_units: end func_002BA110 */
/* merge_units: begin func_002BA220 */
typedef struct MCDate_A220 { unsigned char zero, sec, min, hour, day, month; unsigned short year; } MCDate_A220;
typedef struct MCEnt_A220 {
    unsigned short mode, pad; int size; MCDate_A220 created; int cl; int index; MCDate_A220 modified;
    int f20; char pad24[0x1C]; char name[0x20]; char rest[0x1A0];
} MCEnt_A220;
typedef struct MCDirInfo_A220 { unsigned short mode; unsigned short pad; int f4; int f8; int fC; int f10; char pad2[0x1EC]; } MCDirInfo_A220;
typedef struct MCDirOut_A220 { MCDate_A220 created; MCDate_A220 modified; int size; unsigned short mode; short pad; char name[0x20]; } MCDirOut_A220;
typedef struct E2BA220_A220 { int x; char pad[0x894]; } E2BA220_A220;
extern E2BA220_A220 D_00513514_A220[] __asm__("D_00513514");
extern MCEnt_A220 D_00513DC0_A220[] __asm__("D_00513DC0");
/* getdir: list the entries of a memory card directory matching a name pattern */
int _sceMcFatGetDir(int dev, char *path, int start, int max, MCDirOut_A220 *out, int *count)
{
    char buf[0x80];
    char dir[0x80];
    char pat[0x40];
    MCEnt_A220 ent;
    MCDirInfo_A220 st;
    int err;
    int done = 0;
    int n, i, cl;

    if (!_sceMcCoreGetConnection(dev)) return 0x81010013;
    if (D_00513514_A220[dev].x == 0) return 0x8101006F;
    if (!_make_path(dev, path, buf) || !strcmp(buf, "/")) return 0x81010016;
    Libc_Strcpy(dir, buf);
    *strrchr(dir, '/') = 0;
    Libc_Strcpy(pat, dir + strlen(dir) + 1);
    if (strlen(dir) == 0) {
        err = _sceMcFatSearchFile(dev, "/", &st, 0, 0);
        if (err != 0x81010011) return err;
    } else {
        err = _sceMcFatSearchFile(dev, dir, &st, 0, 0);
        if (err != 0x81010011) return err;
    }
    if (!(st.mode & 0x20)) return 0x81010014;
    err = _GetEntryByPos(dev, &ent, st.f10, 0);
    if (err) {
        if (err == 0x81010002) err = 0x81019002;
        return err;
    }
    if (!(ent.mode & 0x8000)) return 0x81019002;
    if (strcmp(ent.name, ".")) return 0x81019002;
    err = _GetEntryByPos(dev, &ent, st.f10, 1);
    if (err) {
        if (err == 0x81010002) err = 0x81019002;
        return err;
    }
    if (!(ent.mode & 0x8000)) return 0x81019002;
    if (strcmp(ent.name, "..")) return 0x81019002;
    n = 0;
    if (start + 2 >= st.f4) {
        if (count) *count = 0;
        return 0;
    }
    cl = st.f10;
    start += 2;
    do {
        if (start < 2) {
            if (!_sceMcpReadUserClust(dev, D_00513DC0_A220, cl, 1)) return 0x8101006F;
            for (i = start; i < 2; i++) {
                ent = D_00513DC0_A220[i];
                ent.name[0x1F] = 0;
                if (!(ent.mode & 0x8000)) continue;
                if (ent.mode & 0x2000) continue;
                if (!isWildFit(ent.name, pat)) continue;
                if (out && max > 0) {
                    out->created = ent.created;
                    out->modified = ent.modified;
                    out->size = ent.size;
                    out->mode = ent.mode;
                    Libc_Strcpy(out->name, ent.name);
                    out++;
                }
                n++;
                if (max > 0 && n >= max) {
                    done = 1;
                    break;
                }
            }
            start = 0;
        }
        if (done == 1) break;
        cl = _sceMcFatGetNextClust(dev, cl, &err);
        if (err) return err;
        if (cl == -1) break;
        if (start) start -= 2;
        cl &= 0x7FFFFFFF;
    } while (!done);
    if (count) *count = n;
    return 0;
}
/* merge_units: end func_002BA220 */
/* merge_units: begin _sceMcFatSetAttr */

int _sceMcFatSetAttr(int idx, int path, unsigned short mode)
{
    char name[0x80];
    unsigned short st[0x100];
    int x, y;
    int r;
    r = _sceMcFatCheckPath(idx, path, name);
    if (r) return r;
    r = _sceMcFatSearchFile(idx, name, st, &x, &y);
    if (r != 0x81010011) return r;
    if (!(st[0] & 0x20)) return 0x81010014;
    st[0] = (st[0] & 0xE7F0) | (mode & 0x180F);
    r = _SetEntryByPos(idx, st, x, y);
    if (r) return r;
    return _sceMcpFlushCache(idx) ? 0 : 0x8101006F;
}
/* merge_units: end _sceMcFatSetAttr */
/* merge_units: begin func_002BA790 */
typedef struct E2BA790_A790 { int x; char pad[0x894]; } E2BA790_A790;
extern E2BA790_A790 D_00513514_A790[] __asm__("D_00513514");
int _sceMcFatRename(int idx, char *path, char *newname)
{
    unsigned short st[0x100];
    char name[0x80];
    char buf[0x80];
    int x, y;
    int r;
    if (!_sceMcCoreGetConnection(idx)) return 0x81010013;
    if (D_00513514_A790[idx].x == 0) return 0x8101006F;
    if (!_make_path(idx, path, name)) return 0x81010016;
    if (strchr(newname, '/')) return 0x81010016;
    Libc_Strcpy(buf, name);
    Libc_Strcpy(strrchr(buf, '/') + 1, newname);
    if (!isCorrFname(path)) return 0x81010016;
    if (!isCorrFname(newname)) return 0x81010016;
    if (!isCorrNameSize(path)) return 0x8101005B;
    if (!isCorrNameSize(newname)) return 0x8101005B;
    r = _sceMcFatSearchFile(idx, buf, st, &x, &y);
    if (r != 0x81010002) return r;
    r = _sceMcFatSearchFile(idx, name, st, &x, &y);
    if (r != 0x81010011) return r;
    Libc_Strcpy((char *)st + 0x40, newname);
    r = _SetEntryByPos(idx, st, x, y);
    if (r) return r;
    return _sceMcpFlushCache(idx) ? 0 : 0x8101006F;
}
/* merge_units: end func_002BA790 */
/* merge_units: begin _sceMcFatGetEntSpace */

int _sceMcFatGetEntSpace(int a, int b)
{
    char buf[0x200];
    char name[0x80];
    int err;
    int v;
    err = _sceMcFatCheckPath(a, b, name);
    if (err) return err;
    err = _sceMcFatSearchFile(a, name, buf, 0, 0);
    if (err != 0x81010011) return err;
    if (!(*(unsigned short *)buf & 0x20)) return 0x81010014;
    v = _GetFreeEntrySize(a, *(int *)(buf + 0x10), *(int *)(buf + 4), &err);
    return err ? err : v;
}
/* merge_units: end _sceMcFatGetEntSpace */
/* merge_units: begin func_002BA9E8 */
#include "types.h"


extern char D_005141C0_A9E8[] __asm__("D_005141C0");
int _sceMcpInit(void) {
    int a0, v0, v1;
    int cond;

    a0 = 0 + -1;
    v0 = (int)D_005141C0_A9E8;
    v1 = 0 + 1;
L002BA9F8:;
    v1 = v1 + -1;
    *(int*)(char*)v0 = a0;
    *(int*)((char*)v0 + 12) = 0;
    cond = v1 >= 0;
    v0 = v0 + 8208;
    if (cond) goto L002BA9F8;
    v0 = 0 + 1;
    goto ret;
ret:
    return v0;
}
/* merge_units: end func_002BA9E8 */
