#include "game_leaf_object_2c.hpp"

extern "C" void func_002C3B00(GameLeafObject2C* object, uint32_t index)
{
    object->indexed_values_8D8[index & 0xFFu] = 0;
}
