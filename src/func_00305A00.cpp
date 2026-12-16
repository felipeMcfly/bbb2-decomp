#include "game_leaf_wave_layouts.hpp"

extern "C" void func_00305A00(GameLeafRecord305A00* record, int32_t x, int32_t y)
{
    record->value_14 = static_cast<int16_t>(x << 4);
    record->value_16 = static_cast<int16_t>(y << 4);
}
