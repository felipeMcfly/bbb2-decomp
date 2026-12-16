#include "game_leaf_counters_b.hpp"

extern "C" void func_002B8D50(GameLeafCounter2B8* object)
{
    object->flags_A74 = static_cast<uint8_t>(object->flags_A74 & 0xFEu);
}