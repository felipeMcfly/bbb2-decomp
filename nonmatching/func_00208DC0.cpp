#include "game_leaf_wave_slice_continuation.hpp"

extern "C" void* func_0013F9F0(const uint8_t* name, uint32_t size,
                                uint32_t alignment, uint32_t tag,
                                uint32_t flags, uint32_t mode);
extern "C" uint32_t func_002CB4E0(void* object);
extern "C" const uint8_t global_00208AC0[];

extern "C" void func_00208DC0(uint32_t owner, const uint32_t pairs[16],
                               const sceVu0FVECTOR* first_vector,
                               const sceVu0FVECTOR* second_vector,
                               uint32_t value4, uint32_t value5,
                               uint32_t value6, void* user,
                               uint32_t* output)
{
    void* allocation = func_0013F9F0(global_00208AC0, 0x340u, 0x240u,
                                     0x309u, 2, output != 0 ? 6 : 0);
    if (allocation == 0)
        return;

    GameLeafAllocation208DC0* record =
        static_cast<GameLeafAllocation208DC0*>(allocation);
    record->owner_00 = owner;
    for (uint32_t i = 0; i < 16; ++i)
        record->pairs_10[i] = pairs[i];
    for (uint32_t i = 0; i < 4; ++i)
    {
        record->vector_D0[i] = (*first_vector)[i];
        record->vector_90[i] = (*second_vector)[i];
    }
    record->values_A0[0] = value4;
    record->values_A0[1] = value5;
    record->values_A0[2] = value6;
    record->user_AC = static_cast<uint32_t>(
        reinterpret_cast<uintptr_t>(user));
    record->output_B0 = static_cast<uint32_t>(
        reinterpret_cast<uintptr_t>(output));

    if (output != 0)
    {
        const uint32_t resource = func_002CB4E0(user);
        *output = 0;
        record->kind_264 = *reinterpret_cast<uint16_t*>(
            static_cast<uintptr_t>(resource) + 0x27Au);
    }
}
