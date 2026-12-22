/* NETCNF: shared declarations of the hand-written sources (layouts as the code uses them;
 * field names follow Sony's public netcnf.h, whose 3.0.3 layout is the one this 1.20 build uses). */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

typedef struct sceNetCnfCommand {
    struct sceNetCnfCommand *forw, *back;
    int code;
} sceNetCnfCommand_t;
typedef struct sceNetCnfAddress {
    int reserved;
    char data[16];
} sceNetCnfAddress_t;           /* 0x14 */
typedef struct sceNetCnfRoutingEntry {
    sceNetCnfAddress_t dstaddr, gateway, genmask;   /* 0x00 0x14 0x28 */
    int flags;                  /* 0x3c: 2 host, 4 gateway */
    int mss, window;
    char interface[9];
} sceNetCnfRoutingEntry_t;      /* 0x54 */
struct nameserver_cmd { sceNetCnfCommand_t cmd; sceNetCnfAddress_t address; };  /* 0x20 */
struct route_cmd { sceNetCnfCommand_t cmd; sceNetCnfRoutingEntry_t re; };       /* 0x60 */
typedef struct sceNetCnfUnknown { struct sceNetCnfUnknown *forw, *back; } sceNetCnfUnknown_t;
typedef struct sceNetCnfUnknownList { sceNetCnfUnknown_t *head, *tail; } sceNetCnfUnknownList_t;

struct ppp_options {            /* want (0x090) and allow (0x0dc) */
    u8 mru_nego, accm_nego, magic_nego, prc_nego, acc_nego, address_nego, vjcomp_nego,
       dns1_nego, dns2_nego, reserved_nego[7];
    u16 mru;                    /* +0x10 */
    u32 accm;                   /* +0x14 */
    u8 auth, f_mru, f_accm, f_auth;     /* +0x18 */
    u8 *ip_address, *ip_mask, *dns1, *dns2;
    u32 reserved_value[8];
};                              /* 0x4c */

typedef struct sceNetCnfInterface {
    int type;                   /* 0x000 */
    u8 *vendor, *product, *location;
    u8 dhcp;                    /* 0x010 */
    u8 *dhcp_host_name;
    u8 dhcp_host_name_null_terminated, dhcp_release_on_stop;
    u8 *address, *netmask;      /* 0x01c 0x020 */
    u8 *chat_additional;        /* 0x024 */
    int redial_count, redial_interval;
    u8 *outside_number, *outside_delay;
    u8 *phone_numbers[10];      /* 0x038 */
    u8 answer_mode;             /* 0x060 */
    int answer_timeout;
    int dialing_type;           /* 0x068 */
    u8 *chat_login, *auth_name, *auth_key, *peer_name, *peer_key;  /* 0x06c */
    int lcp_timeout, ipcp_timeout, idle_timeout, connect_timeout;  /* 0x080 */
    struct ppp_options want, allow;     /* 0x090 0x0dc */
    int log_flags;              /* 0x128 */
    u8 force_chap_type, omit_empty_frame, pppoe, pppoe_host_uniq_auto, pppoe_reserved[2];
    u8 *pppoe_service_name, *pppoe_ac_name;
    int mtu;                    /* 0x13c */
    u8 lcp_max_configure, lcp_max_terminate, ipcp_max_configure, ipcp_max_terminate,
       auth_timeout, auth_max_failure, reserved[6];
    int phy_config;             /* 0x14c */
    sceNetCnfCommand_t *cmd_head, *cmd_tail;
    sceNetCnfUnknownList_t unknown_list;
} sceNetCnfInterface_t;         /* 0x160 */

typedef struct sceNetCnfDial {
    u8 *tone_dial, *pulse_dial, *any_dial, *chat_init, *chat_dial, *chat_answer, *redial_string;
    sceNetCnfUnknownList_t unknown_list;
} sceNetCnfDial_t;              /* 0x24 */

typedef struct sceNetCnfCtl {
    sceNetCnfDial_t *dial;
    sceNetCnfInterface_t *ifc;
    int id, phone_index, redial_index;
    char interface[9];
} sceNetCnfCtl_t;               /* 0x20 */

typedef struct sceNetCnfPair {
    struct sceNetCnfPair *forw, *back;
    u8 *display_name, *attach_ifc, *attach_dev;
    sceNetCnfInterface_t *ifc, *dev;    /* 0x14 0x18 */
    sceNetCnfUnknownList_t unknown_list;
    sceNetCnfCtl_t *ctl;                /* 0x24 */
} sceNetCnfPair_t;

typedef struct sceNetCnfRoot {
    sceNetCnfPair_t *pair_head, *pair_tail;
    int version;
    u8 *chat_additional;        /* 0x0c */
    int redial_count, redial_interval;
    u8 *outside_number, *outside_delay;
    int dialing_type;           /* 0x20 */
    sceNetCnfUnknownList_t unknown_list;        /* 0x24 */
} sceNetCnfRoot_t;

typedef struct sceNetCnfEnv {
    char *dir_name, *arg_fname;
    void *mem_base, *mem_ptr, *mem_last;        /* 0x08 0x0c 0x10 */
    int req;
    sceNetCnfRoot_t *root;      /* 0x18 */
    sceNetCnfInterface_t *ifc;  /* 0x1c */
    int f_no_check_magic, f_no_decode, f_verbose, file_err;
    int alloc_err;              /* 0x30 */
    int syntax_err;             /* 0x34 */
    char *fname;                /* 0x38 */
    int lno;                    /* 0x3c */
    u8 lbuf[1024], dbuf[1024];
    int ac;                     /* 0x840 */
    u8 *av[11];                 /* 0x844 */
} sceNetCnfEnv_t;

/* A keyword table entry: type character, offset of the field in the record, keyword. */
struct keyword {
    int type;
    int offset;
    char *name;
};

extern int printf(const char *, ...);
extern int strcmp(const char *, const char *);
extern int strncmp(const char *, const char *, unsigned int);
extern char *strcpy(char *, const char *);
extern unsigned int strlen(const char *);
extern void bzero(void *, unsigned int);
extern int look_ctype_table(int);
extern int sceNetCnfName2Address(sceNetCnfAddress_t *, char *);
extern void bcopy(const void *, void *, unsigned int);
