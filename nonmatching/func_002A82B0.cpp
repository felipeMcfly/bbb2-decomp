#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"
#include "game_leaf_layouts_2a.hpp"

extern "C" const uint8_t global_002A80A0[];
extern "C" void* func_0013F9F0(const void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

struct GameLeafAllocation2A82B0
{
    sceVu0FMATRIX matrix;
    uint32_t value_40;
    uint32_t value_44;
};

extern "C" void func_002A82B0(const sceVu0FVECTOR* matrix, uint32_t value_1, uint32_t value_2)
{
    GameLeafAllocation2A82B0* result = static_cast<GameLeafAllocation2A82B0*>(
        func_0013F9F0(global_002A80A0, 0xE0, 0x240, 0x309, 2, 6));
    if (result != 0)
    {
        for (uint32_t i = 0; i < 4; ++i)
        {
            for (uint32_t j = 0; j < 4; ++j)
            {
                result->matrix[i][j] = matrix[i][j];
            }
        }
        result->value_40 = value_1;
        result->value_44 = value_2;
    }
}
