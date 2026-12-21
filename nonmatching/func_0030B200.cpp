#include "ee_integer_types.hpp"
#include "game_leaf_layouts_wave.hpp"

extern "C" void func_00144CF0(uint32_t, int16_t);
extern "C" void func_00143FA0(uint32_t, int16_t, int32_t);

extern "C" uint32_t func_0030B200(GameLeafOwner30AF30* owner)
{
    const GameLeafCommand30AF30* command = reinterpret_cast<const GameLeafCommand30AF30*>(
        static_cast<uintptr_t>(owner->command_08));
    owner->flags_98 = static_cast<uint16_t>(owner->flags_98 & 0xFFE8u);
    owner->flags_98 = static_cast<uint16_t>(owner->flags_98 | 0x0009u);

    if (static_cast<int16_t>(command->value_06) == 0) {
        func_00144CF0(owner->context_10, command->value_04);
    } else {
        func_00143FA0(owner->context_10, command->value_04,
                      static_cast<int16_t>(command->value_06));
        owner->flags_98 = static_cast<uint16_t>(owner->flags_98 | 0x0004u);
    }

    owner->value_24 = 0x1000u;
    owner->command_08 += static_cast<uint32_t>(command->count_02) * 4u;
    return 1u;
}