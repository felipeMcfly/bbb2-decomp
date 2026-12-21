// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent recorded in leaf_drafts; not independently validated.
#include "game_leaf_record_2b.hpp"

extern "C" int32_t func_002BB160(void*);
extern "C" void* func_0013F9F0(int32_t (*callback)(void*), uint32_t size,
                                uint32_t priority, uint32_t attribute,
                                uint32_t option, uint32_t wakeup_count);

extern "C" void func_002BB2A0(uint32_t value_34, void* value_38,
                               const sceVu0FVECTOR* source,
                               uint32_t value_20, uint32_t value_24,
                               uint32_t value_28, uint32_t value_2C)
{
    GameLeafPayload2BB2A0* const payload =
        static_cast<GameLeafPayload2BB2A0*>(func_0013F9F0(
            func_002BB160, 0x1C0u, 0x240u, 0x309u, 2u, 6u));
    if (payload == 0)
    {
        return;
    }

    for (uint32_t i = 0; i < 4u; ++i)
    {
        payload->vector_00[i] = (*source)[i];
        payload->vector_10[i] = payload->vector_00[i];
    }
    payload->values_20[0] = value_20;
    payload->values_20[1] = value_24;
    payload->values_20[2] = value_28;
    payload->values_20[3] = value_2C;
    payload->value_34 = value_34;
    payload->value_38 = value_38 != 0
        ? value_38
        : reinterpret_cast<uint8_t*>(payload) + 0x40;
}

