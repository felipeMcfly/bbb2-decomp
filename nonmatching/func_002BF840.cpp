// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002BF840-0x002BF8E3; boundary remains provisional.
#include "game_leaf_wave_slice_callbacks.hpp"

extern "C" void func_002BF790(GameLeafObject2BF790* object);
extern "C" void* func_0013F9F0(uint32_t entry, int32_t priority,
                               int32_t stack_size, int32_t argument_size,
                               int32_t argument_count, int32_t flags);

extern "C" void func_002BF840(const sceVu0FVECTOR* first,
                               const sceVu0FVECTOR* second,
                               uint32_t value_60, uint32_t value_64,
                               uint32_t value_68, uint32_t value_6C)
{
    GameLeafPayload2BF840* const payload =
        static_cast<GameLeafPayload2BF840*>(func_0013F9F0(
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&func_002BF790)),
            0x200, 0x240, 0x309, 2, 6));
    int i;

    if (payload == 0)
        return;
    for (i = 0; i < 4; ++i) {
        payload->first_10[i] = (*first)[i];
        payload->second_30[i] = (*second)[i];
    }
    payload->value_60 = value_60;
    payload->value_64 = value_64;
    payload->value_68 = value_68;
    payload->value_6C = value_6C;
}
