/* NETCNFIF, second source file: netcnfif_write.c (retail 0x01740-0x0233c): the
 * sceNetcnfifData -> NETCNF environment side (sceNetcnfifWriteEnv in retail's message).
 * It is a separate object file in retail: its "[%s] unknown type (%d)\n" is a second copy
 * of the read side's (gcc would share one literal within a file). Where the file starts
 * (0x1740 or 0x17dc) the bytes do not show; names are readings unless Sony's headers give
 * them. Nothing here counts unless the linked check of NETCNFIF says so.
 * Toolchain: as netcnfif.c (IOP GCC 2.8.1 cc1 -O2 -G0, iop-as). */
#include "netcnfif.h"

/* NOT MATCHED (sixtieth network pass: 5 words differ; was 7); an unverified reading.
 * Sixtieth pass: allow.auth = 4 written among the 0xff stores (after pppoe; anywhere from
 * after dns2_nego to before accm_nego gives the same 5) gives retail's registers (4 in v1, -1 in
 * v0, the -1 loaded after the 0xff stores); left: retail stores allow.auth after f_auth, here
 * it is stored right after the 0xff group, before auth_name. Every single move of one
 * statement of the tail and every second move after this one gave nothing better (a scripted
 * search of about 700 orders, compared by their stores and constant loads).
 * Thirty-fifth pass: allow.auth's store written between mtu's and phy_config's gives retail's early load of the
 * constant 4 and its store after f_auth's; left: retail has 4 in v1 and -1 in v0, here the two
 * are exchanged. Forms of this pass: auth before f_auth or first of the group (13), after
 * phy_config (7), mtu first (11), mtu before f_auth (8), auth after outside_delay (12), at the
 * end (22), after type (25). Fifty-second / fifty-third passes: auth before mtu 13,
 * phy_config = mtu = -1 13, phy_config = ifc->mtu 41, mtu and phy_config through one pointer
 * given each in turn 7. Fifty-fifth pass, 7 unless noted: the phone-number loop's store
 * written as an integer sum with the index first, (char **)(i * sizeof(char *) + (u32)...),
 * or as ((char **)((u32)ifc->phone_numbers + i * 4))[0]; auth after f_auth and before mtu
 * (with or without the index-first loop) 13. */
/* @0x01740 ifc_init: the "not set" values of a new interface record */
void ifc_init(sceNetCnfInterface_t *ifc)
{
    int i;

    ifc->type = -1;
    ifc->dhcp = 0xff;
    ifc->dhcp_host_name = 0;
    ifc->address = 0;
    ifc->netmask = 0;
    ifc->cmd_head = 0;
    ifc->cmd_tail = 0;
    for (i = 2; i >= 0; i--)
        ifc->phone_numbers[i] = 0;
    ifc->want.dns1_nego = 0xff;
    ifc->want.dns2_nego = 0xff;
    ifc->pppoe = 0xff;
    ifc->allow.auth = 4;
    ifc->want.prc_nego = 0xff;
    ifc->want.acc_nego = 0xff;
    ifc->want.accm_nego = 0xff;
    ifc->auth_name = 0;
    ifc->auth_key = 0;
    ifc->peer_name = 0;
    ifc->allow.f_auth = 0;
    ifc->mtu = -1;
    ifc->phy_config = -1;
    ifc->vendor = 0;
    ifc->product = 0;
    ifc->chat_additional = 0;
    ifc->outside_number = 0;
    ifc->outside_delay = 0;
    ifc->dialing_type = -1;
    ifc->idle_timeout = -1;
}

/* @0x017dc is_nonzero_address: 1 when the string has a character other than '.' and '0'. */
int is_nonzero_address(char *s)
{
    int r = 0;

    for (; *s != 0; s++)
        if (*s != '.' && *s != '0')
            r = 1;
    return r;
}

/* @0x0182c add_route: appends the one route record (a default route through gw, or an empty
 * one when gw is 0) to the environment's interface */
