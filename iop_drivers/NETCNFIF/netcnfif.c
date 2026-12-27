/* NETCNFIF: module "Netcnf_Interface" version 1.21 (0x115), the IOP side of the EE's
 * sceNetcnfif* calls: an RPC server (0x80001101) that runs NETCNF's configuration functions
 * for the EE, plus an RPC client back to the EE for NETCNF's file call-backs.
 * Hand-written source, matched against the game's NETCNFIF.IRX; see iop_drivers/NETWORK_STATUS.md.
 * Toolchain: IOP GCC 2.8.1 cc1 -O2 -G0, iop-as (see NETWORK_STATUS.md for what is settled).
 * Sony's SDK 3.0.3 has a newer netcnfif (2.30) whose netcnfif.c has the same start-up shape;
 * nothing here is taken from it unless it matched the game's bytes.
 * Functions not marked otherwise are unverified readings until verify_net.sh reports them.
 */
/* @unit netcnfif_write.c */
#include "netcnfif.h"


/* @0x00000 usage */
void usage(void)
{
    printf("Usage: netcnfif <option>\n");
    printf("    <option>:\n");
    printf("    thpri=<digit>     - set thread priority\n");
    printf("    thstack=<digit>KB - set thread stack size(Kbyte)\n");
    printf("    thstack=<digit>   - set thread stack size(byte)\n");
    printf("    -help             - print usage\n");
}

/* @0x00a7c rpc_thread: registers the RPC server 0x80001101 and serves it */
void rpc_thread(void *arg)
{
    sceSifInitRpc(0);
    sceSifSetRpcQueue(rpc_queue, GetThreadId());
    sceSifRegisterRpc(rpc_server, 0x80001101, rpc_dispatch, rpc_buffer, 0, 0, rpc_queue);
    sceSifRpcLoop(rpc_queue);
}

/* Shapes the bytes decided: the usage call sits inside the loop, in the last else (the label
 * there is where every bad option jumps, so retail has one usage call in the middle of the
 * loop; with the label after the function's return the block moves to the end), and the
 * thread start is the if-branch (`rpc_tid > 0`), the clean-up after it. */
/* @0x00064 module_start: thpri= (9..123, default 123), thstack= (default 0x2000, "KB" suffix). */
int module_start(int argc, char **argv)
{
    struct ThreadParam th;
    int thpri = 0x7b;
    int thstack = 0x2000;
    char *p;
    int r;

    for (--argc, ++argv; argc > 0; --argc, ++argv) {
        if (strncmp("thpri=", *argv, 6) == 0) {
            p = *argv + 6;
            if (!isdigit(*p))
                goto bad_usage;
            thpri = strtol(p, 0, 10);
            if (thpri < 9 || thpri > 123)
                goto bad_usage;
            for (; *p != 0 && isdigit(*p); p++)
                ;
            if (*p != 0)
                goto bad_usage;
        } else if (strncmp("thstack=", *argv, 8) == 0) {
            p = *argv + 8;
            if (!isdigit(*p))
                goto bad_usage;
            thstack = strtol(p, 0, 10);
            for (; *p != 0 && isdigit(*p); p++)
                ;
            if (strcmp(p, "KB") == 0)
                thstack <<= 10;
            else if (*p != 0)
                goto bad_usage;
        } else if (strncmp("-help", *argv, 5) == 0) {
            goto bad_usage;     /* -help: same as an unknown option (no test of the result in retail) */
        } else {
bad_usage:
            usage();
            return 1;
        }
    }
    CpuSuspendIntr(&intr_state);
    r = RegisterLibraryEntries(netcnfif_library);
    CpuResumeIntr(intr_state);
    if (r != 0)
        return 1;
    th.attr = 0x2000000;
    th.thread = rpc_thread;
    th.priority = thpri;
    th.stacksize = thstack;
    th.option = 0;
    rpc_tid = CreateThread(&th);
    if (rpc_tid > 0) {
        StartThread(rpc_tid, 0);
        return 2;
    }
    CpuSuspendIntr(&intr_state);
    ReleaseLibraryEntries(netcnfif_library);
    CpuResumeIntr(intr_state);
    return 1;
}

