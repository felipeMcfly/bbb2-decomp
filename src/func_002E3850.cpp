// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002E3850-0x002E38B3; boundary remains provisional.
#include "game_leaf_layouts_2d.hpp"
#include "game_leaf_records_2e7.hpp"

extern "C" uint32_t* func_002E8D90(const uint8_t* object, int32_t key_08, int32_t key_0C);
extern "C" void func_002DA080(GameRecordDA0E0* record, int32_t value, float target);

extern "C" uint32_t func_002E3850(GameLeafCommandStream2E* stream, const uint8_t* object)
{
    GameLeafCommand2E* command = reinterpret_cast<GameLeafCommand2E*>(stream->cursor_08);
    uint32_t* result = func_002E8D90(object, 0, command->arg_04);
    const float target = *reinterpret_cast<const float*>(command->values_08_0B);
    func_002DA080(reinterpret_cast<GameRecordDA0E0*>(static_cast<uintptr_t>(*result)),
                  command->arg_06, target);
    stream->cursor_08 += static_cast<uint32_t>(command->size_02) * 4u;
    return 1u;
}