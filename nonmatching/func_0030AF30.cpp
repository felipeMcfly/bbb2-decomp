#include "ee_integer_types.hpp"
#include "game_leaf_layouts_wave.hpp"

extern "C" void func_00144CF0(uint32_t context, int32_t value);

extern "C" int32_t func_0030AF30(GameLeafOwner30AF30* owner)
{
    GameLeafCommand30AF30* command = reinterpret_cast<GameLeafCommand30AF30*>(static_cast<uintptr_t>(owner->command_08));
    owner->flags_98 = static_cast<uint16_t>((owner->flags_98 & 0xFFE8) | 9);
    func_00144CF0(owner->context_10, command->value_04);
    owner->value_24 = command->value_06;
    owner->command_08 += static_cast<uint32_t>(command->count_02) * 4;
    return 1;
}
