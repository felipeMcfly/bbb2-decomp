#include "ee_integer_types.hpp"
#include "pc_native_primitives.hpp"

struct GameLeafPayload26AB20
{
    uint32_t unknown_00[2];
    uint32_t value_08;
    uint32_t value_0C;
    uint8_t unknown_10_13[4];
    float value_14;
    float value_18;
    uint8_t unknown_1C_1E[3];
    uint8_t flags_1F;
    uint8_t value_21;
    uint8_t unknown_22_5F[0x3E];
};

#ifndef _WIN64
extern "C" void func_0011C0B0(void* destination, int32_t value, uint32_t size);
#endif
extern "C" void func_0026AB20(GameLeafPayload26AB20* payload, uint32_t value08,
                               uint32_t value0C, float first, float second);

extern "C" void func_0026AB20(GameLeafPayload26AB20* payload, uint32_t value08,
                               uint32_t value0C, float first, float second)
{
    func_0011C0B0(payload, 0, 0x60);
    payload->value_08 = value08;
    payload->value_0C = value0C;
    payload->value_14 = first;
    payload->value_18 = second;
    payload->flags_1F &= static_cast<uint8_t>(~0x1u);
    payload->flags_1F &= static_cast<uint8_t>(~0x8u);
    payload->flags_1F &= static_cast<uint8_t>(~0x10u);
    payload->value_21 = 0;
}
