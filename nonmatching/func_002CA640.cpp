#include "ee_integer_types.hpp"

extern "C" uint8_t* global_003409C8;

extern "C" int32_t func_002CA640(uint8_t value)
{
    int32_t count = 0;
    uint8_t* node = global_003409C8;
    while (node != 0)
    {
        if (node[0x12] == value &&
            *reinterpret_cast<uint32_t*>(node + 0x498) != 0)
        {
            ++count;
        }
        node = *reinterpret_cast<uint8_t**>(node + 0x04);
    }
    return count;
}
