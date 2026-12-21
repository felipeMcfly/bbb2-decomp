#include "ee_integer_types.hpp"
#include "game_leaf_records_2e7.hpp"

extern "C" void func_002E8DE0(const uint8_t* object, int32_t key, int32_t value);
extern "C" uint32_t func_0022B890(uint32_t value, uint32_t extra);

extern "C" uint32_t func_002E14B0(GameLeafCommandStream2E* stream, const uint8_t* object)
{
    const GameLeafCommand2E* const command = reinterpret_cast<const GameLeafCommand2E*>(stream->cursor_08);
    func_002E8DE0(object, 12, 0);
    func_0022B890(command->arg_04, 0u);
    stream->cursor_08 += static_cast<uint32_t>(command->size_02) * 4u;
    return 0;
}