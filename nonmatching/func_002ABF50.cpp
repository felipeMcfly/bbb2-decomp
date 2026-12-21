// Provisional C++98 reconstruction from the exported INS listing.
#include "ee_memory.hpp"

#include "game_leaf_wave_slice.hpp"

extern "C" const uint8_t global_002ABDB0[];
extern "C" void* func_0013F9F0(const void* resource, uint32_t size,
                                uint32_t alignment, uint32_t tag,
                                uint32_t mode, uint32_t clear);

extern "C" void func_002ABF50(uint32_t owner,
                               const sceVu0FVECTOR* first_vector,
                               const sceVu0FVECTOR* third_vector,
                               uint32_t value_40, uint32_t value_44,
                               uint32_t value_48, uint32_t value_4C)
{
    GameLeafPayload2ABF50* payload = static_cast<GameLeafPayload2ABF50*>(
        func_0013F9F0(global_002ABDB0, 0x260, 0x240, 0x309, 2, 1));
    if (payload != 0)
    {
        payload->owner_00 = owner;
        ee_copy_bytes(&payload->vector_10, first_vector, sizeof(sceVu0FVECTOR));
        ee_copy_bytes(&payload->vector_20, &payload->vector_10, sizeof(sceVu0FVECTOR));
        ee_copy_bytes(&payload->vector_30, third_vector, sizeof(sceVu0FVECTOR));
        payload->value_40 = value_40;
        payload->value_44 = value_44;
        payload->value_48 = value_48;
        payload->value_4C = value_4C;
    }
}
