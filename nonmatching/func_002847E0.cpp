#include "game_leaf_records_299b.hpp"

extern "C" void func_00131800(uint32_t, uint16_t, uint32_t);

extern "C" uint32_t func_002847E0(GameLeafRecord29BCursor* cursor)
{
    GameLeafRecord29BCommand* const command = cursor->command();
    func_00131800(0, command->value_04, 0x32u);
    cursor->set_command(reinterpret_cast<GameLeafRecord29BCommand*>(
        reinterpret_cast<uint8_t*>(command) +
        static_cast<uint32_t>(command->word_count_02) * 4u));
    return 1;
}