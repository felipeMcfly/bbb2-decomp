// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002993B0-0x0029940B; not independently validated.
#include "game_leaf_records_2e7.hpp"
#include "game_leaf_record_257b.hpp"

extern "C" GameLeafRecord257B* func_002CB040(uint16_t);
extern "C" void func_00257C40(GameLeafRecord257B*);

extern "C" uint32_t func_002993B0(GameLeafCommandStream2E* stream)
{
    GameLeafCommand2E* const command =
        reinterpret_cast<GameLeafCommand2E*>(stream->cursor_08);
    GameLeafRecord257B* const record = func_002CB040(command->arg_04);
    if (record != 0)
    {
        func_00257C40(record);
    }
    stream->cursor_08 += static_cast<uint32_t>(command->size_02) * 4u;
    return 1;
}
