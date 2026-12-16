#include "ee_integer_types.hpp"

extern "C" uint32_t* func_002E8D90(const uint8_t* object, int32_t key_08, int32_t key_0C)
{
    uint8_t* node = *reinterpret_cast<uint8_t* const*>(object + 0x3C);
    while (node != 0) {
        if (*reinterpret_cast<const uint32_t*>(node + 8) == static_cast<uint32_t>(key_08) &&
            *reinterpret_cast<const uint32_t*>(node + 0x0C) == static_cast<uint32_t>(key_0C)) {
            return reinterpret_cast<uint32_t*>(node + 0x10);
        }
        node = *reinterpret_cast<uint8_t* const*>(node);
    }
    return 0;
}
