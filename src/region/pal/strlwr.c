extern char D_pal_004A0DF0[];

char *Libc_Strlwr(char *s)
{
    char *start = s;
    while (*s) {
        if ((D_pal_004A0DF0 + 1)[(unsigned)*s] & 1) {
            *s = ({ int c = *s; ((D_pal_004A0DF0 + 1)[(unsigned)c] & 1) ? c - 'A' + 'a' : c; });
        }
        ++s;
    }
    return start;
}
