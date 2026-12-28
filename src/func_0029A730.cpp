// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x0029A730-0x0029A78B; not independently validated.
#include "game_leaf_records_299b.hpp"

extern "C" void func_0029A790(uint16_t, uint16_t, uint16_t, uint16_t, uint16_t);

extern "C" int32_t func_0029A730(GameLeafRecord29BCursor* object)
{
    GameLeafRecord29BCommand* command = object->command();
    func_0029A790(command->value_04, command->value_06,
                  command->value_08, command->value_0A, command->value_0C);
    object->set_command(reinterpret_cast<GameLeafRecord29BCommand*>(
        reinterpret_cast<uint8_t*>(object->command()) +
        (static_cast<uint32_t>(command->word_count_02) << 2)));
    return 1;
}
