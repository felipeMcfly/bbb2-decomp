#include "ee_integer_types.hpp"

extern "C" uint32_t func_00255F10(uint32_t, uint32_t);

extern "C" void func_001E57B0(uint32_t object)
{
    uint32_t state = func_00255F10(object, 0xA80);
    uint8_t* bytes = reinterpret_cast<uint8_t*>(state);
    bytes[0x49C] &= static_cast<uint8_t>(~2u);
    bytes[0x49D] &= static_cast<uint8_t>(~1u);
    bytes[0xA43] = 0;
}
