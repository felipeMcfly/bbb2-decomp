#include "game_leaf_records_299b.hpp"

extern "C" void func_002C7D70(uint32_t);
extern "C" void func_001AEC70(void);
extern "C" uint32_t func_00299600(GameLeafRecord29BCursor*);

extern "C" uint32_t func_00299600(GameLeafRecord29BCursor* cursor)
{
    GameLeafRecord29BCommand* command = cursor->command();
    func_002C7D70((uint8_t)command->value_04);
    func_001AEC70();
    cursor->set_command(reinterpret_cast<GameLeafRecord29BCommand*>(
        reinterpret_cast<uint8_t*>(command) + command->word_count_02 * 4));
    return 1;
}
