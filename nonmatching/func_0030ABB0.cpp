#include "ee_integer_types.hpp"

extern "C" int32_t func_0030ABB0(uint8_t* record, uint32_t value_1, uint32_t value_2)
{
    uint16_t flags = *reinterpret_cast<uint16_t*>(record + 0x14);
    if ((flags & 2u) == 0)
        return 0;

    uint8_t* values = record + ((flags & 1u) != 0 ? 0x1C : 0x18);
    *reinterpret_cast<uint32_t*>(values) = value_1;
    *reinterpret_cast<uint32_t*>(values + 4) = value_2;
    return 1;
}
