#include "ee_leaf_types.hpp"

extern "C" uint32_t func_002460A0()
{
    const volatile GameContextState* state = global_00340928;
    if (state == 0)
        return 0;
    return state->bits_131.bit_2;
}
