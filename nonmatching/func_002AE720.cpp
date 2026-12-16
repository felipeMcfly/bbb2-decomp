// Provisional reconstruction from work/current_wave_slice.tsv; the exported
// extent includes the final delay slot and is not independently validated.
#include "game_leaf_layouts_2a.hpp"

extern "C" uint32_t func_001BE7E0(void);
extern "C" GameLeafObject2AE6C0* func_0013F9F0(const void*, int32_t, int32_t,
                                                int32_t, int32_t, int32_t);
extern "C" const uint8_t global_002AE6C0[];

extern "C" void func_002AE720(void)
{
    const uint32_t value = func_001BE7E0();
    GameLeafObject2AE6C0* const object =
        func_0013F9F0(global_002AE6C0, 0x1C, 0x100, 0x203, 2, 0);
    if (object != 0) {
        object->value_18 = value;
    }
}
