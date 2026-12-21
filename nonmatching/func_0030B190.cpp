#include "ee_integer_types.hpp"

struct GameLeafCommandState30B190
{
    uint8_t unknown_00_07[8];
    uint32_t command_08;
    uint8_t unknown_0C_0F[4];
    uint32_t callback_10;
    uint8_t unknown_14_23[0x10];
    uint16_t value_24;
    uint8_t unknown_26_97[0x72];
    uint16_t flags_98;
};

extern "C" void func_00144CF0(uint32_t callback, int16_t value);

extern "C" uint32_t func_0030B190(GameLeafCommandState30B190* state)
{
    state->flags_98 = static_cast<uint16_t>(state->flags_98 & 0xFFE8u);
    state->flags_98 = static_cast<uint16_t>(state->flags_98 | 0x0019u);
    const uint8_t* command = reinterpret_cast<const uint8_t*>(state->command_08);
    func_00144CF0(state->callback_10,
                  *reinterpret_cast<const int16_t*>(command + 4));
    state->value_24 = 0x1000u;
    const uint8_t length = command[2];
    state->command_08 += static_cast<uint32_t>(length) * 4u;
    return 1u;
}