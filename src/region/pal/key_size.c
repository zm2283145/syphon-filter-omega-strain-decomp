#include "region/pal/encode.h"

int GuiKeyboard_MaxKeySize(int longest, unsigned short key)
{
    int size;
    if (key == 0xFFFF)
        return longest;
    size = EncodeChar(0, 0, 0, key, 1);
    size = size > 0 ? size : -size;
    if (longest < size)
        return size;
    return longest;
}
