#include "ee_memory.hpp"

#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"
#include "game_leaf_object_2c.hpp"

extern "C" void* func_0013F9F0(uint32_t, uint32_t, uint32_t, uint32_t,
                                uint32_t, uint32_t);

extern "C" void func_002C0F10(const sceVu0FVECTOR* vector_00,
                               const sceVu0FVECTOR* vector_20,
                               uint16_t value_70, uint16_t value_7A,
                               uint32_t value_74, uint16_t value_72,
                               uint16_t value_78, uint32_t value_7C)
{
    GameLeafPayload2C0F10* payload =
        static_cast<GameLeafPayload2C0F10*>(
            func_0013F9F0(0x002C0DC0, 0x2A0, 0x240, 0x309, 2, 0));
    if (payload != 0) {
        ee_copy_bytes(payload->vector_00, *vector_00, sizeof(sceVu0FVECTOR));
        ee_copy_bytes(payload->vector_10, payload->vector_00, sizeof(sceVu0FVECTOR));
        ee_copy_bytes(payload->vector_20, *vector_20, sizeof(sceVu0FVECTOR));
        payload->value_70 = value_70;
        payload->value_7A = value_7A;
        payload->value_74 = value_74;
        payload->value_72 = value_72;
        payload->value_78 = value_78;
        payload->value_7C = value_7C;
    }
}
