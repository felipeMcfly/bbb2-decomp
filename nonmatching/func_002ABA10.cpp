#include "ee_vu0_types.hpp"
#include "game_leaf_layouts_2a.hpp"
#include "pc_runtime_memory.hpp"

extern "C" uint32_t func_0013F9F0(uint32_t resource, uint32_t size, uint16_t priority,
                                  uint16_t tag, uint32_t callback, uint32_t flags);

static void copy_vector_002ABA10(sceVu0FVECTOR& dst, const sceVu0FVECTOR& src)
{
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
    dst[3] = src[3];
}

extern "C" void func_002ABA10(uint32_t value_00,
                                const sceVu0FVECTOR* vector_00,
                                const sceVu0FVECTOR* vector_10,
                                uint32_t value_40, uint32_t value_44,
                                uint32_t value_48)
{
    auto* payload = bleach::pc::ee_data_pointer<GameLeafPayload2ABA10>(
        func_0013F9F0(0x002AB880u, 0x2E0u, 0x240u, 0x309u, 2u, 1u));
    if (payload == 0)
        return;

    payload->value_00 = value_00;
    copy_vector_002ABA10(payload->vector_10, *vector_00);
    copy_vector_002ABA10(payload->vector_20, payload->vector_10);
    copy_vector_002ABA10(payload->vector_30, *vector_10);
    payload->values_40[0] = value_40;
    payload->values_40[1] = value_44;
    payload->values_40[2] = value_48;
}
