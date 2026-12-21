// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002E7B60-002E7BC7; boundary remains provisional.
#include "game_leaf_records_2e7.hpp"



extern "C" void func_002E7B60(GameLeafRecord2E7B60* record, int16_t right, int16_t bottom, int16_t width)
{
    if (record == 0)
        return;
    record->right_04 = right;
    record->bottom_06 = bottom;
    record->width_08 = width;
    if (width == 0)
    {
        record->left_00 = record->right_04;
        record->top_02 = record->bottom_06;
    }
    if ((record->flags_0A & 1u) != 0)
    {
        record->visible_width_10 = static_cast<uint16_t>(record->width_08);
        record->visible_left_0C = record->left_00;
        record->visible_top_0E = record->top_02;
    }
}
