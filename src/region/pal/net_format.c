#include "net_info.h"

typedef struct NetRange NetRange;
extern NetRange *D_pal_00499E30, *D_pal_00499E34, *D_pal_00499E38;
extern char D_pal_004A0DF0[], StatusPrefix[];
extern void NetStatus_Lookup(int, NetRange *, char *, int);
extern char *strncat(char *, const char *, unsigned int);

void NetStatus_Format(NetStatus *status, NetInfo *info, char *text, int size)
{
    int code = 0;
    char *suffix = 0;
    int n;
    if (!text || !size)
        return;
    memset(text, 0, size);
    switch (status->mode) {
    case 2:
        code = info->code.network;
        break;
    case 3:
        code = info->code.modem == 302 ? info->detail : info->code.modem;
        switch (code) {
        case 402: suffix = info->phase; break;
        case 403: suffix = info->line; break;
        case 305: suffix = info->line; break;
        case 404:
        case 401: suffix = info->reason; break;
        case 405: status->error = 0; break;
        }
        break;
    case 4:
        code = info->code.network == 302 ? info->detail : info->code.network;
        break;
    }
    if (code && status->state > 0 && status->state < 4)
        NetStatus_Lookup(code, D_pal_00499E34, text, size);
    if (status->error) {
        switch (status->error) {
        case -302:
            if (status->mode == 3)
                suffix = info->extra;
            else if (status->mode == 4)
                suffix = info->text;
            break;
        case -403:
        case -401:
        case -499:
            suffix = info->reason;
            break;
        default:
            suffix = 0;
            break;
        }
        NetStatus_Lookup(status->error, D_pal_00499E30, text, size);
    }
    if (suffix) {
        if (!strncmp(suffix, StatusPrefix, 5))
            suffix += 6;
        strncat(text, suffix, size - strlen(text) - 1);
    }
    n = strlen(text);
    while (n && ((D_pal_004A0DF0 + 1)[(unsigned)text[n - 1]] & 8))
        text[--n] = 0;
    if (!*text)
        NetStatus_Lookup(status->state, D_pal_00499E38, text, size);
}