/* @0x002ec module_stop */
int module_stop(int argc, char **argv)
{
    netcnfif_cleanup();
    TerminateThread(rpc_tid);
    DeleteThread(rpc_tid);
    CpuSuspendIntr(&intr_state);
    ReleaseLibraryEntries(netcnfif_library);
    CpuResumeIntr(intr_state);
    return 1;
}

/* @0x0035c _start */
int _start(int argc, char **argv)
{
    if (argc >= 0)
        return module_start(argc, argv);
    return module_stop(-argc, argv);
}

/* @0x003b8 netcnfif_nop: all four exports of the "netcnfif" library */
void netcnfif_nop(void)
{
}

/* NOT MATCHED (thirteenth network pass): 2 words differ, both assembler output in case 101
 * (ALLOC_WORKAREA), everything else (jump table, register use, block order) is retail's:
 * retail has no load-delay nop between `lw v0,0(s2)` and the `heap_size` store, and retail's
 * assembler moved the store half (`sw v0,%lo(heap_mem)(at)`) into CpuResumeIntr's delay slot.
 * iop-as here inserts the nop and never fills a delay slot with half of a $at macro (tried with
 * -G0/-G8, -O0..-O2, data defined or extern). Same family as send_to_ee below. With those two
 * words removed every later word lines up. An unverified reading until it matches. */
/* RPC server 0x80001101 (SCE_NETCNFIF_INTERFACE): fno as Sony's netcnfif.h; the buffer is a
 * sceNetcnfifArg, the result goes back in its first word. Names of the helpers are readings. */
