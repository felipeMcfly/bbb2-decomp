#include "game_leaf_wave_layouts.hpp"

extern "C" void func_003059E0(const GameLeafRecord305A00* source, int32_t* first, int32_t* second)
{
    *first = static_cast<int32_t>(source->value_14) >> 4;
    *second = static_cast<int32_t>(source->value_16) >> 4;
}