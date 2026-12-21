#include "ee_integer_types.hpp"

extern "C" void* func_0013F9F0(uint32_t entry, uint32_t size, uint32_t heap,
                               uint32_t type, uint32_t priority, uint32_t flags);

extern "C" void func_002A97A0(uint32_t a, uint32_t b, uint32_t c,
                              uint32_t d, uint16_t e)
{
    uint8_t* const object = static_cast<uint8_t*>(
        func_0013F9F0(0x002A95D0u, 0x250u, 0x240u, 0x303u, 2u, 6u));
    if (object != 0) {
        *reinterpret_cast<uint32_t*>(object + 0x30) = a;
        *reinterpret_cast<uint32_t*>(object + 0x34) = b;
        *reinterpret_cast<uint32_t*>(object + 0x38) = c;
        *reinterpret_cast<uint32_t*>(object + 0x3C) = d;
        *reinterpret_cast<uint16_t*>(object + 0x242) = e;
    }
}
