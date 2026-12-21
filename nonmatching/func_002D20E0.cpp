#include "game_leaf_layouts_2d.hpp"

extern "C" const uint8_t global_002D2060[];
extern "C" void* func_0013F9F0(const void* name, uint32_t alignment,
                                 uint32_t size, uint32_t type,
                                 uint32_t pool, uint32_t flags);

extern "C" void func_002D20E0(const sceVu0FVECTOR* first,
                                const sceVu0FVECTOR* second,
                                uint16_t value, uint32_t value_20,
                                uint32_t value_24, uint32_t value_28,
                                uint32_t value_2C)
{
    GameLeafPayload2D20E0* payload =
        static_cast<GameLeafPayload2D20E0*>(
            func_0013F9F0(global_002D2060, 0x40u, 0x240u, 0x309u, 2u, 6u));
    int32_t i;

    if (payload == 0)
        return;

    for (i = 0; i < 4; ++i) {
        payload->vector_00[i] = (*first)[i];
        payload->vector_10[i] = (*second)[i];
    }
    payload->value_32 = value;
    payload->values_20[0] = value_20;
    payload->values_20[1] = value_24;
    payload->values_20[2] = value_28;
    payload->values_20[3] = value_2C;
}
