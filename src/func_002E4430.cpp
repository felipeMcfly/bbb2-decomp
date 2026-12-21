#include "ee_integer_types.hpp"
#include "game_leaf_records_2e7.hpp"

extern "C" void func_002E8EF0(void* command_data, uint32_t opcode,
                               uint32_t mode, uint32_t flags);

extern "C" int32_t func_002E4430(GameLeafCommandStream2E* stream,
                                  void* command_data)
{
    GameLeafCommand2E* command =
        reinterpret_cast<GameLeafCommand2E*>(stream->cursor_08);

    func_002E8EF0(command_data, 7, 1, 0);
    func_002E8EF0(command_data, 7, 2, 0);
    stream->cursor_08 += static_cast<uint32_t>(command->size_02) * 4;
    return 1;
}
