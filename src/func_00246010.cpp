#include "ee_leaf_types.hpp"

extern "C" uint32_t func_00246010()
{
    const volatile GameContextState* state = global_00340928;
    if (state == 0)
        return 0;
    return state->bits_12E.bit_3;
}