/* @0x003c0 rpc_dispatch */
void *rpc_dispatch(int fno, void *buf, int size)
{
    sceNetcnfifArg_t *a = buf;
    sceNetCnfCallback_t cb;
    sceNetCnfList_t *list;
    sceNetcnfifList_t *out;
    sceNetCnfInterface_t *ifc;
    int r = 0;
    int s, i, n;
    u32 id;

    switch (fno) {
    case 0:     /* SCE_NETCNFIF_GET_COUNT */
        r = sceNetCnfGetCount(a->fname, a->type);
        break;
    case 1:     /* SCE_NETCNFIF_GET_LIST */
        r = sceNetCnfGetCount(a->fname, a->type);
        if (r < 0)
            break;
        CpuSuspendIntr(&s);
        list = AllocSysMemory(0, r * sizeof(sceNetCnfList_t), 0);
        if (list == 0) {
            CpuResumeIntr(s);
            r = -2;
            break;
        }
        out = AllocSysMemory(0, a->data * sizeof(sceNetcnfifList_t), 0);
        if (out == 0) {
            FreeSysMemory(list);
            CpuResumeIntr(s);
            r = -2;
            break;
        }
        CpuResumeIntr(s);
        r = sceNetCnfGetList(a->fname, a->type, list);
        if (r < 0) {
            /* the clean-up written out twice: gcc merges the tails, and only this copy keeps
             * &s in a register (s5), as retail does */
            CpuSuspendIntr(&s);
            FreeSysMemory(list);
            FreeSysMemory(out);
            CpuResumeIntr(s);
            break;
        }
        for (i = 0; i < a->data; i++) {
            if (i >= r)
                break;
            *(sceNetCnfList_t *)&out[i] = list[i];
        }
        id = send_to_ee(out, (void *)a->addr, a->data * sizeof(sceNetcnfifList_t));
        while (dma_busy(id))
            ;
        CpuSuspendIntr(&s);
        FreeSysMemory(list);
        FreeSysMemory(out);
        CpuResumeIntr(s);
        break;
    case 2:     /* SCE_NETCNFIF_LOAD_ENTRY */
        env_init(&env, heap_mem, heap_size, a->f_no_decode);
        r = sceNetCnfLoadEntry(a->fname, a->type, a->usr_name, &env);
        if (r < 0)
            break;
        data_init(ifdata);
        r = env_to_data(ifdata, &env, a->type);
        if (r < 0)
            break;
        id = send_to_ee(ifdata, (void *)a->addr, 0x1340);
        while (dma_busy(id))
            ;
        break;
    case 3:     /* SCE_NETCNFIF_ADD_ENTRY */
        env_init(&env, heap_mem, heap_size, a->f_no_decode);
        r = data_to_env(&env, ifdata, a->type);
        if (r < 0)
            break;
        r = sceNetCnfAddEntry(a->fname, a->type, a->usr_name, &env);
        break;
    case 4:     /* SCE_NETCNFIF_EDIT_ENTRY */
        env_init(&env, heap_mem, heap_size, a->f_no_decode);
        r = sceNetCnfLoadEntry(a->fname, a->type, a->usr_name, &env);
        if (r < 0)
            break;
        env.mem_base = env.mem_ptr = (void *)(((int)env.mem_ptr + 3) & ~3);
        r = data_to_env(&env, ifdata, a->type);
        if (r < 0)
            break;
        r = sceNetCnfEditEntry(a->fname, a->type, a->usr_name, a->new_usr_name, &env);
        break;
    case 5:     /* SCE_NETCNFIF_DELETE_ENTRY */
        r = sceNetCnfDeleteEntry(a->fname, a->type, a->usr_name);
        break;
    case 6:     /* SCE_NETCNFIF_SET_LATEST_ENTRY */
        r = sceNetCnfSetLatestEntry(a->fname, a->type, a->usr_name);
        break;
    case 7:     /* SCE_NETCNFIF_DELETE_ALL */
        r = sceNetCnfDeleteAll(a->fname);
        break;
    case 8:     /* SCE_NETCNFIF_CHECK_CAPACITY */
        r = sceNetCnfCheckCapacity(a->fname);
        break;
    case 9:     /* SCE_NETCNFIF_CHECK_ADDITIONAL_AT */
        r = sceNetCnfConvA2S(a->fname, at_buf, 0x100);
        break;
    case 10:    /* SCE_NETCNFIF_CHECK_SPECIAL_PROVIDER */
        env_init(&env, heap_mem, heap_size, a->f_no_decode);
        r = sceNetCnfCheckSpecialProvider(a->fname, a->type, a->usr_name, &env);
        break;
    case 100:   /* SCE_NETCNFIF_GET_ADDR */
        a->addr = (int)ifdata;
        break;
    case 11:    /* SCE_NETCNFIF_CALLBACK */
        cb.type = a->type;
        cb.open = ee_callback_open;
        cb.read = ee_callback_read;
        cb.close = (int (*)(int))ee_callback_close;
        bind_ee();
        sceNetCnfSetCallback(&cb);
        break;
    case 15:    /* SCE_NETCNFIF_CALLBACK_END */
        sceNetCnfSetCallback(0);
        break;
    case 101:   /* SCE_NETCNFIF_ALLOC_WORKAREA */
        if (heap_mem != 0)
            break;
        heap_size = a->data;
        CpuSuspendIntr(&s);
        heap_mem = AllocSysMemory(0, heap_size, 0);
        CpuResumeIntr(s);
        if (heap_mem == 0)
            r = -2;
        break;
    case 102:   /* SCE_NETCNFIF_FREE_WORKAREA */
        if (heap_mem != 0) {
            CpuSuspendIntr(&s);
            FreeSysMemory(heap_mem);
            CpuResumeIntr(s);
        }
        heap_size = 0;
        heap_mem = 0;
        break;
    case 103:   /* SCE_NETCNFIF_SET_ENV */
        env_init(&env, heap_mem, heap_size, a->f_no_decode);
        r = data_to_env(&env, ifdata, a->type);
        if (r < 0)
            break;
        if (env.root != 0 && env.root->pair_head != 0 && (ifc = env.root->pair_head->ifc) != 0) {
            n = 0;
            /* redial_count = (phone numbers set among the first three) - 1; the redundant
             * `i >= 0` is in retail (bltz) */
            for (i = 0; i < 10; i++)
                if (ifc->phone_numbers[i] != 0 && i < 3 && i >= 0)
                    n++;
            env.root->pair_head->ifc->redial_count = n - 1;
            if (env.root->pair_head->ifc->pppoe != 1 && env.root->pair_head->ifc->type != 2)
                env.root->pair_head->ifc->type = env.root->pair_head->dev->type;
        }
        a->addr = (int)&env;
        break;
    }
    a->data = r;
    return buf;
}

/* @0x00af4 netcnfif_cleanup: frees the work memory and removes the RPC server */
void netcnfif_cleanup(void)
{
    int s;

    if (heap_mem != 0) {
        CpuSuspendIntr(&s);
        FreeSysMemory(heap_mem);
        CpuResumeIntr(s);
        heap_size = 0;
        heap_mem = 0;
    }
    sceSifRemoveRpc(rpc_server, rpc_queue);
    sceSifRemoveRpcQueue(rpc_queue);
}

