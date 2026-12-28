#include "game_leaf_records_299b.hpp"

extern "C" void func_00244F90(uint16_t value);

extern "C" int32_t func_0029A610(GameLeafRecord29BCursor* object)
{
    GameLeafRecord29BCommand* const command = object->command();
    func_00244F90(command->value_04);
    object->set_command(reinterpret_cast<GameLeafRecord29BCommand*>(
        reinterpret_cast<uint8_t*>(object->command()) +
        (static_cast<uint32_t>(command->word_count_02) << 2)));
    return 1;
}
