// Provisional reconstruction from work/current_wave_slice.tsv.
#include "game_leaf_records_299b.hpp"

extern "C" void func_00246330(uint8_t* values);
extern "C" void func_002464E0(uint8_t* values, uint8_t value);
extern "C" void func_002C7D40(uint8_t value);
extern "C" void func_001AEC70(void);
extern "C" void func_0024C3A0(void);

extern "C" uint32_t func_00299100(GameLeafRecord29BCursor* cursor)
{
    GameLeafRecord29BCommand* const command = cursor->command();
    uint8_t values[0x14];
    func_00246330(values);
    const uint8_t command_type = static_cast<uint8_t>(command->value_04);
    func_002464E0(values, command_type);
    func_002C7D40(static_cast<uint8_t>(command->value_06));
    func_001AEC70();
    func_0024C3A0();
    cursor->set_command(reinterpret_cast<GameLeafRecord29BCommand*>(
        reinterpret_cast<uint8_t*>(command) + static_cast<uint32_t>(command->word_count_02) * 4u));
    return 1;
}