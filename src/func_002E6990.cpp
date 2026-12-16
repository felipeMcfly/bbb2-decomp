#include "ee_integer_types.hpp"

extern "C" void func_002E6990(uint8_t* object, uint8_t value)
{
    if (object != 0) {
        object[0x7A] = value;
        uint16_t* flags_64 = reinterpret_cast<uint16_t*>(object + 0x64);
        *flags_64 = static_cast<uint16_t>(*flags_64 | 1u);
    }
}
