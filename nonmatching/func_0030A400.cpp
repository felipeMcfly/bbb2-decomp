// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x0030A400-0x0030A53F; boundary remains provisional.
#include "ee_integer_types.hpp"
#include "game_leaf_layouts_wave.hpp"

extern "C" int32_t func_001319B0(void);

extern "C" void func_0030A400(GameLeafOwner30A400* owner, int32_t requested_index)
{
    const GameLeafTable30A5F0* const table =
        reinterpret_cast<const GameLeafTable30A5F0*>(owner->table_00);
    if (requested_index > static_cast<int32_t>(table->count_02)) {
        return;
    }

    owner->index_08 = static_cast<int16_t>(requested_index);
    const uint32_t index_offset = table->offset_14 +
        static_cast<uint32_t>(static_cast<int32_t>(owner->index_08) * 0x0C);
    const GameLeafIndex30A5F0* const index =
        reinterpret_cast<const GameLeafIndex30A5F0*>(
            reinterpret_cast<const uint8_t*>(table) + index_offset);
    owner->selection_0A = static_cast<int16_t>(index->first_00);

    const GameLeafEntry30A5F0* const first_entry =
        reinterpret_cast<const GameLeafEntry30A5F0*>(
            reinterpret_cast<const uint8_t*>(table) + table->offset_18 +
            static_cast<uint32_t>(owner->selection_0A) * 0x20u);
    uint32_t current = first_entry->value_02;
    if (current < first_entry->count_04) {
        const int32_t delta = static_cast<int32_t>(first_entry->count_04 - current);
        int32_t step = delta * func_001319B0();
        if (step < 0) {
            step += 0x3FF;
        }
        current += static_cast<uint32_t>(step >> 10);
    }
    owner->value_0C = static_cast<int32_t>(current << 12);

    const GameLeafIndex30A5F0* const selected_index =
        reinterpret_cast<const GameLeafIndex30A5F0*>(
            reinterpret_cast<const uint8_t*>(table) + index_offset);
    uint32_t total = 0;
    const uint32_t count = selected_index->count_02;
    uint32_t entry_index = selected_index->first_00;
    for (uint32_t i = 0; i < count; ++i) {
        const GameLeafEntry30A5F0* const entry =
            reinterpret_cast<const GameLeafEntry30A5F0*>(
                reinterpret_cast<const uint8_t*>(table) + table->offset_18 + entry_index * 0x20u);
        total += entry->value_02;
        entry_index = static_cast<uint32_t>(entry->next_1C) + selected_index->first_00;
    }
    owner->total_16 = static_cast<int16_t>(total);
}
