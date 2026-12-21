// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x00257DA0-0x00257E0F; boundary remains provisional.
#include "ee_integer_types.hpp"
#include "game_leaf_record_257b.hpp"

extern "C" uint32_t func_00161AB0(uint16_t value);
extern "C" int32_t func_00256910(uint32_t value, int32_t mode, int32_t reserved);

extern "C" void func_00257DA0(GameLeafRecord257B* record, uint32_t percentage)
{
    const uint32_t lookup = func_00161AB0(record->value_08);
    const int32_t scale = func_00256910(lookup, 0, 0);
    record->value_4E = static_cast<uint16_t>(((percentage & 0xFFu) * scale) / 100);
}
