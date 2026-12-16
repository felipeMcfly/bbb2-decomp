#include "ee_vu0_types.hpp"

struct GameObject2B4160
{
    uint8_t unknown_000_1E1[0x1E2];
    uint16_t state_1E2;
};

extern "C" void func_0013F530();

extern "C" uint64_t func_002B4160(GameObject2B4160* object)
{
    if (object->state_1E2 == 0)
        func_0013F530();
    return 0;
}
