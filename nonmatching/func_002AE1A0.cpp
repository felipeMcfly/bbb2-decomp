#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"
#include "game_leaf_layouts_2a.hpp"

extern "C" const uint8_t global_002AE050[];
extern "C" void* func_0013F9F0(const void*, uint32_t, uint32_t, uint32_t,
                                uint32_t, uint32_t);

extern "C" void func_002AE1A0(uint32_t value_00,
                              const sceVu0FVECTOR* matrix_10,
                              uint32_t value_70, uint32_t value_74,
                              uint32_t value_78)
{
    GameLeafAllocation2AE1A0* const object =
        static_cast<GameLeafAllocation2AE1A0*>(
            func_0013F9F0(global_002AE050, 0x280, 0x240, 0x309, 2, 6));
    if (object != 0)
    {
        for (uint32_t row = 0; row < 4; ++row)
            for (uint32_t component = 0; component < 4; ++component)
                object->matrix_10[row][component] = matrix_10[row][component];
        object->value_00 = value_00;
        object->values_70[0] = value_70;
        object->values_70[1] = value_74;
        object->values_70[2] = value_78;
    }
}
