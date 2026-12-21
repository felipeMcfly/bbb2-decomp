#include "ee_vu0_types.hpp"

struct GameLeafPayload2D29B0
{
    uint8_t unknown_00_03[4];
    uint32_t owner_04;
    uint8_t unknown_08_2F[0x28];
    sceVu0FVECTOR vector_30;
    uint32_t value_40;
    uint32_t value_44;
    uint32_t value_48;
    uint32_t value_4C;
    uint8_t unknown_50_51[2];
    uint16_t value_52;
    uint8_t unknown_54;
    uint8_t value_55;
};

extern "C" const uint8_t global_002D2850[];
extern "C" void* func_0013F9F0(const uint8_t* name, uint32_t size,
                               uint32_t alignment, uint32_t type,
                               uint32_t count, uint32_t flags);

extern "C" void func_002D29B0(uint32_t owner, const sceVu0FVECTOR* vector,
                              uint16_t value_52, uint32_t value_40,
                              uint32_t value_44, uint32_t value_48,
                              uint32_t value_4C, uint8_t value_55)
{
    GameLeafPayload2D29B0* const payload =
        static_cast<GameLeafPayload2D29B0*>(
            func_0013F9F0(global_002D2850, 0x210, 0x240, 0x309, 2, 6));

    if (payload == 0)
        return;

    payload->owner_04 = owner;
    for (int component = 0; component < 4; ++component)
        payload->vector_30[component] = (*vector)[component];
    payload->value_52 = value_52;
    payload->value_40 = value_40;
    payload->value_44 = value_44;
    payload->value_48 = value_48;
    payload->value_4C = value_4C;
    payload->value_55 = value_55;
}
