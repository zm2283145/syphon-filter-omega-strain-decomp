#include "types.h"
typedef struct Counter { int pad0[2]; int count; int padC[2]; int bytes; } Counter;
typedef struct Stats { Counter a; Counter b; } Stats;
extern Stats D_00525508;
extern void rt_comm_metric_update(void);
/* Accounts one transfer of (len + overhead) bytes in the send and/or receive counters. */
void rt_comm_metric_add_data(int sendLen, int recvLen, int overhead)
{
    if (sendLen != 0) {
        D_00525508.a.count++;
        D_00525508.a.bytes += sendLen + overhead;
    }
    if (recvLen != 0) {
        D_00525508.b.count++;
        D_00525508.b.bytes += recvLen + overhead;
    }
    rt_comm_metric_update();
}
