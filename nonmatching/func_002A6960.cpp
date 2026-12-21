// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent recorded in leaf_drafts; not independently validated.
#include "game_leaf_layouts_2a.hpp"

extern "C" int32_t func_002A67C0(void*);
extern "C" void* func_0013F9F0(int32_t (*callback)(void*), uint32_t size,
                                uint32_t priority, uint32_t attribute,
                                uint32_t option, uint32_t wakeup_count);
extern "C" float func_0030C0D0(uint32_t value);
extern "C" void func_00123408(sceVu0FVECTOR vector, float value);
extern "C" void func_00124C38(sceVu0FVECTOR destination,
                               const sceVu0FVECTOR source);

extern "C" void func_002A6960(const sceVu0FVECTOR* source, uint32_t value,
                               uint32_t value_50, uint32_t value_54,
                               uint32_t value_58, uint32_t value_5C)
{
    GameLeafPayload2A6960* const payload =
        static_cast<GameLeafPayload2A6960*>(func_0013F9F0(
            func_002A67C0, 0x300u, 0x240u, 0x309u, 2u, 6u));
    if (payload == 0)
    {
        return;
    }

    for (uint32_t i = 0; i < 4u; ++i)
    {
        payload->vector_00[i] = (*source)[i];
    }
    func_00123408(payload->vector_10, func_0030C0D0(value));
    func_00124C38(payload->vector_10, *source);
    payload->values_50[0] = value_50;
    payload->values_50[1] = value_54;
    payload->values_50[2] = value_58;
    payload->values_50[3] = value_5C;
}

