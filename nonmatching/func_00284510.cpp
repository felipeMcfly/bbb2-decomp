#include "game_leaf_records_299b.hpp"

extern "C" int32_t func_00131AD0(void);

extern "C" uint32_t func_00284510(GameLeafRecord29BCursor* cursor)
{
    GameLeafRecord29BCommand* const command = cursor->command();
    if (func_00131AD0() != 0) {
        cursor->set_command(reinterpret_cast<GameLeafRecord29BCommand*>(
            reinterpret_cast<uint8_t*>(command) +
            static_cast<uint32_t>(command->word_count_02) * 4u));
        return 1;
    }
    return 0;
}