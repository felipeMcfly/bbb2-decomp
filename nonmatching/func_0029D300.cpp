#include "ee_vu0_types.hpp"

struct Func0029D300Payload
{
    uint32_t owner_00;
    uint8_t unknown_04_0F[0x0C];
    sceVu0FVECTOR vector_10;
    sceVu0FVECTOR vector_20;
    sceVu0FVECTOR vector_30;
    uint32_t value_40;
    uint32_t value_44;
    uint32_t value_48;
    uint8_t unknown_4C_258[0x20D];
    uint8_t value_259;
    uint8_t unknown_25A_25B[2];
    uint8_t value_25C;
};

extern "C" void *func_0013F9F0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

extern "C" void func_0029D300(uint32_t owner, const sceVu0FVECTOR *first,
                                const sceVu0FVECTOR *second, uint32_t value40,
                                uint32_t value44, uint32_t value48, uint8_t value259,
                                uint8_t value25C)
{
    Func0029D300Payload *const payload = static_cast<Func0029D300Payload *>(
        func_0013F9F0(0x29D110, 0x260, 0x240, 0x309, 2, 1));
    if (payload == 0)
        return;

    payload->owner_00 = owner;
    payload->vector_10[0] = (*first)[0];
    payload->vector_10[1] = (*first)[1];
    payload->vector_10[2] = (*first)[2];
    payload->vector_10[3] = (*first)[3];
    payload->vector_20[0] = payload->vector_10[0];
    payload->vector_20[1] = payload->vector_10[1];
    payload->vector_20[2] = payload->vector_10[2];
    payload->vector_20[3] = payload->vector_10[3];
    payload->vector_30[0] = (*second)[0];
    payload->vector_30[1] = (*second)[1];
    payload->vector_30[2] = (*second)[2];
    payload->vector_30[3] = (*second)[3];
    payload->value_40 = value40;
    payload->value_44 = value44;
    payload->value_48 = value48;
    payload->value_259 = value259;
    payload->value_25C = value25C;
}
