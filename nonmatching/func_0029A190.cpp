#include "game_leaf_records_299b.hpp"

extern "C" void* func_002CB040(uint16_t key);
extern "C" void func_00257D70(void* resource, uint16_t value, int16_t adjustment);

extern "C" uint32_t func_0029A190(GameLeafRecord29BCursor* cursor)
{
    GameLeafRecord29BCommand* const command = cursor->command();
    void* const resource = func_002CB040(command->value_04);
    if (resource != 0)
        func_00257D70(resource, command->value_06, static_cast<int16_t>(command->value_08));

    cursor->set_command(reinterpret_cast<GameLeafRecord29BCommand*>(
        reinterpret_cast<uint8_t*>(command) + static_cast<uint32_t>(command->word_count_02) * 4u));
    return 1;
}
