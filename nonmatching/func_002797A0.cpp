#include "ee_integer_types.hpp"

extern "C" uint16_t func_00249E50(uint16_t value);
extern "C" uint8_t func_0024B820(uint16_t value);
extern "C" uint16_t func_0024B8B0(int16_t key);

extern "C" uint16_t func_002797A0(void* param_1)
{
    uint8_t* bytes = reinterpret_cast<uint8_t*>(param_1);
    const uint16_t key = bytes[0x12];
    const uint16_t base_flags = func_00249E50(key);
    uint16_t result = static_cast<uint16_t>(~base_flags & 0x7809);

    if (func_0024B820(key) != 0) {
        result = static_cast<uint16_t>(~base_flags & 0x7801);
    }

    if (bytes[0x280] == 0) {
        const uint16_t excluded_flags = func_0024B8B0(static_cast<int16_t>(key));
        result = static_cast<uint16_t>(result & static_cast<uint16_t>(~excluded_flags));
    }

    return result;
}