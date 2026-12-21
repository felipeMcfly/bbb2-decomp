#include "ee_vu0_types.hpp"

struct Func002BC180Payload
{
    sceVu0FVECTOR vector_00;
    sceVu0FVECTOR vector_10;
    sceVu0FVECTOR vector_20;
    uint32_t value_30;
    uint32_t value_34;
    uint32_t value_38;
    uint32_t value_3C;
    uint8_t unknown_40_93[0x54];
    uint32_t value_94;
    uint8_t unknown_98_2AC[0x215];
    uint8_t value_2AD;
};

extern "C" void *func_0013F9F0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

extern "C" void func_002BC180(const sceVu0FVECTOR *first, const sceVu0FVECTOR *second,
                                uint32_t value30, uint32_t value34, uint32_t value38,
                                uint32_t value3C, uint32_t value94, uint8_t value2AD)
{
    Func002BC180Payload *const payload = static_cast<Func002BC180Payload *>(
        func_0013F9F0(0x2BC010, 0x2B0, 0x240, 0x309, 2, 6));
    if (payload == 0)
        return;

    payload->vector_00[0] = (*first)[0];
    payload->vector_00[1] = (*first)[1];
    payload->vector_00[2] = (*first)[2];
    payload->vector_00[3] = (*first)[3];
    payload->vector_10[0] = payload->vector_00[0];
    payload->vector_10[1] = payload->vector_00[1];
    payload->vector_10[2] = payload->vector_00[2];
    payload->vector_10[3] = payload->vector_00[3];
    payload->vector_20[0] = (*second)[0];
    payload->vector_20[1] = (*second)[1];
    payload->vector_20[2] = (*second)[2];
    payload->vector_20[3] = (*second)[3];
    payload->value_30 = value30;
    payload->value_34 = value34;
    payload->value_38 = value38;
    payload->value_3C = value3C;
    payload->value_94 = value94;
    payload->value_2AD = value2AD;
}
