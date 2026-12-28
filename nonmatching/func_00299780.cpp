#include "game_leaf_records_299b.hpp"

extern "C" uint32_t func_00246200(void);
extern "C" GameLeafOpcodeLookupTable* func_00137D70(uint32_t);

extern "C" int32_t func_00299780(GameLeafRecord29BCursor* cursor,
                                  GameLeafObject29OpcodeResult* result)
{
    const uint32_t selected_id = func_00246200();
    GameLeafRecord29BCommand* const command = cursor->command();
    GameLeafOpcodeLookupTable* const table = func_00137D70(0x00030005u);
    int32_t index = 0;

    if (table->count > 0) {
        do {
            if (selected_id == table->entries[index].key) {
                result->selected_value_3C = table->entries[index].value;
                break;
            }
            ++index;
        } while (index < table->count);
    }

    cursor->set_command(reinterpret_cast<GameLeafRecord29BCommand*>(
        reinterpret_cast<uint8_t*>(command) +
        static_cast<uint32_t>(command->word_count_02) * 4u));
    return 0;
}
