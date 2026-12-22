#include "ee_integer_types.hpp"

extern "C" void func_00109D98(uint32_t unused, uint32_t object_address)
{
    uint8_t* object = reinterpret_cast<uint8_t*>(
        static_cast<uintptr_t>(object_address));
    *reinterpret_cast<uint64_t*>(object + 0x48) = 0;
    *reinterpret_cast<uint32_t*>(object + 4) = 0x2000u;
}
