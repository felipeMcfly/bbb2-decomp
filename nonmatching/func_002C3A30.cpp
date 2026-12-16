#include "game_leaf_object_2c.hpp"

extern "C" void func_002C3A30(GameLeafObject2C* object)
{
    object->state_00 = 3;
    object->value_02 = 0x5A;
    object->flags_01 = static_cast<uint8_t>(object->flags_01 & 0xE3u);
}