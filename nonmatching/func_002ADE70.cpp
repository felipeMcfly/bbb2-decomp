#include "game_leaf_wave_slice_callbacks.hpp"

extern "C" void* func_0013F9F0(const void*, uint32_t, uint32_t, uint32_t,
                                uint32_t, uint32_t);
extern "C" const uint8_t global_002ADC40[];

static void copy_vector(sceVu0FVECTOR& destination,
                        const sceVu0FVECTOR& source)
{
    for (uint32_t i = 0; i < 4; ++i)
        destination[i] = source[i];
}

extern "C" void func_002ADE70(uint32_t owner,
                              const sceVu0FVECTOR* first_vector,
                              const sceVu0FVECTOR* second_vector,
                              uint32_t value_50, uint32_t value_54,
                              uint32_t value_58, uint32_t value_5C)
{
    GameLeafPayload2ADE70* payload =
        static_cast<GameLeafPayload2ADE70*>(func_0013F9F0(
            global_002ADC40, 0x300, 0x240, 0x309, 2, 3));
    if (payload == 0)
        return;

    payload->owner_00 = owner;
    copy_vector(payload->vector_10, *first_vector);
    copy_vector(payload->vector_20, payload->vector_10);
    copy_vector(payload->vector_30, *second_vector);
    payload->values_50[0] = value_50;
    payload->values_50[1] = value_54;
    payload->values_50[2] = value_58;
    payload->values_50[3] = value_5C;
}
