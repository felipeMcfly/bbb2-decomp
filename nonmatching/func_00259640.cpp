#include "game_leaf_task_record.hpp"

extern "C" uint32_t func_00131C60(uint32_t value);

extern "C" void func_00259640(GameLeafTaskRecord* record, uint8_t value)
{
    const uint8_t current = record->unknown_2E4_483[0x164];
    if (current != value) {
        record->unknown_2E4_483[0x164] = value;
        return;
    }

    const uint32_t value_370 = *reinterpret_cast<const uint32_t*>(
        &record->unknown_2E4_483[0x8C]);
    if (func_00131C60(value_370) == 0) {
        record->unknown_2E4_483[0x164] = value;
    }
}
