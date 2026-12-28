// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002995A0-0x002995FF; boundary remains provisional.
#include "game_leaf_records_299b.hpp"
#include "game_leaf_record_257b.hpp"

extern "C" GameLeafRecord257B* func_002CB040(uint16_t value);
extern "C" void func_00257C90(GameLeafRecord257B* record, uint8_t value);

extern "C" uint32_t func_002995A0(GameLeafRecord29BCursor* cursor)
{
    GameLeafRecord29BCommand* const command = cursor->command();
    GameLeafRecord257B* const record = func_002CB040(command->value_04);
    if (record != 0)
        func_00257C90(record, static_cast<uint8_t>(command->value_06));

    cursor->set_command(reinterpret_cast<GameLeafRecord29BCommand*>(
        reinterpret_cast<uint8_t*>(command) +
        static_cast<uint32_t>(command->word_count_02) * 4u));
    return 1u;
}