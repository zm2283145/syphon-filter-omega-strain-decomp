typedef struct {
    int first, last;
    char *message;
} NetRange;

extern char *strncpy(char *, const char *, unsigned int);

void NetStatus_Lookup(int code, NetRange *range, char *text, int size)
{
    for (; range->message; ++range) {
        if (code >= range->first && code <= range->last) {
            strncpy(text, range->message, size - 1);
            break;
        }
    }
}
