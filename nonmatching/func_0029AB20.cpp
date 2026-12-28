#include "game_leaf_records_299b.hpp"

extern "C" void func_0023C050(uint16_t, uint16_t, uint32_t);
extern "C" uint32_t func_0029AB20(GameLeafRecord29BCursor*);

extern "C" uint32_t func_0029AB20(GameLeafRecord29BCursor* cursor)
{
    GameLeafRecord29BCommand* command = cursor->command();
    func_0023C050(command->value_04, 0xFFFF, (uint8_t)command->value_06);
    cursor->set_command(reinterpret_cast<GameLeafRecord29BCommand*>(
        reinterpret_cast<uint8_t*>(command) + command->word_count_02 * 4));
    return 1;
}
