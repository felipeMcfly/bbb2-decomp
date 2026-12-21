#include "ee_vu0_types.hpp"

extern "C" void* func_0013F9F0(uint32_t address, uint32_t size,
                                uint32_t type, uint32_t id,
                                uint32_t mode, uint32_t flags);

struct GameLeafPayload293BD0
{
    sceVu0FVECTOR vectors[3];
    uint32_t values[4];
};

// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x00293BD0-0x00293C7B; boundary remains provisional.
extern "C" void func_00293BD0(const sceVu0FVECTOR* vector_00,
                                const sceVu0FVECTOR* vector_20,
                                uint32_t value_30, uint32_t value_34,
                                uint32_t value_38, uint32_t value_3C)
{
    GameLeafPayload293BD0* const payload =
        static_cast<GameLeafPayload293BD0*>(
            func_0013F9F0(0x00293970u, 0x350u, 0x240u, 0x309u, 2u, 1u));
    if (payload == 0)
        return;

    for (uint32_t i = 0; i < 4; ++i)
        payload->vectors[0][i] = (*vector_00)[i];
    for (uint32_t i = 0; i < 4; ++i)
        payload->vectors[1][i] = payload->vectors[0][i];
    for (uint32_t i = 0; i < 4; ++i)
        payload->vectors[2][i] = (*vector_20)[i];
    payload->values[0] = value_30;
    payload->values[1] = value_34;
    payload->values[2] = value_38;
    payload->values[3] = value_3C;
}
