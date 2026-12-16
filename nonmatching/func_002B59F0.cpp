#include "ee_vu0_types.hpp"

extern "C" void func_002B59F0(void* object)
{
    uint8_t* bytes = static_cast<uint8_t*>(object);
    if (*reinterpret_cast<uint16_t*>(bytes + 0x0C) == 0x2600u) {
        bytes[0xB04] = static_cast<uint8_t>((bytes[0xB04] & 0xFDu) | 0x02u);
    }
}
