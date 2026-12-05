/*
 * lib/medius: 5 files, 003104A8-00310898
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin UPnP_QueryEndElement */
#include "types.h"
#include "packet_once_process.h"

/* compiler: ee-gcc 2.96 -O2 */
/* Process the packet once. */
DEFINE_PACKET_ONCE_PROCESS(UPnP_QueryEndElement)
/* merge_units: end UPnP_QueryEndElement */

/* merge_units: begin UPnP_QueryCharacterData */
extern unsigned char D_00499C70[];
#define isspace(c) ((D_00499C70 + 1)[(unsigned)(c)] & 8)
typedef struct Xml04F8 {
    char pad0[0x108];
    char buf[0x100];
    int bufLen;
    unsigned char stop;
    char pad1[3];
    char *dst;
} Xml04F8;
extern char *UPnP_XmlPathLast(char *buf, int len);
extern int Libc_Strncmp(const char *a, const char *b, int n);
extern char *strncpy(char *d, const char *s, unsigned int n);
void UPnP_QueryCharacterData(const char *s, int len, Xml04F8 *p)
{
    char *dst = p->dst;
    if (p->stop) return;
    if (len == 0) return;
    if (isspace(*s)) return;
    if (Libc_Strncmp(UPnP_XmlPathLast(p->buf, p->bufLen), "return", 0x100) == 0)
        strncpy(dst, s, len);
}
/* merge_units: end UPnP_QueryCharacterData */

/* merge_units: begin UPnP_SoapStartElement */
typedef struct SoapParse0598 {
    char pad[8];
    char name[0x100];
    char buf108[0x100];
    char buf208[4];
    unsigned char found;
} SoapParse0598;

#if 0 /* merge_units */
extern int Libc_Strncmp(const char*, const char*, int);
#endif /* merge_units */
#define Libc_Strncmp(a0, a1, a2) (Libc_Strncmp((a0), (a1), (int)(a2))) /* merge_units */

extern char *strstr(const char *searchee, const char *lookfor);
extern int UPnP_XmlPathPush(char *a, char *b, char *tag);
#if 0 /* merge_units */
extern char *strncpy(char *, const char *, unsigned int);
#endif /* merge_units */
#define strncpy(a0, a1, a2) (strncpy((a0), (a1), (a2))) /* merge_units */

extern unsigned int strlen(const char *);
extern char *D_004913BC;
extern char *D_004913C0;
extern char *D_004913C4;
extern char D_004B0D58[];
extern char D_004B0D68[];
extern char D_004B0DA0[];
extern char D_004B0820[];

void UPnP_SoapStartElement(char *tag, char **attrs, SoapParse0598 *c)
{
    char *p;
    unsigned int i, j;

    if (c->found) return;
    if (UPnP_XmlPathPush(c->buf108, c->buf208, tag) == 0) c->found = 1;
    p = tag;
    while (*p != ':') p++;
    if (Libc_Strncmp(D_004B0D58, p + 1, 0x100) == 0) {
        for (i = 0; attrs[i] != 0; i++) {
            switch (i) {
            case 0:
                if (Libc_Strncmp(D_004B0820, attrs[i], 5)) c->found = 1;
                break;
            case 1:
                if (Libc_Strncmp(D_004913BC, attrs[1], 0x100)) c->found = 1;
                break;
            case 2:
                p = attrs[2];
                while (*p != ':') p++;
                p++;
                if (Libc_Strncmp(D_004B0D68, p, 0x100)) c->found = 1;
                break;
            case 3:
                if (Libc_Strncmp(D_004913C0, attrs[3], 0x100)) c->found = 1;
                break;
            }
        }
    } else if (strstr(D_004B0DA0, tag)) {
        strncpy(c->name, tag, 0x100);
        for (j = 0; attrs[j] != 0; j++) {
            switch (j) {
            case 1:
                if (Libc_Strncmp(D_004B0820, attrs[1], 5)) c->found = 1;
                break;
            case 2:
                if (Libc_Strncmp(D_004913C4, attrs[2], strlen(D_004913C4))) c->found = 1;
                break;
            }
        }
    }
}
#undef Libc_Strncmp /* merge_units */
#undef strncpy /* merge_units */
/* merge_units: end UPnP_SoapStartElement */

/* merge_units: begin UPnP_SoapEndElement */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#if 0 /* merge_units */
int strstr(int *, int);
#endif /* merge_units */
#define strstr(a0, a1) ((int)strstr((const char *)(a0), (const char *)(a1))) /* merge_units */

                        
#if 0 /* merge_units */
int UPnP_XmlPathPop(int, int, int);
#endif /* merge_units */
#define UPnP_XmlPathPop(a0, a1, a2) (UPnP_XmlPathPop((void *)(a0), (void *)(a1), (void *)(a2))) /* merge_units */
                   
#if 0 /* merge_units */
extern int D_004B0DA0;
#endif /* merge_units */
#define D_004B0DA0 (*(int*)&D_004B0DA0) /* merge_units */



void UPnP_SoapEndElement(int arg0, int arg1) {
    if (F_(arg1, 0x20C, unsigned char) == 0) {
        if (UPnP_XmlPathPop(arg1 + 0x108, arg1 + 0x208, arg0) == 0) {
            F_(arg1, 0x20C, unsigned char) = 1U;
        }
        if (strstr(&D_004B0DA0, arg0) != 0) {
            F_(arg1, 0x8, signed char) = 0xA;
        }
    }
}
#undef strstr /* merge_units */
#undef UPnP_XmlPathPop /* merge_units */
#undef D_004B0DA0 /* merge_units */
/* merge_units: end UPnP_SoapEndElement */

/* merge_units: begin medius_310898 */
typedef struct Tbl0898 {
    char names[12][0x100];
    char values[12][0x100];
    int count;
} Tbl0898;
typedef struct Xml0898 {
    char pad0[8];
    char tag[0x100];
    char buf[0x100];
    int bufLen;
    unsigned char stop;
    char pad1[3];
    Tbl0898 *tbl;
} Xml0898;
#if 0 /* merge_units */
extern int strstr(char* a, char* b);
#endif /* merge_units */
#define strstr(a0, a1) ((int)strstr((a0), (a1))) /* merge_units */

void UPnP_SoapCharacterData(const char *s, int len, Xml0898 *p)
{
    Tbl0898 *t = p->tbl;
    char *name;
    if (p->stop) return;
    if (len == 0) return;
    if (isspace(*s)) return;
    name = UPnP_XmlPathLast(p->buf, p->bufLen);
    if (strstr(D_004B0DA0, p->tag) == 0) return;
    strncpy(t->names[t->count], name, 0x100);
    strncpy(t->values[t->count], s, len);
    t->values[t->count][len] = 0;
    t->count++;
}
#undef strstr /* merge_units */
/* merge_units: end medius_310898 */
