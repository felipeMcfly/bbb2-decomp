// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002B4B00-0x002B4BA3; boundary remains provisional.
#include "game_leaf_wave_slice_callbacks.hpp"

extern "C" void func_002B49A0(void);
extern "C" void* func_0013F9F0(uint32_t entry, int32_t priority,
                               int32_t stack_size, int32_t argument_size,
                               int32_t argument_count, int32_t flags);

extern "C" void func_002B4B00(const sceVu0FVECTOR* first,
                               const sceVu0FVECTOR* second,
                               uint32_t value_40, uint32_t value_44,
                               uint32_t value_48, uint32_t value_4C)
{
    GameLeafPayload2B4B00* const payload =
        static_cast<GameLeafPayload2B4B00*>(func_0013F9F0(
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&func_002B49A0)),
            0x2A0, 0x240, 0x309, 2, 6));
    int i;

    if (payload == 0)
        return;
    for (i = 0; i < 4; ++i) {
        payload->first_10[i] = (*first)[i];
        payload->second_30[i] = (*second)[i];
    }
    payload->value_40 = value_40;
    payload->value_44 = value_44;
    payload->value_48 = value_48;
    payload->value_4C = value_4C;
}
