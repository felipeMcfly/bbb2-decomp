#include "ee_integer_types.hpp"

extern "C" void func_0011AC10();

extern "C" void func_0011DEA8(uint64_t unused, uint32_t object)
{
    (void)unused;
    uint8_t* bytes = reinterpret_cast<uint8_t*>(
        static_cast<uintptr_t>(object));
    if (*reinterpret_cast<uint32_t*>(bytes + 0x08) == 0)
    {
        *reinterpret_cast<uint32_t*>(bytes + 0x04) = 0;
    }
    else
    {
        func_0011AC10();
        *reinterpret_cast<uint32_t*>(bytes + 0x04) = 0;
        *reinterpret_cast<uint32_t*>(bytes + 0x08) = 0;
    }
}
