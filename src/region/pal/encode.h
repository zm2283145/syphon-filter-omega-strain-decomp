extern unsigned char KeyBuffer[];

static inline int EncodeChar(char *buf, int used, int capacity, unsigned int code, int measureOnly)
{
    int n, i;
    if (code < 0x80) {
        KeyBuffer[0] = code;
        n = 1;
    } else {
        if (code < 0x800) n = 2;
        else if (code < 0x10000) n = 3;
        else if (code < 0x200000) n = 4;
        else if (code < 0x4000000) n = 5;
        else if (code < 0x8000000) n = 6;
        else return 0;
        KeyBuffer[0] = ((1 << n) - 1) << (8 - n);
        KeyBuffer[0] += (unsigned char)(code >> (6 * (n - 1)));
        for (i = 1; i < n; i++)
            KeyBuffer[i] = 0x80 + ((code >> (6 * (n - 1 - i))) & 0x3F);
    }
    if (!measureOnly && buf + used && n <= capacity) {
        int j;
        for (j = 0; j < n; j++)
            ((unsigned char *)buf + used)[j] = KeyBuffer[j];
        return n;
    }
    return -n;
}
