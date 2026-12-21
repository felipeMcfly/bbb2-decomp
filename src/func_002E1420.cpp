#include "game_leaf_records_2e7.hpp"

extern "C" uint32_t func_0022B880(void);
extern "C" void func_002E8D90(void* destination, int32_t kind, uint32_t value);
extern "C" void func_002E8EF0(void* destination, int32_t kind, uint32_t value, uint32_t flags);

extern "C" bool func_002E1420(GameLeafCommandStream2E* stream, void* destination)
{
    GameLeafCommand2E* command = reinterpret_cast<GameLeafCommand2E*>(stream->cursor_08);
    if (func_0022B880() != 0)
    {
        return false;
    }

    func_002E8D90(destination, 0xC, 0);
    func_002E8EF0(destination, 0xC, 0, 0);
    stream->cursor_08 += static_cast<uint32_t>(command->size_02) * 4;
    return true;
}
