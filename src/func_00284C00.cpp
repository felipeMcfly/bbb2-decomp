// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x00284C00-0x00284C5B; not independently validated.
#include "game_leaf_records_2e7.hpp"

extern "C" void func_0012A820(int16_t, uint8_t, uint8_t, uint8_t, uint8_t);

extern "C" uint32_t func_00284C00(GameLeafCommandStream2E* stream)
{
    GameLeafCommand2E* command =
        reinterpret_cast<GameLeafCommand2E*>(stream->cursor_08);
    func_0012A820(static_cast<int16_t>(command->arg_04), command->values_08_0B[0],
                  command->values_08_0B[1], command->values_08_0B[2],
                  command->values_08_0B[3]);
    stream->cursor_08 += static_cast<uint32_t>(command->size_02) * 4u;
    return 1;
}
