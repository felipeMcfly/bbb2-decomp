#include "ee_integer_types.hpp"

extern "C" const uint32_t global_0032EA28[];

extern "C" uint32_t func_00248010(uint32_t value)
{
    int32_t candidate = static_cast<int32_t>(value & 0xFFFFu);
    for (;;)
    {
        --candidate;
        if (candidate < 0)
            return value & 0xFFFFu;
        const uint32_t index = static_cast<uint32_t>(candidate) & 0xFFFFu;
        if (index < 0x12u && global_0032EA28[(index * 0x80u) / 4u] != 0)
            return index;
    }
}
