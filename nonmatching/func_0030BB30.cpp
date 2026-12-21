#include "ee_integer_types.hpp"
#include "game_leaf_wave_slice_drafts.hpp"

extern "C" uint32_t func_0030BB30(GameLeafCursor30BB30* cursor, uint16_t selector)
{
    cursor->selector_04 = selector;
    uint32_t index = (uint32_t)(selector & 0x3FFF);
    uint32_t type = selector >> 14;
    cursor->resolved_08 = 0;

    if (type <= 3) {
        GameLeafTableHeader30BB30* table =
            (GameLeafTableHeader30BB30*)(uintptr_t)cursor->table_00;
        uint32_t count;
        uint32_t entries_offset;
        if (type == 3) {
            count = table->fourth_count_1C;
            entries_offset = table->fourth_table_offset_18;
        } else if (type == 2) {
            count = table->third_count_14;
            entries_offset = table->third_table_offset_10;
        } else if (type == 1) {
            count = table->second_count_0C;
            entries_offset = table->second_table_offset_08;
        } else {
            count = table->first_count_04;
            entries_offset = table->first_table_offset_00;
        }

        if (index < count) {
            uint8_t* base = (uint8_t*)table;
            GameLeafTableEntry30BB30* entry = (GameLeafTableEntry30BB30*)
                (base + entries_offset + index * 8);
            if (entry->relative_target_00 != 0) {
                cursor->resolved_08 = (uint32_t)(uintptr_t)(base + entry->relative_target_00);
                cursor->value_0C = cursor->table_00 + entry->relative_value_04;
            }
        }
    }

    return cursor->resolved_08 == 0 ? 0xFFFFFFFFu : (uint32_t)selector;
}
