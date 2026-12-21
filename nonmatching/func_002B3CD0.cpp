#include "game_leaf_wave_slice_callbacks.hpp"

extern "C" void* func_0013F9F0(const void* table, uint32_t size,
                                uint32_t priority, uint32_t type,
                                uint32_t flags, uint32_t id);
extern "C" const uint8_t global_002B3B80[];

extern "C" void func_002B3CD0(const sceVu0FVECTOR first,
                               const sceVu0FVECTOR second,
                               uint32_t value70, uint32_t value74,
                               uint32_t value78, uint32_t value7C,
                               int64_t enabled)
{
    GameLeafPayload2B3CD0* const record =
        static_cast<GameLeafPayload2B3CD0*>(
            func_0013F9F0(global_002B3B80, 0x290u, 0x240u,
                          0x309u, 2u, 0u));
    if (record != 0) {
        record->vector_00[0] = first[0];
        record->vector_00[1] = first[1];
        record->vector_00[2] = first[2];
        record->vector_00[3] = first[3];
        record->vector_20[0] = second[0];
        record->vector_20[1] = second[1];
        record->vector_20[2] = second[2];
        record->vector_20[3] = second[3];
        record->value_70 = value70;
        record->value_74 = value74;
        record->value_78 = value78;
        record->value_7C = value7C;
        record->flag_84 = enabled != 0 ? 1u : 0u;
    }
}