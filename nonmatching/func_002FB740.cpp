#include "ee_integer_types.hpp"

extern "C" void func_002FB740(uint8_t* destination, const uint8_t* source)
{
    *reinterpret_cast<uint16_t*>(destination + 0xAA) =
        *reinterpret_cast<const uint16_t*>(source);
    *reinterpret_cast<float*>(destination + 0xB0) =
        *reinterpret_cast<const float*>(source + 0x04);
    *reinterpret_cast<float*>(destination + 0xB4) =
        *reinterpret_cast<const float*>(source + 0x08);
    *reinterpret_cast<float*>(destination + 0xB8) =
        *reinterpret_cast<const float*>(source + 0x0C);
    *reinterpret_cast<float*>(destination + 0xAC) =
        *reinterpret_cast<const float*>(source + 0x10);
}
