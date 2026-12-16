#include "ee_vu0_types.hpp"

struct GameObject2BDA00
{
    uint8_t unknown_00_5F[0x60];
    uint32_t values_60;
    uint32_t values_64;
    uint8_t count_68;
};

extern "C" void func_0027DA00(GameObject2BDA00* object, uint32_t index,
                                uint32_t value0, uint32_t value1)
{
    index &= 0xFFu;
    if (index < object->count_68)
    {
        reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(object->values_60))[index] = value0;
        reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(object->values_64))[index] = value1;
    }
}
