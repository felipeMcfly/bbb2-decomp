// Provisional C++98 draft from the exported instruction listing.
// Extent includes the return delay slot; it remains export-derived.
#include "game_leaf_records_299b.hpp"
#include "game_leaf_record_257b.hpp"

extern "C" GameLeafRecord257B* func_002CB040(uint16_t id);
extern "C" void func_00257BF0(float value, GameLeafRecord257B* record);

extern "C" uint32_t func_00299E80(GameLeafRecord29BCursor* cursor)
{
    GameLeafRecord29BCommand* command = cursor->command();
    GameLeafRecord257B* record = func_002CB040(command->value_04);
    if (record != 0) {
        func_00257BF0(static_cast<float>(*reinterpret_cast<float*>(
                          reinterpret_cast<uint8_t*>(command) + 8)), record);
    }
    cursor->set_command(reinterpret_cast<GameLeafRecord29BCommand*>(
        reinterpret_cast<uint8_t*>(cursor->command()) +
        static_cast<uint32_t>(command->word_count_02) * 4));
    return 1;
}
