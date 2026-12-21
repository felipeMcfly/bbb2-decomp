// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x00257C90-0x00257CFF; boundary remains provisional.
#include "ee_integer_types.hpp"
#include "game_leaf_record_257b.hpp"

extern "C" uint32_t func_00161AB0(uint16_t value);
extern "C" int32_t func_00256910(uint32_t value, int32_t mode, int32_t reserved);

extern "C" void func_00257C90(GameLeafRecord257B* record, uint32_t percentage)
{
    const uint32_t lookup = func_00161AB0(record->value_08);
    const int32_t scale = func_00256910(lookup, 1, 0);
    record->value_5A = static_cast<uint16_t>(((percentage & 0xFFu) * scale) / 100);
}