int add_route(sceNetCnfEnv_t *e, char *gw)
{
    sceNetCnfRoute_t *r = &route_cmd;
    sceNetCnfRoutingEntry_t *re;
    int n;

    bzero(r, sizeof(*r));
    r->cmd.code = 3;
    if ((r->cmd.back = e->ifc->cmd_tail) != 0)
        r->cmd.back->forw = &r->cmd;
    else
        e->ifc->cmd_head = &r->cmd;
    r->cmd.forw = 0;
    e->ifc->cmd_tail = &r->cmd;
    re = &r->re;
    if (gw == 0) {
        if ((n = sceNetCnfName2Address(&r->re.dstaddr, 0)) < 0)
            return n;
        if ((n = sceNetCnfName2Address(&r->re.gateway, 0)) < 0)
            return n;
        if ((n = sceNetCnfName2Address(&r->re.genmask, 0)) < 0)
            return n;
        re->flags = 0;
    } else {
        if ((n = sceNetCnfName2Address(&r->re.dstaddr, 0)) < 0)
            return n;
        if ((n = sceNetCnfName2Address(&r->re.gateway, gw)) < 0)
            return n;
        if ((n = sceNetCnfName2Address(&r->re.genmask, 0)) < 0)
            return n;
        re->flags |= 4;
    }
    return n;
}

/* NOT MATCHED (verify_net.sh, 2026-12-22): 10 words differ; an unverified reading. Retail
 * keeps the constant 1 of the first test in v1 and copies the conversion's result to v1
 * before returning it; here v0 both times. Tried: an if / else-if chain (40), a default case
 * setting ns to 0 (43). Thirty-fifth pass: the orchestrator allowed the file's check idiom
 * ("if ((r = sceNetCnfName2Address(...)) < 0) return r; return r;", as in add_route) if it
 * matched; it gives retail's move to v1 (4 words left: the constant 1 of the first test, v1 in
 * retail, v0 here) but not a match, so it is not used. Tried with it: r declared first, ns set
 * to 0 by a statement, a default case that breaks, "int r = 0", an unsigned which (4 each), an
 * if / else-if chain (41), two ifs (53), the code store in each case and a default (37). */
/* @0x01958 add_ns: appends name server 1 or 2. Retail has no default case: any other number
 * stores the command code through a null pointer (offset 8) and goes on. */
int add_ns(sceNetCnfEnv_t *e, char *addr, int which)
{
    sceNetCnfNameServer_t *ns = 0;
    int r;

    switch (which) {
    case 1:
        ns = &ns1_cmd;
        bzero(ns, sizeof(*ns));
        break;
    case 2:
        ns = &ns2_cmd;
        bzero(ns, sizeof(*ns));
        break;
    }
    ns->cmd.code = 1;
    if ((ns->cmd.back = e->ifc->cmd_tail) != 0)
        ns->cmd.back->forw = &ns->cmd;
    else
        e->ifc->cmd_head = &ns->cmd;
    ns->cmd.forw = 0;
    e->ifc->cmd_tail = &ns->cmd;
    r = sceNetCnfName2Address(&ns->address, addr);
    return r;
}

/* @0x01a20 dns_from_data: without DHCP a route (through the gateway when one is set); the
 * name servers when set (the second only after the first) */
int dns_from_data(sceNetCnfEnv_t *e, sceNetcnfifData_t *d)
{
    int r = 0;

    if (d->dhcp == 0) {
        if (d->gateway[0] != 0 && is_nonzero_address(d->gateway))
            r = add_route(e, d->gateway);
        else
            r = add_route(e, 0);
    }
    if (d->dns1_address[0] != 0 && is_nonzero_address(d->dns1_address)) {
        r = add_ns(e, d->dns1_address, 1);
        if (d->dns2_address[0] != 0 && is_nonzero_address(d->dns2_address))
            r = add_ns(e, d->dns2_address, 2);
    }
    return r;
}

/* Shape the bytes decided (thirty-eighth network pass; 62 words before): the existing-pair case
 * leaves through a goto to the function's last statement (`done: return 0;`, the return the
 * new-pair path ends with), so both share one `move v0,zero`. Not exact: its own return 62, the
 * pair head read twice without p 61, e->ifc in a local 43 (retail reloads it after the stores
 * and calls); earlier the root test inverted 72 and a shared-return label elsewhere 62-75. */
/* @0x01b0c attach_pair: hangs the environment's interface record (type 1) or device record
 * (type 2) on the first pair, making the root and a pair when there are none */
