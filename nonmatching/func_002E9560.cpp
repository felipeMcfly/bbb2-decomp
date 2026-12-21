// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002E9560-0x002E95CB; boundary remains provisional.
#include "ee_integer_types.hpp"
extern "C" void* func_0013F9F0(const void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_002E7E90(void*, uint32_t, void*);
extern const uint8_t global_002E95D0[];
struct GameLeafRecord2E9560 { uint32_t unknown_00; uint32_t value_04; };
extern "C" GameLeafRecord2E9560* func_002E9560(uint32_t value) {
    GameLeafRecord2E9560* record = static_cast<GameLeafRecord2E9560*>(func_0013F9F0(global_002E95D0, 0x10u, 0x10u, 0u, 0u, 0u));
    if (record != 0) { func_002E7E90(record, 0x80u, 0); record->value_04 = value; }
    return record;
}
