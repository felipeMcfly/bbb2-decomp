// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002E46E0-0x002E4753; boundary remains provisional.
#include "ee_integer_types.hpp"
#include "game_leaf_records_2e7.hpp"

extern "C" uint32_t* func_002E8D90(const uint8_t* object, int32_t key, int32_t selector);
extern "C" uint32_t func_002E7AE0(int32_t index);
extern "C" void func_002E8B20(uint32_t* object, uint32_t new_value);

extern "C" uint32_t func_002E46E0(GameLeafCommandStream2E* stream, const uint8_t* object)
{
    const GameLeafCommand2E* const command =
        reinterpret_cast<const GameLeafCommand2E*>(stream->cursor_08);
    uint32_t* const target = func_002E8D90(object, 7, command->arg_06);
    const uint32_t value = func_002E7AE0(command->arg_04);
    func_002E8B20(target, value);
    stream->cursor_08 += static_cast<uint32_t>(command->size_02) * 4u;
    return 1u;
}
