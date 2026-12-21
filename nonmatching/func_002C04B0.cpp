#include "ee_integer_types.hpp"
#include "game_leaf_object_2c.hpp"

extern "C" void* func_0013F9F0(uint32_t, uint32_t, uint32_t, uint32_t,
                                uint32_t, uint32_t);

extern "C" void func_002C04B0(uint16_t value_1E, uint16_t value_10,
                               uint16_t value_12, uint16_t value_14,
                               uint16_t value_16, uint32_t value_00,
                               uint32_t value_04, uint32_t value_08,
                               uint32_t value_0C, uint32_t value_18)
{
    GameLeafPayload2C04B0* payload =
        static_cast<GameLeafPayload2C04B0*>(
            func_0013F9F0(0x002C0480, 0x20, 0x230, 0x30D, 2, 6));
    if (payload != 0) {
        payload->value_1E = value_1E;
        payload->value_10 = value_10;
        payload->value_12 = value_12;
        payload->value_14 = value_14;
        payload->value_16 = value_16;
        payload->value_04 = value_04;
        payload->value_08 = value_08;
        payload->value_00 = value_00;
        payload->value_0C = value_0C;
        payload->value_18 = value_18;
    }
}
