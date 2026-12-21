// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002E3FB0-0x002E4023; boundary remains provisional.
#include "ee_integer_types.hpp"
#include "game_leaf_records_2e7.hpp"
#include "game_leaf_layouts_2d.hpp"

extern "C" uint32_t* func_002E8D90(const uint8_t* object, int32_t key, int32_t selector);
extern "C" uint32_t func_002E7AE0(int32_t index);
extern "C" void func_002DA1C0(GameRecordDA1B0* object, uint32_t value);

extern "C" uint32_t func_002E3FB0(GameLeafCommandStream2E* stream, const uint8_t* object)
{
    const GameLeafCommand2E* const command =
        reinterpret_cast<const GameLeafCommand2E*>(stream->cursor_08);
    uint32_t* const target = func_002E8D90(object, 0, command->arg_04);
    const uint32_t value = func_002E7AE0(command->arg_06);
    func_002DA1C0(reinterpret_cast<GameRecordDA1B0*>(static_cast<uintptr_t>(*target)), value);
    stream->cursor_08 += static_cast<uint32_t>(command->size_02) * 4u;
    return 1u;
}
