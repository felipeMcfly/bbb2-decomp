#include "ee_integer_types.hpp"

extern "C" uint32_t func_00125C00(uint32_t);

extern "C" void func_0030E5E0(uint8_t* object)
{
    object[0x60] = static_cast<uint8_t>((object[0x60] & 0xFCu) | 2u);
    const uint32_t node = func_00125C00(8);
    if (node != 0)
    {
        *reinterpret_cast<uint32_t*>(node) = 0;
        *reinterpret_cast<uint32_t*>(object + 0x1C) = node;
    }
}
