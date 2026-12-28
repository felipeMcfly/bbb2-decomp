#include "game_leaf_records_299b.hpp"

extern "C" void func_002C8190(uint16_t value_00, uint8_t value_01);

extern "C" uint32_t func_0029A4B0(GameLeafRecord29BCursor* cursor)
{
    GameLeafRecord29BCommand* const command = cursor->command();
    const uint8_t value_06 = reinterpret_cast<const uint8_t*>(command)[6];
    func_002C8190(command->value_04, value_06);
    cursor->set_command(reinterpret_cast<GameLeafRecord29BCommand*>(
        reinterpret_cast<uint8_t*>(command) + static_cast<uint32_t>(command->word_count_02) * 4u));
    return 1u;
}
