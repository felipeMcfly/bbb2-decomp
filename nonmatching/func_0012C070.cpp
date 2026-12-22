#include "ee_integer_types.hpp"

extern "C" uint32_t func_0012C070(uint32_t value)
{
    uint32_t record = 0x00353EE0u;
    uint32_t index = 0;

    do
    {
        if (*reinterpret_cast<uint16_t*>(static_cast<uintptr_t>(record + 0x1A)) != 0 &&
            value >= *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(record + 0x10)))
            return 1;
        ++index;
        record += 0x24;
    } while (index < 2);

    return 0;
}
