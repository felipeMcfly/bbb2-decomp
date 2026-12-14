#include "ee_leaf_types.hpp"

extern "C" void func_00101078(unsigned char* destination, int32_t count)
{
    uint32_t remaining = static_cast<uint32_t>(count) - 1;
    if (count == 0)
        return;
    do
    {
        *destination++ = 0;
        --remaining;
    }
    while (remaining != 0xFFFFFFFFu);
}
