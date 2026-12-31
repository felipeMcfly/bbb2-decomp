// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x00299350-0x002993AB; not independently validated.
#include "game_leaf_records_2e7.hpp"

extern "C" void func_00246330(void*);
extern "C" void func_002464E0(void*);

extern "C" uint32_t func_00299350(GameLeafCommandStream2E* stream)
{
    GameLeafCommand2E* const command =
        reinterpret_cast<GameLeafCommand2E*>(stream->cursor_08);
    alignas(uint32_t) uint8_t temporary[0x3C];
    func_00246330(temporary);
    temporary[0x14] = static_cast<uint8_t>(command->arg_04);
    func_002464E0(temporary);
    stream->cursor_08 += static_cast<uint32_t>(command->size_02) * 4u;
    return 1;
}
