#include "game_leaf_records_299b.hpp"

extern "C" void func_0025A1D0(void*);

extern "C" uint32_t func_00288890(GameLeafRecord29BCursor* cursor, void* context)
{
    GameLeafRecord29BCommand* const command = cursor->command();
    func_0025A1D0(static_cast<uint8_t*>(context) + 0x3CE);
    cursor->set_command(reinterpret_cast<GameLeafRecord29BCommand*>(
        reinterpret_cast<uint8_t*>(command) +
        static_cast<uint32_t>(command->word_count_02) * 4u));
    return 1;
}
