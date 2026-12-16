#include "game_leaf_object_2c.hpp"

extern "C" void func_002C3A10(GameLeafObject2C* object, uint8_t value)
{
    object->flags_01 = static_cast<uint8_t>(
        (object->flags_01 & 0xE3u) | ((value & 7u) << 2));
}
