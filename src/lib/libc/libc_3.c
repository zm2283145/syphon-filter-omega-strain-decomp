/*
 * lib/libc: 6 files, 00124C58-00124E98
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin libc_124C58 */
struct siov_00124C58 { const void* iov_base; unsigned int iov_len; };
struct suio_00124C58 { struct siov_00124C58* uio_iov; int uio_iovcnt; int uio_resid; };
extern int __sfvwrite(void* fp, struct suio_00124C58* uio);
unsigned int Libc_Fwrite(const void* buf, unsigned int size, unsigned int count, void* fp)
{
  unsigned int n;
  struct suio_00124C58 uio;
  struct siov_00124C58 iov;

  iov.iov_base = buf;
  uio.uio_resid = iov.iov_len = n = count * size;
  uio.uio_iov = &iov;
  uio.uio_iovcnt = 1;

  if (__sfvwrite(fp, &uio) == 0)
    return count;
  return (n - uio.uio_resid) / size;
}
/* merge_units: end libc_124C58 */

/* merge_units: begin libc_124CE0 */
#include "types.h"

extern char _impure_ptr[];
#if 0 /* merge_units */
extern int Newlib_FindenvR(int, int, int);
#endif /* merge_units */
char * Newlib_FindenvR(); /* merge_units */



int Newlib_Findenv(int a0, int a1) {
    int tmp0;

    tmp0 = *(int*)_impure_ptr;
    return Newlib_FindenvR(tmp0, a0, a1);
}
/* merge_units: end libc_124CE0 */

/* merge_units: begin libc_124D08 */
#if 0 /* merge_units */
extern int _impure_ptr;
#endif /* merge_units */
#define _impure_ptr (*(int*)&_impure_ptr) /* merge_units */


#if 0 /* merge_units */
extern int Newlib_FindenvR(int r, int x, void* st);
#endif /* merge_units */
char * Newlib_FindenvR(); /* merge_units */


int Libc_Getenv(int x)
{
    int st[2];
    return Newlib_FindenvR(_impure_ptr, x, st);
}
#undef _impure_ptr /* merge_units */
/* merge_units: end libc_124D08 */

/* merge_units: begin libc_124D30 */
extern char **D_0048943C;
static char ***p_environ = &D_0048943C;
extern void Newlib_EnvLock(void *);
extern void Newlib_EnvUnlock(void *);
extern int Libc_Strncmp(const char*, const char*, int);
char *Newlib_FindenvR(void *reent_ptr, const char *name, int *offset)
{
    int len;
    char **p;
    const char *c;
    Newlib_EnvLock(reent_ptr);
    if (*p_environ == 0)
        return 0;
    c = name;
    len = 0;
    while (*c && *c != '=') {
        c++;
        len++;
    }
    for (p = *p_environ; *p; ++p)
        if (!Libc_Strncmp(*p, name, len))
            if (*(c = *p + len) == '=') {
                *offset = p - *p_environ;
                Newlib_EnvUnlock(reent_ptr);
                return (char *)(++c);
            }
    Newlib_EnvUnlock(reent_ptr);
    return 0;
}
/* merge_units: end libc_124D30 */

/* merge_units: begin libc_124E78 */
#if 0 /* merge_units */
extern int Newlib_FindenvR(int a, int b, void* sp);
#endif /* merge_units */
#define Newlib_FindenvR(a0, a1, a2) ((int)Newlib_FindenvR((void *)(a0), (const char *)(a1), (int *)(a2))) /* merge_units */


/* Calls Newlib_FindenvR with a stack scratch buffer. */
int Newlib_GetenvR(int a, int b)
{
    int buf[4];
    return Newlib_FindenvR(a, b, buf);
}
#undef Newlib_FindenvR /* merge_units */
/* merge_units: end libc_124E78 */

/* merge_units: begin libc_124E98 */
typedef struct R00124E98 { char p[0x30]; int _current_category; const char *_current_locale; } R00124E98;
extern int strcmp(const char *, const char *);
extern char D_00499E10[];
char *Newlib_SetlocaleR(R00124E98 *p, int category, const char *locale)
{
    if (locale) {
        if (strcmp(locale, "C") && strcmp(locale, D_00499E10)) return 0;
        p->_current_category = category;
        p->_current_locale = locale;
    }
    return "C";
}
/* merge_units: end libc_124E98 */
