#include "ee_integer_types.hpp"

extern "C" const uint32_t global_003394C0[];

extern "C" uint32_t func_00303960(uint32_t index)
{
    if (index >= 0x54u) {
        return 0;
    }
    return global_003394C0[index];
}
