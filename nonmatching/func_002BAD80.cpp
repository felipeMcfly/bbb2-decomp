#include "game_leaf_counters_b.hpp"

extern "C" void func_002BAD80(GameLeafCounter2BAD* object)
{
    object->flags_14 = static_cast<uint8_t>((object->flags_14 & 0xFEu) | 0x01u);
}