#include "game_task_layouts.hpp"
#include "game_leaf_records_299b.hpp"

extern "C" uint32_t func_00277AC0(const GameTaskObject* object);

extern "C" bool func_00288920(GameLeafRecord29BCursor* cursor,
                                const GameTaskObject* object)
{
    GameLeafRecord29BCommand* command = cursor->command();
    const uint32_t ready = func_00277AC0(object);
    if (ready == 0) {
        cursor->set_command(reinterpret_cast<GameLeafRecord29BCommand*>(
            reinterpret_cast<uint8_t*>(command) +
            static_cast<uint32_t>(command->word_count_02) * 4));
    }
    return ready == 0;
}
