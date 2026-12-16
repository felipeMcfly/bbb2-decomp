#include "ee_integer_types.hpp"

extern "C" bool func_0027C160(uint8_t* object)
{
    uint8_t flags = object[0x170];
    object[0x170] = static_cast<uint8_t>(flags & 0xEF);
    if ((object[0x77] & 0x80) != 0) {
        return true;
    }
    return (flags & 0x10) != 0;
}