#include "game_leaf_records_2e7.hpp"

extern "C" void func_002E8EF0(void* destination, uint32_t kind, uint16_t argument, uint32_t flags);

extern "C" int32_t func_002E48D0(GameLeafCommandStream2E* stream, void* destination)
{
    GameLeafCommand2E* command = reinterpret_cast<GameLeafCommand2E*>(stream->cursor_08);
    func_002E8EF0(destination, 7, command->arg_04, 0);
    stream->cursor_08 += static_cast<uint32_t>(command->size_02) * 4;
    return 1;
}
