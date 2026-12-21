#include "ee_leaf_types.hpp"
#include "game_leaf_records_2e7.hpp"

extern volatile float global_00340408;
extern volatile float global_0034040C;

extern "C" void func_001A7F80(uint32_t value);

extern "C" uint32_t func_002E12F0(GameLeafCommandStream2E* stream)
{
    const GameLeafCommand2E* const command =
        reinterpret_cast<const GameLeafCommand2E*>(stream->cursor_08);
    const uint8_t parameter_index = static_cast<uint8_t>(command->arg_04);
    FloatWord parameters[2];
    parameters[0].value = global_00340408;
    parameters[1].value = global_0034040C;
    func_001A7F80(parameters[parameter_index].bits);
    stream->cursor_08 += static_cast<uint32_t>(command->size_02) * 4u;
    return 0;
}
