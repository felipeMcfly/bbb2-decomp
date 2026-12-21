// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002D6F00-0x002D6F6B; boundary remains provisional.
#include "ee_integer_types.hpp"
extern "C" void* func_0013F9F0(const void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern const uint8_t global_002D6DD0[];
struct GameLeafRecord2D6F00 { uint32_t value_00; uint8_t unknown_04_0B[8]; uint16_t value_0C; uint8_t value_0E; };
extern "C" void func_002D6F00(uint32_t value, uint8_t value_0E, uint16_t value_0C) {
    GameLeafRecord2D6F00* record = static_cast<GameLeafRecord2D6F00*>(func_0013F9F0(global_002D6DD0, 0x10u, 0x450u, 0x30Cu, 2u, 6u));
    if (record != 0) { record->value_00 = value; record->value_0E = value_0E; record->value_0C = value_0C; }
}