/* @0x00b70 data_init: the "not set" values (-1 / 0xff) of a sceNetcnfifData */
void data_init(void *data)
{
    sceNetcnfifData_t *d = data;

    memset(d, 0, sizeof(*d));
    d->ifc_type = -1;
    d->mtu = -1;
    d->ifc_idle_timeout = -1;
    d->dev_type = -1;
    d->phy_config = -1;
    d->dialing_type = -1;
    d->dev_idle_timeout = -1;
    d->dhcp = 0xff;
    d->dns1_nego = 0xff;
    d->dns2_nego = 0xff;
    d->f_auth = 0;
    d->auth = 4;
    d->pppoe = 0xff;
    d->prc_nego = 0xff;
    d->acc_nego = 0xff;
    d->accm_nego = 0xff;
}

/* @0x00be8 print_data: debug print of a sceNetcnfifData (no caller in this module) */
void print_data(sceNetcnfifData_t *d)
{
    printf("---\n");
    printf("attach_ifc      :\"%s\"\n", d->attach_ifc);
    printf("attach_dev      :\"%s\"\n", d->attach_dev);
    printf("dhcp_host_name  :\"%s\"\n", d->dhcp_host_name);
    printf("address         :\"%s\"\n", d->address);
    printf("netmask         :\"%s\"\n", d->netmask);
    printf("gateway         :\"%s\"\n", d->gateway);
    printf("dns1_address    :\"%s\"\n", d->dns1_address);
    printf("dns2_address    :\"%s\"\n", d->dns2_address);
    printf("phone_numbers1  :\"%s\"\n", d->phone_numbers1);
    printf("phone_numbers2  :\"%s\"\n", d->phone_numbers2);
    printf("phone_numbers3  :\"%s\"\n", d->phone_numbers3);
    printf("auth_name       :\"%s\"\n", d->auth_name);
    printf("auth_key        :\"%s\"\n", d->auth_key);
    printf("peer_name       :\"%s\"\n", d->peer_name);
    printf("vendor          :\"%s\"\n", d->vendor);
    printf("product         :\"%s\"\n", d->product);
    printf("chat_additiona  :\"%s\"\n", d->chat_additional);
    printf("outside_number  :\"%s\"\n", d->outside_number);
    printf("outside_delay   :\"%s\"\n", d->outside_delay);
    printf("ifc_type        :\"%d\"\n", d->ifc_type);
    printf("mtu             :\"%d\"\n", d->mtu);
    printf("ifc_idle_timeout:\"%d\"\n", d->ifc_idle_timeout);
    printf("dev_type        :\"%d\"\n", d->dev_type);
    printf("phy_config      :\"%d\"\n", d->phy_config);
    printf("dialing_type    :\"%d\"\n", d->dialing_type);
    printf("dev_idle_timeout:\"%d\"\n", d->dev_idle_timeout);
    printf("dhcp            :\"%d\"\n", d->dhcp);
    printf("dns1_nego       :\"%d\"\n", d->dns1_nego);
    printf("dns2_nego       :\"%d\"\n", d->dns2_nego);
    printf("f_auth          :\"%d\"\n", d->f_auth);
    printf("auth            :\"%d\"\n", d->auth);
    printf("pppoe           :\"%d\"\n", d->pppoe);
    printf("prc_nego        :\"%d\"\n", d->prc_nego);
    printf("acc_nego        :\"%d\"\n", d->acc_nego);
    printf("accm_nego       :\"%d\"\n", d->accm_nego);
    printf("---\n");
}

/* @0x00e60 env_init: NETCNF's environment over the work area (mem, size) */
void env_init(sceNetCnfEnv_t *e, void *mem, int size, int f_no_decode)
{
    memset(e, 0, 0x870);
    e->mem_base = e->mem_ptr = mem;
    e->mem_last = (char *)mem + size;
    e->f_no_decode = f_no_decode;
}

