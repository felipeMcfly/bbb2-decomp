#include "ee_vu0_types.hpp"

struct GameObject2824F0
{
    uint8_t unknown_000_3C8[0x3C9];
    uint8_t state_3C9;
};

extern "C" void func_002600F0(void* object, uint32_t value);

extern "C" void func_002824F0(GameObject2824F0* object)
{
    if (object->state_3C9 == 2)
        func_002600F0(object, 7);
}
