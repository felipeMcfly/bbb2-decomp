#include "game_leaf_layouts_2d.hpp"

extern "C" uint32_t func_001484A0(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t func_00148480(uint32_t, uint32_t, uint32_t);

extern "C" void func_0026CA00(GameLeafRecord2D3840* object)
{
    const uint32_t handle = object->value_04;
    if (handle != 0)
    {
        func_001484A0(handle, 9, 0xFF);
        func_00148480(handle, 9, 0xFF);
    }
}
