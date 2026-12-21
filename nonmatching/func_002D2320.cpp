#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"

struct GameLeafPayload2D2320
{
    sceVu0FVECTOR vector_00;
    uint32_t value_10;
    uint32_t value_14;
    uint32_t value_18;
    uint32_t value_1C;
};

extern "C" uint32_t* func_0013F9F0(const void*, int32_t, int32_t, int32_t, int32_t, int32_t);

extern "C" void func_002D2320(const sceVu0FVECTOR* vector, uint32_t value_10,
                               uint32_t value_14, uint32_t value_18,
                               uint32_t value_1C)
{
    GameLeafPayload2D2320* payload = reinterpret_cast<GameLeafPayload2D2320*>(
        func_0013F9F0(reinterpret_cast<const void*>(0x002D2230u), 0x1B0, 0x240,
                      0x309, 2, 0));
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
    }
}
