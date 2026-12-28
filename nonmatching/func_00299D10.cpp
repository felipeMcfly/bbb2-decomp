#include "game_leaf_records_299b.hpp"

extern "C" void func_002C7FA0(uint8_t value);

extern "C" int32_t func_00299D10(GameLeafRecord29BCursor* object)
{
    GameLeafRecord29BCommand* command = object->command();
    const uint8_t value = static_cast<uint8_t>(command->value_04 >> 8);
    func_002C7FA0(value);
    object->set_command(reinterpret_cast<GameLeafRecord29BCommand*>(
        reinterpret_cast<uint8_t*>(object->command()) +
        (static_cast<uint32_t>(command->word_count_02) << 2)));
    return 1;
}
