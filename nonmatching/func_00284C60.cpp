// Provisional reconstruction from work/current_wave_slice.tsv INS.
// Exported inclusive extent: 0x00284C60-0x00284CCF; boundary is provisional.
#include "ee_integer_types.hpp"
#include "game_leaf_records_299b.hpp"

extern "C" void func_00127BE0(uint32_t value);
extern "C" void func_00127C10(int32_t, int32_t, int32_t);

extern "C" uint32_t func_00284C60(GameLeafRecord29BCursor* cursor)
{
    GameLeafRecord29BCommand* const command = cursor->command();
    const uint8_t mode = static_cast<uint8_t>(command->value_06 >> 8);

    if (mode == 0)
        func_00127BE0(static_cast<int16_t>(command->value_04));
    else
        func_00127C10(static_cast<uint8_t>(command->value_06 & 0xFFu),
                      static_cast<int16_t>(command->value_04), mode);

    cursor->set_command(reinterpret_cast<GameLeafRecord29BCommand*>(
        reinterpret_cast<uint8_t*>(cursor->command()) +
        static_cast<uint32_t>(command->word_count_02) * 4u));
    return 1;
}
