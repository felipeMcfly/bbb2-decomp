#include "ee_integer_types.hpp"

extern "C" uint32_t func_00256C90(uint32_t, uint32_t);

extern "C" void func_001E61F0(uint32_t object)
{
    uint8_t* bytes = reinterpret_cast<uint8_t*>(object);
    if (*reinterpret_cast<uint16_t*>(object + 0x27A) != 0x1006 && *reinterpret_cast<int32_t*>(object + 0xB68) < 1)
        *reinterpret_cast<uint32_t*>(object + 0xB64) = 0;
    *reinterpret_cast<uint32_t*>(object + 0xB70) = func_00256C90(object, 0x800) != 0 ? 1 : 0;
    (void)bytes;
}
