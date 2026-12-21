#include "ee_integer_types.hpp"
#include "game_leaf_records_2e7.hpp"

extern "C" uint32_t func_001A7F30();
extern "C" void func_0012A8F0(uint32_t value);

extern "C" bool func_002E1290(GameLeafCommandStream2E* stream)
{
    const GameLeafCommand2E* const command = reinterpret_cast<const GameLeafCommand2E*>(stream->cursor_08);
    const uint32_t result = func_001A7F30();
    if (result == 0)
    {
        func_0012A8F0(10u);
        stream->cursor_08 += static_cast<uint32_t>(command->size_02) * 4u;
        return true;
    }
    return false;
}