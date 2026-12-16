#include "game_leaf_object_2c.hpp"

extern "C" void func_002C3890(GameLeafObject2C* object)
{
    object->flags_01 = static_cast<uint8_t>(object->flags_01 & 0xFEu);
}