/* print_env (matched in the thirty-first pass): the name server's number printed as "i + 1"
 * with "i++" after the call ("++i", "i += 1" or "i++" before the call put the increment
 * before the format's address: 3 words). Written in the thirtieth pass from retail's bytes;
 * what retail's registers needed: the pair and the interface taken after their tests (retail
 * copies them in the branch delay slots), the device record in its own variable, and one
 * counter (i) for the name servers and the phone-number loop (with a separate counter: 40
 * words). */
/* @0x00ec4 print_env: debug dump of an environment's first pair, its interface record (with
 * the name servers and the gateway of its commands, and the first three phone numbers) and
 * its device record. No caller in this module (like print_data); the name is a reading. */
void print_env(sceNetCnfEnv_t *e)
{
    sceNetCnfPair_t *p;
    sceNetCnfInterface_t *ifc, *dev;
    sceNetCnfCommand_t *c;
    char buf[256];
    int i;

    printf("-----------------------\n");
    if (e->root != 0 && e->root->pair_head != 0) {
        p = e->root->pair_head;
        printf("display_name     : \"%s\"\n", p->display_name);
        printf("attach_ifc       : \"%s\"\n", p->attach_ifc);
        printf("attach_dev       : \"%s\"\n", p->attach_dev);
        if (p->ifc != 0) {
            ifc = p->ifc;
            i = 0;
            printf("address          : \"%s\"\n", ifc->address);
            printf("netmask          : \"%s\"\n", ifc->netmask);
            printf("auth_name        : \"%s\"\n", ifc->auth_name);
            printf("auth_key         : \"%s\"\n", ifc->auth_key);
            printf("dhcp_host_name   : \"%s\"\n", ifc->dhcp_host_name);
            printf("peer_name        : \"%s\"\n", ifc->peer_name);
            printf("type(ifc)        : \"%d\"\n", ifc->type);
            printf("dhcp             : \"%x\"\n", ifc->dhcp);
            printf("want.dns1_nego   : \"%x\"\n", ifc->want.dns1_nego);
            printf("want.dns2_nego   : \"%x\"\n", ifc->want.dns2_nego);
            printf("allow.f_auth     : \"%d\"\n", ifc->allow.f_auth);
            printf("allow.auth       : \"%d\"\n", ifc->allow.auth);
            printf("pppoe            : \"%x\"\n", ifc->pppoe);
            printf("want.prc_nego    : \"%x\"\n", ifc->want.prc_nego);
            printf("want.acc_nego    : \"%x\"\n", ifc->want.acc_nego);
            printf("want.accm_nego   : \"%x\"\n", ifc->want.accm_nego);
            printf("mtu              : \"%d\"\n", ifc->mtu);
            printf("idle_timeout(ifc): \"%d\"\n", ifc->idle_timeout);
            printf("redial_count     : \"%d\"\n", ifc->redial_count);
            for (c = ifc->cmd_head; c != 0; c = c->forw) {
                switch (c->code) {
                case 1:
                    sceNetCnfAddress2String(buf, sizeof(buf), &((sceNetCnfNameServer_t *)c)->address);
                    printf("dns%d_address     : \"%s\"\n", i + 1, buf);
                    i++;
                    break;
                case 3:
                    sceNetCnfAddress2String(buf, sizeof(buf), &((sceNetCnfRoute_t *)c)->re.gateway);
                    printf("gateway          : \"%s\"\n", buf);
                    break;
                }
            }
            for (i = 0; i < 10; i++) {
                if (ifc->phone_numbers[i] != 0) {
                    switch (i) {
                    case 0:
                        printf("phone_numbers1   : \"%s\"\n", ifc->phone_numbers[0]);
                        break;
                    case 1:
                        printf("phone_numbers2   : \"%s\"\n", ifc->phone_numbers[1]);
                        break;
                    case 2:
                        printf("phone_numbers3   : \"%s\"\n", ifc->phone_numbers[2]);
                        break;
                    }
                }
            }
        }
        if ((dev = p->dev) != 0) {
            printf("type(dev)        : \"%d\"\n", dev->type);
            printf("vendor           : \"%s\"\n", dev->vendor);
            printf("product          : \"%s\"\n", dev->product);
            printf("chat_additional  : \"%s\"\n", dev->chat_additional);
            printf("outside_number   : \"%s\"\n", dev->outside_number);
            printf("outside_delay    : \"%s\"\n", dev->outside_delay);
            printf("dialing_type     : \"%d\"\n", dev->dialing_type);
            printf("phy_config       : \"%d\"\n", dev->phy_config);
            printf("idle_timeout(dev): \"%d\"\n", dev->idle_timeout);
        }
    }
    printf("-----------------------\n");
}

