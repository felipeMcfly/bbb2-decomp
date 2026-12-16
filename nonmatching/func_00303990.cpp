#include "ee_integer_types.hpp"

extern "C" const uint32_t global_003393F0[];

extern "C" uint32_t func_00303990(int32_t index)
{
    uint32_t values[0x31];
    uint32_t i;

    for (i = 0; i < 0x31u; ++i) {
        values[i] = global_003393F0[i];
    }
    return values[index];
}
