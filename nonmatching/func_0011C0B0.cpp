#include "ee_integer_types.hpp"

extern "C" uint32_t func_0011C0B0(uint32_t destination,
                                  uint8_t value,
                                  uint32_t count)
{
    uint8_t* output = reinterpret_cast<uint8_t*>(
        static_cast<uintptr_t>(destination));
    uint32_t i;

    for (i = 0; i < count; ++i)
    {
        output[i] = value;
    }
    return destination;
}
