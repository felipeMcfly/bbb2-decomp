#include "game_leaf_record_2b.hpp"

extern "C" void* func_0013F9F0(uint32_t entry, int32_t priority,
                               int32_t stack_size, int32_t argument_size,
                               int32_t argument_count, int32_t flags);
extern "C" const uint8_t global_002B43E0[];

extern "C" void func_002B4500(const sceVu0FVECTOR* first,
                               const sceVu0FVECTOR* second,
                               uint32_t value_40, uint32_t value_44,
                               uint32_t value_48, uint32_t value_4C,
                               uint32_t value_50)
{
    GameLeafPayload2B4500* const payload =
        static_cast<GameLeafPayload2B4500*>(func_0013F9F0(
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(global_002B43E0)),
            0x1F0, 0x240, 0x309, 2, 0));

    if (payload != 0) {
        uint32_t component;
        for (component = 0; component < 4; ++component) {
            payload->vector_00[component] = (*first)[component];
            payload->vector_20[component] = (*second)[component];
        }
        payload->values_40[0] = value_40;
        payload->values_40[1] = value_44;
        payload->values_40[2] = value_48;
        payload->values_40[3] = value_4C;
        payload->values_40[4] = value_50;
    }
}