/* cmd_to_data (matched in the thirty-first pass): the two name-server slots as goto targets
 * after the break, dns1 first, each block setting the destination (retail tests 0, then 1 with
 * dns2's offset in the branch's delay slot, and breaks; the assembler pass took dns2's block
 * into that slot). Tried before (3-27 words): if / else-if chains, the tests inverted, a
 * switch on *count, dns2's block before dns1's (3). EZNETCNF's get_cmd is the same code. */
/* @0x01280 cmd_to_data: a name server (code 1; the first two only) or a route's gateway
 * (code 3) of an interface's command list as text in the sceNetcnfifData */
int cmd_to_data(sceNetcnfifData_t *d, sceNetCnfCommand_t *c, int *count)
{
    char *p;
    int r = 0;

    switch (c->code) {
    case 1:
        if (*count == 0)
            goto first;
        if (*count == 1)
            goto second;
        break;
first:
        p = d->dns1_address;
        goto conv;
second:
        p = d->dns2_address;
conv:
        r = sceNetCnfAddress2String(p, 0x100, &((sceNetCnfNameServer_t *)c)->address);
        (*count)++;
        break;
    case 3:
        r = sceNetCnfAddress2String(d->gateway, 0x100, &((sceNetCnfRoute_t *)c)->re.gateway);
        break;
    }
    return r;
}

/* @0x01320 ifc_to_data: an interface (type 1) or device (type 2) record into the
 * sceNetcnfifData; the first error of a conversion is returned */
int ifc_to_data(sceNetcnfifData_t *d, sceNetCnfInterface_t *ifc, int type)
{
    sceNetCnfCommand_t *c;
    u8 *p;
    int r = 0;
    int i;

    switch (type) {
    case 1:
        d->ifc_type = ifc->type;
        d->dhcp = ifc->dhcp;
        if (ifc->dhcp_host_name != 0)
            strcpy(d->dhcp_host_name, ifc->dhcp_host_name);
        if (ifc->address != 0)
            strcpy(d->address, ifc->address);
        if (ifc->netmask != 0)
            strcpy(d->netmask, ifc->netmask);
        ns_count = 0;
        for (c = ifc->cmd_head; c != 0; c = c->forw) {
            r = cmd_to_data(d, c, &ns_count);
            if (r < 0)
                return r;
        }
        for (i = 0; i < 10; i++) {
            if ((p = ifc->phone_numbers[i]) == 0)
                continue;
            switch (i) {
            case 0:
                strcpy(d->phone_numbers1, p);
                break;
            case 1:
                strcpy(d->phone_numbers2, p);
                break;
            case 2:
                strcpy(d->phone_numbers3, p);
                break;
            }
        }
        if (ifc->auth_name != 0)
            strcpy(d->auth_name, ifc->auth_name);
        if (ifc->auth_key != 0)
            strcpy(d->auth_key, ifc->auth_key);
        if (ifc->peer_name != 0)
            strcpy(d->peer_name, ifc->peer_name);
        d->dns1_nego = ifc->want.dns1_nego;
        d->dns2_nego = ifc->want.dns2_nego;
        d->f_auth = ifc->allow.f_auth;
        d->auth = ifc->allow.auth;
        d->pppoe = ifc->pppoe;
        d->prc_nego = ifc->want.prc_nego;
        d->acc_nego = ifc->want.acc_nego;
        d->accm_nego = ifc->want.accm_nego;
        d->mtu = ifc->mtu;
        d->ifc_idle_timeout = ifc->idle_timeout;
        break;
    case 2:
        d->dev_type = ifc->type;
        if (ifc->vendor != 0)
            strcpy(d->vendor, ifc->vendor);
        if (ifc->product != 0)
            strcpy(d->product, ifc->product);
        d->phy_config = ifc->phy_config;
        if (ifc->chat_additional != 0) {
            r = sceNetCnfConvS2A(ifc->chat_additional, d->chat_additional, 0x100);
            if (r < 0)
                return r;
        }
        if (ifc->outside_number != 0)
            strcpy(d->outside_number, ifc->outside_number);
        if (ifc->outside_delay != 0)
            strcpy(d->outside_delay, ifc->outside_delay);
        d->dialing_type = ifc->dialing_type;
        d->dev_idle_timeout = ifc->idle_timeout;
        break;
    }
    return r;
}

