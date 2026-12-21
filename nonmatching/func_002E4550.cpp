#include "game_leaf_records_2e7.hpp"

extern "C" uint32_t* func_002E8D90(const void* object, int32_t kind, int32_t selector);
extern "C" void func_002E8B30(uint32_t value, uint32_t byte_value,
                                uint32_t halfword_value);

extern "C" uint32_t func_002E4550(GameLeafCommandStream2E* stream,
                                    const void* object)
{
    GameLeafCommand2E* command = reinterpret_cast<GameLeafCommand2E*>(stream->cursor_08);
    uint32_t* value = func_002E8D90(object, 7, 1);
    func_002E8B30(value[0], command->arg_06 & 0x00FFu, command->arg_04);
    value = func_002E8D90(object, 7, 2);
    func_002E8B30(value[0], command->arg_06 & 0x00FFu, command->arg_04);
    stream->cursor_08 += static_cast<uint32_t>(command->size_02) * 4u;
    return 1u;
}
