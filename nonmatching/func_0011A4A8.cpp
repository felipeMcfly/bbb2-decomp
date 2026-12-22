#include "ee_integer_types.hpp"

extern "C" void func_0011A4A8(uint32_t object,
                                uint16_t first,
                                uint16_t second,
                                uint32_t owner)
{
    uint8_t* bytes = reinterpret_cast<uint8_t*>(
        static_cast<uintptr_t>(object));
    *reinterpret_cast<uint32_t*>(bytes + 0x54) = owner;
    *reinterpret_cast<uint16_t*>(bytes + 0x0C) = first;
    *reinterpret_cast<uint16_t*>(bytes + 0x0E) = second;
    *reinterpret_cast<uint32_t*>(bytes + 0x20) = 0x0011D578u;
    *reinterpret_cast<uint32_t*>(bytes + 0x24) = 0x0011D5E0u;
    *reinterpret_cast<uint32_t*>(bytes + 0x28) = 0x0011D660u;
    *reinterpret_cast<uint32_t*>(bytes + 0x2C) = 0x0011D6C8u;
    *reinterpret_cast<uint32_t*>(bytes + 0x00) = 0;
    *reinterpret_cast<uint32_t*>(bytes + 0x04) = 0;
    *reinterpret_cast<uint32_t*>(bytes + 0x08) = 0;
    *reinterpret_cast<uint32_t*>(bytes + 0x10) = 0;
    *reinterpret_cast<uint32_t*>(bytes + 0x14) = 0;
    *reinterpret_cast<uint32_t*>(bytes + 0x18) = 0;
    *reinterpret_cast<uint32_t*>(bytes + 0x1C) = object;
}
