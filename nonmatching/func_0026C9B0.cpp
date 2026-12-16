#include "game_leaf_layouts_2d.hpp"

extern "C" void func_001484A0(uint32_t, uint32_t, uint32_t);
extern "C" void func_00148480(uint32_t, uint32_t, uint32_t);

extern "C" void func_0026C9B0(GameLeafRecord2D3840* record)
{
    if (record->value_04 != 0)
    {
        func_001484A0(record->value_04, 9u, 0u);
        func_00148480(record->value_04, 9u, 0u);
    }
}
