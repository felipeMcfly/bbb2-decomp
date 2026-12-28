#include "game_leaf_records_299b.hpp"

extern "C" void func_00133780(uint16_t);

extern "C" uint32_t func_00284790(GameLeafRecord29BCursor* cursor)
{
    GameLeafRecord29BCommand* const command = cursor->command();
    const uint8_t* const command_bytes = reinterpret_cast<const uint8_t*>(command);
    func_00133780(*reinterpret_cast<const uint16_t*>(command_bytes + 4));
    cursor->set_command(reinterpret_cast<GameLeafRecord29BCommand*>(
        reinterpret_cast<uint8_t*>(command) +
        static_cast<uint32_t>(command->word_count_02) * 4u));
    return 1;
}
