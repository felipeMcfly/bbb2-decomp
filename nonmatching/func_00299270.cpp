#include "game_leaf_records_299b.hpp"

extern "C" int16_t func_0023BF70(uint16_t id);
extern "C" void func_0029A790(uint16_t id, uint16_t lookup_value,
                               uint16_t value_06, uint16_t value_08,
                               uint16_t value_0A);

extern "C" uint32_t func_00299270(GameLeafRecord29BCursor* cursor)
{
    GameLeafRecord29BCommand* command = cursor->command();
    const int16_t lookup_value = func_0023BF70(command->value_04);

    if (lookup_value != -1)
    {
        func_0029A790(command->value_04, static_cast<uint16_t>(lookup_value),
                      command->value_06, command->value_08, command->value_0A);
    }

    cursor->set_command(reinterpret_cast<GameLeafRecord29BCommand*>(
        reinterpret_cast<uint8_t*>(command) +
        static_cast<uint32_t>(command->word_count_02) * 4u));
    return 1;
}
