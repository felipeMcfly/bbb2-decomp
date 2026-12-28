// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x0029A260-0x0029A2BB; not independently validated.
#include "game_leaf_records_299b.hpp"

extern "C" void* func_002CB040(uint16_t value);
extern "C" void func_00257D90(void* value);

extern "C" int32_t func_0029A260(GameLeafRecord29BCursor* object)
{
    GameLeafRecord29BCommand* command = object->command();
    void* resource = func_002CB040(command->value_04);
    if (resource != 0)
        func_00257D90(resource);

    object->set_command(reinterpret_cast<GameLeafRecord29BCommand*>(
        reinterpret_cast<uint8_t*>(object->command()) +
        (static_cast<uint32_t>(command->word_count_02) << 2)));
    return 1;
}
