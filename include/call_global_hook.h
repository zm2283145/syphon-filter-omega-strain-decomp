#ifndef CALL_GLOBAL_HOOK_H
#define CALL_GLOBAL_HOOK_H

/*
 * Call the function pointer stored in std_thandler (built with tail calls
 * off, so the call keeps its own frame). Plain C.
 */
extern void (*std_thandler)(void);

#define DEFINE_CALL_GLOBAL_HOOK(name) \
    void name(void) { std_thandler(); }

#endif /* CALL_GLOBAL_HOOK_H */