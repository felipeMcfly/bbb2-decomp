// Provisional reconstruction from work/current_wave_slice.tsv.
#include "game_leaf_records_299b.hpp"

extern "C" int32_t func_00246280(void);
extern "C" void func_0023BED0(uint16_t value);
extern "C" void func_0024A500(uint32_t index, uint8_t value);

extern "C" uint32_t func_0029A660(GameLeafRecord29BCursor* cursor)
{
    GameLeafRecord29BCommand* const command = cursor->command();
    if (command->value_04 == 0 && func_00246280() == 1)
        func_0023BED0(command->value_06);
    func_0024A500(static_cast<uint8_t>(command->value_04),
                  static_cast<uint8_t>(command->value_06));
    cursor->set_command(reinterpret_cast<GameLeafRecord29BCommand*>(
        reinterpret_cast<uint8_t*>(command) + static_cast<uint32_t>(command->word_count_02) * 4u));
    return 1;
}