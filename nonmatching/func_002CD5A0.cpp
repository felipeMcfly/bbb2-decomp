#include "ee_integer_types.hpp"

extern "C" void func_0027DBF0(void* object);

extern "C" void func_002CD5A0(void* object)
{
    const uint8_t flags = *(static_cast<const uint8_t*>(object) + 0x366);
    if ((flags & 0x20u) == 0) {
        func_0027DBF0(static_cast<uint8_t*>(object) + 0x50);
    }
    func_0027DBF0(static_cast<uint8_t*>(object) + 0xD0);
    if ((flags & 0x02u) != 0) {
        func_0027DBF0(static_cast<uint8_t*>(object) + 0x150);
    }
}