/* @0x0161c root_to_data: every pair of the list; the last pair's values are what stays in the
 * sceNetcnfifData (it is cleared for each pair) */
int root_to_data(sceNetcnfifData_t *d, sceNetCnfRoot_t *root)
{
    sceNetCnfPair_t *p;
    int r = 0;

    for (p = root->pair_head; p != 0; p = p->forw) {
        data_init(d);
        strcpy(d->attach_ifc, p->attach_ifc);
        strcpy(d->attach_dev, p->attach_dev);
        if (p->ifc != 0)
            r = ifc_to_data(d, p->ifc, 1);
        if (p->dev != 0)
            r = ifc_to_data(d, p->dev, 2);
    }
    return r;
}

/* @0x016c8 env_to_data: type 0 the whole configuration, 1 / 2 the loaded interface / device */
int env_to_data(void *data, sceNetCnfEnv_t *e, int type)
{
    int r = 0;

    switch (type) {
    case 0:
        r = root_to_data(data, e->root);
        break;
    case 1:
    case 2:
        r = ifc_to_data(data, e->ifc, type);
        break;
    default:
        printf("[%s] unknown type (%d)\n", "sceNetcnfifReadEnv", type);
        break;
    }
    return r;
}

/* NOT MATCHED note for send_to_ee: in retail the assembler moved the %lo half of the
 * CpuSuspendIntr argument into the call's delay slot; here it does not (the loop label sits on
 * that address load). */
/* NOT MATCHED (verify_net.sh, 2026-12-20): 16 words differ; an unverified reading. */
/* @0x02340 send_to_ee: one SIF DMA to the EE, size rounded up to 64 bytes; retried until queued. */
u32 send_to_ee(void *src, void *dest, int size)
{
    SifDmaTransfer_t dma;
    u32 id;

    dma.src = src;
    dma.dest = dest;
    dma.size = size & ~0x3f;
    if (size & 0x3f)
        dma.size += 0x40;
    dma.attr = 0;
    do {
        CpuSuspendIntr(&dma_intr_state);
        id = sceSifSetDma(&dma, 1);
        CpuResumeIntr(dma_intr_state);
    } while (id == 0);
    return id;
}

/* @0x023b4 dma_busy: 1 while the transfer is still queued or running */
int dma_busy(u32 id)
{
    return sceSifDmaStat(id) >= 0;
}

/* Matched (forty-first network pass; was 1 word): the wait between bind attempts counts down
 * from 0x10000 (retail loads 0xffff, gcc's i - 1 of the post-decrement test); the reading had
 * 0xffff, one count short.
 * @0x023e0 bind_ee: binds the client for NETCNF's file call-backs to the EE's server 0x80001101
 * (the EE side made by sceNetcnfifCreateMc2Thread); waits until the EE has registered it. */
void bind_ee(void)
{
    int i;

    for (;;) {
        if (sceSifBindRpc(ee_client, 0x80001101, 0) < 0)
            for (;;)
                ;
        while (sceSifCheckStatRpc(ee_client) != 0)
            ;
        if (ee_client_server != 0)
            break;
        i = 0x10000;
        while (i-- != 0)
            ;
    }
}

