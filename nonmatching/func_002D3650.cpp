#include "ee_integer_types.hpp"
#include "game_leaf_wave_slice_followup.hpp"

extern "C" void* func_0013F9F0(const void* name, uint32_t size,
                               uint16_t alignment, uint16_t mode,
                               uint32_t flags, uint32_t type);
extern "C" const uint8_t global_002D3310[];

extern "C" void func_002D3650(uint16_t value_04, uint32_t value_00,
                              uint32_t value_0C, uint32_t value_10,
                              uint16_t value_06, uint16_t value_08)
{
    GameLeafRecord2D3650* record = static_cast<GameLeafRecord2D3650*>(
        func_0013F9F0(global_002D3310, 0x18, value_06, value_08, 0, 6));
    if (record != 0)
    {
        record->value_00 = value_00;
        record->value_04 = value_04;
        record->value_06 = value_06;
        record->value_08 = value_08;
        record->value_0C = value_0C;
        record->value_10 = value_10;
    }
}
