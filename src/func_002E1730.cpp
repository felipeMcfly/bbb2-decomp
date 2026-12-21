// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002E1730-0x002E1793; boundary remains provisional.
#include "game_leaf_records_2e7.hpp"

extern "C" uint32_t global_00334D60[];
extern "C" void func_00131B30(uint32_t value, uint8_t mode);

extern "C" uint32_t func_002E1730(GameLeafCommandStream2E* stream)
{
    GameLeafCommand2E* command = reinterpret_cast<GameLeafCommand2E*>(stream->cursor_08);
    func_00131B30(global_00334D60[command->arg_04],
                  static_cast<uint8_t>(command->arg_06));
    stream->cursor_08 += static_cast<uint32_t>(command->size_02) * 4u;
    return 1u;
}