#include "game_leaf_counters_b.hpp"

extern "C" void func_002B8C70(GameLeafCounter2B8* object)
{
    object->flags_AA2 = static_cast<uint8_t>((object->flags_AA2 & 0xFDu) | 0x02u);
}