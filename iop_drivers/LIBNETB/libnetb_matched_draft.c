/*
 * LIBNETB: functions whose MACHINE DRAFT (m2c --valid-syntax) is byte-matched unlinked.
 * Generated 2026-12-20. Machine text, kept so the matched form is not lost; it is NOT
 * hand-written source and does not count as such. Each function was compiled alone after the
 * declarations that iop_drivers/tools/make_auto.py writes (other functions without prototypes,
 * data objects extern, M2C_UNK = s32, M2C_FIELD(expr, type, offset) = *(type)((s8 *)(expr) + offset)).
 * The file as a whole is not meant to compile.
 */

/* 0x011c4, 24 bytes, exact [as -g] */
void func_011C4(void *arg0) {
    if (arg0 != NULL) {
        M2C_FIELD(arg0, s32 *, 0) = 0xA;
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
}

/* 0x0337c, 300 bytes, exact [as -O2] */
void func_0337C(s32 arg0) {
    s8 *var_a0;

    if (arg0 < 0) {
        printf("error %ld, ", arg0);
        switch (arg0) {
        case -500:
            var_a0 = "sceINETE_TIMEOUT, timeout specified by argument in function occurred or TCP resend timeout occured\n";
            break;
        case -501:
            var_a0 = "sceINETE_ABORT, interruption due to sceInetAbort() call\n";
            break;
        case -502:
            var_a0 = "sceINETE_BUSY, INET module initialization is not completed\n";
            break;
        case -503:
            var_a0 = "sceINETE_LINK_DOWN, device initialization or connection processing is not completed\n";
            break;
        case -504:
            var_a0 = "sceINETE_INSUFFICIENT_RESOURCES, insufficient memory area\n";
            break;
        case -505:
            var_a0 = "sceINETE_LOCAL_SOCKET_UNSPECIFIED, invalid value was specified as local_port\n";
            break;
        case -506:
            var_a0 = "sceINETE_FOREIGN_SOCKET_UNSPECIFIED, invalid value as specified as remote_addr or remote_port\n";
            break;
        case -507:
            var_a0 = "sceINETE_CONNECTION_ALREADY_EXISTS, an attempt wasmade to open a connection that was already established\n";
            break;
        case -508:
            var_a0 = "sceINETE_CONNECTION_DOES_NOT_EXIST, no conection was established or connection has been closed\n";
            break;
        case -509:
            var_a0 = "sceINETE_CONNECTION_CLOSING, connection status is closing\n";
            break;
        case -510:
            var_a0 = "sceINETE_CONNECTION_RESET, connection was reset\n";
            break;
        case -511:
            var_a0 = "sceINETE_CONNECTION_REFUSED, connection was reset when status is syn-received\n";
            break;
        case -512:
            var_a0 = "sceINETE_INVALID_ARGUMENT, an argument is invalid\n";
            break;
        case -513:
            var_a0 = "sceINETE_INVALID_CALL, invalid function call\n";
            break;
        case -514:
            var_a0 = "sceINETE_NO_ROUTE, no routing to destination exists\n";
            break;
        default:
            var_a0 = "unknown error\n";
            break;
        }
    } else {
        var_a0 = D_05C18;
    }
    printf(var_a0);
}

/* 0x03968, 8 bytes, exact [as -g] */
void func_03968(void) {

}
