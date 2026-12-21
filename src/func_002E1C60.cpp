#include "ee_integer_types.hpp"
#include "game_leaf_records_2e7.hpp"

extern "C" uint32_t* func_002E8D90(const uint8_t* object, int32_t key_08, int32_t key_0C);
extern "C" void func_002E8FD0(uint8_t* object, uint16_t new_value);

extern "C" uint32_t func_002E1C60(GameLeafCommandStream2E* stream, const uint8_t* object)
{
    const GameLeafCommand2E* const command = reinterpret_cast<const GameLeafCommand2E*>(stream->cursor_08);
    uint32_t* const target = func_002E8D90(object, 9, 0);
    func_002E8FD0(reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(*target)), command->arg_04);
    stream->cursor_08 += static_cast<uint32_t>(command->size_02) * 4u;
    return 1u;
}