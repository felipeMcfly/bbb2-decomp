#include "game_leaf_record_257b.hpp"

extern "C" void func_00257D30(GameLeafRecord257B* record, uint32_t value)
{
    record->value_54 = static_cast<uint16_t>(((value & 0xFF) * 900) / 100);
}
