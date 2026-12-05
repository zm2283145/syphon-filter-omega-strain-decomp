typedef struct UpCtxED28 {
    int f0;
    int f4;
    int flags;
    char pad[0x2044 - 0xC];
    void (*cb2044)(void *u, int r, int flags);
    void (*cb2048)(void *u, int r, int flags);
    void (*cb204C)(void *u, int r, int flags);
} UpCtxED28;
typedef struct UpnpED28 { char pad[0x50]; int state; char pad2[4]; UpCtxED28 *ctx; } UpnpED28;

extern unsigned char D_0049134C;
extern unsigned char D_0049134D;
extern unsigned char D_0049134E;
extern unsigned char D_0049134F;
extern int D_00491350;
extern int D_00491354;
extern int D_00491358;
extern int D_0049135C;

extern void rt_comm_destroy(int h);
extern int UPnP_RecvSsdpSearchResponse(UpnpED28 *u, char *done);
extern int UPnP_HandleDescriptionResponse(UpnpED28 *u);
extern int UPnP_HandleScpdResponse(UpnpED28 *u);
extern int UPnP_HandleGetStatusInfoResponse(UpnpED28 *u);
extern int UPnP_HandleGetExternalIPAddressResponse(UpnpED28 *u);
extern int UPnP_HandleGetPortMappingNumberOfEntriesResponse(UpnpED28 *u);
extern int UPnP_HandleAddPortMappingResponse(UpnpED28 *u);
extern int UPnP_VerifySpecificPortMapping(UpnpED28 *u);
extern int UPnP_HandleHeartbeatResponse(UpnpED28 *u);
extern int process_nat_resolution_timeslice(UpnpED28 *u);
extern int process_heartbeat_timeslice(UpnpED28 *u);
/* weak discarded stub: the retail TU defined UPnP_ProcessStateTimeslice before this function (gives the non-likely branch) */
int __attribute__((weak, section(".dtors_drop"))) UPnP_ProcessStateTimeslice(UpnpED28 *u) { return 0; }

int UPnP_Update(UpnpED28 *u)
{
    int r = 0;
    unsigned char done;

    if (u == 0) return 2;
    switch (u->state) {
    case 0:
        r = process_heartbeat_timeslice(u);
        break;
    case 1:
        if (D_0049134C == 0) {
            done = 0;
            r = UPnP_RecvSsdpSearchResponse(u, &done);
            if (r != 0 || done != 0) {
                D_00491350 = r;
                D_0049134C = 1;
                rt_comm_destroy(u->ctx->f0);
                u->ctx->f0 = 0;
                u->ctx->cb2044(u, r, u->ctx->flags);
                u->ctx->cb2044 = 0;
                u->state = 0;
            }
        } else {
            u->ctx->cb2044(u, D_00491350, u->ctx->flags);
            u->ctx->cb2044 = 0;
            u->state = 0;
        }
        break;
    case 2:
        if (D_0049134D == 0) {
            r = UPnP_HandleDescriptionResponse(u);
            break;
        }
        u->ctx->cb2048(u, D_00491354, u->ctx->flags);
        u->ctx->cb2048 = 0;
        u->state = 0;
        break;
    case 3:
        if ((u->ctx->flags & 0x1000) && D_0049134E == 0) {
            r = UPnP_HandleScpdResponse(u);
            break;
        }
        if ((u->ctx->flags & 0x800) && D_0049134F == 0) {
            r = UPnP_HandleScpdResponse(u);
            break;
        }
        if (u->ctx->flags & 0x1000)
            u->ctx->cb204C(u, D_00491358, u->ctx->flags);
        else
            u->ctx->cb204C(u, D_0049135C, u->ctx->flags);
        u->ctx->cb204C = 0;
        u->state = 0;
        break;
    case 4:
        r = UPnP_HandleGetStatusInfoResponse(u);
        break;
    case 5:
        r = UPnP_HandleGetExternalIPAddressResponse(u);
        break;
    case 6:
        r = UPnP_HandleGetPortMappingNumberOfEntriesResponse(u);
        break;
    case 7:
        r = UPnP_HandleAddPortMappingResponse(u);
        break;
    case 8:
        r = UPnP_VerifySpecificPortMapping(u);
        break;
    case 9:
        r = UPnP_HandleHeartbeatResponse(u);
        break;
    case 10:
        r = process_nat_resolution_timeslice(u);
        break;
    }
    if (r == 0 && u->ctx != 0)
        r = UPnP_ProcessStateTimeslice(u);
    return r;
}





