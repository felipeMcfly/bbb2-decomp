#include "game_leaf_records_2e7.hpp"
extern "C" void func_002E8EF0(void* context, uint32_t opcode, uint32_t value, uint32_t flags);
// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002E2DA0-0x002E2DF7; boundary remains provisional.
extern "C" uint32_t func_002E2DA0(GameLeafCommandStream2E* stream, void* context)
{
    GameLeafCommand2E* command = reinterpret_cast<GameLeafCommand2E*>(stream->cursor_08);
    func_002E8EF0(context, 3u, command->arg_04, 0u);
    stream->cursor_08 += static_cast<uint32_t>(command->size_02) * 4u;
    return 1u;
}
