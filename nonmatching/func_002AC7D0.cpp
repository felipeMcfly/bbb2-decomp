#include "ee_vu0_types.hpp"
#include "game_leaf_record_2ac.hpp"

extern "C" void* func_0013F9F0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t func_002AC770(GameLeafObject2AC770*);
extern "C" void func_002AC7D0(const sceVu0FMATRIX matrix, uint16_t value_42,
                               uint16_t value_44, uint8_t value_46)
{
    GameLeafObject2AC770* record = static_cast<GameLeafObject2AC770*>(
        func_0013F9F0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&func_002AC770)), 0x50u, 0x415u, 0x304u, 2u, 0u));
    if (record != 0)
    {
        record->value_42 = value_42;
        record->value_44 = value_44;
        record->flags_46 = value_46;
        for (uint32_t i = 0; i < 4; ++i)
        {
            for (uint32_t j = 0; j < 4; ++j)
                record->transform_00[i][j] = matrix[i][j];
        }
    }
}