int attach_pair(sceNetCnfEnv_t *e, int type)
{
    sceNetCnfPair_t *p;

    if (e->ifc == 0)
        return 0;
    if (e->root != 0) {
        if ((p = e->root->pair_head) != 0) {
            if (type == 1)
                p->ifc = e->ifc;
            if (type == 2)
                e->root->pair_head->dev = e->ifc;
            goto done;
        }
    } else {
        if ((e->root = sceNetCnfAllocMem(e, sizeof(sceNetCnfRoot_t), 2)) == 0)
            return -2;
        e->root->version = 3;
        e->root->redial_count = -1;
        e->root->redial_interval = -1;
        e->root->dialing_type = -1;
    }
    if ((p = sceNetCnfAllocMem(e, sizeof(sceNetCnfPair_t), 2)) == 0)
        return -2;
    if (type == 1)
        p->ifc = e->ifc;
    if (type == 2)
        p->dev = e->ifc;
    if ((p->back = e->root->pair_tail) != 0)
        p->back->forw = p;
    else
        e->root->pair_head = p;
    p->forw = 0;
    e->root->pair_tail = p;
done:
    return 0;
}

/* @0x01c64 ifc_from_data: an interface (type 1) or device (type 2) record from the EE's
 * sceNetcnfifData; only the fields that are set (not -1 / 0xff / empty) are taken. When none
 * is, the record is dropped and -100 returned. */
int ifc_from_data(sceNetCnfEnv_t *e, sceNetcnfifData_t *d, int type)
{
    int empty;
    int r = 0;
    int idle;

    if (e->ifc == 0) {
        if ((e->ifc = sceNetCnfAllocMem(e, sizeof(sceNetCnfInterface_t), 2)) == 0)
            return -2;
        sceNetCnfInitIFC(e->ifc);
    }
    ifc_init(e->ifc);
    empty = 1;
    switch (type) {
    case 1:
        if (d->ifc_type != -1) {
            e->ifc->type = d->ifc_type;
            empty = 0;
        }
        if (d->dhcp != 0xff) {
            e->ifc->dhcp = d->dhcp;
            empty = 0;
        }
        if (d->dhcp_host_name[0] != 0) {
            empty = 0;
            e->ifc->dhcp_host_name = d->dhcp_host_name;
        }
        if (d->address[0] != 0) {
            empty = 0;
            e->ifc->address = d->address;
        }
        if (d->netmask[0] != 0) {
            empty = 0;
            e->ifc->netmask = d->netmask;
        }
        if ((r = dns_from_data(e, d)) < 0)
            return r;
        if (r != 0)
            empty = 0;
        if (d->phone_numbers1[0] != 0) {
            empty = 0;
            e->ifc->phone_numbers[0] = d->phone_numbers1;
        }
        if (d->phone_numbers2[0] != 0) {
            empty = 0;
            e->ifc->phone_numbers[1] = d->phone_numbers2;
        }
        if (d->phone_numbers3[0] != 0) {
            empty = 0;
            e->ifc->phone_numbers[2] = d->phone_numbers3;
        }
        if (d->auth_name[0] != 0) {
            empty = 0;
            e->ifc->auth_name = d->auth_name;
        }
        if (d->auth_key[0] != 0) {
            empty = 0;
            e->ifc->auth_key = d->auth_key;
        }
        if (d->peer_name[0] != 0) {
            empty = 0;
            e->ifc->peer_name = d->peer_name;
        }
        if (d->dns1_nego != 0xff) {
            e->ifc->want.dns1_nego = d->dns1_nego;
            empty = 0;
        }
        if (d->dns2_nego != 0xff) {
            e->ifc->want.dns2_nego = d->dns2_nego;
            empty = 0;
        }
        if (d->f_auth != 0) {
            e->ifc->allow.f_auth = d->f_auth;
            empty = 0;
        }
        e->ifc->allow.auth = d->auth;
        if (d->pppoe != 0xff) {
            e->ifc->pppoe = d->pppoe;
            empty = 0;
        }
        if (d->prc_nego != 0xff) {
            e->ifc->want.prc_nego = d->prc_nego;
            empty = 0;
        }
        if (d->acc_nego != 0xff) {
            e->ifc->want.acc_nego = d->acc_nego;
            empty = 0;
        }
        if (d->accm_nego != 0xff) {
            e->ifc->want.accm_nego = d->accm_nego;
            empty = 0;
        }
        if (d->mtu != -1) {
            e->ifc->mtu = d->mtu;
            empty = 0;
        }
        idle = d->ifc_idle_timeout;
        if (idle != -1) {
            e->ifc->idle_timeout = idle;
            empty = 0;
        }
        break;
    case 2:
        if (d->dev_type != -1) {
            e->ifc->type = d->dev_type;
            empty = 0;
        }
        if (d->vendor[0] != 0) {
            empty = 0;
            e->ifc->vendor = d->vendor;
        }
        if (d->product[0] != 0) {
            empty = 0;
            e->ifc->product = d->product;
        }
        if (d->phy_config != -1) {
            e->ifc->phy_config = d->phy_config;
            empty = 0;
        }
        if (d->chat_additional[0] != 0) {
            if ((r = sceNetCnfConvA2S(d->chat_additional, chat_buf, sizeof(chat_buf))) < 0)
                return r;
            empty = 0;
            e->ifc->chat_additional = chat_buf;
        }
        if (d->outside_number[0] != 0) {
            empty = 0;
            e->ifc->outside_number = d->outside_number;
        }
        if (d->outside_delay[0] != 0) {
            empty = 0;
            e->ifc->outside_delay = d->outside_delay;
        }
        if (d->dialing_type != -1) {
            e->ifc->dialing_type = d->dialing_type;
            empty = 0;
        }
        idle = d->dev_idle_timeout;
        if (idle != -1) {
            e->ifc->idle_timeout = idle;
            empty = 0;
        }
        break;
    }
    if (empty) {
        e->ifc = 0;
        return -100;
    }
    return r;
}

