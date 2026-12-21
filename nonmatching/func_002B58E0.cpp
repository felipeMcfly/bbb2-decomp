#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"

struct GameLeafPayload2B58E0
{
    sceVu0FVECTOR first_00;
    uint8_t unknown_10_1F[0x10];
    sceVu0FVECTOR second_20;
    uint32_t value_30;
    uint32_t value_34;
    uint32_t value_38;
    uint32_t value_3C;
    float value_40;
    uint8_t unknown_44_45[2];
    uint16_t value_46;
};

extern "C" void* func_0013F9F0(const void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" const uint8_t global_002B5770[];

extern "C" void func_002B58E0(const sceVu0FVECTOR* first,
                               const sceVu0FVECTOR* second, uint16_t value_46,
                               uint32_t value_30, uint32_t value_34,
                               uint32_t value_38, uint32_t value_3C,
                               float value_40)
{
    GameLeafPayload2B58E0* const payload = static_cast<GameLeafPayload2B58E0*>(
        func_0013F9F0(global_002B5770, 0x2A0u, 0x240u, 0x309u, 2u, 6u));
    if (payload == 0)
        return;

    for (uint32_t i = 0; i != 4u; ++i) {
        payload->first_00[i] = (*first)[i];
        payload->second_20[i] = (*second)[i];
    }
    payload->value_30 = value_30;
    payload->value_34 = value_34;
    payload->value_38 = value_38;
    payload->value_3C = value_3C;
    payload->value_40 = value_40;
    payload->value_46 = value_46;
}
