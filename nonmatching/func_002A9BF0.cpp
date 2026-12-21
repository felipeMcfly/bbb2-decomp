#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"
#include "game_leaf_layouts_2a.hpp"

extern "C" const uint8_t global_002A9A60[];
extern "C" void* func_0013F9F0(const void*, uint32_t, uint32_t, uint32_t,
                                uint32_t, uint32_t);

extern "C" void func_002A9BF0(const sceVu0FVECTOR* matrix, uint32_t value_50,
                              uint32_t value_54, uint32_t value_58,
                              uint32_t value_5C)
{
    GameLeafAllocation2A9BF0* const object =
        static_cast<GameLeafAllocation2A9BF0*>(
            func_0013F9F0(global_002A9A60, 0x370, 0x240, 0x309, 2, 6));
    if (object != 0)
    {
        for (uint32_t row = 0; row < 4; ++row)
            for (uint32_t component = 0; component < 4; ++component)
                object->matrix_00[row][component] = matrix[row][component];
        object->values_50[0] = value_50;
        object->values_50[1] = value_54;
        object->values_50[2] = value_58;
        object->values_50[3] = value_5C;
    }
}
