#include "ee_integer_types.hpp"
#include "game_leaf_records_299b.hpp"

extern "C" uint32_t func_00289B10(GameLeafRecord29BCursor* cursor,
                                  void* context, uint16_t* value);

extern "C" bool func_00289A50(GameLeafRecord29BCursor* cursor,
                                void* context)
{
    GameLeafRecord29BCommand* command = cursor->command();
    const uint32_t found = func_00289B10(
        cursor, context, &command->value_04);
    if (found != 0) {
        cursor->set_command(reinterpret_cast<GameLeafRecord29BCommand*>(
            reinterpret_cast<uint8_t*>(command) +
            static_cast<uint32_t>(command->word_count_02) * 4));
    }
    return found != 0;
}
