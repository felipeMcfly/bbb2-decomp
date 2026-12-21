#include "ee_integer_types.hpp"
#include "game_leaf_records_2e7.hpp"

extern "C" uint32_t* func_002E8D90(const uint8_t* object,
                                   int32_t key_08, int32_t key_0C);
extern "C" void func_002DA2A0(uint32_t resource);

extern "C" uint32_t func_002E37F0(GameLeafCommandStream2E* stream,
                                   const uint8_t* object)
{
    const GameLeafCommand2E* command =
        reinterpret_cast<const GameLeafCommand2E*>(stream->cursor_08);
    uint32_t* resource = func_002E8D90(
        object, 0, command->arg_04);
    func_002DA2A0(*resource);
    stream->cursor_08 += static_cast<uint32_t>(command->size_02) * 4u;
    return 1u;
}
