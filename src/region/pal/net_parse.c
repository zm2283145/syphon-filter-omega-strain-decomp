#include "net_info.h"

typedef struct { int code, error; char *name; } NetEvent;
extern NetEvent NetEvents[];
extern char AbortLabel[], BusyLabel[], InUseLabel[], DialLabel[], AnswerLabel[], CarrierLabel[];
extern char AuthLabel[], PhaseLabel[], DisconnectLabel[], TimeoutLabel[];
extern char *strchr(const char *, int);
extern char *strncpy(char *, const char *, unsigned int);
extern int strcmp(const char *, const char *);

void NetStatus_Parse(char *message, NetStatus *status, NetInfo *info)
{
    char *detail;
    NetEvent *event;
    memset(info, 0, sizeof(*info));
    if (!strlen(message))
        return;
    detail = strchr(message, ' ');
    if (detail)
        ++detail;
    if (status->mode == 3) {
        strncpy(info->reason, message, 80);
        strncpy(info->phase, message + 80, 32);
        strncpy(info->line, message + 80, 32);
        strncpy(info->extra, message + 128, 128);
    } else if (status->mode == 4) {
        strncpy((char *)info + 8, message + 128, 128);
    }
    if (!strncmp(message, AbortLabel, 5)) {
        if (!strcmp(detail, BusyLabel)) status->error = -404;
        else if (!strcmp(detail, InUseLabel)) status->error = -401;
        else if (!strcmp(detail, DialLabel)) status->error = -401;
        else if (!strcmp(detail, AnswerLabel)) status->error = -401;
        else if (!strcmp(detail, CarrierLabel)) status->error = -402;
        else status->error = -499;
        info->code.modem = 301;
    } else if (!strcmp(message, AuthLabel)) {
        status->error = -302;
    } else {
        for (event = NetEvents; event->name; ++event) {
            if (!strcmp(detail, event->name)) {
                if (!strncmp(message, PhaseLabel, 5)) {
                    int code;
                    if (status->mode == 3)
                        code = info->code.modem = event->code;
                    else
                        code = info->code.network = event->code;
                    info->detail = code;
                } else if (!strncmp(message, DisconnectLabel, 10) || !strncmp(message, TimeoutLabel, 7)) {
                    status->error = event->error;
                }
                break;
            }
        }
    }
}
