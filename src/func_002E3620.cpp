#include "game_leaf_records_2e7.hpp"
#include "game_leaf_records_2e6.hpp"

extern "C" uint32_t* func_002E8D90(const void* object, int32_t kind, int32_t selector);
extern "C" void func_002E6190(float value, GameLeafRecord2E6190* record,
                                uint8_t byte_value);

extern "C" uint32_t func_002E3620(GameLeafCommandStream2E* stream,
                                    const void* object)
{
    GameLeafCommand2E* command = reinterpret_cast<GameLeafCommand2E*>(stream->cursor_08);
    uint32_t* value = func_002E8D90(object, 1, 0);
    func_002E6190(static_cast<float>(command->arg_04),
                  reinterpret_cast<GameLeafRecord2E6190*>(value[0]),
                  command->arg_06 & 0x00FFu);
    stream->cursor_08 += static_cast<uint32_t>(command->size_02) * 4u;
    return 1u;
}