/* NOT MATCHED (forty-first network pass: 41 words differ; was 46); an unverified reading
 * (registers: retail keeps strlen(path) without the +1 in s0 and forms the size as s0 + dlen +
 * 0x50, and the second copy's address as (dlen + buffer) + 0x10, where gcc here reuses the
 * first copy's buffer + 0x10). Tried: the size as 0x10 + dlen + plen + 0x3f (61), the path
 * length kept without +1 (63), a char pointer to the buffer (57). Forty-first pass: the size
 * sum with plen first (plen + dlen + 0x4f) 41, kept; the lengths as chained assignments into
 * the buffer words 47 (44 with plen first); the raw length with + 0x50 61, with + 1 + ... +
 * 0x4f 66; the second address as &ee_buffer[4] + dlen 41; through a block-local pointer 55.
 * Fifty-second pass, all 41: &((char *)ee_buffer)[0x10 + dlen], (char *)(ee_buffer + 4) +
 * dlen, dlen + (char *)ee_buffer + 0x10, the copy's length read back as ee_buffer[3]; with
 * the raw path length (size plen + dlen + 0x50) 61. Fifty-third pass: one pointer for both
 * destinations (the second as ... + dlen + 0x10, p += dlen, ... + 0x10 + dlen or
 * &((char *)&ee_buffer[4])[dlen]) 43, both lengths read back from ee_buffer[2] 43; the second
 * as (char *)&ee_buffer[4] + ee_buffer[2] 14, but that reads the stored length back from
 * memory (an lw retail does not have) and still keeps buffer + 0x10 in a register: not used.
 * Fifty-fifth pass, all 41: the second address
 * as an integer sum with the index first, (char *)(dlen + (u32)ee_buffer) + 0x10, as
 * (char *)(dlen + 0x10 + (u32)ee_buffer) or (dlen + (char *)ee_buffer) + 0x10; both copies
 * through a message struct (flags, mode, dlen, plen, data[]) as data and &data[dlen]; the sum
 * dlen + plen + 0x4f with the index-first address 46. gcc here keeps buffer + 0x10 in s2 for
 * both copies (retail: dlen + buffer, then + 0x10). */
/* @0x02464 ee_callback_open: NETCNF's open call-back, sent to the EE as RPC function 12
 * (flags, mode, the two string lengths, then the device and path strings); the EE's reply:
 * word 0 the result, word 1 the file size */
int ee_callback_open(const char *device, const char *path, int flags, int mode, int *filesize)
{
    int dlen, plen;

    ee_buffer[0] = flags;
    ee_buffer[1] = mode;
    dlen = strlen(device) + 1;
    plen = strlen(path) + 1;
    ee_buffer[2] = dlen;
    ee_buffer[3] = plen;
    memcpy(&ee_buffer[4], device, dlen);
    memcpy((char *)ee_buffer + dlen + 0x10, path, plen);
    if (sceSifCallRpc(ee_client, 12, 0, ee_buffer, (plen + dlen + 0x4f) & ~0x3f, ee_buffer, 0x40, 0, 0) < 0)
        return -1;
    *filesize = ee_buffer[1];
    return ee_buffer[0];
}

/* NOT MATCHED (forty-first network pass: 24 words differ; was 30): the same register
 * difference as ee_callback_open; the size sum with plen first, as there (24); an unverified
 * reading. Fifty-fifth pass: the second address with the index first or through a message
 * struct's data[dlen], as for ee_callback_open: 24 each. */
/* @0x02558 ee_callback_read: NETCNF's read call-back, RPC function 13 (fd, the two string
 * lengths, offset, size, the strings); the EE returns the result in word 0 and the data from
 * word 1 on */
int ee_callback_read(int fd, const char *device, const char *path, void *buf, int offset, int size)
{
    int dlen, plen;

    ee_buffer[0] = fd;
    dlen = strlen(device) + 1;
    plen = strlen(path) + 1;
    ee_buffer[1] = dlen;
    ee_buffer[2] = plen;
    ee_buffer[3] = offset;
    ee_buffer[4] = size;
    memcpy(&ee_buffer[5], device, dlen);
    memcpy((char *)ee_buffer + dlen + 0x14, path, plen);
    if (sceSifCallRpc(ee_client, 13, 0, ee_buffer, (plen + dlen + 0x53) & ~0x3f, ee_buffer, (size + 0x43) & ~0x3f, 0, 0) < 0)
        return -1;
    memcpy(buf, &ee_buffer[1], size);
    return ee_buffer[0];
}

/* @0x02684 ee_callback_close: NETCNF's close call-back, sent to the EE as RPC function 14
 * (SCE_NETCNFIF_CALLBACK_CLOSE in Sony's netcnfif.h) with the file handle; the EE's reply word,
 * or -1 when the call fails. */
u32 ee_callback_close(u32 fd)
{
    ee_buffer[0] = fd;
    if (sceSifCallRpc(ee_client, 14, 0, ee_buffer, 0x40, ee_buffer, 0x40, 0, 0) < 0)
        return -1;
    return ee_buffer[0];
}
