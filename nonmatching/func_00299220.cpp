#include "game_leaf_records_299b.hpp"

extern "C" void func_002C7C80(uint32_t first, uint32_t second);

extern "C" uint32_t func_00299220(GameLeafRecord29BCursor* object)
{
    GameLeafRecord29BCommand* const command = object->command();
    const uint8_t* const command_bytes = reinterpret_cast<const uint8_t*>(command);
    func_002C7C80(static_cast<uint32_t>(command_bytes[6]),
                  static_cast<uint32_t>(command->value_04));
    object->set_command(reinterpret_cast<GameLeafRecord29BCommand*>(
        reinterpret_cast<uint8_t*>(command) +
        (static_cast<uint32_t>(command->word_count_02) << 2)));
    return 1;
}