// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002E15C0-0x002E1613; not independently validated.
#include "game_leaf_records_2e7.hpp"

extern "C" uint32_t func_00131AD0(void);

extern "C" bool func_002E15C0(GameLeafCommandStream2E* context)
{
    GameLeafCommand2E* command =
        reinterpret_cast<GameLeafCommand2E*>(context->cursor_08);
    if (func_00131AD0() != 0)
    {
        context->cursor_08 += static_cast<uint32_t>(command->size_02) * 4u;
        return true;
    }
    return false;
}