/* @0x020bc root_from_data: the whole configuration: the root and its first pair (named
 * "<attach_ifc> + <attach_dev>"), then the interface and the device records; a record with
 * nothing set (-100) is not an error. Matched with the existing first pair taken in the
 * else arm (retail copies it in the test's delay slot); "if ((p = pair_head) == 0)" and three
 * other forms: 3 words. */
int root_from_data(sceNetCnfEnv_t *e, sceNetcnfifData_t *d)
{
    sceNetCnfPair_t *p;
    int i, r;

    if (d->attach_ifc[0] == 0 || d->attach_dev[0] == 0)
        return -100;
    if (e->root == 0) {
        if ((e->root = sceNetCnfAllocMem(e, sizeof(sceNetCnfRoot_t), 2)) == 0)
            return -2;
    }
    e->root->version = 3;
    e->root->redial_count = -1;
    e->root->redial_interval = -1;
    e->root->dialing_type = -1;
    if (e->root->pair_head == 0) {
        if ((p = sceNetCnfAllocMem(e, sizeof(sceNetCnfPair_t), 2)) == 0)
            return -2;
        if ((p->back = e->root->pair_tail) != 0)
            p->back->forw = p;
        else
            e->root->pair_head = p;
        p->forw = 0;
        e->root->pair_tail = p;
    } else
        p = e->root->pair_head;
    strcpy(display_buf, d->attach_ifc);
    strcat(display_buf, " + ");
    strcat(display_buf, d->attach_dev);
    p->display_name = display_buf;
    p->attach_ifc = d->attach_ifc;
    p->attach_dev = d->attach_dev;
    for (i = 0; i < 2; i++) {
        e->ifc = 0;
        r = ifc_from_data(e, d, i + 1);
        if (r < 0 && r != -100)
            return r;
        if ((r = attach_pair(e, i + 1)) < 0)
            return r;
    }
    return r;
}

/* @0x02284 data_to_env: type 0 the whole configuration, 1 / 2 an interface / device record
 * attached to the first pair; the work pointer is then rounded up to 4 and made the base */
int data_to_env(sceNetCnfEnv_t *e, void *data, int type)
{
    int r = 0;

    switch (type) {
    case 0:
        r = root_from_data(e, data);
        break;
    case 1:
    case 2:
        r = ifc_from_data(e, data, type);
        if (r >= 0)
            r = attach_pair(e, type);
        break;
    default:
        printf("[%s] unknown type (%d)\n", "sceNetcnfifWriteEnv", type);
        break;
    }
    if (r >= 0)
        e->mem_base = e->mem_ptr = (void *)(((int)e->mem_ptr + 3) & ~3);
    return r;
}
