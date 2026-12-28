#include "game_leaf_records_299b.hpp"

extern "C" void func_002EA6A0(uint16_t value);

extern "C" uint32_t func_002E4CC0(GameLeafRecord29BCursor* cursor)
{
    GameLeafRecord29BCommand* command = cursor->command();
    func_002EA6A0(command->value_04);
    cursor->set_command(reinterpret_cast<GameLeafRecord29BCommand*>(
        reinterpret_cast<uint8_t*>(command) +
        static_cast<uint32_t>(command->word_count_02) * 4u));
    return 1u;
}
