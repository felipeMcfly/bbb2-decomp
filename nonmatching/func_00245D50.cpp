#include "ee_leaf_types.hpp"
#include "pc_native_primitives.hpp"
#include "ee_vu0_types.hpp"

#ifndef _WIN64
extern "C" void func_00124C48(sceVu0FVECTOR, float, float, float);
#endif

extern "C" void func_00245D50(uint8_t slot, uint16_t value_32,
    uint16_t value_34, uint32_t value_174,
    const sceVu0FVECTOR source_slot, const sceVu0FVECTOR source_default)
{
    GameContextState* state = global_00340928;
    if (state == 0)
        return;

    state->flags_12D = static_cast<uint8_t>((state->flags_12D & 0xF8u) | 0x02u);
    uint8_t* bytes = reinterpret_cast<uint8_t*>(state);
    bytes[0x12E] = static_cast<uint8_t>((bytes[0x12E] & 0x8Fu) |
        ((slot & 7u) << 4));
    *reinterpret_cast<uint16_t*>(bytes + 0x32) = value_32;
    *reinterpret_cast<uint16_t*>(bytes + 0x34) = value_34;

    if (source_slot != 0) {
        float* destination = reinterpret_cast<float*>(bytes + 0x40 +
            static_cast<uint32_t>(slot) * 0x10u);
        for (uint32_t i = 0; i < 4; ++i)
            destination[i] = source_slot[i];
    }

    sceVu0FVECTOR* default_vector =
        reinterpret_cast<sceVu0FVECTOR*>(bytes + 0xA0);
    if (source_default == 0) {
        func_00124C48(*default_vector, 0.0f, 0.0f, -1.0f);
    } else {
        for (uint32_t i = 0; i < 4; ++i)
            (*default_vector)[i] = source_default[i];
    }

    if (slot == 0)
        *reinterpret_cast<uint32_t*>(bytes + 0x174) = value_174;
}