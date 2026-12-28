#include "game_leaf_records_299b.hpp"

extern "C" void func_002C7F70(uint16_t value_00, uint16_t value_01);

extern "C" uint32_t func_00299C00(GameLeafRecord29BCursor* cursor)
{
    GameLeafRecord29BCommand* const command = cursor->command();
    func_002C7F70(command->value_04, command->value_06);
    cursor->set_command(reinterpret_cast<GameLeafRecord29BCommand*>(
        reinterpret_cast<uint8_t*>(command) + static_cast<uint32_t>(command->word_count_02) * 4u));
    return 1u;
}
