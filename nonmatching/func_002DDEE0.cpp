// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002DDEE0-0x002DE06F; boundary remains provisional.
#include "ee_integer_types.hpp"
#include "game_leaf_wave_slice_drafts.hpp"

extern "C" int16_t global_003409F0[];
extern "C" int16_t global_003409F6[];
extern "C" GameLeafConfig333A40 global_00333A40;
extern "C" GameLeafConfigEntry333A60 global_00333A60[];
extern "C" uint8_t global_00333A54[];

extern "C" void func_002DDEE0(uint8_t value, uint32_t selector,
                                int32_t configuration)
{
    if (configuration < 0) {
        global_00333A54[selector & 0xFFu] = value;
        return;
    }

    if (configuration >= 2)
        return;

    uint8_t* const entry_bytes = reinterpret_cast<uint8_t*>(
        &global_00333A60[configuration]);
    entry_bytes[0x14u + (selector & 0xFFu)] = value;

    int32_t slot = 3;
    for (; slot >= 0; --slot) {
        if (global_003409F6[slot] != -1) {
            const int16_t selected = global_003409F0[slot];
            const GameLeafConfigEntry333A60* const entry =
                &global_00333A60[selected];
            global_00333A40.value_00 = entry->value_00;
            global_00333A40.value_04 = entry->value_04;
            global_00333A40.flags_08 = entry->value_08;
            global_00333A40.value_0C = entry->value_0C;
            for (uint32_t i = 0; i < 8u; ++i)
                global_00333A40.bytes_10[i] = entry->bytes_10[i];
            global_00333A40.value_18 = entry->value_18;
            return;
        }
    }

    global_00333A40.flags_08 &= 0xFFFFFFFEu;
}
