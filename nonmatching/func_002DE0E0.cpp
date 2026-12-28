#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"
#include "game_leaf_wave_slice_drafts.hpp"
#include <string.h>

extern "C" uint16_t global_003409F0[4];
extern "C" GameLeafConfigEntry333A60 global_00333A60[4];
extern "C" GameLeafConfig333A40 global_00333A40;

extern "C" void func_002DE0E0(int32_t index, int64_t mode, const void* source)
{
    if (mode != 0) return;
    global_003409F0[0] = (uint16_t)index;
    memcpy(&global_00333A60[index], source, sizeof(GameLeafConfigEntry333A60));
    for (int i = 3; i >= 0; --i) {
        if (global_003409F0[i] != 0xFFFF) {
            uint16_t selected = global_003409F0[i];
            const GameLeafConfigEntry333A60& entry = global_00333A60[selected];
            global_00333A40.value_00 = entry.value_00;
            global_00333A40.value_04 = entry.value_04;
            global_00333A40.flags_08 = entry.value_08;
            global_00333A40.value_0C = entry.value_0C;
            for (int byte = 0; byte != 8; ++byte)
                global_00333A40.bytes_10[byte] = entry.bytes_10[byte];
            global_00333A40.value_18 = entry.value_18;
            return;
        }
    }
    global_00333A40.flags_08 &= 0xFFFFFFFEu;
}
