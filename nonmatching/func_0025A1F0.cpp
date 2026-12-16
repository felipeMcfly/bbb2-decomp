#include "ee_integer_types.hpp"

extern "C" uint16_t func_0025A1F0(const uint8_t* record, uint32_t selector)
{
    uint16_t result;
    uint8_t valid;
    uint32_t index;

    valid = 0;
    if ((selector & 0x1000u) != 0 && (selector & 0x800u) == 0) {
        index = selector & 0xFFFu;
        if (index < 0x18u) valid = 1;
    }
    if (valid != 0) {
        result = *reinterpret_cast<const uint16_t*>(record + 0x72u + (index * 2u));
    } else {
        result = 0xFFFFu;
    }
    return result;
}