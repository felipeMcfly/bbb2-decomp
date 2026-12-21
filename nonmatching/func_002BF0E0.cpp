#include "game_leaf_wave_slice_callbacks.hpp"

extern "C" void* func_0013F9F0(const void*, uint32_t, uint32_t, uint32_t,
                                uint32_t, uint32_t);
extern "C" const uint8_t global_002BEEE0[];

static void copy_vector(sceVu0FVECTOR& destination,
                        const sceVu0FVECTOR& source)
{
    for (uint32_t i = 0; i < 4; ++i)
        destination[i] = source[i];
}

extern "C" void func_002BF0E0(const sceVu0FVECTOR* first_vector,
                              const sceVu0FVECTOR* second_vector,
                              uint32_t value_70, uint32_t value_74,
                              uint32_t value_78, uint32_t value_7C,
                              uint8_t value_293)
{
    GameLeafPayload2BF0E0* payload =
        static_cast<GameLeafPayload2BF0E0*>(func_0013F9F0(
            global_002BEEE0, 0x2A0, 0x240, 0x309, 2, 6));
    if (payload == 0)
        return;

    copy_vector(payload->vector_40, *first_vector);
    copy_vector(payload->vector_50, payload->vector_40);
    copy_vector(payload->vector_60, *second_vector);
    payload->values_70[0] = value_70;
    payload->values_70[1] = value_74;
    payload->values_70[2] = value_78;
    payload->values_70[3] = value_7C;
    payload->value_293 = value_293;
}
