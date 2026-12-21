#include "game_record_3057.hpp"

extern "C" uint32_t func_00137D70(uint32_t key);

// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x00305A20-0x00305AC7; boundary remains provisional.
extern "C" void func_00305A20(GameLeafObject305A20* object, uint32_t value,
                                uint16_t value_1C, uint8_t value_26,
                                uint16_t value_18)
{
    object->value_00 = value;
    object->resource_04 = func_00137D70(0x00010006u);
    object->resource_08 = func_00137D70(0x00010007u);
    object->value_1C = static_cast<int16_t>(value_1C);
    object->flags_25 = 0;
    object->value_14 = 0;
    object->value_16 = 0;
    object->value_1A = 0;
    object->value_26 = static_cast<int8_t>(value_26);
    object->value_27 = static_cast<int8_t>(value_18);
    object->value_18 = static_cast<int16_t>(value_18);
    object->value_1E_20[0] = 0x80;
    object->value_1E_20[1] = 0x80;
    object->value_1E_20[2] = 0x80;
    object->value_21 = 0x80;
    object->unknown_22_24[0] = 0;
    object->unknown_22_24[1] = 0;
    object->unknown_22_24[2] = 0;
}
