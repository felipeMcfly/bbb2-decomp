#include "ee_leaf_types.hpp"

extern "C" uint32_t func_001083D0(CoordinateState* state, int32_t x, int32_t y)
{
    state->scaled_x = x >> 4;
    state->scaled_y = y >> 4;
    state->raw_x = x;
    state->raw_y = y;
    return 1;
}
