// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002E1A50-0x002E1AB3; boundary remains provisional.
#include "game_leaf_records_2e7.hpp"

extern "C" void func_00132670(uint32_t size, uint32_t fill);

extern "C" uint32_t func_002E1A50(GameLeafCommandStream2E* stream, uint8_t* context)
{
    GameLeafCommand2E* command = reinterpret_cast<GameLeafCommand2E*>(stream->cursor_08);
    func_00132670(command->arg_04, command->arg_06);
    *reinterpret_cast<uint32_t*>(context + 0x48) = command->arg_06;
    stream->cursor_08 += static_cast<uint32_t>(command->size_02) * 4u;
    return 1u;
}