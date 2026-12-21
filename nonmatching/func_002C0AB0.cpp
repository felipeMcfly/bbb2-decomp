// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent recorded in leaf_drafts; not independently validated.
#include "game_leaf_object_2c.hpp"

extern "C" int32_t func_002C0940(void*);
extern "C" void* func_0013F9F0(int32_t (*callback)(void*), uint32_t size,
                                uint32_t priority, uint32_t attribute,
                                uint32_t option, uint32_t wakeup_count);

extern "C" void func_002C0AB0(const sceVu0FVECTOR* source, uint16_t value_70,
                               uint16_t value_7A, uint16_t value_80,
                               uint32_t value_74, uint16_t value_72,
                               uint16_t value_78, uint32_t value_7C)
{
    GameLeafPayload2C0AB0* const payload =
        static_cast<GameLeafPayload2C0AB0*>(func_0013F9F0(
            func_002C0940, 0x2A0u, 0x240u, 0x309u, 2u, 6u));
    if (payload == 0)
    {
        return;
    }

    for (uint32_t i = 0; i < 4u; ++i)
    {
        payload->vector_00[i] = (*source)[i];
        payload->vector_10[i] = payload->vector_00[i];
    }
    payload->value_70 = value_70;
    payload->value_72 = value_72;
    payload->value_74 = value_74;
    payload->value_78 = value_78;
    payload->value_7A = value_7A;
    payload->value_7C = value_7C;
    payload->value_80 = value_80;
}

