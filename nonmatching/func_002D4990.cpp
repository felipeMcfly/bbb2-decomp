// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002D4990-0x002D49E3; not independently validated.
#include "game_leaf_layouts_2d.hpp"

extern "C" uint32_t func_0013F9F0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

extern "C" void func_002D4990(uint32_t value, uint8_t state)
{
    uint32_t address = func_0013F9F0(0x002D4920u, 0x1Cu, 0x100u, 0x201u, 0x40u, 0u);
    GameRecordD4990* record = reinterpret_cast<GameRecordD4990*>(address);
    record->value_14 = value;
    record->value_18 = state;
}
