#include "game_leaf_object_2c.hpp"

extern "C" void func_002C38B0(GameLeafObject2C* object)
{
    object->flags_01 = static_cast<uint8_t>((object->flags_01 & 0xFEu) | 1u);
}
