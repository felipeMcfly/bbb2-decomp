#include "game_leaf_records_299b.hpp"

extern "C" void* func_002CA920(void* object);
extern "C" void func_0025CB40(void* object);

extern "C" uint32_t func_00288C60(void* cursor, void* object)
{
    GameLeafRecord29BCursor* command_cursor = static_cast<GameLeafRecord29BCursor*>(cursor);
    GameLeafRecord29BCommand* command = command_cursor->command();
    void* selected = func_002CA920(object);
    if (selected != 0) {
        uint8_t* object_bytes = static_cast<uint8_t*>(object);
        *reinterpret_cast<uint32_t*>(object_bytes + 0x8B4) =
            *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(selected) + 0x19C);
        func_0025CB40(object);
        object_bytes[0x239] = 0x1E;
    }
    command_cursor->set_command(reinterpret_cast<GameLeafRecord29BCommand*>(
        reinterpret_cast<uint8_t*>(command) + static_cast<uint32_t>(command->word_count_02) * 4));
    return 1;
}