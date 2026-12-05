/*
 * lib/medius: 5 files, 0030EFD0-0030F298
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin UPnP_XmlPathPush */
extern unsigned int strlen(const char *s);
extern char *strncpy(char *d, const char *s, unsigned int n);
int UPnP_XmlPathPush(char *buf, unsigned int *pos, char *s)
{
    unsigned int n = strlen(s) + 1;
    if (*pos + n >= 256) return 0;
    strncpy(buf + *pos, s, n);
    *pos += n;
    return 1;
}
/* merge_units: end UPnP_XmlPathPush */

/* merge_units: begin UPnP_XmlPathPop */
extern char *UPnP_XmlPathLast(char *buf, int len);
#if 0 /* merge_units */
extern int strlen(const char *s);
#endif /* merge_units */
#define strlen(a0) ((int)strlen((a0))) /* merge_units */

extern int Libc_Strncmp(const char *a, const char *b, int n);
int UPnP_XmlPathPop(char *buf, int *len, const char *tag)
{
    char *e = UPnP_XmlPathLast(buf, *len);
    int n = strlen(tag);
    if (Libc_Strncmp(tag, e, n) == 0) {
        *len = *len - n - 1;
        buf[*len] = 0;
        return 1;
    }
    return 0;
}
#undef strlen /* merge_units */
/* merge_units: end UPnP_XmlPathPop */

/* merge_units: begin UPnP_XmlPathLast */
/* Returns the start of the last NUL-terminated segment within s[0..n-1]. */
char *UPnP_XmlPathLast(char *s, int n)
{
    char *r = 0;
    if (s != 0) {
        if (n != 0) n--;
        for (; n != 0; n--) {
            if (s[n - 1] == 0) break;
        }
        r = s + n;
    }
    return r;
}
/* merge_units: end UPnP_XmlPathLast */

/* merge_units: begin UPnP_DescStartElement */
#if 0 /* merge_units */
extern int Libc_Strncmp(const char*, const char*, int);
#endif /* merge_units */
#define Libc_Strncmp(a0, a1, a2) (Libc_Strncmp((a0), (a1), (int)(a2))) /* merge_units */

#if 0 /* merge_units */
extern char *strncpy(char *, const char *, unsigned int);
#endif /* merge_units */
#define strncpy(a0, a1, a2) (strncpy((a0), (a1), (a2))) /* merge_units */

#if 0 /* merge_units */
extern int UPnP_XmlPathPush(void *, void *, const char *);
#endif /* merge_units */
#define UPnP_XmlPathPush(a0, a1, a2) (UPnP_XmlPathPush((char *)(a0), (unsigned int *)(a1), (char *)(a2))) /* merge_units */

extern char *D_00491380;
extern char D_004B0818[];
extern char D_004B0820[];
extern char D_004B0828[];

typedef struct P_0030F150 {
    char pad0[8];
    char name[0x100];
    char f108[0x100];
    char f208[4];
    unsigned char f20C;
} P_0030F150;

void UPnP_DescStartElement(const char *el, const char **atts, P_0030F150 *p)
{
    int i;

    if (p->f20C)
        return;
    if (!UPnP_XmlPathPush(p->f108, p->f208, el))
        p->f20C = 1;
    if (!Libc_Strncmp(D_004B0818, el, 0x100)) {
        for (i = 0; atts[i]; i++) {
            switch (i) {
            case 0:
                if (Libc_Strncmp(D_004B0820, atts[0], 0x100))
                    p->f20C = 1;
                break;
            case 1:
                if (Libc_Strncmp(D_00491380, atts[1], 0x100))
                    p->f20C = 1;
                break;
            }
        }
    } else if (!Libc_Strncmp(D_004B0828, el, 0x100)) {
        strncpy(p->name, el, 0x100);
    }
}
#undef Libc_Strncmp /* merge_units */
#undef strncpy /* merge_units */
#undef UPnP_XmlPathPush /* merge_units */
/* merge_units: end UPnP_DescStartElement */

/* merge_units: begin UPnP_DescEndElement */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#if 0 /* merge_units */
int Libc_Strncmp(int *, int, int);
#endif /* merge_units */
#define Libc_Strncmp(a0, a1, a2) (Libc_Strncmp((const char *)(a0), (const char *)(a1), (a2))) /* merge_units */

#if 0 /* merge_units */
int UPnP_XmlPathPop(int, int, int);
#endif /* merge_units */
#define UPnP_XmlPathPop(a0, a1, a2) (UPnP_XmlPathPop((char *)(a0), (int *)(a1), (const char *)(a2))) /* merge_units */


void UPnP_DescEndElement(int arg0, int arg1) {
    if (F_(arg1, 0x20C, unsigned char) == 0) {
        if (UPnP_XmlPathPop(arg1 + 0x108, arg1 + 0x208, arg0) == 0) {
            F_(arg1, 0x20C, unsigned char) = 1U;
        }
        if (Libc_Strncmp(((int*)"service"), arg0, 0x100) == 0) {
            F_(arg1, 0x8, signed char) = 0;
        }
    }
}
#undef Libc_Strncmp /* merge_units */
#undef UPnP_XmlPathPop /* merge_units */
/* merge_units: end UPnP_DescEndElement */
