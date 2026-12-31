#include "ee_integer_types.hpp"

extern "C" void func_003084B0(uint32_t, uint32_t);

extern "C" void func_003019D0(uint32_t* entries)
{
    for (int32_t i = 0; i < 5; ++i)
    {
        if (entries[0] != 0)
            func_003084B0(entries[1], entries[0]);
        entries += 2;
    }
}
