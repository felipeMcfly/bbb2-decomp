#include "ee_vu0_types.hpp"

struct GameLeafPayload2CD490
{
    sceVu0FVECTOR vector_00;
    float value_10;
    uint32_t value_14;
    uint32_t value_18;
    uint32_t value_1C;
    uint32_t value_20;
};

extern "C" void* func_0013F9F0(uint32_t, uint32_t, uint32_t,
                               uint32_t, uint32_t, uint32_t);

extern "C" void func_002CD490(const sceVu0FVECTOR* vector,
                              uint32_t value_14,
                              uint32_t value_18,
                              uint32_t value_1C,
                              uint32_t value_20,
                              float value_10)
{
    GameLeafPayload2CD490* payload =
        static_cast<GameLeafPayload2CD490*>(
            func_0013F9F0(0x002CD370u, 0xE0u, 0x240u, 0x309u, 2u, 6u));

    if (payload != 0)
    {
        payload->vector_00[0] = (*vector)[0];
        payload->vector_00[1] = (*vector)[1];
        payload->vector_00[2] = (*vector)[2];
        payload->vector_00[3] = (*vector)[3];
        payload->value_10 = value_10;
        payload->value_14 = value_14;
        payload->value_18 = value_18;
        payload->value_1C = value_1C;
        payload->value_20 = value_20;
    }
}
