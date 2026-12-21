#include "ee_integer_types.hpp"
#include "game_leaf_records_2e7.hpp"

extern "C" void* func_002E8DE0(void* command_data, uint32_t opcode,
                               uint32_t argument);
extern "C" uint32_t func_002E8B60(void);
extern "C" void func_002E8B30(uint32_t value, uint32_t first,
                               uint32_t second);

extern "C" int32_t func_002E4930(GameLeafCommandStream2E* stream,
                                  void* command_data)
{
    GameLeafCommand2E* command =
        reinterpret_cast<GameLeafCommand2E*>(stream->cursor_08);
    uint32_t* result_slot;

    result_slot = reinterpret_cast<uint32_t*>(
        func_002E8DE0(command_data, 7, command->arg_04));
    *result_slot = func_002E8B60();
    func_002E8B30(*result_slot, 0, 0);
    stream->cursor_08 += static_cast<uint32_t>(command->size_02) * 4;
    return 1;
}
