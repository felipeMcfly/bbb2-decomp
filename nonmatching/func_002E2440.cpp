// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002E2440-0x002E24D3; boundary remains provisional.
#include "game_leaf_records_2e7.hpp"
extern "C" uint32_t* func_002E8D90(const uint8_t* object, int32_t kind, int32_t selector);
extern "C" void func_002E6F50(uint8_t* object, int32_t mode, float value);
extern "C" uint32_t func_002E2440(GameLeafCommandStream2E* stream, const uint8_t* object)
{
    GameLeafCommand2E* const command = reinterpret_cast<GameLeafCommand2E*>(stream->cursor_08);
    uint32_t* slot = func_002E8D90(object, 4, command->arg_04);
    const float value = *reinterpret_cast<const float*>(stream->cursor_08 + 8);
    for (uint32_t i = 0; i < 10; ++i, ++slot) if (*slot != 0) func_002E6F50(reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(*slot)), command->arg_06, value);
    stream->cursor_08 += static_cast<uint32_t>(command->size_02) * 4u;
    return 1;
}
