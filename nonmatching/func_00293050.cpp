#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"
#include "game_leaf_wave_slice.hpp"

extern "C" unsigned char global_00292E30[];
extern "C" void* func_0013F9F0(void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t* func_002CB350(void*);

extern "C" GameLeafPayload2934A0* func_00293050(
    const sceVu0FVECTOR* first, const sceVu0FVECTOR* third,
    uint32_t value_30, uint32_t value_34, uint32_t value_38,
    void* owner)
{
    GameLeafPayload2934A0* payload = static_cast<GameLeafPayload2934A0*>(
        func_0013F9F0(global_00292E30, 0x260, 0x240, 0x309, 2, 1));
    if (payload == 0)
        return 0;

    payload->vector_00[0] = (*first)[0];
    payload->vector_00[1] = (*first)[1];
    payload->vector_00[2] = (*first)[2];
    payload->vector_00[3] = (*first)[3];
    payload->vector_10[0] = payload->vector_00[0];
    payload->vector_10[1] = payload->vector_00[1];
    payload->vector_10[2] = payload->vector_00[2];
    payload->vector_10[3] = payload->vector_00[3];
    payload->vector_20[0] = (*third)[0];
    payload->vector_20[1] = (*third)[1];
    payload->vector_20[2] = (*third)[2];
    payload->vector_20[3] = (*third)[3];
    payload->value_30 = value_30;
    payload->value_34 = value_34;
    payload->value_38 = value_38;
    payload->value_40 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(owner));

    uint32_t* resource = func_002CB350(owner);
    if (resource != 0) {
        resource = func_002CB350(reinterpret_cast<void*>(resource[0x19C / 4]));
        if (resource != 0)
            payload->value_40 = resource[2];
    }
    return payload;
}
