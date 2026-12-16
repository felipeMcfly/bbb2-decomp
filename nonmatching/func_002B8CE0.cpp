#include "game_leaf_counters_b.hpp"

extern "C" void func_002B8CE0(GameLeafCounter2B8* object)
{
    object->value_A75 = static_cast<uint8_t>(object->value_A75 + 1);
    if (object->value_A72 <= object->value_A75) {
        object->flags_A74 = static_cast<uint8_t>((object->flags_A74 & 0xFD) | 0x02);
    }
}
