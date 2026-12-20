#include "types.h"

/* Short-string-optimized string: bit 0 of the first word selects the long form. */
typedef union String {
    struct {
        unsigned int cap;
        int size;
        char* data;
    } l;
    struct {
        unsigned char isLong : 1;
        unsigned char size : 7;
        char data[11];
    } s;
} String;

/* Empty tag object passed by value (an allocator in the original C++). */
typedef struct Tag {
    signed char unused;
} Tag;

extern void std_basic_string_char_char_traits_char_do_replace(String*, int, int, int, int, Tag);

/* Calls std_basic_string_char_char_traits_char_do_replace(str, 0, size(str), a, b, tag). */
void std_basic_string_char_char_traits_char_assign_charP_charP_intP_17(String* str, int a, int b) {
    Tag tag;
    int size;
    if (str->l.cap & 1) {
        size = str->l.size;
    } else {
        size = (unsigned char)str->s.size;
    }
    std_basic_string_char_char_traits_char_do_replace(str, 0, size, a, b, tag);
}
