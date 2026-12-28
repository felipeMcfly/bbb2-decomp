#include "game_leaf_records_299b.hpp"

extern "C" int16_t func_0023BF70(uint16_t id);
extern "C" void func_0029A790(uint16_t id, int16_t selected, uint16_t first, uint16_t second, uint32_t flags);

extern "C" uint32_t func_00298F20(GameLeafRecord29BCursor* cursor)
{
    GameLeafRecord29BCommand* command = cursor->command();
    int16_t selected = func_0023BF70(command->value_04);
    if (selected != -1)
        func_0029A790(command->value_04, selected, command->value_06, command->value_08, 0);
    cursor->set_command(reinterpret_cast<GameLeafRecord29BCommand*>(
        reinterpret_cast<uint8_t*>(command) + static_cast<uint32_t>(command->word_count_02) * 4));
    return 1;
}