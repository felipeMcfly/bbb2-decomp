#include "game_leaf_flag_layouts.hpp"

extern "C" int32_t func_0025A440(const GameLeafRecord25A* object)
{
    return ((static_cast<int32_t>(object->value_1C) * 0x6400) /
            static_cast<int32_t>(object->value_E4)) >> 8;
}
