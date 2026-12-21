// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x00313BA0-0x00313C0B; boundary remains provisional.
#include "ee_integer_types.hpp"
extern "C" void func_001265F0(uint32_t, uint32_t, const void*);
extern const uint8_t global_00313C10[];
struct GameLeafRecord313BA0 { uint8_t unknown_00_1B[0x1C]; uint8_t flags_1C; uint8_t unknown_1D; uint8_t state_1E; };
extern "C" void func_00313BA0(GameLeafRecord313BA0* object) {
    if ((object->flags_1C & 3u) != 0) object->flags_1C = static_cast<uint8_t>(object->flags_1C | 4u);
    if (object->state_1E > 1 && object->state_1E < 0x19) func_001265F0(0, 0x28, global_00313C10);
}
