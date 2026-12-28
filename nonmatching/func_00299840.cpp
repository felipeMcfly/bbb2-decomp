#include "game_leaf_records_299b.hpp"

extern "C" void func_00245150(uint32_t first, uint32_t second);

extern "C" uint32_t func_00299840(GameLeafRecord29BCursor* object)
{
    GameLeafRecord29BCommand* const command = object->command();
    func_00245150(static_cast<uint32_t>(command->value_04),
                  static_cast<uint32_t>(command->value_06));
    object->set_command(reinterpret_cast<GameLeafRecord29BCommand*>(
        reinterpret_cast<uint8_t*>(command) +
        (static_cast<uint32_t>(command->word_count_02) << 2)));
    return 1;
}