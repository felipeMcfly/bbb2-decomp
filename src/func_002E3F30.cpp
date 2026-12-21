// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002E3F30-0x002E3FA3; boundary remains provisional.
#include "ee_integer_types.hpp"
#include "game_leaf_records_2e7.hpp"

extern "C" uint32_t* func_002E8D90(const uint8_t* object, int32_t key, int32_t selector);
extern "C" void func_002E8EF0(void* context, uint32_t opcode, uint32_t value, uint32_t flags);

extern "C" uint32_t func_002E3F30(GameLeafCommandStream2E* stream, const uint8_t* object)
{
    const GameLeafCommand2E* const command =
        reinterpret_cast<const GameLeafCommand2E*>(stream->cursor_08);
    (void)func_002E8D90(object, 0, command->arg_04);
    func_002E8EF0(const_cast<uint8_t*>(object), 0, command->arg_04, 0);
    stream->cursor_08 += static_cast<uint32_t>(command->size_02) * 4u;
    return 1u;
}
