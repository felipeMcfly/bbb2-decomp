// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002E21D0-0x002E2263; boundary remains provisional.
#include "game_leaf_records_2e7.hpp"
extern "C" uint32_t* func_002E8D90(const uint8_t* object, int32_t kind, int32_t selector);
extern "C" void func_002E7200(uint8_t* object, int32_t first, int32_t second);
extern "C" uint32_t func_002E21D0(GameLeafCommandStream2E* stream, const uint8_t* object)
{
    GameLeafCommand2E* const command = reinterpret_cast<GameLeafCommand2E*>(stream->cursor_08);
    uint32_t* slot = func_002E8D90(object, 4, command->arg_04);
    for (uint32_t i = 0; i < 10; ++i, ++slot) if (*slot != 0) func_002E7200(reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(*slot)), stream->cursor_08[7], stream->cursor_08[6]);
    stream->cursor_08 += static_cast<uint32_t>(command->size_02) * 4u;
    return 1;
}
