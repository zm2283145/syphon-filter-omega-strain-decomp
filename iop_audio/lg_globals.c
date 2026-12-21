typedef unsigned int Word;
extern Word lg_status, lg_destination;
extern void lg_notify_devices(void);

void lg_reset_status(void) {
    lg_status = 0;
}

Word lg_set_notification(Word destination) {
    __asm__ volatile ("" : : "r"(destination) : "memory");
    lg_destination = destination;
    lg_notify_devices();
    return 0;
}

extern int lg_export21(void), lg_usb_unregister(void *), lg_release_exports(void *);
extern int lg_terminate_thread(int), lg_delete_thread(int), lg_delete_sema(int);
extern int lg_remove_rpc(void *, void *), lg_remove_queue(void *);
extern void lg_free(void *);
extern unsigned char lg_driver[], lg_exports[], lg_rpc_queue[], lg_rpc_server[];
extern int lg_mutex, lg_rpc_thread_id;
extern void *lg_rpc_buffer;

/* Separate references keep GCC 2.8.1 from caching address halves across calls.
   Each group still resolves to a single global in the module. */
extern int thread_to_delete __asm__("lg_rpc_thread_id");
extern int cleared_thread __asm__("lg_rpc_thread_id");
extern void *buffer_to_free __asm__("lg_rpc_buffer");
extern void *cleared_buffer __asm__("lg_rpc_buffer");

/* Keep the high half and the loaded argument together in $4. */
#define LG_CALL_GLOBAL(fn, type, global) ({ \
    register Word at __asm__("$1"), v0 __asm__("$2"), v1 __asm__("$3"); \
    register type arg __asm__("$4"); \
    __asm__ ("" : "=r"(at), "=r"(v0), "=r"(v1)); \
    arg = global; \
    __asm__ volatile ("" : : "r"(at), "r"(v0), "r"(v1), "r"(arg)); \
    fn(arg); \
})

int lg_unload(void) {
    register Word schedule __asm__("$2"), at __asm__("$1");
    register void *queue __asm__("$16"), *buffer __asm__("$2"), *server __asm__("$4");
    __asm__ ("" : "=r"(schedule) : : "$16");
    __asm__ volatile ("" : : "r"(schedule) : "$31");
    lg_export21();
    lg_usb_unregister(lg_driver);
    __asm__ volatile ("" : : : "$16", "memory");
    __asm__ ("" : "=r"(at));
    buffer = lg_rpc_buffer;
    __asm__ volatile ("" : : "r"(at), "r"(buffer) : "$16");
    queue = lg_rpc_queue;
    if (buffer) {
        LG_CALL_GLOBAL(lg_terminate_thread, int, lg_rpc_thread_id);
        LG_CALL_GLOBAL(lg_delete_thread, int, thread_to_delete);
        server = lg_rpc_server;
        cleared_thread = 0;
        __asm__ volatile ("" : : : "memory");
        lg_remove_rpc(server, queue);
        lg_remove_queue(queue);
        LG_CALL_GLOBAL(lg_free, void *, buffer_to_free);
        cleared_buffer = 0;
    }
    lg_release_exports(lg_exports);
    LG_CALL_GLOBAL(lg_delete_sema, int, lg_mutex);
    return 1;
}
#undef LG_CALL_GLOBAL

extern int lg_thread_id(void), lg_init_rpc(int), lg_set_queue(void *, int), lg_rpc_loop(void *);
extern void *lg_dispatch(int, void *, int);
extern int lg_register_rpc(void *, Word, void *(*)(int, void *, int), void *, void *, void *, void *);

void lg_rpc_thread(void) {
    register void *queue __asm__("$16"), *buffer __asm__("$7"), *server __asm__("$4");
    register void *(*dispatch)(int, void *, int) __asm__("$6");
    register Word id __asm__("$5"), at __asm__("$1"), v0 __asm__("$2"), v1 __asm__("$3");
    lg_init_rpc(0);
    queue = lg_rpc_queue;
    id = lg_thread_id();
    __asm__ volatile ("" : : "r"(id) : "$4");
    lg_set_queue(queue, id);

    /* Keep the buffer address and load in the fourth argument register. */
    __asm__ ("" : "=r"(server), "=r"(id), "=r"(dispatch), "=r"(at), "=r"(v0), "=r"(v1));
    buffer = lg_rpc_buffer;
    __asm__ volatile ("" : : "r"(buffer), "r"(server), "r"(id), "r"(dispatch), "r"(at), "r"(v0), "r"(v1));
    id = 0x50490000;
    __asm__ volatile ("" : : "r"(id) : "$6");
    dispatch = lg_dispatch;
    __asm__ volatile ("" : : "r"(dispatch));
    id |= 0x4c42;
    __asm__ volatile ("" : : "r"(id) : "$4");
    server = lg_rpc_server;
    __asm__ volatile ("" : : "r"(server) : "memory");
    lg_register_rpc(server, id, dispatch, buffer, 0, 0, queue);
    lg_rpc_loop(queue);
}

extern Word rotated_status __asm__("lg_status");
extern Word current_status __asm__("lg_status");
extern Word final_status __asm__("lg_status");

int lg_accumulate_word(Word value, int literal) {
    register Word word __asm__("$4") = value, opcode __asm__("$6") = word >> 26;
    register Word step __asm__("$7"), at __asm__("$1"), status __asm__("$2");
    register Word high __asm__("$3"), narrow __asm__("$2"), result __asm__("$3");
    __asm__ volatile ("" : : "r"(opcode) : "$7");
    step = 1;
    if (!literal)
        goto check_end;
rotate:
    __asm__ ("" : "=r"(at) : : "memory");
    status = lg_status;
    __asm__ volatile ("" : : "r"(status), "r"(at));
    high = status >> 31;
    status <<= 1;
    status |= high;
    __asm__ volatile ("" : : "r"(status) : "$1");
    rotated_status = status;
    if (!literal)
        goto classify;
finish:
    __asm__ ("" : "=r"(at), "=r"(status) : : "memory");
    result = current_status;
    __asm__ volatile ("" : : "r"(result), "r"(at), "r"(status));
    result ^= word;
    __asm__ volatile ("" : : "r"(result) : "$1");
    final_status = result;
    __asm__ volatile ("" : : : "memory");
    return step;

classify:
    __asm__ ("" : "=r"(at));
    if (opcode == 9)
        goto add_immediate;
    if (opcode >= 10)
        goto upper;
    __asm__ volatile ("" : : "r"(opcode));
    if (opcode >= 4)
        goto check_memory;
    __asm__ volatile ("" : : "r"(opcode));
    if (opcode < 2)
        goto check_memory;
skip:
    word = 0;
    step = 2;
check_memory:
    narrow = opcode < 32;
    __asm__ volatile ("" : : "r"(narrow), "r"(at));
    if (!narrow) {
        word = 0;
        step = 2;
    }
    if (word != 12)
        goto finish;
    __asm__ volatile ("" : : "r"(at));
    word = 0;
    step = 2;
    goto finish;
upper:
    if (opcode != 15)
        goto check_memory;
    goto skip;
add_immediate:
    if (!((word >> 21) & 31))
        goto check_memory;
    goto skip;
check_end:
    result = 0x41c00000;
    __asm__ volatile ("" : : "r"(result));
    if (word != result)
        goto rotate;
    return 0;
}
