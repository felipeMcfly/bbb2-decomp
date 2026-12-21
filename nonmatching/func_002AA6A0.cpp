#include "ee_integer_types.hpp"

extern "C" void* func_0013F9F0(uint32_t entry, uint32_t size, uint32_t heap,
                               uint32_t type, uint32_t priority, uint32_t flags);

extern "C" void func_002AA6A0(uint32_t a, uint32_t b, uint32_t c,
                              uint32_t d, uint32_t e)
{
    uint32_t* const object = static_cast<uint32_t*>(
        func_0013F9F0(0x002AA430u, 0x1C00u, 0x240u, 0x309u, 2u, 6u));
    if (object != 0) {
        object[0] = a;
        object[1] = b;
        object[2] = c;
        object[3] = d;
        object[4] = e;
    }
}
