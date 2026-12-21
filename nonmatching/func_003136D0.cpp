#include "ee_integer_types.hpp"
#include "game_leaf_wave_layouts.hpp"

extern "C" uint32_t func_00125CB0(uint32_t);
extern "C" uint32_t func_00126130(uint32_t, uint32_t);

struct GameLeafInitRecord3136D0
{
    uint32_t value_00;
    uint32_t value_04;
    uint32_t value_08;
    uint32_t value_0C;
    uint32_t value_10;
    uint32_t value_14;
    uint32_t value_18;
};

extern "C" void func_003136D0(GameLeafInitRecord3136D0* record,
                               uint32_t value_04, uint32_t value_00,
                               uint32_t count)
{
    if (value_04 == 0u) {
        record->value_08 = 0u;
        record->value_0C = 0u;
        record->value_14 = 0u;
        return;
    }

    record->value_04 = value_04;
    record->value_00 = value_00;
    record->value_08 = 0u;
    record->value_0C = 0u;
    if (count == 0u) {
        record->value_14 = 0u;
        record->value_10 = global_00340A68;
    } else {
        const uint32_t size = count * 0x90u + 0x40u;
        record->value_14 = func_00125CB0(size);
        record->value_10 = func_00126130(record->value_14, size);
    }
    record->value_18 = 1u;
}