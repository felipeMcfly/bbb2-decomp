#include "game_leaf_flag_layouts.hpp"

extern "C" uint64_t func_0025E740(const GameLeafFlags25E7* object)
{
    return (object->flags_4C0 >> 6) & 1;
}