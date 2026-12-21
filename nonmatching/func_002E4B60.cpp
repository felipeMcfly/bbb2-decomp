// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002E4B60-0x002E4BD3; boundary remains provisional.
#include "ee_integer_types.hpp"
#include "game_leaf_records_2e7.hpp"

extern "C" uint32_t* func_002E8D90(const uint8_t* object, int32_t key, int32_t selector);
extern "C" uint32_t func_002E7AE0(int32_t index);
extern "C" void func_002E86E0(uint32_t* value, uint32_t new_value);

extern "C" uint32_t func_002E4B60(GameLeafCommandStream2E* stream, const uint8_t* object)
{
    const GameLeafCommand2E* const command =
        reinterpret_cast<const GameLeafCommand2E*>(stream->cursor_08);
    uint32_t* const target = func_002E8D90(object, 6, 0);
    const uint32_t value = func_002E7AE0(command->arg_04);
    func_002E86E0(target, value);
    stream->cursor_08 += static_cast<uint32_t>(command->size_02) * 4u;
    return 1u;
}
