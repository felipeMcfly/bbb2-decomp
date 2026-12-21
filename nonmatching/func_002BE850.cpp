#include "ee_integer_types.hpp"

extern "C" void* func_0013F9F0(uint32_t entry, uint32_t size, uint32_t heap,
                               uint32_t type, uint32_t priority, uint32_t flags);

extern "C" void func_002BE850(uint16_t a, uint32_t b, uint32_t c,
                              uint32_t d, uint32_t e)
{
    uint8_t* const object = static_cast<uint8_t*>(
        func_0013F9F0(0x002BE820u, 0x14u, 0x230u, 0x30Du, 2u, 6u));
    if (object != 0) {
        *reinterpret_cast<uint16_t*>(object + 0x12) = a;
        *reinterpret_cast<uint32_t*>(object + 0x00) = b;
        *reinterpret_cast<uint32_t*>(object + 0x04) = c;
        *reinterpret_cast<uint32_t*>(object + 0x08) = d;
        *reinterpret_cast<uint32_t*>(object + 0x0C) = e;
    }
}
