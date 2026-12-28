#include "game_leaf_records_299b.hpp"

extern "C" void func_002C8090(int16_t value);

extern "C" int32_t func_0029A410(GameLeafRecord29BCursor* object)
{
    GameLeafRecord29BCommand* command = object->command();
    func_002C8090(static_cast<int16_t>(command->value_04));
    object->set_command(reinterpret_cast<GameLeafRecord29BCommand*>(
        reinterpret_cast<uint8_t*>(object->command()) +
        (static_cast<uint32_t>(command->word_count_02) << 2)));
    return 1;
}
