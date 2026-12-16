#include "ee_integer_types.hpp"

extern "C" bool func_002B59B0(const void* object)
{
    const uint8_t* bytes = static_cast<const uint8_t*>(object);
    if (*reinterpret_cast<const uint16_t*>(bytes + 0x0C) != 0x2600u) {
        return false;
    }
    if (*reinterpret_cast<const uint16_t*>(bytes + 0x27A) != 0x1009u) {
        return false;
    }
    return (bytes[0xB04] & 0x04u) != 0;
}
