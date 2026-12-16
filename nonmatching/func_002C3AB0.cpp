#include "game_leaf_object_2c.hpp"

extern "C" bool func_002C3AB0(const GameLeafObject2C* object)
{
    return ((object->flags_2476 & 3u) >> 1) != 0;
}
