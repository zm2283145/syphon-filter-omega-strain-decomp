typedef struct {
    Word unused[18];
    Word *text;
    int text_size, data_size;
    Word tail[3];
} ModuleInfo;

extern int lg_priority, lg_rpc_thread_id, lg_max_stream, lg_stream_limit;
extern Word lg_check, lg_signature;
extern void *lg_rpc_buffer;
extern char *lg_module_name, *lg_version_string;
extern char lg_adjust[], lg_priority_key[], lg_rpc_key[], lg_limit_key[], lg_usb_name[];
extern char lg_banner[], lg_no_rpc[], lg_rpc_size[], lg_no_buffer[], lg_old_usb[];
extern unsigned char lg_exports[], lg_driver[];
extern int lg_modload18(const char *, int *, int, int), lg_modload17(int, ModuleInfo *);
extern int lg_length(const char *), lg_parse_number(const char *, char **, int), lg_printf(const char *, ...);
extern int lg_register_exports(void *), lg_release_exports(void *), lg_usb_register(void *), lg_usb_unregister(void *);
extern int lg_create_thread(Word *), lg_start_thread(int, void *);
extern void lg_rpc_thread(void);
extern int lg_max(int, int);

int lg_compare_option(const signed char *left, const signed char *right, Word length) {
    register const signed char *l __asm__("$17"), *r __asm__("$18") = right, *arg __asm__("$4") = left;
    register Word remaining __asm__("$19"), count __asm__("$6") = length;
    register int a __asm__("$16"), b __asm__("$3"), less __asm__("$4"), greater __asm__("$3");
    register int result __asm__("$2"), ch __asm__("$4");
    __asm__ ("" : "=r"(arg) : "0"(arg), "r"(r) : "$19", "$17");
    __asm__ ("" : "=r"(arg) : "0"(arg) : "$31");
    __asm__ ("" : "=r"(arg) : "0"(arg) : "$16");
    l = arg;
    remaining = count;
    result = 1;
    if (!r)
        goto done;
    result = -1;
    if (!l)
        goto done;
    goto check;
again:
    __asm__ ("" : "=r"(ch) : "0"(ch));
    a = lg_fold((signed char)ch);
    b = lg_fold(*r);
    less = a < b;
    greater = b < a;
    --remaining;
    __asm__ volatile ("" : : "r"(remaining), "r"(greater), "r"(less) : "$2");
    result = 1;
    if (greater)
        goto done;
    result = -1;
    if (less)
        goto done;
    ++l;
    ++r;
check:
    __asm__ volatile ("" : : "r"(remaining));
    result = 0;
    if (!remaining)
        goto done;
    result = *l;
    ch = *(const unsigned char *)l;
    __asm__ volatile ("" : : "r"(result), "r"(ch));
    if (!result)
        goto tail;
    result = *r;
    if (result)
        goto again;
tail:
    __asm__ ("" : "=r"(remaining) : "0"(remaining) : "memory");
    result = 0;
    if (!remaining)
        goto done;
    ch = *l;
    result = *r;
    if (ch == result)
        return 0;
    result = -1;
    if (!ch)
        goto done;
    result = 1;
done:
    return result;
}

int lg_module_info(const char *name, ModuleInfo *info) {
    int id;
    return lg_modload18(name, &id, 1, 0) > 0 && lg_modload17(id, info) == 0;
}

int lg_option(const char *arg, const char *prefix, int previous, int minimum, int maximum) {
    int size = lg_length(prefix);
    int value;
    if (lg_compare_option((const signed char *)arg, (const signed char *)prefix, size))
        return previous;
    value = lg_parse_number(arg + size, 0, 10);
    if (value > maximum || value < minimum) {
        value = value > maximum ? maximum : minimum;
        lg_printf(lg_adjust, lg_module_name, prefix, value);
    }
    return value;
}

extern int lg_unload(void);

int lg_entry(int argc, char **argv) {
    int rpc = 1, limit = 65536, state, result, i;
    Word semaphore[4], thread[5];
    ModuleInfo info;
    if (argc < 0)
        return lg_unload();
    for (i = 1; i < argc; ++i) {
        lg_priority = lg_option(argv[i], lg_priority_key, lg_priority, 9, 123);
        rpc = lg_option(argv[i], lg_rpc_key, rpc, 0, 1);
        limit = lg_option(argv[i], lg_limit_key, limit, 0, 0x100000);
    }
    if (lg_module_info(lg_module_name, &info)) {
        lg_status = 0;
        for (i = 0; i < info.text_size; i += 4)
            if (!lg_accumulate_word(info.text[i / 4], 0))
                break;
        lg_check ^= lg_status;
    }
    if (lg_module_info(lg_usb_name, &info)) {
        Word *data = (Word *)((unsigned char *)info.text + info.text_size);
        for (i = 0; i < info.data_size; i += 4, ++data) {
            if (*data == 0x49497350) {
                signed char *version = (signed char *)(data + 3);
                Word number = (Word)(unsigned char)version[0] << 24 |
                              (Word)(unsigned char)version[1] << 16 |
                              (Word)(unsigned char)version[2] << 8 | (unsigned char)version[3];
                if (number < 0x32343330) {
                    lg_printf(lg_old_usb, version[0], version[1], version[2], version[3]);
                    return 1;
                }
            }
        }
    }
    if (!rpc) {
        lg_max_stream = lg_stream_limit = 0;
        lg_rpc_buffer = 0;
    } else {
        lg_stream_limit = limit;
        lg_max_stream = lg_max(limit + 48, 368);
        lg_rpc_buffer = lg_alloc(lg_max_stream);
        if (!lg_rpc_buffer) {
            lg_printf(lg_no_buffer, lg_module_name);
            return 1;
        }
    }
    lg_printf(lg_banner, lg_module_name, lg_version_string, lg_check == lg_signature ? ' ' : '.', lg_priority);
    if (rpc)
        lg_printf(lg_rpc_size, lg_stream_limit);
    else
        lg_printf(lg_no_rpc);
    lg_suspend(&state);
    result = lg_register_exports(lg_exports);
    lg_resume(state);
    if (result) {
        lg_free(lg_rpc_buffer);
        return 1;
    }
    if (lg_usb_register(lg_driver)) {
        lg_free(lg_rpc_buffer);
        lg_release_exports(lg_exports);
        return 1;
    }
    for (i = 0; i < 8; ++i)
        lg_slots[i] = 0;
    semaphore[0] = semaphore[2] = semaphore[3] = 1;
    semaphore[1] = 0;
    lg_mutex = lg_create_sema(semaphore);
    lg_change = 0;
    if (!rpc)
        return 0;
    thread[0] = 0x02000000;
    thread[1] = 0;
    thread[2] = (Word)lg_rpc_thread;
    thread[3] = 2048;
    thread[4] = lg_priority;
    lg_rpc_thread_id = lg_create_thread(thread);
    if (lg_rpc_thread_id > 0) {
        lg_start_thread(lg_rpc_thread_id, 0);
        return 2;
    }
    lg_free(lg_rpc_buffer);
    lg_release_exports(lg_exports);
    lg_usb_unregister(lg_driver);
    return 1;
}
