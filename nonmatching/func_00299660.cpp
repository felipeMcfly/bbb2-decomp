// Provisional reconstruction from work/current_wave_slice.tsv.
#include "game_leaf_records_299b.hpp"

extern "C" void func_002C7DA0(uint8_t value);
extern "C" int32_t func_00246280(void);
extern "C" void func_001AEC70(void);

extern "C" uint32_t func_00299660(GameLeafRecord29BCursor* cursor)
{
    GameLeafRecord29BCommand* const command = cursor->command();
    func_002C7DA0(static_cast<uint8_t>(command->value_04));
    if (func_00246280() != 6)
        func_001AEC70();
    cursor->set_command(reinterpret_cast<GameLeafRecord29BCommand*>(
        reinterpret_cast<uint8_t*>(command) + static_cast<uint32_t>(command->word_count_02) * 4u));
    return 1;
}