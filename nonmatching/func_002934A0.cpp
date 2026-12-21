// Provisional C++98 reconstruction from the exported INS listing.
#include "ee_memory.hpp"

#include "game_leaf_wave_slice.hpp"

extern "C" const uint8_t global_00293380[];
extern "C" void* func_0013F9F0(const void* resource, uint32_t size,
                                uint32_t alignment, uint32_t tag,
                                uint32_t mode, uint32_t clear);

extern "C" void func_002934A0(const sceVu0FVECTOR* first_vector,
                               const sceVu0FVECTOR* third_vector,
                               uint32_t value_30, uint32_t value_34,
                               uint32_t value_38, uint32_t value_3C,
                               uint32_t value_40)
{
    GameLeafPayload2934A0* payload = static_cast<GameLeafPayload2934A0*>(
        func_0013F9F0(global_00293380, 0x260, 0x240, 0x309, 2, 1));
    if (payload != 0)
    {
        ee_copy_bytes(&payload->vector_00, first_vector, sizeof(sceVu0FVECTOR));
        ee_copy_bytes(&payload->vector_10, &payload->vector_00, sizeof(sceVu0FVECTOR));
        ee_copy_bytes(&payload->vector_20, third_vector, sizeof(sceVu0FVECTOR));
        payload->value_30 = value_30;
        payload->value_34 = value_34;
        payload->value_38 = value_38;
        payload->value_3C = value_3C;
        payload->value_40 = value_40;
    }
}
